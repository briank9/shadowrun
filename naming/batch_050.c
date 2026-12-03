// ===== 00407f30 FUN_00407f30

void FUN_00407f30(void)

{
  return;
}



// ===== 00408180 FUN_00408180

void FUN_00408180(void)

{
  return;
}



// ===== 004101e0 FUN_004101e0

void FUN_004101e0(void)

{
  int in_ECX;
  
  if ((DAT_011e5708 != 0) && (*(int *)(in_ECX + 0x68) == DAT_011e5708)) {
    FUN_00408d80(*(undefined4 *)(DAT_011e5708 + 0x15d0));
  }
  return;
}



// ===== 00411640 FUN_00411640

void FUN_00411640(int *param_1)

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



// ===== 00419d90 FUN_00419d90

void FUN_00419d90(void)

{
  FUN_00411710();
  return;
}



// ===== 0041a910 FUN_0041a910

undefined4 FUN_0041a910(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = FUN_004665d0(0x35158,DAT_011e18b8);
  if (iVar1 != 0) {
    iVar1 = CRace::ctor_dtor();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = param_1;
      *param_2 = iVar1;
      return 0;
    }
  }
  return 0x8007000e;
}



// ===== 0041c9e0 FUN_0041c9e0

undefined4 FUN_0041c9e0(int param_1)

{
  LONG LVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 8) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 8) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(param_1 + 8) + -4,DAT_011e86d8);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e86d8);
}



// ===== 00427e90 FUN_00427e90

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



// ===== 00429950 FUN_00429950

void FUN_00429950(undefined4 *param_1)

{
  FUN_00429870();
  w_memset();
  *param_1 = 0;
  return;
}



// ===== 00429c30 FUN_00429c30

undefined4 FUN_00429c30(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_004298d0(&local_18);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// ===== 00430030 FUN_00430030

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



// ===== 00432ce0 FUN_00432ce0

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



// ===== 00433d00 FUN_00433d00

void FUN_00433d00(undefined4 *param_1,undefined4 param_2)

{
  FUN_00433c90();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00435280 FUN_00435280

void FUN_00435280(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004350f0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 004355c0 FUN_004355c0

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



// ===== 0043bee0 FUN_0043bee0

void FUN_0043bee0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_0043b8b0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_0043a6c0(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// ===== 0043dd80 FUN_0043dd80

undefined4 FUN_0043dd80(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (iVar1 != 0) {
    if (iVar1 <= *(int *)(in_ECX + 0x10)) {
      *(int *)(in_ECX + 0x10) = iVar1 + -1;
    }
    *(int *)(in_ECX + 0x10) = param_1;
    if (param_1 != -1) {
      wcscpy_s(&DAT_011e1182,0x104,&DAT_011dcfec + param_1 * 0x20c);
    }
    iVar1 = FUN_0043d4b0(*(undefined4 *)(in_ECX + 4));
    if (*(int *)(in_ECX + 0x10) != iVar1) {
      FUN_0043d4f0(*(undefined4 *)(in_ECX + 4));
    }
  }
  return 0;
}



// ===== 00448560 FUN_00448560

void FUN_00448560(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00449820 FUN_00449820

void FUN_00449820(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_00449630(uVar2,param_2,&param_3);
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
// ===== 004534b0 FUN_004534b0

void FUN_004534b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00453360();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00456ab0 FUN_00456ab0

void FUN_00456ab0(void)

{
  byte bVar1;
  int iVar2;
  wchar_t *pwVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = FUN_00453730(*(undefined4 *)(in_ECX + 4));
  if (0 < iVar2) {
    do {
      bVar1 = *(byte *)(*(int *)(*(int *)(in_ECX + 0x20) + iVar4 * 4) + 0x144);
      iVar2 = FUN_00453700(*(undefined4 *)(in_ECX + 4));
      pwVar3 = L"Alive";
      if ((bVar1 >> 6 & 1) == 0) {
        pwVar3 = L"Dead";
      }
      FUN_00453600(iVar2,pwVar3);
      if (iVar2 != 0) {
        FUN_00453670(iVar2);
      }
      iVar4 = iVar4 + 1;
      iVar2 = FUN_00453730(*(undefined4 *)(in_ECX + 4));
    } while (iVar4 < iVar2);
  }
  return;
}



// ===== 0045ad40 FUN_0045ad40

void FUN_0045ad40(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2ce88;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = param_2 - param_1 >> 2;
  local_14 = (iVar1 + 1) / 2;
  local_10 = &local_20;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_4 = 0;
  FUN_0045ac80(param_1,param_2,iVar1,local_10,param_5,DAT_01106d90 ^ (int)register0x00000010 - 0x2cU
              );
  if (local_20 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_20,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// ===== 0045d180 FUN_0045d180

void FUN_0045d180(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0045d0c0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 0045dd30 FUN_0045dd30

void FUN_0045dd30(int *param_1,int param_2,int *param_3)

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
        iVar1 = param_3[1];
        param_1[1] = iVar1;
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(iVar1 + -4));
        }
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// ===== 0045eeb0 FUN_0045eeb0

void FUN_0045eeb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0045ea30(param_1,param_2,param_3);
  return;
}



// ===== 00469440 FUN_00469440

void FUN_00469440(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  char *pcVar3;
  char *_Str2;
  
  if (1 < *(int *)(*in_ECX + -4)) {
    std::bad_alloc::ctor_dtor(*in_ECX);
  }
  _Str2 = (char *)*in_ECX;
  iVar2 = strncmp("m_",_Str2,2);
  if (iVar2 == 0) {
    cVar1 = _Str2[2];
    pcVar3 = _Str2 + 2;
    do {
      pcVar3 = pcVar3 + 1;
      *_Str2 = cVar1;
      cVar1 = *pcVar3;
      _Str2 = _Str2 + 1;
    } while (cVar1 != '\0');
  }
  *_Str2 = '\0';
  return;
}



// ===== 00474780 FUN_00474780

void FUN_00474780(void)

{
  uint uVar1;
  undefined4 uVar2;
  LONG LVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e096;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  if (DAT_01268d40 != 0) {
    FUN_00467360();
    local_4 = 0;
    if (DAT_01268d4e == '\0') {
      FUN_00467360();
      piVar6 = &local_14;
      local_4._0_1_ = 4;
      uVar2 = FUN_004736b0();
      local_4._0_1_ = 5;
      uVar2 = FUN_0046a300(&local_10,uVar2,&DAT_00f1b794,piVar6,uVar1);
      local_4 = CONCAT31(local_4._1_3_,6);
      FUN_004745f0(uVar2,&local_18,&local_1c);
      pcVar5 = InterlockedDecrement_exref;
      if ((local_10 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_10 + -4,DAT_011e86d8);
      }
      if ((local_14 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_14 + -4)), LVar3 == 0)) {
        local_10 = local_14;
        goto LAB_004748f2;
      }
    }
    else {
      FUN_00467360();
      piVar6 = &local_10;
      local_4._0_1_ = 1;
      uVar2 = FUN_004736b0();
      local_4._0_1_ = 2;
      uVar2 = FUN_0046a300(&local_14,uVar2,&DAT_00f1b794,piVar6,uVar1);
      local_4 = CONCAT31(local_4._1_3_,3);
      FUN_004745f0(uVar2,&local_18,&local_1c);
      pcVar5 = InterlockedDecrement_exref;
      if ((local_14 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_14 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_14 + -4,DAT_011e86d8);
      }
      if ((local_10 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar3 == 0)) {
LAB_004748f2:
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_10 + -4,DAT_011e86d8);
      }
    }
    local_4 = local_4 & 0xffffff00;
    if ((local_18 != 0) && (iVar4 = (*pcVar5)(), iVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_18 + -4,DAT_011e86d8);
    }
    FUN_004916d0();
    if ((DAT_01268d70 & 1) == 0) {
      DAT_01268d70 = DAT_01268d70 | 1;
      local_4._0_1_ = 7;
      std::bad_alloc::ctor_dtor(4,"logger");
      local_4 = (uint)local_4._1_3_ << 8;
    }
    FUN_00471f20(*(undefined8 *)(DAT_01268d40 + 0x170));
    if ((local_1c != 0) && (iVar4 = (*pcVar5)(), iVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
// ===== 004811c0 FUN_004811c0

undefined4 FUN_004811c0(void)

{
  return 0;
}



// ===== 004849d0 FUN_004849d0

void FUN_004849d0(int *param_1)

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



// ===== 00488c10 FUN_00488c10

undefined4 FUN_00488c10(undefined4 param_1,undefined1 *param_2)

{
  char cVar1;
  
  cVar1 = FUN_00429800(param_1,&DAT_00f1bd98);
  if (cVar1 != '\0') {
    cVar1 = FUN_00429800(param_1,&DAT_00f1bdcc);
    if (cVar1 != '\0') {
      cVar1 = FUN_00429800(param_1,&DAT_00f1bdc8);
      if (cVar1 != '\0') {
        *param_2 = 0;
        return 1;
      }
    }
  }
  *param_2 = 1;
  return 1;
}



// ===== 00492200 FUN_00492200

void FUN_00492200(void)

{
  void *pvVar1;
  LONG LVar2;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2fe46;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pvVar1 = *(void **)(in_ECX + 0x20);
  local_4 = 1;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004021d0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = *(void **)(in_ECX + 0x10);
  local_4 = 0;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004021d0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 4) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 4) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4) + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00495cd0 FUN_00495cd0

undefined1 FUN_00495cd0(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e304e8;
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



// ===== 004966e0 FUN_004966e0

void FUN_004966e0(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30788;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FUN_004680b0(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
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



// ===== 00499170 FUN_00499170

void FUN_00499170(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  undefined4 uVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e30be8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = *(uint *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(in_ECX + 0x10);
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x2c);
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  for (uVar4 = iVar2 + ((iVar3 + -1 + uVar1) / 0x50000) * 0x28;
      iVar2 + (uVar1 / 0x50000) * 0x28 <= uVar4; uVar4 = uVar4 - 0x28) {
    iVar3 = *(int *)(uVar4 + 4);
    if ((iVar3 != 0) && (FUN_00499040(param_1), *(int *)(iVar3 + 0x2c) == 0)) {
      w_InterlockedCompareExchange(1);
      LeaveCriticalSection(lpCriticalSection);
      iVar3 = FUN_004bd560(iVar3);
      EnterCriticalSection(lpCriticalSection);
      if (iVar3 == 0) {
        uVar5 = 1;
      }
      else {
        *(undefined4 *)(uVar4 + 4) = 0;
        uVar5 = 2;
      }
      FUN_004bce40(uVar5);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// ===== 0049ac20 FUN_0049ac20

void FUN_0049ac20(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x21) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x21) == '\0');
  }
  return;
}



// ===== 0049f680 FUN_0049f680

void FUN_0049f680(void)

{
  if (DAT_01277990 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277990)(1);
  }
  DAT_01277990 = (undefined4 *)0x0;
  return;
}



// ===== 004a1220 FUN_004a1220

undefined4 FUN_004a1220(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x24);
}



// ===== 004b7f60 FUN_004b7f60

void FUN_004b7f60(void)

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



// ===== 004ca0e0 FUN_004ca0e0

void FUN_004ca0e0(void)

{
  if (DAT_01277ba0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277ba0)(1);
  }
  DAT_01277ba0 = (undefined4 *)0x0;
  return;
}



// ===== 004cd660 FUN_004cd660

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_004cd660(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  int local_662c;
  undefined1 local_6628 [26136];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32f2b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_662c;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x18) != '\0') {
    if ((param_3 == -1) || ((param_1 == DAT_01277b08 && (param_2 == DAT_01277b0c)))) {
      uVar4 = 0;
    }
    else {
      FUN_004cc9c0(&local_662c,&param_1);
      iVar1 = local_662c;
      if (local_662c == *(int *)(in_ECX + 0x10)) {
        Connect::ParamErrorBase::ctor_dtor();
        local_4 = 0;
        iVar1 = FUN_0046e420(&param_1,local_6628,4,DAT_01277b2c);
        if (iVar1 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined4 *)(iVar1 + 4);
        }
        puVar2 = (undefined4 *)FUN_004cd4c0(&param_1);
        *puVar2 = uVar4;
        puVar2[1] = 0;
        piVar3 = (int *)FUN_004cc9c0(&local_662c,&param_1);
        iVar1 = *piVar3;
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor();
      }
      *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
      iVar1 = param_3;
      FUN_004cc330(param_3);
      uVar4 = FUN_004b89f0(iVar1);
    }
    FUN_004ea950(uVar4);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_662c);
  return;
}



// ===== 004cd7e0 FUN_004cd7e0

void FUN_004cd7e0(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x18) != '\0') {
    if (param_2 == -1) {
      FUN_004ea950(0);
      return;
    }
    puVar1 = (undefined4 *)(*param_1 + (uint)DAT_01268cf8 * 8);
    FUN_004cd660(*puVar1,puVar1[1],param_2,param_3);
  }
  return;
}



// ===== 004d0440 FUN_004d0440

void FUN_004d0440(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x10),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 004d7160 FUN_004d7160

undefined4 * FUN_004d7160(uint *param_1)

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
    piVar3 = (int *)FUN_004d6ee0(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// ===== 004d8d80 FUN_004d8d80

void FUN_004d8d80(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *in_ECX;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  int *in_stack_ffffff94;
  char *pcVar9;
  undefined4 uStack_44;
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  double dStack_2c;
  undefined1 auStack_24 [8];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e33612;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_24 + -0x30);
  iVar8 = 0;
  if (in_ECX[0x804] == 0) {
    return;
  }
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(uVar2);
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    FUN_004d6780(&DAT_0193e520);
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  AK::SoundEngine::RenderAudio_dup(uVar2);
  uStack_4 = 1;
  if (DAT_019401c8 == 7) {
    FUN_004d6780(&DAT_01940160);
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  uStack_44 = (uint)(uint3)uStack_44;
  iStack_34 = 0;
  iStack_40 = 0;
  uStack_38 = (**(code **)(*(int *)in_ECX[0x804] + 0x40))((int *)in_ECX[0x804]);
  if (0 < in_ECX[0x805]) {
    iStack_30 = -0x2080 - (int)in_ECX;
    puVar7 = (uint *)(in_ECX + 0x820);
    do {
      if (((uStack_38 & 1) != 0) && ((char)puVar7[-0x1a] != '\0')) {
        uStack_3c = 100 - *puVar7;
        if (uStack_3c < 10) {
          piVar6 = DAT_01278fdc;
          if (DAT_01278fdc == (int *)0x0) {
            FUN_00471d60();
            if (DAT_01278fdc == (int *)0x0) {
              if ((DAT_01278ffc & 4) == 0) {
                DAT_01278ffc = DAT_01278ffc | 4;
                uStack_4 = 4;
                FUN_00473140(3,"voice");
                uStack_4 = 0xffffffff;
              }
              DAT_01278fdc = &DAT_01278fd0;
            }
            piVar6 = DAT_01278fdc;
            FUN_00471d80();
          }
          iVar8 = *piVar6;
// ===== 004da1a0 FUN_004da1a0

void FUN_004da1a0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  return;
}



// ===== 004db900 FUN_004db900

void FUN_004db900(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
    }
    param_3 = param_3 + 4;
  }
  return;
}



// ===== 004dc390 FUN_004dc390

void FUN_004dc390(int param_1)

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



// ===== 004e18c0 FUN_004e18c0

undefined4 * FUN_004e18c0(undefined4 *param_1,int *param_2,uint *param_3)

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
      FUN_004db590();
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
      FUN_004db2f0();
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
  puVar4 = (undefined4 *)FUN_004e0db0(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 004e3480 FUN_004e3480

void FUN_004e3480(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33af8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004e20e0(DAT_01106d90 ^ (uint)(auStack_e + -10));
  FUN_004de0e0(*(undefined1 *)(in_ECX + 0xd));
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AK::SoundEngine::RenderAudio();
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xbc));
  local_4 = 0;
  FUN_004e0440();
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xbc));
  ExceptionList = local_c;
  return;
}



// ===== 004e3c90 FUN_004e3c90

int FUN_004e3c90(int *param_1)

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
  puStack_8 = &LAB_00e33b98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_004dc470(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_004e3cf6:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_004e3cfb;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_004e3cf6;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_004e3cfb:
    if (-1 < iVar4) goto LAB_004e3d56;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)FUN_004e2ad0(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_004e3d56:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// ===== 004e6750 FUN_004e6750

int * FUN_004e6750(int *param_1)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  uint unaff_ESI;
  int *unaff_retaddr;
  int *local_4;
  
  (**(code **)(*param_1 + 0x18))(&local_4,4);
  if (unaff_ESI != unaff_retaddr[1]) {
    if ((int)unaff_ESI < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    pvVar3 = (void *)std::bad_alloc::ctor_dtor
                               (-(uint)((int)((ulonglong)unaff_ESI * 8 >> 0x20) != 0) |
                                (uint)((ulonglong)unaff_ESI * 8),&DAT_011e86e0);
    if (pvVar3 == (void *)0x0) {
      pvVar3 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar3,8,unaff_ESI,(_func_void_ptr_void_ptr *)&LAB_00409360);
    }
    if (*unaff_retaddr != 0) {
      uVar2 = unaff_retaddr[1];
      if ((int)unaff_ESI < unaff_retaddr[1]) {
        uVar2 = unaff_ESI;
      }
      while (uVar2 != 0) {
        iVar1 = *unaff_retaddr;
        uVar4 = uVar2 - 1;
        *(undefined4 *)((int)pvVar3 + uVar4 * 8) = *(undefined4 *)(iVar1 + -8 + uVar2 * 8);
        *(undefined4 *)((int)pvVar3 + uVar4 * 8 + 4) = *(undefined4 *)(iVar1 + 4 + uVar4 * 8);
        uVar2 = uVar4;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = (int)pvVar3;
    unaff_retaddr[1] = unaff_ESI;
    param_1 = local_4;
  }
  if (0 < (int)unaff_ESI) {
    (**(code **)(*param_1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 8);
  }
  return param_1;
}



// ===== 004e8e30 FUN_004e8e30

bool FUN_004e8e30(int *param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = *param_1;
  if ((iVar1 == 0xfc) || (iVar2 = *in_ECX, iVar2 == 0xfc)) {
    return true;
  }
  if ((((iVar1 == 0xfd) || (iVar2 == 0xfd)) || (iVar1 == 0xfe)) || (iVar2 == 0xfe)) {
    return false;
  }
  return iVar1 != iVar2;
}



// ===== 004e99f0 FUN_004e99f0

void FUN_004e99f0(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_004e9530(piVar6[1]);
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



// ===== 004f4070 FUN_004f4070

void FUN_004f4070(int param_1)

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



// ===== 004f7460 FUN_004f7460

void FUN_004f7460(void)

{
  FUN_00480d20();
  return;
}



// ===== 00510e20 FUN_00510e20

void FUN_00510e20(void)

{
  uint uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined1 auStackY_b0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e35e58;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x88);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10c));
  *(undefined4 *)(in_ECX + 0xf0) = 1;
  *(undefined4 *)(in_ECX + 0x100) = 0;
  *(undefined4 *)(in_ECX + 0xf8) = DAT_01277b08;
  *(undefined4 *)(in_ECX + 0xfc) = DAT_01277b0c;
  uVar2 = *(uint *)(in_ECX + 0xd4) & 0xffff;
  local_4 = 0;
  if ((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xd4)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
     && (LVar3 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar2 * 2] + 0xc)), LVar3 == 0)) {
    TestNode::vf07(uVar1);
  }
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  FUN_00510a20(*(undefined4 *)(in_ECX + 0xe8));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10c));
  ExceptionList = local_c;
  return;
}



// ===== 00513b00 FUN_00513b00

void FUN_00513b00(uint param_1)

{
  int in_ECX;
  
  if (((param_1 & 1) == 0) || (*(int *)(in_ECX + 0x74) == -1)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00513b1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_012799ac + 0x14))();
  return;
}



// ===== 00514c10 FUN_00514c10

void FUN_00514c10(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// ===== 0051ab60 FUN_0051ab60

int FUN_0051ab60(int param_1)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  LONG *lpAddend;
  uint *puVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  uint *puVar7;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e36398;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    lpAddend = (LONG *)(param_1 + 0xc);
    param_1 = *(undefined4 *)(param_1 + 4);
    InterlockedIncrement(lpAddend);
  }
  uVar1 = in_ECX[0x57] + 1;
  local_4 = 0;
  if (uVar1 != in_ECX[0x57]) {
    if ((int)uVar1 < 1) {
      pvVar2 = (void *)in_ECX[0x56];
      if (pvVar2 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
      }
      in_ECX[0x56] = 0;
    }
    else {
      uVar6 = -(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 4);
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar6) | uVar6 + 4,&DAT_011e86e0,uVar3);
      if (puVar4 == (uint *)0x0) {
        puVar7 = (uint *)0x0;
      }
      else {
        puVar7 = puVar4 + 1;
        *puVar4 = uVar1;
        _eh_vector_constructor_iterator_
                  (puVar7,4,uVar1,(_func_void_void_ptr *)&LAB_00511750,thunk_FUN_00402cf0);
      }
      if (in_ECX[0x56] != 0) {
        uVar3 = in_ECX[0x57];
        if ((int)uVar1 < in_ECX[0x57]) {
          uVar3 = uVar1;
        }
        while (uVar3 != 0) {
          FUN_0049b540(in_ECX[0x56] + (uVar3 - 1) * 4);
          uVar3 = uVar3 - 1;
        }
        pvVar2 = (void *)in_ECX[0x56];
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar2,4,*(int *)((int)pvVar2 + -4),thunk_FUN_00402cf0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
        }
      }
      in_ECX[0x56] = (int)puVar7;
    }
    in_ECX[0x57] = uVar1;
  }
  FUN_0049b540(&param_1);
  local_4 = 0xffffffff;
  thunk_FUN_00402cf0();
  iVar5 = (**(code **)(*in_ECX + 0x8c))();
// ===== 0051afa0 FUN_0051afa0

void FUN_0051afa0(undefined4 param_1)

{
  FUN_00565850(param_1);
  return;
}



// ===== 005210f0 FUN_005210f0

void FUN_005210f0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  float *in_ECX;
  int iVar3;
  
  piVar2 = param_2;
  iVar3 = *param_2;
  *param_2 = iVar3 + 1;
  FUN_00412400(*(int *)(param_1 + 8) + iVar3 * 4,L"%f %f %f %d %d %d %d %d",(double)*in_ECX,
               (double)in_ECX[1],(double)in_ECX[2],in_ECX[3],in_ECX[7],in_ECX[0xb],in_ECX[0xf],
               in_ECX[0x13]);
  param_2 = (int *)in_ECX[3];
  if (0 < (int)param_2) {
    iVar3 = 0;
    do {
      iVar1 = *piVar2;
      *piVar2 = iVar1 + 1;
      FUN_00468b70(*(int *)(param_1 + 8) + iVar1 * 4,(int)in_ECX[5] + iVar3);
      iVar3 = iVar3 + 0x30;
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  param_2 = (int *)in_ECX[7];
  if (0 < (int)param_2) {
    iVar3 = 0;
    do {
      iVar1 = *piVar2;
      *piVar2 = iVar1 + 1;
      FUN_00468b70(*(int *)(param_1 + 8) + iVar1 * 4,(int)in_ECX[9] + iVar3);
      iVar3 = iVar3 + 0x30;
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  param_2 = (int *)in_ECX[0xb];
  if (0 < (int)param_2) {
    iVar3 = 0;
    do {
      iVar1 = *piVar2;
      *piVar2 = iVar1 + 1;
      FUN_00468b70(*(int *)(param_1 + 8) + iVar1 * 4,(int)in_ECX[0xd] + iVar3);
      iVar3 = iVar3 + 0x30;
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  param_2 = (int *)in_ECX[0xf];
  if (0 < (int)param_2) {
    iVar3 = 0;
    do {
      iVar1 = *piVar2;
      *piVar2 = iVar1 + 1;
      FUN_00468b70(*(int *)(param_1 + 8) + iVar1 * 4,(int)in_ECX[0x11] + iVar3);
      iVar3 = iVar3 + 0x30;
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  param_2 = (int *)in_ECX[0x13];
  if (0 < (int)param_2) {
    iVar3 = 0;
    do {
      iVar1 = *piVar2;
      *piVar2 = iVar1 + 1;
      FUN_00468b70(*(int *)(param_1 + 8) + iVar1 * 4,(int)in_ECX[0x15] + iVar3);
      iVar3 = iVar3 + 0x30;
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  return;
}



// ===== 00530c80 FUN_00530c80

void FUN_00530c80(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  undefined2 local_8;
  undefined2 local_6;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  iVar1 = param_2;
  FUN_00530710(&param_2,param_2);
  local_8 = *(undefined2 *)(in_ECX + 8);
  local_6 = *(undefined2 *)(in_ECX + 0xc);
  local_2 = (undefined1)param_1;
  local_1 = (undefined1)((uint)param_1 >> 0x10);
  local_4 = (undefined1)iVar1;
  local_3 = 0;
  FUN_00530bd0(&local_8);
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + (uint)(byte)(&DAT_010f2a98)[param_2];
  return;
}



// ===== 00530ef0 FUN_00530ef0

void FUN_00530ef0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  LONG LVar4;
  undefined4 local_18;
  int iStack_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e37630;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18 = 0;
  local_4 = 0;
  uVar2 = FUN_00a129d9(param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x20U);
  FUN_00467360(uVar2);
  puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,1);
  piVar3 = (int *)FUN_00469880(&iStack_14,&local_18);
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (iStack_14 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(iStack_14 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iStack_14 + -4,DAT_011e86d8);
    }
  }
  puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
  if (local_18 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_18 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_18 + -4,DAT_011e86d8);
    }
  }
  thunk_FUN_00402130(&DAT_00f27b38);
  uVar2 = FUN_0052f7d0(param_1);
  thunk_FUN_00402130(uVar2);
  if (iVar1 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(iVar1 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(iVar1 + -4),DAT_011e86d8);
    }
  }
  ExceptionList = pvStack_10;
  return;
}



// ===== 0053d3f0 FUN_0053d3f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0053d3f0(void)

{
  if ((_DAT_01279948 & 1) == 0) {
    _DAT_01279948 = _DAT_01279948 | 1;
    DAT_0127993c = 0x80000000;
    DAT_01279940 = 0x80000000;
    DAT_01279944 = 0xbf800000;
  }
  return &DAT_0127993c;
}



// ===== 00546280 FUN_00546280

void FUN_00546280(int param_1,int param_2)

{
  if ((param_1 == 0) || ((*(int *)(param_1 + 0x40) == 0 && (*(int *)(param_1 + 0x44) == 0)))) {
    param_1 = 0;
  }
  if (*(int *)(DAT_01279a68[2] + param_2 * 4) < 1) {
    *(int *)(*DAT_01279a68 + param_2 * 4) = param_1;
  }
  return;
}



// ===== 00552720 FUN_00552720

ushort * FUN_00552720(int param_1,undefined4 param_2,undefined4 *param_3)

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
  return puVar1;
}



// ===== 00556cd0 FUN_00556cd0

void FUN_00556cd0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 00556d30 FUN_00556d30

void FUN_00556d30(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 00561b70 FUN_00561b70

void FUN_00561b70(void)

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



// ===== 0056ce20 FUN_0056ce20

void FUN_0056ce20(void)

{
  uint uVar1;
  LONG LVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 8)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)) &&
     (LVar2 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar1 * 2] + 0xc)), LVar2 == 0)) {
    TestNode::vf07();
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  uVar1 = *(uint *)(in_ECX + 0xc) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xc)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
     && (LVar2 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar1 * 2] + 0xc)), LVar2 == 0)) {
    TestNode::vf07();
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  return;
}



// ===== 0057ad90 FUN_0057ad90

void FUN_0057ad90(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  uint *puVar4;
  uint *puVar5;
  int *in_ECX;
  uint uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint *local_8;
  
  uVar2 = in_ECX[1];
  uVar1 = uVar2 + 1;
  if (uVar1 != uVar2) {
    if ((int)uVar1 < 1) {
      pvVar3 = (void *)*in_ECX;
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar3,0x20,*(int *)((int)pvVar3 + -4),FUN_00579700);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
      }
      *in_ECX = 0;
    }
    else {
      uVar6 = -(uint)((int)((ulonglong)uVar1 * 0x20 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x20)
      ;
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar6) | uVar6 + 4,&DAT_011e86e0);
      if (puVar4 == (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = puVar4 + 1;
        *puVar4 = uVar1;
        _eh_vector_constructor_iterator_
                  (local_8,0x20,uVar1,(_func_void_void_ptr *)&LAB_005796e0,FUN_00579700);
      }
      if (*in_ECX != 0) {
        uVar6 = in_ECX[1];
        if ((int)uVar1 < in_ECX[1]) {
          uVar6 = uVar1;
        }
        if (uVar6 != 0) {
          puVar4 = local_8 + uVar6 * 8 + 2;
          do {
            puVar8 = puVar4 + -8;
            puVar5 = (uint *)((int)puVar8 + *in_ECX + (-8 - (int)local_8));
            uVar6 = uVar6 - 1;
            puVar4[-10] = *puVar5;
            puVar4[-9] = puVar5[1];
            *(char *)puVar8 = (char)puVar5[2];
            puVar4[-7] = puVar5[3];
            FUN_0057a4d0(puVar5 + 4);
            puVar4 = puVar8;
          } while (uVar6 != 0);
        }
        pvVar3 = (void *)*in_ECX;
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar3,0x20,*(int *)((int)pvVar3 + -4),FUN_00579700);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
        }
      }
      *in_ECX = (int)local_8;
    }
    in_ECX[1] = uVar2 + 1;
  }
  puVar7 = (undefined4 *)(uVar2 * 0x20 + *in_ECX);
  *puVar7 = *param_1;
  puVar7[1] = param_1[1];
  *(undefined1 *)(puVar7 + 2) = *(undefined1 *)(param_1 + 2);
  puVar7[3] = param_1[3];
  FUN_0057a4d0();
  return;
}

// ===== 0057f6e0 FUN_0057f6e0

void FUN_0057f6e0(int param_1,undefined4 *param_2)

{
  ushort *in_ECX;
  
  *param_2 = *(undefined4 *)((uint)*in_ECX * 0x10 + *(int *)(param_1 + 0x264));
  return;
}



// ===== 00587280 FUN_00587280

void FUN_00587280(void)

{
  int in_ECX;
  
  FUN_00586f70(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 00587ab0 FUN_00587ab0

float10 FUN_00587ab0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  float10 fVar4;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    FUN_00587810(param_1);
  }
  switch(*(undefined4 *)(in_ECX + 0x10)) {
  case 2:
    break;
  case 3:
  case 4:
  case 0x12:
    if (*(int *)(in_ECX + 8) != -2) {
      fVar4 = (float10)FUN_005875b0(in_ECX + 8,*(undefined4 *)(in_ECX + 0x14),
                                    *(undefined4 *)(in_ECX + 0xc));
      return fVar4;
    }
    *(undefined4 *)(in_ECX + 0x10) = 0;
  default:
    return (float10)0;
  case 5:
  case 6:
  case 7:
    piVar3 = (int *)FUN_004807b0();
    fVar4 = (float10)(**(code **)(*piVar3 + 0x164))
                               (*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc));
    return fVar4;
  case 8:
    return (float10)*(float *)(in_ECX + 0x18);
  case 0xd:
    FUN_004e8df0(*(undefined4 *)(in_ECX + 8));
    fVar4 = (float10)(**(code **)(*DAT_01277b7c + 0x8c))(0,&param_1);
    return fVar4;
  case 0xf:
    fVar4 = (float10)FUN_0076ec00(*(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28));
    return fVar4;
  case 0x11:
    fVar4 = (float10)(**(code **)(*DAT_0127905c + 0xfc))
                               (*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc));
    return fVar4;
  }
  piVar3 = (int *)FUN_004807b0();
  (**(code **)(*piVar3 + 0x19c))();
  iVar2 = FUN_00586010();
  if (iVar2 == 0) {
    (**(code **)(*piVar3 + 0x20))();
    cVar1 = FUN_00466dc0();
    if (cVar1 == '\0') goto LAB_00587b43;
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
LAB_00587b43:
  fVar4 = (float10)(**(code **)(*piVar3 + 0x164))
                             (*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc));
  return fVar4;
}



// ===== 0059e600 FUN_0059e600

void FUN_0059e600(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    param_3 = param_3 + 4;
  }
  return;
}



// ===== 005a3040 FUN_005a3040

void FUN_005a3040(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0xbc) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(param_1 + 4);
  }
  FUN_00480c70();
  iVar1 = FUN_00480de0();
  while (iVar1 != 0) {
    FUN_00480d20();
    FUN_005a4ce0(param_1);
    iVar1 = FUN_00480de0();
  }
  return;
}



// ===== 005a4ce0 FUN_005a4ce0

void FUN_005a4ce0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x360) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x360) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 005b3e50 FUN_005b3e50

void FUN_005b3e50(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_005b3e20(uVar3,param_2,&param_3);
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
// ===== 005b95c0 FUN_005b95c0

void FUN_005b95c0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_005b8fe0();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x19) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 005caa00 FUN_005caa00

void FUN_005caa00(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_005ca640(uVar3,param_2,&param_3);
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
// ===== 005ceb00 FUN_005ceb00

void FUN_005ceb00(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  if (DAT_01279dec == '\0') {
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01279dc8);
    DAT_01279dec = '\x01';
  }
  *(int *)(in_ECX + 0x10) = DAT_01279de4;
  DAT_01279de4 = DAT_01279de4 + 1;
  if (0xe < DAT_01279de4) {
    DAT_01279de4 = 0;
  }
  *(undefined4 *)(in_ECX + 0x46c) = 0;
  *(undefined1 *)(in_ECX + 0x4cd) = 0;
  *(undefined4 *)(in_ECX + 0xe0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  *(undefined4 *)(in_ECX + 0xe8) = 0;
  *(undefined4 *)(in_ECX + 0xec) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xf4) = 0;
  *(undefined4 *)(in_ECX + 0xf8) = 0;
  *(undefined4 *)(in_ECX + 0xfc) = 0;
  *(undefined4 *)(in_ECX + 0x100) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x104) = 0;
  *(undefined4 *)(in_ECX + 0x108) = 0;
  *(undefined4 *)(in_ECX + 0x10c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0x3f800000;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  if (param_1 == (int *)0x0) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
  }
  else {
    *(int *)(in_ECX + 0x14) = param_1[1];
  }
  iVar2 = param_1[0x76];
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(iVar2 + 0x70);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(iVar2 + 0x74);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(iVar2 + 0x78);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(iVar2 + 0x7c);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(iVar2 + 0x80);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(iVar2 + 0x84);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(iVar2 + 0x88);
  *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(iVar2 + 0x8c);
  *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(iVar2 + 0x90);
  *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(iVar2 + 0x94);
  *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(iVar2 + 0x98);
  *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(iVar2 + 0x9c);
  iVar2 = param_1[0x76];
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(iVar2 + 0xa0);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(iVar2 + 0xa4);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(iVar2 + 0xa8);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(iVar2 + 0xac);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(iVar2 + 0xb0);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(iVar2 + 0xb4);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(iVar2 + 0xb8);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(iVar2 + 0xbc);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(iVar2 + 0xc0);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(iVar2 + 0xc4);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(iVar2 + 200);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(iVar2 + 0xcc);
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x154))();
  *(undefined4 *)(in_ECX + 0x140) = *puVar3;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
// ===== 005d5a10 FUN_005d5a10

void FUN_005d5a10(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005d4ff0(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// ===== 005d74f0 FUN_005d74f0

void FUN_005d74f0(void)

{
  FUN_005d6e50();
  return;
}



// ===== 005d8b20 FUN_005d8b20

void FUN_005d8b20(int *param_1)

{
  (**(code **)(*param_1 + 0x18))();
  return;
}



// ===== 005d9870 FUN_005d9870

void FUN_005d9870(int param_1,int param_2,float param_3)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  *in_ECX = param_1;
  iVar2 = (int)(param_3 / *(float *)(param_1 + 0xc));
  iVar2 = ((int)(iVar2 + (iVar2 >> 0x1f & 0xfU)) >> 4) + 1;
  in_ECX[1] = iVar2;
  in_ECX[3] = iVar2;
  in_ECX[2] = 1 - (int)((param_3 / *(float *)(param_1 + 8)) * -0.25);
  in_ECX[4] = param_2 % *(int *)(param_1 + 0x14);
  in_ECX[5] = param_2 / (*(int *)(param_1 + 0x14) * *(int *)(param_1 + 0x1c));
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = *(int *)(param_1 + 0x1c);
  in_ECX[8] = in_ECX[5] - in_ECX[2];
  in_ECX[6] = (param_2 % (iVar1 * iVar2)) / iVar2;
  in_ECX[7] = in_ECX[4] - in_ECX[1];
  in_ECX[9] = in_ECX[6] - in_ECX[3];
  return;
}



// ===== 005dc050 FUN_005dc050

undefined1 FUN_005dc050(undefined4 param_1,int param_2)

{
  ushort *puVar1;
  undefined1 uVar2;
  char cVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined1 local_20 [8];
  int local_18;
  int local_14;
  int local_10;
  
  FUN_005e6eb0(param_1);
  puVar1 = (ushort *)
           (*(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_2 + 8) * 2) * 900 +
            *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + *(int *)(param_2 + 0xc) * 0x38);
  uVar2 = 0;
  if ((((uint)*puVar1 & 1 << ((byte)*(int *)(param_2 + 0x10) & 0x1f)) != 0) &&
     ((puVar1[*(int *)(param_2 + 0x10) + 4] & 0xfff) != 0xfff)) {
    return 1;
  }
  FUN_005e6e40();
  iVar5 = 0;
  do {
    cVar3 = FUN_005da6c0(param_2,local_20,iVar5,1);
    if (cVar3 != '\0') {
      iVar4 = *(short *)(*(int *)(in_ECX + 0x20) + local_18 * 2) * 900 +
              *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
      if ((((uint)*(ushort *)(iVar4 + local_14 * 0x38) & 1 << ((byte)local_10 & 0x1f)) != 0) &&
         ((*(ushort *)(iVar4 + local_14 * 0x38 + 8 + local_10 * 2) & 0xfff) != 0xfff)) {
        FUN_005e6eb0(local_20);
        return 1;
      }
    }
    iVar5 = iVar5 + 1;
    if (7 < iVar5) {
      iVar5 = 0;
      do {
        cVar3 = FUN_005da6c0(param_2,local_20,iVar5,1);
        if (cVar3 != '\0') {
          cVar3 = FUN_005da6c0(local_20,local_20,iVar5,1);
          if (cVar3 != '\0') {
            cVar3 = FUN_005da6c0(local_20,local_20,iVar5,1);
            if (cVar3 != '\0') {
              iVar4 = *(short *)(*(int *)(in_ECX + 0x20) + local_18 * 2) * 900 +
                      *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
              if ((((uint)*(ushort *)(iVar4 + local_14 * 0x38) & 1 << ((byte)local_10 & 0x1f)) != 0)
                 && ((*(ushort *)(iVar4 + local_14 * 0x38 + 8 + local_10 * 2) & 0xfff) != 0xfff)) {
                FUN_005e6eb0(local_20);
                uVar2 = 1;
              }
            }
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 8);
      return uVar2;
    }
  } while( true );
}



// ===== 005dfee0 FUN_005dfee0

undefined4 FUN_005dfee0(undefined4 param_1,float *param_2,undefined4 param_3)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int local_78;
  float local_74;
  undefined4 local_60;
  undefined1 local_4c [12];
  undefined1 local_40 [4];
  int local_3c;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  
  if (*(int *)(in_ECX + 0x3c) == 0) {
    std::bad_alloc::ctor_dtor();
  }
  local_74 = 999999.0;
  local_60 = 0xffffffff;
  FUN_0059f390(local_4c,param_2);
  FUN_005e6e40();
  FUN_005dc540(local_4c,local_20,param_3);
  if (local_1c == -1) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  iVar9 = *(int *)(in_ECX + 0x1c) * iVar1;
  iVar3 = (local_18 % iVar9) / iVar1;
  iVar11 = 0;
  do {
    iVar4 = 0;
    if (iVar11 != 0) {
      iVar4 = (uint)(iVar11 != 1) * 2 + -1;
    }
    iVar11 = iVar11 + 1;
    iVar4 = iVar4 + (local_18 / iVar9) / 3;
    if ((-1 < iVar4) && (iVar4 < *(int *)(in_ECX + 0x18) / 3)) {
      iVar7 = 0;
      do {
        if (iVar7 == 0) {
          local_78 = 0;
        }
        else {
          local_78 = (uint)(iVar7 != 1) * 2 + -1;
        }
        iVar7 = iVar7 + 1;
        iVar5 = local_78 + iVar3;
        if ((-1 < iVar5) && (iVar5 < *(int *)(in_ECX + 0x1c))) {
          iVar5 = 0;
          do {
            iVar6 = 0;
            if (iVar5 != 0) {
              iVar6 = (uint)(iVar5 != 1) * 2 + -1;
            }
            iVar5 = iVar5 + 1;
            iVar8 = iVar6 + local_18 % iVar1;
            if ((-1 < iVar8) && (iVar8 < *(int *)(in_ECX + 0x14))) {
              iVar10 = (*(int *)(in_ECX + 0x1c) * iVar4 + local_78 + iVar3) *
                       *(int *)(in_ECX + 0x14) + iVar6 + local_18 % iVar1;
              iVar6 = *(int *)(*(int *)(in_ECX + 0x38) + 4 + iVar10 * 8);
              iVar8 = 0;
              if (0 < iVar6) {
                do {
                  if (local_74 <= 9.0) break;
// ===== 005ea920 FUN_005ea920

void FUN_005ea920(undefined4 param_1,undefined4 param_2)

{
  FUN_005ea660(param_1,param_2);
  return;
}



// ===== 005eae30 FUN_005eae30

undefined4 FUN_005eae30(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  undefined1 local_20 [32];
  
  iVar3 = *param_2;
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  if (*(float *)(iVar3 * 0x5c + 0x88 + **(int **)(DAT_01279d80 + 0x3c0)) == 0.0) {
    return 0;
  }
  FUN_005e6e40();
  iVar3 = FUN_005eab80(param_3,local_20);
  FUN_005e8da0(*(undefined4 *)(iVar3 + 4));
  iVar3 = *param_2;
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar4 = 1;
  }
  else {
    iVar4 = 0;
  }
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  cVar2 = FUN_005df1b0(param_2,local_20,iVar3 * 0x5c + 0x84 + **(int **)(DAT_01279d80 + 0x3c0),
                       iVar4 * 0x5c + 0x8c + **(int **)(DAT_01279d80 + 0x3c0),0);
  if (cVar2 != '\0') {
    bVar1 = false;
    iVar3 = 0;
    piVar5 = (int *)(in_ECX + 8);
    do {
      if (*piVar5 == param_3) {
        bVar1 = true;
        break;
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 6;
    } while (iVar3 < 10);
    iVar3 = 0;
    piVar5 = (int *)(in_ECX + 0x104);
    do {
      if (bVar1) break;
      if (*piVar5 == param_3) {
        bVar1 = true;
        break;
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar3 < 6);
    iVar3 = 0;
    piVar5 = (int *)(in_ECX + 0x11c);
    do {
      if (bVar1) {
        return 0;
      }
      if (*piVar5 == param_3) {
        return 0;
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar3 < 10);
    cVar2 = gaia::AIMap_PositionInfo::ctor_dtor(param_2,local_20,0);
    if (cVar2 == '\0') {
      *(int *)(in_ECX + 0x11c + param_4 * 4) = param_3;
      return 1;
    }
// ===== 005f3110 FUN_005f3110

void FUN_005f3110(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e3f7e0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    gaia::AIMap_PositionInfo::ctor_dtor(param_1,param_3);
    param_1 = param_1 + 0x28;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// ===== 005f3770 FUN_005f3770

void FUN_005f3770(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x28 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x28;
  }
  gaia::AIMap_PositionInfo::ctor_dtor(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0x28;
  return;
}



// ===== 005f82d0 FUN_005f82d0

void FUN_005f82d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00609a40 FUN_00609a40

void FUN_00609a40(DWORD param_1)

{
  DWORD *in_ECX;
  
  w_WaitForSingleObject();
  *in_ECX = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = (DWORD)DAT_0195b8e8;
  if (DAT_0195b8e8 != (DWORD *)0x0) {
    *(DWORD **)((int)DAT_0195b8e8 + 4) = in_ECX;
  }
  DAT_0195b8e8 = in_ECX;
  w_ReleaseSemaphore(1);
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(in_ECX + 3),param_1);
  in_ECX[10] = 0xffffffff;
  in_ECX[0xb] = 0xffffffff;
  return;
}



// ===== 0060eaa0 FUN_0060eaa0

bool FUN_0060eaa0(int param_1)

{
  FUN_00aa5950(*(undefined4 *)(param_1 + 0x118));
  (**(code **)(**(int **)(param_1 + 0x118) + 0x38))(param_1 + 4);
  FUN_00aa4990(*(undefined4 *)(param_1 + 0x118));
  return *(int *)(param_1 + 0x10) != 0;
}



// ===== 00618010 FUN_00618010

void FUN_00618010(void)

{
  return;
}



// ===== 0062f790 FUN_0062f790

void FUN_0062f790(undefined4 param_1)

{
  FUN_0065d700(param_1,3);
  return;
}



// ===== 00630620 FUN_00630620

void FUN_00630620(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4,int param_5)

{
  HANDLE pvVar1;
  int in_ECX;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41538;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
  *(undefined4 *)(in_ECX + 0x24 + *param_1 * 4) = param_2;
  uStack_4 = 0;
  iVar3 = *param_1 * 0x50 + 0x38 + in_ECX;
  if (param_3 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_3 + 0x48);
  }
  *(undefined4 *)(iVar3 + 0x48) = *puVar2;
  *(undefined4 *)(iVar3 + 0x4c) = puVar2[1];
  *(undefined1 *)(iVar3 + 4) = 0;
  puVar2 = (undefined4 *)(*param_1 * 0x40 + 0x178 + in_ECX);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)(*param_1 + 1 + in_ECX) = 0;
  *(bool *)(*param_1 + 5 + in_ECX) = (char)param_5 == '\0';
  if ((char)param_5 == '\0') {
    iVar3 = Ordinal_5265(*param_1,0xfe,&param_5);
    if (iVar3 == 0) {
      *(bool *)(*param_1 + 1 + in_ECX) = param_5 == 1;
      *(bool *)(*param_1 + 5 + in_ECX) = param_5 == 1;
    }
  }
  if (((*(int *)(in_ECX + 0x24 + *param_1 * 4) == 2) &&
      (*(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1, *(char *)(in_ECX + 0x14) == '\0')) &&
     (*(code **)(in_ECX + 0x18) != (code *)0x0)) {
    (**(code **)(in_ECX + 0x18))();
    *(undefined1 *)(in_ECX + 0x14) = 1;
  }
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  if (*(char *)(in_ECX + 0x2e8) == '\0') {
    w_memset(in_ECX + 0x2ec,0,0x1c);
    pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    *(HANDLE *)(in_ECX + 0x2f8) = pvVar1;
    Ordinal_5274(*param_1,0x33,0,in_ECX + 0x2ec);
    *(undefined1 *)(in_ECX + 0x2e8) = 1;
  }
  FUN_006320c0();
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// ===== 006324f0 FUN_006324f0

void FUN_006324f0(byte param_1)

{
  PCNetwork::PartyConnection::vf0C_dup();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// ===== 00635000 FUN_00635000

void FUN_00635000(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x464) = param_1;
  *(undefined1 *)(in_ECX + 0xcc) = 1;
  *(undefined1 *)(in_ECX + 0xcd) = 1;
  iVar1 = FUN_00631010();
  *(undefined1 *)(in_ECX + 0x1a0) = 0;
  *(undefined1 *)(in_ECX + 0x1e0) = *(undefined1 *)(iVar1 + 0x44);
  *(undefined1 *)(in_ECX + 0x1e1) = *(undefined1 *)(iVar1 + 0x45);
  *(undefined8 *)(in_ECX + 0x1e2) = *(undefined8 *)(iVar1 + 0x46);
  *(undefined8 *)(in_ECX + 0x1ea) = *(undefined8 *)(iVar1 + 0x4e);
  *(undefined8 *)(in_ECX + 0x1f2) = *(undefined8 *)(iVar1 + 0x56);
  *(undefined8 *)(in_ECX + 0x1fa) = *(undefined8 *)(iVar1 + 0x5e);
  *(undefined4 *)(in_ECX + 0x202) = *(undefined4 *)(iVar1 + 0x66);
  return;
}



// ===== 00636150 FUN_00636150

void FUN_00636150(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  piVar3 = *(int **)(in_ECX + 4);
  if (piVar3 != (int *)(in_ECX + 0xc)) {
    do {
      if (*piVar3 == *param_1) break;
      piVar3 = (int *)piVar3[1];
    } while (piVar3 != (int *)(in_ECX + 0xc));
  }
  iVar1 = piVar3[2];
  iVar2 = piVar3[1];
  *(int *)(iVar1 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar1;
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar3,0x18);
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
  return;
}



// ===== 00636b00 FUN_00636b00

void FUN_00636b00(void)

{
  char *pcVar1;
  uint uVar2;
  
  pcVar1 = &DAT_0153b788;
  for (uVar2 = 0; uVar2 < 0x1320; uVar2 = uVar2 + 0x4c8) {
    if (*pcVar1 != '\0') {
      FUN_00636760();
    }
    pcVar1 = pcVar1 + 0x4c8;
  }
  return;
}



// ===== 0063a0a0 FUN_0063a0a0

void FUN_0063a0a0(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0x80000000;
  cVar1 = FUN_00639e00(param_1 + 0x44,param_2,&local_8);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_3 + 0x48) = local_8;
    *(undefined4 *)(param_3 + 0x4c) = local_4;
    *(undefined1 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 0x44) = *(undefined4 *)(param_1 + 0xb0);
    *(undefined1 *)(param_3 + 4) = 0;
  }
  return;
}



// ===== 0063d410 FUN_0063d410

void FUN_0063d410(void)

{
  return;
}



// ===== 0063db20 FUN_0063db20

undefined4 FUN_0063db20(int *param_1)

{
  int *in_ECX;
  
  if ((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) {
    return 0;
  }
  return 1;
}



// ===== 0063de10 FUN_0063de10

void FUN_0063de10(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 00641520 FUN_00641520

undefined4 FUN_00641520(void)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0xe28) + 8) + 200);
}



// ===== 00656270 FUN_00656270

char FUN_00656270(char *param_1)

{
  int iVar1;
  uint *in_ECX;
  uint uVar2;
  char cVar3;
  uint uVar4;
  char cVar5;
  
  cVar3 = '\0';
  uVar4 = 0;
  iVar1 = FUN_00654f40();
  if (iVar1 != 0) {
    do {
      if (cVar3 != '\0') {
        return cVar3;
      }
      uVar2 = ((in_ECX[2] - uVar4) + -1 + *in_ECX) % *in_ECX;
      if (*(char *)(in_ECX[4] + uVar2 * 10) == '\0') {
        iVar1 = FUN_00636b90(in_ECX[4] + uVar2 * 10 + 2,param_1 + 2,8);
        cVar5 = iVar1 == 0;
      }
      else {
        cVar5 = *param_1;
      }
      if (cVar5 != '\0') {
        cVar3 = '\x01';
      }
      uVar4 = uVar4 + 1;
      uVar2 = FUN_00654f40();
    } while (uVar4 < uVar2);
  }
  return cVar3;
}



// ===== 0065e240 FUN_0065e240

void FUN_0065e240(int param_1,int param_2)

{
  if (param_2 != 0) {
    do {
      param_2 = param_2 + -1;
      FUN_0065d440(param_1);
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// ===== 00663850 FUN_00663850

void FUN_00663850(int param_1)

{
  int in_ECX;
  
  FUN_00662f60(param_1,in_ECX + 0xf8);
  *(undefined1 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(in_ECX + 0xa0) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(param_1 + 0x4c);
  return;
}



// ===== 00667a90 FUN_00667a90

void FUN_00667a90(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
    return;
  }
  *puVar2 = *unaff_EBX;
  puVar2[1] = in_ECX + 0xc;
  puVar2[2] = iVar1;
  *(undefined4 **)(iVar1 + 4) = puVar2;
  *(undefined4 **)(in_ECX + 0x14) = puVar2;
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  return;
}



// ===== 00672e90 FUN_00672e90

void FUN_00672e90(HINSTANCE param_1,LPCSTR param_2,WNDPROC param_3,LPCSTR param_4,LPCSTR param_5,
                 DWORD param_6,DWORD param_7,int param_8,int param_9,char param_10)

{
  char cVar1;
  ATOM AVar2;
  DWORD DVar3;
  LONG LVar4;
  HWND hWndParent;
  int Y;
  int X;
  int nWidth;
  int nHeight;
  int local_64;
  int local_60;
  tagRECT local_5c;
  int local_4c;
  int local_48;
  WNDCLASSEXA local_3c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  cVar1 = param_10;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e467a0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_10 == '\0') {
    local_3c.hbrBackground = GetStockObject(4);
  }
  else {
    local_3c.hbrBackground = (HBRUSH)0x6;
  }
  local_3c.lpfnWndProc = param_3;
  local_3c.cbSize = 0x30;
  local_3c.style = 0x40;
  local_3c.cbClsExtra = 0;
  local_3c.cbWndExtra = 0;
  local_3c.hInstance = param_1;
  local_3c.hIcon = LoadIconA(param_1,param_2);
  local_3c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  local_3c.lpszMenuName = (LPCSTR)0x0;
  local_3c.lpszClassName = param_4;
  local_3c.hIconSm = (HICON)0x0;
  AVar2 = RegisterClassExA(&local_3c);
  if (AVar2 == 0) {
    DVar3 = GetLastError();
    FUN_00672a30(&local_64,DVar3);
    local_4 = 0;
    FUN_00467320(L"RegisterClassEx Failure: ");
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00455500(&local_60,&param_3,&local_64);
    if (param_3 != (WNDPROC)0x0) {
      LVar4 = InterlockedDecrement((LONG *)(param_3 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_3 + -4,DAT_011e86d8);
      }
    }
    if (local_60 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_60 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_60 + -4,DAT_011e86d8);
      }
    }
    local_4 = 0xffffffff;
    if (local_64 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_64 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_64 + -4,DAT_011e86d8);
      }
    }
  }
  DAT_0193da64 = param_6;
  nWidth = 400;
  nHeight = 0xe1;
// ===== 006741e0 FUN_006741e0

void FUN_006741e0(undefined4 param_1)

{
  LSTATUS LVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[5] != 0) {
    if (in_ECX[2] == 0) goto LAB_00674214;
    LVar1 = RegFlushKey((HKEY)*in_ECX);
    in_ECX[1] = LVar1;
  }
  if (in_ECX[2] != 0) {
    RegCloseKey((HKEY)*in_ECX);
    *in_ECX = param_1;
    return;
  }
LAB_00674214:
  *in_ECX = param_1;
  return;
}



// ===== 00674a90 FUN_00674a90

undefined4 FUN_00674a90(void)

{
  return DAT_0193da98;
}



// ===== 0067a650 FUN_0067a650

void FUN_0067a650(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// ===== 0068d650 FUN_0068d650

void FUN_0068d650(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 006a44a0 FUN_006a44a0

void FUN_006a44a0(int param_1)

{
  if (param_1 == 0) {
    FUN_0062eb30();
    return;
  }
  FUN_0062eb30();
  return;
}



// ===== 006b3bb0 FUN_006b3bb0

float10 FUN_006b3bb0(void)

{
  uint3 uVar1;
  
  uVar1 = FUN_006e6090();
  return (float10)((float)uVar1 * DAT_01942798);
}



// ===== 006b71c0 FUN_006b71c0

undefined4 FUN_006b71c0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006ba520 FUN_006ba520

void FUN_006ba520(int param_1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  int in_ECX;
  int iVar7;
  undefined4 uVar8;
  
  *(undefined4 *)(in_ECX + 0xd0) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(in_ECX + 0x13c) = 0;
  *(undefined1 *)(in_ECX + 0xed) = *(undefined1 *)(param_1 + 0x4c);
  bVar1 = *(byte *)(param_1 + 0x4d);
  *(byte *)(in_ECX + 0xec) = bVar1;
  bVar2 = *(byte *)(param_1 + 0x4e);
  *(byte *)(in_ECX + 0x141) = bVar2;
  *(ushort *)(in_ECX + 0x132) = (ushort)bVar1 * (ushort)bVar2;
  FUN_0049b540(param_1 + 0x50);
  FUN_0047c770(param_1);
  *(undefined2 *)(in_ECX + 0x130) = *(undefined2 *)(param_1 + 0x60);
  *(undefined2 *)(in_ECX + 0x204) = 0;
  *(undefined4 *)(in_ECX + 0x180) = 1;
  if (*(char *)(param_1 + 0x4f) != '\0') {
    *(undefined4 *)(in_ECX + 0x180) = 3;
  }
  *(undefined4 *)(in_ECX + 0x1f8) = 0;
  *(undefined8 *)(in_ECX + 0x1f0) = 0xbff0000000000000;
  *(undefined4 *)(in_ECX + 400) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x194) = 0;
  *(undefined4 *)(in_ECX + 0x198) = 0;
  *(undefined4 *)(in_ECX + 0x19c) = 0;
  *(undefined4 *)(in_ECX + 0x1a0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1a4) = 0;
  *(undefined4 *)(in_ECX + 0x1a8) = 0;
  *(undefined4 *)(in_ECX + 0x1ac) = 0;
  *(undefined4 *)(in_ECX + 0x1b0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1b4) = 0;
  *(undefined4 *)(in_ECX + 0x1b8) = 0;
  *(undefined4 *)(in_ECX + 0x1bc) = 0;
  *(undefined4 *)(in_ECX + 0x1c0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1c4) = 0;
  *(undefined4 *)(in_ECX + 0x1c8) = 0;
  *(undefined4 *)(in_ECX + 0x1cc) = 0;
  *(undefined4 *)(in_ECX + 0x1d0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1d4) = 0;
  *(undefined4 *)(in_ECX + 0x1d8) = 0;
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  *(undefined4 *)(in_ECX + 0x1e0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1e4) = 0;
  *(undefined4 *)(in_ECX + 0x1e8) = 0;
  *(undefined4 *)(in_ECX + 0x1ec) = 0;
  uVar3 = *(ushort *)(in_ECX + 0x130);
  *(ushort *)(in_ECX + 0x208) = uVar3;
  *(ushort *)(in_ECX + 0x206) = uVar3;
  bVar1 = *(byte *)(param_1 + 0x62);
  *(ushort *)(in_ECX + 0x136) = (ushort)bVar1;
  uVar6 = (ushort)*(byte *)(param_1 + 0x62) + (ushort)bVar1;
  *(ushort *)(in_ECX + 0x134) = uVar6;
  iVar7 = (uint)uVar6 * (uint)uVar3 + (uint)*(byte *)(in_ECX + 0x140);
  iVar4 = iVar7 * 4;
  if (iVar4 == *(int *)(in_ECX + 0xe4)) {
    return;
  }
  if (iVar7 == 0) {
    uVar8 = *(undefined4 *)(in_ECX + 0xe0);
  }
  else {
    iVar7 = std::bad_alloc::ctor_dtor(iVar4,&DAT_0127991c);
    if (*(int *)(in_ECX + 0xe0) == 0) {
      *(int *)(in_ECX + 0xe0) = iVar7;
      *(int *)(in_ECX + 0xe4) = iVar4;
      return;
    }
    iVar5 = *(int *)(in_ECX + 0xe4);
    if (iVar4 < *(int *)(in_ECX + 0xe4)) {
// ===== 006bb2e0 FUN_006bb2e0

undefined4 FUN_006bb2e0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006d8cb0 FUN_006d8cb0

void FUN_006d8cb0(undefined4 param_1)

{
  FUN_0047c770(param_1);
  return;
}



// ===== 006e4550 FUN_006e4550

void FUN_006e4550(void)

{
  if (DAT_019421c0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019421c0)(1);
  }
  DAT_019421c0 = (undefined4 *)0x0;
  return;
}



// ===== 006e5f20 FUN_006e5f20

void FUN_006e5f20(undefined4 param_1)

{
  FUN_006eb620(param_1);
  return;
}



// ===== 006eb9b0 FUN_006eb9b0

void FUN_006eb9b0(float *param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int in_ECX;
  int iVar7;
  float10 fVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    pfVar10 = param_2;
    (**(code **)(**(int **)(in_ECX + 0x24) + 0x2c))();
    pfVar9 = param_2;
    fVar8 = (float10)(**(code **)(**(int **)(in_ECX + 0x28) + 0x2c))();
    (**(code **)(**(int **)(in_ECX + 0x2c) + 0x2c))(param_2,pfVar9,pfVar10,(float)fVar8);
    fVar8 = (float10)(**(code **)(**(int **)(in_ECX + 0x30) + 0x2c))(param_2);
    *puStack_c = uStack_8;
    puStack_c[1] = pfVar9;
    puStack_c[2] = pfVar10;
    puStack_c[3] = (float)fVar8;
    return;
  }
  fVar2 = *param_2;
  fVar3 = *(float *)(in_ECX + 0x18);
  iVar1 = *(int *)(in_ECX + 0x10) + (int)((float)*(int *)(in_ECX + 8) * fVar2) * 4;
  iVar7 = *(int *)(in_ECX + 0x1c) + iVar1;
  bVar4 = *(byte *)(iVar7 + 1);
  *param_1 = ((float)*(byte *)(*(int *)(in_ECX + 0x1c) + iVar1) - fVar3) * fVar2;
  bVar5 = *(byte *)(iVar7 + 2);
  bVar6 = *(byte *)(iVar7 + 3);
  param_1[1] = ((float)bVar4 - fVar3) * fVar2;
  param_1[2] = ((float)bVar5 - fVar3) * fVar2;
  param_1[3] = ((float)bVar6 - fVar3) * fVar2;
  return;
}



// ===== 006ee140 FUN_006ee140

void FUN_006ee140(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 006eed80 FUN_006eed80

void FUN_006eed80(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 006faf50 FUN_006faf50

void FUN_006faf50(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  iVar3 = 0;
  while( true ) {
    uVar1 = *(uint *)(in_ECX + iVar3 * 4) & 0xffff;
    local_8 = (&DAT_011e8cf0)[uVar1 * 2];
    local_4 = (&DAT_011e8cf4)[uVar1 * 2];
    if ((local_4 != *(int *)(in_ECX + iVar3 * 4)) || (local_8 == 0)) break;
    iVar3 = iVar3 + 1;
    if (3 < iVar3) {
      return;
    }
  }
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + iVar3 * 4) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + iVar3 * 4) = *(undefined4 *)(param_1 + 4);
  }
  FUN_006f8610(iVar3);
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x58));
  if (param_1 == 0) {
    local_c = 0;
  }
  else {
    local_c = *(undefined4 *)(param_1 + 4);
  }
  iVar3 = *(int *)(in_ECX + 0x88);
  iVar2 = std::bad_alloc::ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),&local_c);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar3 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x58));
  return;
}



// ===== 006fb520 FUN_006fb520

void FUN_006fb520(undefined4 param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x58);
  EnterCriticalSection(lpCriticalSection);
  iVar3 = *(int *)(in_ECX + 0x70) * 0x10;
  iVar1 = *(int *)(iVar3 + 0x3c + in_ECX);
  iVar3 = iVar3 + 0x38 + in_ECX;
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(iVar3 + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(iVar3 + 8) - iVar1 >> 2))) {
    FUN_006fa3c0(*(undefined4 *)(iVar3 + 8),1,&param_1);
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  puVar2 = *(undefined4 **)(iVar3 + 8);
  *puVar2 = param_1;
  *(undefined4 **)(iVar3 + 8) = puVar2 + 1;
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// ===== 006fb7b0 FUN_006fb7b0

void FUN_006fb7b0(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x58));
  FUN_006fb680(&param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x58));
  return;
}



// ===== 006fcea0 FUN_006fcea0

void FUN_006fcea0(undefined4 param_1,undefined4 param_2)

{
  float *pfVar1;
  int in_ECX;
  undefined1 local_20 [28];
  
  pfVar1 = (float *)FUN_0054b710(local_20,param_2);
  *(float *)(in_ECX + 0x60) = *(float *)(in_ECX + 0x60) + *pfVar1;
  *(float *)(in_ECX + 100) = *(float *)(in_ECX + 100) + pfVar1[1];
  *(float *)(in_ECX + 0x68) = *(float *)(in_ECX + 0x68) + pfVar1[2];
  *(float *)(in_ECX + 0x6c) = *(float *)(in_ECX + 0x6c) + pfVar1[3];
  return;
}



// ===== 00711d20 FUN_00711d20

void FUN_00711d20(undefined4 param_1,undefined4 param_2)

{
  std::bad_alloc::ctor_dtor(8,param_1,param_2);
  return;
}



// ===== 00722800 FUN_00722800

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00722800(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 uint param_6)

{
  ushort uVar1;
  ushort uVar2;
  undefined1 uStack_4058;
  char local_4057 [3];
  uint local_4054;
  undefined4 local_4050;
  undefined1 local_404c [4];
  int local_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4efa6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_4058;
  ExceptionList = &local_c;
  local_4050 = param_4;
  Adept::NetMessage::ctor_dtor(0x27);
  uVar1 = *(ushort *)(param_1 + 4);
  local_4057[0] = param_5 != 0;
  uVar2 = 0;
  local_4 = 0;
  local_4057[1] = 0;
  local_4057[2] = 1;
  if ((bool)local_4057[0]) {
    uVar2 = *(ushort *)(param_5 + 4);
  }
  Netlib::Bitstream::vf03(0);
  if (local_4048 == 2) {
    FUN_0065cca0(local_4057 + 2);
  }
  else {
    FUN_0065cc60(local_4057 + 2);
  }
  if (local_4048 == 2) {
    FUN_0065cca0(local_4057 + 1);
  }
  else {
    FUN_0065cc60(local_4057 + 1);
  }
  FUN_00881550(L"magic",param_2);
  local_4054 = (uint)uVar1;
  FUN_0065d660(&local_4054,0x10);
  if (local_4048 == 2) {
    FUN_0067a370(param_3);
  }
  else {
    FUN_0067a340(param_3);
  }
  if (local_4048 == 2) {
    FUN_0067a3d0(local_4050);
  }
  else {
    FUN_0067a3a0(local_4050);
  }
  if (local_4048 == 2) {
    FUN_0065cca0(local_4057);
  }
  else {
    FUN_0065cc60(local_4057);
  }
  if (local_4057[0] != '\0') {
    local_4054 = (uint)uVar2;
    FUN_0065d660(&local_4054,0x10);
  }
  local_4054 = param_6;
  FUN_0065da80(&local_4054,0x20);
  Netlib::Bitstream::vf04();
  AK::SoundEngine::RenderAudio_dup();
  local_4._0_1_ = 1;
  FUN_0067ea10(local_404c);
// ===== 00727a90 FUN_00727a90

undefined4 FUN_00727a90(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  float10 fVar7;
  float fVar8;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined8 local_98;
  int iStack_90;
  undefined4 uStack_88;
  int *local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  uVar3 = *(uint *)(param_2 + 4) & 0xffff;
  iVar6 = (&DAT_011e8cf0)[uVar3 * 2];
  local_98 = (double)CONCAT44((&DAT_011e8cf4)[uVar3 * 2],iVar6);
  if (((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(param_2 + 4)) && (iVar6 != 0)) &&
      (piVar1 = *(int **)(iVar6 + 0xc), piVar1 != (int *)0x0)) &&
     (local_84 = piVar1, cVar2 = FUN_00488ca0(DAT_019579e8), cVar2 != '\0')) {
    cVar2 = (**(code **)(*piVar1 + 0x5c))(1,*(undefined4 *)(*(int *)(param_1[0x58] + 0x18) + 0x21c))
    ;
    if (cVar2 != '\0') {
      *(float *)(param_2 + 0x70) = 1.0 - (float)piVar1[0x261] * 0.75;
      fStack_ac = *(float *)(param_2 + 0x50);
      fStack_a8 = *(float *)(param_2 + 0x54);
      fStack_a4 = *(float *)(param_2 + 0x58);
      fStack_c0 = -0.0 - *(float *)(param_2 + 0x30);
      fStack_bc = -0.0 - *(float *)(param_2 + 0x34);
      fStack_b8 = -0.0 - *(float *)(param_2 + 0x38);
      pfVar4 = (float *)FUN_007278e0();
      fStack_c0 = fStack_c0 * 0.5 + *pfVar4 * 0.5;
      fStack_bc = fStack_bc * 0.5 + pfVar4[1] * 0.5;
      fVar8 = fStack_b8 * 0.5 + pfVar4[2] * 0.5;
      fStack_b8 = 1.0 / SQRT(fStack_bc * fStack_bc + fStack_c0 * fStack_c0 + fVar8 * fVar8);
      fStack_c0 = fStack_b8 * fStack_c0;
      fStack_bc = fStack_b8 * fStack_bc;
      fStack_b8 = fStack_b8 * fVar8;
      fStack_b0 = 2.6179938;
      fVar7 = (float10)_CIcos();
      fStack_b4 = (float)fVar7;
      if (fStack_b4 < fStack_bc) {
        local_98 = (double)CONCAT44(local_98._4_4_,
                                    1.0 / SQRT(fStack_b8 * fStack_b8 + fStack_c0 * fStack_c0));
        fVar7 = (float10)_CIsin();
        fStack_b0 = (float)fVar7;
        local_98 = (double)(fStack_b0 * (float)local_98);
        fStack_c0 = (float)((double)fStack_c0 * local_98);
        fVar8 = (float)((double)fStack_b8 * local_98);
        fStack_b8 = 1.0 / SQRT(fStack_b4 * fStack_b4 + fStack_c0 * fStack_c0 + fVar8 * fVar8);
        fStack_c0 = fStack_b8 * fStack_c0;
        fStack_bc = fStack_b8 * fStack_b4;
        fStack_b8 = fStack_b8 * fVar8;
      }
      fVar8 = *(float *)(param_2 + 0x6c);
      fStack_ac = fStack_ac - fVar8 * fStack_c0;
// ===== 0072fdc0 FUN_0072fdc0

void FUN_0072fdc0(uint param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  void *pvVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  uint *puVar7;
  uint *local_8;
  
  if (param_1 != in_ECX[1]) {
    if (0 < (int)param_1) {
      uVar6 = -(uint)((int)((ulonglong)param_1 * 8 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 8);
      puVar3 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar6) | uVar6 + 4,&DAT_011e86e0);
      if (puVar3 == (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = puVar3 + 1;
        *puVar3 = param_1;
        _eh_vector_constructor_iterator_
                  (local_8,8,param_1,(_func_void_void_ptr *)&LAB_004e62c0,FUN_004e62d0);
      }
      if (*in_ECX != 0) {
        if (in_ECX[1] <= param_2) {
          param_2 = in_ECX[1];
        }
        if (param_2 != 0) {
          puVar3 = local_8 + param_2 * 2;
          do {
            param_2 = param_2 + -1;
            puVar7 = puVar3 + -2;
            puVar1 = (uint *)(*in_ECX + param_2 * 8);
            if (puVar7 != puVar1) {
              uVar6 = puVar1[1];
              if ((int)uVar6 < 1) {
                if (*puVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00466680(*puVar7,DAT_011e86d8);
                }
              }
              else {
                uVar2 = *puVar1;
                if (uVar6 != puVar3[-1]) {
                  if (*puVar7 != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00466680(*puVar7,DAT_011e86d8);
                  }
                  puVar3[-1] = uVar6;
                  pvVar4 = (void *)std::bad_alloc::ctor_dtor
                                             (-(uint)((int)((ulonglong)uVar6 * 8 >> 0x20) != 0) |
                                              (uint)((ulonglong)uVar6 * 8),&DAT_011e86e0);
                  if (pvVar4 == (void *)0x0) {
                    pvVar4 = (void *)0x0;
                  }
                  else {
                    _vector_constructor_iterator_
                              (pvVar4,8,uVar6,(_func_void_ptr_void_ptr *)&LAB_00409360);
                  }
                  *puVar7 = (uint)pvVar4;
                }
                iVar5 = 0;
                if (0 < (int)puVar3[-1]) {
                  do {
                    uVar6 = *puVar7;
                    *(undefined4 *)(uVar6 + iVar5 * 8) = *(undefined4 *)(uVar2 + iVar5 * 8);
                    *(undefined4 *)(uVar6 + 4 + iVar5 * 8) = *(undefined4 *)(uVar2 + 4 + iVar5 * 8);
                    iVar5 = iVar5 + 1;
                  } while (iVar5 < (int)puVar3[-1]);
                }
              }
            }
            puVar3 = puVar7;
          } while (param_2 != 0);
        }
// ===== 00736250 FUN_00736250

void FUN_00736250(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x44);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0x4c) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0x48) - iVar1 >> 2)))
  {
    FUN_00735e10(*(undefined4 *)(in_ECX + 0x48),1,&param_1);
    FUN_00734cc0();
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x48);
  *puVar2 = param_1;
  *(undefined4 **)(in_ECX + 0x48) = puVar2 + 1;
  FUN_00734cc0();
  return;
}



// ===== 0073e660 FUN_0073e660

void FUN_0073e660(void)

{
  int *piVar1;
  void **ppvVar2;
  uint uVar3;
  uint uVar4;
  HANDLE pvVar5;
  LPCRITICAL_SECTION in_ECX;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e507fb;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88);
  pvVar5 = in_ECX[1].LockSemaphore;
  local_4 = 0;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  while (ExceptionList = ppvVar2, pvVar5 != (HANDLE)0x0) {
    EnterCriticalSection(in_ECX);
    uVar4 = (uint)in_ECX[1].OwningThread >> 2;
    if ((uint)in_ECX[1].RecursionCount <= uVar4) {
      uVar4 = uVar4 - in_ECX[1].RecursionCount;
    }
    piVar1 = *(int **)(*(int *)(in_ECX[1].LockCount + uVar4 * 4) +
                      ((uint)in_ECX[1].OwningThread & 3) * 4);
    if (in_ECX[1].LockSemaphore != (HANDLE)0x0) {
      in_ECX[1].OwningThread = (HANDLE)((int)in_ECX[1].OwningThread + 1);
      if ((HANDLE)(in_ECX[1].RecursionCount * 4) <= in_ECX[1].OwningThread) {
        in_ECX[1].OwningThread = (HANDLE)0x0;
      }
      pvVar5 = (HANDLE)((int)in_ECX[1].LockSemaphore + -1);
      in_ECX[1].LockSemaphore = pvVar5;
      if (pvVar5 == (HANDLE)0x0) {
        in_ECX[1].OwningThread = (HANDLE)0x0;
      }
    }
    LeaveCriticalSection(in_ECX);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(1,uVar3);
    }
    ppvVar2 = ExceptionList;
    pvVar5 = in_ECX[1].LockSemaphore;
  }
  DeleteCriticalSection(in_ECX);
  FUN_0073e500();
  ExceptionList = local_c;
  return;
}



// ===== 00744980 FUN_00744980

void FUN_00744980(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = in_ECX + 0x78;
  if (DAT_01953f7c == '\0') {
    iVar1 = in_ECX + 0xa8;
  }
  FUN_00744440(iVar1,param_1);
  return;
}



// ===== 00744a30 FUN_00744a30

/* WARNING: Removing unreachable block (ram,0x00744c02) */
/* WARNING: Removing unreachable block (ram,0x00744c10) */
/* WARNING: Removing unreachable block (ram,0x00744c24) */
/* WARNING: Removing unreachable block (ram,0x00744bae) */
/* WARNING: Removing unreachable block (ram,0x00744bbc) */
/* WARNING: Removing unreachable block (ram,0x00744ae5) */
/* WARNING: Removing unreachable block (ram,0x00744aed) */
/* WARNING: Removing unreachable block (ram,0x00744af0) */
/* WARNING: Removing unreachable block (ram,0x00744af8) */
/* WARNING: Removing unreachable block (ram,0x00744afd) */
/* WARNING: Removing unreachable block (ram,0x00744b16) */
/* WARNING: Removing unreachable block (ram,0x00744b07) */
/* WARNING: Removing unreachable block (ram,0x00744b12) */
/* WARNING: Removing unreachable block (ram,0x00744b1b) */
/* WARNING: Removing unreachable block (ram,0x00744b7c) */
/* WARNING: Removing unreachable block (ram,0x00744b8a) */
/* WARNING: Removing unreachable block (ram,0x00744b9e) */
/* WARNING: Removing unreachable block (ram,0x00744b38) */
/* WARNING: Removing unreachable block (ram,0x00744b3c) */
/* WARNING: Removing unreachable block (ram,0x00744b40) */
/* WARNING: Removing unreachable block (ram,0x00744b48) */
/* WARNING: Removing unreachable block (ram,0x00744b4d) */
/* WARNING: Removing unreachable block (ram,0x00744b66) */
/* WARNING: Removing unreachable block (ram,0x00744b57) */
/* WARNING: Removing unreachable block (ram,0x00744b62) */
/* WARNING: Removing unreachable block (ram,0x00744b6b) */
/* WARNING: Removing unreachable block (ram,0x00744bfe) */
/* WARNING: Removing unreachable block (ram,0x00744c2c) */
/* WARNING: Removing unreachable block (ram,0x00744c3a) */

int FUN_00744a30(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 auStackY_b8 [128];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e50bc0;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b8 + 0x8c);
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x7c) == 0) {
    local_10 = 0;
  }
  else {
    local_10 = *(int *)(in_ECX + 0x80) - *(int *)(in_ECX + 0x7c) >> 2;
  }
  local_14 = 0;
  if (0 < local_10) {
    do {
      local_4 = 1;
      std::bad_alloc::ctor_dtor
                (*(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x7c) + local_14 * 4) + 0x1c));
      uVar2 = FUN_004ea990(uVar1);
      std::bad_alloc::ctor_dtor(uVar2);
      if ((*param_1 == 0) && (*param_2 == 0)) {
        ExceptionList = local_c;
        return local_14;
      }
      local_14 = local_14 + 1;
    } while (local_14 < local_10);
  }
  ExceptionList = local_c;
  return -1;
}



// ===== 0074c620 FUN_0074c620

void FUN_0074c620(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  LONG LVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  int iVar6;
  undefined1 auStackY_c4 [128];
  int iStack_24;
  int local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  LPCRITICAL_SECTION p_Stack_14;
  undefined *puStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5229c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar5 = DAT_01953fa0;
  local_20 = in_ECX;
  if (DAT_01953fa0 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStackY_c4 + 0x8c));
    if (DAT_01953fa0 == (int *)0x0) {
      if ((DAT_01953f9c & 1) == 0) {
        DAT_01953f9c = DAT_01953f9c | 1;
        local_4 = 0;
        FUN_00473140(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01953fa0 = &DAT_01953f90;
    }
    piVar5 = DAT_01953fa0;
    FUN_00471d80();
  }
  iVar3 = *piVar5;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
    FUN_00472900(piVar5,"loading game state");
  }
  AK::SoundEngine::RenderAudio_dup();
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  std::bad_alloc::ctor_dtor();
  FUN_006326c0(30000);
  FUN_0067c160(16000);
  if (DAT_01953f8c == (int *)0x0) {
    FUN_00471d60();
    if ((DAT_01953f9c & 2) == 0) {
      DAT_01953f9c = DAT_01953f9c | 2;
      local_4._0_1_ = 2;
      std::bad_alloc::ctor_dtor(0,"resource");
      local_4._0_1_ = 1;
    }
    DAT_01953f8c = &DAT_01953f84;
    FUN_00471d80();
  }
  iVar3 = *DAT_01953f8c;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= DAT_01953f8c[1])) {
    FUN_00467360("Startup");
    iVar3 = *DAT_01953f8c;
    iVar6 = 0;
    local_4._0_1_ = 3;
    if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
        (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= DAT_01953f8c[1])) {
      iVar6 = FUN_00472250(0x6c);
      if (iVar6 != 0) {
        w_strnlen(iVar6,&iStack_24);
      }
    }
    FUN_004721c0(iVar6);
// ===== 0074f070 FUN_0074f070

void FUN_0074f070(void)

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



// ===== 007532f0 FUN_007532f0

int FUN_007532f0(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x330) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0x244) / *(int *)(in_ECX + 0x330);
}



// ===== 00753d10 FUN_00753d10

void FUN_00753d10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 0075b1a0 FUN_0075b1a0

int FUN_0075b1a0(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  FUN_00480c70();
  iVar1 = FUN_00480de0();
  while (iVar1 != 0) {
    FUN_00480d20();
    if (*(char *)(iVar1 + 0x21a) == '\0') {
      iVar2 = iVar2 + 1;
    }
    iVar1 = FUN_00480de0();
  }
  return iVar2;
}



// ===== 0076ec20 FUN_0076ec20

void FUN_0076ec20(void)

{
  return;
}



// ===== 00774bb0 FUN_00774bb0

undefined4 FUN_00774bb0(void)

{
  float fVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  bool bVar5;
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
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  undefined4 local_3c;
  undefined1 local_38 [4];
  int local_34;
  float local_20;
  float local_14;
  float local_8;
  
  if (0.1 <= *(float *)(in_ECX + 0x1b4)) {
    iVar2 = *(int *)(in_ECX + 0x1d8);
    uVar4 = FUN_00487f60();
    uVar4 = uVar4 & 0x80000001;
    bVar5 = uVar4 == 0;
    if ((int)uVar4 < 0) {
      bVar5 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
    }
    local_9c = 0;
    do {
      fVar1 = *(float *)(*(int *)(in_ECX + 0x1d8) + 0x154);
      bVar5 = !bVar5;
      local_9c = local_9c + 1;
      if (bVar5) {
        local_64 = fVar1 + *(float *)(in_ECX + 0x1a8);
        local_60 = *(undefined4 *)(in_ECX + 0x1b4);
        local_68 = 0;
        local_14 = local_64;
        FUN_005d9200(&local_68);
        local_8c = *(float *)(iVar2 + 0x94);
        local_84 = *(float *)(iVar2 + 0x9c);
        local_88 = *(float *)(iVar2 + 0x98) - *(float *)(iVar2 + 0x14c);
        local_80 = local_50 + local_8c;
        local_7c = local_4c + local_88;
        local_78 = local_48 + local_84;
        FUN_005e6e40();
        FUN_00594c20(&local_80,*(undefined4 *)(iVar2 + 0x178),local_38,1,0);
        if ((local_34 != -1) && (ABS(local_20 - local_88) <= 1.0)) {
          cVar3 = FUN_00595b40(&local_8c,&local_80,*(undefined4 *)(iVar2 + 0x178),0);
          if (cVar3 != '\0') {
            cVar3 = FUN_00594d20(&local_8c,*(undefined4 *)(iVar2 + 0x178),local_14,
                                 *(undefined4 *)(in_ECX + 0x1b4));
            if (cVar3 != '\0') {
              if (*(char *)(in_ECX + 0x19d) == '\0') {
                FUN_00952c10(0xf,0,2,0x3f800000,0x3f800000);
                return 1;
              }
              FUN_00952c10(0x14,0,2,0x3f800000,0x3f800000);
              return 1;
// ===== 0077cd70 FUN_0077cd70

void FUN_0077cd70(int param_1)

{
  int in_ECX;
  
  if (param_1 != 0) {
    *(undefined1 *)(in_ECX + 0x1e0) = 1;
    *(undefined4 *)(in_ECX + 0x1d8) = DAT_01277b08;
    *(undefined4 *)(in_ECX + 0x1dc) = DAT_01277b0c;
  }
  return;
}



// ===== 0078c140 FUN_0078c140

void FUN_0078c140(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 0078c4e0 FUN_0078c4e0

void FUN_0078c4e0(void)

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



// ===== 0078e1e0 FUN_0078e1e0

uint * FUN_0078e1e0(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (uint *)0x0) {
      uVar1 = *param_1;
      *param_3 = uVar1;
      uVar1 = uVar1 & 0xffff;
      if (((&DAT_011e8cf4)[uVar1 * 2] == *param_3) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)) {
        InterlockedIncrement((LONG *)((&DAT_011e8cf0)[uVar1 * 2] + 0xc));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}



// ===== 0078eae0 FUN_0078eae0

void FUN_0078eae0(void)

{
  FUN_0078c530();
  return;
}



// ===== 007905a0 FUN_007905a0

void FUN_007905a0(void)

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



// ===== 00791340 FUN_00791340

void FUN_00791340(uint param_1)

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
  puStack_c = &LAB_00e54d70;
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
    FUN_0078d5a0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// ===== 00791670 FUN_00791670

void FUN_00791670(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0078e1e0(param_1,param_2,param_3);
  return;
}



// ===== 007a11a0 FUN_007a11a0

undefined4 FUN_007a11a0(void)

{
  char cVar1;
  
  cVar1 = Connect::ParamErrorBase::ctor_dtor();
  if (cVar1 != '\0') {
    cVar1 = Connect::ParamErrorBase::ctor_dtor();
    if (cVar1 != '\0') {
      cVar1 = Connect::ParamErrorBase::ctor_dtor();
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}



// ===== 007a27e0 FUN_007a27e0

void FUN_007a27e0(void)

{
  if (DAT_01957970 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957970)(1);
  }
  DAT_01957970 = (undefined4 *)0x0;
  return;
}



// ===== 007a3cc0 FUN_007a3cc0

void FUN_007a3cc0(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  int iVar6;
  uint uVar7;
  
  uVar7 = param_1[1];
  if ((int)uVar7 <= param_2) {
    uVar1 = param_2 + 1;
    if (uVar1 != uVar7) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*param_1,DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 0x10),&DAT_011e86e0);
      if (*param_1 != 0) {
        uVar7 = param_1[1];
        if ((int)uVar1 < param_1[1]) {
          uVar7 = uVar1;
        }
        if (uVar7 != 0) {
          puVar4 = (undefined4 *)(uVar7 * 0x10 + 8 + iVar2);
          do {
            puVar5 = puVar4 + -4;
            puVar3 = (undefined4 *)((int)puVar5 + *param_1 + (-8 - iVar2));
            uVar7 = uVar7 - 1;
            puVar4[-6] = *puVar3;
            puVar4[-5] = puVar3[1];
            *puVar5 = puVar3[2];
            puVar4[-3] = puVar3[3];
            puVar4 = puVar5;
          } while (uVar7 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*param_1,DAT_011e86d8);
      }
      *param_1 = iVar2;
      param_1[1] = uVar1;
    }
    if (3 < (int)(uVar1 - uVar7)) {
      iVar2 = uVar7 << 4;
      iVar6 = ((uVar1 - uVar7) - 4 >> 2) + 1;
      uVar7 = uVar7 + iVar6 * 4;
      do {
        *(undefined4 *)(iVar2 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 4 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 8 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0xc + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x10 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x14 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x18 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x1c + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x20 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x24 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x28 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x2c + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x30 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x34 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x38 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x3c + *param_1) = 0xbf800000;
        iVar2 = iVar2 + 0x40;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    if ((int)uVar7 < (int)uVar1) {
      iVar2 = uVar7 << 4;
      iVar6 = uVar1 - uVar7;
      do {
        *(undefined4 *)(iVar2 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 4 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 8 + *param_1) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0xc + *param_1) = 0xbf800000;
// ===== 007a6640 FUN_007a6640

void FUN_007a6640(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x26] = param_1;
  in_ECX[0x25] = 0xffffffff;
  in_ECX[0x2a] = 0xffffffff;
  in_ECX[0x2b] = 0xffffffff;
  in_ECX[0x32] = 0;
  return;
}



// ===== 007a6a20 FUN_007a6a20

void FUN_007a6a20(void)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  uint uVar7;
  int iStack_14;
  
  iVar3 = (**(code **)(*in_ECX + 0xe0))();
  iStack_14 = 0;
  if (0 < iVar3) {
    do {
      iVar4 = (**(code **)(*in_ECX + 0xe4))(iStack_14);
      FUN_005481c0(0x2000000);
      if ((*(uint *)(iVar4 + 0x74) & 0xc0000000) == 0) {
        iVar4 = *(uint *)(iVar4 + 0x74) * 0xf0 + in_ECX[0x43];
        if ((*(int *)(iVar4 + 0xa8) == in_ECX[0x3f]) || (*(int *)(iVar4 + 0xa8) + 1 == in_ECX[0x3f])
           ) {
          iVar5 = *(int *)(iVar4 + 0xa4) + *(int *)(iVar4 + 0xe4);
        }
        else {
          iVar5 = *(int *)(iVar4 + 0xe4);
        }
        uVar7 = 0;
        if (0 < iVar5) {
          do {
            if (uVar7 < *(uint *)(iVar4 + 0xe4)) {
              uVar6 = *(uint *)(*(int *)(iVar4 + 0xdc) + uVar7 * 4);
            }
            else {
              uVar6 = *(uint *)(*(int *)(iVar4 + 0x9c) + (uVar7 - *(uint *)(iVar4 + 0xe4)) * 4);
            }
            puVar1 = (uint *)((uVar6 & 0xffff) * 0xf0 + 0x90 + in_ECX[0x43]);
            uVar6 = *puVar1 & 0xffff;
            if ((((&DAT_011e8cf4)[uVar6 * 2] == *puVar1) && ((&DAT_011e8cf0)[uVar6 * 2] != 0)) &&
               (cVar2 = FUN_00488ca0(DAT_01957964), cVar2 != '\0')) {
              FUN_00548190(0x2000000);
              break;
            }
            uVar7 = uVar7 + 1;
          } while ((int)uVar7 < iVar5);
        }
      }
      iStack_14 = iStack_14 + 1;
    } while (iStack_14 < iVar3);
  }
  return;
}



// ===== 007b11c0 FUN_007b11c0

void FUN_007b11c0(void)

{
  int in_ECX;
  
  FUN_007ac170(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 007b8bf0 FUN_007b8bf0

void FUN_007b8bf0(void)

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



// ===== 007ca830 FUN_007ca830

void FUN_007ca830(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  float fVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x388)) {
    do {
      uVar2 = *(uint *)(*(int *)(in_ECX + 0x390) + iVar3 * 4) & 0xffff;
      iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
      if (((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(*(int *)(in_ECX + 0x390) + iVar3 * 4)) &&
           (iVar1 != 0)) &&
          (uVar2 = *(uint *)(iVar1 + 0xe4) & 0xffff,
          (&DAT_011e8cf4)[uVar2 * 2] == *(int *)(iVar1 + 0xe4))) &&
         ((&DAT_011e8cf0)[uVar2 * 2] != 0)) {
        fVar4 = *(float *)(iVar1 + 0x74);
        if (fVar4 <= 0.0001) {
          fVar4 = 1.0;
        }
        FUN_00569740(param_1,*(float *)(iVar1 + 0x78) / fVar4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x388));
  }
  return;
}



// ===== 007d4a60 FUN_007d4a60

void FUN_007d4a60(uint param_1)

{
  uint *in_ECX;
  uint *local_4;
  
  if ((char)in_ECX[1] == '\0') {
    local_4 = (uint *)(~*in_ECX & in_ECX[5] | ~in_ECX[5] & *in_ECX);
  }
  else {
    local_4 = in_ECX;
    Ordinal_5020(in_ECX[3],in_ECX[4],&local_4);
  }
  *in_ECX = param_1;
  *(undefined1 *)(in_ECX + 1) = 0;
  in_ECX[5] = ~param_1 & (uint)local_4 | ~(uint)local_4 & param_1;
  return;
}



// ===== 007dac40 FUN_007dac40

/* WARNING: Removing unreachable block (ram,0x007dac84) */

void FUN_007dac40(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  uint local_4;
  
  if (*(undefined4 **)(in_ECX + 4) != *(undefined4 **)(in_ECX + 8)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(**(undefined4 **)(in_ECX + 4),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  iVar1 = *(int *)(in_ECX + 0x18);
  if (*(int *)(in_ECX + 0x14) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = FUN_004485a0(iVar1,iVar1,*(int *)(in_ECX + 0x14),local_4,local_4,local_4);
    FUN_0041f490(uVar2,*(undefined4 *)(in_ECX + 0x18),in_ECX + 0x10,local_4);
    *(undefined4 *)(in_ECX + 0x18) = uVar2;
  }
  return;
}



// ===== 007ebaf0 FUN_007ebaf0

void FUN_007ebaf0(void)

{
  FUN_007eace0();
  return;
}



// ===== 007ebb00 FUN_007ebb00

void FUN_007ebb00(void)

{
  FUN_007eb520();
  return;
}



// ===== 007ec980 FUN_007ec980

void FUN_007ec980(byte param_1)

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



// ===== 007f27f0 FUN_007f27f0

void FUN_007f27f0(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_007effe0(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00807bd0 FUN_00807bd0

undefined4 FUN_00807bd0(void)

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
      *(undefined4 *)(in_ECX + 0x74) = uStack_24;
      *(int *)(in_ECX + 0x78) = iStack_20;
      *(undefined4 *)(in_ECX + 0x7c) = uStack_1c;
      return 1;
    }
    if ((DAT_0127904c & 1) == 0) {
// ===== 008190a0 FUN_008190a0

void FUN_008190a0(void)

{
  if (DAT_019595e0 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595e0)(1);
  }
  DAT_019595e0 = (undefined4 *)0x0;
  return;
}



// ===== 0081fdc0 FUN_0081fdc0

void FUN_0081fdc0(void)

{
  if (DAT_019595f8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019595f8)(1);
  }
  DAT_019595f8 = (undefined4 *)0x0;
  return;
}



// ===== 00828ca0 FUN_00828ca0

void FUN_00828ca0(void)

{
  if (DAT_01959640 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959640)(1);
  }
  DAT_01959640 = (undefined4 *)0x0;
  return;
}



// ===== 00828e80 FUN_00828e80

void FUN_00828e80(int *param_1)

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



// ===== 0082ab30 FUN_0082ab30

void FUN_0082ab30(int param_1)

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



// ===== 0082bbe0 FUN_0082bbe0

void FUN_0082bbe0(void)

{
  int in_ECX;
  
  FUN_0082b6d0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 008321e0 FUN_008321e0

void FUN_008321e0(void)

{
  if (DAT_019596b8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596b8)(1);
  }
  DAT_019596b8 = (undefined4 *)0x0;
  return;
}



// ===== 00839cc0 FUN_00839cc0

void FUN_00839cc0(int param_1,uint param_2,undefined8 *param_3)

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
  puStack_c = &LAB_00e5dd10;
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
      uVar4 = FUN_00838820(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = FUN_00839760(uVar4,param_2,&local_20);
      FUN_00838820(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
// ===== 0083f6c0 FUN_0083f6c0

void FUN_0083f6c0(void)

{
  if (DAT_019596e8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596e8)(1);
  }
  DAT_019596e8 = (undefined4 *)0x0;
  return;
}



// ===== 0083fb80 FUN_0083fb80

void FUN_0083fb80(int *param_1,int param_2,float *param_3)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  float *pfVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  float fVar8;
  
  cVar5 = FUN_005ce750();
  pfVar4 = param_3;
  if ((cVar5 != '\0') || (iVar6 = param_2 + 0x110, *(char *)(param_2 + 0x444) != '\0')) {
    iVar6 = param_2 + 0xe0;
  }
  *param_3 = *(float *)(iVar6 + 0x24);
  param_3[1] = *(float *)(iVar6 + 0x28);
  param_3[2] = *(float *)(iVar6 + 0x2c);
  fVar8 = *(float *)(param_2 + 0x150);
  fVar1 = *(float *)(param_2 + 0x154);
  if (0.0 < fVar8) {
    fVar8 = 0.0;
  }
  *param_3 = *param_3 + *(float *)(param_2 + 0x14c) * 0.8;
  param_3[1] = fVar8 * 0.8 + param_3[1];
  pcVar2 = *(code **)(*param_1 + 0x1cc);
  param_3[2] = param_3[2] + fVar1 * 0.8;
  iVar6 = (*pcVar2)();
  fVar8 = *(float *)(iVar6 + 0x24) - *pfVar4;
  fVar1 = *(float *)(iVar6 + 0x2c) - pfVar4[2];
  fVar3 = 1.0 / SQRT(fVar8 * fVar8 + 0.0 + fVar1 * fVar1);
  iVar6 = param_1[0x76];
  *pfVar4 = *pfVar4 + fVar3 * fVar8 * 3.0;
  pfVar4[1] = fVar3 * 0.0 * 3.0 + 0.3 + pfVar4[1];
  pfVar4[2] = pfVar4[2] + fVar1 * fVar3 * 3.0;
  uVar7 = (**(code **)(*param_1 + 0x210))(&param_3);
  cVar5 = FUN_00594b70(pfVar4,*(undefined4 *)(iVar6 + 0x178),0xff3,uVar7);
  if ((cVar5 != '\0') && (cVar5 = FUN_005ce750(), cVar5 != '\0')) {
    return;
  }
  cVar5 = FUN_005ce750();
  if ((cVar5 != '\0') || (iVar6 = param_2 + 0x110, *(char *)(param_2 + 0x444) != '\0')) {
    iVar6 = param_2 + 0xe0;
  }
  *pfVar4 = *(float *)(iVar6 + 0x24);
  pfVar4[1] = *(float *)(iVar6 + 0x28);
  pfVar4[2] = *(float *)(iVar6 + 0x2c);
  return;
}



// ===== 0085e100 FUN_0085e100

void FUN_0085e100(void)

{
  int in_ECX;
  
  FUN_0085e000();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00860b60 FUN_00860b60

void FUN_00860b60(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  iVar1 = *(int *)(in_ECX + 4);
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      FUN_0085ed80(local_c);
      puVar3 = local_4;
      puVar5 = local_8;
      if (local_8 != local_4) {
        do {
          piVar2 = (int *)*puVar5;
          puVar5 = puVar5 + 1;
          (**(code **)(*piVar2 + 0x28))(param_1);
        } while (puVar5 != puVar3);
        local_8 = puVar5;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// ===== 008708f0 FUN_008708f0

void FUN_008708f0(void)

{
  int in_ECX;
  
  FUN_0086fd10();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0087cdd0 FUN_0087cdd0

float10 FUN_0087cdd0(void)

{
  int iVar1;
  int in_ECX;
  undefined1 local_4 [4];
  
  switch(*(undefined4 *)(in_ECX + 0x28)) {
  case 0:
  case 1:
  case 2:
  case 4:
    return (float10)0;
  default:
    return (float10)1;
  case 5:
    iVar1 = FUN_007d1880();
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x30),*(undefined4 *)(in_ECX + 0x34));
    return (float10)(1.0 - (float)local_4 / *(float *)(iVar1 + 0x8c));
  }
}



// ===== 00884580 FUN_00884580

void FUN_00884580(void)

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



// ===== 00886e30 FUN_00886e30

undefined4 FUN_00886e30(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x100,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = sr::SegmentSet::ctor_dtor(DAT_01959d28);
  return uVar2;
}



// ===== 00887340 FUN_00887340

undefined4 FUN_00887340(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0xf0,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = sr::SegmentManager::ctor_dtor(DAT_01959d2c);
  return uVar2;
}



// ===== 00889770 FUN_00889770

void FUN_00889770(void)

{
  undefined1 *in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 3;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0x80000000;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  in_ECX[5] = 0xff;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(in_ECX + 0x14) = DAT_01279040;
  *(undefined4 *)(in_ECX + 0x18) = DAT_01279044;
  *(undefined4 *)(in_ECX + 0x1c) = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(in_ECX + 0x20) = DAT_01279040;
  *(undefined4 *)(in_ECX + 0x24) = DAT_01279044;
  *(undefined4 *)(in_ECX + 0x28) = DAT_01279048;
  return;
}



// ===== 00890860 FUN_00890860

uint FUN_00890860(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x448) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(uint *)(in_ECX + 0x448)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
     ) {
    uVar1 = FUN_00863950();
    return uVar1;
  }
  return (&DAT_011e8cf4)[uVar1 * 2] & 0xffffff00;
}



// ===== 00894fc0 FUN_00894fc0

void FUN_00894fc0(int param_1,char param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  
  uVar2 = *(uint *)(in_ECX + 0x60) & 0xffff;
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x60)) {
    return;
  }
  if ((&DAT_011e8cf0)[uVar2 * 2] == 0) {
    return;
  }
  cVar1 = FUN_00488ca0(DAT_01279328);
  if (cVar1 == '\0') {
    return;
  }
  if ((*(int *)(in_ECX + 0x404) == param_1) && (param_2 == '\0')) {
    return;
  }
  *(int *)(in_ECX + 0x404) = param_1;
  iVar3 = FUN_0071ea70();
  param_1 = 0;
  if (iVar3 != 0) {
    param_1 = FUN_006fd750();
    iVar4 = FUN_0093f060();
    if ((iVar4 != 0) && (iVar4 = FUN_0071eb40(), iVar4 == in_ECX)) {
      FUN_00961540(iVar4);
    }
  }
  FUN_004ce200();
  FUN_004ce200();
  _param_2 = 4;
  if ((iVar3 == 0) || (_param_2 = *(int *)(iVar3 + 0xf98), _param_2 != 6)) {
    iVar3 = *(int *)(in_ECX + 0x404);
    if (iVar3 == 1) {
      FUN_00517ec0(0,0xffffffff);
      FUN_00517ec0(0xffff,0xffffffff);
      FUN_00517ec0(0xffff,0xffffffff);
      if (_param_2 == 2) {
        FUN_00517ec0(0xffff,*(undefined4 *)(in_ECX + 0x410));
        uVar5 = *(undefined4 *)(in_ECX + 0x410);
LAB_00895121:
        FUN_00517ec0(0,uVar5);
        FUN_00547d60(0x10);
        goto LAB_008952c6;
      }
      FUN_00547d60(*(undefined4 *)(in_ECX + 0x3c0));
      if (_param_2 != 3) goto LAB_008952c6;
      uVar5 = *(undefined4 *)(in_ECX + 0x410);
    }
    else {
      if (iVar3 != 2) {
        if (iVar3 != 3) {
          if (iVar3 != 4) goto LAB_008952c6;
          FUN_0088ce00(1);
          FUN_0088cf00();
          if ((_param_2 != 2) && (_param_2 != 3)) {
            if (*(char *)(param_1 + 0x9c8) == '\0') {
              FUN_00517ec0(0,0xffffffff);
              FUN_00517ec0(0xffff,0xffffffff);
              FUN_00517ec0(0xffff,0xffffffff);
              FUN_00547d60(*(undefined4 *)(in_ECX + 0x3c0));
            }
            else {
              FUN_00517ec0(0xffff,0xffffffff);
              FUN_00517ec0(0xffff,0xffffffff);
              FUN_00517ec0(0,0xffffffff);
              FUN_00547d60(*(undefined4 *)(in_ECX + 0x3c0));
            }
            goto LAB_008952c6;
          }
          goto LAB_0089529c;
        }
        FUN_0088ce00(1);
// ===== 00897480 FUN_00897480

void FUN_00897480(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int in_ECX;
  int local_14;
  
  uVar3 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_14 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_14 = 0;
  }
  uVar3 = *(uint *)(in_ECX + 0x44c) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x44c)) && (piVar1 != (int *)0x0)) {
    uVar4 = FUN_006fd750();
    cVar2 = FUN_008dc7e0(uVar4);
    if (cVar2 == '\0') {
      if (*(char *)(param_1 + 2) != '\0') {
        FUN_0088d7f0(param_1);
        return;
      }
      iVar5 = FUN_0088f0b0();
      if (iVar5 != 0) {
        uVar3 = *(uint *)(local_14 + 0x3a0);
        uVar6 = w_Ordinal_5020();
        uVar7 = w_Ordinal_5020();
        if (uVar3 < uVar7) {
          iVar5 = uVar7 - uVar3;
        }
        else {
          iVar5 = 0;
          if (uVar3 - uVar7 < uVar6) {
            uVar6 = uVar6 - (uVar3 - uVar7);
          }
          else {
            uVar6 = 0;
          }
        }
        FUN_00863070(uVar6,iVar5);
      }
      FUN_00897400(param_1);
      (**(code **)(*piVar1 + 600))(uVar4);
    }
  }
  return;
}



// ===== 008b2740 FUN_008b2740

void FUN_008b2740(void)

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



// ===== 008bc750 FUN_008bc750

void FUN_008bc750(int param_1,uint param_2,undefined4 param_3)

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
  puStack_c = &LAB_00e64488;
  local_10 = ExceptionList;
  uStack_3c = DAT_01106d90 ^ (uint)(local_2c + 0x28);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FUN_008bbaa0(param_3);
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
      uVar3 = FUN_008bc2e0(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_008bc650(uVar3,param_2,local_2c);
      local_1c = local_1c & 0xffffff00;
      FUN_008bc2e0(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
// ===== 008c74f0 FUN_008c74f0

undefined4 * FUN_008c74f0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 008cdcf0 FUN_008cdcf0

void FUN_008cdcf0(void)

{
  if (DAT_01959ea4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ea4)(1);
  }
  DAT_01959ea4 = (undefined4 *)0x0;
  return;
}



// ===== 008eac50 FUN_008eac50

void FUN_008eac50(void)

{
  if (DAT_0195a0e8 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a0e8)(1);
  }
  DAT_0195a0e8 = (undefined4 *)0x0;
  return;
}



// ===== 008ecb40 FUN_008ecb40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008ecb40(int param_1,int *param_2,float *param_3,float *param_4)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  undefined2 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  undefined1 *puVar13;
  undefined1 auStack_1f2 [18];
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float fStack_194;
  float local_18c;
  float afStack_188 [6];
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float afStack_14c [6];
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined1 local_110 [48];
  undefined1 local_e0 [60];
  float afStack_a4 [3];
  undefined1 auStack_98 [12];
  undefined1 auStack_8c [12];
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [12];
  float afStack_68 [3];
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [12];
  undefined1 local_2c [16];
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e6633c;
  local_1c = ExceptionList;
// ===== 008f2860 FUN_008f2860

void FUN_008f2860(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0xc) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 008fd950 FUN_008fd950

void FUN_008fd950(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00908530 FUN_00908530

void FUN_00908530(void)

{
  if (DAT_0195a178 != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a178)(1);
  }
  DAT_0195a178 = (undefined4 *)0x0;
  return;
}



// ===== 009134f0 FUN_009134f0

int FUN_009134f0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x44;
}



// ===== 0091a380 FUN_0091a380

undefined4 * FUN_0091a380(undefined4 *param_1,int *param_2,int *param_3)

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
      FUN_00916ce0();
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
      FUN_00917200();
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
  puVar5 = (undefined4 *)FUN_00919950(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// ===== 009238f0 FUN_009238f0

void FUN_009238f0(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  
  uVar7 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar7 * 2];
  if ((&DAT_011e8cf4)[uVar7 * 2] != *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) {
    return;
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar4 = FUN_0071ea70();
  if (iVar4 == 0) {
    return;
  }
  iVar4 = -1;
  if (*(int *)(in_ECX + 0xe0) == -1) {
    return;
  }
  iVar5 = FUN_00753660();
  if (iVar5 == 0) {
    return;
  }
  if (param_1 == 0x41) {
    cVar3 = FUN_007a9760(0xc);
    if (cVar3 != '\0') {
      iVar4 = 0;
    }
  }
  else if (param_1 == 0x42) {
    cVar3 = FUN_007a9760(0xd);
    if (cVar3 != '\0') {
      iVar4 = 1;
    }
  }
  else if ((param_1 == 0x43) && (cVar3 = FUN_007a9760(0xe), cVar3 != '\0')) {
    iVar4 = 2;
  }
  iVar1 = *(int *)(in_ECX + 0x1b8) + *(int *)(in_ECX + 0xe0) * 0x38;
  if (*(char *)(*(int *)(in_ECX + 0x1b8) + 0x34 + *(int *)(in_ECX + 0xe0) * 0x38) == '\0') {
    cVar3 = FUN_0077d040(*(undefined4 *)(iVar1 + 4));
    if (cVar3 == '\0') {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x1b8) + 0x1c + *(int *)(in_ECX + 0xe0) * 0x38);
      iVar6 = w_Ordinal_5020();
      if ((iVar6 < iVar1) ||
         (*(char *)(*(int *)(in_ECX + 0x1b8) + 0x35 + *(int *)(in_ECX + 0xe0) * 0x38) != '\0')) {
        std::bad_alloc::ctor_dtor(iVar5 + 0xf8);
        return;
      }
      FUN_0077bec0(*(undefined4 *)(*(int *)(in_ECX + 0x1b8) + *(int *)(in_ECX + 0xe0) * 0x38 + 4),1,
                   iVar1,iVar4);
      if (*(double *)(DAT_0126deec + 0x30) < *(double *)(in_ECX + 0xf0) ||
          *(double *)(DAT_0126deec + 0x30) == *(double *)(in_ECX + 0xf0)) {
        return;
      }
      std::bad_alloc::ctor_dtor(iVar5 + 0xe0);
      *(double *)(in_ECX + 0xf0) =
           (double)*(float *)(iVar5 + 200) + *(double *)(DAT_0126deec + 0x30);
      return;
    }
    if (iVar4 != -1) {
      FUN_0077bf20(iVar4,*(undefined4 *)
                          (*(int *)(in_ECX + 0x1b8) + 4 + *(int *)(in_ECX + 0xe0) * 0x38),0xffffffff
                   ,0xffffffff);
      if (*(double *)(DAT_0126deec + 0x30) < *(double *)(in_ECX + 0xf0) ||
          *(double *)(DAT_0126deec + 0x30) == *(double *)(in_ECX + 0xf0)) {
        return;
      }
      std::bad_alloc::ctor_dtor(iVar5 + 0xe8);
      *(double *)(in_ECX + 0xf0) =
// ===== 009256d0 FUN_009256d0

void FUN_009256d0(void)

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



// ===== 00936f60 FUN_00936f60

void FUN_00936f60(float *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  float fVar3;
  double dVar4;
  float fVar5;
  
  if (*(int *)(in_ECX + 0xe8) == 0) {
    if (*(int *)(in_ECX + 0x1a8) == 0) {
      return;
    }
    *(int *)(in_ECX + 0xe8) = *(int *)(in_ECX + 0x1a8);
    *(undefined4 *)(in_ECX + 0x1a4) = 0xbf800000;
    *(undefined4 *)(in_ECX + 0xe0) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x1a8) = 0;
    *(float *)(in_ECX + 0xe4) = (float)*(double *)(DAT_0126deec + 0x30);
    if ((*(int *)(in_ECX + 0xe8) == 2) || (*(int *)(in_ECX + 0xe8) == 1)) {
      FUN_00936eb0();
    }
    else {
      FUN_00936f30();
    }
  }
  if (*(double *)(DAT_0126deec + 0x30) - (double)*(float *)(in_ECX + 0xe4) <
      (double)*(float *)(in_ECX + 0x1a4)) goto LAB_00937138;
  *(int *)(in_ECX + 0xe0) = *(int *)(in_ECX + 0xe0) + 1;
  if (2 < *(int *)(in_ECX + 0xe0)) {
    iVar2 = *(int *)(in_ECX + 0x1a8);
    *(undefined4 *)(in_ECX + 0xe0) = 0;
    *(int *)(in_ECX + 0xe8) = iVar2;
    if ((iVar2 == 2) || (iVar2 == 1)) {
      FUN_00936eb0();
    }
    else {
      FUN_00936f30();
    }
    *(undefined4 *)(in_ECX + 0x1a8) = 0;
  }
  iVar2 = *(int *)(in_ECX + 0xe0);
  if (iVar2 == 0) {
    iVar2 = *(int *)(in_ECX + 0xe8);
    if (iVar2 == 1) {
      uVar1 = *(undefined4 *)(in_ECX + 400);
LAB_0093711b:
      *(undefined4 *)(in_ECX + 0x1a4) = uVar1;
    }
    else {
      if (iVar2 == 2) {
        uVar1 = *(undefined4 *)(in_ECX + 0x150);
        goto LAB_0093711b;
      }
      if (iVar2 == 3) {
        uVar1 = *(undefined4 *)(in_ECX + 0x170);
        goto LAB_0093711b;
      }
    }
    dVar4 = *(double *)(DAT_0126deec + 0x30);
  }
  else if (iVar2 == 1) {
    iVar2 = *(int *)(in_ECX + 0xe8);
    if (iVar2 == 1) {
      uVar1 = *(undefined4 *)(in_ECX + 0x198);
LAB_009370de:
      *(undefined4 *)(in_ECX + 0x1a4) = uVar1;
    }
    else {
      if (iVar2 == 2) {
        uVar1 = *(undefined4 *)(in_ECX + 0x158);
        goto LAB_009370de;
      }
      if (iVar2 == 3) {
        uVar1 = *(undefined4 *)(in_ECX + 0x178);
        goto LAB_009370de;
      }
    }
    dVar4 = *(double *)(DAT_0126deec + 0x30);
// ===== 00940320 FUN_00940320

uint FUN_00940320(void)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    FUN_00964ba0();
    iVar1 = FUN_007aba60();
    in_EAX = FUN_0071eb40();
    if ((iVar1 != 0) && (in_EAX != 0)) {
      uVar2 = FUN_008c1400();
      return uVar2;
    }
  }
  return in_EAX & 0xffffff00;
}



// ===== 0097c690 FUN_0097c690

void FUN_0097c690(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e6bbab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  local_4 = 0;
  *(undefined4 *)(in_ECX + 8) = 1;
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_2 + 4);
  }
  *(undefined4 *)(in_ECX + 0x14) = 2;
  if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_3 + 4);
  }
  *(undefined4 *)(in_ECX + 0x20) = *param_4;
  *(undefined4 *)(in_ECX + 0x24) = param_4[1];
  *(undefined4 *)(in_ECX + 0x28) = param_4[2];
  FUN_0097c4a0(param_1,param_5,param_6,param_7,param_8,param_9);
  ExceptionList = local_c;
  return;
}



// ===== 0097ca70 FUN_0097ca70

undefined4 FUN_0097ca70(int *param_1)

{
  int *in_ECX;
  
  if (((((*(char *)((int)in_ECX + 0x13) == *(char *)((int)param_1 + 0x13)) && (*in_ECX == *param_1))
       && (in_ECX[1] == param_1[1])) &&
      ((((char)in_ECX[5] == (char)param_1[5] &&
        (*(char *)((int)in_ECX + 0x15) == *(char *)((int)param_1 + 0x15))) &&
       ((*(char *)((int)in_ECX + 0x16) == *(char *)((int)param_1 + 0x16) &&
        ((in_ECX[2] == param_1[2] &&
         (*(char *)((int)in_ECX + 0x17) == *(char *)((int)param_1 + 0x17))))))))) &&
     (((char)in_ECX[6] == (char)param_1[6] &&
      (((((*(char *)((int)in_ECX + 0x19) == *(char *)((int)param_1 + 0x19) &&
          (*(char *)((int)in_ECX + 0x1a) == *(char *)((int)param_1 + 0x1a))) &&
         (in_ECX[3] == param_1[3])) &&
        ((*(char *)((int)in_ECX + 0x1b) == *(char *)((int)param_1 + 0x1b) &&
         ((char)in_ECX[4] == (char)param_1[4])))) &&
       ((*(char *)((int)in_ECX + 0x11) == *(char *)((int)param_1 + 0x11) &&
        (*(char *)((int)in_ECX + 0x12) == *(char *)((int)param_1 + 0x12))))))))) {
    return 0;
  }
  return 1;
}



// ===== 00982540 FUN_00982540

void FUN_00982540(undefined4 param_1,undefined4 param_2)

{
  FUN_009822a0(param_1,4,1,param_2);
  FUN_00982450(param_1,0);
  return;
}



// ===== 00987d80 FUN_00987d80

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00987d80(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  DWORD DVar6;
  DWORD DVar7;
  int in_ECX;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbStack_1470;
  HANDLE local_146c;
  byte *pbStack_1468;
  int local_1464;
  undefined4 *local_1460;
  int local_145c;
  undefined4 local_1458;
  byte local_1454 [5200];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&pbStack_1470;
  local_1460 = param_1;
  local_145c = in_ECX;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195aa80);
  if ((*(char *)(in_ECX + 4) != '\0') && (param_1 != (undefined4 *)0x0)) {
    local_1464 = 0;
    local_1458 = 0;
    local_146c = (HANDLE)0xffffffff;
    memset(local_1454,0,0x1450);
    *(undefined4 *)(in_ECX + 8) = 0;
    iVar3 = Ordinal_5335(0,0x19,&local_1458,&local_146c);
    if (iVar3 == 0) {
      iVar3 = Ordinal_5256(local_146c,local_1454,0x1450,&local_1464,0);
      if (iVar3 == 0) {
        CloseHandle(local_146c);
        puVar2 = local_1460;
        if (local_1464 != 0) {
          pbStack_1470 = (byte *)(local_1464 + -1);
          if (-1 < (int)pbStack_1470) {
            pbStack_1468 = local_1454 + (int)pbStack_1470 * 0xd0;
LAB_00987e80:
            uVar10 = 0;
            if (DAT_0195aac0 != 0) {
              pbVar11 = (byte *)&DAT_0195aa98;
              do {
                uVar4 = 4;
                pbVar8 = pbVar11;
                pbVar9 = pbStack_1468;
                do {
                  if (*(int *)pbVar9 != *(int *)pbVar8) goto LAB_00987eb8;
                  uVar4 = uVar4 - 4;
                  pbVar8 = pbVar8 + 4;
                  pbVar9 = pbVar9 + 4;
                } while (3 < uVar4);
                if (uVar4 == 0) {
LAB_00987f15:
                  iVar5 = 0;
                }
                else {
LAB_00987eb8:
                  iVar3 = (uint)*pbVar9 - (uint)*pbVar8;
                  if (iVar3 == 0) {
                    if (uVar4 == 1) goto LAB_00987f15;
                    iVar3 = (uint)pbVar9[1] - (uint)pbVar8[1];
                    if (iVar3 == 0) {
                      if (uVar4 == 2) goto LAB_00987f15;
                      iVar3 = (uint)pbVar9[2] - (uint)pbVar8[2];
                      if (iVar3 == 0) {
                        if ((uVar4 == 3) || (iVar3 = (uint)pbVar9[3] - (uint)pbVar8[3], iVar3 == 0))
                        goto LAB_00987f15;
                      }
                    }
// ===== 00991060 FUN_00991060

undefined4 FUN_00991060(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  if (param_2 == 0) {
    return 0;
  }
  bVar3 = false;
  iVar7 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    piVar4 = (int *)FUN_0098ca80(*(int *)(param_1 + 0x10));
    if (piVar4 != (int *)0x0) {
      piVar1 = *(int **)(param_2 + 4);
      piVar2 = *(int **)(param_2 + 8);
      piVar5 = piVar4;
      do {
        if (piVar1 != piVar2) {
          piVar6 = piVar1;
          do {
            if (*piVar6 == piVar5[3]) {
              (**(code **)(*piVar4 + 8))();
              return 1;
            }
            piVar6 = piVar6 + 1;
          } while (piVar6 != piVar2);
        }
        if ((!bVar3) && (iVar7 = piVar5[5], iVar7 != 0)) {
          bVar3 = true;
        }
        piVar5 = (int *)piVar5[4];
      } while (piVar5 != (int *)0x0);
      for (; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x14)) {
        if (piVar1 != piVar2) {
          piVar5 = piVar1;
          do {
            if (*piVar5 == *(int *)(iVar7 + 0xc)) {
              (**(code **)(*piVar4 + 8))();
              return 1;
            }
            piVar5 = piVar5 + 1;
          } while (piVar5 != piVar2);
        }
      }
      (**(code **)(*piVar4 + 8))();
    }
  }
  return 0;
}



// ===== 009926b0 FUN_009926b0

uint FUN_009926b0(int param_1)

{
  uint uVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = param_1 + 4U & 0xfffffffc;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xb));
  uVar1 = *in_ECX;
  if (in_ECX[1] < uVar1) {
    if ((int)(uVar1 - in_ECX[1]) < (int)uVar2) {
LAB_0099270a:
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xb));
      return 0;
    }
  }
  else if ((int)(in_ECX[4] - in_ECX[1]) < (int)uVar2) {
    if (((uVar1 == in_ECX[1]) || (uVar1 != in_ECX[3])) && ((int)uVar2 <= (int)(uVar1 - in_ECX[2])))
    {
      return in_ECX[2];
    }
    goto LAB_0099270a;
  }
  return in_ECX[1];
}



// ===== 00995500 FUN_00995500

undefined4 FUN_00995500(int param_1,undefined4 param_2,long param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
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
  puVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0x60);
  in_ECX[6] = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    in_ECX[5] = 0;
    in_ECX[4] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 2;
  }
  in_ECX[2] = puVar1;
  uVar3 = 0;
  if (in_ECX[5] != 0) {
    puVar2 = puVar1 + 8;
    do {
      if (puVar2 != (undefined4 *)0x18) {
        puVar2[-1] = 0;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[3] = 0xffffffff;
      }
      *puVar1 = puVar2 + 0x10;
      puVar1 = puVar1 + 0x18;
      puVar2 = puVar2 + 0x18;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  puVar1[-0x18] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// ===== 0099a0e0 FUN_0099a0e0

undefined4 FUN_0099a0e0(void)

{
  void *pvVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  pvVar1 = AK::MemoryMgr::Malloc(DAT_01106dd8,0x140);
  *(void **)(in_ECX + 8) = pvVar1;
  *(void **)(in_ECX + 0xc) = pvVar1;
  if (pvVar1 != (void *)0x0) {
    *(undefined4 *)(in_ECX + 4) = 8;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return 1;
}



// ===== 0099c140 FUN_0099c140

undefined4 FUN_0099c140(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_0099bce0();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 5 <= puVar2)) {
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



// ===== 0099dcb0 FUN_0099dcb0

void FUN_0099dcb0(void)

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



// ===== 0099ef60 FUN_0099ef60

uint FUN_0099ef60(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_0099ec30(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// ===== 009a2380 FUN_009a2380

void FUN_009a2380(int *param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = 0;
  while ((iVar1 == 0 && (uVar2 = uVar2 + 1, uVar2 < 0x1f))) {
    iVar1 = *(int *)(in_ECX + 4 + uVar2 * 4);
  }
  *param_1 = in_ECX + 4;
  param_1[1] = uVar2;
  param_1[2] = iVar1;
  param_1[3] = 0;
  return;
}



// ===== 009a58f0 FUN_009a58f0

void FUN_009a58f0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int *piVar4;
  int *local_c;
  int local_8;
  int local_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  EnterCriticalSection(lpCriticalSection);
  local_c = (int *)0x0;
  piVar3 = *(int **)(in_ECX + 0x14c);
  if (*(int **)(in_ECX + 0x14c) != (int *)0x0) {
    while (piVar4 = piVar3, piVar4[1] != param_1) {
      piVar3 = (int *)*piVar4;
      local_c = piVar4;
      if ((int *)*piVar4 == (int *)0x0) {
        LeaveCriticalSection(lpCriticalSection);
        return;
      }
    }
    if ((void *)piVar4[3] != (void *)0x0) {
      AK::MemoryMgr::Free(DAT_01106dd8,(void *)piVar4[3]);
      piVar4[3] = 0;
    }
    piVar4[4] = 0;
    piVar4[5] = 0;
    for (puVar1 = (undefined4 *)piVar4[6]; puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      iVar2 = puVar1[1];
      EnterCriticalSection(lpCriticalSection);
      if (iVar2 != 0) {
        FUN_009a48c0(iVar2);
        local_4 = param_1;
        local_8 = iVar2;
        FUN_009a3f90(&local_8);
      }
      LeaveCriticalSection(lpCriticalSection);
    }
    FUN_009a4b90();
    if (piVar4 == *(int **)(in_ECX + 0x14c)) {
      *(int *)(in_ECX + 0x14c) = *piVar4;
    }
    else {
      *local_c = *piVar4;
    }
    if (piVar4 == *(int **)(in_ECX + 0x150)) {
      *(int **)(in_ECX + 0x150) = local_c;
    }
    *piVar4 = *(int *)(in_ECX + 0x154);
    *(int **)(in_ECX + 0x154) = piVar4;
    *(int *)(in_ECX + 0x158) = *(int *)(in_ECX + 0x158) + -1;
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// ===== 009aa660 FUN_009aa660

void FUN_009aa660(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = 0;
  local_c = 0;
  local_10 = param_2;
  local_8 = param_3;
  local_4 = param_1;
  (**(code **)(*in_ECX + 0x30))(&local_14);
  return;
}



// ===== 009aaa30 FUN_009aaa30

undefined4 FUN_009aaa30(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) != 0) {
    FUN_00997520();
    FUN_009995f0(0);
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  return 1;
}



// ===== 009ac600 FUN_009ac600

undefined2 * FUN_009ac600(undefined2 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009ac62c:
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
    *(undefined2 *)(iVar1 + 4) = param_1;
    return (undefined2 *)(iVar1 + 4);
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar2 = AK::MemoryMgr::Malloc(in_ECX[7],8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = in_ECX[2];
      in_ECX[2] = puVar2;
      goto LAB_009ac62c;
    }
  }
  return (undefined2 *)0x0;
}



// ===== 009b7280 FUN_009b7280

void FUN_009b7280(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f642d0;
  if ((void *)in_ECX[0x1f] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0x1f]);
    in_ECX[0x1f] = 0;
  }
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  FUN_009c65a0();
  return;
}



// ===== 009bb410 FUN_009bb410

undefined4 FUN_009bb410(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x8c) = param_1;
  return 1;
}



// ===== 009bf3a0 FUN_009bf3a0

void FUN_009bf3a0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 100) = param_1;
  return;
}



// ===== 009c1bc0 FUN_009c1bc0

void FUN_009c1bc0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_009c1880(param_1,param_2);
  *in_ECX = &PTR_FUN_00f64784;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  in_ECX[0xf] = in_ECX[0xf] & 0xffffffe4 | 4;
  return;
}



// ===== 009c8880 FUN_009c8880

undefined4 FUN_009c8880(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *in_ECX;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106f90,(iVar1 + param_1) * 4);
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
    AK::MemoryMgr::Free(DAT_01106f90,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar2 + uVar4 * 4);
  return 1;
}



// ===== 009c8b20 FUN_009c8b20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_009c8b20(undefined4 *param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  HRESULT HVar4;
  int iVar5;
  
  bVar2 = AK::MemoryMgr::IsInitialized();
  if (!bVar2) {
    return 2;
  }
  if (AK::IAkStreamMgr::m_pStreamMgr == (IAkStreamMgr *)0x0) {
    return 2;
  }
  if (param_1 == (undefined4 *)0x0) {
    FUN_009c7ce0(&DAT_0195afc4);
  }
  else {
    _DAT_0195afc4 = *param_1;
    DAT_0195afc8 = param_1[1];
    DAT_0195afcc = param_1[2];
    DAT_0195afd0 = param_1[3];
    DAT_0195afd4 = param_1[4];
    _DAT_0195afd8 = param_1[5];
    if ((ushort)_DAT_0195afd8 < 2) {
      uVar1 = (uint)_DAT_0195afd8 >> 0x10;
      _DAT_0195afd8 = CONCAT22((short)uVar1,4);
    }
    *param_1 = _DAT_0195afc4;
    param_1[1] = DAT_0195afc8;
    param_1[2] = DAT_0195afcc;
    param_1[3] = DAT_0195afd0;
    param_1[4] = DAT_0195afd4;
    param_1[5] = _DAT_0195afd8;
  }
  iVar3 = FUN_009c7d30();
  if (iVar3 != 1) {
    return 2;
  }
  DAT_0195afe4 = 0;
  HVar4 = CoInitializeEx((LPVOID)0x0,0);
  DAT_0195aff0 = -1 < HVar4;
  if ((DAT_0195afc0 == 0) && (DAT_0195afc0 = FUN_009d2630(&DAT_0195afc4,0), DAT_0195afc0 == 0)) {
    return 2;
  }
  iVar3 = FUN_009cb8c0(0x43ab8000);
  if (iVar3 != 1) {
    return iVar3;
  }
  iVar3 = FUN_009cafc0();
  if (iVar3 != 1) {
    return iVar3;
  }
  iVar3 = FUN_009c85a0(1000,1000,DAT_01106f90);
  if (iVar3 != 1) {
    return iVar3;
  }
  DAT_0195b00c = 0;
  _DAT_0195b010 = 0;
  _DAT_0195b014 = 0;
  DAT_01106fbc = DAT_01106f90;
  _DAT_01106fac = 0;
  DAT_01106fb4 = 0;
  _DAT_01106fb0 = 0xffffffff;
  DAT_01106fb8 = 0;
  DAT_01106fa8 = 0;
  DAT_01106fa0 = 0;
  DAT_01106fa4 = 0;
  FUN_009d1210();
  iVar3 = FUN_009c7590(0xb8,DAT_01106f94);
  if (iVar3 == 0) {
    DAT_0195afdc = 0;
    return 2;
  }
  DAT_0195afdc = FUN_009c7e90();
// ===== 009cb590 FUN_009cb590

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_009cb590(void)

{
  if (DAT_0195b034 != (void *)0x0) {
    DAT_0195b038 = DAT_0195b034;
    AK::MemoryMgr::Free(DAT_01106dd8,DAT_0195b034);
    DAT_0195b034 = (void *)0x0;
    DAT_0195b038 = (void *)0x0;
    _DAT_0195b030 = 0;
  }
  if (DAT_0195b040 != (void *)0x0) {
    DAT_0195b044 = DAT_0195b040;
    AK::MemoryMgr::Free(DAT_01106dd8,DAT_0195b040);
    DAT_0195b040 = (void *)0x0;
    DAT_0195b044 = (void *)0x0;
    _DAT_0195b03c = 0;
  }
  return 1;
}



// ===== 009ccfe0 FUN_009ccfe0

void FUN_009ccfe0(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xc + (uint)*(ushort *)(in_ECX + 0x42) * 0x18) != 0) &&
     (*(int *)(in_ECX + 4) != 2)) {
    FUN_009bcca0(in_ECX + 0x84);
  }
  return;
}



// ===== 009d2750 FUN_009d2750

undefined4 FUN_009d2750(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x48) == 0) {
    return 1;
  }
  FUN_009c7fa0(*(undefined2 *)(in_ECX + 0x4c),*(int *)(in_ECX + 0x48));
  *(undefined4 *)(in_ECX + 0x58) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x60) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined2 *)(in_ECX + 0x4e) = 0;
  *(undefined2 *)(in_ECX + 0x50) = 0;
  *(undefined2 *)(in_ECX + 0x52) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 100) = 1;
  return 1;
}



// ===== 009db880 FUN_009db880

void FUN_009db880(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x70) + 0x1c))();
  *param_1 = uVar1;
  param_1[1] = *(undefined4 *)(in_ECX + 0x74);
  param_1[2] = *(undefined4 *)(in_ECX + 0x10);
  param_1[3] = *(undefined4 *)(in_ECX + 0x14);
  return;
}



// ===== 009de710 FUN_009de710

undefined1 FUN_009de710(void)

{
  int iVar1;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x14))();
  iVar1 = in_ECX[0xb];
  (**(code **)(*in_ECX + 0x18))();
  return (char)iVar1;
}



// ===== 00a06b40 FUN_00a06b40

void FUN_00a06b40(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f668cc;
  FUN_009e28c0();
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x56] = 0;
  in_ECX[0x57] = 0;
  in_ECX[0x58] = 0;
  in_ECX[0x59] = 0;
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  in_ECX[0x5c] = 0;
  in_ECX[0x5d] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0;
  in_ECX[0x61] = 0;
  in_ECX[0x62] = 0;
  in_ECX[99] = 0;
  in_ECX[100] = 0;
  in_ECX[0x65] = 0;
  in_ECX[0x66] = 0;
  in_ECX[0x67] = 0;
  in_ECX[2] = 0;
  in_ECX[1] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x52] = 0;
  return;
}



// ===== 00a115b0 FUN_00a115b0

/* WARNING: Removing unreachable block (ram,0x00a118e7) */

undefined4 FUN_00a115b0(int *param_1,float *param_2,char param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 uVar10;
  float *pfVar11;
  int in_ECX;
  uint uVar12;
  float *pfVar13;
  float *pfVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  float10 fVar20;
  float10 fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  uint local_3c;
  int local_38;
  undefined4 local_18;
  
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar4 = *(float *)(in_ECX + 0x48);
  if (param_2[3] != *(float *)(in_ECX + 0x40)) {
    fVar20 = (float10)*(int *)(in_ECX + 0x24);
    *(float *)(in_ECX + 0x40) = param_2[3];
    if (*(int *)(in_ECX + 0x24) < 0) {
      fVar20 = fVar20 + (float10)4.2949673e+09;
    }
    fVar21 = (float10)1.4426950408889634 * ((float10)-2.2 / (fVar20 * (float10)param_2[3]));
    fVar20 = ROUND(fVar21);
    fVar21 = (float10)f2xm1(fVar21 - fVar20);
    fVar20 = (float10)fscale((float10)1 + fVar21,fVar20);
    *(float *)(in_ECX + 0x44) = (float)fVar20;
  }
  fVar5 = *(float *)(in_ECX + 0x44);
  uVar7 = *(uint *)(in_ECX + 0x30);
  uVar10 = 0x2d;
  local_18 = 0x2d;
  if (param_3 != '\0') {
    uVar18 = param_1[2];
    uVar12 = param_1[1];
    if (uVar18 < uVar12) {
      uVar16 = *(int *)(in_ECX + 0x3c) + uVar18;
      if (uVar12 <= uVar16) {
        uVar16 = uVar12;
      }
      param_1[2] = uVar16;
      iVar17 = *(int *)(in_ECX + 0x3c) - (uVar16 - uVar18);
      *(int *)(in_ECX + 0x3c) = iVar17;
      if (iVar17 == 0) {
        uVar10 = 0x11;
        local_18 = 0x11;
      }
      goto LAB_00a11684;
    }
  }
  *(uint *)(in_ECX + 0x3c) = uVar7;
LAB_00a11684:
  local_3c = 0;
  if (*(int *)(in_ECX + 0x20) != 0) {
    local_38 = 0;
    do {
      pfVar13 = *(float **)(*param_1 + *(int *)(*(int *)(in_ECX + 0x28) + local_3c * 4) * 4);
// ===== 00a47510 FUN_00a47510

bool FUN_00a47510(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  float *in_ECX;
  byte bVar5;
  byte bVar6;
  
  fVar1 = ABS(in_ECX[1] - param_1[1]);
  fVar2 = ABS(in_ECX[2] - param_1[2]);
  fVar3 = ABS(in_ECX[3] - param_1[3]);
  if (param_2 < ABS(*in_ECX - *param_1)) {
    bVar6 = 0;
  }
  else {
    bVar6 = 8;
  }
  if ((NAN(fVar1) || NAN(param_2)) || fVar1 < param_2 == (fVar1 == param_2)) {
    bVar5 = 0;
  }
  else {
    bVar5 = 4;
  }
  if ((NAN(fVar2) || NAN(param_2)) || fVar2 < param_2 == (fVar2 == param_2)) {
    bVar4 = 0;
  }
  else {
    bVar4 = 2;
  }
  return (byte)(((!NAN(fVar3) && !NAN(param_2)) && fVar3 < param_2 != (fVar3 == param_2)) | bVar4 |
                bVar5 | bVar6) == 0xf;
}



// ===== 00a4cef0 FUN_00a4cef0

void FUN_00a4cef0(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  int iVar4;
  
  if (in_ECX[2] < in_ECX[1] * 2) {
    FUN_00a4dad0(in_ECX[2] * 2 + 2);
  }
  uVar1 = in_ECX[2];
  uVar3 = __allmul(param_1 >> 4 | param_2 << 0x1c,param_2 >> 4,0x9e3779b1,0);
  iVar2 = *in_ECX;
  uVar3 = uVar3 & uVar1;
  if (*(int *)(iVar2 + uVar3 * 8) != 0 || *(int *)(iVar2 + 4 + uVar3 * 8) != 0) {
    do {
      if ((*(uint *)(iVar2 + uVar3 * 8) == param_1) && (*(uint *)(iVar2 + 4 + uVar3 * 8) == param_2)
         ) break;
      uVar3 = uVar3 + 1 & uVar1;
    } while (*(int *)(iVar2 + uVar3 * 8) != 0 || *(int *)(iVar2 + 4 + uVar3 * 8) != 0);
  }
  if ((*(uint *)(iVar2 + uVar3 * 8) == param_1) && (*(uint *)(iVar2 + 4 + uVar3 * 8) == param_2)) {
    iVar4 = 0;
  }
  else {
    iVar4 = 1;
  }
  in_ECX[1] = in_ECX[1] + iVar4;
  *(uint *)(iVar2 + uVar3 * 8) = param_1;
  *(uint *)(iVar2 + 4 + uVar3 * 8) = param_2;
  iVar2 = in_ECX[2];
  iVar4 = *in_ECX;
  *(undefined4 *)(iVar4 + 8 + (iVar2 + uVar3) * 8) = param_3;
  *(undefined4 *)(iVar4 + 0xc + (iVar2 + uVar3) * 8) = param_4;
  return;
}



// ===== 00a7bd40 FUN_00a7bd40

void FUN_00a7bd40(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_4 = 0;
  local_3 = 0;
  local_14 = &LAB_00a7ad60;
  local_10 = Havok::hk_00a7ae00;
  local_c = FUN_00a7ba20;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  FUN_00a90fe0(&local_14,7,7);
  return;
}



// ===== 00a8e450 FUN_00a8e450

void FUN_00a8e450(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  int iVar3;
  uint uVar4;
  
  uVar4 = in_ECX[2] & 0x3fffffff;
  if ((int)uVar4 < param_1[1]) {
    if (-1 < in_ECX[2]) {
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(*in_ECX,uVar4 * 0xc,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar1 = FUN_00a49c70(param_1[1] * 0xc,0x15);
    *in_ECX = iVar1;
    in_ECX[2] = in_ECX[2] & 0x40000000U | param_1[1];
  }
  iVar1 = param_1[1];
  puVar2 = (undefined4 *)*in_ECX;
  in_ECX[1] = iVar1;
  if (0 < iVar1) {
    iVar3 = *param_1 - (int)puVar2;
    do {
      *puVar2 = *(undefined4 *)(iVar3 + (int)puVar2);
      puVar2[1] = *(undefined4 *)(iVar3 + 4 + (int)puVar2);
      puVar2[2] = *(undefined4 *)(iVar3 + 8 + (int)puVar2);
      puVar2 = puVar2 + 3;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}



// ===== 00a902f0 FUN_00a902f0

void FUN_00a902f0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(short *)(param_1 + 4) != 0) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  piVar1 = (int *)(in_ECX + 0xc + (param_2 + param_3 * 8) * 4);
  puVar2 = (undefined4 *)*piVar1;
  if ((*(short *)(puVar2 + 1) != 0) &&
     (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
     *(short *)((int)puVar2 + 6) == 0)) {
    (**(code **)*puVar2)(1);
  }
  *piVar1 = param_1;
  if (*(short *)(param_1 + 4) != 0) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  param_3 = param_3 + param_2 * 8;
  puVar2 = *(undefined4 **)(in_ECX + 0xc + param_3 * 4);
  if ((*(short *)(puVar2 + 1) != 0) &&
     (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
     *(short *)((int)puVar2 + 6) == 0)) {
    (**(code **)*puVar2)(1);
  }
  *(int *)(in_ECX + 0xc + param_3 * 4) = param_1;
  return;
}



// ===== 00a96af0 FUN_00a96af0

void FUN_00a96af0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined1 *puVar4;
  
  FUN_00bd9080(param_1,"filename");
  FUN_00bd9080(param_2,"animationName");
  puVar1 = (undefined4 *)FUN_00bd9120(0);
  puVar2 = (undefined4 *)FUN_00bd9120(0);
  *puVar2 = *puVar1;
  FUN_00bd9080(param_1,"continueMotionAtEnd");
  FUN_00bd9080(param_2,"flags");
  pcVar3 = (char *)FUN_00bd9140(0);
  if (*pcVar3 != '\0') {
    puVar4 = (undefined1 *)FUN_00bd9190(0);
    *puVar4 = 1;
  }
  return;
}



// ===== 00a986c0 FUN_00a986c0

void FUN_00a986c0(void)

{
  FUN_00a4d860();
  return;
}



// ===== 00a98a80 FUN_00a98a80

uint FUN_00a98a80(undefined4 param_1,int *param_2,int param_3)

{
  size_t _Size;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  puVar1 = (undefined4 *)FUN_00bd9100();
  _Size = puVar1[1];
  uVar5 = _Size + 3 & 0xfffffffc;
  iVar4 = param_2[1] + uVar5;
  if ((int)(param_2[2] & 0x3fffffffU) < iVar4) {
    iVar2 = (param_2[2] & 0x3fffffffU) * 2;
    if (iVar2 <= iVar4) {
      iVar2 = iVar4;
    }
    FUN_00a4dbe0(param_2,iVar2,1);
  }
  param_2[1] = iVar4;
  memcpy((void *)(*param_2 + param_3),(void *)*puVar1,_Size);
  piVar3 = (int *)FUN_00bd9160(0);
  *piVar3 = param_3;
  return uVar5;
}



// ===== 00a9be80 FUN_00a9be80

void FUN_00a9be80(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  
  iVar1 = param_1;
  pcVar3 = (char *)FUN_00a9fce0(&param_1,*(undefined4 *)(param_1 + 4),
                                "hkSpringDamperConstraintMotor");
  if (*pcVar3 == '\0') {
    pcVar3 = (char *)FUN_00a9fce0(&param_1,*(undefined4 *)(iVar1 + 4),"hkVelocityConstraintMotor");
    if (*pcVar3 == '\0') {
      pcVar3 = (char *)FUN_00a9fce0(&param_1,*(undefined4 *)(iVar1 + 4),"hkPositionConstraintMotor")
      ;
      pcVar6 = "TYPE_POSITION";
      if (*pcVar3 == '\0') {
        pcVar6 = "TYPE_INVALID";
      }
    }
    else {
      pcVar6 = "TYPE_VELOCITY";
    }
  }
  else {
    pcVar6 = "TYPE_SPRING_DAMPER";
  }
  uVar2 = param_2;
  puVar4 = (undefined4 *)FUN_00bd9280(param_2);
  FUN_00bd90c0(*puVar4,puVar4[1],&DAT_00fc896c);
  puVar4 = &param_1;
  FUN_00bd9210(pcVar6,puVar4);
  FUN_00a50050();
  FUN_00a511c0(pcVar6,puVar4);
  iVar1 = param_1;
  uVar7 = 0;
  FUN_00bd9080(uVar2,&DAT_00fc896c);
  puVar5 = (undefined1 *)FUN_00bd9190(uVar7);
  *puVar5 = (char)iVar1;
  return;
}



// ===== 00aa41e0 FUN_00aa41e0

void FUN_00aa41e0(ushort param_1,ushort param_2,int param_3)

{
  int in_ECX;
  
  if (((byte)param_3 & 3) < (*(byte *)(in_ECX + 9) & 3)) {
    param_1 = ~param_1;
  }
  if (param_3 < (int)(uint)*(byte *)(in_ECX + 9)) {
    param_2 = ~param_2;
  }
  *(ushort *)(in_ECX + 10) = *(ushort *)(in_ECX + 10) & 0x3fff | param_1 << 0xe;
  *(ushort *)(in_ECX + 0xc) = *(ushort *)(in_ECX + 0xc) & 0x3fff | param_2 << 0xe;
  return;
}



// ===== 00aa77f0 FUN_00aa77f0

void FUN_00aa77f0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  LPVOID pvVar4;
  int *piVar5;
  int iVar6;
  int *in_ECX;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_3c [4];
  undefined4 uVar10;
  int iVar11;
  int *local_20;
  int local_1c;
  uint local_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  if (0 < (int)param_2) {
    if (in_ECX[0x20] != 0) {
      local_20 = (int *)CONCAT31(local_20._1_3_,7);
      local_1c = param_1;
      local_18 = CONCAT22(local_18._2_2_,(short)param_2);
      FUN_00ac8ce0(&local_20);
      return;
    }
    in_ECX[0x20] = 1;
    pvVar4 = TlsGetValue(DAT_0195b8f8);
    puVar7 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar7 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar7 = "LtRemEntities";
      puVar7[3] = "StInit+CallBck";
      uVar2 = rdtsc();
      puVar7[1] = (int)uVar2;
      puVar7 = puVar7 + 4;
      *(undefined4 **)((int)pvVar4 + 4) = puVar7;
    }
    uVar10 = CONCAT31((int3)((uint)puVar7 >> 8),1);
    (**(code **)(*(int *)in_ECX[2] + 0x1c))(param_1,param_2);
    iVar11 = 0;
    piVar5 = TlsGetValue(DAT_0195b754);
    iVar6 = piVar5[8];
    uVar8 = param_2 * 4 + 0x10 & 0xfffffff0;
    uVar1 = iVar6 + uVar8;
    if ((uint)piVar5[0xb] < uVar1) {
      iVar6 = (**(code **)(*piVar5 + 0x14))(uVar8);
    }
    else {
      piVar5[8] = uVar1;
    }
    piVar5 = piStack_c + param_2;
    for (; piStack_c != piVar5; piStack_c = piStack_c + 1) {
      if (*(int *)(*piStack_c + 0x10) != 0) {
        *(int *)(iVar6 + iVar11 * 4) = *piStack_c + 0x24;
        iVar11 = iVar11 + 1;
      }
    }
    pvVar4 = TlsGetValue(DAT_0195b8f8);
    puVar7 = *(undefined4 **)((int)pvVar4 + 4);
    if (puVar7 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *puVar7 = "StBroadPhase";
      uVar2 = rdtsc();
      uStack_8 = (undefined4)uVar2;
      puVar7[1] = uStack_8;
      *(undefined4 **)((int)pvVar4 + 4) = puVar7 + 3;
    }
    uVar8 = in_ECX[0xc2];
    local_20 = (int *)0x0;
    local_1c = 0;
    local_18 = 0x80000000;
    piVar5 = TlsGetValue(DAT_0195b754);
    piStack_14 = (int *)piVar5[8];
    uVar9 = uVar8 * 8 + 0x10 & 0xfffffff0;
// ===== 00ac2680 FUN_00ac2680

void FUN_00ac2680(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  piVar1 = (int *)(in_ECX + 0x1e0);
  iVar2 = 0;
  if (*(ushort *)(in_ECX + 0x1e4) != 0) {
    piVar3 = (int *)*piVar1;
    do {
      if (*piVar3 == 0) {
        if (-1 < iVar2) {
          *(undefined4 *)(*piVar1 + iVar2 * 4) = param_1;
          return;
        }
        break;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(in_ECX + 0x1e4));
  }
  if (*(ushort *)(in_ECX + 0x1e4) == (*(ushort *)(in_ECX + 0x1e6) & 0x3fff)) {
    FUN_00bd95e0(piVar1,4);
  }
  *(undefined4 *)(*piVar1 + (uint)*(ushort *)(in_ECX + 0x1e4) * 4) = param_1;
  *(short *)(in_ECX + 0x1e4) = *(short *)(in_ECX + 0x1e4) + 1;
  return;
}



// ===== 00ac3330 FUN_00ac3330

void FUN_00ac3330(undefined4 *param_1)

{
  int *in_ECX;
  
  if (*(ushort *)(in_ECX + 1) == (*(ushort *)((int)in_ECX + 6) & 0x3fff)) {
    FUN_00bd95e0();
  }
  *(undefined4 *)(*in_ECX + (uint)*(ushort *)(in_ECX + 1) * 4) = *param_1;
  *(short *)(in_ECX + 1) = (short)in_ECX[1] + 1;
  return;
}



// ===== 00ac7020 FUN_00ac7020

void FUN_00ac7020(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xfc) = 0;
  return;
}



// ===== 00ac84d0 FUN_00ac84d0

void FUN_00ac84d0(int param_1,int param_2,int param_3,code *param_4)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 local_22;
  undefined1 uStack_21;
  undefined4 local_20;
  
  do {
    local_20 = *(undefined4 *)(param_1 + (param_2 + param_3 >> 1) * 4);
    iVar5 = param_2;
    iVar6 = param_3;
    do {
      pcVar4 = (char *)(*param_4)(&local_22,*(undefined4 *)(param_1 + iVar5 * 4),local_20);
      cVar2 = *pcVar4;
      while (cVar2 != '\0') {
        iVar1 = iVar5 * 4;
        iVar5 = iVar5 + 1;
        pcVar4 = (char *)(*param_4)(&local_22,*(undefined4 *)(param_1 + 4 + iVar1),local_20);
        cVar2 = *pcVar4;
      }
      pcVar4 = (char *)(*param_4)(&uStack_21,local_20,*(undefined4 *)(param_1 + iVar6 * 4));
      cVar2 = *pcVar4;
      while (cVar2 != '\0') {
        iVar1 = iVar6 * 4;
        iVar6 = iVar6 + -1;
        pcVar4 = (char *)(*param_4)(&uStack_21,local_20,*(undefined4 *)(param_1 + -4 + iVar1));
        cVar2 = *pcVar4;
      }
      if (iVar6 < iVar5) break;
      if (iVar6 != iVar5) {
        uVar3 = *(undefined4 *)(param_1 + iVar6 * 4);
        *(undefined4 *)(param_1 + iVar6 * 4) = *(undefined4 *)(param_1 + iVar5 * 4);
        *(undefined4 *)(param_1 + iVar5 * 4) = uVar3;
      }
      iVar6 = iVar6 + -1;
      iVar5 = iVar5 + 1;
    } while (iVar5 <= iVar6);
    if (param_2 < iVar6) {
      FUN_00ac84d0(param_1,param_2,iVar6,param_4);
    }
    if (param_3 <= iVar5) {
      return;
    }
    param_2 = iVar5;
  } while( true );
}



// ===== 00addf40 FUN_00addf40

void FUN_00addf40(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *_Dst;
  int *in_ECX;
  size_t _Size;
  
  if (in_ECX[1] < param_1) {
    iVar1 = in_ECX[1] * 2;
    if (param_1 <= iVar1) {
      param_1 = iVar1;
    }
    TlsGetValue(DAT_0195b754);
    _Dst = (void *)FUN_00a49c70(param_1 << 7,0x15);
    iVar1 = *in_ECX;
    if (iVar1 != 0) {
      if (in_ECX[4] != 0) {
        iVar2 = in_ECX[3];
        iVar3 = in_ECX[2];
        if (iVar2 < iVar3) {
          _Size = (in_ECX[1] - iVar3) * 0x80;
          memcpy(_Dst,(void *)(iVar3 * 0x80 + iVar1),_Size);
          memcpy((void *)(_Size + (int)_Dst),(void *)*in_ECX,iVar2 << 7);
        }
        else {
          memcpy(_Dst,(void *)(iVar3 * 0x80 + iVar1),in_ECX[4] << 7);
        }
      }
      in_ECX[2] = 0;
      in_ECX[3] = in_ECX[4];
    }
    iVar1 = in_ECX[1];
    if (iVar1 != 0) {
      iVar2 = *in_ECX;
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(iVar2,iVar1 << 7,0x15);
    }
    *in_ECX = (int)_Dst;
    in_ECX[1] = param_1;
  }
  return;
}



// ===== 00ae6150 FUN_00ae6150

void FUN_00ae6150(float *param_1,int param_2,int param_3,float *param_4,char param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  undefined4 *unaff_EDI;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float local_160 [5];
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float *local_134;
  float local_130;
  float local_12c;
  float local_128;
  float *local_114;
  float *local_110;
  float local_10c;
  double local_108;
  uint local_100;
  float local_fc;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  float local_d0 [12];
  double local_a0;
  double local_98;
  double local_90;
  int local_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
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
  
  uVar5 = param_2 / 3;
  local_10c = 0.0;
  local_160[3] = 0.0;
  local_160[2] = 0.0;
  local_160[1] = 0.0;
  local_160[0] = 0.0;
  TlsGetValue(DAT_0195b754);
  local_84 = FUN_00a49ed0(-(uint)((int)((ulonglong)uVar5 * 0x10 >> 0x20) != 0) |
                          (uint)((ulonglong)uVar5 * 0x10),9);
  *unaff_EDI = 0;
  unaff_EDI[1] = 0;
  unaff_EDI[2] = 0;
  local_134 = (float *)(unaff_EDI + 8);
  unaff_EDI[3] = 0;
  unaff_EDI[4] = 0;
// ===== 00af7980 FUN_00af7980

void FUN_00af7980(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,iVar1 * 4,0x15);
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = in_ECX[2] & 0xc0000000 | 0x80000000;
  return;
}



// ===== 00b055a0 FUN_00b055a0

void FUN_00b055a0(undefined1 *param_1,int param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined1 local_20 [28];
  
  if (*(byte *)(param_2 + 0x21) < 2) {
    *(undefined1 *)(param_2 + 0x23) = 0;
    *param_1 = 1;
    return;
  }
  if (*(char *)(param_2 + 0x23) == '\0') {
    FUN_00b3c140(in_ECX + 0x20,param_2 + 0x30);
    *(undefined1 *)(param_2 + 0x23) = 1;
    uVar5 = FUN_00b3f0e0(local_20);
    *(undefined4 *)(param_2 + 0x24) = uVar5;
    *param_1 = 1;
    return;
  }
  uVar1 = *(uint *)(param_2 + 0x24);
  fVar2 = (float)(int)((uVar1 & 0xff) - 0x80) * 0.00859375;
  fVar3 = (float)(int)((uVar1 >> 8 & 0xff) - 0x80) * 0.00859375;
  fVar4 = (float)(int)((uVar1 >> 0x10 & 0xff) - 0x80) * 0.00859375;
  if (*(float *)(param_2 + 0x38) *
      (fVar4 * *(float *)(in_ECX + 0x48) +
      *(float *)(in_ECX + 0x38) * fVar3 + *(float *)(in_ECX + 0x28) * fVar2) +
      *(float *)(param_2 + 0x30) *
      (fVar3 * *(float *)(in_ECX + 0x30) + fVar2 * *(float *)(in_ECX + 0x20) +
      fVar4 * *(float *)(in_ECX + 0x40)) +
      *(float *)(param_2 + 0x34) *
      (*(float *)(in_ECX + 0x44) * fVar4 +
      *(float *)(in_ECX + 0x24) * fVar2 + *(float *)(in_ECX + 0x34) * fVar3) < 0.95) {
    *param_1 = 1;
    return;
  }
  *param_1 = 0;
  return;
}



// ===== 00b10f50 FUN_00b10f50

int FUN_00b10f50(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                int param_6,int param_7,int param_8,int *param_9,int param_10)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 unaff_retaddr;
  uint local_8;
  int local_4;
  
  pbVar8 = param_1;
  local_4 = 4;
  if (param_1[2] == 4) {
    local_4 = FUN_00b10260();
    if (local_4 == 4) {
      return 5;
    }
    (**(code **)(*param_9 + 0x10))
              (*(undefined2 *)(param_1 + local_4 * 8 + 6),*(undefined4 *)(param_5 + 4));
    if (local_4 == 0) {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x10);
    }
    else {
      *(undefined4 *)(param_1 + local_4 * 8 + 4) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(param_1 + local_4 * 8 + 8) = *(undefined4 *)(param_1 + 8);
    }
    FUN_00b0e9e0();
    uVar3 = (**(code **)(*param_9 + 8))(unaff_retaddr,param_1,param_2,param_3,param_4,param_5);
    if (uVar3 == 0xffff) {
      param_1[2] = param_1[2] - 1;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x1c);
      pbVar6 = param_1 + (uint)param_1[2] * 8;
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x20);
      pbVar8 = pbVar6 + 0xc;
      for (iVar4 = (int)((param_1[1] - 1) + (uint)*param_1) >> 1; -1 < iVar4; iVar4 = iVar4 + -1) {
        pbVar6 = pbVar6 + 4;
        *(undefined4 *)pbVar6 = *(undefined4 *)pbVar8;
        pbVar8 = pbVar8 + 4;
      }
      FUN_00af7820(param_8 + 0x90);
      return 6;
    }
    *(uint *)(param_7 + 0x20) = (uint)uVar3;
    FUN_00af7820(param_7);
  }
  else {
    if ((param_10 == 0) || (*(char *)(param_6 + 9) == '\x03')) {
      uVar3 = (**(code **)(*param_9 + 8))(param_2,param_3,param_4,param_5,param_6,param_7);
      uVar5 = (uint)uVar3;
      if (uVar3 == 0xffff) {
        return 5;
      }
    }
    else {
      uVar5 = 0xffff;
    }
    uVar3 = (ushort)uVar5;
    *(uint *)(param_7 + 0x20) = uVar5;
    iVar10 = (int)((param_1[1] - 1) + (uint)*param_1) >> 1;
    iVar4 = iVar10 + (uint)param_1[2] * 2;
    pbVar6 = param_1 + iVar4 * 4 + 0xc;
    pbVar9 = param_1 + iVar4 * 4 + 4;
    for (; -1 < iVar10; iVar10 = iVar10 + -1) {
      *(undefined4 *)pbVar6 = *(undefined4 *)pbVar9;
      pbVar6 = pbVar6 + -4;
      pbVar9 = pbVar9 + -4;
    }
    bVar1 = param_1[2];
    *(undefined4 *)(param_1 + (uint)bVar1 * 8 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + (uint)bVar1 * 8 + 8) = *(undefined4 *)(param_1 + 8);
// ===== 00b115d0 FUN_00b115d0

float10 FUN_00b115d0(int param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_EAX;
  int in_ECX;
  float *unaff_ESI;
  float *unaff_EDI;
  
  fVar1 = (param_3 - *(float *)(param_1 + 0x4c)) * *(float *)(param_1 + 0x5c);
  fVar2 = 1.0 - fVar1;
  fVar3 = *unaff_ESI - (*(float *)(param_1 + 0x50) * fVar1 + fVar2 * *(float *)(param_1 + 0x40));
  fVar4 = unaff_ESI[1] - (*(float *)(param_1 + 0x54) * fVar1 + *(float *)(param_1 + 0x44) * fVar2);
  fVar5 = unaff_ESI[2] - (fVar2 * *(float *)(param_1 + 0x48) + *(float *)(param_1 + 0x58) * fVar1);
  fVar1 = *(float *)(in_ECX + 0x5c) * (param_3 - *(float *)(in_ECX + 0x4c));
  fVar2 = 1.0 - fVar1;
  fVar6 = *unaff_ESI - (fVar1 * *(float *)(in_ECX + 0x50) + fVar2 * *(float *)(in_ECX + 0x40));
  fVar7 = unaff_ESI[1] - (*(float *)(in_ECX + 0x44) * fVar2 + *(float *)(in_ECX + 0x54) * fVar1);
  fVar1 = unaff_ESI[2] - (fVar2 * *(float *)(in_ECX + 0x48) + *(float *)(in_ECX + 0x58) * fVar1);
  return (float10)(param_2[2] *
                   (((*in_EAX * fVar4 - fVar3 * in_EAX[1]) + -unaff_EDI[2]) -
                   (in_EAX[4] * fVar7 - fVar6 * in_EAX[5])) +
                  *param_2 *
                  (((fVar5 * in_EAX[1] - fVar4 * in_EAX[2]) + -*unaff_EDI) -
                  (fVar1 * in_EAX[5] - fVar7 * in_EAX[6])) +
                  param_2[1] *
                  (((fVar3 * in_EAX[2] - *in_EAX * fVar5) + -unaff_EDI[1]) -
                  (fVar6 * in_EAX[6] - in_EAX[4] * fVar1)));
}



// ===== 00b25b20 FUN_00b25b20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b25b20(float *param_1,uint *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  float local_30;
  float local_2c;
  float local_28;
  
  local_30 = *(float *)(in_ECX + 0x60) * (*param_1 + *(float *)(in_ECX + 0x40));
  local_2c = *(float *)(in_ECX + 100) * (*(float *)(in_ECX + 0x44) + param_1[1]);
  local_28 = *(float *)(in_ECX + 0x68) * (*(float *)(in_ECX + 0x48) + param_1[2]);
  if (_DAT_01164150 <= local_30) {
    local_30 = _DAT_01164150;
  }
  if (_DAT_01164154 <= local_2c) {
    local_2c = _DAT_01164154;
  }
  if (_DAT_01164158 <= local_28) {
    local_28 = _DAT_01164158;
  }
  if (local_30 <= 0.0) {
    local_30 = 0.0;
  }
  if (local_2c <= 0.0) {
    local_2c = 0.0;
  }
  if (local_28 <= 0.0) {
    local_28 = 0.0;
  }
  fVar1 = local_30 + 65536.0;
  fVar2 = local_2c + 65536.0;
  fVar3 = local_28 + 65536.0;
  local_30 = (*(float *)(in_ECX + 0x50) + param_1[4]) * *(float *)(in_ECX + 0x60);
  local_2c = *(float *)(in_ECX + 100) * (*(float *)(in_ECX + 0x54) + param_1[5]);
  local_28 = *(float *)(in_ECX + 0x68) * (*(float *)(in_ECX + 0x58) + param_1[6]);
  if (_DAT_01164150 <= local_30) {
    local_30 = _DAT_01164150;
  }
  if (_DAT_01164154 <= local_2c) {
    local_2c = _DAT_01164154;
  }
  if (_DAT_01164158 <= local_28) {
    local_28 = _DAT_01164158;
  }
  if (local_30 <= 0.0) {
    local_30 = 0.0;
  }
  if (local_2c <= 0.0) {
    local_2c = 0.0;
  }
  if (local_28 <= 0.0) {
    local_28 = 0.0;
  }
  *param_2 = (uint)fVar1 >> 7 & 0xfffe;
  param_2[1] = (uint)fVar2 >> 7 & 0xfffe;
  param_2[4] = (uint)(local_30 + 65536.0) >> 7 & 0xffff | 1;
  param_2[2] = (uint)fVar3 >> 7 & 0xfffe;
  param_2[5] = (uint)(local_2c + 65536.0) >> 7 & 0xffff | 1;
  param_2[6] = (uint)(local_28 + 65536.0) >> 7 & 0xffff | 1;
  return;
}



// ===== 00b2bca0 FUN_00b2bca0

void FUN_00b2bca0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (**(ushort **)(in_ECX + 0x14) < **(ushort **)(in_ECX + 0x10)) {
    uVar1 = *(undefined4 *)(in_ECX + 0x10);
    *(ushort **)(in_ECX + 0x10) = *(ushort **)(in_ECX + 0x14);
    *(undefined4 *)(in_ECX + 0x14) = uVar1;
  }
  if (**(ushort **)(in_ECX + 0x18) < **(ushort **)(in_ECX + 0x14)) {
    uVar1 = *(undefined4 *)(in_ECX + 0x14);
    *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x18);
    *(undefined4 *)(in_ECX + 0x18) = uVar1;
  }
  if (**(ushort **)(in_ECX + 0x14) < **(ushort **)(in_ECX + 0x10)) {
    uVar1 = *(undefined4 *)(in_ECX + 0x10);
    *(ushort **)(in_ECX + 0x10) = *(ushort **)(in_ECX + 0x14);
    *(undefined4 *)(in_ECX + 0x14) = uVar1;
  }
  return;
}



// ===== 00b4c100 FUN_00b4c100

void FUN_00b4c100(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0x80000000;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0x80000000;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0x80000000;
  in_ECX[0xc] = 0;
  return;
}



// ===== 00b4d0a0 FUN_00b4d0a0

void FUN_00b4d0a0(void)

{
  FUN_00bdb2f0();
  return;
}



// ===== 00b4f650 FUN_00b4f650

void FUN_00b4f650(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b5fe80 FUN_00b5fe80

undefined4 FUN_00b5fe80(float param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float local_b0;
  float local_ac;
  undefined1 local_90 [48];
  float local_60;
  float local_5c;
  undefined1 local_40 [60];
  
  if (((0.0 < param_2) && (param_3 < param_1)) &&
     (NAN(param_3) || param_3 < 0.0 == (param_3 == 0.0))) {
    param_3 = param_1 - param_3;
    fVar1 = param_1 * param_1 * 4.1887903 * param_1;
    fVar2 = param_3 * param_3 * param_3 * 4.1887903;
    FUN_00b5ec20();
    FUN_00b5ec20();
    FUN_00b5ec80(param_1,fVar1,&local_b0);
    FUN_00b5ec80(param_3,fVar2,&local_60);
    param_4[7] = 0.0;
    param_4[6] = 0.0;
    param_4[5] = 0.0;
    param_4[4] = 0.0;
    FUN_00504270(local_90);
    FUN_00b41b90(local_40);
    *param_4 = local_b0 - local_60;
    param_2 = param_2 / (fVar1 - fVar2);
    param_4[1] = param_2 * (local_ac - local_5c);
    FUN_00b41c00(param_2);
    return 0;
  }
  return 1;
}



// ===== 00b64480 FUN_00b64480

void FUN_00b64480(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  in_ECX[0x10] = param_1[0x10];
  in_ECX[0x11] = param_1[0x11];
  in_ECX[0x12] = param_1[0x12];
  in_ECX[0x13] = param_1[0x13];
  return;
}



// ===== 00b74c15 FUN_00b74c15

void FUN_00b74c15(void)

{
  undefined4 *in_ECX;
  
  in_ECX[0x1e] = 1;
  *in_ECX = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x21] = 0;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  return;
}



// ===== 00b76dff FUN_00b76dff

void FUN_00b76dff(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    FUN_00b973f3(in_ECX);
    if ((param_1 & 1) != 0) {
      FUN_00427720(in_ECX);
    }
  }
  else {
    FUN_009de820(in_ECX,0xc,*(undefined4 *)(in_ECX + -4),&LAB_00b74d40);
    if ((param_1 & 1) != 0) {
      FUN_00427720((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}



// ===== 00b7725a FUN_00b7725a

undefined4 FUN_00b7725a(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  FUN_00b75505(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 2)) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(param_2 + 0x1c) = param_3[1];
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b78d09 FUN_00b78d09

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b78d09(void)

{
  if ((_DAT_01987a00 & 1) == 0) {
    _DAT_01987a00 = _DAT_01987a00 | 1;
    FUN_00b85c4f(&DAT_019879ec);
    FUN_0098982e(&LAB_00f0141e);
  }
  _DAT_019879f0 = 0;
  _DAT_019879ec = 5;
  return &DAT_019879ec;
}



// ===== 00b7c73c FUN_00b7c73c

int FUN_00b7c73c(void)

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
  local_24[1] = L"XuiTabScene";
  local_24[2] = L"XuiScene";
  local_14 = &LAB_00b78330;
  local_10 = &LAB_00b78370;
  local_24[3] = (wchar_t *)&LAB_00b76387;
  local_c = FUN_00b7a7e9(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_01987228);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b7e532 FUN_00b7e532

void FUN_00b7e532(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    piVar1 = (int *)(*(int *)(param_1 + 0x20) + 0x24);
    do {
      if (*(int *)(param_1 + 0x34) < *piVar1) {
        *(int *)(param_1 + 0x34) = *piVar1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 0x11;
    } while (iVar2 < *(int *)(param_1 + 0x1c));
  }
  return;
}



// ===== 00b7fea0 FUN_00b7fea0

void FUN_00b7fea0(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x1a);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b81704 FUN_00b81704

undefined4 FUN_00b81704(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    if (param_2 == 0) {
      *(uint *)(iVar1 + 0xec) = *(uint *)(iVar1 + 0xec) & 0xfffffff7;
    }
    else {
      *(uint *)(iVar1 + 0xec) = *(uint *)(iVar1 + 0xec) | 8;
    }
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b8275b FUN_00b8275b

int FUN_00b8275b(uint param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint extraout_ECX;
  undefined4 *puVar6;
  undefined1 local_20 [8];
  int local_18;
  
  if ((3 < (byte)param_2) && ((byte)param_2 != 0xff)) {
    return -0x7ff8ffa9;
  }
  iVar2 = 0;
  if (((param_1 != 0) && (iVar2 = FUN_00b75ba6(param_1), iVar2 != 0)) && ((byte)param_2 != -1)) {
    uVar5 = 0;
    do {
      piVar3 = (int *)FUN_00b80898(uVar5);
      if ((*piVar3 == iVar2) && (extraout_ECX != (param_2 & 0xff))) {
        return -0x7ff8ffa9;
      }
      uVar5 = extraout_ECX + 1;
    } while (uVar5 < 4);
  }
  if ((byte)param_2 < 4) {
    if (iVar2 == 0) goto LAB_00b82832;
    DAT_01165e90 = 0;
    DAT_0198857c = 0;
    if (DAT_019885c4 != 0) {
      FUN_00b809bb(0);
    }
  }
  else {
    if (iVar2 == 0) goto LAB_00b82832;
    DAT_01165e90 = 1;
    param_1 = param_1 & 0xffffff00;
    puVar6 = &DAT_01988580;
    do {
      *puVar6 = 0;
      iVar4 = FUN_00b809a0(param_1);
      if (iVar4 != 0) {
        FUN_00b8275b(0,param_1);
      }
      bVar1 = (char)param_1 + 1;
      param_1 = CONCAT31(param_1._1_3_,bVar1);
      puVar6 = puVar6 + 1;
    } while (bVar1 < 4);
  }
  iVar4 = FUN_00b809cc(iVar2,&param_1);
  if (iVar4 < 0) {
    return iVar4;
  }
  if (param_1 == 0) {
    return -0x7fcfffec;
  }
LAB_00b82832:
  param_1 = FUN_00b809a0(param_2);
  if (param_1 != 0) {
    FUN_00b7fc56(iVar2,param_2);
    FUN_00b7adf4(param_1,local_20);
  }
  piVar3 = (int *)FUN_00b80898(param_2);
  *piVar3 = iVar2;
  if (iVar2 != 0) {
    FUN_00b7fc7f(param_1,param_2);
    FUN_00b7adf4(iVar2,local_20);
    if (local_18 == 0) {
      *piVar3 = 0;
      return -0x7fffbffb;
    }
  }
  return 0;
}



// ===== 00b8599a FUN_00b8599a

undefined4 FUN_00b8599a(void)

{
  undefined4 uVar1;
  short sVar2;
  byte bVar3;
  int in_stack_00000010;
  uint in_stack_00000014;
  short sStack00000018;
  undefined4 uVar4;
  
  bVar3 = (in_stack_00000014 & 1) != 0;
  if ((in_stack_00000014 & 0x10) != 0) {
    bVar3 = bVar3 | 4;
  }
  uVar1 = 2;
  if ((in_stack_00000014 & 2) != 0) {
    bVar3 = bVar3 | 2;
  }
  if ((in_stack_00000014 & 0x20) != 0) {
    bVar3 = bVar3 | 8;
  }
  if ((in_stack_00000014 & 0x40) != 0) {
    bVar3 = bVar3 | 0x10;
  }
  if ((in_stack_00000014 & 8) != 0) {
    bVar3 = bVar3 | 0x20;
  }
  if ((in_stack_00000014 & 4) != 0) {
    bVar3 = bVar3 | 0x40;
  }
  sVar2 = (short)((uint)_sStack00000018 >> 0x10);
  if (in_stack_00000010 == 0x200) {
    uVar4 = 0x33;
    uVar1 = 0;
    goto LAB_00b85a94;
  }
  if (in_stack_00000010 == 0x201) {
    uVar4 = 0x30;
  }
  else if (in_stack_00000010 == 0x202) {
    uVar4 = 0x31;
  }
  else {
    if (in_stack_00000010 != 0x203) {
      if (in_stack_00000010 == 0x204) {
        uVar4 = 0x30;
      }
      else if (in_stack_00000010 == 0x205) {
        uVar4 = 0x31;
      }
      else if (in_stack_00000010 == 0x206) {
        uVar4 = 0x32;
      }
      else {
        if (in_stack_00000010 == 0x207) {
          uVar4 = 0x30;
        }
        else if (in_stack_00000010 == 0x208) {
          uVar4 = 0x31;
        }
        else {
          if (in_stack_00000010 != 0x209) {
            if (in_stack_00000010 == 0x20b) {
              uVar4 = 0x30;
            }
            else if (in_stack_00000010 == 0x20c) {
              uVar4 = 0x31;
            }
            else {
              if (in_stack_00000010 != 0x20d) {
                if (in_stack_00000010 == 0x20a) {
                  FUN_00b856c8((int)(short)(in_stack_00000014 >> 0x10),bVar3,(int)sStack00000018,
                               (int)sVar2);
                  return 0;
                }
                return 0x80070057;
              }
              uVar4 = 0x32;
// ===== 00b86635 FUN_00b86635

void FUN_00b86635(void)

{
  if (DAT_019886a0 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
    FUN_00ba0d0b();
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  }
  return;
}



// ===== 00b86de8 FUN_00b86de8

undefined4 FUN_00b86de8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  void *pvVar3;
  
  if ((param_1 < 0) || (in_ECX[2] <= param_1)) {
    uVar2 = 0;
  }
  else {
    FUN_00b751b5();
    if (param_1 != in_ECX[2] + -1) {
      pvVar3 = (void *)(*in_ECX + param_1 * 0xc);
      memmove(pvVar3,(void *)((int)pvVar3 + 0xc),(in_ECX[2] - param_1) * 0xc - 0xc);
      pvVar3 = (void *)(in_ECX[1] + param_1 * 4);
      memmove(pvVar3,(void *)((int)pvVar3 + 4),(in_ECX[2] - param_1) * 4 - 4);
    }
    iVar1 = FUN_00427740(*in_ECX,(in_ECX[2] + -1) * 0xc);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      *in_ECX = iVar1;
    }
    iVar1 = FUN_00427740(in_ECX[1],in_ECX[2] * 4 + -4);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      in_ECX[1] = iVar1;
    }
    in_ECX[2] = in_ECX[2] + -1;
    in_ECX[3] = in_ECX[2];
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 00b88cea FUN_00b88cea

void FUN_00b88cea(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b88690(0xb,param_2);
  w_memset();
  *param_1 = param_3;
  return;
}



// ===== 00b8ab5b FUN_00b8ab5b

void FUN_00b8ab5b(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  bool bVar4;
  undefined1 local_24 [28];
  undefined4 local_8;
  
  piVar1 = *(int **)(param_2 + 0x10);
  bVar2 = false;
  if (param_3 == 0x5840) {
    iVar3 = *piVar1;
    if ((iVar3 != 0x5800) && (iVar3 != 0x5814)) {
      if (iVar3 != 0xd) {
        bVar4 = iVar3 == 0x20;
        goto LAB_00b8abac;
      }
LAB_00b8abae:
      bVar4 = ((byte)DAT_01987298 & 1) == 0;
      goto LAB_00b8abb5;
    }
  }
  else if (param_3 == 0x5841) {
    iVar3 = *piVar1;
    if ((iVar3 != 0x5801) && (iVar3 != 0x5815)) {
      bVar4 = iVar3 == 0x1b;
LAB_00b8abac:
      if (!bVar4) goto LAB_00b8abba;
      goto LAB_00b8abae;
    }
  }
  else {
    bVar4 = *piVar1 == param_3;
LAB_00b8abb5:
    if (!bVar4) goto LAB_00b8abba;
  }
  bVar2 = true;
LAB_00b8abba:
  iVar3 = FUN_00b893c3(param_1);
  if (iVar3 == 0) {
    if ((bVar2) && (*(undefined4 *)(param_2 + 8) = 1, (*(byte *)(piVar1 + 2) & 1) == 0)) {
      FUN_00b88bef((char)piVar1[3]);
      local_8 = 1;
      FUN_00b7adf4(param_1,local_24);
    }
  }
  else {
    *(undefined4 *)(param_2 + 8) = 1;
    if (bVar2) {
      FUN_00b8a327(param_1,(char)piVar1[3],1);
    }
  }
  return;
}



// ===== 00b8fd72 FUN_00b8fd72

int FUN_00b8fd72(int param_1)

{
  int in_ECX;
  
  if ((param_1 < 0) || (*(int *)(in_ECX + 8) <= param_1)) {
    param_1 = -1;
  }
  else {
    param_1 = param_1 + -1;
    if (param_1 < 0) {
      param_1 = *(int *)(in_ECX + 8) + -1;
    }
  }
  return param_1;
}



// ===== 00b90c84 FUN_00b90c84

undefined4 FUN_00b90c84(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *in_ECX;
  undefined4 *local_8;
  
  iVar4 = param_1;
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 9) {
    puVar1 = in_ECX + 1;
    *puVar1 = 0;
    local_8 = in_ECX;
    FUN_00b7556c(*in_ECX,&local_8);
    if (local_8 != (undefined4 *)0x0) {
      FUN_00b7adf4(local_8,iVar4);
      param_1 = 0;
      *(undefined4 *)(iVar4 + 8) = 1;
      FUN_00b82e9b(*in_ECX,&param_1);
      if (param_1 != 0) {
        FUN_00b813d2(param_1,L"ProgressBody",puVar1);
        FUN_00b8cbe0(*puVar1);
        FUN_00b8cb7f();
      }
    }
  }
  else if (iVar2 == 0xb) {
    *(undefined4 *)(param_1 + 8) = 1;
    **(undefined4 **)(param_1 + 0x10) = 0;
  }
  else if (iVar2 == 0x13) {
    FUN_00b90c4e(in_ECX[4]);
  }
  else if (iVar2 == 0x7d6) {
    *(undefined4 *)(param_1 + 8) = 1;
    FUN_00b8cb7f();
  }
  else if (((iVar2 == 0x7df) && (piVar3 = *(int **)(param_1 + 0x10), *piVar3 == 0)) &&
          (piVar3[1] == 1)) {
    piVar3[3] = (int)(in_ECX + 5);
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 0;
}



// ===== 00b91645 FUN_00b91645

void FUN_00b91645(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  DWORD DVar4;
  undefined4 *puVar5;
  undefined4 *in_ECX;
  int iVar6;
  
  if (((*(byte *)(in_ECX + 0x25) & 4) == 0) || ((float)in_ECX[0x2a] == 0.0)) {
    in_ECX[0x27] = (float)in_ECX[0x2a] + (float)in_ECX[0x27];
  }
  else {
    DVar4 = GetTickCount();
    iVar6 = DVar4 - in_ECX[0x2e];
    if (DVar4 < (uint)in_ECX[0x2e]) {
      fVar1 = (float)(iVar6 + -1);
      if (iVar6 + -1 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      if (33.333332 < fVar1) goto LAB_00b916a8;
    }
    else {
      fVar1 = (float)iVar6;
      if (iVar6 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      if (33.333332 < fVar1) {
LAB_00b916a8:
        fVar1 = 33.333332;
      }
    }
    in_ECX[0x2e] = DVar4;
    in_ECX[0x27] = (fVar1 / 1000.0) * (float)in_ECX[0x2a] + (float)in_ECX[0x27];
  }
  if ((float)in_ECX[0x2a] <= 0.0) {
    if ((float)in_ECX[0x2a] < 0.0) {
      if ((float)in_ECX[0x27] <= (float)in_ECX[0x28]) {
        in_ECX[0x27] = in_ECX[0x28];
        in_ECX[0x2a] = 0;
        FUN_00b8551d(*in_ECX,0xaabbccdd);
        *(undefined1 *)(in_ECX + 0x2f) = 0;
        cVar3 = FUN_00b8d04e();
        in_ECX[0xb] = (uint)(cVar3 == '\0');
        puVar5 = in_ECX + 9;
        goto LAB_00b917c9;
      }
      goto LAB_00b917d5;
    }
  }
  else {
    fVar1 = (float)in_ECX[0x27];
    fVar2 = (float)in_ECX[0x28];
    if ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) {
      in_ECX[0x27] = in_ECX[0x28];
      in_ECX[0x2a] = 0;
      FUN_00b8551d(*in_ECX,0xaabbccdd);
      *(undefined1 *)(in_ECX + 0x2f) = 0;
      cVar3 = FUN_00b8d079();
      in_ECX[0xf] = (uint)(cVar3 == '\0');
      puVar5 = in_ECX + 0xd;
LAB_00b917c9:
      FUN_00b8cf90(puVar5);
    }
LAB_00b917d5:
    FUN_00b911f3();
  }
  if ((*(byte *)(in_ECX + 0x25) & 4) == 0) {
    return;
  }
  if ((float)in_ECX[0x2a] == 0.0) {
    return;
  }
  if ((float)in_ECX[0x2a] <= 0.0) {
    if (0.0 <= (float)in_ECX[0x2a]) {
      return;
    }
// ===== 00b9222e FUN_00b9222e

void FUN_00b9222e(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  undefined4 local_c;
  int local_8;
  
  iVar2 = *(int *)(in_ECX + 8);
  iVar4 = 0;
  local_8 = 0;
  if (0 < iVar2) {
    do {
      puVar3 = *(undefined4 **)(in_ECX + 4);
      puVar1 = (undefined4 *)(iVar4 + (int)puVar3);
      if (local_8 < iVar2 + -1) {
        puVar3 = puVar1 + 7;
      }
      local_c = param_1;
      local_30 = *puVar1;
      local_2c = puVar1[1];
      local_28 = puVar1[2];
      local_24 = puVar1[3];
      local_20 = puVar1[4];
      local_1c = puVar1[5];
      local_18 = *puVar3;
      local_14 = puVar3[1];
      FUN_00b8f55c(&local_30,local_10);
      local_8 = local_8 + 1;
      iVar4 = iVar4 + 0x1c;
    } while (local_8 < iVar2);
  }
  return;
}



// ===== 00b9c877 FUN_00b9c877

uint FUN_00b9c877(uint param_1)

{
  uint uVar1;
  int iVar2;
  BOOL BVar3;
  int in_ECX;
  uint uVar4;
  WORD WVar5;
  uint local_c;
  int local_8;
  
  local_8 = in_ECX;
  iVar2 = FUN_00b9b9b6(&local_8);
  if (-1 < iVar2) {
    uVar1 = *(uint *)(in_ECX + 0x20);
    uVar4 = param_1;
    if ((int)uVar1 <= (int)param_1) {
      uVar4 = uVar1;
    }
    WVar5 = 0xffff;
    if ((int)uVar4 < (int)uVar1) {
      do {
        local_c = (uint)*(ushort *)(local_8 + uVar4 * 2);
        BVar3 = GetStringTypeW(4,(LPCWSTR)&local_c,1,(LPWORD)&param_1);
        if (BVar3 == 0) {
          uVar4 = uVar4 + 1;
          break;
        }
        param_1 = param_1 & 0x7fff;
        if ((WVar5 != 0xffff) && ((WORD)param_1 != WVar5)) break;
        uVar4 = uVar4 + 1;
        if ((WORD)param_1 == 0x100) break;
        WVar5 = (WORD)param_1;
      } while ((int)uVar4 < *(int *)(in_ECX + 0x20));
    }
    param_1 = uVar4;
  }
  return param_1;
}



// ===== 00b9c9d4 FUN_00b9c9d4

void FUN_00b9c9d4(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  float local_18;
  float local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(in_ECX + 0x2c) == 0) {
    return;
  }
  piVar1 = (int *)(in_ECX + 0x84);
  if (*(int *)(in_ECX + 0xac) <= *piVar1) {
    *piVar1 = *(int *)(in_ECX + 0xac) + -1;
  }
  if (*piVar1 < 0) {
    *piVar1 = 0;
  }
  iVar2 = FUN_00b9c64e(*(undefined4 *)(in_ECX + 0x98),&local_8,&local_c);
  if (iVar2 == 0) {
    if (param_1 != 0) {
      if ((*(byte *)(in_ECX + 0x28) & 2) == 0) {
        FUN_00b9c978(*(undefined4 *)(in_ECX + 0x98));
      }
      else {
        uVar3 = FUN_00b9b416(*(undefined4 *)(in_ECX + 0x98),0);
        FUN_00b9b57e(uVar3);
      }
      iVar2 = FUN_00b9c64e(*(undefined4 *)(in_ECX + 0x98),&local_8,&local_c);
      if (iVar2 != 0) goto LAB_00b9ca6c;
    }
    FUN_00b9b623(0);
  }
  else {
LAB_00b9ca6c:
    FUN_00b9b623(1);
    local_18 = (float)local_8;
    local_14 = (float)local_c;
    local_10 = 0;
    FUN_00b81239(*(undefined4 *)(in_ECX + 0x2c),&local_18);
  }
  FUN_00b9c7ee();
  return;
}



// ===== 00b9cbc9 FUN_00b9cbc9

int FUN_00b9cbc9(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_ECX;
  int iVar5;
  int local_8;
  
  piVar2 = *(int **)(param_1 + 0x10);
  if (*piVar2 != 0) {
    return -0x7fcfffdf;
  }
  if (piVar2[1] == 1) {
    *(undefined4 *)(param_1 + 8) = 1;
    if (*(short *)(in_ECX + 0x3d) == 0) {
      uVar3 = FUN_00b85b7a(*in_ECX);
      FUN_00b9c020(uVar3);
    }
    piVar2[3] = (int)(in_ECX + 0x3d);
    return 0;
  }
  if (piVar2[1] != 0) {
    return -0x7fcfffde;
  }
  *(undefined4 *)(param_1 + 8) = 1;
  if (piVar2[5] == 0) {
    iVar4 = FUN_00b9b87d(piVar2 + 3);
    return iVar4;
  }
  iVar4 = FUN_00b9b9b6(&param_1);
  if (iVar4 < 0) {
    return iVar4;
  }
  piVar2[3] = param_1 + in_ECX[0x1a] * 2;
  if (in_ECX[0x1b] != 0) {
    iVar4 = 0;
    if (0 < (int)in_ECX[0x29]) {
      iVar5 = 0;
      do {
        *(int *)(in_ECX[0x2a] + iVar5) = *(int *)(in_ECX[0x2a] + iVar5) - in_ECX[0x1a];
        piVar1 = (int *)(iVar5 + 4 + in_ECX[0x2a]);
        *piVar1 = *piVar1 - in_ECX[0x1a];
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0x10;
      } while (iVar4 < (int)in_ECX[0x29]);
    }
    in_ECX[0x1b] = 0;
  }
  if (in_ECX[0x1c] != 0) {
    iVar4 = 0;
    if (0 < (int)in_ECX[0x35]) {
      iVar5 = 0;
      do {
        *(int *)(in_ECX[0x34] + iVar5) = *(int *)(in_ECX[0x34] + iVar5) - in_ECX[0x1a];
        piVar1 = (int *)(iVar5 + 4 + in_ECX[0x34]);
        *piVar1 = *piVar1 - in_ECX[0x1a];
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0x10;
      } while (iVar4 < (int)in_ECX[0x35]);
    }
    in_ECX[0x1c] = 0;
  }
  if (in_ECX[0x2f] == 0) {
    if ((int)in_ECX[0x29] < 1) goto LAB_00b9cd95;
    uVar3 = FUN_00b9ca9f(1);
    *(undefined4 *)(in_ECX[0x2a] + 8) = uVar3;
    uVar3 = FUN_00b9b645(0);
    *(undefined4 *)(in_ECX[0x2a] + 0xc) = uVar3;
    piVar2[8] = in_ECX[0x29];
    iVar4 = in_ECX[0x2a];
  }
  else {
    if ((int)in_ECX[0x33] < 1) goto LAB_00b9cd95;
    local_8 = 0;
    param_1 = 0;
    do {
// ===== 00b9d03d FUN_00b9d03d

undefined4 FUN_00b9d03d(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) & 0xfffffffd;
  }
  else {
    *(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) | 2;
  }
  FUN_00b9be07();
  return 0;
}



// ===== 00ba154e FUN_00ba154e

undefined4 FUN_00ba154e(wchar_t *param_1,undefined4 *param_2,int *param_3)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  int iVar4;
  wchar_t *pwVar5;
  int iVar6;
  
  pwVar5 = param_1;
  pwVar3 = wcschr(param_1,L',');
  if (pwVar3 == (wchar_t *)0x0) {
    return 0;
  }
  iVar6 = (int)pwVar3 - (int)pwVar5 >> 1;
  if (*pwVar5 == L'@') {
    iVar4 = FUN_00ba1495(pwVar5 + 1,0,iVar6 + -2,&param_1);
    if (iVar4 == 0) {
      return 0;
    }
    if ((int)param_1 < 0) {
      return 0;
    }
    if ((wchar_t *)0x3f < param_1) {
      return 0;
    }
    param_1 = *(wchar_t **)(&DAT_01988a90 + (int)param_1 * 4);
  }
  else {
    iVar4 = FUN_00ba1495(pwVar5,0,iVar6 + -1,&param_1);
    if (iVar4 == 0) {
      return 0;
    }
  }
  pwVar1 = pwVar5 + 1;
  do {
    wVar2 = *pwVar5;
    pwVar5 = pwVar5 + 1;
  } while (wVar2 != L'\0');
  iVar6 = FUN_00ba14ef(pwVar3 + 1,((int)pwVar5 - (int)pwVar1 >> 1) - iVar6);
  *param_3 = iVar6;
  if (iVar6 == 0) {
    return 0;
  }
  *param_2 = param_1;
  return 1;
}



// ===== 00ba1b14 FUN_00ba1b14

void FUN_00ba1b14(void)

{
  FUN_00ba1a86(0x7d7);
  w_memset();
  return;
}



// ===== 00ba46f7 FUN_00ba46f7

void FUN_00ba46f7(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00babe84();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00ba4f86 FUN_00ba4f86

undefined4 FUN_00ba4f86(int param_1)

{
  int in_ECX;
  
  if ((param_1 != *(int *)(in_ECX + 0xd0)) &&
     (*(int *)(in_ECX + 0xd0) = param_1, 0 < *(int *)(in_ECX + 0xc4))) {
    FUN_00ba3821();
  }
  return 0;
}



// ===== 00ba750a FUN_00ba750a

void FUN_00ba750a(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int in_ECX;
  
  if (param_1 != 0) {
    piVar2 = *(int **)(param_1 + 0x20);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined2 *)(param_1 + 0x2c) = 0;
      *(undefined1 *)(param_1 + 0x1c) = 0;
    }
    puVar1 = (uint *)(in_ECX + 0x324);
    if (*puVar1 < 100) {
      *(int *)(in_ECX + 0x194 + *puVar1 * 4) = param_1;
      *puVar1 = *puVar1 + 1;
    }
    else {
      FUN_00427720(param_1);
    }
  }
  return;
}



// ===== 00ba97be FUN_00ba97be

undefined4 FUN_00ba97be(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  uVar1 = 0;
  if ((short)param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else if (param_2 == 0) {
    FUN_00ba9291(param_1);
  }
  else {
    uVar1 = FUN_00ba91ae(param_1,param_2,param_3);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  return uVar1;
}



// ===== 00ba9b73 FUN_00ba9b73

void FUN_00ba9b73(void)

{
  FUN_00ba9b12(0);
  return;
}



// ===== 00baceae FUN_00baceae

undefined4 FUN_00baceae(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x113) == '\0') {
    uVar1 = 1;
  }
  else {
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 2;
    uVar1 = 7;
  }
  return uVar1;
}



// ===== 00bb21b5 FUN_00bb21b5

undefined4 FUN_00bb21b5(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)(param_1 + 8);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00bb3ea0(param_1);
      FUN_00bb496d(param_1 + 0x130);
      FUN_00bb1d35();
      FUN_00427720(param_1);
    }
  }
  return 0;
}



// ===== 00bbafcc FUN_00bbafcc

undefined4 FUN_00bbafcc(uint param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *local_14;
  byte *local_10;
  uint local_c;
  byte *local_8;
  
  piVar5 = param_6;
  iVar4 = param_5;
  local_8 = (byte *)*param_6;
  local_c = param_6[1];
  local_10 = *(byte **)(param_5 + 0x34);
  uVar12 = *(uint *)(param_5 + 0x1c);
  if (local_10 < *(byte **)(param_5 + 0x30)) {
    local_14 = *(byte **)(param_5 + 0x30) + (-1 - (int)local_10);
  }
  else {
    local_14 = (byte *)(*(int *)(param_5 + 0x2c) - (int)local_10);
  }
  uVar8 = *(uint *)(&DAT_00ff5810 + param_1 * 4);
  uVar2 = *(uint *)(&DAT_00ff5810 + param_2 * 4);
  param_1 = *(uint *)(param_5 + 0x20);
  do {
    for (; uVar12 < 0x14; uVar12 = uVar12 + 8) {
      local_c = local_c - 1;
      param_1 = param_1 | (uint)*local_8 << ((byte)uVar12 & 0x1f);
      local_8 = local_8 + 1;
    }
    pbVar7 = (byte *)(param_3 + (uVar8 & param_1) * 8);
    bVar1 = *pbVar7;
LAB_00bbb071:
    param_6 = (int *)(uint)bVar1;
    if (param_6 != (int *)0x0) {
      param_1 = param_1 >> (pbVar7[1] & 0x1f);
      uVar12 = uVar12 - pbVar7[1];
      if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) == 0) break;
        if ((bVar1 & 0x20) == 0) {
          piVar5[6] = (int)"invalid literal/length code";
          uVar8 = piVar5[1] - local_c;
          if (uVar12 >> 3 < piVar5[1] - local_c) {
            uVar8 = uVar12 >> 3;
          }
          *(uint *)(iVar4 + 0x20) = param_1;
          *(uint *)(iVar4 + 0x1c) = uVar12 + uVar8 * -8;
          piVar5[1] = uVar8 + local_c;
          iVar3 = *piVar5;
          *piVar5 = (int)local_8 - uVar8;
          piVar5[2] = piVar5[2] + (((int)local_8 - uVar8) - iVar3);
          *(byte **)(iVar4 + 0x34) = local_10;
          return 0xfffffffd;
        }
        uVar8 = piVar5[1] - local_c;
        if (uVar12 >> 3 < piVar5[1] - local_c) {
          uVar8 = uVar12 >> 3;
        }
        param_6 = (int *)0x1;
      }
      else {
        uVar9 = (uint)param_6 & 0xf;
        uVar10 = (*(uint *)(&DAT_00ff5810 + uVar9 * 4) & param_1) + *(int *)(pbVar7 + 4);
        param_1 = param_1 >> (sbyte)uVar9;
        for (uVar12 = uVar12 - uVar9; uVar12 < 0xf; uVar12 = uVar12 + 8) {
          local_c = local_c - 1;
          param_1 = param_1 | (uint)*local_8 << ((byte)uVar12 & 0x1f);
          local_8 = local_8 + 1;
// ===== 00bc2da0 FUN_00bc2da0

undefined4 FUN_00bc2da0(uint param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (param_1 != *(uint *)(in_ECX + 0x14)) {
    if ((int)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x10),DAT_011e86d8);
    }
    iVar1 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)param_1 * 4),&DAT_011e86e0);
    if (*(int *)(in_ECX + 0x10) != 0) {
      uVar2 = *(uint *)(in_ECX + 0x14);
      if ((int)param_1 < (int)*(uint *)(in_ECX + 0x14)) {
        uVar2 = param_1;
      }
      while (uVar2 != 0) {
        *(undefined4 *)(iVar1 + (uVar2 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x10) + -4 + uVar2 * 4);
        uVar2 = uVar2 - 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x10),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x10) = iVar1;
    *(uint *)(in_ECX + 0x14) = param_1;
  }
  if (param_1 != *(uint *)(in_ECX + 0x1c)) {
    if ((int)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x18),DAT_011e86d8);
    }
    iVar1 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)param_1 * 4),&DAT_011e86e0);
    if (*(int *)(in_ECX + 0x18) != 0) {
      uVar2 = *(uint *)(in_ECX + 0x1c);
      if ((int)param_1 < (int)*(uint *)(in_ECX + 0x1c)) {
        uVar2 = param_1;
      }
      while (uVar2 != 0) {
        *(undefined4 *)(iVar1 + (uVar2 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x18) + -4 + uVar2 * 4);
        uVar2 = uVar2 - 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x18),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x18) = iVar1;
    *(uint *)(in_ECX + 0x1c) = param_1;
  }
  uVar2 = 0;
  *(uint *)(in_ECX + 0x20) = param_1;
  if (param_1 != 0) {
    do {
      *(uint *)(*(int *)(in_ECX + 0x10) + uVar2 * 4) = uVar2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(in_ECX + 0x20));
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}



// ===== 00bcc770 FUN_00bcc770

void FUN_00bcc770(void)

{
  int *in_ECX;
  undefined1 local_20 [32];
  
  if (in_ECX[1] != 0) {
    (**(code **)(*in_ECX + 0xc))(0,local_20);
    (**(code **)(*in_ECX + 8))();
  }
  (**(code **)(*DAT_0127967c + 0xe4))(in_ECX[1]);
  in_ECX[1] = 0;
  return;
}



// ===== 00bd6390 FUN_00bd6390

void FUN_00bd6390(void)

{
  FUN_00bd5cf0();
  return;
}



// ===== 00bd9900 FUN_00bd9900

void FUN_00bd9900(void)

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



// ===== 00bf3cb0 FUN_00bf3cb0

void FUN_00bf3cb0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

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
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  float *local_3a4;
  int local_334;
  
  uVar18 = (uint)*(ushort *)(param_4 + 2);
  iVar1 = uVar18 * 0x130 + 0x20 + param_4;
  iVar20 = uVar18 * 0x120 + 0x20 + param_4;
  *(undefined4 *)(iVar20 + -4) = 0;
  iVar22 = uVar18 * 0x90 + 0x10 + param_4;
  *(undefined4 *)(iVar20 + -8) = 0;
  *(undefined4 *)(iVar20 + -0xc) = 0;
  *(undefined4 *)(iVar20 + -0x10) = 0;
  local_334 = 0;
  if (uVar18 != 0) {
    pfVar23 = (float *)(param_4 + 0x58);
    pfVar24 = (float *)(iVar22 + 0x50);
    pfVar25 = (float *)(iVar20 + -8);
    local_3a4 = (float *)(param_4 + 0x10);
    do {
      iVar19 = *(int *)(iVar1 + local_334 * 4) + param_3;
      iVar21 = *(int *)(iVar1 + 4 + local_334 * 4) + param_3;
      fVar8 = *(float *)(param_4 + 8) * *(float *)(param_1 + 0x40);
      fVar2 = *(float *)(param_4 + 0xc);
      fVar9 = *(float *)(param_4 + 8) * *(float *)(param_1 + 0x40);
      fVar3 = *(float *)(param_4 + 0xc);
      fVar10 = *(float *)(param_4 + 8) * *(float *)(param_1 + 0x40);
      fVar4 = *(float *)(param_4 + 0xc);
      fVar5 = pfVar25[-2];
      fVar6 = pfVar25[-1];
      fVar7 = *pfVar25;
      fVar2 = (*(float *)(param_4 + 8) * pfVar23[-0xf] -
              ((pfVar23[-9] * *(float *)(iVar21 + 0x54) + pfVar23[-0xd] * *(float *)(iVar19 + 0x54)
               + pfVar23[-0x11] * (*(float *)(iVar19 + 0x44) - *(float *)(iVar21 + 0x44))) * fVar8 +
               (pfVar23[-9] * (*(float *)(iVar21 + 0x24) - *(float *)(iVar21 + 0x54)) +
                pfVar23[-0xd] * (*(float *)(iVar19 + 0x24) - *(float *)(iVar19 + 0x54)) +
               pfVar23[-0x11] *
               ((*(float *)(iVar19 + 0x14) - *(float *)(iVar19 + 0x44)) -
               (*(float *)(iVar21 + 0x14) - *(float *)(iVar21 + 0x44)))) * fVar2 +
               fVar8 * (pfVar23[-10] * *(float *)(iVar21 + 0x50) +
                        pfVar23[-0xe] * *(float *)(iVar19 + 0x50) +
                       *local_3a4 * (*(float *)(iVar19 + 0x40) - *(float *)(iVar21 + 0x40))) +
               fVar2 * (pfVar23[-10] * (*(float *)(iVar21 + 0x20) - *(float *)(iVar21 + 0x50)) +
                        pfVar23[-0xe] * (*(float *)(iVar19 + 0x20) - *(float *)(iVar19 + 0x50)) +
                       *local_3a4 *
                       ((*(float *)(iVar19 + 0x10) - *(float *)(iVar19 + 0x40)) -
                       (*(float *)(iVar21 + 0x10) - *(float *)(iVar21 + 0x40)))) +
              fVar8 * (pfVar23[-8] * *(float *)(iVar21 + 0x58) +
                       pfVar23[-0xc] * *(float *)(iVar19 + 0x58) +
                      pfVar23[-0x10] * (*(float *)(iVar19 + 0x48) - *(float *)(iVar21 + 0x48))) +
              fVar2 * (pfVar23[-8] * (*(float *)(iVar21 + 0x28) - *(float *)(iVar21 + 0x58)) +
                       pfVar23[-0xc] * (*(float *)(iVar19 + 0x28) - *(float *)(iVar19 + 0x58)) +
                      pfVar23[-0x10] *
// ===== 00c21450 FUN_00c21450

void FUN_00c21450(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
    if (*(int *)(in_ECX + 8) != 0) {
      FUN_00aa7ea0(in_ECX,*(int *)(in_ECX + 0x1c));
    }
    FUN_00ac1820();
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  FUN_00ac1810();
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_00aa58b0(in_ECX,*(undefined4 *)(in_ECX + 0x1c));
  }
  return;
}



// ===== 00c21be0 FUN_00c21be0

void FUN_00c21be0(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int local_4c;
  int local_48;
  int local_44;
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
  
  local_4c = param_2;
  pfVar3 = (float *)(param_1 + 0x18);
  local_44 = 2;
  do {
    local_48 = 2;
    iVar2 = param_3;
    pfVar4 = pfVar3;
    do {
      FUN_00b41c70(&local_40,local_4c,iVar2);
      pfVar1 = pfVar4 + -6;
      FUN_00b41c70(pfVar1,local_4c + 0x30,iVar2 + 0x60);
      iVar2 = iVar2 + 0x30;
      pfVar3 = pfVar4 + 0xc;
      local_48 = local_48 + -1;
      *pfVar1 = *pfVar1 + local_40;
      pfVar4[-5] = local_3c + pfVar4[-5];
      pfVar4[-4] = pfVar4[-4] + local_38;
      pfVar4[-3] = pfVar4[-3] + local_34;
      pfVar4[-2] = pfVar4[-2] + local_30;
      pfVar4[-1] = pfVar4[-1] + local_2c;
      *pfVar4 = *pfVar4 + local_28;
      pfVar4[1] = local_24 + pfVar4[1];
      pfVar4[2] = local_20 + pfVar4[2];
      pfVar4[3] = local_1c + pfVar4[3];
      pfVar4[4] = pfVar4[4] + local_18;
      pfVar4[5] = pfVar4[5] + local_14;
      pfVar4 = pfVar3;
    } while (local_48 != 0);
    local_4c = local_4c + 0x60;
    local_44 = local_44 + -1;
  } while (local_44 != 0);
  return;
}




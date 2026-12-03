// ===== 00401ff0 FUN_00401ff0

void FUN_00401ff0(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// ===== 00402c80 FUN_00402c80

LONG FUN_00402c80(void)

{
  LONG LVar1;
  int in_ECX;
  
  LVar1 = InterlockedDecrement((LONG *)(in_ECX + 0xc));
  if (LVar1 == 0) {
    TestNode::vf07();
    LVar1 = 0;
  }
  return LVar1;
}



// ===== 0040de60 FUN_0040de60

void FUN_0040de60(byte param_1)

{
  undefined4 in_ECX;
  
  CStatsList::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0040dee0 FUN_0040dee0

void FUN_0040dee0(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e18b8);
}



// ===== 0040e740 FUN_0040e740

void FUN_0040e740(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e18b8);
}



// ===== 0041f230 FUN_0041f230

void FUN_0041f230(void)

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



// ===== 004203b0 FUN_004203b0

uint FUN_004203b0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiButton";
  local_30 = 0xf0b5dc00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x41c9900041f5a0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 004223a0 FUN_004223a0

void FUN_004223a0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  uint uVar2;
  
  if (*(uint *)(in_ECX + 8) <= *(int *)(in_ECX + 0x10) + 1U) {
    FUN_0041ffb0(1);
  }
  uVar2 = *(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10);
  if (*(uint *)(in_ECX + 8) <= uVar2) {
    uVar2 = uVar2 - *(uint *)(in_ECX + 8);
  }
  if (*(int *)(*(int *)(in_ECX + 4) + uVar2 * 4) == 0) {
    uVar1 = std::bad_alloc::ctor_dtor(1,0);
    *(undefined4 *)(*(int *)(in_ECX + 4) + uVar2 * 4) = uVar1;
  }
  if (*(int *)(*(int *)(in_ECX + 4) + uVar2 * 4) != 0) {
    sr::XUICommand::ctor_dtor(param_1);
  }
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return;
}



// ===== 00422760 FUN_00422760

void FUN_00422760(undefined4 param_1,undefined4 param_2)

{
  FUN_004202d0(param_1,param_2);
  return;
}



// ===== 00427300 FUN_00427300

void FUN_00427300(void)

{
  FUN_00427240();
  w_memset();
  return;
}



// ===== 00427e30 FUN_00427e30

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



// ===== 00429a30 FUN_00429a30

void FUN_00429a30(undefined4 *param_1,undefined4 param_2)

{
  FUN_00429870();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00435250 FUN_00435250

void FUN_00435250(undefined4 *param_1,undefined4 param_2)

{
  FUN_004350f0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00438c00 FUN_00438c00

void FUN_00438c00(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// ===== 0043d1a0 FUN_0043d1a0

void FUN_0043d1a0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0043d090();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0043d250 FUN_0043d250

void FUN_0043d250(undefined4 *param_1,undefined4 param_2)

{
  FUN_0043d090();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0044ee90 FUN_0044ee90

void FUN_0044ee90(void)

{
  wchar_t *_Dst;
  LONG LVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_b6 [2];
  wchar_t *local_ac;
  int local_a8;
  int local_a4;
  uint local_a0;
  int local_9c;
  int *local_98;
  int local_94;
  int local_90;
  undefined4 *local_8c;
  int local_88;
  int local_84;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  puStack_48 = &LAB_00e2ca90;
  local_4c = ExceptionList;
  ExceptionList = &local_4c;
  local_ac = (wchar_t *)0x0;
  local_a8 = 0;
  iVar5 = (int)*(float *)(in_ECX + 0xb4) % 0x3c;
  local_44 = 1;
  local_90 = in_ECX;
  if (iVar5 < 0) {
    uVar8 = CONCAT44(&DAT_00f0d35c,*(undefined4 *)(in_ECX + 0x68));
  }
  else {
    FUN_00412400(&local_ac,L"%d:%02d",(int)(*(float *)(in_ECX + 0xb4) / 60.0),iVar5,
                 DAT_01106d90 ^ (uint)(auStack_b6 + -10));
    uVar8 = CONCAT44(local_ac,*(undefined4 *)(in_ECX + 0x68));
  }
  FUN_00b81a47(uVar8);
  local_98 = (int *)(in_ECX + 0x88);
  local_8c = (undefined4 *)(in_ECX + 0x58);
  local_88 = in_ECX + 0xa4;
  local_9c = 0;
  local_a4 = 0;
  do {
    iVar7 = local_88;
    iVar5 = local_a4;
    if ((local_ac != (wchar_t *)0x0) &&
       (LVar1 = InterlockedDecrement((LONG *)(local_ac + -2)), LVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_ac + -2,DAT_011e86d8);
    }
    local_ac = *(wchar_t **)(iVar7 + -4);
    if (local_ac != (wchar_t *)0x0) {
      InterlockedIncrement((LONG *)(local_ac + -2));
    }
    thunk_FUN_00402130();
    FUN_00488ab0(&local_a8);
    thunk_FUN_00402130();
    FUN_00b81a47(*local_8c,local_ac);
    local_a0 = (uint)(*(int *)(in_ECX + 0xb0) != local_9c);
    if (*(int *)(in_ECX + 0x60 + local_a0 * 4) != 0) {
      FUN_0044ed90();
      iVar7 = 0;
      do {
        uVar2 = FUN_0044eb70();
        FUN_00b82f00(uVar2,*(undefined4 *)((int)&PTR_u_CorpDefault_010f0464 + iVar5),
                     *(undefined4 *)((int)&PTR_u_CorpDefault_010f0464 + iVar5),
                     *(undefined4 *)((int)&PTR_u_EndCorpDefault_010f0468 + iVar5));
        iVar7 = iVar7 + 1;
      } while (iVar7 < 0x10);
      local_84 = *local_98;
// ===== 00457810 FUN_00457810

void FUN_00457810(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  uVar1 = param_1[1];
  if ((int)uVar1 < 1) {
    return;
  }
  iVar2 = *param_1;
  in_ECX[1] = uVar1;
  iVar4 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 8),&DAT_011e86e0);
  *in_ECX = iVar4;
  iVar4 = 0;
  if (0 < in_ECX[1]) {
    do {
      iVar3 = *in_ECX;
      *(undefined4 *)(iVar3 + iVar4 * 8) = *(undefined4 *)(iVar2 + iVar4 * 8);
      *(undefined4 *)(iVar3 + 4 + iVar4 * 8) = *(undefined4 *)(iVar2 + 4 + iVar4 * 8);
      iVar4 = iVar4 + 1;
    } while (iVar4 < in_ECX[1]);
  }
  return;
}



// ===== 00458fd0 FUN_00458fd0

undefined4
FUN_00458fd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2cd48;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_00458120(param_1,param_2,param_3,param_4,param_5);
  if (param_6 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680();
  }
  ExceptionList = local_c;
  return param_1;
}



// ===== 0045c350 FUN_0045c350

void FUN_0045c350(void)

{
  int iVar1;
  int in_ECX;
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  iVar1 = *(int *)(in_ECX + 0x88);
  if (iVar1 != 0) {
    FUN_0045c230(local_18,*(undefined4 *)(in_ECX + 0x54));
    FUN_00b7adf4(iVar1,local_14);
  }
  return;
}



// ===== 0045ecb0 FUN_0045ecb0

void FUN_0045ecb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0045e980(param_1,param_2,param_3,param_4,0,0);
  return;
}



// ===== 0045f7f0 FUN_0045f7f0

void FUN_0045f7f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0045f6a0(&local_18);
  puVar2 = local_14;
  local_18 = param_2;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// ===== 00461c10 FUN_00461c10

void FUN_00461c10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00462070 FUN_00462070

void FUN_00462070(void)

{
  FUN_00461b50();
  return;
}



// ===== 00463870 FUN_00463870

void FUN_00463870(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00461e70(param_1,param_2,param_3);
  return;
}



// ===== 00465590 FUN_00465590

void FUN_00465590(undefined4 *param_1,int *param_2)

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
  if (*(char *)((int)puVar5[1] + 0x21) == '\0') {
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
    } while (*(char *)((int)puVar4 + 0x21) == '\0');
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
    FUN_00461b50();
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



// ===== 00465c20 FUN_00465c20

void FUN_00465c20(char param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  bool bVar6;
  undefined1 uStack_52;
  bool local_51;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined1 local_3c [4];
  undefined1 local_38 [8];
  undefined1 local_30 [36];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d480;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
    iVar5 = *(int *)(DAT_01279fd8 + 0x20);
    local_48 = iVar5;
    if (param_1 == '\0') {
      FUN_0074b320(in_ECX + 0x54,DAT_01106d90 ^ (uint)(local_3c + -0x28));
    }
    else {
      FUN_0074b650(in_ECX + 0x54);
    }
    *(undefined1 *)(in_ECX + 0x1e4) = 0;
    param_1 = false;
    local_51 = false;
    FUN_004259c0(*(undefined4 *)(*(int *)(in_ECX + 0x1d4) + 4));
    *(int *)(*(int *)(in_ECX + 0x1d4) + 4) = *(int *)(in_ECX + 0x1d4);
    *(undefined4 *)(in_ECX + 0x1d8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 0x1d4) = *(undefined4 *)(in_ECX + 0x1d4);
    *(int *)(*(int *)(in_ECX + 0x1d4) + 8) = *(int *)(in_ECX + 0x1d4);
    local_44 = 0;
    if (0 < *(int *)(in_ECX + 0x11c + iVar5 * 8)) {
      do {
        iVar1 = *(int *)(in_ECX + 0x118 + iVar5 * 8);
        local_50 = *(int *)(iVar1 + 4 + local_44 * 8);
        local_4c = *(int *)(iVar1 + local_44 * 8);
        if ((((((local_50 != 0x54) && (local_50 != 0x55)) && (local_50 != 0x51)) &&
             ((local_50 != 0x52 && (local_50 != 0x5b)))) &&
            ((local_50 != 0x53 && (local_50 != 0x25)))) &&
           ((((local_4c != 0x1a && (0x19 < local_4c)) && (local_4c < 0xba)) || (local_4c == 0xc))))
        {
          if (local_50 == 0x1a) {
            *(undefined1 *)(in_ECX + 0x1e4) = 1;
LAB_00465d4c:
            param_1 = false;
          }
          else {
            if (local_50 == 0x4b) {
              local_50 = 0x1a;
              goto LAB_00465d4c;
            }
            if (local_50 != 7) goto LAB_00465d4c;
            uVar2 = (uint)(byte)param_1;
            param_1 = !(bool)param_1;
            local_50 = uVar2 * 2 + 0x27;
          }
          bVar6 = local_50 == 8;
          if (bVar6) {
            local_50 = (uint)!local_51 * 2 + 0x26;
          }
          local_51 = bVar6 && !local_51;
          if (local_50 == 0x4d) {
            local_50 = 0x18;
          }
// ===== 0046d9e0 FUN_0046d9e0

bool FUN_0046d9e0(void)

{
  int in_ECX;
  
  return 0 < *(int *)(in_ECX + 0xc);
}



// ===== 0047bea0 FUN_0047bea0

int FUN_0047bea0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_01268e2c + 1;
  bVar2 = DAT_01268e2c == 0;
  DAT_01268e2c = iVar1;
  if (bVar2) {
    std::bad_alloc::ctor_dtor();
    FUN_0048b700(param_1,param_2);
    FUN_00474e00();
    FUN_0047af70();
    FUN_004894c0();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    FUN_00489260();
  }
  return DAT_01268e2c;
}



// ===== 004846b0 FUN_004846b0

void FUN_004846b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  FUN_0047b680(in_ECX);
  uVar2 = *(undefined4 *)(iVar1 + 0x18);
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 0x10000;
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  return;
}



// ===== 00484ec0 FUN_00484ec0

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00484ec0(char param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  int aiStack_3c [5];
  size_t asStack_28 [3];
  
  uVar5 = DAT_01106d90 ^ (uint)(asStack_28 + 9);
  if (param_1 == '\0') {
    puVar6 = (undefined4 *)(in_ECX + 0x118);
  }
  else {
    puVar6 = (undefined4 *)(in_ECX + 0x128);
  }
  iVar2 = puVar6[1];
  iVar1 = iVar2 * 0x20 + param_3;
  asStack_28[2] = 0x484f00;
  iVar4 = -iVar1;
  *(int *)((int)asStack_28 + iVar4 + 8) = param_3;
  *(undefined4 *)((int)asStack_28 + iVar4 + 4) = param_2;
  *(int *)((int)asStack_28 + iVar4) = (int)asStack_28 + iVar4 + 0xc;
  *(undefined4 *)((int)aiStack_3c + iVar4 + 0x10) = 0x484f0d;
  memcpy(*(void **)((int)asStack_28 + iVar4),*(void **)((int)asStack_28 + iVar4 + 4),
         *(size_t *)((int)asStack_28 + iVar4 + 8));
  uVar3 = *puVar6;
  *(int *)((int)aiStack_3c + iVar4 + 0x10) = iVar2 * 0x20;
  *(undefined4 *)((int)aiStack_3c + iVar4 + 0xc) = uVar3;
  *(int *)((int)aiStack_3c + iVar4 + 8) = (int)asStack_28 + param_3 + iVar4 + 0xc;
  *(undefined4 *)((int)aiStack_3c + iVar4 + 4) = 0x484f1d;
  memcpy(*(void **)((int)aiStack_3c + iVar4 + 8),*(void **)((int)aiStack_3c + iVar4 + 0xc),
         *(size_t *)((int)aiStack_3c + iVar4 + 0x10));
  *(undefined4 *)((int)aiStack_3c + iVar4 + 4) = param_4;
  *(int *)((int)aiStack_3c + iVar4) = iVar1;
  *(int *)(auStack_40 + iVar4) = (int)asStack_28 + iVar4 + 0xc;
  *(undefined4 *)(auStack_40 + iVar4 + -4) = 0x484f2b;
  FUN_00487660();
  __security_check_cookie(uVar5 ^ (uint)(asStack_28 + 9));
  return;
}



// ===== 00489100 FUN_00489100

void FUN_00489100(void)

{
  int iVar1;
  uint uVar2;
  uint Comperand;
  uint uVar3;
  int *in_ECX;
  bool bVar4;
  
  iVar1 = *in_ECX;
  uVar2 = *(uint *)(iVar1 + 4);
  Comperand = *(uint *)(&DAT_0126e4cc + (uVar2 & 0xfff) * 8);
  do {
    if ((int)Comperand < 0) {
      return;
    }
    uVar3 = InterlockedCompareExchange
                      ((LONG *)(&DAT_0126e4cc + (uVar2 & 0xfff) * 8),Comperand | 0x80000000,
                       Comperand);
    bVar4 = uVar3 != Comperand;
    Comperand = uVar3;
  } while (bVar4);
  if (*(undefined4 **)(iVar1 + 8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(iVar1 + 8))(1);
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  return;
}



// ===== 00489260 FUN_00489260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00489260(void)

{
  int iVar1;
  int iVar2;
  
  _DAT_0126e4c8 = 0;
  _DAT_0126e4cc = 0;
  DAT_010f1044 = 1;
  iVar2 = 1;
  do {
    iVar1 = iVar2 + 1;
    *(int *)(&DAT_0126e4c8 + iVar2 * 8) = iVar1;
    *(int *)(&DAT_0126e4cc + iVar2 * 8) = iVar1 >> 0x1f;
    iVar2 = iVar1;
  } while (iVar1 < 0xffb);
  DAT_010f1048 = 0xffb;
  DAT_012764a0 = 0;
  DAT_012764a4 = 0;
  return;
}



// ===== 0048f530 FUN_0048f530

int FUN_0048f530(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_01276908 + 1;
  bVar2 = DAT_01276908 == 0;
  DAT_01276908 = iVar1;
  if (bVar2) {
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
  }
  return DAT_01276908;
}



// ===== 00490e10 FUN_00490e10

void FUN_00490e10(void)

{
  int in_ECX;
  
  FUN_00490ab0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00492fd0 FUN_00492fd0

undefined4 FUN_00492fd0(undefined4 param_1)

{
  void **ppvVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ff78;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  local_10 = 0;
  iVar4 = *(int *)(in_ECX + 0x2c);
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  while( true ) {
    ExceptionList = ppvVar1;
    if (iVar4 == 0) {
      FUN_00489070(uVar2);
      ExceptionList = local_c;
      return param_1;
    }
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
    if (local_10 != 0) break;
    local_4 = 0xffffffff;
    FUN_00489250();
    iVar4 = *(int *)(in_ECX + 0x2c);
    ppvVar1 = ExceptionList;
  }
  FUN_00489210(&local_10);
  local_4 = 0xffffffff;
  FUN_00489250();
  ExceptionList = local_c;
  return param_1;
}



// ===== 0049c200 FUN_0049c200

void FUN_0049c200(void)

{
  int in_ECX;
  
  FUN_0049bac0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 004a37f0 FUN_004a37f0

void FUN_004a37f0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// ===== 004a8c00 FUN_004a8c00

void FUN_004a8c00(void)

{
  if (DAT_012779e0 != (undefined4 *)0x0) {
    (**(code **)*DAT_012779e0)(1);
  }
  DAT_012779e0 = (undefined4 *)0x0;
  return;
}



// ===== 004ab5b0 FUN_004ab5b0

undefined4 FUN_004ab5b0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// ===== 004af720 FUN_004af720

undefined4 FUN_004af720(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 100) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 100) + 0x34);
}



// ===== 004b4cc0 FUN_004b4cc0

void FUN_004b4cc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6,undefined1 param_7)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  *in_ECX = param_1;
  in_ECX[3] = param_4;
  in_ECX[4] = param_5;
  *(undefined1 *)(in_ECX + 5) = param_6;
  *(undefined1 *)((int)in_ECX + 0x15) = param_7;
  return;
}



// ===== 004ba020 FUN_004ba020

undefined4 * FUN_004ba020(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) == 0) {
    puVar5 = (undefined4 *)FUN_004b9d40();
    puVar5[2] = 0;
    puVar5[7] = 0;
    puVar5[1] = 0;
    *puVar5 = param_1;
    *(undefined4 **)(in_ECX + 0x24) = puVar5;
    *(undefined4 **)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x20) * 4) = puVar5;
    return *(undefined4 **)(in_ECX + 0x24);
  }
  puVar5 = (undefined4 *)FUN_004b9d40();
  *puVar5 = param_1;
  puVar5[2] = 0;
  puVar5[7] = 0;
  puVar5[1] = 0;
  iVar2 = *(int *)(in_ECX + 0x24);
  iVar3 = *(int *)(iVar2 + 0xc);
  iVar1 = iVar3 + 1;
  if (*(int *)(iVar2 + 0x10) < iVar1) {
    *(int *)(iVar2 + 0x10) = iVar1;
  }
  if (*(int *)(iVar2 + 0x18) < iVar1) {
    iVar1 = *(int *)(iVar2 + 0xc);
    uVar4 = *(uint *)(iVar2 + 0x10);
    if (uVar4 != *(uint *)(iVar2 + 0x18)) {
      if ((int)uVar4 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(iVar2 + 0x14),DAT_011e86d8);
      }
      iVar6 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar4 * 4),&DAT_011e86e0);
      if (*(int *)(iVar2 + 0x14) != 0) {
        iVar3 = *(int *)(iVar2 + 0x18);
        if (iVar1 < *(int *)(iVar2 + 0x18)) {
          iVar3 = iVar1;
        }
        while (iVar3 != 0) {
          *(undefined4 *)(iVar6 + (iVar3 + -1) * 4) =
               *(undefined4 *)(*(int *)(iVar2 + 0x14) + -4 + iVar3 * 4);
          iVar3 = iVar3 + -1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(iVar2 + 0x14),DAT_011e86d8);
      }
      *(int *)(iVar2 + 0x14) = iVar6;
      *(uint *)(iVar2 + 0x18) = uVar4;
    }
  }
  *(int *)(iVar2 + 0xc) = iVar3 + 1;
  *(undefined4 **)(*(int *)(*(int *)(in_ECX + 0x24) + 0x14) + iVar3 * 4) = puVar5;
  puVar5[2] = *(undefined4 *)(in_ECX + 0x24);
  *(undefined4 **)(in_ECX + 0x24) = puVar5;
  return puVar5;
}



// ===== 004bebe0 FUN_004bebe0

void FUN_004bebe0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_3[1];
  *param_1 = *param_2 * *param_3;
  fVar2 = param_3[2];
  param_1[1] = param_2[1] * fVar1;
  fVar1 = param_3[3];
  param_1[2] = param_2[2] * fVar2;
  param_1[3] = param_2[3] * fVar1;
  return;
}



// ===== 004ce200 FUN_004ce200

undefined4 FUN_004ce200(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 004d3d30 FUN_004d3d30

void FUN_004d3d30(int param_1)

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



// ===== 004d49f0 FUN_004d49f0

void FUN_004d49f0(int param_1)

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



// ===== 004d9d10 FUN_004d9d10

void FUN_004d9d10(uint param_1)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  HANDLE pvVar4;
  undefined4 *in_ECX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e336f6;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  local_4 = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 7));
  in_ECX[4] = 0;
  in_ECX[3] = 0;
  in_ECX[6] = 0;
  in_ECX[5] = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  if (param_1 != in_ECX[2]) {
    if ((int)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[1],DAT_011e86d8);
    }
    pvVar2 = (void *)std::bad_alloc::ctor_dtor
                               (-(uint)((int)((ulonglong)param_1 * 0x40 >> 0x20) != 0) |
                                (uint)((ulonglong)param_1 * 0x40),&DAT_011e86e0,uVar1);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar2,0x40,param_1,(_func_void_ptr_void_ptr *)&LAB_004d9b40);
    }
    if (in_ECX[1] != 0) {
      uVar1 = in_ECX[2];
      if ((int)param_1 < (int)in_ECX[2]) {
        uVar1 = param_1;
      }
      if (uVar1 != 0) {
        puVar5 = (undefined4 *)(uVar1 * 0x40 + 0x14 + (int)pvVar2);
        do {
          puVar6 = puVar5 + -0x10;
          iVar3 = in_ECX[1] + (-0x14 - (int)pvVar2);
          puVar5[-0x15] = *(undefined4 *)(iVar3 + (int)puVar6);
          uVar1 = uVar1 - 1;
          puVar5[-0x14] = *(undefined4 *)((int)puVar6 + iVar3 + 4);
          puVar5[-0x13] = *(undefined4 *)((int)puVar6 + iVar3 + 8);
          puVar5[-0x12] = *(undefined4 *)((int)puVar6 + iVar3 + 0xc);
          puVar5[-0x11] = *(undefined4 *)((int)puVar6 + iVar3 + 0x10);
          *puVar6 = *(undefined4 *)((int)puVar6 + iVar3 + 0x14);
          puVar5[-0xf] = *(undefined4 *)((int)puVar6 + iVar3 + 0x18);
          puVar5[-0xe] = *(undefined4 *)((int)puVar6 + iVar3 + 0x1c);
          puVar5[-0xd] = *(undefined4 *)((int)puVar6 + iVar3 + 0x20);
          puVar5[-0xc] = *(undefined4 *)((int)puVar6 + iVar3 + 0x24);
          puVar5[-0xb] = *(undefined4 *)((int)puVar6 + iVar3 + 0x28);
          puVar5[-10] = *(undefined4 *)((int)puVar6 + iVar3 + 0x2c);
          puVar5[-9] = *(undefined4 *)((int)puVar6 + iVar3 + 0x30);
          puVar5[-8] = *(undefined4 *)((int)puVar6 + iVar3 + 0x34);
          puVar5 = puVar6;
        } while (uVar1 != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[1],DAT_011e86d8);
    }
    in_ECX[1] = pvVar2;
    in_ECX[2] = param_1;
  }
  in_ECX[0xe] = 0;
  pvVar4 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *in_ECX = pvVar4;
// ===== 004dda30 FUN_004dda30

void FUN_004dda30(void)

{
  FUN_004db340();
  return;
}



// ===== 004e0b90 FUN_004e0b90

void FUN_004e0b90(void)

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



// ===== 004e2820 FUN_004e2820

void FUN_004e2820(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  ulong uVar3;
  uint in_stack_00000010;
  void *in_stack_00000014;
  undefined4 local_414;
  wchar_t local_410 [511];
  undefined2 local_12;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = DAT_01279030;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33a1b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_414;
  ExceptionList = &local_c;
  iVar2 = FUN_004e5080(DAT_01106d90 ^ (uint)(local_410 + -10));
  if (iVar2 != 0) {
    w__vsnwprintf_s(local_410,0x1ff,L"Play_%s",iVar2);
    local_12 = 0;
    uVar3 = AK::SoundEngine::PostEvent
                      (local_410,in_stack_00000010,1,FUN_004e2820,in_stack_00000014,
                       (AkCustomParamType *)0x0);
    if (uVar3 != 0) {
      FUN_004e5240(iVar2,in_stack_00000010);
      goto LAB_004e2901;
    }
  }
  if (in_stack_00000010 < *(uint *)(iVar1 + 0x8c)) {
    FUN_004e0eb0(in_stack_00000010);
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(iVar1 + 0xbc);
  local_414 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  FUN_004e1420(in_stack_00000014);
  LeaveCriticalSection(lpCriticalSection);
LAB_004e2901:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_414);
  return;
}



// ===== 004e5080 FUN_004e5080

undefined4 FUN_004e5080(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x1c);
  if (iVar1 < *(int *)(in_ECX + 0x14)) {
    uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0x18) + iVar1 * 4);
    *(int *)(in_ECX + 0x1c) = iVar1 + 1;
    return uVar2;
  }
  return 0;
}



// ===== 004e9420 FUN_004e9420

void FUN_004e9420(void)

{
  FUN_004e9150();
  return;
}



// ===== 004e9650 FUN_004e9650

void FUN_004e9650(void)

{
  int in_ECX;
  
  FUN_004e9530(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 004ea380 FUN_004ea380

void FUN_004ea380(undefined4 *param_1,int *param_2)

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
    FUN_004e90f0();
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



// ===== 004ec8d0 FUN_004ec8d0

uint FUN_004ec8d0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  piVar2 = (int *)**(int **)(in_ECX + 4);
  while( true ) {
    piVar1 = piVar2;
    if (piVar1 == *(int **)(in_ECX + 4)) {
      return (uint)piVar1 & 0xffffff00;
    }
    iVar3 = (&DAT_011e8cf0)[(piVar1[2] & 0xffffU) * 2];
    if ((&DAT_011e8cf4)[(piVar1[2] & 0xffffU) * 2] != piVar1[2]) {
      iVar3 = 0;
    }
    if (iVar3 == param_1) break;
    if (iVar3 == 0) {
      piVar2 = (int *)*piVar1;
      if (piVar1 != *(int **)(in_ECX + 4)) {
        *(int **)piVar1[1] = (int *)*piVar1;
        *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piVar1,DAT_011e86d8);
      }
    }
    else {
      piVar2 = (int *)*piVar1;
    }
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}



// ===== 004ec980 FUN_004ec980

int FUN_004ec980(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  int local_c;
  
  piVar1 = *(int **)(in_ECX + 4);
  piVar2 = (int *)*piVar1;
  local_c = 0;
  if (piVar2 == piVar1) {
    return 0;
  }
  do {
    if (((&DAT_011e8cf4)[(piVar2[2] & 0xffffU) * 2] == piVar2[2]) &&
       ((&DAT_011e8cf0)[(piVar2[2] & 0xffffU) * 2] != 0)) {
      local_c = local_c + 1;
      piVar3 = (int *)*piVar2;
    }
    else {
      piVar3 = (int *)*piVar2;
      if (piVar2 != *(int **)(in_ECX + 4)) {
        *(int **)piVar2[1] = piVar3;
        *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piVar2,DAT_011e86d8);
      }
    }
    piVar2 = piVar3;
  } while (piVar3 != piVar1);
  return local_c;
}



// ===== 004ee9c0 FUN_004ee9c0

void FUN_004ee9c0(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  iVar2 = FUN_004ee7c0(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 004f0e90 FUN_004f0e90

void FUN_004f0e90(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_012790a4);
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_004f0550(*(undefined4 *)(in_ECX + 8),1,param_1);
  }
  else {
    puVar2 = *(undefined4 **)(in_ECX + 8);
    *puVar2 = *param_1;
    *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x004f0eef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_012790a4);
  return;
}



// ===== 004f1530 FUN_004f1530

undefined4 FUN_004f1530(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 004f31b0 FUN_004f31b0

void FUN_004f31b0(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStackY_b4 [128];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e34a24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = *(uint *)(in_ECX + 0x9c) & 0xffff;
  local_4 = 6;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x9c)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x1c))
              (DAT_01106d90 ^ (uint)(auStackY_b4 + 0x88));
  }
  uVar1 = *(uint *)(in_ECX + 0x98) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x98)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x1c))();
  }
  FUN_00481030();
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xec));
  InterlockedIncrement((LONG *)(in_ECX + 0x104));
  local_4._0_1_ = 7;
  FUN_004f2f80();
  DAT_012790c4 = 0;
  InterlockedDecrement((LONG *)(in_ECX + 0x104));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xec));
  local_4._0_1_ = 5;
  FUN_00480fc0();
  local_4._0_1_ = 4;
  FUN_00480fc0();
  local_4._0_1_ = 3;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xec));
  FUN_00480fc0();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xbc));
  local_4._0_1_ = 1;
  FUN_00480fc0();
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00480fc0();
  local_4 = 0xffffffff;
  Adept::Entity::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// ===== 004f7cd0 FUN_004f7cd0

void FUN_004f7cd0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  int iVar2;
  int in_ECX;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e34eae;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xf0);
  local_4 = 5;
  EnterCriticalSection(lpCriticalSection);
  iVar2 = FUN_004f7a60(uVar1);
  while (iVar2 != 0) {
    LeaveCriticalSection(lpCriticalSection);
    if (*(int **)(iVar2 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(iVar2 + 0xc) + 0x1c))();
    }
    EnterCriticalSection(lpCriticalSection);
    iVar2 = FUN_004f7a60();
  }
  LeaveCriticalSection(lpCriticalSection);
  FUN_00481030();
  local_4._0_1_ = 4;
  FUN_00480fc0();
  local_4._0_1_ = 3;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xf0));
  FUN_00480fc0();
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_00480fc0();
  if (*(int *)(in_ECX + 200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 200),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0xc0) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0xc0),DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  FUN_005455d0();
  ExceptionList = local_c;
  return;
}



// ===== 00501420 FUN_00501420

void FUN_00501420(int param_1)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  iVar3 = *in_ECX;
  uVar1 = in_ECX[1];
  if (uVar1 == in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  iVar2 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 0x40 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 0x40),&DAT_011e86e0);
  if (in_ECX[2] == 0) {
    in_ECX[2] = iVar2;
    in_ECX[3] = uVar1;
    *in_ECX = param_1;
    return;
  }
  if (in_ECX[3] <= iVar3) {
    iVar3 = in_ECX[3];
  }
  if (iVar3 != 0) {
    iVar2 = iVar3 << 6;
    do {
      iVar2 = iVar2 + -0x40;
      iVar3 = iVar3 + -1;
      FUN_004ce960(in_ECX[2] + iVar2);
    } while (iVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[2],DAT_011e86d8);
}



// ===== 00513690 FUN_00513690

void FUN_00513690(float *param_1,int param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  int in_ECX;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 *puVar7;
  
  pfVar6 = param_1;
  pfVar4 = *(float **)(in_ECX + 0x240);
  puVar7 = *(undefined4 **)(in_ECX + 0x248);
  pfVar2 = (float *)(param_2 + (int)param_1);
  pfVar5 = param_1 + 0x20;
  pfVar3 = pfVar4 + *(int *)(in_ECX + 0x244) * 0xc;
  if (pfVar5 < pfVar2) {
    pfVar5 = param_1 + 0x40;
  }
  param_1 = pfVar4 + 0x20;
  if (param_1 < pfVar3) {
    param_1 = pfVar4 + 0x40;
  }
  if (0 < param_3) {
    do {
      if (pfVar5 < pfVar2) {
        pfVar5 = pfVar5 + 0x20;
      }
      if (param_1 < pfVar3) {
        param_1 = param_1 + 0x20;
      }
      pfVar1 = (float *)*puVar7;
      *pfVar6 = *pfVar4 * *pfVar1 + pfVar1[3] * pfVar4[1] + pfVar1[6] * pfVar4[2];
      pfVar6[3] = pfVar1[3] * pfVar4[4] + *pfVar1 * pfVar4[3] + pfVar4[5] * pfVar1[6];
      pfVar6[6] = pfVar1[3] * pfVar4[7] + *pfVar1 * pfVar4[6] + pfVar4[8] * pfVar1[6];
      pfVar6[9] = pfVar1[3] * pfVar4[10] + *pfVar1 * pfVar4[9] + pfVar4[0xb] * pfVar1[6] + pfVar1[9]
      ;
      pfVar6[1] = *pfVar4 * pfVar1[1] + pfVar4[1] * pfVar1[4] + pfVar1[7] * pfVar4[2];
      pfVar6[4] = pfVar1[4] * pfVar4[4] + pfVar1[1] * pfVar4[3] + pfVar4[5] * pfVar1[7];
      pfVar6[7] = pfVar1[4] * pfVar4[7] + pfVar1[1] * pfVar4[6] + pfVar4[8] * pfVar1[7];
      pfVar6[10] = pfVar1[4] * pfVar4[10] + pfVar1[1] * pfVar4[9] + pfVar4[0xb] * pfVar1[7] +
                   pfVar1[10];
      pfVar6[2] = pfVar4[1] * pfVar1[5] + pfVar1[2] * *pfVar4 + pfVar1[8] * pfVar4[2];
      pfVar6[5] = pfVar1[5] * pfVar4[4] + pfVar1[2] * pfVar4[3] + pfVar4[5] * pfVar1[8];
      pfVar6[8] = pfVar1[5] * pfVar4[7] + pfVar1[2] * pfVar4[6] + pfVar4[8] * pfVar1[8];
      pfVar6[0xb] = pfVar1[5] * pfVar4[10] + pfVar1[2] * pfVar4[9] + pfVar4[0xb] * pfVar1[8] +
                    pfVar1[0xb];
      pfVar4 = pfVar4 + 0xc;
      puVar7 = puVar7 + 1;
      pfVar6 = pfVar6 + 0xc;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



// ===== 00525680 FUN_00525680

void FUN_00525680(void)

{
  if (DAT_012793f0 != (undefined4 *)0x0) {
    (**(code **)*DAT_012793f0)(1);
  }
  DAT_012793f0 = (undefined4 *)0x0;
  return;
}



// ===== 0052f030 FUN_0052f030

int FUN_0052f030(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(DAT_01279618 + 0x14) != in_ECX) {
    do {
      iVar1 = FUN_0052f4a0(param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      in_ECX = *(int *)(in_ECX + 0x14);
    } while (*(int *)(DAT_01279618 + 0x14) != in_ECX);
  }
  return 0;
}



// ===== 00530970 FUN_00530970

void FUN_00530970(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x10))(param_1,param_2);
  return;
}



// ===== 005350c0 FUN_005350c0

void FUN_005350c0(void)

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



// ===== 00536440 FUN_00536440

void FUN_00536440(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}


// ===== 00536610 FUN_00536610

void FUN_00536610(void)

{
  return;
}



// ===== 005455d0 FUN_005455d0

void FUN_005455d0(void)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e384fe;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x84);
  ExceptionList = &local_c;
  local_4 = 2;
  if (*(int *)(in_ECX + 0x74) != -1) {
    (**(code **)(*DAT_012799ac + 0x10))();
  }
  uVar2 = *(uint *)(in_ECX + 0x10) & 0xffff;
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x10)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0))
  {
    Adept::SectorMap::vf10(uVar1);
  }
  FUN_004756d0();
  FUN_004756d0();
  local_4 = 0xffffffff;
  FUN_0046dee0();
  ExceptionList = local_c;
  return;
}



// ===== 005487c0 FUN_005487c0

int * FUN_005487c0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  int *unaff_retaddr;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_EBX != unaff_retaddr[1]) {
    if (unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    iVar3 = std::bad_alloc::ctor_dtor(unaff_EBX,&DAT_011e86e0);
    if (*unaff_retaddr != 0) {
      iVar1 = unaff_retaddr[1];
      if (unaff_EBX < unaff_retaddr[1]) {
        iVar1 = unaff_EBX;
      }
      while (iVar1 != 0) {
        *(undefined1 *)(iVar1 + -1 + iVar3) = *(undefined1 *)(iVar1 + -1 + *unaff_retaddr);
        iVar1 = iVar1 + -1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar3;
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < unaff_EBX) {
    (**(code **)(*piVar2 + 0x18))(*unaff_retaddr,unaff_retaddr[1]);
  }
  return piVar2;
}



// ===== 0054b470 FUN_0054b470

float10 FUN_0054b470(float *param_1)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  float10 fVar3;
  float fVar4;
  float fVar5;
  
  if (*(char *)(in_ECX + 0x561) != '\0') {
    return (float10)1;
  }
  fVar5 = *(float *)(in_ECX + 0xb4) - *param_1;
  fVar1 = *(float *)(in_ECX + 0xb8) - param_1[1];
  fVar2 = *(float *)(in_ECX + 0xbc) - param_1[2];
  fVar4 = *(float *)(in_ECX + 0x1ac) - *(float *)(in_ECX + 0x1a8);
  if (fVar4 <= 0.0001) {
    fVar4 = 0.0001;
  }
  fVar4 = (*(float *)(in_ECX + 0x1ac) - SQRT(fVar5 * fVar5 + fVar1 * fVar1 + fVar2 * fVar2)) / fVar4
  ;
  fVar5 = 0.0;
  if ((fVar4 < 0.0) || (fVar5 = 1.0, 1.0 < fVar4)) {
    fVar4 = fVar5;
  }
  fVar5 = fVar4 * fVar4;
  if (*(int *)(in_ECX + 0x150) == 3) {
    fVar3 = (float10)FUN_0054b280(param_1);
    fVar5 = (float)(fVar3 * (float10)(fVar4 * fVar4));
  }
  param_1 = (float *)fVar5;
  return (float10)(float)param_1;
}



// ===== 00555480 FUN_00555480

void FUN_00555480(void)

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



// ===== 00555df0 FUN_00555df0

void FUN_00555df0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0055cbf0 FUN_0055cbf0

void FUN_0055cbf0(int param_1,int param_2)

{
  int in_ECX;
  
  if ((param_1 == 0) || ((*(int *)(param_1 + 0x40) == 0 && (*(int *)(param_1 + 0x44) == 0)))) {
    param_1 = 0;
  }
  if (*(int *)(*(int *)(in_ECX + 0x2f8) + param_2 * 4) < 1) {
    *(int *)(*(int *)(in_ECX + 0x2f0) + param_2 * 4) = param_1;
  }
  return;
}



// ===== 00560bc0 FUN_00560bc0

void FUN_00560bc0(void)

{
  FUN_00560110();
  return;
}



// ===== 00565720 FUN_00565720

void FUN_00565720(void)

{
  if (DAT_01279b34 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b34)(1);
  }
  DAT_01279b34 = (undefined4 *)0x0;
  return;
}



// ===== 0057d600 FUN_0057d600

void FUN_0057d600(void)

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



// ===== 00588f90 FUN_00588f90

void FUN_00588f90(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  wchar_t wVar2;
  int iVar3;
  int iVar4;
  LONG LVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  wchar_t *pwVar8;
  int iVar9;
  wchar_t *pwVar10;
  int iVar11;
  undefined4 local_8ac;
  undefined4 local_8a8;
  size_t local_8a4;
  undefined4 local_8a0;
  wchar_t *local_89c;
  int local_898;
  undefined4 local_894;
  undefined1 local_890 [64];
  wchar_t local_850 [32];
  wchar_t local_810 [1024];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3aa5b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_8ac;
  ExceptionList = &local_c;
  local_8a8 = param_4;
  iVar9 = 0;
  local_894 = param_1;
  local_8a0 = param_3;
  local_89c = (wchar_t *)0x0;
  cVar1 = FUN_00466dc0(DAT_01106d90 ^ (uint)(local_890 + -0x2c));
  if (cVar1 == '\0') {
    pwVar8 = (wchar_t *)*param_2;
    local_89c = pwVar8;
    local_8a4 = wcsnlen(pwVar8,0x7fffffff);
    iVar3 = 0;
    if (0 < (int)local_8a4) {
      do {
        if (0x3fb < iVar9) break;
        if (pwVar8[iVar3] == L'%') {
          iVar11 = iVar3 + 1;
          if (pwVar8[iVar3 + 1] == L't') {
            iVar11 = iVar3 + 2;
            if (iVar11 < (int)local_8a4) {
              do {
                iVar3 = iswdigit(pwVar8[iVar11]);
                if (iVar3 == 0) break;
                iVar11 = iVar11 + 1;
              } while (iVar11 < (int)local_8a4);
            }
            FUN_00587ab0(local_8a8);
            iVar4 = FUN_009899c0();
            iVar3 = (iVar4 / 0x3c) / 0x3c;
            local_8ac = (wchar_t *)0x0;
            local_4 = 0;
            if (iVar3 != 0) {
              w_vswprintf_s(local_890,L"%02d",iVar3);
              thunk_FUN_00402130(local_890);
              thunk_FUN_00402130(&DAT_00f29e6c);
            }
            w_vswprintf_s(local_890,L"%02d",(iVar4 / 0x3c) % 0x3c);
            thunk_FUN_00402130(local_890);
            w_vswprintf_s(local_890,L"%02d",iVar4 % 0x3c);
            thunk_FUN_00402130(&DAT_00f29e6c);
            thunk_FUN_00402130(local_890);
            wVar2 = *local_8ac;
            if (wVar2 != L'\0') {
              pwVar8 = local_8ac;
              do {
                pwVar8 = pwVar8 + 1;
// ===== 0058cc60 FUN_0058cc60

void FUN_0058cc60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// ===== 0059d930 FUN_0059d930

void FUN_0059d930(int param_1)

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



// ===== 0059f390 FUN_0059f390

void FUN_0059f390(float *param_1,float *param_2)

{
  undefined4 *puVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_ECX;
  undefined4 *puVar6;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_4;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x8c);
  puVar6 = *(undefined4 **)(in_ECX + 0x88);
  local_28 = 3.4028235e+38;
  while( true ) {
    if (puVar6 == puVar1) {
      *param_1 = local_18;
      param_1[1] = local_14;
      param_1[2] = local_10;
      return;
    }
    local_24 = *param_2;
    local_20 = param_2[1];
    local_1c = param_2[2];
    FUN_004fdb80(&local_24);
    pfVar2 = (float *)*puVar6;
    fVar3 = *pfVar2 - local_24;
    fVar4 = pfVar2[1] - local_20;
    local_4 = pfVar2[2] - local_1c;
    fVar5 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + local_4 * local_4);
    if (0.5 < fVar5) {
      fVar5 = 1.0 / fVar5;
      local_24 = fVar3 * fVar5 + local_24;
      local_20 = fVar4 * fVar5 + local_20;
      local_1c = local_4 * fVar5 + local_1c;
    }
    fVar3 = (local_24 - *param_2) * (local_24 - *param_2) +
            (local_20 - param_2[1]) * (local_20 - param_2[1]) +
            (local_1c - param_2[2]) * (local_1c - param_2[2]);
    if (ABS(fVar3) <= 0.0001) break;
    if (fVar3 < local_28) {
      local_28 = fVar3;
      local_18 = local_24;
      local_14 = local_20;
      local_10 = local_1c;
    }
    puVar6 = puVar6 + 1;
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  return;
}



// ===== 0059fab0 FUN_0059fab0

void FUN_0059fab0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    iVar3 = param_2;
    do {
      iVar4 = iVar3 + -0x10;
      puVar2 = puVar1 + -4;
      *puVar2 = *(undefined4 *)(iVar3 + -0x10);
      puVar1[-3] = *(undefined4 *)(iVar3 + -0xc);
      puVar1[-2] = *(undefined4 *)((param_2 - (int)param_3) + 8 + (int)puVar2);
      puVar1 = puVar2;
      iVar3 = iVar4;
    } while (iVar4 != param_1);
  }
  return;
}



// ===== 005a4160 FUN_005a4160

void FUN_005a4160(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  
  iVar3 = in_ECX[0x62];
  if (in_ECX[99] != iVar3) {
    iVar4 = in_ECX[99];
    iVar1 = FUN_00487f60();
    iVar3 = (int)(float)(iVar1 % (iVar4 - iVar3) + iVar3);
  }
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      if ((iVar4 == 0) && ((char)in_ECX[0xac] != '\0')) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      (**(code **)(*in_ECX + 0x1fc))(uVar2);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return;
}



// ===== 005a6a70 FUN_005a6a70

void FUN_005a6a70(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 005b1d50 FUN_005b1d50

void FUN_005b1d50(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  undefined4 local_44;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e3d288;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_34 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(local_38 + -0x18));
  local_30 = 0;
  local_2c = 0xffffffff;
  local_c = 0;
  FUN_005b2810(local_38);
  iVar2 = *(int *)(in_ECX + 0xa8);
  if (*(int *)(in_ECX + 0xa4) != iVar2) {
    local_44 = local_44 & 0xffffff00;
    uVar1 = FUN_005b1100(iVar2,iVar2,*(int *)(in_ECX + 0xa4),local_44,local_44,local_44);
    *(undefined4 *)(in_ECX + 0xa8) = uVar1;
  }
  iVar2 = FUN_004808c0();
  if (iVar2 != 0) {
    uVar1 = FUN_004808c0();
    FUN_005b14e0(uVar1);
    FUN_00480c70();
    piVar3 = (int *)FUN_00480de0();
    while (piVar3 != (int *)0x0) {
      FUN_00480d20();
      iVar2 = (**(code **)(*piVar3 + 0x1cc))();
      uStack_28 = *(undefined4 *)(iVar2 + 0x24);
      iStack_1c = piVar3[1];
      uStack_24 = *(undefined4 *)(iVar2 + 0x28);
      uStack_20 = *(undefined4 *)(iVar2 + 0x2c);
      FUN_005b1be0(&uStack_28);
      piVar3 = (int *)FUN_00480de0();
    }
  }
  local_c = 0xffffffff;
  FUN_00480fc0();
  ExceptionList = local_14;
  return;
}



// ===== 005b44f0 FUN_005b44f0

void FUN_005b44f0(int param_1,int param_2,int param_3,undefined4 param_4)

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
            FUN_005b3d80(param_1,param_2,param_4,0,0);
          }
          FUN_005b4180(param_1,param_2,param_4);
          return;
        }
        break;
      }
      FUN_005b3a50(&local_8,param_1,param_2,param_4);
      iVar1 = local_4;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((int)(local_8 - param_1 & 0xfffffffcU) < (int)(param_2 - local_4 & 0xfffffffcU)) {
        FUN_005b44f0(param_1,local_8,param_3,param_4);
        param_1 = iVar1;
      }
      else {
        FUN_005b44f0(local_4,param_2,param_3,param_4);
        param_2 = local_8;
      }
      iVar1 = param_2 - param_1 >> 2;
    } while (0x20 < iVar1);
  }
  if (1 < iVar1) {
    FUN_005b4040(param_1,param_2,param_4);
  }
  return;
}



// ===== 005b90a0 FUN_005b90a0

void FUN_005b90a0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_005b8c60();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 005c0073 FUN_005c0073

undefined4 FUN_005c0073(void)

{
  int in_ECX;
  double in_XMM0_Qa;
  float in_XMM1_Da;
  double in_XMM2_Qa;
  float in_XMM3_Da;
  undefined1 local_res0;
  float fStack00000004;
  float fStack00000008;
  
  fStack00000004 = (float)((double)in_XMM1_Da - in_XMM2_Qa);
  fStack00000008 = *(float *)(in_ECX + 0x220) - in_XMM3_Da;
  if (1.0 < fStack00000004 * fStack00000004 + (float)in_XMM0_Qa * (float)in_XMM0_Qa +
            fStack00000008 * fStack00000008) {
    FUN_00598270(&local_res0);
    return 1;
  }
  return 0;
}



// ===== 005cd4a0 FUN_005cd4a0

void FUN_005cd4a0(undefined1 param_1,undefined4 *param_2,undefined1 param_3,undefined4 *param_4,
                 int param_5,undefined4 *param_6,undefined4 *param_7,undefined1 param_8)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x60) = param_1;
  uVar1 = *param_2;
  *(undefined1 *)(in_ECX + 0x61) = param_3;
  *(undefined4 *)(in_ECX + 0x68) = uVar1;
  *(undefined4 *)(in_ECX + 0x70) = *param_4;
  *(undefined4 *)(in_ECX + 0x74) = param_4[1];
  if (param_5 == 0) {
    *(undefined4 *)(in_ECX + 0x78) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(param_5 + 4);
  }
  if (param_6 != (undefined4 *)0x0) {
    std::bad_alloc::ctor_dtor(*param_6);
  }
  if (param_7 == (undefined4 *)0x0) {
    *(undefined1 *)(in_ECX + 0x62) = param_8;
    return;
  }
  std::bad_alloc::ctor_dtor(*param_7);
  *(undefined1 *)(in_ECX + 0x62) = param_8;
  return;
}



// ===== 005cd7d0 FUN_005cd7d0

float10 FUN_005cd7d0(float *param_1,float *param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)_CIsqrt((double)(*param_2 - *param_1),
                           (double)(ABS(param_1[1] - param_2[1]) * 0.5 + (param_2[1] - param_1[1])),
                           (double)(param_2[2] - param_1[2]));
  return (float10)(float)fVar1;
}



// ===== 005cefd0 FUN_005cefd0

void FUN_005cefd0(char param_1)

{
  uint uVar1;
  int in_ECX;
  
  if (param_1 == '\0') {
    *(undefined8 *)(in_ECX + 0x498) = 0;
  }
  uVar1 = *(uint *)(in_ECX + 0x14) & 0xffff;
  if (((((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x14)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0)
       ) && (param_1 != '\0')) && (*(char *)(in_ECX + 0x495) == '\0')) {
    *(undefined8 *)(in_ECX + 0x4a0) = *(undefined8 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x30);
  }
  *(char *)(in_ECX + 0x495) = param_1;
  return;
}



// ===== 005d2890 FUN_005d2890

void FUN_005d2890(void)

{
  int in_ECX;
  
  if (DAT_01279c18 != 0) {
    FUN_00584a70(in_ECX);
    return;
  }
  if (in_ECX != 0) {
    FUN_005d2730();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 005d5a60 FUN_005d5a60

void FUN_005d5a60(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x24 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x24;
  }
  FUN_005d53d0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0x24;
  return;
}



// ===== 005de560 FUN_005de560

bool FUN_005de560(undefined4 *param_1,uint param_2,float param_3)

{
  bool bVar1;
  char cVar2;
  float local_48;
  double local_44;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_10;
  
  local_48 = 0.0;
  local_38 = (float)param_1[5];
  local_34 = (float)param_1[6];
  local_30 = (float)param_1[7];
  FUN_005e6e40();
  local_44 = (double)((ulonglong)param_2 << 0x20);
  bVar1 = true;
  local_3c = 0x3f000000;
  FUN_005d9200(&local_44);
  FUN_005dbb80(param_1,local_20,1,1);
  local_44 = (double)param_3;
  if (0.0 <= local_44) {
    do {
      if (!bVar1) {
        return bVar1;
      }
      cVar2 = FUN_005d8af0(local_10);
      if ((cVar2 == '\0') && (cVar2 = FUN_005fd010(local_10,0xff3,&DAT_01279ea0), cVar2 != '\0')) {
        local_38 = local_2c + local_38;
        local_34 = local_28 + local_34 + 0.1;
        local_30 = local_24 + local_30;
        FUN_005dc540(&local_38,local_20,*param_1);
        if (local_1c == -1) goto LAB_005de733;
        FUN_005dbb80(local_20,local_20,1,1);
      }
      else {
LAB_005de733:
        bVar1 = false;
      }
      local_48 = local_48 + 0.5;
    } while ((double)local_48 <= local_44);
  }
  return bVar1;
}



// ===== 005efc80 FUN_005efc80

int FUN_005efc80(float *param_1)

{
  float fVar1;
  int iVar2;
  int *in_ECX;
  
  for (fVar1 = *param_1; fVar1 < 0.0; fVar1 = fVar1 + 6.2831855) {
  }
  if ((fVar1 < 5.8904862) && (0.3926991 < fVar1)) {
    iVar2 = 1 - (int)((fVar1 - 0.3926991) / -0.7853982);
    *in_ECX = iVar2;
    return iVar2;
  }
  *in_ECX = 0;
  return *in_ECX;
}



// ===== 005f4b20 FUN_005f4b20

void FUN_005f4b20(void)

{
  int in_ECX;
  
  *(undefined8 *)(in_ECX + 0x1c8) = 0;
  *(undefined1 *)(in_ECX + 0x191) = 0;
  return;
}



// ===== 005f5e50 FUN_005f5e50

void FUN_005f5e50(int *param_1,undefined4 param_2)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = param_2;
  if (in_ECX[1] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  in_ECX[1] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// ===== 005fa120 FUN_005fa120

void FUN_005fa120(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  short sVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  undefined1 auStack_4bc [4];
  float local_4b8;
  undefined4 uStack_4b4;
  int local_4ac;
  double local_4a8;
  double local_4a0;
  undefined8 local_498;
  undefined8 local_490;
  float local_488;
  double local_480 [2];
  double local_470;
  uint local_c;
  
  local_c = DAT_01106d90 ^ (uint)auStack_4bc;
  _local_4b8 = CONCAT44(uStack_4b4,param_3);
  sVar1 = *(short *)(*(int *)(param_1 + 0x20) + param_2 * 2);
  local_4a8._0_4_ = param_4;
  if ((sVar1 != -1) && (*(short *)(*(int *)(param_1 + 0x28) + param_2 * 2) != -1)) {
    FUN_005d1e00(sVar1 * 900 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18));
    FUN_005f9bf0(*(short *)(*(int *)(param_1 + 0x28) + param_2 * 2) * 0xd0 +
                 *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x24));
    iVar5 = FUN_005e7760(param_6,param_5);
    if (iVar5 != -1) {
      iVar5 = *(int *)(param_1 + 0x14);
      iVar8 = *(int *)(param_1 + 0x1c) * iVar5;
      FUN_005dafd0(param_2 % iVar5,param_2 / iVar8,(param_2 % iVar8) / iVar5,&local_490);
      iVar5 = local_4a8._0_4_;
      pfVar7 = (float *)(local_4a8._0_4_ + 0x14);
      FUN_005ea290(&local_490,pfVar7);
      local_498 = (double)((ulonglong)local_498._4_4_ << 0x20);
      local_4ac = 0;
      FUN_005efdb0(local_480,&local_4ac);
      local_4a0 = (double)CONCAT44(local_4a0._4_4_,1);
      FUN_00608d20(local_480);
      uVar6 = FUN_005e8660((undefined4)local_498,local_4a0._0_4_,0,0);
      local_4a8 = (double)CONCAT44(local_4a8._4_4_,uVar6);
      local_4ac = FUN_005e8660(local_4ac,local_4a0._0_4_,0,0);
      fVar2 = (float)local_490 - *pfVar7;
      fVar3 = local_490._4_4_ - *(float *)(iVar5 + 0x18);
      fVar4 = local_488 - *(float *)(iVar5 + 0x1c);
      local_498 = (double)fVar3;
      local_4a0 = (double)fVar4;
      local_4a8 = (double)local_4ac * 20.0 + (double)local_4a8._0_4_ * 50.0 + 1000.0;
      local_470 = (double)(*(float *)((int)local_4b8 + 0x14) - (float)local_490);
      local_480[0] = (double)(*(float *)((int)local_4b8 + 0x18) - local_490._4_4_);
      local_490 = (double)(*(float *)((int)local_4b8 + 0x1c) - local_488);
      local_4b8 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
      uStack_4b4 = (undefined4)((ulonglong)(double)fVar2 >> 0x20);
      fVar9 = (float10)_CIsqrt();
      local_4a8 = (double)((float)local_4a8 - ((float)fVar9 + (float)fVar9));
      local_4b8 = (float)((float10)local_490 * (float10)local_490 +
                         (float10)local_480[0] * (float10)local_480[0] +
                         (float10)local_470 * (float10)local_470);
      fVar9 = (float10)_CIsqrt();
      _local_4b8 = CONCAT44(uStack_4b4,(float)fVar9 + (float)local_4a8);
      __security_check_cookie(local_c ^ (uint)auStack_4bc);
      return;
    }
  }
  __security_check_cookie(local_c ^ (uint)auStack_4bc);
  return;
}



// ===== 0061a4e0 FUN_0061a4e0

void FUN_0061a4e0(void)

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



// ===== 0062ebb0 FUN_0062ebb0

void FUN_0062ebb0(undefined4 param_1)

{
  FUN_0065d700(param_1,0xc);
  return;
}



// ===== 0062ed50 FUN_0062ed50

void FUN_0062ed50(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,4);
  return;
}



// ===== 0062f9b0 FUN_0062f9b0

void FUN_0062f9b0(void)

{
  int *in_ECX;
  
  do {
    w_CryptGenRandom(8,in_ECX);
    if (*in_ECX != 0) {
      return;
    }
  } while (in_ECX[1] == -0x80000000);
  return;
}



// ===== 00631820 FUN_00631820

void FUN_00631820(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x1e);
  return;
}



// ===== 006329f0 FUN_006329f0

void FUN_006329f0(void)

{
  uint uVar1;
  DWORD DVar2;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e418c8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_16 + -6);
  ExceptionList = &local_c;
  if ((((DAT_0127a049 != '\0') && ((DAT_0153b258 != 0 || (DAT_0153b25c != 0)))) &&
      ((DVar2 = timeGetTime(), DAT_0153b268 != 0 || (DAT_0153b26c != -0x80000000)))) &&
     (799 < DVar2 - DAT_0153b268)) {
    if ((((DAT_0153b270 != 0) || (DAT_0153b274 != -0x80000000)) &&
        (DVar2 - DAT_0153b270 < DAT_0153b278)) && (DAT_0153b278 != DVar2 - DAT_0153b270)) {
      ExceptionList = local_c;
      return;
    }
    FUN_00658720(uVar1);
    local_4 = 0;
    FUN_006326c0(5000);
    local_4 = 0xffffffff;
    FUN_00631560();
  }
  ExceptionList = local_c;
  return;
}



// ===== 00633130 FUN_00633130

void FUN_00633130(undefined4 param_1,char param_2)

{
  LANGID LVar1;
  int iVar2;
  undefined1 *in_ECX;
  undefined4 *unaff_retaddr;
  ulonglong local_18 [2];
  undefined8 local_8;
  
  local_18[1] = 0;
  local_8 = 0;
  local_18[0] = 0x18;
  LVar1 = GetUserDefaultUILanguage();
  local_8 = CONCAT62(local_8._2_6_,LVar1);
  if (param_2 != '\0') {
    local_18[0] = local_18[0] | 0x200000000;
  }
  iVar2 = Ordinal_5000(local_18);
  if (-1 < iVar2) {
    *in_ECX = 1;
    *unaff_retaddr = 1;
    return;
  }
  if (iVar2 == -0x7ffbfce9) {
    *unaff_retaddr = 2;
    return;
  }
  if (iVar2 == -0x7ff8fffb) {
    *unaff_retaddr = 3;
    return;
  }
  *unaff_retaddr = 4;
  return;
}



// ===== 00635dd0 FUN_00635dd0

void FUN_00635dd0(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 unaff_ESI;
  undefined1 auStackY_94 [128];
  
  if ((*(char *)(in_ECX + 0xa0) == '\0') && (*(char *)(in_ECX + 0xaa) == '\0')) {
    *(int *)(in_ECX + 0x2e0) = *(int *)(in_ECX + 0x2e0) + -1;
    *(undefined1 *)(in_ECX + 0x58) = 0;
    *(undefined1 *)(in_ECX + 0x59) = 1;
    if (param_1 == 0) {
      *(undefined4 *)(in_ECX + 0x50) = uRam00000000;
      *(undefined4 *)(in_ECX + 0x54) = uRam00000004;
      *(undefined1 *)(in_ECX + 0xc) = 0;
      return;
    }
    *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined1 *)(in_ECX + 0xc) = 0;
    return;
  }
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x67);
  if (iVar1 != 0) {
    Netlib::UserIdentifier::ctor_dtor(unaff_ESI,1);
  }
  FUN_00635a30(auStackY_94 + 0x90);
  return;
}



// ===== 006361a0 FUN_006361a0

void FUN_006361a0(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e41dc4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 5;
  FUN_00635f20(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4._0_1_ = 4;
  w_CloseHandle();
  local_4._0_1_ = 3;
  w_CloseHandle();
  local_4._0_1_ = 2;
  w_CloseHandle();
  local_4._0_1_ = 1;
  w_CloseHandle();
  local_4 = (uint)local_4._1_3_ << 8;
  w_CloseHandle();
  local_4 = 0xffffffff;
  w_CloseHandle();
  ExceptionList = local_c;
  return;
}



// ===== 00636470 FUN_00636470

void FUN_00636470(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x54) != 0) {
    *(undefined4 *)(in_ECX + 0x54) = 0;
    return;
  }
  if (*(char *)(in_ECX + 0x20) != '\0') {
    w_Ordinal_5254();
  }
  if (*(int *)(in_ECX + 0x18) != 0) {
    do {
      piVar1 = *(int **)(in_ECX + 4);
      iVar2 = *piVar1;
      for (; (piVar1 != (int *)(in_ECX + 0xc) && (*piVar1 != iVar2)); piVar1 = (int *)piVar1[1]) {
      }
      iVar3 = piVar1[2];
      iVar4 = piVar1[1];
      *(int *)(iVar3 + 4) = iVar4;
      *(int *)(iVar4 + 8) = iVar3;
      (**(code **)(*DAT_0153caa8 + 0x10))(piVar1,0x18);
      *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
      (**(code **)(*DAT_0153caa8 + 0x10))(iVar2,0x67);
    } while (*(int *)(in_ECX + 0x18) != 0);
  }
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  return;
}



// ===== 006399d0 FUN_006399d0

void FUN_006399d0(void)

{
  undefined1 *in_ECX;
  
  *in_ECX = 0;
  return;
}



// ===== 0063cf60 FUN_0063cf60

void FUN_0063cf60(int param_1)

{
  if (param_1 == 0) {
    thunk_FUN_0065d2f0();
    return;
  }
  thunk_FUN_0065d2f0();
  return;
}



// ===== 0063d070 FUN_0063d070

void FUN_0063d070(void)

{
  AK::SoundEngine::RenderAudio_dup();
  return;
}



// ===== 0063d200 FUN_0063d200

void FUN_0063d200(undefined1 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xa94) != 0) {
    *(undefined1 *)(*(int *)(in_ECX + 0xa94) + 0x59) = param_1;
  }
  return;
}



// ===== 0063ebf0 FUN_0063ebf0

void FUN_0063ebf0(uint *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int in_ECX;
  uint uVar3;
  bool bVar4;
  
  if (*(char *)(in_ECX + 0x10) == '\0') {
    do {
      puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x1c) + *(int *)(in_ECX + 0x18) * 4);
      cVar2 = FUN_0042a820();
      if ((cVar2 == '\0') && (*param_1 <= (uint)puVar1[4])) {
        return;
      }
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      uVar3 = (*(int *)(in_ECX + 0x18) + 1U) % *(uint *)(in_ECX + 0xc);
      bVar4 = *(uint *)(in_ECX + 0x14) == uVar3;
      *(uint *)(in_ECX + 0x18) = uVar3;
      *(bool *)(in_ECX + 0x10) = bVar4;
    } while (!bVar4);
  }
  return;
}



// ===== 0063ff50 FUN_0063ff50

void FUN_0063ff50(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065d6a0(in_ECX + 0x10,3);
    return;
  }
  FUN_0065d700(in_ECX + 0x10,3);
  return;
}



// ===== 00640cb0 FUN_00640cb0

void FUN_00640cb0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  undefined *puVar9;
  float fVar10;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4261a;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(local_14 + -6);
  ExceptionList = &local_c;
  cVar4 = FUN_00669f60(uVar5);
  if (cVar4 == '\0') {
    local_1c = *(int *)(in_ECX + 0x71c);
  }
  else {
    local_1c = FUN_00669f70();
  }
  iVar6 = local_1c - *(int *)(in_ECX + 0x71c);
  if (iVar6 != 0) {
    iVar8 = iVar6;
    if (iVar6 < 0) {
      iVar8 = -iVar6;
    }
    if (iVar8 < 0x1f5) {
      fVar10 = *(float *)(in_ECX + 0x720) * (float)iVar6;
      if (-0.1 <= fVar10) {
        if (0.1 < fVar10) {
          fVar10 = 0.1;
        }
      }
      else {
        fVar10 = -0.1;
      }
      iVar8 = (int)(((float)param_1 * fVar10) / 1000.0);
      if (iVar8 == 0) {
        if (0.0 <= (float)iVar6) {
          iVar8 = 1;
        }
        else {
          iVar8 = -1;
        }
      }
      puVar9 = DAT_0153cfc4;
      if (DAT_0153cfc4 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153cfc4 == (undefined *)0x0) {
          if ((DAT_0153cfd4 & 2) == 0) {
            DAT_0153cfd4 = DAT_0153cfd4 | 2;
            local_4 = 1;
            FUN_00633920(1,"dyconet:skew");
            local_4 = 0xffffffff;
          }
          DAT_0153cfc4 = &DAT_0153cfb8;
        }
        puVar9 = DAT_0153cfc4;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
        FUN_006337a0(puVar9,"skew adjust: elapsedTime:%d:targetSkew:%d:skew%d:correction:%d",param_1
                     ,local_1c,*(undefined4 *)(in_ECX + 0x71c),iVar8);
      }
// ===== 00646db0 FUN_00646db0

/* WARNING: Removing unreachable block (ram,0x00646dff) */

void FUN_00646db0(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x280);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::NetworkAddress::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 3;
  *(undefined4 *)(iVar1 + 0x278) = uRam0000008c;
  *(undefined1 *)(iVar1 + 0x238) = 0;
  return;
}



// ===== 00652c30 FUN_00652c30

void FUN_00652c30(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  *param_1 = 2;
  uVar2 = Ordinal_37(*(undefined4 *)(in_ECX + 0x48));
  *(undefined4 *)(param_1 + 2) = uVar2;
  uVar1 = Ordinal_38(*(undefined4 *)(in_ECX + 0x44));
  param_1[1] = uVar1;
  return;
}



// ===== 00659080 FUN_00659080

undefined4 FUN_00659080(int param_1)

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



// ===== 0065d230 FUN_0065d230

void FUN_0065d230(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x14) = param_1;
  return;
}



// ===== 00668740 FUN_00668740

void FUN_00668740(void)

{
  undefined1 *in_ECX;
  
  if (in_ECX[4] != '\0') {
    FUN_00668fd0();
  }
  FUN_00668070();
  *in_ECX = 0;
  return;
}



// ===== 0066a630 FUN_0066a630

void FUN_0066a630(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4060) == 0) {
    FUN_00669540(param_1,param_2);
  }
  return;
}



// ===== 00680bd0 FUN_00680bd0

int FUN_00680bd0(uint param_1,undefined4 param_2,int param_3,int param_4,int param_5,uint param_6,
                int param_7)

{
  uint uVar1;
  int iVar2;
  
  if (param_4 == param_3) {
    iVar2 = FUN_006807c0(param_1,param_2,param_4,param_5,param_7);
    return iVar2;
  }
  while (param_6 < param_1) {
    uVar1 = param_6 + 1;
    *(uint *)(param_5 + param_4 * 4) = param_6;
    iVar2 = FUN_00680bd0(param_1,param_2,param_3,param_4 + 1,param_5,uVar1,param_7);
    param_6 = uVar1;
    if (param_7 < iVar2) {
      param_7 = iVar2;
    }
  }
  return param_7;
}



// ===== 00689100 FUN_00689100

void FUN_00689100(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = (undefined1 *)(param_1 + 0x54);
    do {
      if (param_3 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)(param_3 + 0x48);
      }
      *(undefined4 *)(puVar1 + -0xc) = *puVar2;
      *(undefined4 *)(puVar1 + -8) = puVar2[1];
      puVar1[-0x50] = 0;
      if (param_3 == -0x50) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)(param_3 + 0x98);
      }
      *(undefined4 *)(puVar1 + 0x44) = *puVar2;
      *(undefined4 *)(puVar1 + 0x48) = puVar2[1];
      *puVar1 = 0;
      param_1 = param_1 + 0xa0;
      puVar1 = puVar1 + 0xa0;
    } while (param_1 != param_2);
  }
  return;
}



// ===== 0068a130 FUN_0068a130

void FUN_0068a130(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e47e3b;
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
  *(undefined4 *)(iVar2 + 0xd0) = 0xc;
  *(undefined1 *)(iVar2 + 0x188) = (undefined1)uStack_4;
  ExceptionList = pvVar1;
  return;
}



// ===== 00697870 FUN_00697870

void FUN_00697870(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 local_58 [2];
  undefined1 auStack_56 [66];
  int local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4942e;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_58;
  ExceptionList = &local_c;
  piVar3 = DAT_0193fe44;
  if (DAT_0193fe44 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(local_58 + -0xc));
    if (DAT_0193fe44 == (int *)0x0) {
      if ((DAT_0193fe40 & 1) == 0) {
        DAT_0193fe40 = DAT_0193fe40 | 1;
        local_4 = 0;
        FUN_00473140(1,"party-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193fe44 = &DAT_0193fe34;
    }
    piVar3 = DAT_0193fe44;
    FUN_00471d80();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    FUN_00472900(piVar3,"%s: received party user create request",*(undefined4 *)(in_ECX + 0x6f8));
  }
  puVar4 = local_58;
  FUN_0063d480(puVar4);
  Netlib::Moniker::ctor_dtor(puVar4);
  if (((*(int *)(in_ECX + 0xf60) == 0) || (*(int *)(in_ECX + 0xf60) == 1)) &&
     (local_14 != -0x80000000)) {
    uVar2 = FUN_006932a0(param_1 + 0x10,local_58,param_1 + 0x60,param_1 + 0xa8,param_1 + 0xac,
                         param_1 + 0xec,0);
    FUN_0064b460(uVar2);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_58);
  return;
}



// ===== 006a4230 FUN_006a4230

void FUN_006a4230(undefined1 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)std::bad_alloc::ctor_dtor();
  uVar1 = *puVar2;
  puVar3 = (undefined4 *)FUN_006a4120(&param_1);
  *puVar3 = uVar1;
                    /* WARNING: Subroutine does not return */
  FUN_00466680(puVar2,DAT_011e86d8);
}



// ===== 006baef0 FUN_006baef0

undefined4 FUN_006baef0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  float fVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = *(int *)(param_1 + 0x21c);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  fVar4 = 0.0;
  uVar3 = 0;
  puVar2 = &DAT_01941ac8 + iVar1 * 0x60;
  while( true ) {
    local_20 = puVar2[-2];
    local_1c = puVar2[-1];
    local_18 = *puVar2;
    local_14 = puVar2[2];
    fVar4 = (float)puVar2[-3] + fVar4;
    iVar1 = FUN_00552560(param_1,(uVar3 & 0xffff) + 0x25,puVar2 + -6);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_005525d0(param_1,(uVar3 & 0xffff) + 0x29,&local_20);
    if (iVar1 == 0) break;
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 0x18;
    if (3 < (int)uVar3) {
      if (0.0 < fVar4) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}



// ===== 006bf610 FUN_006bf610

void FUN_006bf610(void)

{
  if (DAT_01942104 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942104)(1);
  }
  DAT_01942104 = (undefined4 *)0x0;
  return;
}



// ===== 006e6150 FUN_006e6150

void FUN_006e6150(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(DAT_0194279c,DAT_011e86d8);
}



// ===== 006ea910 FUN_006ea910

void FUN_006ea910(void)

{
  if (DAT_019427c4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019427c4)(1);
  }
  DAT_019427c4 = (undefined4 *)0x0;
  return;
}



// ===== 006eedd0 FUN_006eedd0

void FUN_006eedd0(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0xcc4) = uRam00000000;
    *(undefined1 *)(in_ECX + 0xc84) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0xcc4) = *(undefined4 *)(param_1 + 0x44);
  *(undefined1 *)(in_ECX + 0xc84) = 0;
  return;
}



// ===== 006fa0e0 FUN_006fa0e0

void FUN_006fa0e0(void)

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



// ===== 00709810 FUN_00709810

void FUN_00709810(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  FUN_006fb7e0(param_1 + 1);
  in_ECX[0x20] = param_1[0x20];
  piVar1 = in_ECX + 0x27;
  in_ECX[0x21] = param_1[0x21];
  in_ECX[0x22] = param_1[0x22];
  in_ECX[0x1c] = param_1[0x1c];
  in_ECX[0x1d] = param_1[0x1d];
  in_ECX[0x1e] = param_1[0x1e];
  in_ECX[0x1f] = param_1[0x1f];
  in_ECX[0x24] = param_1[0x24];
  in_ECX[0x25] = param_1[0x25];
  in_ECX[0x26] = param_1[0x26];
  if (piVar1 != param_1 + 0x27) {
    uVar2 = param_1[0x28];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = param_1[0x27];
      if (uVar2 != in_ECX[0x28]) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        in_ECX[0x28] = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 4),&DAT_01279914);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < (int)in_ECX[0x28]) {
        do {
          *(undefined4 *)(*piVar1 + iVar4 * 4) = *(undefined4 *)(iVar3 + iVar4 * 4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)in_ECX[0x28]);
      }
    }
  }
  in_ECX[0x29] = param_1[0x29];
  in_ECX[0x2a] = param_1[0x2a];
  in_ECX[0x2b] = param_1[0x2b];
  in_ECX[0x2c] = param_1[0x2c];
  piVar1 = in_ECX + 0x37;
  in_ECX[0x2d] = param_1[0x2d];
  in_ECX[0x2e] = param_1[0x2e];
  in_ECX[0x2f] = param_1[0x2f];
  in_ECX[0x30] = param_1[0x30];
  in_ECX[0x31] = param_1[0x31];
  in_ECX[0x32] = param_1[0x32];
  in_ECX[0x33] = param_1[0x33];
  in_ECX[0x34] = param_1[0x34];
  in_ECX[0x35] = param_1[0x35];
  in_ECX[0x36] = param_1[0x36];
  if (piVar1 != param_1 + 0x37) {
    uVar2 = param_1[0x38];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = param_1[0x37];
      if (uVar2 != in_ECX[0x38]) {
        if (*piVar1 != 0) {
// ===== 007129c0 FUN_007129c0

void FUN_007129c0(undefined4 param_1,undefined4 param_2)

{
  std::bad_alloc::ctor_dtor(10,param_1,param_2,4);
  return;
}



// ===== 00712ca0 FUN_00712ca0

void FUN_00712ca0(void)

{
  std::bad_alloc::ctor_dtor(0x28,3,4);
  return;
}



// ===== 00723650 FUN_00723650

undefined4 FUN_00723650(void)

{
  int iVar1;
  
  FUN_00480c70();
  iVar1 = FUN_00480de0();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    FUN_00480d20();
    if (*(char *)(iVar1 + 0x24c) != '\0') break;
    iVar1 = FUN_00480de0();
  }
  return 1;
}



// ===== 007313c0 FUN_007313c0

void FUN_007313c0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0x80000000;
  in_ECX[2] = 3;
  in_ECX[5] = 0x80000000;
  in_ECX[6] = 0x80000000;
  in_ECX[7] = 0x80000000;
  in_ECX[9] = 0x80000000;
  in_ECX[8] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0x80000000;
  in_ECX[0xc] = 0x80000000;
  in_ECX[0xd] = 0x80000000;
  in_ECX[0xe] = 0x80000000;
  in_ECX[0xf] = 0x80000000;
  in_ECX[0x10] = 0x80000000;
  in_ECX[0x11] = 0x80000000;
  in_ECX[0x12] = 0x80000000;
  in_ECX[0x13] = 0x80000000;
  in_ECX[0x14] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x15) = 0;
  in_ECX[0x16] = 0x80000000;
  return;
}



// ===== 0073deb0 FUN_0073deb0

/* WARNING: Removing unreachable block (ram,0x0073def1) */

void FUN_0073deb0(void)

{
  int iVar1;
  undefined4 *unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x2f0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::UserIdentifier::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 7;
  *(undefined4 *)(iVar1 + 0x120) = uRam00000080;
  *(undefined4 *)(iVar1 + 0x124) = uRam00000084;
  *(undefined1 *)(iVar1 + 0xdc) = 0;
  *(undefined4 *)(iVar1 + 0x204) = *unaff_retaddr;
  return;
}



// ===== 0073e930 FUN_0073e930

void FUN_0073e930(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_0073e660();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00753120 FUN_00753120

void FUN_00753120(undefined4 param_1,int param_2)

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
        *(int *)(iVar2 + 0x244) = *(int *)(iVar2 + 0x244) + param_2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}



// ===== 00755c40 FUN_00755c40

void FUN_00755c40(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  int *piVar7;
  int local_14;
  
  if ((DAT_01953fe1 == '\0') && (local_14 = 0, 0 < param_2)) {
    do {
      iVar6 = 0x7fffffff;
      piVar7 = (int *)0x0;
      iVar2 = FUN_004808c0();
      iVar5 = 0;
      if (iVar2 < 1) {
        return;
      }
      do {
        piVar3 = (int *)FUN_00480a20(iVar5);
        cVar1 = (**(code **)(*piVar3 + 0x80))();
        if (cVar1 == '\0') {
          iVar4 = (**(code **)(*in_ECX + 0x20c))(piVar3);
          if (iVar4 < iVar6) {
            iVar6 = iVar4;
            piVar7 = piVar3;
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar2);
      if (piVar7 == (int *)0x0) {
        return;
      }
      piVar3 = (int *)(&DAT_011e8cf0)[(piVar7[0x47] & 0xffffU) * 2];
      if (((&DAT_011e8cf4)[(piVar7[0x47] & 0xffffU) * 2] == piVar7[0x47]) && (piVar3 != (int *)0x0))
      {
        FUN_00942690();
        (**(code **)(*piVar3 + 0x54))();
        (**(code **)(*piVar7 + 0xb0))(piVar3);
      }
      (**(code **)(*piVar7 + 0x1c))();
      local_14 = local_14 + 1;
    } while (local_14 < param_2);
  }
  return;
}



// ===== 00755d60 FUN_00755d60

void FUN_00755d60(int param_1)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;
  int *in_ECX;
  uint uVar8;
  bool bVar9;
  int local_4;
  
  local_4 = 0;
  iVar3 = (**(code **)(*in_ECX + 0xd0))();
  if (0 < iVar3) {
    do {
      FUN_004e70e0(local_4);
      uVar8 = 0;
      iVar3 = FUN_004808c0();
      if (iVar3 != 0) {
        do {
          piVar4 = (int *)FUN_00480a20(uVar8);
          cVar2 = (**(code **)(*piVar4 + 0x80))();
          if (cVar2 == '\0') {
            puVar5 = *(ushort **)(param_1 + 0x224);
            puVar6 = (ushort *)piVar4[0x89];
            if (puVar5 != (ushort *)0x0) {
              if (puVar6 == (ushort *)0x0) goto LAB_00755e13;
              do {
                uVar1 = *puVar5;
                bVar9 = uVar1 < *puVar6;
                if (uVar1 != *puVar6) {
LAB_00755dfe:
                  puVar6 = (ushort *)((1 - (uint)bVar9) - (uint)(bVar9 != 0));
                  goto joined_r0x00755e0a;
                }
                if (uVar1 == 0) break;
                uVar1 = puVar5[1];
                bVar9 = uVar1 < puVar6[1];
                if (uVar1 != puVar6[1]) goto LAB_00755dfe;
                puVar5 = puVar5 + 2;
                puVar6 = puVar6 + 2;
              } while (uVar1 != 0);
              puVar6 = (ushort *)0x0;
            }
joined_r0x00755e0a:
            if (puVar6 == (ushort *)0x0) {
              FUN_008fbcc0();
            }
          }
LAB_00755e13:
          uVar8 = uVar8 + 1;
          uVar7 = FUN_004808c0();
        } while (uVar8 < uVar7);
      }
      local_4 = local_4 + 1;
      iVar3 = (**(code **)(*in_ECX + 0xd0))();
    } while (local_4 < iVar3);
  }
  return;
}



// ===== 00772760 FUN_00772760

void FUN_00772760(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0xec))();
  if (((cVar1 == '\0') && (cVar1 = (**(code **)(*in_ECX + 0xdc))(), cVar1 == '\0')) &&
     (DAT_01959e38 != 0)) {
    uVar2 = (**(code **)(*in_ECX + 0x154))();
    iVar3 = FUN_0075b210(uVar2);
    if (iVar3 != 1) {
      iVar3 = FUN_004dbf00();
      if (iVar3 != 0) {
        FUN_007ab680(7,1);
      }
      FUN_008b9ea0(param_1,in_ECX);
      in_ECX[0xca] = param_1;
    }
  }
  return;
}



// ===== 0077bf20 FUN_0077bf20

void FUN_0077bf20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 in_ECX;
  
  FUN_00721990(in_ECX,param_1,param_2,param_3,param_4);
  return;
}



// ===== 0078e260 FUN_0078e260

int * FUN_0078e260(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    FUN_00480d20();
    iVar2 = (**(code **)(*piVar1 + 0x54))();
    if (iVar2 == param_1) break;
    piVar1 = (int *)FUN_00480de0();
  }
  return piVar1;
}



// ===== 007a13c0 FUN_007a13c0

undefined1 FUN_007a13c0(void)

{
  undefined2 uVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x1c8) == '\0') && (DAT_012790c4 != 0)) {
    FUN_007a11a0();
    uVar1 = *(undefined2 *)(in_ECX + 4);
    FUN_0079feb0(10,uVar1);
    FUN_0079feb0(0x15,uVar1);
    FUN_0079feb0(0x14,uVar1);
    *(undefined1 *)(in_ECX + 0x1c8) = 1;
    return 1;
  }
  return 1;
}



// ===== 007ab420 FUN_007ab420

void FUN_007ab420(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  int *in_ECX;
  float10 fVar3;
  
  iVar2 = (&DAT_011e8cf0)[(in_ECX[0x18] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x18] & 0xffffU) * 2] != in_ECX[0x18]) {
    iVar2 = 0;
  }
  *param_1 = *(undefined4 *)(iVar2 + 0xb4);
  param_1[1] = *(undefined4 *)(iVar2 + 0xb8);
  pcVar1 = *(code **)(*in_ECX + 0x2f4);
  param_1[2] = *(undefined4 *)(iVar2 + 0xbc);
  fVar3 = (float10)(*pcVar1)();
  param_1[1] = (float)(fVar3 + (float10)(float)param_1[1]);
  return;
}



// ===== 007ab860 FUN_007ab860

void FUN_007ab860(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 007b12a0 FUN_007b12a0

void FUN_007b12a0(uint param_1)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  if (param_1 == 0) {
    return;
  }
  if ((int)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(0,DAT_011e86d8);
  }
  in_ECX[1] = param_1;
  pvVar1 = (void *)std::bad_alloc::ctor_dtor
                             (-(uint)((int)((ulonglong)param_1 * 8 >> 0x20) != 0) |
                              (uint)((ulonglong)param_1 * 8),&DAT_011e86e0);
  if (pvVar1 == (void *)0x0) {
    *in_ECX = 0;
    return;
  }
  _vector_constructor_iterator_(pvVar1,8,param_1,(_func_void_ptr_void_ptr *)&LAB_00409360);
  *in_ECX = pvVar1;
  return;
}



// ===== 007b3d60 FUN_007b3d60

int FUN_007b3d60(int param_1,int param_2,undefined4 param_3)

{
  FUN_007ac620(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 007be960 FUN_007be960

undefined4 FUN_007be960(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007c40a0 FUN_007c40a0

undefined1 FUN_007c40a0(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e58078;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar6 = FUN_007c3110(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  iVar7 = FUN_007c3110();
  bVar4 = false;
  bVar3 = false;
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if ((DAT_0193e588 == 7) &&
     ((cVar5 = FUN_00682cf0(), cVar5 != '\0' || (cVar5 = FUN_00682d10(), cVar5 != '\0')))) {
    iVar8 = FUN_00641a80();
    iVar1 = *(int *)(iVar8 + 0xbc);
    bVar3 = false;
    while (iVar1 != iVar8 + 0xc4) {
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
  if (((iVar6 == 0) && (bVar3)) || ((iVar7 == 1 && (bVar4)))) {
    uVar9 = 1;
  }
  else {
    uVar9 = 0;
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return uVar9;
}



// ===== 007d3980 FUN_007d3980

undefined4 FUN_007d3980(int param_1)

{
  if (param_1 == 0) {
    param_1 = FUN_006fd750();
  }
  if (0.0 < *(float *)(param_1 + 0x6a8)) {
    return 1;
  }
  return 0;
}



// ===== 007d9e80 FUN_007d9e80

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_007d9e80(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 local_663c;
  int local_6638;
  undefined1 local_6634 [4];
  int local_6630;
  int local_662c;
  undefined1 local_6628 [26136];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58beb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_663c;
  uVar2 = DAT_01106d90 ^ (uint)(local_6634 + -0x18);
  ExceptionList = &local_c;
  FUN_007d54c0(local_6634,&param_1);
  if (local_6630 == local_662c) {
    FUN_006fd750(uVar2);
    FUN_007ecb60(&local_663c,param_1);
    if ((local_663c != DAT_01277b08) || (local_6638 != DAT_01277b0c)) {
      Connect::ParamErrorBase::ctor_dtor();
      local_4 = 0;
      piVar3 = (int *)FUN_0052ec30(0,&local_663c,local_6628,4,DAT_01279658);
      if (piVar3 == (int *)0x0) {
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor();
      }
      else {
        iVar1 = piVar3[1];
        piVar4 = (int *)FUN_007d95e0(&param_1);
        *piVar4 = iVar1;
        (**(code **)(*piVar3 + 0x54))();
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor();
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_663c);
  return;
}



// ===== 007da9b0 FUN_007da9b0

undefined4 * FUN_007da9b0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 007f5640 FUN_007f5640

uint FUN_007f5640(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = thunk_FUN_0049d0f0(param_1,param_2);
  return uVar1 & (0 < *(int *)(param_2 + 0xc)) - 1;
}



// ===== 00817110 FUN_00817110

void FUN_00817110(void)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *in_ECX;
  int *piVar7;
  float10 fVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 auStack_50 [2];
  undefined1 uStack_4e;
  undefined1 local_4d;
  undefined8 uStack_4c;
  int local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [4];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5bc08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar7 = (int *)(&DAT_011e8cf0)[(in_ECX[8] & 0xffffU) * 2];
  local_44 = (&DAT_011e8cf4)[(in_ECX[8] & 0xffffU) * 2];
  uStack_4c = CONCAT44(piVar7,(int)uStack_4c);
  if (local_44 != in_ECX[8]) {
    piVar7 = (int *)0x0;
  }
  local_4d = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = (void *)0x0;
  local_4 = 0;
  (**(code **)(*piVar7 + 0x26c))(local_24,DAT_01106d90 ^ (uint)(auStack_50 + -0x10));
  iVar3 = (**(code **)(*piVar7 + 0x1cc))();
  fStack_40 = *(float *)(iVar3 + 0x24);
  fStack_3c = *(float *)(iVar3 + 0x28);
  fStack_38 = *(float *)(iVar3 + 0x2c);
  uVar4 = (**(code **)(*in_ECX + 0xe4))();
  cVar2 = FUN_005c6480(uVar4);
  if (cVar2 == '\0') {
    iVar3 = *DAT_01277b7c;
    uVar4 = (**(code **)(*piVar7 + 0x154))();
    fVar8 = (float10)(**(code **)(iVar3 + 0x8c))(0x15,uVar4);
    piVar5 = (int *)FUN_00816830(auStack_34,&fStack_40,0x42f00000,auStack_50 + -1,(float)fVar8);
    in_ECX[0x10] = *piVar5;
    in_ECX[0x11] = piVar5[1];
    in_ECX[0x12] = piVar5[2];
  }
  else {
    uVar1 = *(undefined8 *)(piVar7 + 0x1f);
    local_44 = piVar7[0x21];
    uStack_4c._0_4_ = (int)uVar1;
    in_ECX[0x10] = (int)uStack_4c;
    uStack_4c._4_4_ = (int)((ulonglong)uVar1 >> 0x20);
    in_ECX[0x11] = uStack_4c._4_4_;
    in_ECX[0x12] = local_44;
// ===== 0081c340 FUN_0081c340

void FUN_0081c340(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = FUN_00819fb0(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// ===== 0081cf40 FUN_0081cf40

void FUN_0081cf40(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_1 != param_2) {
    puVar1 = param_1 + 0xe;
    puVar3 = param_3;
    puVar4 = param_1;
    for (iVar2 = 0xe; param_1 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}



// ===== 00826f60 FUN_00826f60

void FUN_00826f60(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  LONG LVar6;
  int in_ECX;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5c7e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_00442090(DAT_01106d90 ^ (uint)(auStack_24 + -0x14));
  if (iVar2 != 0) {
    switch(*(undefined4 *)(in_ECX + 100)) {
    case 0:
    case 2:
    case 3:
    case 4:
      uVar5 = FUN_004807b0();
      uStack_28 = 0;
      uStack_4 = 2;
      if ((*(char *)(iVar2 + 0x58) == '\0') || (cVar1 = FUN_00466dc0(), cVar1 != '\0')) {
        FUN_00588410(auStack_10,uVar5);
        uStack_4 = CONCAT31(uStack_4._1_3_,4);
        FUN_00588f90();
        thunk_FUN_00401ff0();
        thunk_FUN_004020f0();
      }
      else {
        FUN_00588410(auStack_18,uVar5);
        uStack_4 = CONCAT31(uStack_4._1_3_,3);
        FUN_00588f90();
        thunk_FUN_00401ff0();
        thunk_FUN_004020f0();
      }
      uStack_4 = CONCAT31(uStack_4._1_3_,2);
      thunk_FUN_004020f0();
      iVar2 = *(int *)(in_ECX + 100);
      uVar5 = 0;
      if (iVar2 == 3) {
        uVar5 = 1;
      }
      else if (iVar2 == 4) {
        uVar5 = 2;
      }
      iVar3 = *(int *)(in_ECX + 0x5c);
      if (iVar3 == 0xb) {
        FUN_0078e900(uVar5,&uStack_28,iVar2 != 0,0xbff0000000000000);
      }
      else if (iVar3 == 0xf) {
        FUN_0078e860(uVar5,&uStack_28,in_ECX + 400,iVar2 != 0,0xbff0000000000000);
      }
      else if (iVar3 == 0x10) {
        FUN_0078e7c0(uVar5,&uStack_28,in_ECX + 400,in_ECX + 0x1a0,(double)*(int *)(in_ECX + 0x1b8),
                     CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != 0),0xbff0000000000000);
      }
      if ((uStack_28 != 0) && (LVar6 = InterlockedDecrement((LONG *)(uStack_28 + -4)), LVar6 == 0))
      {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(uStack_28 + -4,DAT_011e86d8);
      }
      break;
    case 1:
      uVar5 = FUN_004807b0();
      iVar3 = FUN_0078c160();
      if (iVar3 != 0) {
        if ((*(char *)(iVar2 + 0x58) == '\0') || (cVar1 = FUN_00466dc0(), cVar1 != '\0')) {
// ===== 00829080 FUN_00829080

void FUN_00829080(void)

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



// ===== 00829620 FUN_00829620

void FUN_00829620(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    in_ECX[1] = param_1[1];
    in_ECX[2] = *(int *)(iVar1 + 4);
  }
  return;
}



// ===== 0082ac10 FUN_0082ac10

void FUN_0082ac10(void)

{
  FUN_0082a7a0();
  return;
}



// ===== 0082ae20 FUN_0082ae20

void FUN_0082ae20(void)

{
  FUN_0082a7a0();
  return;
}



// ===== 008395f0 FUN_008395f0

void FUN_008395f0(int param_1,int param_2,int param_3,undefined8 param_4,undefined4 param_5)

{
  int iVar1;
  undefined8 *puVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_2;
  while( true ) {
    iVar4 = iVar5 * 2 + 2;
    if (param_3 <= iVar4) break;
    fVar3 = *(float *)(param_1 + -8 + iVar4 * 0xc);
    iVar1 = param_1 + iVar4 * 0xc;
    if (((fVar3 < 0.0) && (0.0 <= *(float *)(iVar1 + 4))) ||
       (((fVar3 < 0.0 || (0.0 < *(float *)(iVar1 + 4) || *(float *)(iVar1 + 4) == 0.0)) &&
        (*(float *)(iVar1 + 4) < fVar3)))) {
      iVar4 = iVar5 * 2 + 1;
    }
    puVar2 = (undefined8 *)(param_1 + iVar5 * 0xc);
    *puVar2 = *(undefined8 *)(param_1 + iVar4 * 0xc);
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_1 + iVar4 * 0xc + 8);
    iVar5 = iVar4;
  }
  if (iVar4 == param_3) {
    puVar2 = (undefined8 *)(param_1 + iVar5 * 0xc);
    *puVar2 = *(undefined8 *)(param_1 + -0xc + param_3 * 0xc);
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_1 + param_3 * 0xc + -4);
    iVar5 = param_3 + -1;
  }
  FUN_00838db0(param_1,iVar5,param_2,param_4,param_5);
  return;
}



// ===== 00849670 FUN_00849670

void FUN_00849670(void)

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



// ===== 0084b4b0 FUN_0084b4b0

/* WARNING: Removing unreachable block (ram,0x0084b6bf) */
/* WARNING: Removing unreachable block (ram,0x0084b665) */
/* WARNING: Removing unreachable block (ram,0x0084b679) */
/* WARNING: Removing unreachable block (ram,0x0084b6f6) */

int FUN_0084b4b0(void)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  float10 fVar6;
  undefined8 *unaff_retaddr;
  undefined1 auStack_2e [2];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = -1;
  puStack_8 = &LAB_00e5e8c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = *DAT_01277b7c;
  uVar1 = (**(code **)(*in_ECX + 0x154))(DAT_01106d90 ^ (uint)(auStack_2e + -0x12));
  fVar6 = (float10)(**(code **)(iVar2 + 0x8c))(0x1b,uVar1);
  if ((float10)(double)CONCAT44(uStack_28,uStack_2c) <= fVar6) {
    for (piVar4 = (int *)in_ECX[0xe8]; piVar4 != (int *)in_ECX[0xe9]; piVar4 = piVar4 + 1) {
      uVar3 = *(uint *)(*piVar4 + 0xc) & 0xffff;
      iVar2 = (&DAT_011e8cf0)[uVar3 * 2];
      if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(*piVar4 + 0xc)) {
        iVar2 = 0;
      }
      if (iVar2 == iStack_4) {
        ExceptionList = pvStack_14;
        return *piVar4;
      }
    }
  }
  piVar4 = (int *)in_ECX[0xe9];
  piVar5 = (int *)in_ECX[0xe8];
  do {
    if (piVar5 == piVar4) {
LAB_0084b5f8:
      piVar5 = (int *)in_ECX[0xe8];
      local_c = (void *)0x0;
      for (; piVar5 != piVar4; piVar5 = piVar5 + 1) {
        uVar3 = *(uint *)(*piVar5 + 0xc) & 0xffff;
        if (((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(*piVar5 + 0xc)) ||
           ((&DAT_011e8cf0)[uVar3 * 2] == 0)) {
          FUN_0084a6a0(0,1,piVar5);
        }
      }
      iVar2 = FUN_00487f60();
      iVar2 = *(int *)((iVar2 % 0) * 4);
      if (iStack_4 == 0) {
        *(undefined4 *)(iVar2 + 0xc) = 0;
      }
      else {
        *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iStack_4 + 4);
      }
      *unaff_retaddr = *(undefined8 *)(DAT_0126deec + 0x30);
      ExceptionList = pvStack_14;
      return iVar2;
    }
    uVar3 = *(uint *)(*piVar5 + 0xc) & 0xffff;
    iVar2 = (&DAT_011e8cf0)[uVar3 * 2];
    if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(*piVar5 + 0xc)) {
      iVar2 = 0;
    }
    if (iVar2 == iStack_4) {
      *(undefined4 *)(*piVar5 + 0xc) = 0;
      goto LAB_0084b5f8;
    }
// ===== 0085b700 FUN_0085b700

void FUN_0085b700(int param_1)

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



// ===== 00862360 FUN_00862360

int FUN_00862360(undefined8 *param_1)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined8 local_14;
  undefined8 local_c;
  undefined4 local_4;
  
  puVar1 = param_1;
  iVar3 = FUN_0085d4c0(param_1);
  if (iVar3 != *(int *)(in_ECX + 4)) {
    cVar2 = FUN_0085d3b0(puVar1,iVar3 + 0xc);
    if (cVar2 == '\0') {
      return iVar3 + 0x1c;
    }
  }
  local_14 = *puVar1;
  local_c = puVar1[1];
  local_4 = 0;
  piVar4 = (int *)FUN_00861e30(&param_1,iVar3,&local_14);
  return *piVar4 + 0x1c;
}



// ===== 00867510 FUN_00867510

void FUN_00867510(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0xdc);
  uVar2 = *puVar1;
  FUN_00866430();
  FUN_00866f00(**(undefined4 **)(param_1 + 4),uVar2,puVar1,param_1);
  return;
}



// ===== 00870a80 FUN_00870a80

int FUN_00870a80(undefined4 *param_1)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int *in_ECX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar3 = *in_ECX;
  iVar6 = iVar3 + 1;
  if (in_ECX[1] < iVar6) {
    in_ECX[1] = iVar6;
  }
  if ((in_ECX[3] < iVar6) && (uVar1 = in_ECX[1], uVar1 != in_ECX[3])) {
    if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[2],DAT_011e86d8);
    }
    pvVar2 = (void *)std::bad_alloc::ctor_dtor
                               (-(uint)((int)((ulonglong)uVar1 * 0xc >> 0x20) != 0) |
                                (uint)((ulonglong)uVar1 * 0xc),&DAT_011e86e0);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar2,0xc,uVar1,(_func_void_ptr_void_ptr *)&LAB_0086fad0);
    }
    if (in_ECX[2] != 0) {
      iVar6 = in_ECX[3];
      if (iVar3 < in_ECX[3]) {
        iVar6 = iVar3;
      }
      if (iVar6 != 0) {
        puVar4 = (undefined4 *)((int)pvVar2 + iVar6 * 0xc + 8);
        do {
          puVar5 = puVar4 + -3;
          iVar3 = in_ECX[2] + (-8 - (int)pvVar2);
          puVar4[-5] = *(undefined4 *)(iVar3 + (int)puVar5);
          iVar6 = iVar6 + -1;
          puVar4[-4] = *(undefined4 *)((int)puVar5 + iVar3 + 4);
          *puVar5 = *(undefined4 *)((int)puVar5 + iVar3 + 8);
          puVar4 = puVar5;
        } while (iVar6 != 0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[2],DAT_011e86d8);
    }
    in_ECX[2] = (int)pvVar2;
    in_ECX[3] = uVar1;
  }
  *in_ECX = iVar3 + 1;
  puVar4 = (undefined4 *)(in_ECX[2] + iVar3 * 0xc);
  *puVar4 = *param_1;
  puVar4[1] = param_1[1];
  puVar4[2] = param_1[2];
  return iVar3;
}



// ===== 00879430 FUN_00879430

void FUN_00879430(void)

{
  if (DAT_01959cf4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cf4)(1);
  }
  DAT_01959cf4 = (undefined4 *)0x0;
  return;
}



// ===== 00897680 FUN_00897680

void FUN_00897680(void)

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



// ===== 008977f0 FUN_008977f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008977f0(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  int *piVar5;
  
  *(undefined1 *)((int)in_ECX + 0x422) = 1;
  if (param_1 == 0) {
    FUN_00897620();
    in_ECX[0x104] = -1;
    FUN_008887b0();
    FUN_00895450(0);
    FUN_0088ce00(1);
    pcVar1 = *(code **)(*in_ECX + 0xdc);
    *(undefined1 *)((int)in_ECX + 0x423) = 0;
    *(undefined1 *)(in_ECX + 0x109) = 0;
    in_ECX[0x12a] = 0;
    in_ECX[0xd7] = 0;
    in_ECX[0x149] = 0;
    in_ECX[0x14a] = 0;
    (*pcVar1)(2,0);
    iVar4 = FUN_0071ea70();
    if (iVar4 != 0) {
      FUN_0096ad20(in_ECX,0);
    }
    if ((_DAT_01279310 & 1) == 0) {
      _DAT_01279310 = _DAT_01279310 | 1;
      DAT_01279300 = 0x3f800000;
      DAT_01279304 = 0x3f800000;
      DAT_01279308 = 0x3f800000;
      DAT_0127930c = 0x3f800000;
    }
    (**(code **)(*in_ECX + 0x174))(&DAT_01279300);
    iVar4 = FUN_0071ea70();
    if (iVar4 != 0) {
      in_ECX[0x114] = *(int *)(iVar4 + 4);
      goto LAB_008978ce;
    }
  }
  else {
    if ((char)in_ECX[0x124] == '\0') {
      in_ECX[0x128] = ~in_ECX[0x123] & 0x42c80000U | in_ECX[0x123] & 0xbd37ffffU;
    }
    else {
      Ordinal_5021(in_ECX[0x126],in_ECX[0x127],0x42c80000);
    }
    piVar5 = in_ECX;
    uVar2 = FUN_006fd750();
    FUN_00943850(uVar2,piVar5);
    uVar2 = FUN_004ce200();
    uVar3 = FUN_004ce200();
    (**(code **)(*DAT_012799ac + 8))(uVar3,uVar2);
    iVar4 = FUN_007adea0();
    in_ECX[0x104] = iVar4;
    FUN_0088ce00(1);
    *(undefined1 *)((int)in_ECX + 0x423) = 0;
    *(undefined1 *)(in_ECX + 0x109) = 0;
    in_ECX[0x12a] = 0;
    in_ECX[0xd7] = 0;
    in_ECX[0x149] = 0;
    in_ECX[0x14a] = 0;
  }
  in_ECX[0x114] = 0;
LAB_008978ce:
  if (param_1 == 0) {
    in_ECX[0x113] = 0;
    in_ECX[0x1b] = 0;
    FUN_0088e080();
    return;
  }
  in_ECX[0x113] = *(int *)(param_1 + 4);
  in_ECX[0x1b] = *(int *)(param_1 + 4);
  FUN_0088e080();
// ===== 008a2770 FUN_008a2770

void FUN_008a2770(uint param_1,undefined1 param_2)

{
  int in_ECX;
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 5;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 5;
    }
    FUN_008a21f0(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 5))) {
    FUN_008a14b0(&param_1,param_1 * 0x20 + iVar2,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 008a6ef0 FUN_008a6ef0

void FUN_008a6ef0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_008a62c0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// ===== 008ab3f0 FUN_008ab3f0

void FUN_008ab3f0(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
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
    uVar2 = FUN_0071ea70();
  }
  if (param_3 != 0) {
    uVar1 = FUN_0071ea70();
  }
  if (param_11 != 0) {
    uVar3 = FUN_0071ea70();
  }
  FUN_008aa690(param_1,uVar2,uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               param_10,param_11,uVar3);
  return;
}



// ===== 008aba90 FUN_008aba90

void FUN_008aba90(int param_1)

{
  float fVar1;
  int iVar2;
  char *pcVar3;
  LONG LVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uStack_38;
  int iStack_34;
  float fStack_30;
  int iStack_2c;
  float fStack_28;
  int iStack_24;
  int *local_20;
  int iStack_1c;
  int iStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e633b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_20 = DAT_0127905c;
  iStack_1c = (**(code **)(*DAT_0127905c + 0xd0))(DAT_01106d90 ^ (int)register0x00000010 - 0x48U);
  uStack_38 = 0;
  fStack_30 = 3.4028235e+38;
  if (DAT_01959e38 != 0) {
    fStack_28 = *(float *)(DAT_01959e38 + 0x30);
    iStack_2c = 0;
    if (0 < iStack_1c) {
      do {
        iVar2 = iStack_2c;
        FUN_004e70e0(iStack_2c);
        iStack_24 = FUN_004808c0();
        iVar7 = 0;
        if (0 < iStack_24) {
          do {
            iVar2 = FUN_00480a20(iVar7);
            pcVar3 = (char *)FUN_0077ee60(param_1);
            if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
              uVar5 = *(uint *)(iVar2 + 0x11c) & 0xffff;
              iStack_14 = (&DAT_011e8cf0)[uVar5 * 2];
              iStack_10 = (&DAT_011e8cf4)[uVar5 * 2];
              if ((iStack_10 == *(int *)(iVar2 + 0x11c)) &&
                 (((iStack_14 != 0 && (fVar1 = *(float *)(pcVar3 + 0x2c), fVar1 <= fStack_28)) &&
                  (fVar1 < fStack_30)))) {
                uStack_38 = iStack_14;
                fStack_30 = fVar1;
              }
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < iStack_24);
          iVar2 = iStack_2c;
        }
        iStack_2c = iVar2 + 1;
      } while (iStack_2c < iStack_1c);
      if (uStack_38 != 0) {
        FUN_00467320(&DAT_00f0d35c);
        uVar5 = *(uint *)(uStack_38 + 0xf90) & 0xffff;
        iStack_14 = (&DAT_011e8cf0)[uVar5 * 2];
        iStack_10 = (&DAT_011e8cf4)[uVar5 * 2];
        uStack_4 = 0;
        if (iStack_10 == *(int *)(uStack_38 + 0xf90)) {
          uVar8 = iStack_14;
        }
        else {
          uVar8 = 0;
        }
        uVar6 = 0;
        if (param_1 != 0) {
          uVar5 = *(uint *)(param_1 + 0xf90) & 0xffff;
          iStack_14 = (&DAT_011e8cf0)[uVar5 * 2];
// ===== 008affb0 FUN_008affb0

void FUN_008affb0(int *param_1)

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



// ===== 008bab50 FUN_008bab50

void FUN_008bab50(void)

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



// ===== 008be180 FUN_008be180

void FUN_008be180(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int unaff_EDI;
  float10 fVar8;
  float fVar9;
  double dVar10;
  double dVar11;
  undefined1 auStack_a2 [2];
  float local_a0;
  float local_9c;
  int local_98;
  int local_94;
  undefined1 auStack_90 [12];
  undefined4 uStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_30;
  undefined4 uStack_24;
  
  uVar4 = *(uint *)(in_ECX + 4) & 0xffff;
  local_98 = (&DAT_011e8cf0)[uVar4 * 2];
  local_94 = (&DAT_011e8cf4)[uVar4 * 2];
  if ((local_94 != *(int *)(in_ECX + 4)) || (local_98 == 0)) {
    thunk_FUN_0053cfe0();
    iVar5 = FUN_0072f8d0();
    FUN_0047c770(iVar5);
    if (iVar5 == 0) {
      return;
    }
  }
  FUN_0055fbf0(0xe);
  iVar5 = FUN_00560700();
  uVar1 = *(undefined4 *)(iVar5 + 0x18);
  local_9c = (float)FUN_00510430();
  iVar6 = (**(code **)(*DAT_0127967c + 0x180))();
  iVar7 = FUN_005103e0();
  (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar7 + 0x44));
  (**(code **)(*DAT_0127967c + 0x98))(0,*(undefined4 *)(iVar6 + 4),*(undefined1 *)(iVar6 + 0x10));
  FUN_0057eae0(uVar1,**(undefined4 **)(iVar5 + 0x24));
  FPStateSaver::ctor_dtor(uVar1,0);
  piVar2 = (int *)DAT_0127967c[1];
  uStack_24 = *(undefined4 *)
               ((0x25 - *(int *)(unaff_EDI + 0x10)) * 0xa0 + 4 + *(int *)(DAT_01279898 + 8));
  iVar7 = (*(int *)(unaff_EDI + 0x10) * 5 + 0xb4) * 0x20 + *(int *)(DAT_01279898 + 8);
  iVar6 = FUN_005391e0();
  iVar5 = *(int *)(iVar6 + 0x44);
  if (iVar5 == 0) {
    iVar5 = *(int *)(iVar6 + 0x40);
  }
  uStack_30 = *(undefined4 *)(iVar5 + 4);
  FUN_005391e0();
  iVar6 = FUN_005391e0();
  iVar5 = *(int *)(iVar6 + 0x44);
  if (iVar5 == 0) {
    iVar5 = *(int *)(iVar6 + 0x40);
  }
// ===== 008cf480 FUN_008cf480

void FUN_008cf480(int param_1,undefined1 param_2,undefined4 *param_3)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x426) = 1;
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x428) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x428) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined1 *)(in_ECX + 0x446) = param_2;
  *(undefined4 *)(in_ECX + 0x430) = *param_3;
  *(undefined4 *)(in_ECX + 0x434) = param_3[1];
  *(undefined4 *)(in_ECX + 0x438) = param_3[2];
  return;
}



// ===== 008cf5c0 FUN_008cf5c0

void FUN_008cf5c0(undefined4 param_1)

{
  int in_ECX;
  
  if (((*(char *)(DAT_01279074 + 0x10d) != '\0') || ((*(ushort *)(in_ECX + 4) & 0x8000) != 0)) ||
     ((*(ushort *)(in_ECX + 4) >> 0xd & 3) != 1)) {
    *(undefined1 *)(in_ECX + 0x3eb) = 1;
    *(undefined4 *)(in_ECX + 0x3f0) = param_1;
  }
  return;
}



// ===== 008d9c60 FUN_008d9c60

void FUN_008d9c60(int param_1)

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



// ===== 008dc620 FUN_008dc620

float10 FUN_008dc620(void)

{
  int in_ECX;
  float fVar1;
  undefined1 local_4 [4];
  
  if (*(char *)(in_ECX + 0x2a0) == '\0') {
    return (float10)(float)(~*(uint *)(in_ECX + 0x29c) & *(uint *)(in_ECX + 0x2b0) |
                           ~*(uint *)(in_ECX + 0x2b0) & *(uint *)(in_ECX + 0x29c));
  }
  fVar1 = *(float *)(in_ECX + 0x2a8);
  Ordinal_5020(fVar1,*(undefined4 *)(in_ECX + 0x2ac),local_4);
  return (float10)fVar1;
}



// ===== 008e3870 FUN_008e3870

int FUN_008e3870(undefined4 *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  bool bVar6;
  undefined1 local_c [4];
  int *local_8;
  int *local_4;
  
  FUN_008e28a0(local_c);
  if (local_8 != local_4) {
    puVar2 = (ushort *)*param_1;
    do {
      iVar3 = *local_8;
      puVar4 = *(ushort **)(iVar3 + 4);
      local_8 = local_8 + 1;
      puVar5 = puVar2;
      if (puVar4 == (ushort *)0x0) {
LAB_008e38e8:
        if (puVar5 == (ushort *)0x0) {
          return iVar3;
        }
      }
      else if (puVar2 != (ushort *)0x0) {
        do {
          uVar1 = *puVar4;
          bVar6 = uVar1 < *puVar5;
          if (uVar1 != *puVar5) {
LAB_008e38dc:
            puVar5 = (ushort *)((1 - (uint)bVar6) - (uint)(bVar6 != 0));
            goto LAB_008e38e8;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar4[1];
          bVar6 = uVar1 < puVar5[1];
          if (uVar1 != puVar5[1]) goto LAB_008e38dc;
          puVar4 = puVar4 + 2;
          puVar5 = puVar5 + 2;
        } while (uVar1 != 0);
        puVar5 = (ushort *)0x0;
        goto LAB_008e38e8;
      }
    } while (local_8 != local_4);
  }
  return 0;
}



// ===== 008fae30 FUN_008fae30

void FUN_008fae30(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 009079c0 FUN_009079c0

void FUN_009079c0(byte param_1)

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
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00921950 FUN_00921950

bool FUN_00921950(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  bool bVar4;
  
  iVar1 = *(int *)(in_ECX + 0xe0);
  switch(*(undefined4 *)(in_ECX + 0xe4)) {
  case 0:
    if (iVar1 < 0) {
      *(undefined4 *)(in_ECX + 0xe0) = 3;
    }
    bVar4 = SBORROW4(*(int *)(in_ECX + 0xe0),4);
    iVar3 = *(int *)(in_ECX + 0xe0) + -4;
    goto LAB_00921a1c;
  case 1:
    iVar3 = 0;
    if (*(int *)(in_ECX + 0x188) != 0) {
      iVar3 = (*(int *)(in_ECX + 0x18c) - *(int *)(in_ECX + 0x188)) / 0x30;
    }
    goto LAB_00921a09;
  case 2:
    iVar3 = FUN_0091f3b0();
    if (iVar1 < 0) {
      *(int *)(in_ECX + 0xe0) = iVar3 + -1;
    }
    break;
  case 3:
    iVar3 = FUN_0091f3b0();
LAB_00921a09:
    if (iVar1 < 0) {
      *(int *)(in_ECX + 0xe0) = iVar3 + -1;
    }
    break;
  case 4:
    uVar2 = FUN_004e7010(param_1 + 0x128);
    iVar3 = FUN_0075b1a0(uVar2);
    if (*(int *)(in_ECX + 0xe0) < 0) {
      *(int *)(in_ECX + 0xe0) = iVar3 + -1;
    }
    break;
  default:
    goto switchD_00921969_default;
  }
  bVar4 = SBORROW4(*(int *)(in_ECX + 0xe0),iVar3);
  iVar3 = *(int *)(in_ECX + 0xe0) - iVar3;
LAB_00921a1c:
  if (bVar4 == iVar3 < 0) {
    *(undefined4 *)(in_ECX + 0xe0) = 0;
  }
switchD_00921969_default:
  return iVar1 == *(int *)(in_ECX + 0xe0);
}



// ===== 00924c50 FUN_00924c50

void FUN_00924c50(int param_1,uint param_2,undefined8 *param_3)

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
  puStack_c = &LAB_00e686e0;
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
      iVar5 = std::bad_alloc::ctor_dtor(uVar6);
      local_8 = 0;
      uVar3 = FUN_0091f210(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = FUN_00923eb0(uVar3,param_2,&local_24);
      FUN_0091f210(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
// ===== 0093ef10 FUN_0093ef10

undefined1 FUN_0093ef10(int param_1,int param_2,int param_3,char param_4)

{
  char cVar1;
  int in_ECX;
  char local_5;
  float local_4;
  
  cVar1 = FUN_007a96f0();
  local_5 = '\0';
  local_4 = 0.0;
  if (cVar1 == '\0') {
    if ((param_1 != 0) && (cVar1 = FUN_008c25a0(&local_5,&local_4), cVar1 != '\0'))
    goto LAB_0093ef85;
    if (param_3 == 0) {
      return 0;
    }
    cVar1 = FUN_008c5510(&local_5,&local_4);
  }
  else {
    if (param_2 == 0) {
      return 0;
    }
    cVar1 = FUN_008c25a0(&local_5,&local_4);
  }
  if (cVar1 == '\0') {
    return 0;
  }
LAB_0093ef85:
  if (param_4 != '\0') {
    if (0.5 <= local_4) {
      return 0;
    }
    if (local_5 != '\0') {
      return *(undefined1 *)(in_ECX + 0x615);
    }
  }
  return 1;
}



// ===== 0093f8c0 FUN_0093f8c0

void FUN_0093f8c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4,char param_5
                 )

{
  char cVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  cVar1 = FUN_0093ef10(param_1,param_2,param_3,0);
  if (cVar1 == '\0') {
    if (param_4 != '\0') {
      uVar2 = FUN_006fd750();
      (**(code **)(*in_ECX + 0x260))(uVar2);
      (**(code **)(*in_ECX + 0x248))();
    }
  }
  else if (param_5 != '\0') {
    uVar2 = FUN_006fd750();
    (**(code **)(*in_ECX + 0x260))(uVar2);
    (**(code **)(*in_ECX + 0x248))();
    *(undefined1 *)(in_ECX + 0x185) = 1;
    *(undefined1 *)((int)in_ECX + 0x616) = 1;
    return;
  }
  return;
}



// ===== 00974500 FUN_00974500

void FUN_00974500(void)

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



// ===== 009788d0 FUN_009788d0

void FUN_009788d0(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x170) = *param_1;
  *(undefined4 *)(in_ECX + 0x174) = param_1[1];
  *(undefined4 *)(in_ECX + 0x178) = param_1[2];
  *(undefined4 *)(in_ECX + 0x17c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x180) = param_1[4];
  *(undefined4 *)(in_ECX + 0x184) = param_1[5];
  *(undefined4 *)(in_ECX + 0x188) = param_1[6];
  *(undefined4 *)(in_ECX + 0x18c) = param_1[7];
  *(undefined4 *)(in_ECX + 400) = param_1[8];
  *(undefined4 *)(in_ECX + 0x194) = param_1[9];
  *(undefined4 *)(in_ECX + 0x198) = param_1[10];
  *(undefined4 *)(in_ECX + 0x19c) = param_1[0xb];
  return;
}



// ===== 0098cae0 FUN_0098cae0

PRTL_CRITICAL_SECTION_DEBUG FUN_0098cae0(_LIST_ENTRY *param_1)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  p_Var1 = (&in_ECX[1].DebugInfo)[(uint)param_1 % 0x1f];
  do {
    if (p_Var1 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
LAB_0098cb0e:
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
      goto LAB_0098cb0e;
    }
    p_Var1 = (PRTL_CRITICAL_SECTION_DEBUG)(p_Var1->ProcessLocksList).Flink;
  } while( true );
}



// ===== 00992680 FUN_00992680

void FUN_00992680(long param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    AK::MemoryMgr::Free(param_1,*(void **)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  return;
}



// ===== 009929c0 FUN_009929c0

int FUN_009929c0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if ((*in_ECX <= uVar3) && ((cVar1 = FUN_009927c0(8), cVar1 == '\0' || (*in_ECX <= uVar3)))) {
    return 0;
  }
  puVar2 = (undefined4 *)in_ECX[2];
  in_ECX[2] = (uint)(puVar2 + 2);
  param_1 = param_1 * 8;
  if ((undefined4 *)(in_ECX[1] + param_1) < puVar2) {
    do {
      *puVar2 = puVar2[-2];
      puVar2[1] = puVar2[-1];
      puVar2 = puVar2 + -2;
    } while ((undefined4 *)(in_ECX[1] + param_1) < puVar2);
  }
  return in_ECX[1] + param_1;
}



// ===== 009946b0 FUN_009946b0

undefined4 FUN_009946b0(void)

{
  void *pvVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  for (puVar3 = *(undefined4 **)(in_ECX + 4); puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)*puVar3) {
    if ((int *)puVar3[3] != (int *)0x0) {
      (**(code **)(*(int *)puVar3[3] + 0xc))(&PTR_PTR_0110c808);
    }
  }
  FUN_00994640();
  iVar2 = *(int *)(in_ECX + 0x28);
  if (iVar2 != *(int *)(in_ECX + 0x2c)) {
    do {
      if (*(void **)(iVar2 + 0x10) != (void *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(iVar2 + 0x10));
        *(undefined4 *)(iVar2 + 0x10) = 0;
      }
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
      iVar2 = iVar2 + 0x1c;
    } while (iVar2 != *(int *)(in_ECX + 0x2c));
  }
  pvVar1 = *(void **)(in_ECX + 0x28);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0x2c) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  puVar3 = (undefined4 *)(in_ECX + 0x38);
  iVar2 = 2;
  do {
    iVar4 = 2;
    do {
      if ((void *)*puVar3 != (void *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,(void *)*puVar3);
        *puVar3 = 0;
      }
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3 = puVar3 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return 1;
}



// ===== 00995ca0 FUN_00995ca0

void FUN_00995ca0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x24);
  EnterCriticalSection(lpCriticalSection);
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 != (int *)0x0) {
    while (piVar1[2] != param_1) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        LeaveCriticalSection(lpCriticalSection);
        return;
      }
    }
    if (piVar1 + 4 != (int *)0x0) {
      piVar1[0xc] = piVar1[0xc] + -1;
      FUN_00995b30(param_1,piVar1 + 4);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// ===== 00997230 FUN_00997230

undefined4 FUN_00997230(void)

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



// ===== 0099ff40 FUN_0099ff40

void FUN_0099ff40(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)param_1[1];
  if (puVar3 != (undefined4 *)param_1[2]) {
    do {
      puVar1 = (undefined4 *)*puVar3;
      FUN_009bfc60();
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      AK::MemoryMgr::Free(*(long *)(in_ECX + 0x20),puVar1);
      puVar3 = puVar3 + 1;
    } while (puVar3 != (undefined4 *)param_1[2]);
  }
  pvVar2 = (void *)param_1[1];
  if (pvVar2 != (void *)0x0) {
    param_1[2] = pvVar2;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar2);
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
  }
  return;
}



// ===== 009a1750 FUN_009a1750

undefined4 * FUN_009a1750(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x28 + (param_1 % 0x1f) * 4);
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_009a177b:
      iVar1 = FUN_009c7590(0xd8,DAT_01106dd8);
      if ((iVar1 != 0) &&
         (puVar2 = (undefined4 *)FUN_009bb570(param_1), puVar2 != (undefined4 *)0x0)) {
        iVar1 = FUN_009bb4a0();
        if ((iVar1 == 1) &&
           (puVar3 = (undefined4 *)FUN_009a1500(param_1), puVar3 != (undefined4 *)0x0)) {
          FUN_0098ea50(1,param_1,param_2);
          *puVar3 = puVar2;
          return puVar2;
        }
        (**(code **)*puVar2)(1);
        AK::MemoryMgr::Free(DAT_01106dd8,puVar2);
      }
      return (undefined4 *)0x0;
    }
    if (puVar2[1] == param_1) {
      if (puVar2 + 2 != (undefined4 *)0x0) {
        return (undefined4 *)puVar2[2];
      }
      goto LAB_009a177b;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}



// ===== 009a7fb0 FUN_009a7fb0

void FUN_009a7fb0(uint param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = *(int *)(in_ECX + (param_1 % 0x1f) * 4);
  if (iVar1 != 0) {
    while (iVar2 = iVar1, *(uint *)(iVar2 + 0xc) != param_1) {
      iVar1 = *(int *)(iVar2 + 8);
      iVar3 = iVar2;
      if (*(int *)(iVar2 + 8) == 0) {
        return;
      }
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar2 + 8);
      *(int *)(in_ECX + 0x7c) = *(int *)(in_ECX + 0x7c) + -1;
      return;
    }
    *(undefined4 *)(in_ECX + (param_1 % 0x1f) * 4) = *(undefined4 *)(iVar2 + 8);
    *(int *)(in_ECX + 0x7c) = *(int *)(in_ECX + 0x7c) + -1;
  }
  return;
}



// ===== 009a8b60 FUN_009a8b60

void FUN_009a8b60(void)

{
  int in_ECX;
  
  FUN_009a9970();
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x14;
  return;
}



// ===== 009a9790 FUN_009a9790

void FUN_009a9790(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_009c17c0(param_2);
  in_ECX[4] = 0;
  *in_ECX = &PTR_FUN_00f634f4;
  in_ECX[5] = param_1;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  return;
}



// ===== 009aefc0 FUN_009aefc0

void FUN_009aefc0(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_3c [9];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x100); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (((param_1 == 0) || (param_1 == puVar1[8])) && (puVar1[0x1a] != 1)) {
      puVar1[0x1a] = 1;
      uStack_18 = *(undefined4 *)(in_ECX + 0xc);
      uStack_14 = 0;
      puVar3 = puVar1 + 9;
      puVar4 = auStack_3c;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      FUN_0098e850(puVar1[6],*(undefined4 *)(puVar1[8] + 0xd0),puVar1[2],puVar1[3],puVar1[4],
                   puVar1[5],0x16);
    }
  }
  return;
}



// ===== 009b0270 FUN_009b0270

void FUN_009b0270(void)

{
  int *piVar1;
  int *in_ECX;
  
  while (piVar1 = (int *)*in_ECX, piVar1 != (int *)0x0) {
    *in_ECX = *piVar1;
    if (piVar1 == (int *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    *piVar1 = in_ECX[2];
    in_ECX[2] = (int)piVar1;
    in_ECX[3] = in_ECX[3] + -1;
  }
  return;
}



// ===== 009b4a00 FUN_009b4a00

int FUN_009b4a00(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  if (param_1 == 0) {
    return 0xe;
  }
  piVar1 = (int *)FUN_0098ca80(param_1);
  if (piVar1 == (int *)0x0) {
    return 0xf;
  }
  iVar2 = (**(code **)(*in_ECX + 0x128))(piVar1);
  if (iVar2 == 1) {
    iVar3 = FUN_009b2330(param_1,piVar1);
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 8))();
      return 2;
    }
    (**(code **)(*piVar1 + 0x2c))();
    (**(code **)(*in_ECX + 4))();
  }
  (**(code **)(*piVar1 + 8))();
  return iVar2;
}



// ===== 009b5ad0 FUN_009b5ad0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009b5ad0(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[0x26];
  *in_ECX = &PTR_FUN_00f64190;
  in_ECX[7] = &PTR_LAB_00f6418c;
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    FUN_009c64f0();
  }
  FUN_009b5110();
  FUN_009b5a20();
  if (in_ECX == DAT_0195af50) {
    DAT_0195af50 = (undefined4 *)0x0;
    _DAT_0195af54 = 0;
  }
  *in_ECX = &PTR_FUN_00f63f30;
  in_ECX[7] = &PTR_LAB_00f63f2c;
  pvVar2 = (void *)in_ECX[0x1a];
  if (pvVar2 != (void *)0x0) {
    in_ECX[0x1b] = pvVar2;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar2);
    in_ECX[0x1a] = 0;
    in_ECX[0x1b] = 0;
    in_ECX[0x19] = 0;
  }
  FUN_009bad10();
  return;
}



// ===== 009b5bf0 FUN_009b5bf0

void FUN_009b5bf0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x78);
  iVar4 = DAT_0195ae2c;
  do {
    if (puVar1 == (undefined4 *)0x0) {
      DAT_0195ae2c = iVar4;
      return;
    }
    uVar2 = puVar1[1];
    lpCriticalSection = (LPCRITICAL_SECTION)(iVar4 + 4);
    DAT_0195ae2c = iVar4;
    EnterCriticalSection(lpCriticalSection);
    for (piVar3 = *(int **)(iVar4 + 0x1c + (uVar2 % 0x1f) * 4); piVar3 != (int *)0x0;
        piVar3 = (int *)piVar3[2]) {
      if (piVar3[3] == uVar2) {
        if (piVar3 != (int *)0x0) {
          piVar3[1] = piVar3[1] + 1;
          LeaveCriticalSection(lpCriticalSection);
          iVar4 = *(int *)(in_ECX + 0x74);
          if (iVar4 == 0) {
            FUN_009b4570(*(undefined4 *)(in_ECX + 0xc),puVar1[4],puVar1[5]);
          }
          else if (iVar4 == 1) {
            FUN_009b5b60(*(undefined4 *)(in_ECX + 0xc),puVar1[2],puVar1[3],puVar1[5]);
          }
          else if (iVar4 == 2) {
            FUN_009b3e40(*(undefined4 *)(in_ECX + 0xc));
          }
          (**(code **)(*piVar3 + 8))();
          goto LAB_009b5ca9;
        }
        break;
      }
    }
    LeaveCriticalSection(lpCriticalSection);
LAB_009b5ca9:
    puVar1 = (undefined4 *)*puVar1;
    iVar4 = DAT_0195ae2c;
  } while( true );
}



// ===== 009b7540 FUN_009b7540

void FUN_009b7540(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  int iVar1;
  
  iVar1 = in_ECX[0x1d];
  if (iVar1 != in_ECX[0x1e]) {
    do {
      if (*(float *)(*(int *)(iVar1 + 4) + 0x2c) != 0.0) {
        (**(code **)(*in_ECX + 0x9c))
                  (*(undefined4 *)(*(int *)(iVar1 + 4) + 0xc),0,0,param_1,param_2);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != in_ECX[0x1e]);
  }
  if (in_ECX[0x11] != 0) {
    (**(code **)(*in_ECX + 0x9c))(0,0,0,param_1,param_2);
  }
  return;
}



// ===== 009b9220 FUN_009b9220

void FUN_009b9220(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) != 0) {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x14);
    if (iVar1 != 0) {
      FUN_0099f3e0(iVar1);
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x14) = 0;
    }
    iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x18);
    if (iVar1 != 0) {
      FUN_0099f3e0(iVar1);
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x18) = 0;
    }
    iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x20);
    if (iVar1 != 0) {
      FUN_0099f3e0(iVar1);
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x20) = 0;
    }
    iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x1c);
    if (iVar1 != 0) {
      FUN_0099f3e0(iVar1);
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x1c) = 0;
    }
  }
  return;
}



// ===== 009bb860 FUN_009bb860

void FUN_009bb860(void)

{
  FUN_009b6b80();
  return;
}



// ===== 009bddc0 FUN_009bddc0

undefined4 FUN_009bddc0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  
  iVar1 = *in_ECX;
  iVar4 = 0;
  iVar3 = iVar1;
  if (iVar1 != 0) {
    do {
      iVar2 = iVar3;
      iVar3 = iVar2;
      if (iVar2 == param_1) break;
      iVar3 = *(int *)(iVar2 + 0x10);
      iVar4 = iVar2;
    } while (iVar3 != 0);
    if (iVar3 != 0) {
      if (iVar3 == iVar1) {
        *in_ECX = *(int *)(iVar3 + 0x10);
        return 1;
      }
      *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar3 + 0x10);
      return 1;
    }
  }
  return 2;
}



// ===== 009bfa60 FUN_009bfa60

undefined1 FUN_009bfa60(float param_1)

{
  float fVar1;
  uint uVar2;
  int in_ECX;
  undefined1 uVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 local_4;
  
  uVar3 = 0;
  local_4 = 0;
  if (*(float *)(in_ECX + 0x1c) != 0.0) {
    fVar1 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    param_1 = (fVar1 - *(float *)(in_ECX + 0x18)) / *(float *)(in_ECX + 0x1c);
    *(float *)(in_ECX + 0x20) = param_1;
    if (param_1 < 1.0) {
      if ((*(byte *)(in_ECX + 0x38) & 1) == 0) {
        fVar5 = (float10)FUN_009a63d0(param_1,*(undefined4 *)(in_ECX + 8),
                                      *(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 4));
      }
      else {
        fVar5 = (float10)FUN_009a6910(param_1,*(undefined4 *)(in_ECX + 8),
                                      *(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 4));
      }
      goto LAB_009bfb0a;
    }
  }
  fVar5 = (float10)*(float *)(in_ECX + 0xc);
  uVar3 = 1;
  local_4 = 1;
  if ((*(byte *)(in_ECX + 0x38) & 1) != 0) {
    fVar5 = (float10)FUN_009a6820(*(undefined4 *)(in_ECX + 0xc));
  }
LAB_009bfb0a:
  *(float *)(in_ECX + 0x10) = (float)fVar5;
  *(byte *)(in_ECX + 0x38) = *(byte *)(in_ECX + 0x38) | 2;
  switch(*(uint *)(in_ECX + 0x14) & 0xffff) {
  case 1:
    param_1 = (float)fVar5;
    break;
  case 2:
    param_1 = (float)FUN_009899f6();
    break;
  default:
    break;
  case 4:
  case 8:
    uVar2 = FUN_009899f6();
    param_1 = (float)(uVar2 & 0xffff);
    break;
  case 0x10:
    uVar2 = FUN_009899f6();
    param_1 = (float)(uVar2 & 0xff);
  }
  puVar4 = *(undefined4 **)(in_ECX + 0x2c);
  if (puVar4 != *(undefined4 **)(in_ECX + 0x30)) {
    do {
      (*(code *)**(undefined4 **)*puVar4)(*(undefined4 *)(in_ECX + 0x14),param_1,local_4);
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(in_ECX + 0x30));
  }
  return uVar3;
}



// ===== 009c0d10 FUN_009c0d10

int * FUN_009c0d10(int param_1)

{
  int *piVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = *(int **)(in_ECX + 8);
  piVar4 = *(int **)(in_ECX + 4);
  if (piVar4 != piVar1) {
    do {
      if (*piVar4 == param_1) break;
      piVar4 = piVar4 + 6;
    } while (piVar4 != piVar1);
    if (piVar4 != piVar1) {
      if (piVar4 < piVar1 + -6) {
        uVar2 = (int)(piVar1 + -6) + (-1 - (int)piVar4);
        piVar1 = (int *)(uVar2 * -0x55555555);
        piVar3 = piVar4 + 6;
        for (uVar2 = (uVar2 / 0x18 + 1) * 0x18 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *piVar4 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
        }
      }
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x18;
    }
  }
  return piVar1;
}



// ===== 009c1d80 FUN_009c1d80

void FUN_009c1d80(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f647c0;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009c4ed0 FUN_009c4ed0

undefined4 FUN_009c4ed0(int param_1,undefined4 param_2)

{
  int in_ECX;
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0xa0);
  piVar1 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    do {
      if ((param_1 == 0) || (piVar2[0x20] == param_1)) {
        if ((piVar1 == (int *)0x0) && (piVar1 = (int *)FUN_0098ca80(param_2), piVar1 == (int *)0x0))
        {
          return 2;
        }
        (**(code **)(*piVar2 + 0x10))(piVar1);
      }
      piVar2 = (int *)piVar2[4];
    } while (piVar2 != (int *)0x0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  return 1;
}



// ===== 009c6a70 FUN_009c6a70

void FUN_009c6a70(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_0099e980(param_1,*(undefined4 *)(in_ECX + 0x74),*(undefined4 *)(in_ECX + 0x78),
               *(undefined4 *)(in_ECX + 100),*(undefined1 *)(in_ECX + 0x62),
               *(undefined1 *)(in_ECX + 0xe),param_2);
  return;
}



// ===== 009c98d0 FUN_009c98d0

void FUN_009c98d0(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0195b004;
  if (DAT_0195b004 == DAT_0195b008) {
    DAT_0195b008 = DAT_0195b004;
    return;
  }
  do {
    FUN_009c9830(*puVar1);
    puVar1 = puVar1 + 1;
  } while (puVar1 != DAT_0195b008);
  DAT_0195b008 = DAT_0195b004;
  return;
}



// ===== 009ceb30 FUN_009ceb30

void FUN_009ceb30(int param_1)

{
  int *piVar1;
  
  piVar1 = DAT_01106ddc;
  if (DAT_01106ddc != (int *)0x0) {
    while (piVar1[2] != param_1) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
    if (piVar1 != (int *)0xfffffff0) {
      piVar1[10] = piVar1[10] + -1;
    }
  }
  return;
}



// ===== 009d79e0 FUN_009d79e0

void FUN_009d79e0(undefined4 *param_1,int *param_2)

{
  ulonglong *puVar1;
  ushort uVar2;
  ulonglong *puVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  
  uVar2 = *(ushort *)((int)param_1 + 6);
  puVar3 = (ulonglong *)*param_1;
  pfVar4 = (float *)*param_2;
  uVar5 = (uint)(uVar2 >> 4);
  iVar6 = (uint)uVar2 + uVar5 * -0x10;
  if (0xf < uVar5 * 0x10) {
    puVar1 = puVar3 + uVar5 * 4;
    for (; puVar3 < puVar1; puVar3 = puVar3 + 4) {
      uVar7 = *puVar3 & 0xff00ff00ff00ff;
      *pfVar4 = ((float)((uint)uVar7 & 0xffff) - 128.0) * 0.0078125;
      pfVar4[1] = ((float)(ushort)(uVar7 >> 0x10) - 128.0) * 0.0078125;
      pfVar4[2] = ((float)(ushort)(uVar7 >> 0x20) - 128.0) * 0.0078125;
      pfVar4[3] = ((float)(ushort)(uVar7 >> 0x30) - 128.0) * 0.0078125;
      uVar7 = puVar3[1] & 0xff00ff00ff00ff;
      pfVar4[4] = ((float)((uint)uVar7 & 0xffff) - 128.0) * 0.0078125;
      pfVar4[5] = ((float)(ushort)(uVar7 >> 0x10) - 128.0) * 0.0078125;
      pfVar4[6] = ((float)(ushort)(uVar7 >> 0x20) - 128.0) * 0.0078125;
      pfVar4[7] = ((float)(ushort)(uVar7 >> 0x30) - 128.0) * 0.0078125;
      uVar7 = puVar3[2] & 0xff00ff00ff00ff;
      pfVar4[8] = ((float)((uint)uVar7 & 0xffff) - 128.0) * 0.0078125;
      pfVar4[9] = ((float)(ushort)(uVar7 >> 0x10) - 128.0) * 0.0078125;
      pfVar4[10] = ((float)(ushort)(uVar7 >> 0x20) - 128.0) * 0.0078125;
      pfVar4[0xb] = ((float)(ushort)(uVar7 >> 0x30) - 128.0) * 0.0078125;
      uVar7 = puVar3[3] & 0xff00ff00ff00ff;
      pfVar4[0xc] = ((float)((uint)uVar7 & 0xffff) - 128.0) * 0.0078125;
      pfVar4[0xd] = ((float)(ushort)(uVar7 >> 0x10) - 128.0) * 0.0078125;
      pfVar4[0xe] = ((float)(ushort)(uVar7 >> 0x20) - 128.0) * 0.0078125;
      pfVar4[0xf] = ((float)(ushort)(uVar7 >> 0x30) - 128.0) * 0.0078125;
      pfVar4 = pfVar4 + 0x10;
    }
  }
  for (; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar4 = ((float)(byte)*puVar3 - 128.0) * 0.0078125;
    pfVar4 = pfVar4 + 1;
    puVar3 = (ulonglong *)((int)puVar3 + 2);
  }
  *(ushort *)((int)param_2 + 6) = uVar2;
  return;
}



// ===== 009db830 FUN_009db830

void FUN_009db830(void)

{
  int in_ECX;
  
  (**(code **)(*DAT_0195b450 + 8))(in_ECX + 0x10);
  if (*(void **)(in_ECX + 0x74) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_0110c818,*(void **)(in_ECX + 0x74));
    *(undefined4 *)(in_ECX + 0x74) = 0;
  }
  if (*(HANDLE *)(in_ECX + 0x40) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(in_ECX + 0x40));
    *(undefined4 *)(in_ECX + 0x40) = 0;
  }
  return;
}



// ===== 009e4f30 FUN_009e4f30

void FUN_009e4f30(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint local_c;
  
  puVar2 = *(undefined4 **)(in_ECX + 0xc);
  puVar3 = *(undefined4 **)(in_ECX + 8);
  uVar5 = (int)puVar2 - (int)puVar3 >> 2;
  if (param_3 <= uVar5) {
    do {
      uVar1 = *puVar3;
      *puVar3 = *param_1;
      *param_2 = uVar1;
      puVar3 = puVar3 + 1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
    *(undefined4 **)(in_ECX + 8) = puVar3;
    return;
  }
  local_c = 0;
  if (param_3 == 0) {
    *(undefined4 **)(in_ECX + 8) = puVar3;
    return;
  }
  uVar4 = uVar5;
  do {
    uVar6 = 0;
    if (3 < (int)uVar5) {
      iVar7 = (uVar5 - 4 >> 2) + 1;
      uVar6 = iVar7 * 4;
      do {
        uVar1 = *puVar3;
        *puVar3 = *param_1;
        *param_2 = uVar1;
        uVar1 = puVar3[1];
        puVar3[1] = param_1[1];
        param_2[1] = uVar1;
        uVar1 = puVar3[2];
        puVar3[2] = param_1[2];
        param_2[2] = uVar1;
        uVar1 = puVar3[3];
        puVar3[3] = param_1[3];
        param_2[3] = uVar1;
        puVar3 = puVar3 + 4;
        param_1 = param_1 + 4;
        param_2 = param_2 + 4;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    if (uVar6 < uVar5) {
      iVar7 = uVar5 - uVar6;
      do {
        uVar1 = *puVar3;
        *puVar3 = *param_1;
        *param_2 = uVar1;
        puVar3 = puVar3 + 1;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    if (puVar3 == puVar2) {
      puVar3 = *(undefined4 **)(in_ECX + 4);
    }
    local_c = local_c + uVar4;
    uVar4 = (int)puVar2 - (int)puVar3 >> 2;
    uVar5 = uVar4;
    if (param_3 - local_c <= uVar4) {
      uVar5 = param_3 - local_c;
// ===== 009f8040 FUN_009f8040

undefined4 FUN_009f8040(undefined4 *param_1,char param_2)

{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  float *pfVar17;
  int in_ECX;
  uint uVar18;
  uint uVar19;
  undefined4 *puVar20;
  uint uVar21;
  float *pfVar22;
  undefined4 *puVar23;
  float *pfVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  float10 fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float *local_a8;
  uint uStack_a4;
  float *local_a0;
  uint uStack_9c;
  float *pfStack_98;
  int *local_94;
  int iStack_90;
  undefined4 local_8c;
  uint uStack_88;
  uint uStack_7c;
  float *apfStack_68 [4];
  float *pfStack_58;
  float fStack_3c;
  float fStack_38;
  
  uVar18 = **(int **)(in_ECX + 8) << 2;
  local_94 = *(int **)(in_ECX + 8) + 0x14;
  local_a0 = (float *)0x8;
  do {
    uVar26 = uVar18;
    if (0x3ff < uVar18) {
      uVar26 = 0x400;
    }
    uVar19 = local_94[-8] - *local_94;
    if (uVar26 <= uVar19) {
      uVar19 = uVar26;
    }
    uVar9 = 0;
    if (uVar19 != 0) {
      do {
        uVar9 = uVar9 + 0x20;
      } while (uVar9 < uVar19);
    }
    if (uVar19 < uVar26) {
      uVar9 = local_94[-8] - local_94[-0x10];
      if (uVar26 - uVar19 <= uVar9) {
        uVar9 = uVar26 - uVar19;
      }
      uVar26 = 0;
      if (uVar9 != 0) {
        do {
// ===== 00a433d0 FUN_00a433d0

void FUN_00a433d0(void)

{
  int iVar1;
  int *in_ECX;
  
  memcpy((void *)in_ECX[1],*(void **)(*in_ECX + 0x14),*(int *)(*in_ECX + 0x10) * 0x30);
  iVar1 = 0;
  if (0 < *(int *)(*in_ECX + 0x10)) {
    do {
      *(undefined1 *)(iVar1 + in_ECX[7]) = 2;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(*in_ECX + 0x10));
  }
  *(undefined1 *)(in_ECX + 10) = 0;
  *(undefined1 *)((int)in_ECX + 0x29) = 1;
  return;
}



// ===== 00a49e10 FUN_00a49e10

void FUN_00a49e10(LPVOID param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != (LPVOID)0x0) {
    *(int *)((int)param_1 + 0x14) = *(int *)((int)param_1 + 0x14) + 1;
  }
  piVar2 = TlsGetValue(DAT_0195b754);
  if (piVar2 != (int *)0x0) {
    piVar1 = piVar2 + 5;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*piVar2 + 0x10))(1);
    }
  }
  TlsSetValue(DAT_0195b754,param_1);
  return;
}



// ===== 00a4c660 FUN_00a4c660

void FUN_00a4c660(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint in_ECX;
  int iVar3;
  undefined4 *puVar4;
  int local_14;
  
  uVar1 = param_1;
  hkOArchive::ctor_dtor(param_1,in_ECX & 0xffffff00);
  FUN_00a50e10(*(undefined4 *)(in_ECX + 0xc));
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x14)) {
    do {
      FUN_00a51210(param_1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x14));
  }
  FUN_00a50e10(*(undefined4 *)(in_ECX + 0x14));
  local_14 = 0;
  if (0 < *(int *)(in_ECX + 0x1c)) {
    param_1 = 0;
    do {
      puVar4 = (undefined4 *)(*(int *)(in_ECX + 0x18) + param_1);
      if (((puVar4[1] != 0) && (*(char *)(puVar4 + 3) != '\x14')) &&
         (*(char *)((int)puVar4 + 0xd) != '\x14')) {
        for (iVar3 = FUN_00a50040(); iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
          FUN_00a4c660(uVar1);
        }
      }
      if (*(char *)(puVar4 + 3) == '\x18') {
        uVar2 = uVar1;
        FUN_00a50050(uVar1);
        FUN_00a51210(uVar2);
      }
      uVar2 = FUN_00a4e000(*puVar4);
      hkSubStreamWriter::vf03_dup(*puVar4,uVar2);
      FUN_00a50dd0(*(undefined1 *)(puVar4 + 3));
      FUN_00a50dd0(*(undefined1 *)((int)puVar4 + 0xd));
      FUN_00a50dd0(*(undefined2 *)((int)puVar4 + 0xe));
      FUN_00a50dd0(*(undefined2 *)(puVar4 + 4));
      param_1 = param_1 + 0x14;
      local_14 = local_14 + 1;
    } while (local_14 < *(int *)(in_ECX + 0x1c));
  }
  FUN_00a50e10(*(undefined4 *)(in_ECX + 0x1c));
  hkBaseObject::ctor_dtor();
  return;
}



// ===== 00a4e7d0 FUN_00a4e7d0

void FUN_00a4e7d0(int *param_1)

{
  int *piVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  size_t _Size;
  int *piVar5;
  int *in_ECX;
  size_t sVar6;
  int iVar7;
  
  iVar3 = *in_ECX;
  iVar4 = *(int *)(*param_1 + -0xc);
  _Size = *(size_t *)(iVar3 + -0xc);
  sVar2 = iVar4 + _Size;
  if ((*(int *)(iVar3 + -8) < (int)sVar2) || (0 < *(int *)(iVar3 + -4))) {
    sVar6 = sVar2;
    if ((int)sVar2 <= (int)_Size) {
      sVar6 = _Size;
    }
    iVar3 = sVar6 * 2;
    iVar7 = iVar3;
    if (iVar3 < 0x33) {
      iVar7 = 0x33;
    }
    TlsGetValue(DAT_0195b754);
    piVar5 = (int *)FUN_00a49c70(iVar7 + 0xd,0x14);
    *piVar5 = iVar3;
    piVar5[1] = iVar7;
    piVar5[2] = 0;
    memcpy(piVar5 + 3,(void *)*in_ECX,_Size);
    iVar3 = *in_ECX;
    piVar1 = (int *)(iVar3 + -4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      iVar7 = *(int *)(iVar3 + -8);
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(iVar3 + -0xc,iVar7 + 0xd,0x14);
    }
    *in_ECX = (int)(piVar5 + 3);
  }
  memcpy((void *)(*in_ECX + _Size),(void *)*param_1,iVar4 + 1);
  *(size_t *)(*in_ECX + -0xc) = sVar2;
  return;
}



// ===== 00a502d0 FUN_00a502d0

int FUN_00a502d0(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00a50080();
  if (iVar1 == 1) {
    return (int)(char)*param_1;
  }
  if (iVar1 == 2) {
    return (int)(short)*param_1;
  }
  if (iVar1 == 4) {
    return *param_1;
  }
  return 0;
}



// ===== 00a5bbd0 FUN_00a5bbd0

int FUN_00a5bbd0(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return *in_ECX + iVar1 * 4;
}



// ===== 00a627e0 FUN_00a627e0

uint FUN_00a627e0(uint param_1)

{
  byte bVar1;
  int iVar2;
  int in_ECX;
  ushort *puVar3;
  
  bVar1 = (byte)*(undefined4 *)(in_ECX + 0x30);
  iVar2 = (param_1 >> (0x20 - bVar1 & 0x1f)) * 0x34 + *(int *)(in_ECX + 0x34);
  if (*(int *)(iVar2 + 0x1c) == 0) {
    return 0xffffffff;
  }
  puVar3 = (ushort *)
           ((0xffffffffU >> (bVar1 & 0x1f) & param_1) * *(int *)(iVar2 + 0x20) +
           *(int *)(iVar2 + 0x1c));
  if (*(char *)(iVar2 + 0x11) == '\x01') {
    return (uint)(byte)*puVar3;
  }
  return (uint)*puVar3;
}



// ===== 00a824d0 FUN_00a824d0

void FUN_00a824d0(void)

{
  undefined1 *local_14;
  code *local_10;
  code *local_c;
  code *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_4 = 0;
  local_3 = 0;
  local_14 = &LAB_00a81af0;
  local_10 = Havok::hk_00a821c0;
  local_c = Havok::hk_00a81e80;
  local_8 = hkSimpleClosestContactCollector::ctor_dtor;
  FUN_00a90fe0(&local_14,6,6);
  return;
}



// ===== 00a99b10 FUN_00a99b10

void FUN_00a99b10(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  puVar3 = param_1;
  if (DAT_01161ac0 == -1) {
    FUN_00bd90c0(*param_1,param_1[1],&DAT_00fc896c);
    puVar5 = &param_1;
    pcVar6 = "TYPE_SET_LOCAL_TRANSFORMS";
    FUN_00bd9210("TYPE_SET_LOCAL_TRANSFORMS",puVar5);
    FUN_00a50050();
    FUN_00a511c0(pcVar6,puVar5);
    DAT_01161ac0 = (short)param_1;
  }
  FUN_00bd90c0(*puVar3,puVar3[1],&DAT_00fc896c);
  psVar1 = (short *)FUN_00bd9170(0);
  *psVar1 = DAT_01161ac0;
  FUN_00bd90c0(*puVar3,puVar3[1],"transformA");
  puVar2 = (undefined4 *)FUN_00bd91d0(0);
  puVar5 = param_2;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar2 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar2 = puVar2 + 1;
  }
  FUN_00bd90c0(*puVar3,puVar3[1],"transformB");
  puVar3 = (undefined4 *)FUN_00bd91d0(0);
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}



// ===== 00aa0090 FUN_00aa0090

void FUN_00aa0090(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  FUN_00a4d860();
  iVar1 = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0x80000000;
  if (0 < param_1[1]) {
    do {
      FUN_00a4cc80(*(undefined4 *)(*param_1 + iVar1 * 8),*(undefined4 *)(*param_1 + 4 + iVar1 * 8));
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[1]);
  }
  FUN_00a9ff60(param_1);
  return;
}



// ===== 00aa1190 FUN_00aa1190

void FUN_00aa1190(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 local_19 [25];
  
  FUN_00bd9080(param_1,"initialTransform");
  pcVar2 = (char *)FUN_00bd90f0(local_19);
  if (*pcVar2 != '\0') {
    puVar3 = (undefined4 *)FUN_00bd9100();
    puVar3[3] = 0;
    puVar3[2] = 0;
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[7] = 0;
    puVar3[6] = 0;
    puVar3[5] = 0;
    puVar3[4] = 0;
    puVar3[0xb] = 0;
    puVar3[10] = 0;
    puVar3[9] = 0;
    puVar3[8] = 0;
  }
  FUN_00bd9080(param_1,"lockTranslation");
  FUN_00bd9080(param_2,"lockTranslation");
  pcVar2 = (char *)FUN_00bd90f0(local_19);
  if (*pcVar2 != '\0') {
    pcVar2 = (char *)FUN_00bd90f0(local_19);
    if (*pcVar2 != '\0') {
      puVar4 = (undefined1 *)FUN_00bd9140(0);
      uVar1 = *puVar4;
      puVar4 = (undefined1 *)FUN_00bd9140(0);
      *puVar4 = uVar1;
    }
  }
  return;
}



// ===== 00aa71e0 FUN_00aa71e0

void FUN_00aa71e0(int param_1,uint param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  float fVar5;
  bool bVar6;
  LPVOID pvVar7;
  int *piVar8;
  int iVar9;
  ushort uVar10;
  int in_ECX;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  code *pcVar15;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 *local_4c;
  uint uStack_48;
  int local_44;
  undefined1 local_3c [4];
  int local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  undefined4 uStack_10;
  uint uStack_c;
  int iStack_8;
  
  pcVar15 = TlsGetValue_exref;
  if (param_2 != 0) {
    if (*(int *)(in_ECX + 0x80) != 0) {
      local_3c[0] = 6;
      local_38 = param_1;
      local_34 = CONCAT22(CONCAT11(local_34._3_1_,(undefined1)param_3),(short)param_2);
      FUN_00ac8ce0(local_3c);
      return;
    }
    pvVar7 = TlsGetValue(DAT_0195b8f8);
    puVar2 = *(undefined4 **)((int)pvVar7 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
      *puVar2 = "LtAddEntities";
      puVar2[3] = "Stinit";
      uVar4 = rdtsc();
      puVar2[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 4;
    }
    *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0x80000000;
    piVar8 = TlsGetValue(DAT_0195b754);
    local_24 = piVar8[8];
    uVar11 = param_2 * 4 + 0x10 & 0xfffffff0;
    uVar13 = local_24 + uVar11;
    if ((uint)piVar8[0xb] < uVar13) {
      local_24 = (**(code **)(*piVar8 + 0x14))(uVar11);
    }
    else {
      piVar8[8] = uVar13;
    }
    local_20 = 0;
    local_1c = 0;
    uVar11 = param_2 | 0x80000000;
    local_18 = 0x80000000;
    local_30 = local_24;
    local_28 = uVar11;
    piVar8 = TlsGetValue(DAT_0195b754);
    local_14 = piVar8[8];
// ===== 00aa9d80 FUN_00aa9d80

void FUN_00aa9d80(undefined1 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined1 *unaff_retaddr;
  undefined1 local_8 [4];
  int *local_4;
  
  if (*(int *)(in_ECX + 0x80) != 0) {
    local_8[0] = 9;
    local_4 = param_2;
    FUN_00ac8ce0(local_8);
    *unaff_retaddr = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x80) = 1;
  iVar2 = (**(code **)(*param_2 + 0x14))();
  if ((iVar2 == 1) && (*(int *)(param_2[0xe] + 8) == in_ECX)) {
    FUN_00aa7cf0(param_2[0xe]);
  }
  FUN_00accf30();
  piVar1 = (int *)(in_ECX + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x88) == '\0')) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    FUN_00ac9240();
  }
  *param_1 = 1;
  return;
}



// ===== 00ab8700 FUN_00ab8700

void FUN_00ab8700(int *param_1)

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



// ===== 00ac2090 FUN_00ac2090

void FUN_00ac2090(void)

{
  undefined4 *in_ECX;
  
  in_ECX[7] = 0;
  in_ECX[6] = 0;
  in_ECX[5] = 0;
  in_ECX[4] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0x3f800000;
  in_ECX[0xf] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x14] = 0x3f800000;
  in_ECX[0x19] = 0x3f800000;
  in_ECX[0x1e] = 0x3f800000;
  in_ECX[0x23] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x24] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0xb1) = 2;
  *(undefined1 *)((int)in_ECX + 0xb2) = 2;
  *(undefined1 *)(in_ECX + 0x2c) = 1;
  in_ECX[0x25] = 0;
  *(undefined1 *)((int)in_ECX + 0xb3) = 0;
  *(undefined1 *)(in_ECX + 2) = 1;
  in_ECX[0x26] = 0x3d4ccccd;
  *(undefined2 *)((int)in_ECX + 10) = 0xffff;
  *in_ECX = 0;
  in_ECX[0x27] = 0x3f000000;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 0x2d) = 0;
  in_ECX[0x28] = 0x3ecccccd;
  in_ECX[0x29] = 0x43480000;
  in_ECX[0x2a] = 0x43480000;
  in_ECX[0x2b] = 0xbf800000;
  *(undefined1 *)((int)in_ECX + 0xb5) = 0;
  return;
}



// ===== 00add140 FUN_00add140

void FUN_00add140(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int in_EDX;
  undefined4 *unaff_ESI;
  
  if (unaff_ESI + 4 != (undefined4 *)0x0) {
    uVar2 = in_ECX[0x17];
    *(undefined2 *)(unaff_ESI + 4) = 4;
    *(undefined2 *)((int)unaff_ESI + 0x12) = *(undefined2 *)(in_EDX + 2);
    unaff_ESI[5] = *(undefined4 *)(in_EDX + 4);
    unaff_ESI[6] = *(undefined4 *)(in_EDX + 8);
    unaff_ESI[9] = in_ECX[0x10];
    uVar1 = *(undefined1 *)(in_ECX + 0x13);
    unaff_ESI[8] = uVar2;
    *(undefined1 *)(unaff_ESI + 10) = uVar1;
  }
  *in_ECX = in_ECX[0x18];
  unaff_ESI[1] = 0;
  *unaff_ESI = 0;
  return;
}



// ===== 00ae9ea0 FUN_00ae9ea0

undefined4 FUN_00ae9ea0(float *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  int in_ECX;
  byte bVar10;
  int iVar11;
  float *pfVar12;
  byte bVar13;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar2 = *param_1 + param_1[4];
  iVar11 = *(int *)(in_ECX + 0x10) + -1;
  fVar3 = param_1[5] + param_1[1];
  bVar1 = 0xf;
  pfVar12 = (float *)(in_ECX + 0x20);
  fVar4 = param_1[6] + param_1[2];
  local_20 = param_1[4] - *param_1;
  local_1c = param_1[5] - param_1[1];
  local_18 = param_1[6] - param_1[2];
  local_14 = param_1[7] - param_1[3];
  if (-1 < iVar11) {
    do {
      FUN_00ae99b0(pfVar12 + 0x80,&local_20);
      fVar5 = fVar3 * pfVar12[4] + fVar2 * *pfVar12 + fVar4 * pfVar12[8] + pfVar12[0xc];
      fVar8 = pfVar12[9] * fVar4 + pfVar12[5] * fVar3 + pfVar12[1] * fVar2 + pfVar12[0xd];
      fVar7 = pfVar12[10] * fVar4 + pfVar12[6] * fVar3 + pfVar12[2] * fVar2 + pfVar12[0xe];
      fVar6 = pfVar12[3] * fVar2 + pfVar12[7] * fVar3 + pfVar12[0xb] * fVar4 + pfVar12[0xf];
      if (0.0 <= fVar5 - local_30) {
        bVar13 = 0;
      }
      else {
        bVar13 = 8;
      }
      if (0.0 <= fVar8 - local_2c) {
        bVar10 = 0;
      }
      else {
        bVar10 = 4;
      }
      if (0.0 <= fVar7 - local_28) {
        bVar9 = 0;
      }
      else {
        bVar9 = 2;
      }
      if ((byte)(fVar6 - local_24 < 0.0 | bVar9 | bVar10 | bVar13) != 0xf) {
        return 0;
      }
      if (0.0 <= fVar5 + local_30) {
        bVar13 = 0;
      }
      else {
        bVar13 = 8;
      }
      if (0.0 <= local_2c + fVar8) {
        bVar10 = 0;
      }
      else {
        bVar10 = 4;
      }
      if (0.0 <= fVar7 + local_28) {
        bVar9 = 0;
      }
// ===== 00af42f0 FUN_00af42f0

void FUN_00af42f0(undefined4 param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = 0;
  if (*(byte *)(param_2 + 0xe) != 0) {
    psVar2 = (short *)(param_2 + 0x12);
    while (*psVar2 != -1) {
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 4;
      if ((int)(uint)*(byte *)(param_2 + 0xe) <= iVar1) {
        return;
      }
    }
    *(undefined2 *)(param_2 + 0x12 + iVar1 * 8) = param_3;
  }
  return;
}



// ===== 00aff990 FUN_00aff990

void FUN_00aff990(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ushort uVar8;
  int *piVar9;
  bool bVar10;
  undefined1 uVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  short sVar15;
  undefined4 uVar16;
  char *pcVar17;
  float *pfVar18;
  undefined4 *in_ECX;
  float *pfVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  ushort *local_f8;
  undefined4 local_f4;
  float fStack_f0;
  bool local_e9;
  undefined4 local_e8;
  float fStack_e4;
  float local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float afStack_c0 [5];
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
  uint local_78;
  uint local_74;
  undefined8 local_70;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_54;
  undefined8 local_50;
  float fStack_48;
  undefined4 uStack_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined8 local_30;
  float local_28;
  undefined4 local_24;
  undefined8 local_20;
  float local_18;
  undefined4 local_14;
  
  FUN_00a82560();
  local_d4 = *(float *)in_ECX[4];
  iVar22 = 0;
  if (*(char *)(param_1 + 0x21) != '\0') {
    do {
// ===== 00b1e490 FUN_00b1e490

void FUN_00b1e490(uint param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = -0x80000000;
  piVar2 = TlsGetValue(DAT_0195b754);
  iVar3 = piVar2[8];
  uVar4 = param_1 * 4 + 0x10 & 0xfffffff0;
  uVar1 = iVar3 + uVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(uVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  *in_ECX = iVar3;
  in_ECX[3] = iVar3;
  in_ECX[2] = param_1 | 0x80000000;
  return;
}



// ===== 00b28900 FUN_00b28900

void FUN_00b28900(uint param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = -0x80000000;
  piVar2 = TlsGetValue(DAT_0195b754);
  iVar3 = piVar2[8];
  uVar4 = param_1 * 4 + 0x10 & 0xfffffff0;
  uVar1 = iVar3 + uVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(uVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  *in_ECX = iVar3;
  in_ECX[3] = iVar3;
  in_ECX[2] = param_1 | 0x80000000;
  return;
}



// ===== 00b2a100 FUN_00b2a100

void FUN_00b2a100(void)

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



// ===== 00b30850 FUN_00b30850

undefined1 * FUN_00b30850(undefined1 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *local_20c;
  uint local_208;
  uint local_204;
  undefined4 local_200 [128];
  
  iVar1 = *(int *)(param_2 + 4);
  local_20c = local_200;
  uVar3 = 1;
  local_204 = 0x80000080;
  local_200[0] = param_3;
  do {
    iVar2 = local_20c[uVar3 - 1];
    uVar3 = uVar3 - 1;
    iVar4 = iVar2;
    do {
      iVar4 = iVar1 + (uint)*(ushort *)(iVar4 + 4) * 8;
      uVar5 = (uint)*(ushort *)(iVar4 + 6);
      local_208 = uVar3;
      if (uVar5 == 1) {
LAB_00b308c1:
        if (uVar5 != param_4) {
          *param_1 = 0;
          uVar3 = local_204;
          goto joined_r0x00b309b1;
        }
LAB_00b308ce:
        *(undefined2 *)(iVar4 + 6) = (undefined2)param_4;
      }
      else {
        if (uVar5 != 2) {
          if (uVar5 == 3) goto LAB_00b308c1;
          goto LAB_00b308ce;
        }
        if (param_4 != 3) goto LAB_00b308ce;
      }
    } while (iVar4 != iVar2);
    iVar4 = iVar2;
    do {
      uVar5 = (uint)*(ushort *)(iVar1 + 2 + (uint)*(ushort *)(iVar4 + 4) * 8);
      iVar4 = iVar1 + (uint)*(ushort *)(iVar4 + 4) * 8;
      if (*(short *)(iVar1 + 6 + uVar5 * 8) == 0) {
        if (uVar3 == (local_204 & 0x3fffffff)) {
          FUN_00a4dc60(&local_20c,4);
          uVar3 = local_208;
        }
        local_20c[uVar3] = iVar1 + uVar5 * 8;
        uVar3 = local_208 + 1;
        local_208 = uVar3;
      }
    } while (iVar4 != iVar2);
  } while (uVar3 != 0);
  *param_1 = 1;
  uVar3 = local_204;
joined_r0x00b309b1:
  if (-1 < (int)uVar3) {
    local_204 = uVar3;
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(local_20c,uVar3 * 4,0x15);
  }
  return param_1;
}



// ===== 00b40f60 FUN_00b40f60

void FUN_00b40f60(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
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
  
  local_2c = param_1[9];
  local_30 = param_1[8];
  local_28 = param_1[10];
  local_20 = param_1[0xc];
  local_14 = param_1[0xf];
  fVar1 = local_20 + local_30;
  local_24 = param_1[0xb];
  local_1c = param_1[0xd];
  fVar2 = local_1c + local_2c;
  local_18 = param_1[0xe];
  fVar3 = local_28 + local_18;
  fVar4 = local_14 + local_24;
  fVar5 = fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2 + fVar4 * fVar4;
  fVar6 = 0.75 - fVar5 * 0.125;
  fVar6 = fVar6 * (1.5 - fVar6 * fVar6 * fVar5 * 0.5);
  fVar5 = param_2 + param_2;
  if (0.5 <= param_2) {
    fVar5 = fVar5 - 1.0;
    local_34 = 1.0 - fVar5;
    local_40 = fVar5 * local_20 + local_34 * fVar6 * fVar1;
    local_3c = local_1c * fVar5 + fVar6 * fVar2 * local_34;
    local_38 = local_18 * fVar5 + fVar3 * fVar6 * local_34;
    local_34 = local_34 * fVar6 * fVar4;
    fVar1 = local_14;
  }
  else {
    local_34 = 1.0 - fVar5;
    local_40 = local_34 * local_30 + fVar5 * fVar6 * fVar1;
    local_3c = local_34 * local_2c + fVar6 * fVar2 * fVar5;
    local_38 = fVar3 * fVar6 * fVar5 + local_28 * local_34;
    local_34 = local_34 * local_24;
    fVar1 = fVar6 * fVar4;
  }
  local_34 = local_34 + fVar1 * fVar5;
  fVar1 = 0.0;
  if (local_34 * local_34 + local_38 * local_38 + local_40 * local_40 + local_3c * local_3c != 0.0)
  {
    fVar7 = (float10)_CIsqrt();
    fVar1 = 1.0 / (float)fVar7;
  }
  local_40 = fVar1 * local_40;
  local_3c = fVar1 * local_3c;
  local_38 = local_38 * fVar1;
  local_34 = fVar1 * local_34;
  FUN_00b42520(&local_40);
  fVar1 = 1.0 - param_2;
  param_3[0xc] = param_2 * param_1[4] + fVar1 * *param_1;
  param_3[0xd] = param_1[5] * param_2 + param_1[1] * fVar1;
  param_3[0xe] = param_1[6] * param_2 + param_1[2] * fVar1;
  param_3[0xf] = fVar1 * param_1[3] + param_1[7] * param_2;
  fVar1 = param_1[0x10];
  fVar2 = param_1[0x11];
  fVar3 = param_1[0x12];
  param_3[0xc] = param_3[0xc] - (fVar1 * *param_3 + fVar2 * param_3[4] + fVar3 * param_3[8]);
  param_3[0xd] = param_3[0xd] - (param_3[9] * fVar3 + param_3[1] * fVar1 + param_3[5] * fVar2);
  param_3[0xe] = param_3[0xe] - (fVar1 * param_3[2] + param_3[6] * fVar2 + param_3[10] * fVar3);
// ===== 00b4a5e0 FUN_00b4a5e0

void FUN_00b4a5e0(void)

{
  int in_EAX;
  uint uVar1;
  int iVar2;
  int *unaff_EDI;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  undefined1 auStack_20 [32];
  
  uVar1 = (**(code **)(*unaff_EDI + 0x1c))();
  puStack_2c = auStack_20;
  uStack_28 = 0;
  uStack_24 = 0x80000020;
  if (0 < in_EAX) {
    if (0x20 < in_EAX) {
      iVar2 = 0x40;
      if (0x3f < in_EAX) {
        iVar2 = in_EAX;
      }
      FUN_00a4dbe0(&puStack_2c,iVar2,1);
    }
    iVar2 = 0;
    if (0 < in_EAX) {
      do {
        puStack_2c[iVar2] = 0xff;
        iVar2 = iVar2 + 1;
      } while (iVar2 < in_EAX);
    }
  }
  uVar1 = in_EAX - 1U & uVar1;
  if (uVar1 != 0) {
    (**(code **)(*unaff_EDI + 0xc))(puStack_2c,in_EAX - uVar1);
  }
  if (-1 < (int)uStack_24) {
    uVar1 = uStack_24 & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(puStack_2c,uVar1,0x15);
  }
  return;
}



// ===== 00b4f480 FUN_00b4f480

void FUN_00b4f480(void)

{
  FUN_00bdb2f0();
  return;
}



// ===== 00b5dd70 FUN_00b5dd70

void FUN_00b5dd70(void)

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



// ===== 00b70af0 FUN_00b70af0

void FUN_00b70af0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  FUN_0060a190();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 0xc))(param_1,param_2,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// ===== 00b70c10 FUN_00b70c10

void FUN_00b70c10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int in_ECX;
  int iVar1;
  
  FUN_0060a190();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 0x18))
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// ===== 00b746a6 FUN_00b746a6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b746a6(undefined4 *param_1)

{
  if ((_DAT_01987604 & 1) == 0) {
    _DAT_01987604 = _DAT_01987604 | 1;
    _DAT_019875d4 = 0;
    _DAT_019875d8 = 8;
    _DAT_019875dc = 0;
    _DAT_019875e0 = L"PressKey";
    _DAT_019875e4 = 3;
    _DAT_019875e8 = FUN_00b907cf();
    _DAT_019875ec = 0;
    _DAT_019875f0 = 0;
    _DAT_019875f4 = 0;
    _DAT_019875f8 = 0;
    _DAT_019875fc = 0;
    _DAT_01987600 = L"PressKeyEditor";
  }
  *param_1 = 1;
  return &DAT_019875d0;
}



// ===== 00b763a7 FUN_00b763a7

int FUN_00b763a7(ushort *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (; *param_1 != 0; param_1 = param_1 + 1) {
    iVar1 = iVar1 * 0x21 + (uint)*param_1;
  }
  return iVar1;
}



// ===== 00b77542 FUN_00b77542

void FUN_00b77542(void)

{
  int in_ECX;
  
  FUN_00b74c15();
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0xd0) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined4 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0xd4) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xc0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xac) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x98) = 0x3f800000;
  return;
}



// ===== 00b788df FUN_00b788df

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b788df(void)

{
  if ((_DAT_01987828 & 1) == 0) {
    _DAT_01987828 = _DAT_01987828 | 1;
    FUN_00b85c4f(&DAT_01987814);
    FUN_0098982e(&LAB_00f013f2);
  }
  _DAT_01987814 = 6;
  _DAT_01987818 = 0xff0f0feb;
  return &DAT_01987814;
}



// ===== 00b7a659 FUN_00b7a659

int FUN_00b7a659(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 5)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      iVar1 = FUN_00b777c9(param_3[1]);
    }
  }
  return iVar1;
}



// ===== 00b7c49a FUN_00b7c49a

int FUN_00b7c49a(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  code *local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_24[1] = L"XuiProgressBar";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b78294;
  local_10 = FUN_00b782c6;
  local_24[3] = (wchar_t *)&LAB_00b762e3;
  local_c = FUN_00b7a039(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019886b0);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b7c5c0 FUN_00b7c5c0

int FUN_00b7c5c0(void)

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
  local_24[1] = L"XuiCaret";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b7b180;
  local_10 = &LAB_00b76313;
  local_24[3] = (wchar_t *)&LAB_00b76321;
  iVar1 = FUN_00b7bad7(local_24,&DAT_01987218);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b7c7f5 FUN_00b7c7f5

void FUN_00b7c7f5(void)

{
  FUN_00b7bc80(L"XuiNineGrid");
  return;
}



// ===== 00b7f829 FUN_00b7f829

undefined4 FUN_00b7f829(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
    iVar2 = FUN_00b7f609(param_1);
    if (-1 < iVar2) {
      if (iVar2 == 0) {
        if (DAT_01988528 < 2) {
          FUN_00427720(DAT_0198851c);
          DAT_0198851c = 0;
        }
        else {
          FUN_00b75bf5(&DAT_0198851c,**(undefined4 **)(DAT_01988524 + 4));
        }
      }
      FUN_00b7f1f3(*(undefined4 *)(DAT_01988524 + iVar2 * 4));
      FUN_00b7f68e(iVar2);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b80237 FUN_00b80237

int FUN_00b80237(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_20 [8];
  int local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00b7fbcb(&local_c);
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



// ===== 00b80d72 FUN_00b80d72

bool FUN_00b80d72(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b75b31(param_1,DAT_019871e4);
  return iVar1 != 0;
}



// ===== 00b81669 FUN_00b81669

undefined4 FUN_00b81669(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b8989f(param_2);
  }
  return uVar2;
}



// ===== 00b83376 FUN_00b83376

undefined4 FUN_00b83376(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_3 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    iVar2 = FUN_00b80311(param_1,DAT_019871bc);
    if (iVar2 != 0) {
      uVar1 = FUN_00b821bc();
      return uVar1;
    }
    uVar1 = 0x80300016;
  }
  return uVar1;
}



// ===== 00b85c99 FUN_00b85c99

void FUN_00b85c99(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = 7;
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  return;
}



// ===== 00b88782 FUN_00b88782

void FUN_00b88782(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  FUN_00b88690(7,param_2);
  w_memset();
  *param_1 = param_4;
  *(undefined1 *)(param_1 + 2) = param_3;
  return;
}



// ===== 00b88af9 FUN_00b88af9

void FUN_00b88af9(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7e0);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  unaff_EBX[3] = param_4;
  return;
}



// ===== 00b8b323 FUN_00b8b323

undefined4 FUN_00b8b323(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  while( true ) {
    iVar1 = param_1;
    if (param_1 == 0) {
      return 0;
    }
    param_1 = 0;
    FUN_00b81065(iVar1,&param_1);
    if (param_1 == 0) break;
    iVar1 = FUN_00b75b31(param_1,DAT_019871d0);
    if (iVar1 != 0) {
      uVar2 = FUN_00b75ba6(param_1);
      return uVar2;
    }
  }
  return 0;
}



// ===== 00b8e34e FUN_00b8e34e

void FUN_00b8e34e(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_3c [52];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_3c + 0x38);
  if ((param_1 < *(uint *)(in_ECX + 8)) && (param_1 != *(uint *)(in_ECX + 0xc))) {
    uVar2 = 0xffffffff;
    if (1 < *(uint *)(in_ECX + 8)) {
      if (param_1 == 0) {
        w__vswprintf(local_3c,L"2To1End");
      }
      else {
        w__vswprintf(local_3c,L"%uTo%uEnd",param_1,param_1 + 1);
      }
      uVar2 = FUN_00b8e0d2(local_3c);
    }
    iVar1 = *(int *)(in_ECX + 0x10);
    *(uint *)(in_ECX + 0xc) = param_1;
    FUN_00b8e0ea(uVar2,uVar2,param_2);
    if ((iVar1 != 0) && ((*(byte *)(in_ECX + 4) & 0x20) == 0)) {
      FUN_00b88e70(iVar1,0);
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_3c + 0x38));
  return;
}



// ===== 00b90987 FUN_00b90987

int FUN_00b90987(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  undefined ***pppuVar3;
  undefined1 local_20 [4];
  undefined ***local_1c;
  undefined **local_c [2];
  
  iVar2 = 0;
  local_c[0] = &PTR_LAB_00ff22b0;
  pppuVar3 = local_c;
  if (0 < *(int *)(unaff_ESI + 4) + -1) {
    do {
      FUN_00b85c4f(local_20);
      iVar1 = (*(code *)(*pppuVar3)[4])
                        (*(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 8) + iVar2 * 4) + 4),param_1,
                         local_20);
      pppuVar3 = local_1c;
      if (iVar1 < 0) {
        thunk_FUN_00b85cb4(local_20);
        return iVar1;
      }
      thunk_FUN_00b85cb4(local_20);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(unaff_ESI + 4) + -1);
  }
  iVar2 = (*(code *)(*pppuVar3)[5])
                    (*(undefined4 *)
                      (*(int *)(*(int *)(unaff_ESI + 8) + -4 + *(int *)(unaff_ESI + 4) * 4) + 4),
                     param_1,param_2);
  return iVar2;
}



// ===== 00b98f02 FUN_00b98f02

undefined4 FUN_00b98f02(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_00b98e24(param_1);
  if (iVar1 != 0) {
    param_1 = 0;
  }
  iVar1 = FUN_00b8be3d(&local_8,param_1,param_2);
  if (iVar1 < 0) {
    local_8 = 0;
  }
  return local_8;
}



// ===== 00b99ad7 FUN_00b99ad7

undefined4 FUN_00b99ad7(undefined4 param_1)

{
  return param_1;
}



// ===== 00b9a93e FUN_00b9a93e

int FUN_00b9a93e(int param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  int iVar5;
  size_t _Count;
  bool bVar6;
  
  pwVar3 = param_2;
  pwVar2 = param_2;
  do {
    wVar1 = *pwVar2;
    pwVar2 = pwVar2 + 1;
  } while (wVar1 != L'\0');
  pwVar2 = (wchar_t *)FUN_00427700(((int)pwVar2 - (int)(param_2 + 1) >> 1) * 2 + 2);
  iVar5 = 0;
  if (pwVar2 != (wchar_t *)0x0) {
    param_2 = pwVar3;
    do {
      pwVar3 = param_2;
      param_2 = wcschr(param_2,L'\\');
      if (param_2 == (wchar_t *)0x0) {
        iVar5 = (int)pwVar2 - (int)pwVar3;
        do {
          wVar1 = *pwVar3;
          *(wchar_t *)(iVar5 + (int)pwVar3) = wVar1;
          pwVar3 = pwVar3 + 1;
        } while (wVar1 != L'\0');
        param_2 = (wchar_t *)0x0;
      }
      else {
        _Count = (int)param_2 - (int)pwVar3 >> 1;
        wcsncpy(pwVar2,pwVar3,_Count);
        pwVar2[_Count] = L'\0';
        param_2 = param_2 + 1;
      }
      pwVar4 = L"..";
      pwVar3 = pwVar2;
      do {
        wVar1 = *pwVar3;
        bVar6 = (ushort)wVar1 < (ushort)*pwVar4;
        if (wVar1 != *pwVar4) {
LAB_00b9a9e2:
          iVar5 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_00b9a9e7;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar3[1];
        bVar6 = (ushort)wVar1 < (ushort)pwVar4[1];
        if (wVar1 != pwVar4[1]) goto LAB_00b9a9e2;
        pwVar3 = pwVar3 + 2;
        pwVar4 = pwVar4 + 2;
      } while (wVar1 != L'\0');
      iVar5 = 0;
LAB_00b9a9e7:
      if (iVar5 == 0) {
        FUN_00b81065(param_1,&param_1);
      }
      else {
        FUN_00b813d2(param_1,pwVar2,&param_1);
      }
    } while ((param_2 != (wchar_t *)0x0) && (param_1 != 0));
    FUN_00427720(pwVar2);
    iVar5 = param_1;
  }
  return iVar5;
}



// ===== 00b9b697 FUN_00b9b697

undefined4 FUN_00b9b697(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(param_1 + 8) = 1;
  **(undefined4 **)(param_1 + 0x10) = *(undefined4 *)(in_ECX + 0x98);
  return 0;
}



// ===== 00b9cdc4 FUN_00b9cdc4

void FUN_00b9cdc4(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  if (*(int *)(in_ECX + 0x40) == 0) {
    *(undefined4 *)(in_ECX + 0x8c) = 0;
  }
  else {
    FUN_00b9ae25(*(int *)(in_ECX + 0x40),local_c,local_8);
    uVar1 = FUN_009899c0();
    *(undefined4 *)(in_ECX + 0x8c) = uVar1;
  }
  FUN_00b9bc85();
  FUN_00b9c7ee();
  return;
}



// ===== 00ba00d1 FUN_00ba00d1

undefined4 FUN_00ba00d1(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0xc) + 8);
  }
  return uVar1;
}



// ===== 00ba1cd3 FUN_00ba1cd3

undefined4 FUN_00ba1cd3(void)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = 0;
  FUN_00b8551d(*in_ECX,1);
  return 0;
}



// ===== 00ba3293 FUN_00ba3293

void FUN_00ba3293(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  FUN_00427720(in_ECX[1]);
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  FUN_00427720(in_ECX[3]);
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  FUN_00427720(in_ECX[5]);
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[9] = 0;
  return;
}



// ===== 00ba4037 FUN_00ba4037

int FUN_00ba4037(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *in_ECX;
  undefined1 local_24 [24];
  int local_c;
  int local_8;
  
  (**(code **)(*in_ECX + 0xc))();
  iVar1 = FUN_00ba3246();
  in_ECX[2] = iVar1;
  in_ECX[4] = (int)param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
    iVar1 = (**(code **)(*(int *)in_ECX[4] + 0x44))((int *)in_ECX[4],0,local_24);
    if (iVar1 < 0) {
      return iVar1;
    }
    in_ECX[0x15] = local_c;
    in_ECX[0x16] = local_8;
  }
  return 0;
}



// ===== 00ba4908 FUN_00ba4908

undefined4 FUN_00ba4908(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    (**(code **)*param_1)(1);
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00ba616d FUN_00ba616d

void FUN_00ba616d(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00ba6157();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00ba747d FUN_00ba747d

undefined4 FUN_00ba747d(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = FUN_00ba42d8();
  if (iVar1 == 0) {
    iVar1 = DAT_01988be0;
  }
  if ((((*(char *)(in_ECX + 0x55) != '\0') || (*(char *)(in_ECX + 0x54) != '\0')) ||
      (*(int *)(in_ECX + 0x58) == iVar1)) || (*(int *)(in_ECX + 0x58) == iVar1 + -1)) {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00baa2e8 FUN_00baa2e8

int FUN_00baa2e8(short *param_1,uint param_2,int param_3,int param_4,int param_5,int *param_6,
                int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_1c [8];
  undefined4 local_14;
  int local_10;
  short *local_c;
  short *local_8;
  
  if (((param_1 == (short *)0x0) || (param_6 == (int *)0x0)) || (param_7 == (int *)0x0)) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    *param_6 = 0;
    *param_7 = 0;
    if (((param_4 != 0) && (0 < param_3)) && (param_5 != 0)) {
      iVar2 = 0;
      iVar3 = 0;
      local_c = (short *)0x0;
      local_14 = 0;
      local_10 = 0;
      if (param_4 < 0) {
        param_4 = 0x7fffffff;
      }
      if (param_5 < 0) {
        param_5 = 0x7fffffff;
      }
      if ((param_2 & 0x20) != 0) {
        param_4 = 1;
      }
      local_8 = param_1;
      if (0 < param_4) {
        do {
          if (((local_8 == (short *)0x0) || (*local_8 == 0)) ||
             (iVar1 = param_5 - ((int)local_8 - (int)param_1 >> 1), iVar1 < 1)) break;
          iVar1 = FUN_00ba9d18(&local_8,param_2,iVar1,param_3,&local_14,&local_10,&local_c,local_1c)
          ;
          if (iVar1 < 0) {
            return iVar1;
          }
          if (local_8 == local_c) {
            local_8 = local_8 + 1;
          }
          else {
            local_8 = local_c;
          }
          if (iVar3 < local_10) {
            iVar3 = local_10;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < param_4);
      }
      *param_6 = iVar2;
      *param_7 = iVar3;
    }
    iVar3 = 0;
  }
  return iVar3;
}



// ===== 00bab301 FUN_00bab301

void FUN_00bab301(void)

{
  int iVar1;
  int in_ECX;
  int local_8;
  
  local_8 = 0;
  *(undefined4 *)(in_ECX + 0x1f8) = 1;
  do {
    iVar1 = (**(code **)(**(int **)(in_ECX + 0xc) + 0xc))(*(int **)(in_ECX + 0xc));
    if (iVar1 == 0) {
      return;
    }
    iVar1 = (**(code **)(**(int **)(in_ECX + 0xc) + 0xc))(*(int **)(in_ECX + 0xc));
    if (iVar1 == -0x7789f797) {
      Sleep(500);
      iVar1 = GetSystemMetrics(0);
      *(int *)(in_ECX + 0x10) = iVar1;
      iVar1 = GetSystemMetrics(1);
      *(int *)(in_ECX + 0x14) = iVar1;
      iVar1 = (**(code **)(**(int **)(in_ECX + 0xc) + 0x40))
                        (*(int **)(in_ECX + 0xc),(int *)(in_ECX + 0x10));
      if (-1 < iVar1) {
        *(undefined4 *)(in_ECX + 0x1f8) = 0;
        return;
      }
    }
    local_8 = local_8 + 1;
  } while (local_8 < 3);
  return;
}



// ===== 00bab51d FUN_00bab51d

void FUN_00bab51d(void)

{
  undefined4 *in_ECX;
  
  FUN_00427720(*in_ECX);
  if (in_ECX[10] != 0) {
    (**(code **)(*(int *)in_ECX[10] + 8))((int *)in_ECX[10]);
  }
  FUN_00427720(in_ECX[0xd]);
  return;
}



// ===== 00bb44a0 FUN_00bb44a0

void FUN_00bb44a0(float *param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,float param_9,float param_10,
                 float param_11,float param_12,float param_13)

{
  *param_1 = param_6 * param_2 + param_10;
  param_1[1] = param_7 * param_3 + param_11;
  param_1[2] = param_8 * param_4 + param_12;
  param_1[3] = param_9 * param_5 + param_13;
  return;
}



// ===== 00bc3be0 FUN_00bc3be0

undefined4 FUN_00bc3be0(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  float fVar1;
  uint3 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_38;
  int local_30;
  int local_28;
  int local_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6c590;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x58U;
  ExceptionList = &local_c;
  FUN_00bc33d0(param_3);
  uVar5 = 0;
  local_4 = 0;
  if (param_3 != 0) {
    fVar1 = (float)(param_2 - param_1);
    if (param_2 - param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    do {
      uVar2 = FUN_00487f60(uVar3);
      uVar5 = uVar5 + 1;
      local_40 = (int)(longlong)ROUND(fVar1 * (float)uVar2 * DAT_0126e4b8);
      *(int *)(local_48 + -4 + uVar5 * 4) = local_40 + param_1;
    } while (uVar5 < param_3);
  }
  FUN_00bc3540();
  local_4 = CONCAT31(local_4._1_3_,1);
  iVar4 = FUN_00bc2f10(local_48,local_44,param_4);
  uVar3 = 0;
  if (param_3 != 1) {
    do {
      if (*(uint *)(local_48 + *(int *)(*(int *)(iVar4 + 0x10) + 4 + uVar3 * 4) * 4) <
          *(uint *)(local_48 + *(int *)(*(int *)(iVar4 + 0x10) + uVar3 * 4) * 4)) {
        FUN_00bc2f10(local_48,local_44,param_4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_3 - 1);
  }
  if (local_20 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_20,DAT_011e86d8);
  }
  if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_28,DAT_011e86d8);
  }
  if (local_30 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_30,DAT_011e86d8);
  }
  if (local_38 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_38,DAT_011e86d8);
  }
  if (local_48 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_48,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return 1;
}



// ===== 00bccd10 FUN_00bccd10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bccd10(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = param_2;
  *in_ECX = 0;
  in_ECX[2] = 1;
  (**(code **)(*DAT_0127967c + 0x44))(param_1,param_2);
  _DAT_01988f7c = _DAT_01988f7c + 1;
  _DAT_01988f78 = _DAT_01988f78 + in_ECX[1];
  return;
}



// ===== 00bcd2b0 FUN_00bcd2b0

void FUN_00bcd2b0(void)

{
  int *piVar1;
  int *in_ECX;
  undefined1 local_1c [28];
  
  piVar1 = (int *)in_ECX[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))(piVar1,0,local_1c);
    (**(code **)(*in_ECX + 8))();
  }
  (**(code **)(*DAT_0127967c + 0xf0))(in_ECX[1]);
  in_ECX[1] = 0;
  return;
}



// ===== 00bce3d0 FUN_00bce3d0

void FUN_00bce3d0(void)

{
  int in_ECX;
  
  FUN_00bce040();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00bd9220 FUN_00bd9220

int * FUN_00bd9220(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  FUN_00a50040();
  iVar1 = *in_ECX;
  *param_1 = 0;
  iVar2 = FUN_00a4c520(param_2);
  param_1[1] = iVar2;
  if (iVar2 != 0) {
    *param_1 = (uint)*(ushort *)(iVar2 + 0x12) + iVar1;
  }
  return param_1;
}



// ===== 00bdab40 FUN_00bdab40

void FUN_00bdab40(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *in_ECX;
  int *piVar4;
  
  piVar3 = *(int **)*in_ECX;
  piVar1 = piVar3 + in_ECX[1];
  piVar4 = piVar3;
  for (; piVar3 != piVar1; piVar3 = piVar3 + 1) {
    if (-1 < *piVar3) {
      iVar2 = piVar4[*piVar3];
      while (-1 < iVar2) {
        *piVar3 = piVar4[*piVar3];
        piVar4 = *(int **)*in_ECX;
        iVar2 = piVar4[*piVar3];
      }
    }
  }
  return;
}



// ===== 00bdb0f0 FUN_00bdb0f0

undefined4 FUN_00bdb0f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = FUN_00bdb020(param_1);
  if (in_ECX[2] < iVar1) {
    return param_2;
  }
  return *(undefined4 *)(*in_ECX + (iVar1 + 2 + in_ECX[2] * 2) * 4);
}



// ===== 00be0920 FUN_00be0920

void FUN_00be0920(float *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar2 = *(int *)(param_2 + 0x30);
  fVar1 = *(float *)(param_2 + 0x1c);
  iVar3 = *(int *)(param_2 + 0x34);
  pfVar4 = (float *)*param_3;
  *pfVar4 = param_1[8];
  pfVar4[1] = param_1[9];
  pfVar4[2] = param_1[10];
  pfVar4[3] = param_1[0xb];
  fVar5 = *param_1 - *(float *)(iVar2 + 0x40);
  fVar6 = param_1[1] - *(float *)(iVar2 + 0x44);
  fVar7 = param_1[2] - *(float *)(iVar2 + 0x48);
  fVar8 = param_1[4] - *(float *)(iVar3 + 0x40);
  fVar9 = param_1[5] - *(float *)(iVar3 + 0x44);
  fVar10 = param_1[6] - *(float *)(iVar3 + 0x48);
  fVar11 = fVar6 * param_1[10] - fVar7 * param_1[9];
  fVar7 = param_1[8] * fVar7 - fVar5 * param_1[10];
  fVar5 = param_1[9] * fVar5 - fVar6 * param_1[8];
  if (*(char *)(iVar2 + 1) == '\0') {
    pfVar4[4] = fVar7 * *(float *)(iVar2 + 0x60) + fVar11 * *(float *)(iVar2 + 0x50) +
                fVar5 * *(float *)(iVar2 + 0x70);
    pfVar4[5] = *(float *)(iVar2 + 0x74) * fVar5 +
                *(float *)(iVar2 + 0x54) * fVar11 + *(float *)(iVar2 + 100) * fVar7;
    fVar5 = fVar5 * *(float *)(iVar2 + 0x78) +
            *(float *)(iVar2 + 0x68) * fVar7 + *(float *)(iVar2 + 0x58) * fVar11;
  }
  else {
    pfVar4[4] = fVar11;
    pfVar4[5] = fVar7;
  }
  pfVar4[6] = fVar5;
  pfVar4[7] = 0.0;
  fVar7 = fVar10 * param_1[9] - fVar9 * param_1[10];
  fVar5 = fVar8 * param_1[10] - param_1[8] * fVar10;
  fVar6 = fVar9 * param_1[8] - param_1[9] * fVar8;
  if (*(char *)(iVar3 + 1) == '\0') {
    pfVar4[8] = fVar5 * *(float *)(iVar3 + 0x60) + fVar7 * *(float *)(iVar3 + 0x50) +
                fVar6 * *(float *)(iVar3 + 0x70);
    pfVar4[9] = *(float *)(iVar3 + 0x74) * fVar6 +
                *(float *)(iVar3 + 0x54) * fVar7 + *(float *)(iVar3 + 100) * fVar5;
    fVar6 = fVar6 * *(float *)(iVar3 + 0x78) +
            *(float *)(iVar3 + 0x68) * fVar5 + *(float *)(iVar3 + 0x58) * fVar7;
  }
  else {
    pfVar4[8] = fVar7;
    pfVar4[9] = fVar5;
  }
  pfVar4[10] = fVar6;
  pfVar4[0xb] = 0.0;
  fVar5 = *(float *)(iVar3 + 0x34) * pfVar4[9] * pfVar4[9] +
          *(float *)(iVar2 + 0x34) * pfVar4[5] * pfVar4[5] +
          pfVar4[8] * pfVar4[8] * *(float *)(iVar3 + 0x30) +
          pfVar4[4] * pfVar4[4] * *(float *)(iVar2 + 0x30) +
          *(float *)(iVar3 + 0x38) * pfVar4[10] * pfVar4[10] +
          *(float *)(iVar2 + 0x38) * pfVar4[6] * pfVar4[6] +
          *(float *)(iVar3 + 0x3c) + *(float *)(iVar2 + 0x3c) + 1.1920929e-07;
  pfVar4[0xb] = fVar5;
  pfVar4[7] = 1.0 / fVar5;
  pfVar4[3] = ((param_1[6] - param_1[2]) * param_1[10] +
              (param_1[5] - param_1[1]) * param_1[9] + param_1[8] * (param_1[4] - *param_1)) * fVar1
  ;
  fVar1 = param_1[0xd];
  pfVar4[0xc] = param_1[0xc];
  pfVar4[0xd] = fVar1;
  *pfVar4 = *pfVar4 + 1.1920929e-07;
// ===== 00bf5330 FUN_00bf5330

undefined4 FUN_00bf5330(float *param_1,int param_2,char *param_3,char *param_4,undefined1 *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  char cVar4;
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
  byte bVar16;
  float *pfVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  char *local_64;
  
  fVar5 = param_1[4];
  fVar6 = param_1[5];
  fVar10 = param_1[0x4e] * param_1[0x10];
  fVar7 = param_1[6];
  fVar8 = param_1[7];
  *param_5 = 0;
  bVar9 = (int)param_1[0x4b] + -1 <= param_2;
  if (bVar9) {
    *param_5 = 1;
  }
  local_64 = param_4;
  if (param_4 == (char *)0x0) {
    local_64 = (char *)0xffffffff;
  }
joined_r0x00bf53b5:
  while( true ) {
    if (local_64 <= param_3) {
      return 1;
    }
    cVar4 = *param_3;
    if (cVar4 == '\0') break;
    if (cVar4 == '\x01') {
      fVar3 = *(float *)(param_3 + 0x10) - *(float *)(param_3 + 0x40);
      fVar11 = *(float *)(param_3 + 0x14) - *(float *)(param_3 + 0x44);
      fVar12 = *(float *)(param_3 + 0x18) - *(float *)(param_3 + 0x48);
      fVar13 = *(float *)(param_3 + 0x1c) - *(float *)(param_3 + 0x4c);
      local_b0 = *(float *)(param_3 + 0x20) - *(float *)(param_3 + 0x50);
      local_ac = *(float *)(param_3 + 0x24) - *(float *)(param_3 + 0x54);
      local_a8 = *(float *)(param_3 + 0x28) - *(float *)(param_3 + 0x58);
      local_a4 = *(float *)(param_3 + 0x2c) - *(float *)(param_3 + 0x5c);
      fVar2 = param_1[0xc];
      *(float *)(param_3 + 0x40) = *(float *)(param_3 + 0x40) + fVar3 * fVar2;
      *(float *)(param_3 + 0x44) = *(float *)(param_3 + 0x44) + fVar11 * fVar2;
      *(float *)(param_3 + 0x48) = fVar12 * fVar2 + *(float *)(param_3 + 0x48);
      *(float *)(param_3 + 0x4c) = *(float *)(param_3 + 0x4c) + fVar13 * fVar2;
      fVar2 = param_1[0xc];
      *(float *)(param_3 + 0x50) = fVar2 * local_b0 + *(float *)(param_3 + 0x50);
      *(float *)(param_3 + 0x54) = local_ac * fVar2 + *(float *)(param_3 + 0x54);
      *(float *)(param_3 + 0x58) = fVar2 * local_a8 + *(float *)(param_3 + 0x58);
      *(float *)(param_3 + 0x5c) = *(float *)(param_3 + 0x5c) + local_a4 * fVar2;

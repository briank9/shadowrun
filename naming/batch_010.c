// ===== 00402a60 FUN_00402a60

void FUN_00402a60(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e86d8);
}



// ===== 004089b0 FUN_004089b0

undefined4 FUN_004089b0(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x44) == '\0') && (*(char *)(in_ECX + 0x4e) == '\0')) {
    return 0;
  }
  return 1;
}



// ===== 00410210 FUN_00410210

void FUN_00410210(void)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(int *)(in_ECX + 0x68) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x68) + 0x44))();
  }
  if (DAT_01279030 != 0) {
    FUN_004e1f60();
  }
  fVar1 = (float10)FUN_00671f90();
  DAT_011b6428 = (double)fVar1;
  return;
}



// ===== 00412740 FUN_00412740

void FUN_00412740(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 6;
  in_ECX[0xd3bb] = 4;
  in_ECX[0xd3bc] = 4;
  in_ECX[0xd3bd] = 4;
  in_ECX[0xd3be] = 4;
  in_ECX[0xd3bf] = 4;
  in_ECX[0xd3c0] = 4;
  in_ECX[0xd3c1] = 4;
  in_ECX[0xd3c2] = 4;
  in_ECX[0xd3c3] = 4;
  in_ECX[0xd3c4] = 4;
  in_ECX[0xd3c5] = 4;
  in_ECX[0xd3c6] = 4;
  in_ECX[0xd3c7] = 4;
  in_ECX[0xd3c8] = 4;
  in_ECX[0xd3c9] = 4;
  in_ECX[0xd3ca] = 4;
  in_ECX[0xd3cb] = 4;
  in_ECX[0xd3cc] = 4;
  in_ECX[0xd3cd] = 4;
  in_ECX[0xd3ce] = 4;
  in_ECX[0xd3cf] = 4;
  in_ECX[0xd3d0] = 4;
  in_ECX[0xd3d1] = 4;
  in_ECX[0xd3d2] = 4;
  in_ECX[0xd3d3] = 4;
  in_ECX[0xd3d4] = 4;
  in_ECX[0xd3d5] = 4;
  in_ECX[0xd3d6] = 4;
  in_ECX[0xd3d7] = 4;
  in_ECX[0xd3d8] = 4;
  in_ECX[0xd3d9] = 4;
  in_ECX[0xd3da] = 4;
  return;
}



// ===== 0041ec60 FUN_0041ec60

void FUN_0041ec60(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041ebf0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"VoteKick");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e5920,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 00421190 FUN_00421190

int FUN_00421190(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e2f58 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e2d50,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e2f58 != 0)) {
      *(undefined1 *)(DAT_011e2f58 + 0x27) = 1;
      *(undefined1 *)(DAT_011e2f58 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e2f58) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e2f58)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e2f58 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e2f58 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00408cc0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e2f58 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e2f58 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e2f58 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e2f58 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e2f58 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e2f58 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e2f58 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00425d90 FUN_00425d90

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



// ===== 00427f90 FUN_00427f90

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



// ===== 00429c60 FUN_00429c60

void FUN_00429c60(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004298f0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0042bf60 FUN_0042bf60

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



// ===== 0042c370 FUN_0042c370

void FUN_0042c370(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042c280(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0042ffe0 FUN_0042ffe0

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



// ===== 004312b0 FUN_004312b0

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



// ===== 00434090 FUN_00434090

void FUN_00434090(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_00433e30(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 004356e0 FUN_004356e0

undefined4 FUN_004356e0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = DAT_010ba6dc;
  *param_2 = 1;
  return 0;
}



// ===== 004410e0 FUN_004410e0

void FUN_004410e0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00440f50();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00441190 FUN_00441190

void FUN_00441190(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00440f50();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = 0xbf800000;
  return;
}



// ===== 004504d0 FUN_004504d0

undefined4 FUN_004504d0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_004503a0(&local_18);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// ===== 00450e80 FUN_00450e80

void FUN_00450e80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00450cf0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// ===== 00456270 FUN_00456270

void FUN_00456270(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  void *pvVar1;
  char cVar2;
  undefined2 *puVar3;
  undefined4 *in_ECX;
  
  in_ECX[1] = param_2;
  *in_ECX = param_1;
  cVar2 = FUN_00466dc0();
  puVar3 = &DAT_00f0d35c;
  if (cVar2 == '\0') {
    puVar3 = (undefined2 *)*param_3;
  }
  std::bad_alloc::ctor_dtor(puVar3);
  *(byte *)(in_ECX + 0x51) = *(byte *)(in_ECX + 0x51) & 0x3f | 0x80;
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  if (in_ECX[0x4d] != 0) {
    pvVar1 = (void *)in_ECX[0x4c];
    if (pvVar1 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
    }
    in_ECX[0x4c] = 0;
    in_ECX[0x4d] = 0;
  }
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  *(byte *)(in_ECX + 0x51) = *(byte *)(in_ECX + 0x51) & 0xc0;
  *(undefined1 *)(in_ECX + 0x50) = 0;
  *(undefined1 *)((int)in_ECX + 0x141) = 0;
  *(undefined1 *)((int)in_ECX + 0x142) = 0;
  *(undefined1 *)((int)in_ECX + 0x143) = 0;
  in_ECX[0x4f] = 9999;
  return;
}



// ===== 004563b0 FUN_004563b0

undefined4 FUN_004563b0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int local_4;
  
  DAT_011e7e34 = in_ECX;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  local_4 = in_ECX;
  if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
    local_4 = *(int *)(DAT_01279fd8 + 0x20);
    uVar2 = FUN_00737990(&local_4);
    *(undefined4 *)(in_ECX + 0x40) = uVar2;
  }
  iVar1 = *(int *)(in_ECX + 0x40);
  if (iVar1 == 0) {
    *(undefined4 *)(in_ECX + 0x30) = 0;
  }
  else if (*(int *)(iVar1 + 0x10c) == 0) {
    *(uint *)(in_ECX + 0x30) = -(uint)(*(int *)(iVar1 + 0x114) != 0) & 2;
  }
  else {
    *(undefined4 *)(in_ECX + 0x30) = 1;
  }
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined1 *)(in_ECX + 0x3c) = 1;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined1 *)(in_ECX + 0x44) = 1;
  *(undefined1 *)(in_ECX + 0x46) = 1;
  *(undefined1 *)(in_ECX + 0x45) = 1;
  FUN_00b854aa(*(undefined4 *)(in_ECX + 4),0xbb40e64d,1000);
  FUN_00b854aa(*(undefined4 *)(in_ECX + 4),0xbb40e64e,30000);
  *param_2 = 1;
  return 0;
}



// ===== 004567c0 FUN_004567c0

undefined4 FUN_004567c0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  bool bVar8;
  
  bVar8 = false;
  FUN_004277d0();
  iVar4 = FUN_00b80c30(param_1);
  if ((-1 < iVar4) && (iVar4 < *(int *)(in_ECX + 8))) {
    puVar2 = *(undefined4 **)(*(int *)(in_ECX + 0x20) + iVar4 * 4);
    if ((*(byte *)(puVar2 + 0x51) & 0x80) == 0) {
      std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x26);
      return 0;
    }
    iVar5 = FUN_00454f00(*(undefined4 *)(DAT_011e7e30 + 0x2c),*(undefined4 *)(DAT_011e7e30 + 0x30),1
                        );
    iVar4 = DAT_011e8090;
    if (-1 < iVar5) {
      *(undefined4 *)(DAT_011e8090 + 0xa0) = *puVar2;
      *(undefined4 *)(iVar4 + 0xa4) = puVar2[1];
      *(undefined1 *)(iVar4 + 0x1fd) = 1;
      FUN_004550a0(puVar2 + 2);
      *(byte *)(iVar4 + 0x1fc) = *(byte *)(puVar2 + 0x51) >> 6 & 1;
      *(undefined1 *)(iVar4 + 0x1fd) = 1;
      if ((*(byte *)(puVar2 + 0x51) & 0x40) != 0) {
        FUN_00455100(puVar2 + 4);
        FUN_00455160(puVar2 + 0x1c);
        bVar1 = *(byte *)(puVar2 + 0x51);
        *(undefined1 *)(iVar4 + 0x1fd) = 1;
        *(byte *)(iVar4 + 0x1f8) = bVar1 >> 5 & 1;
        uVar7 = puVar2[0x4f];
        *(undefined1 *)(iVar4 + 0x1fd) = 1;
        *(undefined4 *)(iVar4 + 0x1c4) = uVar7;
        iVar5 = puVar2[0x4f];
        *(undefined1 *)(iVar4 + 0x1fd) = 1;
        *(bool *)(iVar4 + 0x1fa) = iVar5 != 9999;
        bVar1 = *(byte *)((int)puVar2 + 0x141);
        *(undefined1 *)(iVar4 + 0x1fd) = 1;
        *(uint *)(iVar4 + 0x1c8) = (uint)bVar1;
        *(uint *)(iVar4 + 0x1cc) = (uint)*(byte *)(puVar2 + 0x50);
        *(undefined1 *)(iVar4 + 0x1fd) = 1;
        FUN_00455180(puVar2 + 0x4a);
        FUN_004551e0(puVar2 + 0x4b);
        FUN_00455240(puVar2 + 0x4e);
        *(byte *)(iVar4 + 0x1f9) = *(byte *)(puVar2 + 0x51) >> 4 & 1;
        *(undefined1 *)(iVar4 + 0x1fd) = 1;
        iVar5 = 0;
        do {
          if (iVar5 < (int)puVar2[0x4d]) {
            iVar6 = puVar2[0x4c] + iVar5 * 4;
          }
          else {
            iVar6 = FUN_00467320(&DAT_00f0d35c);
            bVar8 = true;
          }
          FUN_004552a0(iVar6,iVar5);
          if (bVar8) {
            bVar8 = false;
            thunk_FUN_004020f0();
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < 7);
      }
      FUN_004554a0();
      if (*(int *)(in_ECX + 0x40) == 0) {
        bVar8 = false;
      }
      else {
        iVar5 = FUN_00455410(*puVar2,puVar2[1],*(int *)(in_ECX + 0x40) + 0x108);
        bVar8 = iVar5 != -1;
      }
// ===== 0045b510 FUN_0045b510

void FUN_0045b510(void)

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



// ===== 0045eee0 FUN_0045eee0

void FUN_0045eee0(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2d1b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0xaaaaaaa < param_1) {
    std::length_error::ctor_dtor();
  }
  uVar1 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    uVar1 = (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x18;
  }
  if (uVar1 < param_1) {
    iVar2 = std::bad_alloc::ctor_dtor(param_1,0);
    local_8 = 0;
    FUN_0045e980(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
      FUN_00425cf0(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 0x18;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 0045f900 FUN_0045f900

void FUN_0045f900(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0045f780(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0046f510 FUN_0046f510

void FUN_0046f510(byte param_1)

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
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00470e50 FUN_00470e50

void FUN_00470e50(void)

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



// ===== 00473380 FUN_00473380

void FUN_00473380(void)

{
  if (DAT_01268d40 == 0) {
    return;
  }
  FUN_00491b30();
  return;
}



// ===== 0047f2f0 FUN_0047f2f0

void FUN_0047f2f0(void)

{
  if (DAT_01268e50 != (undefined4 *)0x0) {
    FUN_00491b30();
    if (DAT_01268e50 != (undefined4 *)0x0) {
      (**(code **)*DAT_01268e50)(1);
    }
    DAT_01268e50 = (undefined4 *)0x0;
  }
  return;
}



// ===== 00481a30 FUN_00481a30

void FUN_00481a30(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 004847b0 FUN_004847b0

void FUN_004847b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = *in_ECX;
  iVar2 = 0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    iVar2 = FUN_00472250(0x6a);
    if (iVar2 != 0) {
      w_strnlen(iVar2,param_1);
      FUN_00471e30(iVar2,param_2);
    }
  }
  FUN_004721c0(iVar2);
  return;
}



// ===== 00486f50 FUN_00486f50

void FUN_00486f50(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  undefined1 auStack_12 [2];
  LPCRITICAL_SECTION p_Stack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2f2c6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 7;
  if (DAT_0126ded8 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
    if ((DAT_0126ded4 & 1) == 0) {
      DAT_0126ded4 = DAT_0126ded4 | 1;
      local_4._0_1_ = 8;
      std::bad_alloc::ctor_dtor(0,"resource");
      local_4 = CONCAT31(local_4._1_3_,7);
    }
    DAT_0126ded8 = &DAT_0126decc;
    FUN_00471d80();
  }
  iVar2 = *DAT_0126ded8;
  if (((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
     (*(char *)(iVar2 + 0xb) != '\0')) {
    if (*(int *)(iVar2 + 0x6c) <= DAT_0126ded8[1]) {
      iVar6 = 0;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) &&
         ((*(int *)(iVar2 + 0x6c) <= DAT_0126ded8[1] && (iVar6 = FUN_00472250(0x69), iVar6 != 0))))
      {
        w_strnlen(iVar6,in_ECX + 0xb0);
      }
      FUN_004721c0(iVar6);
    }
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x144);
  p_Stack_10 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  puVar3 = (undefined4 *)**(undefined4 **)(in_ECX + 0x13c);
  local_4._0_1_ = 9;
  while( true ) {
    if (puVar3 == *(undefined4 **)(in_ECX + 0x13c)) {
      LeaveCriticalSection(lpCriticalSection);
      DeleteCriticalSection(lpCriticalSection);
      local_4 = CONCAT31(local_4._1_3_,5);
      FUN_00485d70(&p_Stack_10,**(undefined4 **)(in_ECX + 0x13c),*(undefined4 **)(in_ECX + 0x13c));
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x13c),DAT_011e86d8);
    }
    iVar2 = puVar3[6];
    if (iVar2 != 0) break;
    if (*(char *)((int)puVar3 + 0x21) == '\0') {
      puVar4 = (undefined4 *)puVar3[2];
      if (*(char *)((int)puVar4 + 0x21) == '\0') {
        cVar1 = *(char *)((int)*puVar4 + 0x21);
        puVar3 = puVar4;
        puVar4 = (undefined4 *)*puVar4;
        while (cVar1 == '\0') {
          cVar1 = *(char *)((int)*puVar4 + 0x21);
          puVar3 = puVar4;
          puVar4 = (undefined4 *)*puVar4;
        }
      }
      else {
        cVar1 = *(char *)((int)puVar3[1] + 0x21);
        puVar5 = (undefined4 *)puVar3[1];
        puVar4 = puVar3;
        while ((puVar3 = puVar5, cVar1 == '\0' && (puVar4 == (undefined4 *)puVar3[2]))) {
// ===== 00488ab0 FUN_00488ab0

undefined4 FUN_00488ab0(undefined4 *param_1,int param_2)

{
  std::bad_alloc::ctor_dtor(0x21);
  _itow_s(param_2,(wchar_t *)*param_1,0x21,10);
  return 1;
}



// ===== 00489230 FUN_00489230

void FUN_00489230(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  FUN_004891b0(*in_ECX);
  w_InterlockedCompareExchange(*param_1);
  return;
}



// ===== 0048a2b0 FUN_0048a2b0

undefined4 FUN_0048a2b0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_46 [42];
  undefined4 local_1c;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f681;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_46 + -6);
  ExceptionList = &local_c;
  IO::Resource::ctor_dtor(param_2,0,1);
  local_4 = 1;
  FUN_00467360(local_1c);
  local_4 = local_4 & 0xffffff00;
  IO::Stream::ctor_dtor(uVar1);
  ExceptionList = local_c;
  return param_1;
}



// ===== 0048a6c0 FUN_0048a6c0

void FUN_0048a6c0(void)

{
  DAT_01276514 = 0;
  return;
}



// ===== 0048b9b0 FUN_0048b9b0

bool FUN_0048b9b0(undefined4 *param_1)

{
  LONG *lpAddend;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  LONG LVar5;
  void *unaff_EDI;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar2 = DAT_01276698;
  piVar1 = DAT_01276694;
  puStack_8 = &LAB_00e2f7e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FUN_004123b0(&local_10,"revert -a \"%s\"",*param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x1cU)
  ;
  iVar3 = local_10;
  iVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,local_10,uVar2,0);
  if (iVar3 != 0) {
    lpAddend = (LONG *)(iVar3 + -4);
    LVar5 = InterlockedDecrement(lpAddend);
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(lpAddend,DAT_011e86d8);
    }
  }
  ExceptionList = unaff_EDI;
  return -1 < iVar4;
}



// ===== 00490eb0 FUN_00490eb0

void FUN_00490eb0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00496080 FUN_00496080

undefined1 FUN_00496080(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e305d8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = FUN_00467ed0(&local_10,param_1,uVar2);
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



// ===== 004a2830 FUN_004a2830

void FUN_004a2830(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// ===== 004a3aa0 FUN_004a3aa0

undefined1 FUN_004a3aa0(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xe);
}



// ===== 004aa0f0 FUN_004aa0f0

void FUN_004aa0f0(float param_1,float *param_2)

{
  int in_ECX;
  bool bVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  
  if (*(float **)(in_ECX + 0x38) != (float *)0x0) {
    *param_2 = **(float **)(in_ECX + 0x38);
  }
  if (*(float **)(in_ECX + 0x3c) != (float *)0x0) {
    param_2[1] = **(float **)(in_ECX + 0x3c);
  }
  if (*(float **)(in_ECX + 0x40) != (float *)0x0) {
    param_2[2] = **(float **)(in_ECX + 0x40);
  }
  fVar4 = *param_2;
  if (*(float *)(in_ECX + 0x6c) <= fVar4) {
    if (*(float *)(in_ECX + 0x78) < fVar4) {
      fVar4 = *(float *)(in_ECX + 0x78);
    }
  }
  else {
    fVar4 = *(float *)(in_ECX + 0x6c);
  }
  fVar3 = param_2[1];
  *param_2 = fVar4;
  if (*(float *)(in_ECX + 0x70) <= fVar3) {
    if (*(float *)(in_ECX + 0x7c) < fVar3) {
      fVar3 = *(float *)(in_ECX + 0x7c);
    }
  }
  else {
    fVar3 = *(float *)(in_ECX + 0x70);
  }
  param_2[1] = fVar3;
  fVar3 = param_2[2];
  if (*(float *)(in_ECX + 0x74) <= fVar3) {
    if (*(float *)(in_ECX + 0x80) < fVar3) {
      fVar3 = *(float *)(in_ECX + 0x80);
    }
  }
  else {
    fVar3 = *(float *)(in_ECX + 0x74);
  }
  param_2[2] = fVar3;
  if (0.0 <= param_1) {
    fVar3 = *(float *)(in_ECX + 0x48);
    if (fVar4 <= fVar3) {
      if (fVar3 <= fVar4) goto LAB_004aa264;
      fVar3 = fVar3 - *(float *)(in_ECX + 0x60) * param_1;
      *(float *)(in_ECX + 0x48) = fVar3;
      fVar4 = *param_2;
      bVar2 = fVar4 == fVar3;
      bVar1 = fVar4 < fVar3;
    }
    else {
      fVar3 = *(float *)(in_ECX + 0x54) * param_1 + fVar3;
      *(float *)(in_ECX + 0x48) = fVar3;
      fVar4 = *param_2;
      bVar2 = fVar3 == fVar4;
      bVar1 = fVar3 < fVar4;
    }
    if (!bVar1 && !bVar2) {
      fVar3 = fVar4;
    }
    *(float *)(in_ECX + 0x48) = fVar3;
  }
  else {
    *(float *)(in_ECX + 0x48) = fVar4;
    *(float *)(in_ECX + 0x4c) = param_2[1];
    *(float *)(in_ECX + 0x50) = param_2[2];
  }
LAB_004aa264:
  fVar4 = *(float *)(in_ECX + 0x4c);
  if (param_2[1] <= fVar4) {
    if (param_2[1] < fVar4) {
// ===== 004b0d80 FUN_004b0d80

void FUN_004b0d80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  int iStack_4;
  
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x30)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x2c) + iVar5 * 4);
      if (*(int **)(iVar1 + 0x24) == (int *)0x0) {
        cVar2 = FUN_00488ca0(DAT_012779bc);
        if ((cVar2 != '\0') && (0 < *(int *)(iVar1 + 0x40))) {
          iVar4 = 0;
          do {
            piVar3 = *(int **)(*(int *)(iVar1 + 0x3c) + iVar4 * 4);
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 0x30))(param_1,param_2,param_3);
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(iVar1 + 0x40));
        }
      }
      else {
        (**(code **)(**(int **)(iVar1 + 0x24) + 0x30))(param_1,param_2,param_3);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(in_ECX + 0x30));
  }
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    do {
      iVar5 = *(int *)(*(int *)(in_ECX + 0x34) + local_8 * 4);
      if (*(int **)(iVar5 + 0x38) != (int *)0x0) {
        (**(code **)(**(int **)(iVar5 + 0x38) + 0x30))(param_1,param_2,param_3);
      }
      iVar1 = *(int *)(in_ECX + 0x30);
      iVar4 = 0;
      if (0 < iVar1) {
        piVar3 = *(int **)(in_ECX + 0x2c);
        do {
          iStack_4 = *piVar3;
          if (*(int *)(iStack_4 + 0x28) == *(int *)(iVar5 + 0x28)) goto LAB_004b0e6d;
          iVar4 = iVar4 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar4 < iVar1);
      }
      iStack_4 = 0;
LAB_004b0e6d:
      iVar4 = 0;
      if (0 < iVar1) {
        piVar3 = *(int **)(in_ECX + 0x2c);
        do {
          iVar6 = *piVar3;
          if (*(int *)(iVar6 + 0x28) == *(int *)(iVar5 + 0x2c)) goto LAB_004b0e93;
          iVar4 = iVar4 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar4 < iVar1);
      }
      iVar6 = 0;
LAB_004b0e93:
      FUN_004a6d00(iVar6,iStack_4);
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(in_ECX + 0x38));
  }
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0x40)) {
    do {
      iVar5 = *(int *)(*(int *)(in_ECX + 0x3c) + local_8 * 4);
      if (*(int **)(iVar5 + 0x38) != (int *)0x0) {
        (**(code **)(**(int **)(iVar5 + 0x38) + 0x30))(param_1,param_2,param_3);
      }
// ===== 004b4d10 FUN_004b4d10

float10 FUN_004b4d10(float param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *in_ECX;
  float10 fVar3;
  float fVar4;
  float local_4;
  
  fVar4 = 0.0;
  local_4 = 0.0;
  if ((float)in_ECX[3] <= param_1) {
    if (param_1 <= (float)in_ECX[4]) {
      fVar4 = (param_1 - (float)in_ECX[3]) / (float)in_ECX[4] - (float)in_ECX[3];
    }
    else {
      fVar4 = 1.0;
    }
  }
  param_1 = fVar4;
  if (*(char *)(in_ECX + 5) != '\0') {
    param_1 = 1.0 - fVar4;
  }
  switch(*in_ECX) {
  case 0:
    local_4 = param_1;
    break;
  case 1:
    local_4 = param_1 * param_1 * param_1;
    break;
  case 2:
    local_4 = param_1 * -2.0 * param_1 * param_1 + param_1 * 3.0 * param_1;
    break;
  case 3:
    local_4 = 1.0 - ABS((param_1 - 0.5) * 2.0);
    break;
  case 4:
    fVar3 = (float10)FUN_004b4a40(param_1);
    local_4 = (float)fVar3;
    break;
  case 5:
    fVar3 = (float10)FUN_004b4a40(param_1);
    local_4 = (float)fVar3;
    break;
  case 6:
    fVar3 = (float10)FUN_004b4a40(param_1);
    local_4 = (float)fVar3;
    break;
  case 7:
    fVar3 = (float10)FUN_004b4a40(param_1);
    local_4 = (float)fVar3;
    break;
  case 8:
    goto LAB_004b4f0d;
  case 9:
    goto LAB_004b4f0d;
  case 10:
    goto LAB_004b4f0d;
  case 0xb:
    goto LAB_004b4f0d;
  case 0xc:
LAB_004b4f0d:
    if (param_1 < 0.5) {
      fVar3 = (float10)FUN_004b4a40(param_1 * 2.0);
      local_4 = (float)fVar3;
    }
    else {
      fVar3 = (float10)FUN_004b4a40(1.0 - (param_1 - 0.5) * 2.0);
      local_4 = (float)fVar3;
    }
    break;
  case 0xd:
    local_4 = param_1 * -1.0 * param_1 + param_1 * 2.0;
    break;
  default:
    iVar2 = FUN_004811c0(L"AnimCurve::Play : BAD CURVE TYPE!");
    if (iVar2 != 0) {
      pcVar1 = (code *)swi(3);
// ===== 004b6e50 FUN_004b6e50

void FUN_004b6e50(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = FUN_004b6a30(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_004b6e96:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_004b6e9b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_004b6e96;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_004b6e9b:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// ===== 004ba8b0 FUN_004ba8b0

void FUN_004ba8b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_004ba020(param_1);
  *(undefined4 *)(iVar1 + 0x1c) = param_2;
  *(undefined4 *)(iVar1 + 4) = 2;
  if (*(int *)(in_ECX + 0x24) != 0) {
    *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(*(int *)(in_ECX + 0x24) + 8);
  }
  return;
}



// ===== 004bd160 FUN_004bd160

void FUN_004bd160(void)

{
  int in_ECX;
  
  FUN_004bcfa0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004c4340 FUN_004c4340

void FUN_004c4340(undefined4 param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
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
  float fVar29;
  int local_dc;
  
  iVar12 = *(int *)(param_2 + 0x24);
  iVar7 = *(int *)(param_2 + 0x30) + iVar12;
  iVar8 = *(int *)(param_2 + 0x34) + iVar12;
  iVar12 = *(int *)(param_2 + 0x2c) + iVar12;
  iVar4 = *(int *)(param_3 + 0x24);
  iVar10 = *(int *)(param_3 + 0x30) + iVar4;
  iVar9 = *(int *)(param_3 + 0x2c) + iVar4;
  iVar4 = *(int *)(param_3 + 0x34) + iVar4;
  iVar11 = 0;
  if (0 < *(int *)(param_2 + 0xc)) {
    pfVar6 = (float *)(iVar12 + 0x1c);
    pfVar5 = (float *)(iVar9 + 0x18);
    iVar12 = iVar12 - iVar9;
    do {
      fVar1 = pfVar6[-7];
      fVar2 = *(float *)((int)pfVar5 + iVar12);
      fVar13 = pfVar6[-4];
      fVar19 = pfVar5[-6];
      fVar18 = pfVar6[-5];
      fVar23 = pfVar6[-6];
      fVar24 = (fVar1 * pfVar5[-3] + fVar19 * fVar13 + fVar18 * pfVar5[-5]) - pfVar5[-4] * fVar23;
      fVar29 = (fVar13 * pfVar5[-5] + pfVar5[-3] * fVar23 + fVar1 * pfVar5[-4]) - fVar19 * fVar18;
      fVar28 = (pfVar5[-4] * fVar13 + pfVar5[-3] * fVar18 + fVar19 * fVar23) - fVar1 * pfVar5[-5];
      fVar3 = pfVar5[-2];
      fVar27 = *pfVar6;
      fVar17 = ((pfVar5[-3] * fVar13 - fVar19 * fVar1) - pfVar5[-5] * fVar23) - pfVar5[-4] * fVar18;
      fVar1 = pfVar6[-3];
      fVar13 = pfVar5[-1];
      fVar19 = pfVar6[-2];
      fVar14 = (fVar1 * pfVar5[1] + fVar3 * fVar27 + fVar13 * fVar2) - *pfVar5 * fVar19;
      fVar20 = (fVar13 * fVar27 + pfVar5[1] * fVar19 + fVar1 * *pfVar5) - fVar3 * fVar2;
      fVar25 = (*pfVar5 * fVar27 + pfVar5[1] * fVar2 + fVar3 * fVar19) - fVar1 * fVar13;
      fVar18 = pfVar5[2];
      fVar23 = pfVar6[4];
      fVar27 = ((pfVar5[1] * fVar27 - fVar3 * fVar1) - fVar13 * fVar19) - *pfVar5 * fVar2;
      fVar1 = pfVar6[1];
      fVar2 = pfVar6[3];
      fVar13 = pfVar6[2];
      fVar15 = (fVar1 * pfVar5[5] + fVar18 * fVar23 + pfVar5[3] * fVar2) - pfVar5[4] * fVar13;
      fVar21 = (pfVar5[3] * fVar23 + pfVar5[5] * fVar13 + fVar1 * pfVar5[4]) - fVar18 * fVar2;
      fVar26 = (pfVar5[4] * fVar23 + pfVar5[5] * fVar2 + fVar18 * fVar13) - fVar1 * pfVar5[3];
      fVar19 = pfVar6[8];
      fVar3 = pfVar5[6];
      fVar18 = ((pfVar5[5] * fVar23 - fVar18 * fVar1) - pfVar5[3] * fVar13) - pfVar5[4] * fVar2;
      fVar1 = pfVar6[5];
// ===== 004d8960 FUN_004d8960

void FUN_004d8960(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e335a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x2010) == 0) {
    piVar5 = DAT_01278fcc;
    if (DAT_01278fcc == (int *)0x0) {
      FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
      if (DAT_01278fcc == (int *)0x0) {
        if ((DAT_01278fc8 & 1) == 0) {
          DAT_01278fc8 = DAT_01278fc8 | 1;
          local_4 = 0;
          FUN_00473140(1,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278fcc = &DAT_01278fbc;
      }
      piVar5 = DAT_01278fcc;
      FUN_00471d80();
    }
    iVar4 = *piVar5;
    if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
        (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar5[1])) {
      FUN_00472900(piVar5,"VoiceManager::RegisterLocalTalker -- XHV engine not created");
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0xb94);
    puVar1 = (undefined1 *)(iVar4 * 0x6c + 0x2018 + in_ECX);
    if (*(char *)(iVar4 * 0x6c + 0x2018 + in_ECX) != '\0') {
      piVar5 = DAT_01278fb8;
      if (DAT_01278fb8 == (int *)0x0) {
        FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
        if (DAT_01278fb8 == (int *)0x0) {
          if ((DAT_01278fc8 & 2) == 0) {
            DAT_01278fc8 = DAT_01278fc8 | 2;
            local_4 = 1;
            FUN_00473140(3,"voice");
            local_4 = 0xffffffff;
          }
          DAT_01278fb8 = &DAT_01278fac;
        }
        piVar5 = DAT_01278fb8;
        FUN_00471d80();
      }
      iVar3 = *piVar5;
      if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
          (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
        FUN_00472900(piVar5,"LocalUser %d is already registered",iVar4);
      }
    }
    iVar3 = (**(code **)(**(int **)(in_ECX + 0x2010) + 0x20))(*(int **)(in_ECX + 0x2010),iVar4);
    if (iVar3 < 0) {
      piVar5 = DAT_01278f78;
      if (DAT_01278f78 == (int *)0x0) {
        FUN_00471d60();
        if (DAT_01278f78 == (int *)0x0) {
          if ((DAT_01278fc8 & 0x20) == 0) {
            DAT_01278fc8 = DAT_01278fc8 | 0x20;
            local_4 = 5;
            FUN_00473140(3,"voice");
            local_4 = 0xffffffff;
          }
          DAT_01278f78 = &DAT_01278f6c;
        }
// ===== 004dfd00 FUN_004dfd00

ulong FUN_004dfd00(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int *piVar2;
  AKRESULT AVar3;
  int in_ECX;
  ulong uVar4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x90);
  EnterCriticalSection(lpCriticalSection);
  if (*(int *)(in_ECX + 0x88) == 0) {
    LeaveCriticalSection(lpCriticalSection);
    uVar4 = *(ulong *)(in_ECX + 0x8c);
    *(ulong *)(in_ECX + 0x8c) = uVar4 + 1;
    AVar3 = AK::SoundEngine::RegisterGameObj(uVar4);
    if (AVar3 != 1) {
      return 0xffffffff;
    }
  }
  else {
    piVar1 = *(int **)(in_ECX + 0x84);
    piVar2 = (int *)*piVar1;
    uVar4 = *(ulong *)(*piVar1 + 8);
    if (piVar2 != piVar1) {
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar2,DAT_011e86d8);
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return uVar4;
}



// ===== 004ecc10 FUN_004ecc10

void FUN_004ecc10(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  uint uVar5;
  
  iVar1 = *in_ECX;
  iVar2 = **(int **)(iVar1 + 4);
  in_ECX[1] = iVar2;
  iVar3 = *(int *)(iVar1 + 4);
  if (iVar2 == iVar3) {
    return;
  }
  do {
    uVar5 = *(uint *)(in_ECX[1] + 8) & 0xffff;
    if (((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(in_ECX[1] + 8)) && ((&DAT_011e8cf0)[uVar5 * 2] != 0)
       ) {
      return;
    }
    piVar4 = (int *)in_ECX[1];
    iVar2 = *piVar4;
    if (piVar4 != *(int **)(iVar1 + 4)) {
      *(int *)piVar4[1] = iVar2;
      *(int *)(*piVar4 + 4) = piVar4[1];
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar4,DAT_011e86d8);
    }
    in_ECX[1] = iVar2;
  } while (iVar2 != iVar3);
  return;
}



// ===== 004eff30 FUN_004eff30

void FUN_004eff30(void)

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



// ===== 004f3550 FUN_004f3550

void FUN_004f3550(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00480840(param_1);
  if (cVar1 == '\0') {
    FUN_004f3140(param_1);
  }
  return;
}



// ===== 004f4c80 FUN_004f4c80

void FUN_004f4c80(void)

{
  int in_ECX;
  
  FUN_004f4700(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 004f50d0 FUN_004f50d0

void FUN_004f50d0(void)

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



// ===== 004f7a30 FUN_004f7a30

void FUN_004f7a30(undefined4 param_1,int param_2)

{
  int in_ECX;
  
  FUN_00544c20(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    FUN_004e7530(param_1,in_ECX + 0xc0);
  }
  return;
}



// ===== 004ff730 FUN_004ff730

undefined4 FUN_004ff730(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int in_ECX;
  uint uVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  int local_1c;
  float local_c;
  float local_8;
  float local_4;
  
  iVar7 = param_1;
  uVar11 = *(uint *)(param_1 + 0x84);
  pfVar1 = (float *)(param_1 + 0x40);
  uVar10 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
  param_1 = (&DAT_011e8cf0)[uVar10 * 2];
  if ((&DAT_011e8cf4)[uVar10 * 2] != *(int *)(DAT_012790c4 + 0x9c)) {
    param_1 = 0;
  }
  iVar5 = *(int *)(in_ECX + 0x124);
  local_1c = 0;
  if (0 < iVar5) {
    iVar12 = 0;
    do {
      fVar2 = *(float *)(iVar7 + 0x44);
      fVar3 = *pfVar1;
      fVar4 = *(float *)(iVar7 + 0x48);
      pfVar13 = (float *)(*(int *)(in_ECX + 0x120) + iVar12);
      if (ABS(*(float *)(*(int *)(in_ECX + 0x120) + 0x34 + iVar12) * fVar2 + pfVar13[0xc] * fVar3 +
              pfVar13[0xe] * fVar4 + pfVar13[0xf]) < *(float *)(iVar7 + 0x4c)) {
        if ((uVar11 & 0x18) == 8) {
          fVar6 = pfVar13[3] + *(float *)(iVar7 + 0x4c);
          if (((pfVar13[1] - fVar2) * (pfVar13[1] - fVar2) + (*pfVar13 - fVar3) * (*pfVar13 - fVar3)
               + (pfVar13[2] - fVar4) * (pfVar13[2] - fVar4) < fVar6 * fVar6) &&
             (iVar8 = FUN_004fb030(pfVar1), iVar8 == 0)) {
            uVar9 = FUN_004ce590();
            return uVar9;
          }
        }
        else {
          local_c = fVar3;
          local_8 = fVar2;
          local_4 = fVar4;
          FUN_004fdb80(&local_c);
          fVar2 = *(float *)(iVar7 + 0x44) - local_8;
          fVar3 = *(float *)(iVar7 + 0x48) - local_4;
          if ((*pfVar1 - local_c) * (*pfVar1 - local_c) + fVar2 * fVar2 + fVar3 * fVar3 <
              *(float *)(iVar7 + 0x4c) * *(float *)(iVar7 + 0x4c)) {
            uVar11 = *(uint *)(*(int *)(param_1 + 0x17c) + (uint)*(ushort *)(pfVar13 + 0x1c) * 4) &
                     0xffff;
            if ((&DAT_011e8cf4)[uVar11 * 2] ==
                *(int *)(*(int *)(param_1 + 0x17c) + (uint)*(ushort *)(pfVar13 + 0x1c) * 4)) {
              return (&DAT_011e8cf0)[uVar11 * 2];
            }
            return 0;
          }
        }
      }
      local_1c = local_1c + 1;
      iVar12 = iVar12 + 0x80;
    } while (local_1c < iVar5);
  }
  return 0;
}



// ===== 00510490 FUN_00510490

void FUN_00510490(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00511280 FUN_00511280

undefined4 FUN_00511280(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x130,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = Adept::DecalSet::ctor_dtor(DAT_01279314);
  return uVar2;
}



// ===== 0051cd80 FUN_0051cd80

void FUN_0051cd80(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  uint uStack_30;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e36650;
  local_10 = ExceptionList;
  uStack_30 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_30;
  ExceptionList = &local_10;
  local_20 = *param_3;
  local_1c = param_3[1];
  iVar5 = *(int *)(in_ECX + 4);
  if (iVar5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(in_ECX + 0xc) - iVar5 >> 3;
  }
  if (param_2 != 0) {
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 8) - iVar5 >> 3;
    }
    uVar6 = param_2;
    puVar1 = &uStack_30;
    if (0x1fffffffU - iVar4 < param_2) {
      uVar8 = std::length_error::ctor_dtor();
      uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
      iVar5 = (int)uVar8;
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 8) - iVar5 >> 3;
    }
    if (uVar7 < iVar4 + uVar6) {
      if (0x1fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar5 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar5 >> 3;
      }
      if (uVar7 < iVar4 + uVar6) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(in_ECX + 8) - iVar5 >> 3;
        }
        uVar7 = iVar5 + uVar6;
// ===== 00520070 FUN_00520070

void FUN_00520070(int param_1)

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



// ===== 00522740 FUN_00522740

void FUN_00522740(void)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  if (iVar1 == 0) {
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0;
      DAT_012779ac = 0;
      DAT_012779b0 = 0;
    }
    *(undefined4 *)(in_ECX + 0x5c) = DAT_012779a8;
    *(undefined4 *)(in_ECX + 0x60) = DAT_012779ac;
    *(undefined4 *)(in_ECX + 100) = DAT_012779b0;
    if ((DAT_012779b4 & 1) == 0) {
      DAT_012779b4 = DAT_012779b4 | 1;
      DAT_012779a8 = 0;
      DAT_012779ac = 0;
      DAT_012779b0 = 0;
    }
    *(undefined4 *)(in_ECX + 0x68) = DAT_012779a8;
    *(undefined4 *)(in_ECX + 0x6c) = DAT_012779ac;
    *(undefined4 *)(in_ECX + 0x70) = DAT_012779b0;
    return;
  }
  FUN_004e5c50(*(undefined4 *)(in_ECX + 0x14));
  if (1 < iVar1) {
    iVar2 = 0x30;
    iVar1 = iVar1 + -1;
    do {
      FUN_004e5c50(*(int *)(in_ECX + 0x14) + iVar2);
      if (local_18 <= local_30) {
        local_30 = local_18;
      }
      if (local_14 <= local_2c) {
        local_2c = local_14;
      }
      if (local_10 <= local_28) {
        local_28 = local_10;
      }
      if (local_24 <= local_c) {
        local_24 = local_c;
      }
      if (local_20 <= local_8) {
        local_20 = local_8;
      }
      if (local_1c <= local_4) {
        local_1c = local_4;
      }
      iVar2 = iVar2 + 0x30;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *(float *)(in_ECX + 0x68) = local_24;
  *(float *)(in_ECX + 0x6c) = local_20;
  *(float *)(in_ECX + 0x70) = local_1c;
  *(float *)(in_ECX + 0x5c) = local_30;
  *(float *)(in_ECX + 0x60) = local_2c;
  *(float *)(in_ECX + 100) = local_28;
  return;
}


// ===== 0052c690 FUN_0052c690

void FUN_0052c690(void)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  int iVar3;
  int in_ECX;
  wchar_t *pwVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int local_8;
  
  if (DAT_01279030 != 0) {
    puVar5 = *(undefined4 **)(in_ECX + 0x10);
    if (puVar5 == (undefined4 *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(in_ECX + 0x14) - (int)puVar5 >> 3;
    }
    iVar6 = 0;
    local_8 = -1;
    if (0 < iVar7) {
      do {
        pwVar2 = (wchar_t *)*puVar5;
        pwVar4 = L"init.bnk";
        do {
          wVar1 = *pwVar2;
          bVar8 = (ushort)wVar1 < (ushort)*pwVar4;
          if (wVar1 != *pwVar4) {
LAB_0052c6fd:
            iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_0052c702;
          }
          if (wVar1 == L'\0') break;
          wVar1 = pwVar2[1];
          bVar8 = (ushort)wVar1 < (ushort)pwVar4[1];
          if (wVar1 != pwVar4[1]) goto LAB_0052c6fd;
          pwVar2 = pwVar2 + 2;
          pwVar4 = pwVar4 + 2;
        } while (wVar1 != L'\0');
        iVar3 = 0;
LAB_0052c702:
        if (iVar3 == 0) {
          FUN_004e4540(*(int *)(in_ECX + 0x10) + iVar6 * 8,
                       *(undefined4 *)(*(int *)(in_ECX + 0x10) + 4 + iVar6 * 8));
          local_8 = iVar6;
          break;
        }
        iVar6 = iVar6 + 1;
        puVar5 = puVar5 + 2;
      } while (iVar6 < iVar7);
    }
    iVar6 = 0;
    if (0 < iVar7) {
      do {
        if (iVar6 != local_8) {
          FUN_004e4540(*(int *)(in_ECX + 0x10) + iVar6 * 8,
                       *(undefined4 *)(*(int *)(in_ECX + 0x10) + 4 + iVar6 * 8));
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
  }
  return;
}



// ===== 00534840 FUN_00534840

void FUN_00534840(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_00534470(piVar6[1]);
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



// ===== 00538580 FUN_00538580

int FUN_00538580(int *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  byte *pbVar7;
  bool bVar8;
  undefined1 local_18 [2];
  undefined1 auStack_16 [2];
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e37d00;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_18 + -0xc);
  ExceptionList = &local_c;
  iVar3 = FUN_005374b0(param_1);
  if (iVar3 != *(int *)(in_ECX + 4)) {
    pbVar7 = *(byte **)(iVar3 + 0xc);
    pbVar4 = (byte *)*param_1;
    do {
      bVar1 = *pbVar4;
      bVar8 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_005385e1:
        iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_005385e6;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar8 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_005385e1;
      pbVar4 = pbVar4 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar1 != 0);
    iVar5 = 0;
LAB_005385e6:
    if (-1 < iVar5) goto LAB_00538639;
  }
  local_14[0] = *param_1;
  local_4 = 0;
  if (local_14[0] != 0) {
    InterlockedIncrement((LONG *)(local_14[0] + -4));
  }
  local_14[1] = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  piVar6 = (int *)FUN_005383e0(local_18,iVar3,local_14);
  iVar3 = *piVar6;
  FUN_00532960(uVar2);
LAB_00538639:
  ExceptionList = local_c;
  return iVar3 + 0x10;
}



// ===== 0053d210 FUN_0053d210

void FUN_0053d210(void)

{
  FUN_00480d20();
  return;
}



// ===== 0053fc80 FUN_0053fc80

undefined4 FUN_0053fc80(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int in_ECX;
  float fVar14;
  
  fVar1 = *(float *)(in_ECX + 0xb8);
  fVar2 = *(float *)(in_ECX + 0xbc);
  fVar14 = -0.0 - *(float *)(in_ECX + 0xb4);
  fVar3 = param_1[2];
  fVar4 = *param_1;
  fVar5 = param_1[1];
  fVar6 = fVar5 * *(float *)(in_ECX + 0x94) + fVar4 * *(float *)(in_ECX + 0x90) +
          fVar3 * *(float *)(in_ECX + 0x98) +
          ((fVar14 * *(float *)(in_ECX + 0x90) - fVar1 * *(float *)(in_ECX + 0x94)) -
          fVar2 * *(float *)(in_ECX + 0x98));
  pfVar8 = *(float **)(in_ECX + 0x164);
  fVar7 = fVar5 * *(float *)(in_ECX + 0xa0) + fVar4 * *(float *)(in_ECX + 0x9c) +
          fVar3 * *(float *)(in_ECX + 0xa4) +
          ((fVar14 * *(float *)(in_ECX + 0x9c) - fVar1 * *(float *)(in_ECX + 0xa0)) -
          fVar2 * *(float *)(in_ECX + 0xa4));
  fVar1 = fVar5 * *(float *)(in_ECX + 0xac) + fVar4 * *(float *)(in_ECX + 0xa8) +
          fVar3 * *(float *)(in_ECX + 0xb0) +
          ((fVar14 * *(float *)(in_ECX + 0xa8) - fVar1 * *(float *)(in_ECX + 0xac)) -
          fVar2 * *(float *)(in_ECX + 0xb0));
  if (fVar1 < pfVar8[0x15]) {
    return 0;
  }
  fVar9 = pfVar8[4] * fVar7 + *pfVar8 * fVar6 + pfVar8[8] * fVar1 + pfVar8[0xc];
  fVar10 = pfVar8[5] * fVar7 + pfVar8[1] * fVar6 + pfVar8[9] * fVar1 + pfVar8[0xd];
  fVar11 = pfVar8[6] * fVar7 + pfVar8[2] * fVar6 + pfVar8[10] * fVar1 + pfVar8[0xe];
  fVar12 = pfVar8[7] * fVar7 + pfVar8[3] * fVar6 + pfVar8[0xb] * fVar1 + pfVar8[0xf];
  fVar1 = *(float *)(in_ECX + 0x1b4);
  fVar2 = *(float *)(in_ECX + 0x1c4);
  fVar3 = *(float *)(in_ECX + 0x1d4);
  fVar4 = *(float *)(in_ECX + 0x1e4);
  fVar5 = *(float *)(in_ECX + 0x1b8);
  fVar6 = *(float *)(in_ECX + 0x1c8);
  fVar7 = *(float *)(in_ECX + 0x1d8);
  fVar14 = *(float *)(in_ECX + 0x1e8);
  fVar13 = *(float *)(in_ECX + 0x1bc) * fVar9 + *(float *)(in_ECX + 0x1cc) * fVar10 +
           *(float *)(in_ECX + 0x1dc) * fVar11 + *(float *)(in_ECX + 0x1ec) * fVar12;
  *param_2 = (*(float *)(in_ECX + 0x1c0) * fVar10 + *(float *)(in_ECX + 0x1b0) * fVar9 +
              *(float *)(in_ECX + 0x1d0) * fVar11 + *(float *)(in_ECX + 0x1e0) * fVar12) / fVar13;
  param_2[1] = (fVar1 * fVar9 + fVar2 * fVar10 + fVar3 * fVar11 + fVar4 * fVar12) / fVar13;
  param_2[2] = (fVar5 * fVar9 + fVar6 * fVar10 + fVar7 * fVar11 + fVar14 * fVar12) / fVar13;
  return 1;
}



// ===== 00544040 FUN_00544040

void FUN_00544040(void)

{
  if (DAT_012799bc != (undefined4 *)0x0) {
    (**(code **)*DAT_012799bc)(1);
  }
  DAT_012799bc = (undefined4 *)0x0;
  return;
}



// ===== 00554760 FUN_00554760

void FUN_00554760(float *param_1,undefined4 param_2)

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
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float *pfVar33;
  float *pfVar34;
  
  pfVar33 = (float *)FUN_00554220(param_2);
  pfVar34 = (float *)FUN_00554290(param_2);
  fVar1 = pfVar34[3];
  fVar2 = *pfVar34;
  fVar3 = pfVar33[4];
  fVar4 = pfVar33[3];
  fVar5 = pfVar33[5];
  fVar6 = pfVar34[6];
  fVar7 = pfVar33[7];
  fVar8 = pfVar34[1];
  fVar9 = pfVar34[2];
  fVar10 = pfVar34[4];
  fVar11 = pfVar33[6];
  fVar12 = pfVar33[8];
  fVar13 = pfVar34[6];
  fVar14 = pfVar33[10];
  fVar15 = pfVar33[9];
  fVar16 = pfVar33[0xb];
  fVar17 = pfVar34[6];
  fVar18 = pfVar34[9];
  fVar19 = pfVar33[1];
  fVar20 = *pfVar33;
  fVar21 = pfVar33[2];
  fVar22 = pfVar34[7];
  fVar23 = pfVar33[4];
  fVar24 = pfVar33[3];
  fVar25 = pfVar33[5];
  fVar26 = pfVar33[6];
  fVar27 = pfVar33[7];
  fVar28 = pfVar33[8];
  fVar29 = pfVar34[10];
  fVar30 = pfVar34[5];
  fVar31 = pfVar34[8];
  fVar32 = pfVar34[0xb];
  *param_1 = fVar1 * pfVar33[1] + *pfVar33 * fVar2 + pfVar34[6] * pfVar33[2];
  param_1[1] = fVar10 * fVar19 + fVar20 * fVar8 + fVar22 * fVar21;
  param_1[2] = fVar30 * fVar19 + fVar20 * fVar9 + fVar31 * fVar21;
  param_1[3] = fVar3 * fVar1 + fVar4 * fVar2 + fVar5 * fVar6;
  param_1[4] = fVar10 * fVar23 + fVar24 * fVar8 + fVar22 * fVar25;
  param_1[5] = fVar30 * fVar23 + fVar24 * fVar9 + fVar31 * fVar25;
  param_1[6] = fVar7 * fVar1 + fVar11 * fVar2 + fVar12 * fVar13;
// ===== 0055d8d0 FUN_0055d8d0

undefined4 * FUN_0055d8d0(undefined4 *param_1,int *param_2,int *param_3)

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
      FUN_00555420();
      if (param_2[3] < iVar2) {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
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
      FUN_00555480();
      if ((param_2 == *(int **)(in_ECX + 4)) || (iVar2 < param_2[3])) {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar5 = (undefined4 *)FUN_0055d7a0(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}


// ===== 00560980 FUN_00560980

void FUN_00560980(void)

{
  FUN_00560110();
  return;
}



// ===== 00560f00 FUN_00560f00

void FUN_00560f00(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_00560440(piVar6[1]);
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



// ===== 00573670 FUN_00573670

void FUN_00573670(void)

{
  if (DAT_01279b9c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b9c)(1);
  }
  DAT_01279b9c = (undefined4 *)0x0;
  return;
}



// ===== 0057ce50 FUN_0057ce50

int FUN_0057ce50(int *param_1)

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
  puStack_8 = &LAB_00e3a158;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_0057b8a0(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_0057ceb6:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_0057cebb;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_0057ceb6;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_0057cebb:
    if (-1 < iVar4) goto LAB_0057cf16;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)FUN_0057cbf0(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_0057cf16:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// ===== 0057de00 FUN_0057de00

void FUN_0057de00(void)

{
  return;
}



// ===== 0057e510 FUN_0057e510

void FUN_0057e510(int param_1,undefined4 param_2)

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
  int local_38;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if (1 < iVar4) {
    piVar5 = *(int **)(param_1 + 4);
    local_3c = 0;
    if (0 < iVar4) {
      do {
        iVar6 = piVar5[local_3c];
        if ((*(int *)(iVar6 + 0x10) == 0) || (*(int *)(iVar6 + 0x14) == 0)) {
          *(undefined4 *)(iVar6 + 0x84) = 0;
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
          local_38 = (int)(longlong)
                          ROUND((fVar1 * fVar1 + fVar10 * fVar10 + fVar11 * fVar11) * 10000.0);
          *(int *)(iVar6 + 0x84) = -1 - local_38;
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
// ===== 005849a0 FUN_005849a0

void FUN_005849a0(HANDLE param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x60) == '\0') {
    lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x30);
    EnterCriticalSection(lpCriticalSection);
    iVar1 = *(int *)(in_ECX + 0x24);
    if (iVar1 != 0) {
      for (piVar3 = *(int **)(iVar1 + 4); piVar3 != *(int **)(iVar1 + 8); piVar3 = piVar3 + 1) {
        if ((HANDLE)*piVar3 == param_1) goto LAB_00584a06;
      }
    }
    iVar1 = *(int *)(in_ECX + 0x20);
    piVar3 = *(int **)(iVar1 + 4);
    while( true ) {
      if (piVar3 == *(int **)(iVar1 + 8)) {
        iVar2 = *(int *)(iVar1 + 4);
        if ((iVar2 == 0) ||
           ((uint)(*(int *)(iVar1 + 0xc) - iVar2 >> 2) <=
            (uint)((int)*(int **)(iVar1 + 8) - iVar2 >> 2))) {
          FUN_005844b0(*(undefined4 *)(iVar1 + 8),1,(undefined4 *)((int)register0x00000010 + 4));
        }
        else {
          piVar3 = *(int **)(iVar1 + 8);
          *piVar3 = (int)param_1;
          *(int **)(iVar1 + 8) = piVar3 + 1;
        }
        FUN_005d1a90();
        LeaveCriticalSection(lpCriticalSection);
        param_1 = *(HANDLE *)(in_ECX + 0x1c);
                    /* WARNING: Could not recover jumptable at 0x00584a5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        SetEvent(param_1);
        return;
      }
      if ((HANDLE)*piVar3 == param_1) break;
      piVar3 = piVar3 + 1;
    }
    FUN_005d1a90();
LAB_00584a06:
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}



// ===== 00586b50 FUN_00586b50

void FUN_00586b50(void)

{
  FUN_005861a0();
  return;
}



// ===== 00587d40 FUN_00587d40

undefined4 FUN_00587d40(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    FUN_00587810(param_1);
  }
  return *(undefined4 *)(in_ECX + 0x10);
}



// ===== 0058fee0 FUN_0058fee0

void FUN_0058fee0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 3))) {
    FUN_0058f830(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_0058d540(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 8;
  return;
}



// ===== 00590790 FUN_00590790

void FUN_00590790(void)

{
  if (DAT_01279c44 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c44)(1);
  }
  DAT_01279c44 = (undefined4 *)0x0;
  return;
}



// ===== 00593a00 FUN_00593a00

void FUN_00593a00(void)

{
  int *piVar1;
  
  FUN_00480c70();
  FUN_005cd320();
  FUN_005cd330(1);
  piVar1 = (int *)FUN_00480de0();
  while (piVar1 != (int *)0x0) {
    FUN_00480d20();
    (**(code **)(*piVar1 + 0xc0))();
    piVar1 = (int *)FUN_00480de0();
  }
  return;
}



// ===== 00594c70 FUN_00594c70

undefined4 FUN_00594c70(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  FUN_005dc540(param_1,param_3,param_2);
  if (*(int *)(param_3 + 4) == -1) {
    return 0xffffff00;
  }
  uVar1 = FUN_005dc050(param_3,param_3);
  return uVar1;
}



// ===== 0059b670 FUN_0059b670

int FUN_0059b670(undefined4 *param_1)

{
  char cVar1;
  LONG LVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3bb08;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  cVar1 = FUN_00466dc0(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
  if (cVar1 == '\0') {
    iVar3 = FUN_005bbad0(param_1);
    if (iVar3 == 0) {
      thunk_FUN_00401ff0(in_ECX + 0x168);
      thunk_FUN_00402130(&DAT_00f29dd8);
      thunk_FUN_00402130(*param_1);
      iVar3 = FUN_004b7160(&local_10,1);
      if (local_10 != 0) {
        LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
        if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_10 + -4,DAT_011e86d8);
        }
      }
      ExceptionList = local_c;
      return iVar3;
    }
    if (local_10 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_10 + -4,DAT_011e86d8);
      }
    }
    ExceptionList = local_c;
    return iVar3;
  }
  if (local_10 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return 0;
}



// ===== 0059bdb0 FUN_0059bdb0

void FUN_0059bdb0(undefined4 param_1)

{
  int iVar1;
  
  FUN_00480c70();
  iVar1 = FUN_00480de0();
  while (iVar1 != 0) {
    FUN_00480d20();
    FUN_005a3130(param_1);
    iVar1 = FUN_00480de0();
  }
  return;
}



// ===== 005b12d0 FUN_005b12d0

void FUN_005b12d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005b0fa0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 005b9e80 FUN_005b9e80

void FUN_005b9e80(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3da00;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar6 = *(int *)(in_ECX + 4);
  uVar1 = param_3 - param_2 >> 2;
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(in_ECX + 0xc) - iVar6 >> 2;
  }
  if (uVar1 != 0) {
    if (iVar6 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar6 >> 2;
    }
    uVar2 = uVar1;
    if (0x3fffffffU - iVar5 < uVar1) {
      uVar2 = std::length_error::ctor_dtor();
      iVar6 = extraout_ECX;
    }
    if (iVar6 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar6 >> 2;
    }
    if (uVar7 < iVar5 + uVar2) {
      if (0x3fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar6 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(in_ECX + 8) - iVar6 >> 2;
      }
      if (uVar7 < iVar5 + uVar2) {
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(in_ECX + 8) - iVar6 >> 2;
        }
        uVar7 = iVar6 + uVar2;
      }
      iVar5 = std::bad_alloc::ctor_dtor(uVar7);
      local_8 = 0;
      uVar3 = FUN_0058cbf0(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = FUN_005b8a90(param_2,param_3,uVar3);
      FUN_0058cbf0(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar6 = *(int *)(in_ECX + 4);
      if (iVar6 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar6 >> 2;
// ===== 005bbca0 FUN_005bbca0

void FUN_005bbca0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = 0;
  FUN_00480c70();
  return;
}



// ===== 005bc090 FUN_005bc090

undefined4 FUN_005bc090(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  float10 extraout_ST0;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_14 [16];
  
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  do {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    FUN_00480d20();
    uVar3 = (&DAT_011e8cf0)[(piVar1[0x18] & 0xffffU) * 2];
    if ((&DAT_011e8cf4)[(piVar1[0x18] & 0xffffU) * 2] != piVar1[0x18]) {
      uVar3 = 0;
    }
    iVar2 = (**(code **)(*piVar1 + 0x124))(uVar3);
    uStack_20 = *(undefined4 *)(iVar2 + 0x24);
    uStack_1c = *(undefined4 *)(iVar2 + 0x28);
    uStack_18 = *(undefined4 *)(iVar2 + 0x2c);
    if (param_1 != 0) {
      iVar2 = FUN_0058ceb0(&uStack_20,0,0);
      if (iVar2 == param_1) {
        return 1;
      }
      uVar3 = FUN_0059e740(auStack_14);
      FUN_005cd700(&uStack_20,uVar3);
      if (extraout_ST0 < (float10)900.0) {
        return 1;
      }
    }
    piVar1 = (int *)FUN_00480de0();
  } while( true );
}



// ===== 005c3e50 FUN_005c3e50

void FUN_005c3e50(int param_1,undefined1 param_2,char param_3)

{
  rsize_t rVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  
  uVar2 = *(uint *)(param_1 + 0x84) & 0xffff;
  iVar5 = (&DAT_011e8cf0)[uVar2 * 2];
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(param_1 + 0x84)) && (iVar5 != 0)) {
    piVar4 = *(int **)(in_ECX + 0x22c);
    if (piVar4 != *(int **)(in_ECX + 0x230)) {
      do {
        uVar2 = *(uint *)(*piVar4 + 0x1c) & 0xffff;
        iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
        if ((&DAT_011e8cf4)[uVar2 * 2] != *(uint *)(*piVar4 + 0x1c)) {
          iVar3 = 0;
        }
        if (iVar3 == iVar5) {
          iVar5 = *piVar4;
          iVar3 = *(int *)(in_ECX + 0x230) - (int)(piVar4 + 1) >> 2;
          param_1 = iVar5;
          if (0 < iVar3) {
            rVar1 = iVar3 * 4;
            memmove_s(piVar4,rVar1,piVar4 + 1,rVar1);
          }
          *(int *)(in_ECX + 0x230) = *(int *)(in_ECX + 0x230) + -4;
          goto LAB_005c3fd8;
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != *(int **)(in_ECX + 0x230));
    }
    piVar4 = *(int **)(in_ECX + 0x23c);
    if (piVar4 != *(int **)(in_ECX + 0x240)) {
      while( true ) {
        uVar2 = *(uint *)(*piVar4 + 0x1c) & 0xffff;
        iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
        if ((&DAT_011e8cf4)[uVar2 * 2] != *(uint *)(*piVar4 + 0x1c)) {
          iVar3 = 0;
        }
        if (iVar3 == iVar5) break;
        piVar4 = piVar4 + 1;
        if (piVar4 == *(int **)(in_ECX + 0x240)) {
          return;
        }
      }
      iVar5 = *piVar4;
      iVar3 = *(int *)(in_ECX + 0x240) - (int)(piVar4 + 1) >> 2;
      param_1 = iVar5;
      if (0 < iVar3) {
        rVar1 = iVar3 * 4;
        memmove_s(piVar4,rVar1,piVar4 + 1,rVar1);
      }
      *(int *)(in_ECX + 0x240) = *(int *)(in_ECX + 0x240) + -4;
LAB_005c3fd8:
      if (iVar5 != 0) {
        if (param_3 != '\0') {
          FUN_005d1740();
        }
        *(undefined1 *)(iVar5 + 0x492) = param_2;
        FUN_005c3910(*(undefined4 *)(in_ECX + 0x22c),1,&param_1);
      }
    }
  }
  return;
}



// ===== 005c7c50 FUN_005c7c50

undefined4 FUN_005c7c50(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x124) == 0) {
    uVar1 = FUN_005c7ab0(in_ECX + 0x11c);
    uVar1 = FUN_005c7b50(uVar1);
    *(undefined4 *)(in_ECX + 0x124) = uVar1;
  }
  return *(undefined4 *)(in_ECX + 0x124);
}



// ===== 005ca830 FUN_005ca830

void FUN_005ca830(int param_1,uint param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int extraout_ECX;
  int iVar4;
  uint uVar5;
  undefined8 local_8;
  
  local_8 = *param_3;
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(in_ECX + 0xc) - iVar2 >> 3;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 3;
    }
    if (0x1fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 3;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x1fffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 3;
      }
      if (uVar5 < iVar1 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 3;
        }
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5);
      uVar3 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_005ca610(uVar3,param_2,&local_8);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 3;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar2,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar5 * 8;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 8;
      return;
    }
// ===== 005cad50 FUN_005cad50

void FUN_005cad50(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005ca670(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 005cfae0 FUN_005cfae0

void FUN_005cfae0(float param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x14) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x14)) {
    iVar2 = 0;
  }
  *(double *)(in_ECX + 0x478) = *(double *)(iVar2 + 0x30) - (1.0 - (double)param_1) * 10.0;
  return;
}



// ===== 005d0a40 FUN_005d0a40

void FUN_005d0a40(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  *(undefined1 *)(in_ECX + 7) = *(undefined1 *)(param_1 + 7);
  *(undefined1 *)((int)in_ECX + 0x1d) = *(undefined1 *)((int)param_1 + 0x1d);
  *(undefined1 *)((int)in_ECX + 0x1e) = *(undefined1 *)((int)param_1 + 0x1e);
  *(undefined1 *)((int)in_ECX + 0x1f) = *(undefined1 *)((int)param_1 + 0x1f);
  *(undefined1 *)(in_ECX + 8) = *(undefined1 *)(param_1 + 8);
  *(undefined1 *)((int)in_ECX + 0x21) = *(undefined1 *)((int)param_1 + 0x21);
  FUN_00514b80(param_1 + 0xc);
  in_ECX[0x18] = param_1[0x18];
  in_ECX[0x19] = param_1[0x19];
  in_ECX[0x1a] = param_1[0x1a];
  in_ECX[0x1b] = param_1[0x1b];
  in_ECX[0x1c] = param_1[0x1c];
  in_ECX[0x1d] = param_1[0x1d];
  in_ECX[0x1e] = param_1[0x1e];
  in_ECX[0x1f] = param_1[0x1f];
  in_ECX[0x20] = param_1[0x20];
  *(undefined1 *)(in_ECX + 0x21) = *(undefined1 *)(param_1 + 0x21);
  return;
}



// ===== 005d1aa0 FUN_005d1aa0

void FUN_005d1aa0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1a0) == 0) {
    FUN_00583ac0(in_ECX);
    return;
  }
  *(undefined1 *)(in_ECX + 0x559) = 1;
  *(undefined4 *)(in_ECX + 0x1a0) = 2;
  return;
}



// ===== 005d1ea0 FUN_005d1ea0

bool FUN_005d1ea0(void)

{
  BOOL BVar1;
  LPVOID pvVar2;
  int in_ECX;
  
  BVar1 = TryEnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x520));
  if (BVar1 == 1) {
    *(int *)(in_ECX + 0x550) = *(int *)(in_ECX + 0x550) + 1;
    pvVar2 = TlsGetValue(DAT_01268dec);
    *(LPVOID *)(in_ECX + 0x554) = pvVar2;
  }
  return BVar1 == 1;
}



// ===== 005d7740 FUN_005d7740

void FUN_005d7740(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0xc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return;
}



// ===== 005d7ef0 FUN_005d7ef0

int FUN_005d7ef0(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  puVar1 = param_1;
  iVar2 = FUN_005d6c10(param_1);
  if ((iVar2 == *(int *)(in_ECX + 4)) ||
     ((puVar1[1] <= *(uint *)(iVar2 + 0x14) &&
      ((puVar1[1] < *(uint *)(iVar2 + 0x14) || (*puVar1 < *(uint *)(iVar2 + 0x10))))))) {
    local_10 = *puVar1;
    local_c = puVar1[1];
    local_8 = 0;
    piVar3 = (int *)FUN_005d7cc0(&param_1,iVar2,&local_10);
    iVar2 = *piVar3;
  }
  return iVar2 + 0x18;
}



// ===== 005f5e40 FUN_005f5e40

void FUN_005f5e40(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  return;
}



// ===== 005fd240 FUN_005fd240

bool FUN_005fd240(undefined4 *param_1,int param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 local_c;
  float local_8;
  undefined4 local_4;
  
  local_c = *param_1;
  local_4 = param_1[2];
  if (param_4 == '\x01') {
    fVar4 = 2.0;
  }
  else {
    fVar4 = 1.0;
  }
  if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  local_8 = *(float *)(iVar2 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0)) * fVar4 +
            *(float *)(iVar3 * 0x5c + 0x50 + **(int **)(DAT_01279d80 + 0x3c0)) * 0.5 +
            (float)param_1[1];
  cVar1 = hkSimpleClosestContactCollector::ctor_dtor(&local_c);
  return cVar1 != '\0';
}



// ===== 00603320 FUN_00603320

void FUN_00603320(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006020d0(param_1,param_2,param_3);
  return;
}



// ===== 006058e0 FUN_006058e0

void FUN_006058e0(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = FUN_005d4320(iVar1,iVar1,*(int *)(in_ECX + 0xe4),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 0xe8) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  FUN_00603030();
  return;
}



// ===== 0060a020 FUN_0060a020

void FUN_0060a020(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  return;
}



// ===== 006188b0 FUN_006188b0

void FUN_006188b0(int param_1)

{
  if (*(char *)(param_1 + 0x21) == '\0') {
    FUN_006188b0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 0062ed10 FUN_0062ed10

void FUN_0062ed10(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,2);
  return;
}



// ===== 00631ff0 FUN_00631ff0

void FUN_00631ff0(undefined1 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 *in_ECX;
  undefined1 auStackY_240 [128];
  undefined1 local_1a8 [4];
  undefined1 local_1a4;
  undefined2 uStack_198;
  undefined1 auStack_196 [382];
  uint uStack_18;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_1a8;
  in_ECX[8] = param_1;
  puVar1 = (undefined4 *)FUN_00633130();
  *(undefined4 *)(in_ECX + 4) = *puVar1;
  w_memset();
  local_1a4 = 0xd;
  Ordinal_51();
  uStack_198 = 0;
  memset(auStack_196,0,0x18e);
  Ordinal_1();
  uVar2 = Ordinal_38();
  Ordinal_84(uVar2);
  Ordinal_5310();
  *(undefined4 *)(in_ECX + 0xa8) = 1;
  *in_ECX = 1;
  __security_check_cookie(uStack_18 ^ (uint)(auStackY_240 + 0x84));
  return;
}



// ===== 00633890 FUN_00633890

undefined4 FUN_00633890(char *param_1)

{
  char cVar1;
  size_t sVar2;
  char *_Dst;
  undefined4 uVar3;
  rsize_t _SizeInBytes;
  
  if (*param_1 == ':') {
    cVar1 = ':';
    do {
      if (cVar1 == '\0') break;
      cVar1 = param_1[1];
      param_1 = param_1 + 1;
    } while (cVar1 == ':');
  }
  sVar2 = strnlen(param_1,0x7fffffff);
  _SizeInBytes = sVar2 + 1;
  _Dst = (char *)(**(code **)(*DAT_0153caa8 + 0xc))(_SizeInBytes,0x12);
  strcpy_s(_Dst,_SizeInBytes,param_1);
  _strlwr_s(_Dst,_SizeInBytes);
  uVar3 = FUN_00633530(_Dst,DAT_0153b58c);
  (**(code **)(*DAT_0153caa8 + 0x10))(_Dst,0x12);
  return uVar3;
}



// ===== 00633920 FUN_00633920

void FUN_00633920(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  char *_Dst;
  undefined4 uVar2;
  int in_ECX;
  undefined4 unaff_EBX;
  rsize_t _SizeInBytes;
  
  sVar1 = strnlen(param_2,0x7fffffff);
  _SizeInBytes = sVar1 + 1;
  _Dst = (char *)(**(code **)(*DAT_0153caa8 + 0xc))(_SizeInBytes,0x12);
  strncpy_s(_Dst,_SizeInBytes,param_2,_SizeInBytes);
  _Dst[sVar1] = '\0';
  _strlwr_s(_Dst,_SizeInBytes);
  *(undefined4 *)(in_ECX + 8) = unaff_EBX;
  uVar2 = FUN_00633890(_Dst);
  *(undefined4 *)(in_ECX + 4) = uVar2;
  (**(code **)(*DAT_0153caa8 + 0x10))(_Dst,0x12);
  return;
}



// ===== 00639cc0 FUN_00639cc0

void FUN_00639cc0(int param_1)

{
  int iVar1;
  
  iVar1 = 0x10;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d4c0(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// ===== 0063a160 FUN_0063a160

void FUN_0063a160(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x74);
  while (iVar3 != in_ECX + 0x7c) {
    iVar1 = *(int *)(iVar3 + 0x78);
    iVar2 = *(int *)(iVar3 + 0x74);
    *(int *)(iVar1 + 0x74) = iVar2;
    *(int *)(iVar2 + 0x78) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x37);
    *(int *)(in_ECX + 0xf8) = *(int *)(in_ECX + 0xf8) + -1;
    iVar3 = iVar2;
  }
  return;
}



// ===== 00657ac0 FUN_00657ac0

void FUN_00657ac0(void)

{
  int in_ECX;
  undefined *puVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e44786;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
  iStack_4 = 0;
  puVar1 = DAT_0153dc60;
  if (DAT_0153dc60 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153dc60 == (undefined *)0x0) {
      if ((DAT_0153dc5c & 1) == 0) {
        DAT_0153dc5c = DAT_0153dc5c | 1;
        iStack_4._0_1_ = 1;
        FUN_00633920(1,"network:GameSearch");
        iStack_4 = (uint)iStack_4._1_3_ << 8;
      }
      DAT_0153dc60 = &DAT_0153dc50;
    }
    puVar1 = DAT_0153dc60;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    FUN_006337a0(puVar1,"Search results cleared!");
  }
  *(undefined1 *)(in_ECX + 0x28) = 1;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  FUN_00657a80();
  iStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// ===== 0065fc30 FUN_0065fc30

char FUN_0065fc30(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  int in_ECX;
  char cVar7;
  undefined *puVar8;
  undefined4 unaff_retaddr;
  undefined4 uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  int *piStack_4;
  
  piStack_4 = (int *)0xffffffff;
  puStack_8 = &LAB_00e45019;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar7 = '\0';
  iVar3 = (**(code **)(*DAT_0153caa8 + 0xc))(0x180,5,DAT_01106d90 ^ (int)register0x00000010 - 0x24U)
  ;
  local_c = (void *)0x0;
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)Netlib::PortAddress::ctor_dtor(*(undefined1 *)(*(int *)(in_ECX + 8) + 0xa867));
  }
  piVar1 = piStack_4;
  local_c = (void *)0xffffffff;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0xc))(0);
    puStack_8 = DAT_010f5604;
    if (piVar4[1] == 2) {
      FUN_0062f7c0(&puStack_8);
    }
    else {
      FUN_0062f7b0(&puStack_8);
    }
    (**(code **)(*piVar1 + 0x10))(piVar4);
    (**(code **)(*piVar4 + 0x10))();
    FUN_00663850(unaff_retaddr);
    cVar2 = FUN_00663da0(piVar4,0);
    if (cVar2 != '\0') {
      cVar7 = '\x01';
    }
  }
  puVar8 = DAT_0153e0e8;
  if (DAT_0153e0e8 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153e0e8 == (undefined *)0x0) {
      if ((DAT_0153e0e4 & 1) == 0) {
        DAT_0153e0e4 = DAT_0153e0e4 | 1;
        local_c = (void *)0x1;
        FUN_00633920(1,"messenger");
        local_c = (void *)0xffffffff;
      }
      DAT_0153e0e8 = &DAT_0153e0d8;
    }
    puVar8 = DAT_0153e0e8;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
    pcVar5 = "sent";
    if (cVar7 == '\0') {
      pcVar5 = "failed to send";
    }
    uVar6 = (**(code **)*piVar1)(pcVar5);
    FUN_006337a0(puVar8,"message \'%s\' %s",uVar6);
  }
  ExceptionList = uStack_14;
  return cVar7;
}
// ===== 00667040 FUN_00667040

int FUN_00667040(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0;
  iVar1 = in_ECX + 0x10;
  do {
    if ((((iVar3 != 0) || ((*(char *)(iVar1 + 0x97f8) == '\0' && (iVar3 = iVar1, iVar1 != 0)))) ||
        ((*(char *)(iVar1 + 0x12ff8) == '\0' && (iVar3 = iVar1 + 0x9800, iVar3 != 0)))) ||
       ((((*(char *)(iVar1 + 0x1c7f8) == '\0' && (iVar3 = iVar1 + 0x13000, iVar3 != 0)) ||
         ((*(char *)(iVar1 + 0x25ff8) == '\0' && (iVar3 = iVar1 + 0x1c800, iVar3 != 0)))) ||
        ((*(char *)(iVar1 + 0x2f7f8) == '\0' && (iVar3 = iVar1 + 0x26000, iVar3 != 0))))))
    goto LAB_006670c7;
    if (*(char *)(iVar1 + 0x38ff8) == '\0') {
      iVar3 = iVar1 + 0x2f800;
    }
    iVar2 = iVar2 + 6;
    iVar1 = iVar1 + 0x39000;
  } while (iVar2 < 0x12);
  if (iVar3 != 0) {
LAB_006670c7:
    Netlib::PortAddress::ctor_dtor(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return iVar3;
}



// ===== 00670740 FUN_00670740

void FUN_00670740(void)

{
  int *in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  if (*(int *)(*in_ECX + 4) == 2) {
    FUN_0062ed10(&local_4);
    *in_ECX = 0;
    return;
  }
  FUN_0062eb10(&local_4);
  *in_ECX = 0;
  return;
}



// ===== 00672960 FUN_00672960

void FUN_00672960(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined8 *)((int)param_1 + 0x14)) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_1 + 2);
    }
    param_3 = (undefined8 *)((int)param_3 + 0x14);
  }
  return;
}



// ===== 00678ab0 FUN_00678ab0

void FUN_00678ab0(void)

{
  code *pcVar1;
  HMODULE hModule;
  char *pcVar2;
  size_t sVar3;
  FARPROC pFVar4;
  FARPROC pFVar5;
  int iVar6;
  int iStack_454;
  undefined1 local_450 [512];
  char acStack_250 [588];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&iStack_454;
  hModule = LoadLibraryA("NVCPL.dll");
  if (hModule != (HMODULE)0x0) {
    (**(code **)(*DAT_01279744 + 0x14))(DAT_01279744,0,0,local_450);
    _strupr_s(acStack_250,0x200);
    pcVar2 = strstr(acStack_250,"NVIDIA");
    if ((pcVar2 != (char *)0x0) && (sVar3 = strnlen(acStack_250,0x200), sVar3 != 0)) {
      pFVar4 = GetProcAddress(hModule,"NvCplGetDataInt");
      pFVar5 = GetProcAddress(hModule,"NvCplSetDataInt");
      if ((pFVar4 == (FARPROC)0x0) || (pFVar5 == (FARPROC)0x0)) {
        iVar6 = FUN_004811e0(L"Unable to obtain pointer to NvCplGetDataInt()/NvCplSetDataInt().");
        if (iVar6 != 0) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      else {
        iStack_454 = 1;
        (*pFVar4)(8,&iStack_454);
        if ((1 < iStack_454) &&
           (((DAT_010fd014 == 1 || (DAT_010fd014 == 2)) || (DAT_010fd014 == 4)))) {
          (*pFVar5)(9,DAT_010fd014);
          __security_check_cookie(local_4 ^ (uint)&iStack_454);
          return;
        }
      }
    }
  }
  __security_check_cookie(local_4 ^ (uint)&iStack_454);
  return;
}



// ===== 0067b7f0 FUN_0067b7f0

void FUN_0067b7f0(int param_1,undefined4 param_2)

{
  uint uVar1;
  LONG LVar2;
  int *piVar3;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46d68;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)&local_10;
  ExceptionList = &local_c;
  FUN_00467360(param_2);
  piVar3 = &local_10;
  param_1 = param_1 + 300;
  local_4 = 0;
  FUN_004f3da0(param_1,piVar3,uVar1);
  FUN_004f59e0(param_1,piVar3);
  if (local_10 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 0067beb0 FUN_0067beb0

void FUN_0067beb0(int param_1)

{
  int iVar1;
  
  iVar1 = 4;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d480(param_1);
    param_1 = param_1 + 2;
  } while (iVar1 != 0);
  return;
}



// ===== 0067c780 FUN_0067c780

void FUN_0067c780(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x79) == '\0') {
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



// ===== 0067cad0 FUN_0067cad0

void FUN_0067cad0(void)

{
  FUN_0067af60();
  return;
}



// ===== 006826f0 FUN_006826f0

void FUN_006826f0(void)

{
  LONG LVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e474a6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 1;
  FUN_006a3eb0(DAT_01106d90 ^ (uint)(auStack_e + -10));
  if (*(int *)(in_ECX + 0x1c) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x1c) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x1c) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0x18) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x18) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x18) + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00684d30 FUN_00684d30

uint * FUN_00684d30(uint *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  uVar4 = 0;
  iVar2 = FUN_0063d950();
  iVar1 = *(int *)(iVar2 + 0x54);
  while (iVar1 != iVar2 + 0x60) {
    iVar3 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                            &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
    iVar1 = *(int *)(iVar1 + 0x54);
    if (*(int *)(iVar3 + 0x134) != -0x80000000) {
      uVar5 = uVar5 + 1;
      uVar4 = uVar4 + *(int *)(iVar3 + 0x134);
    }
  }
  *param_1 = 0x80000000;
  if (uVar5 != 0) {
    *param_1 = uVar4 / uVar5;
  }
  return param_1;
}



// ===== 0068a4a0 FUN_0068a4a0

void FUN_0068a4a0(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_00e47f2b;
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
  *(undefined4 *)(iVar2 + 0xd0) = 3;
  *(undefined4 *)(iVar2 + 0xd8) = *puStack_4;
  ExceptionList = pvVar1;
  return;
}



// ===== 0068d8a0 FUN_0068d8a0

void FUN_0068d8a0(int param_1)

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



// ===== 0068e7a0 FUN_0068e7a0

void FUN_0068e7a0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x71);
  return;
}



// ===== 0068e920 FUN_0068e920

void FUN_0068e920(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x72);
  return;
}



// ===== 0069d820 FUN_0069d820

void FUN_0069d820(undefined4 *param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  FUN_0069d690();
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  *(undefined4 *)(in_ECX + 4) = *param_1;
  *(undefined4 *)(in_ECX + 8) = param_1[1];
  return;
}



// ===== 006a9680 FUN_006a9680

void FUN_006a9680(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = DAT_01279d88;
  *(undefined4 *)(DAT_01279d88 + 8) = param_2;
  *(undefined4 *)(iVar1 + 4) = 0xf;
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *(undefined4 *)(iVar1 + 0x10) = *param_1;
  *(undefined4 *)(iVar1 + 0x14) = param_1[1];
  *(undefined4 *)(iVar1 + 0x18) = param_1[2];
  *(undefined4 *)(iVar1 + 0x1c) = param_1[3];
  *(undefined4 *)(iVar1 + 0x20) = param_1[4];
  *(undefined4 *)(iVar1 + 0x24) = param_1[5];
  *(undefined4 *)(iVar1 + 0x28) = param_1[6];
  return;
}



// ===== 006bfce0 FUN_006bfce0

int * FUN_006bfce0(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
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
                      (-(uint)((int)((ulonglong)unaff_EBX * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_EBX * 4),&DAT_011e86e0);
    if (*unaff_retaddr != 0) {
      uVar1 = unaff_retaddr[1];
      if ((int)unaff_EBX < unaff_retaddr[1]) {
        uVar1 = unaff_EBX;
      }
      while (uVar1 != 0) {
        *(undefined4 *)(iVar3 + (uVar1 - 1) * 4) = *(undefined4 *)(*unaff_retaddr + -4 + uVar1 * 4);
        uVar1 = uVar1 - 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar3;
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < (int)unaff_EBX) {
    (**(code **)(*piVar2 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 4);
  }
  return piVar2;
}



// ===== 006c1b30 FUN_006c1b30

undefined4 FUN_006c1b30(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 006f8380 FUN_006f8380

void FUN_006f8380(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 006f8610 FUN_006f8610

void FUN_006f8610(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar1 = *(uint *)(in_ECX + param_1 * 4) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + param_1 * 4)) {
    iVar4 = 0;
  }
  uVar1 = *(uint *)(iVar4 + 0x460) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(iVar4 + 0x460)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = (**(code **)(*piVar3 + 0x54))();
  iVar4 = *(int *)(in_ECX + 0x14);
  fStack_1c = *(float *)(in_ECX + 0x1c);
  if (iVar4 == 1) {
    fVar5 = 0.0;
    fStack_20 = *(float *)(in_ECX + 0x18);
    fStack_1c = fStack_1c * 0.5;
    fVar6 = 0.0;
    if (iVar2 != 0) {
      fVar5 = 1.0;
    }
    goto LAB_006f8782;
  }
  if (iVar4 == 2) {
    if (iVar2 == 0) {
      fStack_1c = fStack_1c * 0.5;
      goto LAB_006f871d;
    }
    fStack_1c = fStack_1c * 0.5;
    fStack_20 = *(float *)(in_ECX + 0x18) * 0.5;
    fVar5 = 1.0;
    if (iVar2 != 2) {
      fVar6 = 0.0;
      goto LAB_006f8782;
    }
  }
  else {
    if (iVar4 == 3) {
      fStack_1c = fStack_1c * 0.5;
      fStack_20 = *(float *)(in_ECX + 0x18) * 0.5;
      fVar5 = 0.0;
      if ((iVar2 == 0) || (iVar2 == 2)) {
        fVar6 = 0.0;
      }
      else {
        fVar6 = 1.0;
      }
      if (1 < iVar2) {
        fVar5 = 1.0;
      }
      goto LAB_006f8782;
    }
LAB_006f871d:
    fStack_20 = *(float *)(in_ECX + 0x18);
    fVar5 = 0.0;
  }
  fVar6 = fVar5;
LAB_006f8782:
  fStack_18 = fVar6 * fStack_20 + 0.0;
  fStack_14 = fVar5 * fStack_1c + 0.0;
  fStack_20 = fStack_18 + fStack_20;
  fStack_1c = fStack_14 + fStack_1c;
  FUN_0078ba90(&fStack_18,&fStack_20);
  return;
// ===== 006f8b10 FUN_006f8b10

void FUN_006f8b10(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  do {
    uVar1 = *(uint *)(in_ECX + iVar2 * 4) & 0xffff;
    if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + iVar2 * 4)) &&
       ((&DAT_011e8cf0)[uVar1 * 2] != 0)) {
      FUN_0078e990(param_1);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}



// ===== 006fcda0 FUN_006fcda0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_006fcda0(void)

{
  if ((_DAT_01942c50 & 1) == 0) {
    _DAT_01942c50 = _DAT_01942c50 | 1;
    DAT_01942c40 = 0;
    DAT_01942c44 = 0;
    DAT_01942c48 = 0;
    DAT_01942c4c = 0x3f800000;
  }
  return &DAT_01942c40;
}



// ===== 006fffa0 FUN_006fffa0

void FUN_006fffa0(void)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_01279be8 + 0x28) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(DAT_01279be8 + 0x28)) {
    FUN_0055cbf0((&DAT_011e8cf0)[uVar1 * 2],9);
    return;
  }
  FUN_0055cbf0(0,9);
  return;
}



// ===== 0071e590 FUN_0071e590

void FUN_0071e590(void)

{
  (**(code **)(*DAT_01279074 + 0x90))();
  FUN_00786fc0();
  return;
}



// ===== 0071e910 FUN_0071e910

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0071e910(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined1 auStack_4054 [2];
  undefined1 auStack_4052 [2];
  uint local_4050;
  undefined1 local_404c [16444];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e8e6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4054;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_4054 + -4);
  ExceptionList = &local_c;
  Adept::NetMessage::ctor_dtor(0x36);
  uVar1 = *(ushort *)(param_1 + 4);
  local_4 = 0;
  Netlib::Bitstream::vf03(0);
  local_4050 = (uint)uVar1;
  FUN_0065d660(&local_4050,0x10);
  Netlib::Bitstream::vf04(uVar2);
  AK::SoundEngine::RenderAudio_dup();
  local_4._0_1_ = 1;
  FUN_0067ea10(local_404c);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00631560();
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4054);
  return;
}



// ===== 00721260 FUN_00721260

void FUN_00721260(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  
  piVar3 = (int *)**(int **)(in_ECX + 0x184);
  if (piVar3 != *(int **)(in_ECX + 0x184)) {
    do {
      iVar1 = piVar3[2];
      piVar3 = (int *)*piVar3;
      uVar2 = *(uint *)(iVar1 + 0x78) & 0xffff;
      if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(iVar1 + 0x78)) &&
         ((&DAT_011e8cf0)[uVar2 * 2] != 0)) {
        FUN_00897480(iVar1 + 0x40);
      }
      if (iVar1 != 0) {
        FUN_0093b390();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
    } while (piVar3 != (int *)*(int *)(in_ECX + 0x184));
  }
  FUN_00720d80();
  return;
}



// ===== 00724880 FUN_00724880

void FUN_00724880(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  uVar1 = DAT_010f1e8c;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x10) = uVar1;
  return;
}



// ===== 0072c610 FUN_0072c610

void FUN_0072c610(int param_1)

{
  int iVar1;
  
  if ((DAT_01279074 != 0) && (*(int *)(DAT_01279074 + 0x19c) != 0)) {
    FUN_00861a10(param_1 + 0x98);
  }
  iVar1 = *(int *)(param_1 + 0xbb4);
  if (iVar1 != 0) {
    FUN_008627e0();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  *(undefined4 *)(param_1 + 0xbb4) = 0;
  return;
}



// ===== 0072d530 FUN_0072d530

/* WARNING: Removing unreachable block (ram,0x0072d571) */

void FUN_0072d530(void)

{
  int iVar1;
  int unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x2f0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::UserIdentifier::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 3;
  *(undefined4 *)(iVar1 + 0x120) = uRam00000080;
  *(undefined4 *)(iVar1 + 0x124) = uRam00000084;
  *(undefined1 *)(iVar1 + 0xdc) = 0;
  if (unaff_retaddr == 0) {
    *(undefined4 *)(iVar1 + 0x298) = uRam00000000;
    *(undefined1 *)(iVar1 + 600) = 0;
    return;
  }
  *(undefined4 *)(iVar1 + 0x298) = *(undefined4 *)(unaff_retaddr + 0x44);
  *(undefined1 *)(iVar1 + 600) = 0;
  return;
}



// ===== 0072ffb0 FUN_0072ffb0

void FUN_0072ffb0(uint param_1,int param_2)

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
                  (local_8,8,param_1,(_func_void_void_ptr *)&LAB_0072e7e0,
                   (_func_void_void_ptr *)&LAB_0072e6b0);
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
                                             (-(uint)((int)((ulonglong)uVar6 * 4 >> 0x20) != 0) |
                                              (uint)((ulonglong)uVar6 * 4),&DAT_011e86e0);
                  if (pvVar4 == (void *)0x0) {
                    pvVar4 = (void *)0x0;
                  }
                  else {
                    _vector_constructor_iterator_
                              (pvVar4,4,uVar6,(_func_void_ptr_void_ptr *)&LAB_00539310);
                  }
                  *puVar7 = (uint)pvVar4;
                }
                iVar5 = 0;
                if (0 < (int)puVar3[-1]) {
                  do {
                    *(undefined4 *)(*puVar7 + iVar5 * 4) = *(undefined4 *)(uVar2 + iVar5 * 4);
                    iVar5 = iVar5 + 1;
                  } while (iVar5 < (int)puVar3[-1]);
                }
              }
            }
            puVar3 = puVar7;
          } while (param_2 != 0);
        }
        pvVar4 = (void *)*in_ECX;
// ===== 007329c0 FUN_007329c0

void FUN_007329c0(int param_1,int param_2,int param_3,int param_4,char param_5,char param_6)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_c;
  
  iVar5 = param_2 / 2;
  iVar4 = param_1 / 2;
  if (param_6 == '\0') {
    uVar6 = 0x3f800000;
    local_c = 0;
    iVar3 = param_1;
  }
  else {
    uVar6 = 0x3f400000;
    iVar3 = (iVar5 * 8) / 3;
    local_c = (param_1 - iVar3) / 2;
  }
  if ((DAT_0193da70 == '\0') || (DAT_0193da71 == '\0')) {
    uVar7 = 0x3fe38e39;
  }
  else {
    uVar7 = 0x3fcccccd;
  }
  iVar2 = 0;
  iVar1 = 0;
  if (param_5 != '\0') {
    iVar2 = (param_1 - param_3) / 2;
    iVar1 = (param_2 - param_4) / 2;
  }
  FUN_0053aae0(1,0,iVar2,iVar1,param_3,param_4);
  FUN_0053ab50(1,0,param_3,param_4,0x3f800000,0x3f800000);
  FUN_0053aae0(2,0,local_c,0,iVar3,iVar5);
  FUN_0053aae0(2,1,local_c,iVar5,iVar3,iVar5);
  FUN_0053ab50(2,0,iVar3,iVar5,uVar6,0x3f000000);
  FUN_0053ab50(2,1,iVar3,iVar5,uVar6,0x3f000000);
  FUN_0053aae0(3,0,local_c,0,iVar3,iVar5);
  FUN_0053aae0(3,1,0,iVar5,iVar4,iVar5);
  FUN_0053aae0(3,2,iVar4,iVar5,iVar4,iVar5);
  FUN_0053ab50(3,0,iVar3,iVar5,uVar6,0x3f000000);
  FUN_0053ab50(3,1,iVar4,iVar5,0x3f000000,0x3f000000);
  FUN_0053ab50(3,2,iVar4,iVar5,0x3f000000,0x3f000000);
  FUN_0053aae0(4,0,0,0,iVar4,iVar5);
  FUN_0053aae0(4,1,iVar4,0,iVar4,iVar5);
  FUN_0053aae0(4,2,0,iVar5,iVar4,iVar5);
  FUN_0053aae0(4,3,iVar4,iVar5,iVar4,iVar5);
  FUN_0053ab50(4,0,iVar4,iVar5,0x3f000000,0x3f000000);
  FUN_0053ab50(4,1,iVar4,iVar5,0x3f000000,0x3f000000);
  FUN_0053ab50(4,2,iVar4,iVar5,0x3f000000,0x3f000000);
  FUN_0053ab50(4,3,iVar4,iVar5,0x3f000000,0x3f000000);
  if (param_6 == '\0') {
    if (param_5 == '\0') {
      uVar7 = 0x3faaaaab;
      uVar6 = 0x3f9c61aa;
    }
    else {
      uVar6 = 0x3fbde44e;
    }
    FUN_00732700(1,0,uVar6,uVar7);
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x90) = 0x3fc90fdb;
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x94) = 0x402aaaab;
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0xe0) = 0x3fc90fdb;
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0xe4) = 0x402aaaab;
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x130) = 0x3fc90fdb;
    uVar6 = 0x3f9c61aa;
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x134) = 0x402aaaab;
    uVar7 = 0x3faaaaab;
  }
  else {
    uVar6 = 0x3fbde44e;
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x40) = 0x3fbde44e;
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x44) = uVar7;
// ===== 00734060 FUN_00734060

void FUN_00734060(void)

{
  if (DAT_01943530 != (undefined4 *)0x0) {
    (**(code **)*DAT_01943530)(1);
  }
  DAT_01943530 = (undefined4 *)0x0;
  return;
}



// ===== 00734590 FUN_00734590

int FUN_00734590(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e5708 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e5500,0,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e5708 != 0)) {
      *(undefined1 *)(DAT_011e5708 + 0x27) = 0;
      *(undefined1 *)(DAT_011e5708 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e5708) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e5708)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e5708 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e5708 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00734020(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e5708 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e5708 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e5708 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e5708 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e5708 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e5708 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e5708 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 007349d0 FUN_007349d0

int FUN_007349d0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e6fc0 == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e6db8,0,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e6fc0 != 0)) {
      *(undefined1 *)(DAT_011e6fc0 + 0x27) = 0;
      *(undefined1 *)(DAT_011e6fc0 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e6fc0) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e6fc0)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e6fc0 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e6fc0 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00734020(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e6fc0 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6fc0 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6fc0 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e6fc0 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6fc0 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e6fc0 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e6fc0 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 0074a4c0 FUN_0074a4c0

void FUN_0074a4c0(int param_1)

{
  int iVar1;
  int local_4;
  
  if ((*(uint *)(DAT_01279fd8 + 0x2d0) < 4) &&
     (local_4 = *(int *)(DAT_01279fd8 + 0x2d0), (&DAT_0153cdc0)[local_4] != 0)) {
    iVar1 = FUN_00737990(&local_4);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x100);
    *(undefined1 *)(param_1 + 8) = *(undefined1 *)(iVar1 + 0x104);
    *(undefined1 *)(param_1 + 9) = *(undefined1 *)(iVar1 + 0x105);
    *(undefined1 *)(param_1 + 10) = *(undefined1 *)(iVar1 + 0x106);
    return;
  }
  *(undefined4 *)(param_1 + 4) = 0x10;
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined1 *)(param_1 + 9) = 1;
  *(undefined1 *)(param_1 + 10) = 0;
  return;
}



// ===== 0074b320 FUN_0074b320

void FUN_0074b320(int param_1)

{
  undefined4 ***pppuVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 **ppuVar4;
  int iVar5;
  undefined4 **ppuVar6;
  undefined4 *puVar7;
  undefined4 ***pppuVar8;
  undefined4 ***local_44;
  undefined4 **ppuStack_40;
  int *local_2c;
  undefined1 *local_28;
  undefined1 ***local_1c;
  undefined4 **local_18;
  undefined1 ***local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e521c8;
  local_c = ExceptionList;
  ppuStack_40 = (undefined4 **)(DAT_01106d90 ^ (uint)(local_14 + -10));
  ExceptionList = &local_c;
  local_28 = (undefined1 *)(param_1 + 0x108);
  local_2c = &DAT_0153cdc0;
  pppuVar8 = (undefined4 ***)(param_1 + 0xa4);
  puVar7 = (undefined4 *)(param_1 + 0x14);
  do {
    if (*local_2c == 0) {
      puVar7[8] = 2;
      puVar7[0xc] = 2;
      puVar7[0x10] = 0x32;
      puVar7[0x14] = 0x32;
      puVar7[-4] = 1;
      *puVar7 = 1;
      puVar7[4] = 0;
      puVar7[0x18] = 1;
      puVar7[0x1c] = 1;
      puVar7[0x20] = 0;
      if (((undefined1 ****)pppuVar8 != local_14) && (*pppuVar8 != (undefined4 **)0x0)) {
        local_44 = (undefined4 ***)DAT_011e86d8;
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*pppuVar8);
      }
      if (((undefined1 ****)(pppuVar8 + 8) != local_14) &&
         (ppuVar4 = pppuVar8[8], ppuVar4 != (undefined4 **)0x0)) {
        local_44 = (undefined4 ***)DAT_011e86d8;
                    /* WARNING: Subroutine does not return */
        FUN_00466680(ppuVar4);
      }
      puVar7[0x34] = 0;
      puVar7[0x38] = 0;
      local_28[-4] = 1;
      *local_28 = 0;
      local_28[4] = 1;
      local_28[8] = 1;
      local_4 = 0xffffffff;
    }
    else {
      local_1c = (undefined1 ***)(local_28 + (-0x108 - param_1));
      local_44 = &local_1c;
      local_14[0] = local_1c;
      iVar3 = FUN_00737990();
      puVar7[-4] = *(undefined4 *)(iVar3 + 0x18);
      *puVar7 = *(undefined4 *)(iVar3 + 0x20);
      puVar7[4] = *(undefined4 *)(iVar3 + 0x24);
      puVar7[8] = *(undefined4 *)(iVar3 + 0x3c);
      puVar7[0xc] = *(undefined4 *)(iVar3 + 0x40);
      puVar7[0x10] = *(undefined4 *)(iVar3 + 0x44);
      puVar7[0x14] = *(undefined4 *)(iVar3 + 0x48);
      puVar7[0x18] = *(undefined4 *)(iVar3 + 0x28);
      puVar7[0x1c] = *(undefined4 *)(iVar3 + 0x30);
      puVar7[0x20] = *(undefined4 *)(iVar3 + 0x34);
      if (pppuVar8 != (undefined4 ***)(iVar3 + 0xa4)) {
        ppuVar4 = *(undefined4 ***)(iVar3 + 0xa8);
// ===== 0074d4e0 FUN_0074d4e0

/* WARNING: Removing unreachable block (ram,0x0074d521) */

void FUN_0074d4e0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x2f0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::UserIdentifier::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 9;
  *(undefined4 *)(iVar1 + 0x120) = uRam00000080;
  *(undefined4 *)(iVar1 + 0x124) = uRam00000084;
  *(undefined1 *)(iVar1 + 0xdc) = 0;
  if (unaff_retaddr == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(unaff_retaddr + 0x48);
  }
  *(undefined4 *)(iVar1 + 0x2e8) = *puVar2;
  *(undefined4 *)(iVar1 + 0x2ec) = puVar2[1];
  *(undefined1 *)(iVar1 + 0x2a4) = 0;
  return;
}



// ===== 00771390 FUN_00771390

char FUN_00771390(char param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  undefined4 uVar3;
  float *pfVar4;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_005bdcd0();
  cVar1 = FUN_005f0500();
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*in_ECX + 0x1cc))();
    fStack_18 = *(float *)(iVar2 + 0x24);
    fStack_10 = *(float *)(iVar2 + 0x2c);
    pfVar4 = &fStack_c;
    fStack_14 = *(float *)(iVar2 + 0x28) - *(float *)(in_ECX[0x76] + 0x14c);
    FUN_005bdcd0(pfVar4);
    FUN_005f0530(pfVar4);
    if (param_1 == '\0') {
      uVar3 = 0x40800000;
    }
    else {
      uVar3 = 0x40000000;
    }
    iVar2 = FUN_005bdcd0();
    cVar1 = FUN_00594d20(&fStack_18,*(undefined4 *)(in_ECX[0x76] + 0x178),
                         *(undefined4 *)(iVar2 + 100),uVar3);
    if (cVar1 != '\0') {
      fStack_18 = fStack_18 - fStack_c;
      fStack_14 = fStack_14 - fStack_8;
      fStack_10 = fStack_10 - fStack_4;
      if (25.0 < fStack_14 * fStack_14 + fStack_18 * fStack_18 + fStack_10 * fStack_10) {
        return '\x01';
      }
      if ((param_1 == '\0') ||
         (4.0 <= fStack_18 * fStack_18 + fStack_14 * fStack_14 + fStack_10 * fStack_10)) {
        return param_1;
      }
    }
  }
  return '\0';
}



// ===== 007a1f30 FUN_007a1f30

void FUN_007a1f30(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 007a7bc0 FUN_007a7bc0

void FUN_007a7bc0(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  uint *puVar3;
  uint uVar4;
  
  puVar3 = (uint *)(param_1 * 0xf0 + *(int *)(in_ECX + 0x10c));
  if (puVar3[0x2a] != *(uint *)(in_ECX + 0xfc)) {
    puVar3[0x2a] = *(uint *)(in_ECX + 0xfc);
    puVar3[0x29] = 0;
  }
  if (((*puVar3 >> 2 & 1) == 0) ||
     ((*(uint *)((param_2 & 0xffff) * 0xf0 + *(int *)(in_ECX + 0x10c)) >> 2 & 1) == 0)) {
    uVar1 = puVar3[0x29];
    uVar4 = uVar1 + 1;
    puVar3[0x29] = uVar4;
    if (((int)puVar3[0x28] <= (int)uVar1) && (uVar4 != puVar3[0x28])) {
      if ((int)uVar4 < 1) {
        uVar4 = puVar3[0x27];
LAB_007a7d80:
                    /* WARNING: Subroutine does not return */
        FUN_00466680(uVar4,DAT_011e86d8);
      }
      uVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar4 * 4),&DAT_01279914);
      if (puVar3[0x27] != 0) {
        uVar1 = puVar3[0x28];
        if ((int)uVar4 < (int)puVar3[0x28]) {
          uVar1 = uVar4;
        }
        while (uVar1 != 0) {
          *(undefined4 *)(uVar2 + (uVar1 - 1) * 4) = *(undefined4 *)((puVar3[0x27] - 4) + uVar1 * 4)
          ;
          uVar1 = uVar1 - 1;
        }
        uVar4 = puVar3[0x27];
        goto LAB_007a7d80;
      }
      puVar3[0x27] = uVar2;
      puVar3[0x28] = uVar4;
    }
    *(uint *)(puVar3[0x27] + uVar1 * 4) = param_2;
  }
  else if (*(char *)(in_ECX + 0x100) != '\0') {
    uVar1 = puVar3[0x39];
    uVar4 = uVar1 + 1;
    puVar3[0x39] = uVar4;
    if (((int)uVar1 < (int)puVar3[0x38]) || (uVar4 == puVar3[0x38])) {
LAB_007a7cd4:
      *(uint *)(puVar3[0x37] + uVar1 * 4) = param_2;
      return;
    }
    if ((int)uVar4 < 1) {
      uVar4 = puVar3[0x37];
    }
    else {
      uVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar4 * 4),&DAT_01279914);
      if (puVar3[0x37] == 0) {
        puVar3[0x37] = uVar2;
        puVar3[0x38] = uVar4;
        goto LAB_007a7cd4;
      }
      uVar1 = puVar3[0x38];
      if ((int)uVar4 < (int)puVar3[0x38]) {
        uVar1 = uVar4;
      }
      while (uVar1 != 0) {
        *(undefined4 *)(uVar2 + (uVar1 - 1) * 4) = *(undefined4 *)((puVar3[0x37] - 4) + uVar1 * 4);
        uVar1 = uVar1 - 1;
      }
      uVar4 = puVar3[0x37];
    }
                    /* WARNING: Subroutine does not return */
// ===== 007a94f0 FUN_007a94f0

undefined1 FUN_007a94f0(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0xcd8) == '\0') && (*(float *)(in_ECX + 0xcdc) <= 0.0)) {
    return 0;
  }
  return 1;
}



// ===== 007aae90 FUN_007aae90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007aae90(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *in_ECX;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5719b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  in_ECX[0x33b] = -1;
  cVar1 = FUN_00959570(uVar2);
  if (cVar1 == '\0') {
    if ((*(int *)(param_1 + 0x5f8) != DAT_01277b08) || (*(int *)(param_1 + 0x5fc) != DAT_01277b0c))
    {
      iVar3 = std::bad_alloc::ctor_dtor(0x100);
      local_4 = 0;
      if (iVar3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        iVar3 = FUN_004ce200();
        piVar4 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (param_1 + 0x5f8,in_ECX + 0x354,3,0,iVar3 + 0x90,0,0,FUN_007fc340)
        ;
      }
      iVar3 = *piVar4;
      local_4 = 0xffffffff;
      uVar5 = (**(code **)(*in_ECX + 0x98))();
      (**(code **)(iVar3 + 0x18))(uVar5);
      piVar4[0x21] = in_ECX[0x20];
      if ((_DAT_01279958 & 1) == 0) {
        _DAT_01279958 = _DAT_01279958 | 1;
        DAT_0127994c = 0;
        DAT_01279950 = 0x3f800000;
        DAT_01279954 = 0;
      }
      (**(code **)(*piVar4 + 0x24))(&DAT_0127994c);
      (**(code **)(*piVar4 + 8))();
    }
    in_ECX[0x337] = 0x3e99999a;
    *(undefined1 *)(in_ECX + 0x336) = 1;
    FUN_007d9270(param_1,0);
  }
  ExceptionList = local_c;
  return;
}



// ===== 007adb30 FUN_007adb30

uint FUN_007adb30(void)

{
  uint *puVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x354) + *(int *)(in_ECX + 0x364) * 4);
  uVar3 = *puVar1 & 0xffff;
  uVar2 = *puVar1;
  if ((((&DAT_011e8cf4)[uVar3 * 2] == uVar2) && ((&DAT_011e8cf0)[uVar3 * 2] != 0)) &&
     (uVar2 = FUN_004af800(), uVar2 == 0x33)) {
    return 1;
  }
  return uVar2 & 0xffffff00;
}



// ===== 007b0f40 FUN_007b0f40

void FUN_007b0f40(void)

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



// ===== 007c04d0 FUN_007c04d0

void FUN_007c04d0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = 0;
  DAT_01957a1c = 0;
  FUN_007c0410();
  return;
}



// ===== 007c5910 FUN_007c5910

void FUN_007c5910(void)

{
  FUN_00480b20();
  return;
}



// ===== 007d1300 FUN_007d1300

int FUN_007d1300(uint *param_1)

{
  uint uVar1;
  uint3 uVar2;
  uint uVar3;
  
  uVar3 = *param_1 >> 0x12 & 0x1fff;
  uVar1 = *param_1 >> 2 & 0xffff;
  uVar2 = (uint3)(uVar1 >> 8);
  if ((uVar3 == 9) ||
     ((((((uVar3 != 8 && (uVar1 != 5)) && (uVar1 != 8)) &&
        (((uVar1 != 9 && (uVar1 != 6)) && ((uVar1 != 7 && ((uVar1 != 0x3d && (uVar1 != 0x3e))))))))
       && ((uVar1 != 0x3f &&
           ((((((uVar1 != 0x40 && (uVar1 != 0x3a)) && (uVar1 != 0x35)) &&
              ((uVar1 != 0x37 && (uVar1 != 0x38)))) &&
             ((uVar1 != 0x39 && ((uVar1 != 0x36 && (uVar1 != 0xd)))))) && (uVar1 != 2)))))) &&
      ((((uVar1 != 3 && (uVar1 != 4)) && (uVar1 != 10)) && ((uVar1 != 0xf && (uVar1 != 0xe)))))))) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// ===== 007d5ff0 FUN_007d5ff0

undefined4 FUN_007d5ff0(undefined4 param_1)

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
      uVar2 = FUN_007d1880();
      return uVar2;
    }
  }
  return 0;
}



// ===== 007d93c0 FUN_007d93c0

undefined4 FUN_007d93c0(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  iVar1 = param_2;
  local_10 = param_2;
  FUN_007d6b90(local_c,&local_10);
  if (local_8 == local_4) {
    return 0;
  }
  if (iVar1 == 10) {
    FUN_007d9270(param_1,0);
  }
  else if (iVar1 == 0xb) {
    *(undefined1 *)(in_ECX + 0x8c5) = 0;
    param_1 = 0xb;
    FUN_007d6b90(local_c,&param_1);
    if ((local_8 != local_4) && (*(float *)(in_ECX + 0x984) <= 0.05)) {
      piVar2 = (int *)FUN_007d5e30(0xb);
      (**(code **)(*piVar2 + 0xb0))(0,0);
      FUN_007ab6b0(0xb,0);
    }
  }
  piVar2 = (int *)FUN_007d50d0(&param_1,&param_2);
  iVar1 = *piVar2;
  piVar2 = (int *)FUN_007ab800();
  (**(code **)(*piVar2 + 0x1c))();
  *(undefined4 *)(iVar1 + 0x10) = 0;
  std::out_of_range::ctor_dtor(&param_2,iVar1);
  return 1;
}



// ===== 007db930 FUN_007db930

void FUN_007db930(void)

{
  if (DAT_01957c58 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c58)(1);
  }
  DAT_01957c58 = (undefined4 *)0x0;
  return;
}



// ===== 007ea480 FUN_007ea480

void FUN_007ea480(void)

{
  if (DAT_01957cdc != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cdc)(1);
  }
  DAT_01957cdc = (undefined4 *)0x0;
  return;
}



// ===== 007eae50 FUN_007eae50

undefined4 FUN_007eae50(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007ef1c0 FUN_007ef1c0

void FUN_007ef1c0(undefined4 *param_1,int *param_2)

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
      bVar2 = *param_2 < (int)puVar5[4];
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
    FUN_007eac80();
  }
  if (param_2[4] < *piVar3) {
    puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar2,puVar5,piVar3);
    *param_1 = *puVar5;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// ===== 008294a0 FUN_008294a0

void FUN_008294a0(void)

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



// ===== 008308c0 FUN_008308c0

void FUN_008308c0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint *puVar5;
  int local_4c;
  uint *puStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  int local_2c;
  uint *local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint *local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5d3bc;
  local_c = ExceptionList;
  uStack_40 = DAT_01106d90 ^ (int)register0x00000010 - 0x3cU;
  ExceptionList = &local_c;
  uVar4 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  local_14 = (uint *)(&DAT_011e8cf0)[uVar4 * 2];
  local_10 = (&DAT_011e8cf4)[uVar4 * 2];
  if (local_10 == *(uint *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    puStack_48 = local_14;
  }
  else {
    puStack_48 = (uint *)0x0;
  }
  puStack_44 = (uint *)0x1;
  local_4c = 0x83095e;
  piVar2 = (int *)FUN_005887e0();
  local_28 = (uint *)0x0;
  local_24 = 0;
  local_20 = 0;
  puStack_44 = (uint *)0x830979;
  cVar1 = FUN_00466df0();
  if (cVar1 == '\0') {
    local_4c = *(int *)(in_ECX + 0x88);
    puStack_44 = &local_20;
    puStack_48 = &local_24;
    if (local_4c != 0) {
      InterlockedIncrement((LONG *)(local_4c + -4));
    }
    (**(code **)(*piVar2 + 0x1b0))();
    local_2c = (&DAT_011e8cf0)[(local_24 & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(local_24 & 0xffff) * 2] != local_24) {
      local_2c = 0;
    }
    local_14 = (uint *)(&DAT_011e8cf0)[(local_20 & 0xffff) * 2];
    local_10 = (&DAT_011e8cf4)[(local_20 & 0xffff) * 2];
    if (local_10 == local_20) {
      local_28 = local_14;
    }
    else {
      local_28 = (uint *)0x0;
    }
  }
  else {
    puStack_44 = (uint *)0x830985;
    local_2c = FUN_004ce200();
  }
  local_1c = 0;
  local_18 = 0;
  puStack_44 = (uint *)0x830a5c;
  cVar1 = FUN_00466df0();
  if (cVar1 == '\0') {
    puStack_44 = &local_18;
    local_4c = *(int *)(in_ECX + 0x8c);
// ===== 00854160 FUN_00854160

void FUN_00854160(void)

{
  if (DAT_01959748 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959748)(1);
  }
  DAT_01959748 = (undefined4 *)0x0;
  return;
}



// ===== 00858bf0 FUN_00858bf0

void FUN_00858bf0(undefined4 param_1)

{
  int in_ECX;
  
  FUN_008588d0(in_ECX + 0x50,param_1);
  return;
}



// ===== 0086abf0 FUN_0086abf0

void FUN_0086abf0(void)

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



// ===== 00871d00 FUN_00871d00

void FUN_00871d00(void)

{
  if (DAT_01959cd8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959cd8)(1);
  }
  DAT_01959cd8 = (undefined4 *)0x0;
  return;
}



// ===== 00873c60 FUN_00873c60

void FUN_00873c60(char param_1)

{
  uint uVar1;
  int *piVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x68) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x68)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    if (param_1 == '\0') {
      FUN_006a4cf0();
    }
    else {
      FUN_006a5b40();
    }
    *(undefined1 *)(in_ECX + 0x60) = 0;
    *(undefined4 *)(in_ECX + 100) = 0;
    *(undefined4 *)(in_ECX + 0x68) = 0;
    piVar2 = (int *)FUN_006a4f30();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x1c))();
    }
  }
  *(undefined1 *)(in_ECX + 0x6c) = 0;
  return;
}



// ===== 00883f00 FUN_00883f00

void FUN_00883f00(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_00883420(piVar6[1]);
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



// ===== 008857b0 FUN_008857b0

void FUN_008857b0(void)

{
  if (DAT_01959d20 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d20)(1);
  }
  DAT_01959d20 = (undefined4 *)0x0;
  return;
}



// ===== 00888180 FUN_00888180

void FUN_00888180(int param_1)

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



// ===== 008a5b80 FUN_008a5b80

void FUN_008a5b80(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    *param_1 = *param_3;
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    param_1[4] = param_3[4];
  }
  return;
}



// ===== 008a6880 FUN_008a6880

void FUN_008a6880(uint param_1,undefined1 param_2)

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
    FUN_008a62c0(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    FUN_008a4cf0(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 008af5e0 FUN_008af5e0

void FUN_008af5e0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_008af5b0(uVar3,param_2,&param_3);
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
// ===== 008b0fd0 FUN_008b0fd0

void FUN_008b0fd0(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x84) != 0) {
    *(undefined1 *)(*(int *)(in_ECX + 0x84) + 0x233) = 0;
    FUN_00480c70();
    iVar2 = FUN_00480de0();
    while (iVar2 != 0) {
      FUN_00480d20();
      cVar1 = FUN_00488ca0(DAT_01957a30);
      if (cVar1 != '\0') {
        FUN_00797680();
        uVar3 = *(uint *)(iVar2 + 0x11c) & 0xffff;
        if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(iVar2 + 0x11c)) &&
           ((&DAT_011e8cf0)[uVar3 * 2] != 0)) {
          *(undefined4 *)((&DAT_011e8cf0)[uVar3 * 2] + 0xf9c) = 2;
        }
      }
      iVar2 = FUN_00480de0();
    }
  }
  *(undefined4 *)(in_ECX + 0x84) = 0;
  return;
}



// ===== 008b2770 FUN_008b2770

void FUN_008b2770(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_008b2370(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 008bb750 FUN_008bb750

void FUN_008bb750(undefined4 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int in_ECX;
  undefined8 *puVar4;
  
  if (param_2 != param_3) {
    puVar2 = *(undefined8 **)(in_ECX + 8);
    puVar3 = param_2;
    if (param_3 != puVar2) {
      puVar4 = param_3;
      do {
        uVar1 = *puVar4;
        puVar4 = puVar4 + 2;
        *puVar3 = uVar1;
        *(undefined4 *)(puVar3 + 1) =
             *(undefined4 *)((int)param_3 + (8 - (int)param_2) + (int)puVar3);
        puVar3 = puVar3 + 2;
      } while (puVar4 != puVar2);
    }
    *(undefined8 **)(in_ECX + 8) = puVar3;
  }
  *param_1 = param_2;
  return;
}



// ===== 008bbe70 FUN_008bbe70

void FUN_008bbe70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_008baee0(param_1,param_2,param_3);
  return;
}



// ===== 008bc440 FUN_008bc440

void FUN_008bc440(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_008bc250(param_1,param_2,param_3,0,0,0);
  return;
}



// ===== 008c83a0 FUN_008c83a0

void FUN_008c83a0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int *in_ECX;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  iVar1 = *in_ECX;
  uVar2 = in_ECX[1];
  if (uVar2 != in_ECX[5]) {
    if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[4],DAT_011e86d8);
    }
    iVar3 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
    if (in_ECX[4] != 0) {
      iVar5 = in_ECX[5];
      if (iVar1 < in_ECX[5]) {
        iVar5 = iVar1;
      }
      while (iVar5 != 0) {
        *(undefined4 *)(iVar3 + (iVar5 + -1) * 4) = *(undefined4 *)(in_ECX[4] + -4 + iVar5 * 4);
        iVar5 = iVar5 + -1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[4],DAT_011e86d8);
    }
    in_ECX[4] = iVar3;
    in_ECX[5] = uVar2;
  }
  uVar2 = in_ECX[1];
  iVar1 = *in_ECX;
  if (uVar2 == in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  pvVar4 = (void *)std::bad_alloc::ctor_dtor
                             (-(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) |
                              (uint)((ulonglong)uVar2 * 8),&DAT_011e86e0);
  if (pvVar4 == (void *)0x0) {
    pvVar4 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar4,8,uVar2,(_func_void_ptr_void_ptr *)&LAB_00409360);
  }
  if (in_ECX[2] == 0) {
    in_ECX[2] = (int)pvVar4;
    in_ECX[3] = uVar2;
    *in_ECX = param_1;
    return;
  }
  iVar3 = in_ECX[3];
  if (iVar1 < in_ECX[3]) {
    iVar3 = iVar1;
  }
  while (iVar3 != 0) {
    iVar1 = in_ECX[2];
    iVar5 = iVar3 + -1;
    *(undefined4 *)((int)pvVar4 + iVar5 * 8) = *(undefined4 *)(iVar1 + -8 + iVar3 * 8);
    *(undefined4 *)((int)pvVar4 + iVar5 * 8 + 4) = *(undefined4 *)(iVar1 + 4 + iVar5 * 8);
    iVar3 = iVar5;
  }
                    /* WARNING: Subroutine does not return */
// ===== 008db7f0 FUN_008db7f0

void FUN_008db7f0(undefined1 param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar3 * 2];
  if (((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x60)) && (iVar1 != 0)) &&
      (cVar2 = FUN_00488ca0(DAT_01279330), cVar2 != '\0')) &&
     ((*(int *)(iVar1 + 0x210) != DAT_01277b08 || (*(int *)(iVar1 + 0x214) != DAT_01277b0c)))) {
    *(undefined1 *)(iVar1 + 0x208) = param_1;
  }
  return;
}



// ===== 008e3920 FUN_008e3920

void FUN_008e3920(void)

{
  int in_ECX;
  
  FUN_008df510();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 008e4140 FUN_008e4140

void FUN_008e4140(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_008e4110(uVar3,param_2,&param_3);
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
// ===== 008e7400 FUN_008e7400

void FUN_008e7400(float param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *in_ECX;
  int *piVar6;
  int *piVar7;
  float fVar8;
  float10 fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStack_d0 [3];
  char cStack_cd;
  int iStack_cc;
  undefined4 *puStack_c8;
  float local_c4;
  double dStack_c0;
  int iStack_b8;
  int iStack_b4;
  float fStack_b0;
  double dStack_ac;
  undefined1 auStack_a4 [80];
  undefined1 auStack_54 [80];
  uint local_4;
  
  piVar3 = DAT_0127905c;
  local_4 = DAT_01106d90 ^ (uint)auStack_d0;
  local_c4 = param_1;
  if (DAT_0127905c != (int *)0x0) {
    (**(code **)(*DAT_0127905c + 0xf4))();
    FUN_0071eba0();
    FUN_008e71a0();
    uVar1 = in_ECX[0xaf];
    iVar2 = (**(code **)(*piVar3 + 0xbc))();
    if (uVar1 < iVar2 + 1U) {
      iVar2 = in_ECX[0xaf];
    }
    else {
      iVar2 = (**(code **)(*piVar3 + 0xbc))();
      iVar2 = iVar2 + 1;
    }
    fVar8 = local_c4;
    puStack_c8 = *(undefined4 **)in_ECX[0xae];
    cStack_cd = '\0';
    iStack_cc = iVar2;
    if (*(char *)((int)local_c4 + 0x5c) == '\0') {
      if (*(char *)((int)local_c4 + 0x5d) == '\0') {
        iStack_b8 = 0;
        if (0 < iVar2) {
          iStack_b4 = (int)local_c4 + 8;
          do {
            if (iStack_b4 == 0) {
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = (int *)(iStack_b4 + 0x48);
            }
            if (puStack_c8 == (undefined4 *)0xfffffff0) {
              piVar6 = (int *)0x0;
            }
            else {
              piVar6 = puStack_c8 + 0x16;
            }
            if ((*piVar6 == *piVar7) && (piVar6[1] == piVar7[1])) {
              dStack_c0 = (double)CONCAT44(dStack_c0._4_4_,puStack_c8[2]);
              if ((char)in_ECX[0xa8] == '\0') {
                local_c4 = (float)(~in_ECX[0xac] & in_ECX[0xa7] | ~in_ECX[0xa7] & in_ECX[0xac]);
              }
              else {
                Ordinal_5020(in_ECX[0xaa],in_ECX[0xab],&fStack_b0);
                local_c4 = fStack_b0;
              }
              dStack_ac = (double)(dStack_c0._0_4_ / local_c4);
              fVar9 = (float10)(**(code **)(*piVar3 + 0xc0))();
              if (fVar9 < (float10)dStack_ac) {
// ===== 008f44a0 FUN_008f44a0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_008f44a0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined1 uVar5;
  undefined4 *puVar6;
  undefined1 auStack_66c4 [2];
  undefined1 auStack_66c2 [2];
  int local_66c0;
  undefined4 uStack_66bc;
  undefined4 uStack_66b8;
  undefined4 uStack_66b4;
  undefined4 uStack_66b0;
  undefined4 uStack_66ac;
  undefined4 uStack_66a8;
  undefined4 uStack_66a4;
  undefined4 uStack_66a0;
  undefined4 uStack_669c;
  undefined4 uStack_6698;
  undefined4 uStack_6694;
  undefined4 uStack_6690;
  undefined4 uStack_668c;
  undefined4 uStack_6688;
  undefined4 uStack_6684;
  undefined1 auStack_6678 [56];
  undefined1 local_6640 [26140];
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  int iStack_14;
  
  iStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e667d8;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)auStack_66c4;
  ExceptionList = &local_1c;
  local_66c0 = param_1;
  if (param_1 == 0) goto LAB_008f48e6;
  iVar2 = FUN_006fd750(DAT_01106d90 ^ (uint)(auStack_66c4 + -0xc));
  cVar1 = FUN_008dc7e0(iVar2);
  if (cVar1 == '\0') {
    if (((*(int *)(iVar2 + 0x880) != DAT_01277b08) || (*(int *)(iVar2 + 0x884) != DAT_01277b0c)) &&
       ((*(int *)(in_ECX + 0x138) != *(int *)(iVar2 + 0x880) ||
        (*(int *)(in_ECX + 0x13c) != *(int *)(iVar2 + 0x884))))) {
      if (*(int **)(in_ECX + 300) != (int *)0x0) {
        (**(code **)(**(int **)(in_ECX + 300) + 0x1c))();
      }
      Connect::ParamErrorBase::ctor_dtor();
      iStack_14 = 4;
      IO::Resource::ctor_dtor((undefined4 *)(iVar2 + 0x880),1,1);
      iStack_14._0_1_ = 5;
      uVar3 = FUN_0046dfc0(auStack_6678,local_6640,4,DAT_01959e08);
      *(undefined4 *)(in_ECX + 300) = uVar3;
      *(undefined4 *)(in_ECX + 0x138) = *(undefined4 *)(iVar2 + 0x880);
      *(undefined4 *)(in_ECX + 0x13c) = *(undefined4 *)(iVar2 + 0x884);
      iStack_14 = CONCAT31(iStack_14._1_3_,4);
      IO::Stream::ctor_dtor();
      iStack_14 = 0xffffffff;
      Connect::ParamErrorBase::ctor_dtor();
    }
    puVar6 = (undefined4 *)(iVar2 + 0x888);
    if (((*(int *)(iVar2 + 0x888) != DAT_01277b08) || (*(int *)(iVar2 + 0x88c) != DAT_01277b0c)) &&
       ((*(int *)(in_ECX + 0x140) != *(int *)(iVar2 + 0x888) ||
        (*(int *)(in_ECX + 0x144) != *(int *)(iVar2 + 0x88c))))) {
      if (*(int **)(in_ECX + 0x130) != (int *)0x0) {
        (**(code **)(**(int **)(in_ECX + 0x130) + 0x1c))();
      }
      Connect::ParamErrorBase::ctor_dtor();
      uVar5 = 6;
      iStack_14 = 6;
      IO::Resource::ctor_dtor(puVar6,1,1);
      iStack_14._0_1_ = 7;
      goto LAB_008f47b0;
// ===== 00915160 FUN_00915160

void FUN_00915160(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x44) {
    FUN_00914e50(param_3);
  }
  return;
}



// ===== 0091ab00 FUN_0091ab00

void FUN_0091ab00(void)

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



// ===== 0091f2a0 FUN_0091f2a0

undefined4 FUN_0091f2a0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 009246d0 FUN_009246d0

void FUN_009246d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 0092a1b0 FUN_0092a1b0

void FUN_0092a1b0(float param_1,float param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  LONG LVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  uint local_90;
  int iStack_8c;
  uint local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined8 local_64;
  undefined8 local_5c;
  float local_54;
  float fStack_50;
  float local_4c;
  float fStack_48;
  void *local_14;
  undefined1 *puStack_10;
  uint local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e68dc1;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (*(int *)(in_ECX + 0x294) == 0) {
    local_90 = 0;
  }
  else {
    local_90 = *(int *)(in_ECX + 0x298) - *(int *)(in_ECX + 0x294) >> 2;
  }
  uVar5 = local_90;
  if (*(int *)(in_ECX + 0xe0) < 0) {
    *(undefined4 *)(in_ECX + 0xe0) = 3;
  }
  if (3 < *(int *)(in_ECX + 0xe0)) {
    *(undefined4 *)(in_ECX + 0xe0) = 0;
  }
  local_84 = *(float *)(in_ECX + 0x10);
  local_80 = *(float *)(in_ECX + 0x14);
  FUN_0078bb50(in_ECX + 0x244,*(undefined4 *)(in_ECX + 0x24c),*(undefined4 *)(in_ECX + 0x250),
               &local_7c,&local_84);
  local_7c = param_1 + local_7c;
  local_78 = param_2 + local_78;
  piVar3 = (int *)FUN_0091de90(&local_64);
  if (*piVar3 != 0) {
    iVar10 = *(int *)(*piVar3 + 8);
    uVar5 = local_90;
    for (iVar9 = piVar3[1]; local_90 = uVar5, iVar9 != iVar10; iVar9 = iVar9 + 4) {
      FUN_0078ad20(&local_7c,&local_84,*(undefined4 *)(in_ECX + 0x18),
                   *(undefined4 *)(in_ECX + 0x24c),*(undefined4 *)(in_ECX + 0x250),0xbf800000);
      uVar5 = local_90;
    }
  }
  FUN_0078bb50(in_ECX + 0x26c,*(undefined4 *)(in_ECX + 0x274),*(undefined4 *)(in_ECX + 0x278),
               &local_74,&local_84);
  iVar9 = *(int *)(in_ECX + 0x10c);
  local_74 = param_1 + local_74;
  local_70 = param_2 + local_70;
  fStack_48 = 0.0;
  local_4c = 0.0;
  fStack_50 = 0.0;
  local_54 = 0.0;
  local_64 = 0;
// ===== 00940ce0 FUN_00940ce0

void FUN_00940ce0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x833) < 4) && (in_ECX + 0x838 + (uint)*(byte *)(in_ECX + 0x833) * 4 != 0)
     ) {
    iVar1 = FUN_0071eb40();
    if (iVar1 != 0) {
      FUN_00895450(param_1);
    }
  }
  *(undefined4 *)(in_ECX + 0x808) = param_1;
  FUN_007ab680(0x10,1);
  return;
}



// ===== 00940de0 FUN_00940de0

/* WARNING: Removing unreachable block (ram,0x00940e00) */

undefined4 FUN_00940de0(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  byte bVar5;
  uint uVar6;
  
  uVar6 = 0;
  while( true ) {
    puVar1 = (uint *)(in_ECX + 0x838 + uVar6 * 4);
    uVar4 = *puVar1 & 0xffff;
    iVar2 = (&DAT_011e8cf0)[uVar4 * 2];
    if (((((&DAT_011e8cf4)[uVar4 * 2] == *puVar1) && (iVar2 != 0)) &&
        (*(int *)(iVar2 + 0x20) == param_1)) &&
       ((*(int *)(iVar2 + 0x24) == param_2 && (cVar3 = FUN_00890b30(), cVar3 != '\0')))) break;
    bVar5 = (char)uVar6 + 1;
    uVar6 = (uint)bVar5;
    if (3 < bVar5) {
      return 0;
    }
  }
  return 1;
}



// ===== 00952cd0 FUN_00952cd0

void FUN_00952cd0(void)

{
  FUN_00480d20();
  return;
}



// ===== 0098e790 FUN_0098e790

void FUN_0098e790(undefined4 param_1)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  FUN_0098c110(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x80000000;
    local_8[1] = DAT_0195aeec;
    local_8[2] = param_1;
    iVar1 = DAT_0195aee0;
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// ===== 0098e9f0 FUN_0098e9f0

void FUN_0098e9f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  FUN_0098c110(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x2000;
    local_8[1] = DAT_0195aeec;
    local_8[2] = param_1;
    local_8[3] = param_2;
    local_8[4] = param_3;
    iVar1 = DAT_0195aee0;
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// ===== 0098ed90 FUN_0098ed90

void FUN_0098ed90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  FUN_0098c110(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x1000;
    local_8[2] = param_1;
    local_8[3] = param_2;
    local_8[4] = param_3;
    local_8[5] = param_4;
    iVar1 = DAT_0195aee0;
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// ===== 00991460 FUN_00991460

undefined4 FUN_00991460(void)

{
  ushort *puVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  bool bVar7;
  uint local_c;
  uint local_8;
  ushort *local_4;
  
  if (*(int *)(in_ECX + 0x7c) != *(int *)(in_ECX + 0x80)) {
    bVar7 = false;
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
    do {
      local_8 = 0;
      local_c = 0;
      puVar1 = (ushort *)FUN_009928f0(&local_8);
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
      do {
        local_4 = puVar1;
        switch(puVar1[1]) {
        case 0:
          iVar5 = *(int *)(in_ECX + 0x80) + 1;
          bVar7 = iVar5 == *(int *)(in_ECX + 0x7c);
          *(int *)(in_ECX + 0x80) = iVar5;
          break;
        case 1:
          FUN_0098eb80(*(undefined4 *)(puVar1 + 0xe),*(undefined4 *)(*(int *)(puVar1 + 2) + 0xc),
                       *(undefined4 *)(puVar1 + 4),*(undefined4 *)(puVar1 + 6),
                       *(undefined4 *)(puVar1 + 8),*(undefined4 *)(puVar1 + 10),
                       *(undefined4 *)(puVar1 + 0xc));
          puVar4 = (undefined4 *)FUN_009a16f0(*(undefined4 *)(puVar1 + 4));
          piVar6 = *(int **)(*(int *)(puVar1 + 2) + 0x14);
          if (piVar6 != *(int **)(*(int *)(puVar1 + 2) + 0x18)) {
            do {
              iVar5 = *piVar6;
              if ((*(byte *)(iVar5 + 0x14) & 1) == 0) {
                puVar2 = (undefined4 *)FUN_009c7590(0x38,DAT_01106dd8);
                if (puVar2 != (undefined4 *)0x0) {
                  puVar2[1] = &PTR_LAB_00f62e0c;
                  *puVar2 = &PTR_LAB_00f63098;
                  puVar2[1] = &PTR_LAB_00f63094;
                  puVar2[0xd] = 0;
LAB_009915c8:
                  if (puVar2 != (undefined4 *)0x0) {
                    puVar2[2] = iVar5;
                    puVar2[6] = *(undefined4 *)(puVar1 + 6);
                    puVar2[7] = *(undefined4 *)(puVar1 + 8);
                    puVar2[8] = *(undefined4 *)(puVar1 + 10);
                    puVar2[9] = *(undefined4 *)(puVar1 + 0xc);
                    puVar2[10] = *(undefined4 *)(puVar1 + 0xe);
                    FUN_00990780(puVar2);
                  }
                }
              }
              else if (puVar4 == (undefined4 *)0x0) {
                FUN_0098df10(L"Action not executed: ",L"Invalid or non-registered game object");
              }
              else {
                puVar2 = (undefined4 *)FUN_009c7590(0x38,DAT_01106dd8);
                if (puVar2 != (undefined4 *)0x0) {
                  puVar2[1] = &PTR_LAB_00f62e0c;
                  *puVar2 = &PTR_LAB_00f63098;
                  puVar2[1] = &PTR_LAB_00f63094;
                  puVar2[0xd] = puVar4;
                  puVar4[0x35] = puVar4[0x35] + 1;
                  goto LAB_009915c8;
                }
              }
              piVar6 = piVar6 + 1;
            } while (piVar6 != *(int **)(*(int *)(puVar1 + 2) + 0x18));
          }
          if ((puVar4 != (undefined4 *)0x0) &&
             (iVar5 = puVar4[0x35], puVar4[0x35] = iVar5 + -1, iVar5 + -1 < 1)) {
// ===== 00993810 FUN_00993810

undefined4 FUN_00993810(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 4 + ((uint)param_1[1] % 0x1f) * 4);
  *(undefined4 **)(in_ECX + 4 + ((uint)param_1[1] % 0x1f) * 4) = param_1;
  *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
  return 1;
}



// ===== 00996400 FUN_00996400

int FUN_00996400(int param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  if (DAT_0195ae34 == 0) {
    return 2;
  }
  if (param_1 == 0) {
    return 2;
  }
  local_c = 0;
  do {
    iVar3 = 0;
    do {
      iVar1 = FUN_00993190(&param_1,1);
      if (iVar1 != 1) {
        return iVar1;
      }
      *(bool *)(DAT_0195ae50 + local_c * 2 + 0x31 + iVar3) = (char)param_1 != '\0';
      iVar1 = FUN_00993190(&local_4,4);
      if (iVar1 != 1) {
        return iVar1;
      }
      iVar1 = FUN_00993190(&local_8,4);
      if (iVar1 != 1) {
        return iVar1;
      }
      pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,local_8 * 0xc);
      if (pvVar2 == (void *)0x0) {
        return 2;
      }
      iVar1 = FUN_00993190(pvVar2,local_8 * 0xc);
      if (iVar1 == 1) {
        FUN_00994360(local_c,iVar3,local_8,pvVar2,local_4);
      }
      AK::MemoryMgr::Free(DAT_01106dd8,pvVar2);
      if (iVar1 != 1) {
        return iVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 2);
    local_c = local_c + 1;
    if (1 < local_c) {
      return 1;
    }
  } while( true );
}



// ===== 00996820 FUN_00996820

undefined4 FUN_00996820(int param_1,undefined4 param_2,long param_3)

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
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0x24);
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
      piVar1 = piVar2 + 9;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-9] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// ===== 00997520 FUN_00997520

void FUN_00997520(void)

{
  int *piVar1;
  void *pvVar2;
  int in_ECX;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0x3c);
  if (piVar3 != *(int **)(in_ECX + 0x40)) {
    do {
      piVar1 = (int *)*piVar3;
      FUN_00991c00(piVar1[3],0);
      FUN_009aa560(0);
      (**(code **)(*piVar1 + 8))();
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(in_ECX + 0x40));
  }
  pvVar2 = *(void **)(in_ECX + 0x3c);
  if (pvVar2 != (void *)0x0) {
    *(void **)(in_ECX + 0x40) = pvVar2;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar2);
    *(undefined4 *)(in_ECX + 0x3c) = 0;
    *(undefined4 *)(in_ECX + 0x40) = 0;
    *(undefined4 *)(in_ECX + 0x38) = 0;
  }
  return;
}



// ===== 00999680 FUN_00999680

int FUN_00999680(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                int *param_9)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int local_24;
  uint local_20;
  int *local_1c;
  int local_18 [6];
  
  puVar1 = *(uint **)(in_ECX + 0x104);
  local_24 = 0;
  for (; (puVar1 != *(uint **)(in_ECX + 0x108) && (*puVar1 != param_1)); puVar1 = puVar1 + 2) {
  }
  if ((puVar1 != *(uint **)(in_ECX + 0x108)) && (puVar1 != (uint *)0xfffffffc)) {
    uVar2 = FUN_00996f20(param_1);
    FUN_0098e8f0(param_1,0xffffffff,0x1ff,uVar2);
    return 0x45;
  }
  FUN_00992c90();
  if ((int)param_1 < 0) {
    iVar3 = FUN_00992df0(param_6,param_7);
  }
  else if ((param_1 & 0x40000000) == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x88));
    piVar4 = (int *)FUN_009965b0(param_1);
    if ((piVar4 == (int *)0x0) || (local_24 = *piVar4, local_24 == 0)) {
      iVar3 = 0x36;
    }
    else {
      iVar3 = FUN_00992d10(local_24);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x88));
  }
  else {
    iVar3 = FUN_00992e10(param_8);
  }
  piVar4 = param_9;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  local_18[4] = 0;
  local_18[0] = 0;
  local_18[5] = 0;
  if ((iVar3 == 1) && (iVar3 = FUN_00995f60(local_18), iVar3 == 1)) {
    iVar5 = FUN_009c7590(0x54,DAT_01106dd8);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_009974a0(param_1,local_18[0],param_4);
    }
    *piVar4 = iVar5;
    if (iVar5 == 0) {
      iVar3 = 2;
    }
LAB_009997d7:
    do {
      if (iVar3 != 1) goto LAB_0099990c;
      if (*(char *)(in_ECX + 0xdc) != '\0') {
        iVar3 = 0x35;
        goto LAB_0099990c;
      }
      param_9 = (int *)0x0;
      iVar3 = FUN_00992f70(&local_20,8,&param_9);
      if (iVar3 != 1) goto LAB_0099990c;
      if (param_9 != (int *)0x8) {
        if (param_9 != (int *)0x0) {
          iVar3 = 7;
        }
        goto LAB_0099990c;
      }
// ===== 0099c1b0 FUN_0099c1b0

undefined4 FUN_0099c1b0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = DAT_01106e90;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_0099c1d2:
      uVar2 = 2;
      puVar1 = (undefined4 *)FUN_0099ba80();
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 3;
        puVar1[1] = param_1;
        uVar2 = 1;
      }
      return uVar2;
    }
    if (puVar1[2] == param_1) {
      if ((puVar1[1] == 0) || (puVar1[1] == 1)) {
        FUN_0099bec0(param_1);
        FUN_009bb9c0(1);
        return 1;
      }
      goto LAB_0099c1d2;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 0099cbd0 FUN_0099cbd0

undefined4 FUN_0099cbd0(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  int *in_ECX;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *in_ECX + param_1;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,iVar5 * 0x10);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  iVar6 = in_ECX[2] - in_ECX[1] >> 4;
  if (in_ECX[1] != 0) {
    if (iVar6 != 0) {
      iVar3 = 0;
      param_1 = iVar6;
      do {
        puVar4 = (undefined4 *)(in_ECX[1] + iVar3);
        puVar1 = (undefined4 *)(iVar3 + (int)pvVar2);
        *puVar1 = *puVar4;
        puVar1[1] = puVar4[1];
        puVar1[2] = puVar4[2];
        puVar1[3] = puVar4[3];
        iVar3 = iVar3 + 0x10;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[2] = (int)(iVar6 * 0x10 + (int)pvVar2);
  in_ECX[1] = (int)pvVar2;
  *in_ECX = iVar5;
  return 1;
}



// ===== 009a1cb0 FUN_009a1cb0

int FUN_009a1cb0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 2;
  }
  iVar1 = FUN_009a1b50(param_2,*param_3,param_3[1]);
  return 2 - (uint)(iVar1 != 0);
}



// ===== 009a1ef0 FUN_009a1ef0

void FUN_009a1ef0(void)

{
  int in_ECX;
  
  FUN_009a0b70();
  if (*(int *)(in_ECX + 0x24) != -1) {
    FUN_009a06e0();
    *(undefined4 *)(in_ECX + 0x24) = 0xffffffff;
  }
  FUN_009a1e80();
  return;
}



// ===== 009a5cd0 FUN_009a5cd0

int FUN_009a5cd0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  EnterCriticalSection(lpCriticalSection);
  for (puVar1 = *(undefined4 **)(in_ECX + 0x14c); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (puVar1[1] == param_1) {
      puVar1[2] = param_2;
      pvVar2 = (void *)puVar1[3];
      if (pvVar2 != (void *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,pvVar2);
        puVar1[3] = 0;
      }
      puVar1[4] = 0;
      puVar1[5] = 0;
      iVar5 = FUN_009a31c0(param_3,param_4,0);
      LeaveCriticalSection(lpCriticalSection);
      return iVar5;
    }
  }
  piVar6 = (int *)FUN_009a40f0();
  if (piVar6 == (int *)0x0) {
    param_2 = 2;
  }
  else {
    *piVar6 = param_1;
    piVar6[1] = param_2;
    param_2 = FUN_009a31c0(param_3,param_4,0);
    if (param_2 == 1) {
      piVar6[0xc] = DAT_01106dd4;
      piVar6[8] = 0;
      piVar6[10] = 0;
      piVar6[9] = -1;
      piVar6[0xb] = 0;
      piVar6[7] = 0;
      piVar6[5] = 0;
      piVar6[6] = 0;
    }
    else {
      FUN_009a58f0(param_1);
    }
  }
  puVar1 = *(undefined4 **)(in_ECX + 300);
  puVar4 = (undefined4 *)0x0;
joined_r0x009a5dd2:
  do {
    while( true ) {
      puVar7 = puVar1;
      if (puVar7 == (undefined4 *)0x0) {
        LeaveCriticalSection(lpCriticalSection);
        return param_2;
      }
      if (puVar7[2] == param_1) break;
      puVar1 = (undefined4 *)*puVar7;
      puVar4 = puVar7;
    }
    iVar5 = puVar7[1];
    puVar1 = (undefined4 *)*puVar7;
    if (puVar7 == *(undefined4 **)(in_ECX + 300)) {
      *(undefined4 **)(in_ECX + 300) = puVar1;
    }
    else {
      *puVar4 = *puVar7;
    }
    if (puVar7 == *(undefined4 **)(in_ECX + 0x130)) {
      *(undefined4 **)(in_ECX + 0x130) = puVar4;
    }
// ===== 009a6f60 FUN_009a6f60

void FUN_009a6f60(void)

{
  void *pvVar1;
  int in_ECX;
  int iVar2;
  
  if (*(void **)(in_ECX + 0x2fc) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x2fc));
    *(undefined4 *)(in_ECX + 0x2fc) = 0;
  }
  if (*(void **)(in_ECX + 0x304) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x304));
    *(undefined4 *)(in_ECX + 0x304) = 0;
  }
  if (*(void **)(in_ECX + 0x308) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x308));
    *(undefined4 *)(in_ECX + 0x308) = 0;
  }
  if (*(void **)(in_ECX + 0x300) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x300));
    *(undefined4 *)(in_ECX + 0x300) = 0;
  }
  iVar2 = *(int *)(in_ECX + 0x310);
  if (iVar2 != *(int *)(in_ECX + 0x314)) {
    do {
      AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(iVar2 + 4));
      iVar2 = iVar2 + 8;
    } while (iVar2 != *(int *)(in_ECX + 0x314));
  }
  pvVar1 = *(void **)(in_ECX + 0x310);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0x314) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    *(undefined4 *)(in_ECX + 0x310) = 0;
    *(undefined4 *)(in_ECX + 0x314) = 0;
    *(undefined4 *)(in_ECX + 0x30c) = 0;
  }
  iVar2 = *(int *)(in_ECX + 0x31c);
  if (iVar2 != *(int *)(in_ECX + 800)) {
    do {
      AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(iVar2 + 4));
      iVar2 = iVar2 + 8;
    } while (iVar2 != *(int *)(in_ECX + 800));
  }
  pvVar1 = *(void **)(in_ECX + 0x31c);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 800) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    *(undefined4 *)(in_ECX + 0x31c) = 0;
    *(undefined4 *)(in_ECX + 800) = 0;
    *(undefined4 *)(in_ECX + 0x318) = 0;
  }
  return;
}



// ===== 009a8900 FUN_009a8900

void FUN_009a8900(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xa1) = param_1;
  return;
}



// ===== 009aa1e0 FUN_009aa1e0

int FUN_009aa1e0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar2;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae3c + 4);
  EnterCriticalSection(lpCriticalSection);
  puVar2 = *(undefined4 **)(in_ECX + 0x2c);
  if (puVar2 != *(undefined4 **)(in_ECX + 0x30)) {
    do {
      iVar1 = FUN_00998080(*puVar2,puVar2[1],param_1,param_2);
      if (iVar1 != 0) {
        LeaveCriticalSection(lpCriticalSection);
        return iVar1;
      }
      puVar2 = puVar2 + 2;
    } while (puVar2 != *(undefined4 **)(in_ECX + 0x30));
  }
  *param_1 = 0;
  *param_2 = 0;
  LeaveCriticalSection(lpCriticalSection);
  return 0;
}



// ===== 009ae440 FUN_009ae440

void FUN_009ae440(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63740;
  in_ECX[7] = &PTR_LAB_00f6373c;
  FUN_009ae360();
  FUN_009c5f00();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009affd0 FUN_009affd0

int * FUN_009affd0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009affed:
      piVar2 = (int *)FUN_009af960();
      if (piVar2 == (int *)0x0) {
        return (int *)0x0;
      }
      *piVar2 = param_1;
      piVar2[1] = param_2;
      piVar2[2] = param_3;
      piVar2[3] = param_4;
      piVar2[4] = param_5;
      return piVar2 + 1;
    }
    if (puVar1[1] == param_1) {
      piVar2 = puVar1 + 2;
      if (piVar2 != (int *)0x0) {
        *piVar2 = param_2;
        puVar1[3] = param_3;
        puVar1[4] = param_4;
        puVar1[5] = param_5;
        return piVar2;
      }
      goto LAB_009affed;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 009b33d0 FUN_009b33d0

void FUN_009b33d0(undefined4 param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5
                 )

{
  undefined4 uVar1;
  int *in_ECX;
  undefined4 uVar2;
  
  FUN_0098edf0(0x69,in_ECX[3],0xffffffff,param_3,param_2,param_5);
  if (param_2 == 2) {
    if (param_3 == 0.0) goto LAB_009b343d;
  }
  else if ((param_2 != 1) || (param_3 == (float)*(byte *)((int)in_ECX + 0x56))) goto LAB_009b343d;
  FUN_0098eb20(0x69,in_ECX[3],0xffffffff);
LAB_009b343d:
  uVar2 = 0;
  uVar1 = (**(code **)(*in_ECX + 0x11c))(0,param_3,param_2,param_4,param_5);
  FUN_009b9630(uVar1,uVar2,param_3,param_2,param_4);
  return;
}



// ===== 009b4340 FUN_009b4340

float10 FUN_009b4340(void)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  int *in_ECX;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar4 = (float10)0.0;
  bVar2 = false;
  if (((*(byte *)(in_ECX + 0x17) & 0x10) != 0) && (in_ECX[8] != 0)) {
    iVar3 = (**(code **)(*in_ECX + 0xc0))();
    if ((iVar3 != 0) && (iVar3 = FUN_009aac50(), iVar3 == 1)) {
      bVar2 = true;
    }
    fVar4 = (float10)*(float *)(in_ECX[8] + 4);
    if (bVar2) goto LAB_009b43b5;
  }
  fVar4 = (float10)(int)(short)in_ECX[0x14] * (float10)0.1 + fVar4;
  if ((*(byte *)(in_ECX + 0x18) & 1) != 0) {
    fVar5 = (float10)FUN_009a4840(in_ECX,0,0);
    fVar4 = fVar5 + (float10)(float)fVar4;
  }
LAB_009b43b5:
  if (in_ECX[0x11] != 0) {
    fVar4 = fVar4 + (float10)*(float *)(in_ECX[0x11] + 0x24);
  }
  fVar5 = (float10)0.0;
  for (puVar1 = (undefined4 *)in_ECX[0x26]; puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    fVar5 = fVar5 + (float10)(float)puVar1[5];
  }
  if (in_ECX[5] == 0) {
    return (float10)(float)(fVar5 + fVar4);
  }
  fVar6 = (float10)FUN_009b4340();
  return fVar6 + (float10)(float)(fVar5 + fVar4);
}



// ===== 009bb700 FUN_009bb700

void FUN_009bb700(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f6464c;
  FUN_009bb670();
  FUN_009a1e80();
  pvVar1 = (void *)in_ECX[0x21];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x22] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0x21] = 0;
    in_ECX[0x22] = 0;
    in_ECX[0x20] = 0;
  }
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// ===== 009c07a0 FUN_009c07a0

void FUN_009c07a0(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 8) + -0x18);
  if (puVar3 < puVar1) {
    uVar2 = ((uint)((int)puVar1 + (-1 - (int)puVar3)) / 0x18 + 1) * 0x18 >> 2;
    puVar1 = puVar3 + 6;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x18;
  *param_1 = *param_2;
  return;
}



// ===== 009c5040 FUN_009c5040

/* WARNING: Removing unreachable block (ram,0x009c5059) */

void FUN_009c5040(ushort param_1)

{
  int in_ECX;
  byte *pbVar1;
  
  pbVar1 = (byte *)((uint)(param_1 >> 3) + *(int *)(in_ECX + 0x34));
  *pbVar1 = *pbVar1 | '\x01' << ((byte)param_1 & 7);
  return;
}



// ===== 009cd030 FUN_009cd030

int FUN_009cd030(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int local_10;
  int *local_c;
  int local_8;
  
  local_10 = 1;
  iVar5 = 1;
  if (*(int *)(in_ECX + 4) != 0) {
    if (*(int *)(in_ECX + 4) != 2) {
      FUN_009cc940();
      FUN_0098e790(0x3f7);
    }
    return 1;
  }
  local_c = (int *)(in_ECX + 0xc);
  local_8 = 2;
  do {
    iVar1 = local_c[1];
    iVar2 = local_c[2];
    iVar3 = local_c[3];
    iVar4 = local_c[4];
    if ((*local_c != 0) && ((local_c[5] & 1U) != 0)) {
      iVar5 = FUN_009d3650();
      if (iVar5 != 1) {
        local_10 = iVar5;
      }
      if (iVar1 != 0) {
        iVar5 = FUN_009ce560();
      }
      if (iVar5 != 1) {
        local_10 = iVar5;
      }
      if (iVar2 != 0) {
        iVar5 = FUN_009ce560();
      }
      if (iVar5 != 1) {
        local_10 = iVar5;
      }
      if (iVar3 != 0) {
        iVar5 = FUN_009ce560();
      }
      if (iVar5 != 1) {
        local_10 = iVar5;
      }
      if (iVar4 != 0) {
        iVar5 = FUN_009ce560();
      }
      if (iVar5 != 1) {
        local_10 = iVar5;
      }
    }
    local_c = local_c + 6;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  if (*(int *)(in_ECX + 0x3c) != 0) {
    iVar5 = FUN_009ce560();
  }
  if (iVar5 != 1) {
    local_10 = iVar5;
  }
  *(undefined4 *)(in_ECX + 4) = 1;
  return local_10;
}



// ===== 009ce570 FUN_009ce570

undefined4 FUN_009ce570(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 2;
  return 1;
}



// ===== 009d36e0 FUN_009d36e0

undefined4 FUN_009d36e0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 1;
  if (*(int *)(in_ECX + 4) != 3) {
    uVar1 = FUN_009bba10();
    *(undefined4 *)(in_ECX + 4) = 3;
  }
  return uVar1;
}



// ===== 009d6400 FUN_009d6400

int FUN_009d6400(undefined4 *param_1)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int in_ECX;
  int local_18;
  undefined1 local_14 [12];
  undefined1 uStack_8;
  
  puVar1 = (uint *)(in_ECX + 0x38);
  local_18 = 0x2d;
  if ((*(int *)(in_ECX + 0x38) != 0) || (*(char *)(in_ECX + 0x3c) != '\0')) goto LAB_009d648d;
  (**(code **)(**(int **)(in_ECX + 0x24) + 8))(local_14);
  uStack_8 = *(undefined1 *)(*(int *)(in_ECX + 0xc) + 0xb0);
  (**(code **)(**(int **)(in_ECX + 0x24) + 0xc))(&local_18);
  iVar3 = (**(code **)(**(int **)(in_ECX + 0x24) + 0x28))(in_ECX + 0x30,puVar1,0);
  if (iVar3 == 0x2e) {
    return 0x2e;
  }
  if (iVar3 != 2) {
    if (*puVar1 == 0) {
      if (*(char *)(in_ECX + 0x3c) != '\0') goto LAB_009d648d;
    }
    else {
      iVar3 = FUN_009d61a0();
      if (iVar3 == 1) {
LAB_009d648d:
        iVar3 = *(int *)(*(int *)(in_ECX + 0xc) + 100);
        uVar4 = *(uint *)(iVar3 + 0x24) >> 10 & 0x1f;
        uVar5 = *puVar1 / uVar4;
        if ((*(char *)(in_ECX + 0x3c) != '\0') && (uVar5 <= *(ushort *)(param_1 + 2))) {
          local_18 = 0x11;
        }
        if ((*puVar1 == 0) && (local_18 != 0x11)) {
          return 2;
        }
        if (*(ushort *)(param_1 + 2) < uVar5) {
          uVar5 = (uint)*(ushort *)(param_1 + 2);
        }
        *(short *)(param_1 + 2) = (short)uVar5;
        bVar2 = *(byte *)(iVar3 + 0x24);
        *(short *)((int)param_1 + 6) = (short)uVar5;
        *(ushort *)(param_1 + 1) = bVar2 & 0xf;
        *param_1 = *(undefined4 *)(in_ECX + 0x34);
        uVar5 = *(uint *)(in_ECX + 0x44) / uVar4;
        FUN_009d8150(*(undefined4 *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x1c),
                     *(undefined4 *)(in_ECX + 0xc),param_1,uVar5);
        if (*(char *)(in_ECX + 0x23) != '\0') {
          param_1[7] = *(undefined4 *)(iVar3 + 0x20);
          param_1[4] = uVar5;
          param_1[6] = *(uint *)(in_ECX + 0x28) / uVar4;
        }
        *(uint *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + *(ushort *)((int)param_1 + 6) * uVar4;
        return local_18;
      }
    }
  }
  return 2;
}



// ===== 009d8650 FUN_009d8650

void FUN_009d8650(void)

{
  return;
}



// ===== 009d94c0 FUN_009d94c0

undefined4 FUN_009d94c0(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  
  bVar1 = AK::MemoryMgr::IsInitialized();
  if ((bVar1) || (param_1 == 0)) {
    return 2;
  }
  uVar2 = FUN_009d8fb0();
  return uVar2;
}



// ===== 009da890 FUN_009da890

void FUN_009da890(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f658f8;
  in_ECX[2] = &PTR_FUN_00f658c8;
  in_ECX[0x26] = &PTR_LAB_00f658c4;
  FUN_009daf60();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// ===== 009dc3e0 FUN_009dc3e0

void FUN_009dc3e0(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  
  if ((*(byte *)(in_ECX + 0x32) & 4) != 0) {
    iVar2 = in_ECX[0x1a];
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x28));
    piVar1 = (int *)(iVar2 + 0x14);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      ResetEvent(*(HANDLE *)(iVar2 + 0xc));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x28));
  }
  (**(code **)(*DAT_0195b450 + 8))(in_ECX + 2);
  if ((void *)in_ECX[0x1b] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_0110c818,(void *)in_ECX[0x1b]);
    in_ECX[0x1b] = 0;
  }
  if ((HANDLE)in_ECX[0xe] != (HANDLE)0x0) {
    CloseHandle((HANDLE)in_ECX[0xe]);
    in_ECX[0xe] = 0;
  }
  if (in_ECX + -2 != (int *)0x0) {
    (**(code **)(*in_ECX + 0x10))(1);
  }
  AK::MemoryMgr::Free(DAT_0110c818,in_ECX + -2);
  return;
}



// ===== 00a3ef10 FUN_00a3ef10

void FUN_00a3ef10(int *param_1)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = in_ECX[2] & 0x3fffffff;
  if ((int)uVar5 < param_1[1]) {
    if (-1 < (int)in_ECX[2]) {
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(*in_ECX,uVar5 * 2,0x15);
    }
    TlsGetValue(DAT_0195b754);
    uVar1 = FUN_00a49c70(param_1[1] * 2,0x15);
    *in_ECX = uVar1;
    in_ECX[2] = in_ECX[2] & 0x40000000 | param_1[1];
  }
  iVar4 = param_1[1];
  puVar2 = (undefined2 *)*in_ECX;
  in_ECX[1] = iVar4;
  if (0 < iVar4) {
    iVar3 = *param_1 - (int)puVar2;
    do {
      *puVar2 = *(undefined2 *)(iVar3 + (int)puVar2);
      puVar2 = puVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}



// ===== 00a436f0 FUN_00a436f0

void FUN_00a436f0(void)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int *in_ECX;
  float *pfVar11;
  int iVar12;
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
  
  if (*(char *)((int)in_ECX + 0x29) == '\0') {
    iVar3 = *(int *)(*in_ECX + 0x10);
    local_a4 = 0;
    if (0 < iVar3) {
      iVar12 = 0;
      do {
        if ((*(byte *)(local_a4 + in_ECX[7]) & 1) != 0) {
          sVar2 = *(short *)(*(int *)(*in_ECX + 4) + local_a4 * 2);
          iVar4 = in_ECX[4];
          if (sVar2 == -1) {
            iVar10 = in_ECX[1];
            *(undefined4 *)(iVar10 + iVar12) = *(undefined4 *)(iVar4 + iVar12);
            iVar10 = iVar10 + iVar12;
            *(undefined4 *)(iVar10 + 4) = *(undefined4 *)(iVar4 + 4 + iVar12);
            *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar4 + 8 + iVar12);
            *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar4 + 0xc + iVar12);
            *(undefined4 *)(iVar10 + 0x10) = *(undefined4 *)(iVar4 + 0x10 + iVar12);
            *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)(iVar4 + 0x14 + iVar12);
            *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(iVar4 + 0x18 + iVar12);
            puVar1 = (undefined4 *)(iVar4 + 0x20 + iVar12);
            *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(iVar4 + 0x1c + iVar12);
            *(undefined4 *)(iVar10 + 0x20) = *puVar1;
            *(undefined4 *)(iVar10 + 0x24) = puVar1[1];
            *(undefined4 *)(iVar10 + 0x28) = puVar1[2];
            *(undefined4 *)(iVar10 + 0x2c) = puVar1[3];
          }
          else {
            pfVar11 = (float *)(in_ECX[1] + iVar12);
            FUN_00b3e9b0(sVar2 * 0x30 + iVar4);
            fVar9 = local_24 * local_24;
            fVar5 = local_28 * *(float *)(iVar4 + 8 + iVar12) +
                    local_30 * *(float *)(iVar4 + iVar12) +
                    local_2c * *(float *)(iVar4 + 4 + iVar12);
            fVar8 = local_24 *
                    (local_2c * *(float *)(iVar4 + 8 + iVar12) -
                    *(float *)(iVar4 + 4 + iVar12) * local_28) +
                    *(float *)(iVar4 + iVar12) * (fVar9 + -0.5) + fVar5 * local_30;
            fVar7 = local_24 *
                    (*(float *)(iVar4 + iVar12) * local_28 -
                    local_30 * *(float *)(iVar4 + 8 + iVar12)) +
                    local_2c * fVar5 + *(float *)(iVar4 + 4 + iVar12) * (fVar9 + -0.5);
            fVar6 = local_24 *
                    (*(float *)(iVar4 + 4 + iVar12) * local_30 -
                    local_2c * *(float *)(iVar4 + iVar12)) +
                    local_28 * fVar5 + *(float *)(iVar4 + 8 + iVar12) * (fVar9 + -0.5);
            fVar5 = local_24 * 0.0 +
                    fVar5 * local_24 + *(float *)(iVar4 + 0xc + iVar12) * (fVar9 + -0.5);
            *pfVar11 = fVar8 + fVar8 + local_40;
            pfVar11[1] = local_3c + fVar7 + fVar7;
// ===== 00a50060 FUN_00a50060

int FUN_00a50060(void)

{
  int in_ECX;
  
  return (int)*(short *)(in_ECX + 0xe);
}



// ===== 00a53710 FUN_00a53710

void FUN_00a53710(float *param_1,int param_2,int param_3,int param_4)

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
  float *pfVar16;
  undefined4 *puVar17;
  
  fVar4 = param_1[1];
  fVar5 = *param_1;
  fVar6 = param_1[5];
  fVar7 = param_1[2];
  fVar8 = param_1[4];
  fVar9 = param_1[9];
  fVar10 = param_1[6];
  fVar11 = param_1[8];
  fVar12 = param_1[0xd];
  fVar13 = param_1[10];
  fVar14 = param_1[0xc];
  fVar15 = param_1[0xe];
  param_3 = param_3 + -1;
  pfVar16 = (float *)(param_3 * 0x10 + 8 + param_2);
  puVar17 = (undefined4 *)(param_3 * 0x10 + 0xc + param_4);
  do {
    fVar1 = pfVar16[-2];
    param_3 = param_3 + -1;
    fVar2 = pfVar16[-1];
    fVar3 = *pfVar16;
    puVar17[-3] = fVar14 + fVar3 * fVar11 + fVar1 * fVar5 + fVar2 * fVar8;
    puVar17[-2] = fVar9 * fVar3 + fVar1 * fVar4 + fVar6 * fVar2 + fVar12;
    *(float *)((param_4 - param_2) + 0x10 + (int)(pfVar16 + -4)) =
         fVar3 * fVar13 + fVar1 * fVar7 + fVar10 * fVar2 + fVar15;
    *puVar17 = 0;
    pfVar16 = pfVar16 + -4;
    puVar17 = puVar17 + -4;
  } while (-1 < param_3);
  return;
}



// ===== 00a5a9e0 FUN_00a5a9e0

void FUN_00a5a9e0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00a7a390 FUN_00a7a390

undefined4
FUN_00a7a390(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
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
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  undefined1 local_60 [16];
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20 [7];
  
  iVar4 = *param_2;
  iVar5 = *param_1;
  pfVar18 = (float *)param_1[2];
  fVar6 = *pfVar18;
  fVar7 = pfVar18[1];
  fVar8 = pfVar18[2];
  fVar9 = pfVar18[4];
  fVar10 = pfVar18[5];
  fVar11 = pfVar18[6];
  fVar12 = pfVar18[8];
  fVar13 = pfVar18[9];
  fVar14 = pfVar18[10];
  fVar15 = pfVar18[0xc];
  fVar16 = pfVar18[0xd];
  fVar17 = pfVar18[0xe];
  iVar20 = 1;
  pfVar18 = local_50 + 2;
  pfVar19 = (float *)(iVar5 + 0x38);
  do {
    fVar1 = pfVar19[-2];
    iVar20 = iVar20 + -1;
    fVar2 = pfVar19[-1];
    fVar3 = *pfVar19;
    pfVar18[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar18[-1] = fVar13 * fVar3 + fVar1 * fVar7 + fVar10 * fVar2 + fVar16;
    *pfVar18 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar18[1] = 0.0;
    pfVar18 = pfVar18 + -4;
    pfVar19 = pfVar19 + -4;
  } while (-1 < iVar20);
  pfVar18 = (float *)param_2[2];
  fVar6 = *pfVar18;
  fVar7 = pfVar18[1];
  fVar8 = pfVar18[2];
// ===== 00a9ac10 FUN_00a9ac10

void FUN_00a9ac10(undefined4 *param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  short *psVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  short local_14 [8];
  
  if (DAT_01161b04 == -1) {
    FUN_00bd90c0(*param_1,param_1[1],&DAT_00fc896c);
    psVar1 = local_14;
    pcVar6 = "TYPE_RAGDOLL_MOTOR";
    FUN_00bd9210("TYPE_RAGDOLL_MOTOR",psVar1);
    FUN_00a50050();
    FUN_00a511c0(pcVar6,psVar1);
    DAT_01161b04 = local_14[0];
  }
  FUN_00bd90c0(*param_1,param_1[1],&DAT_00fc896c);
  psVar1 = (short *)FUN_00bd9170(0);
  *psVar1 = DAT_01161b04;
  FUN_00bd90c0(*param_1,param_1[1],"isEnabled");
  puVar2 = (undefined1 *)FUN_00bd9140(0);
  *puVar2 = param_2;
  FUN_00bd90c0(*param_1,param_1[1],"initializedOffset");
  puVar3 = (undefined2 *)FUN_00bd9170(0);
  *puVar3 = param_3;
  FUN_00bd90c0(*param_1,param_1[1],"previousTargetAnglesOffset");
  puVar3 = (undefined2 *)FUN_00bd9170(0);
  *puVar3 = param_4;
  FUN_00bd90c0(*param_1,param_1[1],"targetFrameAinB");
  puVar4 = (undefined4 *)FUN_00bd91c0(0);
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = *param_5;
    param_5 = param_5 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_00bd90c0(*param_1,param_1[1],"motors");
  puVar4 = (undefined4 *)FUN_00bd9120(0);
  *puVar4 = *param_6;
  FUN_00bd90c0(*param_1,param_1[1],"motors");
  puVar4 = (undefined4 *)FUN_00bd9120(1);
  *puVar4 = param_6[1];
  FUN_00bd90c0(*param_1,param_1[1],"motors");
  puVar4 = (undefined4 *)FUN_00bd9120(2);
  *puVar4 = param_6[2];
  return;
}


// ===== 00aa1a50 FUN_00aa1a50

void FUN_00aa1a50(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_00a4cd00(param_1);
  if (*(int *)(param_2 + 8) < iVar1) {
    do {
      FUN_00a4cc80(param_1,1);
      iVar3 = 0;
      iVar1 = FUN_00a4c500();
      if (0 < iVar1) {
        do {
          iVar1 = FUN_00a4c510(iVar3);
          if (*(int *)(iVar1 + 4) != 0) {
            uVar2 = FUN_00a50040(param_2);
            FUN_00aa1a50(uVar2);
          }
          if ((*(char *)(iVar1 + 0xc) == '\x14') && (*(char *)(iVar1 + 0xd) == '\x02')) {
            *(undefined1 *)(iVar1 + 0xc) = 0x1d;
            *(undefined1 *)(iVar1 + 0xd) = 0;
          }
          iVar3 = iVar3 + 1;
          iVar1 = FUN_00a4c500();
        } while (iVar3 < iVar1);
      }
      iVar1 = FUN_00a4c2e0();
      if (iVar1 == 0) {
        return;
      }
      param_1 = FUN_00a4c2e0();
      iVar1 = FUN_00a4cd00(param_1);
    } while (*(int *)(param_2 + 8) < iVar1);
  }
  return;
}



// ===== 00aa7fc0 FUN_00aa7fc0

void FUN_00aa7fc0(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_EBP;
  code *pcVar7;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;
  int local_28;
  int iStack_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  int local_4;
  
  if (*(int *)(in_ECX + 0x84) + *(int *)(in_ECX + 0x80) != 0) {
    local_3c = CONCAT31(local_3c._1_3_,0xf);
    local_38 = param_1;
    local_34 = CONCAT22(local_34._2_2_,(undefined2)param_2);
    FUN_00ac8ce0(&local_3c);
    return;
  }
  *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
  pcVar7 = TlsGetValue_exref;
  local_10 = 0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar1 = TlsGetValue(DAT_0195b754);
  local_4 = piVar1[8];
  uVar4 = param_2 * 4 + 0x10 & 0xfffffff0;
  uVar3 = local_4 + uVar4;
  if ((uint)piVar1[0xb] < uVar3) {
    local_4 = (**(code **)(*piVar1 + 0x14))(uVar4);
  }
  else {
    piVar1[8] = uVar3;
  }
  uVar4 = param_2 | 0x80000000;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x80000000;
  local_10 = local_4;
  local_8 = uVar4;
  piVar1 = TlsGetValue(DAT_0195b754);
  local_40 = piVar1[8];
  iVar5 = param_2 * 0x20 + 0x10;
  uVar3 = local_40 + iVar5;
  if ((uint)piVar1[0xb] < uVar3) {
    local_20 = (**(code **)(*piVar1 + 0x14))(iVar5);
  }
  else {
    piVar1[8] = uVar3;
    local_20 = local_40;
  }
  iVar5 = 0;
  local_1c = param_2;
  local_c = param_2;
  local_18 = uVar4;
  local_14 = local_20;
  if (0 < (int)param_2) {
    local_40 = 0;
    do {
      piVar1 = *(int **)(param_1 + iVar5 * 4);
      if (piVar1[6] == 0) {
        iVar2 = (**(code **)(*piVar1 + 0xc))();
// ===== 00aae430 FUN_00aae430

void FUN_00aae430(void)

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



// ===== 00ab77e0 FUN_00ab77e0

void FUN_00ab77e0(int param_1)

{
  int in_ECX;
  
  if (param_1 != 0) {
    FUN_00ac1810();
    if (*(uint *)(in_ECX + 0x30) == (*(uint *)(in_ECX + 0x34) & 0x3fffffff)) {
      FUN_00a4dc60((int *)(in_ECX + 0x2c),4);
    }
    *(int *)(*(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x30) * 4) = param_1;
    *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
  }
  return;
}



// ===== 00abd3a0 FUN_00abd3a0

void FUN_00abd3a0(int *param_1,int *param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *(int *)(param_5 + 0x4c);
  *param_1 = *param_1 + 4;
  local_10 = (*(int *)*param_1 + 5) * 0x10 + param_4;
  local_8 = *(undefined4 *)*param_2;
  *param_2 = (int)((undefined4 *)*param_2 + 4);
  local_c = local_c + *(int *)(param_4 + 0xb8) * 8;
  local_4 = 1;
  FUN_00bdf7a0(&local_10,param_5,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
  return;
}



// ===== 00ae29b0 FUN_00ae29b0

undefined4 FUN_00ae29b0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xe8);
}



// ===== 00ae49e0 FUN_00ae49e0

float10 FUN_00ae49e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float *unaff_ESI;
  float10 fVar2;
  float local_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_40 = *unaff_ESI;
  local_3c = unaff_ESI[1];
  local_38 = unaff_ESI[2];
  local_34 = unaff_ESI[3];
  local_30 = unaff_ESI[4];
  local_2c = unaff_ESI[5];
  local_28 = unaff_ESI[6];
  local_24 = unaff_ESI[7];
  if (local_38 * local_38 + local_40 * local_40 + local_3c * local_3c == 0.0) {
    local_64 = 0.0;
  }
  else {
    fVar2 = (float10)_CIsqrt();
    local_64 = 1.0 / (float)fVar2;
  }
  local_40 = local_64 * local_40;
  local_3c = local_64 * local_3c;
  local_38 = local_64 * local_38;
  local_34 = local_64 * local_34;
  fVar1 = unaff_ESI[6] * unaff_ESI[2] + unaff_ESI[4] * *unaff_ESI + unaff_ESI[5] * unaff_ESI[1];
  local_30 = local_30 - fVar1 * *unaff_ESI;
  local_2c = local_2c - unaff_ESI[1] * fVar1;
  local_28 = local_28 - unaff_ESI[2] * fVar1;
  local_24 = local_24 - unaff_ESI[3] * fVar1;
  if (local_2c * local_2c + local_30 * local_30 + local_28 * local_28 == 0.0) {
    local_64 = 0.0;
  }
  else {
    fVar2 = (float10)_CIsqrt();
    local_64 = 1.0 / (float)fVar2;
  }
  fStack_14 = 0.0;
  local_30 = local_64 * local_30;
  local_2c = local_2c * local_64;
  local_28 = local_28 * local_64;
  local_24 = local_64 * local_24;
  fStack_20 = unaff_ESI[1] * unaff_ESI[6] - unaff_ESI[5] * unaff_ESI[2];
  fStack_1c = unaff_ESI[2] * unaff_ESI[4] - unaff_ESI[6] * *unaff_ESI;
  fStack_18 = unaff_ESI[5] * *unaff_ESI - unaff_ESI[1] * unaff_ESI[4];
  if (fStack_18 * fStack_18 + fStack_20 * fStack_20 + fStack_1c * fStack_1c != 0.0) {
    fVar2 = (float10)_CIsqrt();
    fStack_14 = 1.0 / (float)fVar2;
  }
  fStack_20 = fStack_14 * fStack_20;
  fStack_1c = fStack_1c * fStack_14;
  fStack_18 = fStack_18 * fStack_14;
  fStack_14 = fStack_14 * 0.0;
  FUN_00ae4580(param_2,param_3,&fStack_60);
  return (float10)(fStack_5c * fStack_60 * fStack_58);
}



// ===== 00af5a70 FUN_00af5a70

int FUN_00af5a70(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  float *pfVar3;
  code *pcVar4;
  float *pfVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  LPVOID pvVar13;
  int *piVar14;
  int iVar15;
  undefined4 uVar16;
  int iStack_134;
  float fStack_130;
  float fStack_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_fc;
  int *local_f8;
  float local_f4;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  undefined1 auStack_cc [12];
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  undefined1 local_b0 [80];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_50 [76];
  
  pvVar13 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar13 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar13 + 0xc)) {
    *puVar1 = "LtBvTree3";
    puVar1[3] = "StQueryTree";
    uVar6 = rdtsc();
    puVar1[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar13 + 4) = puVar1 + 4;
  }
  local_b4 = param_1[3];
  local_c0 = *param_1;
  local_bc = param_1[1];
  local_b8 = param_1[2];
  iVar15 = *(int *)(local_c0 + 8);
  iVar2 = *(int *)(local_bc + 8);
  local_11c = *(float *)(iVar15 + 0x44) - *(float *)(iVar15 + 0x54);
  local_118 = *(float *)(iVar15 + 0x48) - *(float *)(iVar15 + 0x58);
  local_114 = *(float *)(iVar15 + 0x4c) - *(float *)(iVar15 + 0x5c);
  fVar7 = *(float *)(local_b8 + 0x28) * *(float *)(iVar15 + 0x5c);
  local_f4 = *(float *)(local_b8 + 0x28) * *(float *)(iVar2 + 0x5c);
  local_60 = fVar7 * (*(float *)(iVar15 + 0x40) - *(float *)(iVar15 + 0x50)) +
             local_f4 * (*(float *)(iVar2 + 0x50) - *(float *)(iVar2 + 0x40));
  local_5c = (*(float *)(iVar2 + 0x54) - *(float *)(iVar2 + 0x44)) * local_f4 + local_11c * fVar7;
  local_58 = (*(float *)(iVar2 + 0x58) - *(float *)(iVar2 + 0x48)) * local_f4 + local_118 * fVar7;
  local_54 = local_f4 * *(float *)(iVar2 + 0x9c) * *(float *)(iVar2 + 0xa0) +
             *(float *)(iVar15 + 0xa0) * *(float *)(iVar15 + 0x9c) * fVar7;
// ===== 00b368b0 FUN_00b368b0

/* Source: e.cpp */

void FUN_00b368b0(int *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *in_ECX;
  uint auStack_3b8 [97];
  undefined1 *puStack_234;
  int *piStack_230;
  char *pcStack_22c;
  int local_21c;
  int local_218;
  undefined1 local_208 [516];
  
LAB_00b368d0:
  uVar4 = (uint)*param_2;
  switch(uVar4) {
  case 0:
    goto switchD_00b368e3_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
    param_2 = param_2 + 4;
    goto LAB_00b368d0;
  case 5:
    param_2 = param_2 + param_2[1] + 2;
    goto LAB_00b368d0;
  case 6:
    param_2 = param_2 + (uint)param_2[1] * 0x100 + param_2[2] + 3;
    goto LAB_00b368d0;
  case 7:
    param_2 = param_2 + (uint)CONCAT11(param_2[1],param_2[2]) * 0x100 + param_2[3] + 4;
    goto LAB_00b368d0;
  default:
    pcStack_22c = (char *)0x200;
    piStack_230 = (int *)local_208;
    puStack_234 = (undefined1 *)0xb36a6a;
    hkErrStream::ctor_dtor();
    pcStack_22c = 
    "Unknown command - This mopp data has been corrupted (check for memory trashing), or an hkMoppBvTreeShape has been pointed at invalid mopp data.\n"
    ;
    piStack_230 = (int *)0xb36a78;
    FUN_00a4a3f0();
    pcStack_22c = (char *)0x131;
    piStack_230 = (int *)0xfeab48;
    puStack_234 = local_208;
    auStack_3b8[0x60] = 0x1298fedd;
    auStack_3b8[0x5f] = 3;
    auStack_3b8[0x5e] = 0xb36a9b;
    (**(code **)(*DAT_0195b8f4 + 8))();
    pcStack_22c = (char *)0xb36aa4;
    hkBaseObject::ctor_dtor();
    goto LAB_00b368d0;
  case 9:
    if (param_1 != &local_21c) {
      local_21c = *param_1;
      local_218 = param_1[1];
      param_1 = &local_21c;
    }
    local_21c = local_21c + (uint)param_2[1];
    param_2 = param_2 + 2;
// ===== 00b3d540 FUN_00b3d540

void FUN_00b3d540(float *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float *unaff_ESI;
  uint uVar4;
  float10 fVar5;
  int local_2c [3];
  float afStack_20 [7];
  
  if (*unaff_ESI + unaff_ESI[5] + unaff_ESI[10] <= 0.0) {
    local_2c[0] = 1;
    local_2c[1] = 2;
    local_2c[2] = 0;
    uVar4 = (uint)(*unaff_ESI < unaff_ESI[5]);
    if (unaff_ESI[uVar4 * 5] < unaff_ESI[10]) {
      uVar4 = 2;
    }
    iVar1 = local_2c[uVar4];
    fVar5 = (float10)_CIsqrt();
    iVar2 = local_2c[iVar1];
    fVar3 = 0.5 / (float)fVar5;
    afStack_20[uVar4] = (float)fVar5 * 0.5;
    afStack_20[3] = fVar3 * (unaff_ESI[iVar2 + iVar1 * 4] - unaff_ESI[iVar1 + iVar2 * 4]);
    afStack_20[iVar1] = (unaff_ESI[uVar4 + iVar1 * 4] + unaff_ESI[iVar1 + uVar4 * 4]) * fVar3;
    afStack_20[iVar2] = (unaff_ESI[uVar4 + iVar2 * 4] + unaff_ESI[iVar2 + uVar4 * 4]) * fVar3;
  }
  else {
    fVar5 = (float10)_CIsqrt();
    afStack_20[2] = 0.5 / (float)fVar5;
    afStack_20[0] = afStack_20[2] * (unaff_ESI[6] - unaff_ESI[9]);
    afStack_20[1] = (unaff_ESI[8] - unaff_ESI[2]) * afStack_20[2];
    afStack_20[2] = (unaff_ESI[1] - unaff_ESI[4]) * afStack_20[2];
    afStack_20[3] = (float)fVar5 * 0.5;
  }
  *param_1 = afStack_20[0];
  param_1[1] = afStack_20[1];
  param_1[2] = afStack_20[2];
  param_1[3] = afStack_20[3];
  return;
}



// ===== 00b44870 FUN_00b44870

void FUN_00b44870(int param_1)

{
  int in_ECX;
  
  if ((int)(*(uint *)(in_ECX + 8) & 0x3fffffff) < param_1) {
    FUN_00a4dbe0();
  }
  *(int *)(in_ECX + 4) = param_1;
  return;
}



// ===== 00b44930 FUN_00b44930

void FUN_00b44930(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint extraout_ECX;
  int iVar4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 0x10);
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      if (((iVar4 != 0) && (iVar2 = *(int *)(*(int *)(param_1 + 0x14) + -4 + iVar4 * 4), iVar2 != 0)
          ) && (*(int **)(iVar2 + 0xc) != (int *)0x0)) {
        iVar3 = (**(code **)(**(int **)(iVar2 + 0xc) + 0xc))();
        if (iVar3 == 2) {
          FUN_00aba9e0(iVar2,extraout_ECX & 0xffffff00);
        }
        else if (iVar3 == 7) {
          FUN_00ae3350(iVar2,extraout_ECX & 0xffffff00);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// ===== 00b4ed10 FUN_00b4ed10

int * FUN_00b4ed10(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined **ppuVar3;
  
  piVar2 = param_1;
  iVar1 = FUN_00bdb0b0(param_1,&param_1);
  if (iVar1 == 0) {
    return param_1;
  }
  ppuVar3 = &PTR_s_Havok_3_0_0_00f2f0a0;
  do {
    iVar1 = FUN_00a4de70(piVar2,*ppuVar3);
    if (iVar1 == 0) {
      iVar1 = FUN_00a4de70(piVar2,"Havok-4.5.0-r1");
      if (iVar1 == 0) {
        piVar2 = (int *)(**(code **)(*DAT_0198694c + 0xc))();
        if ((short)piVar2[1] != 0) {
          *(short *)((int)piVar2 + 6) = *(short *)((int)piVar2 + 6) + 1;
          FUN_00bdaf60(*ppuVar3,piVar2);
          return piVar2;
        }
      }
      else {
        TlsGetValue(DAT_0195b754);
        iVar1 = FUN_00a49c70(0x14,0x13);
        *(undefined2 *)(iVar1 + 4) = 0x14;
        piVar2 = (int *)hkClassNameRegistry::ctor_dtor();
        FUN_00b4ecc0();
        (**(code **)(*piVar2 + 0x10))(ppuVar3[1]);
      }
      FUN_00bdaf60(*ppuVar3,piVar2);
      return piVar2;
    }
    ppuVar3 = ppuVar3 + 2;
  } while (*ppuVar3 != (undefined *)0x0);
  return (int *)0x0;
}



// ===== 00b63610 FUN_00b63610

void FUN_00b63610(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  undefined4 local_3e0;
  uint local_3dc;
  uint local_3d8;
  undefined4 local_3d4;
  int local_3d0;
  int local_3cc;
  int local_3c8;
  int local_3c4;
  int local_3c0;
  int local_3bc;
  int local_3b8;
  int local_3b4;
  int local_3b0;
  int local_3ac;
  int local_3a8;
  int local_3a4;
  int local_394;
  undefined4 local_390;
  undefined4 local_38c;
  undefined4 local_388;
  undefined4 local_384;
  int local_380;
  undefined4 local_37c;
  undefined4 local_378;
  undefined4 local_374;
  int local_370;
  undefined4 local_36c;
  undefined4 local_368;
  undefined4 local_364;
  int local_360;
  int local_35c;
  int local_358;
  int local_354;
  float local_350;
  float local_34c;
  undefined4 local_340;
  undefined4 local_33c;
  undefined4 local_338;
  undefined4 local_334;
  undefined4 local_330;
  undefined4 local_32c;
  undefined4 local_328;
  undefined4 local_324;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined1 local_2f4 [20];
  undefined1 local_2e0 [64];
  undefined1 auStack_2a0 [80];
  undefined1 auStack_250 [64];
  undefined1 auStack_210 [524];
  
  local_350 = 0.0;
  local_34c = 0.0;
  local_334 = 0;
  local_338 = 0;
  local_33c = 0;
  local_340 = 0;
  local_330 = 0;
  local_32c = 0;
  local_328 = 0;
  local_324 = 0;
  local_320 = 0;
// ===== 00b71980 FUN_00b71980

void FUN_00b71980(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  FUN_0060a190();
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar1 * 4) + 0x30))
                (param_1,param_2,param_3,param_4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// ===== 00b71a40 FUN_00b71a40

void FUN_00b71a40(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_0060a190();
  if (*(uint *)(in_ECX + 0xc) == (*(uint *)(in_ECX + 0x10) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(in_ECX + 8),4);
  }
  *(undefined4 *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0xc) * 4) = param_1;
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  iVar1 = *(int *)(in_ECX + 0x14);
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
                    /* WARNING: Could not recover jumptable at 0x00b71a8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// ===== 00b74618 FUN_00b74618

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b74618(undefined4 *param_1)

{
  if ((_DAT_019875cc & 1) == 0) {
    _DAT_019875cc = _DAT_019875cc | 1;
    _DAT_0198759c = 0;
    _DAT_019875a0 = 8;
    _DAT_019875a4 = 0;
    _DAT_019875a8 = L"PressKey";
    _DAT_019875ac = 3;
    _DAT_019875b0 = FUN_00b907cf();
    _DAT_019875b4 = 0;
    _DAT_019875b8 = 0;
    _DAT_019875bc = 0;
    _DAT_019875c0 = 0;
    _DAT_019875c4 = 0;
    _DAT_019875c8 = L"PressKeyEditor";
  }
  *param_1 = 1;
  return &DAT_01987598;
}



// ===== 00b7782b FUN_00b7782b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b7782b(void)

{
  if ((_DAT_01987734 & 1) == 0) {
    _DAT_01987734 = _DAT_01987734 | 1;
    FUN_00b85c71(&DAT_01987720,1);
    FUN_0098982e(&LAB_00f01357);
  }
  return &DAT_01987720;
}



// ===== 00b7aa14 FUN_00b7aa14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b7aa14(undefined4 *param_1)

{
  if ((_DAT_019880bc & 1) == 0) {
    _DAT_019880bc = _DAT_019880bc | 1;
    _DAT_01165b1c = 0;
    _DAT_01165b20 = 8;
    _DAT_01165b24 = 0;
    _DAT_01165b28 = L"TextureFileName";
    _DAT_01165b2c = 5;
    _DAT_01165b30 = FUN_00b77dea();
    _DAT_01165b34 = 0;
    _DAT_01165b38 = 0;
    _DAT_01165b3c = FUN_00b77908;
    _DAT_01165b40 = 0;
    _DAT_01165b44 = 0;
    _DAT_01165b48 = L"FilePathEditor(0)";
    _DAT_01165b4c = 8;
    _DAT_01165b50 = 1;
    _DAT_01165b54 = 0xc;
    _DAT_01165b58 = 0;
    _DAT_01165b5c = L"LeftOffset";
    _DAT_01165b60 = 3;
    _DAT_01165b64 = FUN_00b8326b();
    _DAT_01165b68 = 0;
    _DAT_01165b6c = 0;
    _DAT_01165b70 = &LAB_00b77982;
    DAT_01165b74 = 0;
    DAT_01165b78 = 0;
    DAT_01165b7c = 0;
    _DAT_01165b80 = 8;
    _DAT_01165b84 = 2;
    _DAT_01165b88 = 0x10;
    _DAT_01165b8c = 0;
    _DAT_01165b90 = L"TopOffset";
    _DAT_01165b94 = 3;
    _DAT_01165b98 = FUN_00b8326b();
    _DAT_01165b9c = 0;
    _DAT_01165ba0 = 0;
    _DAT_01165ba4 = &LAB_00b77994;
    DAT_01165ba8 = 0;
    DAT_01165bac = 0;
    DAT_01165bb0 = 0;
    _DAT_01165bb4 = 8;
    _DAT_01165bb8 = 3;
    _DAT_01165bbc = 0x14;
    _DAT_01165bc0 = 0;
    _DAT_01165bc4 = L"RightOffset";
    _DAT_01165bc8 = 3;
    _DAT_01165bcc = FUN_00b8326b();
    _DAT_01165bd0 = 0;
    _DAT_01165bd4 = 0;
    _DAT_01165bd8 = &LAB_00b779a6;
    DAT_01165bdc = 0;
    DAT_01165be0 = 0;
    DAT_01165be4 = 0;
    _DAT_01165be8 = 8;
    _DAT_01165bec = 4;
    _DAT_01165bf0 = 0x18;
    _DAT_01165bf4 = 0;
    _DAT_01165bf8 = L"BottomOffset";
    _DAT_01165bfc = 3;
    _DAT_01165c00 = FUN_00b8326b();
    _DAT_01165c04 = 0;
    _DAT_01165c08 = 0;
    _DAT_01165c0c = &LAB_00b779b8;
    DAT_01165c10 = 0;
    DAT_01165c14 = 0;
    DAT_01165c18 = 0;
    _DAT_01165c1c = 8;
    _DAT_01165c20 = 5;
    _DAT_01165c24 = 0x20;
    _DAT_01165c28 = 0;
    _DAT_01165c2c = L"NoCenter";
    _DAT_01165c30 = 1;
    _DAT_01165c34 = FUN_00b77e26();
    _DAT_01165c38 = 0;
// ===== 00b7c860 FUN_00b7c860

void FUN_00b7c860(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b7b560();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00b7fd3b FUN_00b7fd3b

void FUN_00b7fd3b(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x28);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b81239 FUN_00b81239

undefined4 FUN_00b81239(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b91e74(param_2);
  }
  return uVar2;
}



// ===== 00b81786 FUN_00b81786

undefined4 FUN_00b81786(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if ((iVar1 != 0) && ((*(ushort *)(iVar1 + 0xec) & 0x2000) != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 00b81a8c FUN_00b81a8c

undefined4 FUN_00b81a8c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b75b31(param_1,DAT_01987224);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    FUN_00b75505(iVar1,&param_1);
    uVar2 = FUN_00b777c9(param_2);
  }
  return uVar2;
}



// ===== 00b830aa FUN_00b830aa

undefined4 FUN_00b830aa(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = FUN_00b82c76();
  return uVar1;
}



// ===== 00b85c1a FUN_00b85c1a

int FUN_00b85c1a(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = DAT_01988684;
  if (DAT_01988684 != 0) {
    FUN_00b85b13();
  }
  DAT_01988684 = FUN_00b75ba6(param_1);
  if (DAT_019872a4 != (int *)0x0) {
    (**(code **)(*DAT_019872a4 + 0x10))(DAT_019872a4,DAT_01988684);
  }
  return iVar1;
}



// ===== 00b87c80 FUN_00b87c80

void FUN_00b87c80(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(*param_1 + 4))(param_1,param_2,param_3,param_4,param_5);
  return;
}



// ===== 00b8aaf6 FUN_00b8aaf6

void FUN_00b8aaf6(void)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = in_ECX;
  if ((*(byte *)(in_ECX + 0xe) & 1) != 0) {
    FUN_00b8163b(*in_ECX,&local_8);
    FUN_00b8aacd(local_8);
  }
  if ((*(byte *)(in_ECX + 0xe) & 2) != 0) {
    FUN_00b81065(*in_ECX,&local_c);
    if (local_c != (undefined4 *)0x0) {
      iVar1 = FUN_00b75b31(local_c,DAT_01987200);
      if (iVar1 != 0) {
        FUN_00b8163b(local_c,&local_8);
        FUN_00b8aacd(local_8);
      }
    }
  }
  return;
}



// ===== 00b8cc9a FUN_00b8cc9a

void FUN_00b8cc9a(undefined4 param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  int *piVar1;
  wchar_t *local_c;
  wchar_t *local_8;
  
  piVar1 = param_4;
  *param_4 = -1;
  *param_5 = -1;
  param_4 = (int *)0xffffffff;
  local_8 = L"Normal";
  local_c = L"EndNormal";
  if (param_3 == 0) {
    if (param_2 == 0) {
      FUN_00b816c7(param_1,L"NormalDisable",&param_4);
      if (-1 < (int)param_4) {
        local_8 = L"NormalDisable";
        local_c = L"EndNormalDisable";
      }
    }
  }
  else {
    local_8 = L"Focus";
    local_c = L"EndFocus";
    if (param_2 == 0) {
      FUN_00b816c7(param_1,L"FocusDisable",&param_4);
      if (-1 < (int)param_4) {
        local_8 = L"FocusDisable";
        local_c = L"EndFocusDisable";
      }
    }
  }
  FUN_00b816c7(param_1,local_8,piVar1);
  FUN_00b816c7(param_1,local_c,param_5);
  if ((*piVar1 < 0) || (*param_5 < 0)) {
    FUN_00b816c7(param_1,L"Normal",piVar1);
    FUN_00b816c7(param_1,L"EndNormal",param_5);
  }
  return;
}



// ===== 00b8dbb9 FUN_00b8dbb9

void FUN_00b8dbb9(void)

{
  undefined4 *in_ECX;
  
  FUN_00b81704(*in_ECX,1);
  return;
}



// ===== 00b99f16 FUN_00b99f16

void FUN_00b99f16(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  FUN_00b99c19(param_2);
  return;
}



// ===== 00b9d26a FUN_00b9d26a

int FUN_00b9d26a(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xbc) != 0) {
    iVar1 = FUN_00b9c483(in_ECX + 4);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = *(int *)(in_ECX + 0xc0);
    if (iVar1 != 0) {
      FUN_00b9b743();
      FUN_00427720(iVar1);
    }
    *(undefined4 *)(in_ECX + 0xc0) = 0;
    *(undefined4 *)(in_ECX + 0xbc) = 0;
    *(undefined4 *)(in_ECX + 0x98) = *(undefined4 *)(in_ECX + 200);
    FUN_00b9c9d4(1);
  }
  return 0;
}



// ===== 00ba0ddb FUN_00ba0ddb

int FUN_00ba0ddb(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int in_ECX;
  
  iVar1 = FUN_00ba0b2f(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_00ba0a0c(param_1);
    puVar3 = (undefined4 *)FUN_00427700(0x10);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
    }
    if (puVar3 == (undefined4 *)0x0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      *puVar3 = 0;
      iVar2 = FUN_00b75bf5(puVar3,param_1);
      if (iVar2 < 0) {
        FUN_00ba09c0();
        FUN_00427720(puVar3);
      }
      else {
        puVar3[1] = param_2;
        (**(code **)*param_2)(param_2);
        puVar3[3] = 0;
        puVar3[2] = 0;
        for (piVar4 = (int *)(in_ECX + iVar1 * 4); *piVar4 != 0; piVar4 = (int *)(*piVar4 + 0xc)) {
        }
        *piVar4 = (int)puVar3;
        iVar2 = 0;
      }
    }
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}



// ===== 00ba2be9 FUN_00ba2be9

undefined4 FUN_00ba2be9(float *param_1)

{
  undefined4 uVar1;
  float *in_ECX;
  
  if ((*param_1 == *in_ECX) && (param_1[1] == in_ECX[1])) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00ba38bf FUN_00ba38bf

int FUN_00ba38bf(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    in_ECX[0x2d] = 0;
    return 0;
  }
  if (param_1 == 1) {
    if (in_ECX[0x2d] == 1) {
      return 0;
    }
    iVar1 = in_ECX[0x21];
    uVar2 = in_ECX[0x22];
  }
  else {
    if (param_1 != 2) {
      return -0x7fff0001;
    }
    if (in_ECX[0x2d] == 2) {
      return 0;
    }
    iVar1 = in_ECX[0x23];
    uVar2 = in_ECX[0x24];
  }
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*(int *)*in_ECX + 0x38))((int *)*in_ECX,iVar1);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = (**(code **)(*(int *)*in_ECX + 0x3c))((int *)*in_ECX,uVar2);
    if (iVar1 < 0) {
      return iVar1;
    }
    in_ECX[0x2d] = param_1;
  }
  return 0;
}



// ===== 00ba3a6d FUN_00ba3a6d

int FUN_00ba3a6d(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined2 local_34;
  undefined2 local_32;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined2 local_24;
  undefined2 local_22;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined2 local_14;
  undefined2 local_12;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  int local_c;
  undefined4 *local_8;
  
  piVar1 = param_1;
  FUN_00ba3794();
  *in_ECX = param_1;
  (**(code **)*param_1)(param_1);
  iVar2 = (**(code **)(*param_1 + 8))(param_1);
  if (iVar2 == 0) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    in_ECX[0x36] = DAT_01165eec;
    local_1c = 0;
    local_1a = 0;
    local_18 = 1;
    local_17 = 0;
    local_16 = 0;
    local_15 = 0;
    local_14 = 0xff;
    local_12 = 0;
    local_10 = 0x11;
    local_f = 0;
    local_e = 0;
    local_d = 0;
    iVar2 = (**(code **)(*param_1 + 0x50))(param_1,&local_1c,in_ECX + 0x21);
    if ((-1 < iVar2) && (iVar2 = FUN_00ba3a25(&DAT_00ff2b98,in_ECX + 0x22), -1 < iVar2)) {
      local_34 = 0;
      local_32 = 0;
      local_30 = 1;
      local_2f = 0;
      local_2e = 0;
      local_2d = 0;
      local_2c = 0;
      local_2a = 8;
      local_28 = 1;
      local_27 = 0;
      local_26 = 5;
      local_25 = 0;
      local_24 = 0xff;
      local_22 = 0;
      local_20 = 0x11;
      local_1f = 0;
// ===== 00ba4d16 FUN_00ba4d16

undefined4 FUN_00ba4d16(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  return uVar1;
}



// ===== 00ba5f28 FUN_00ba5f28

undefined4 FUN_00ba5f28(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00ba529d(param_2);
  }
  return uVar1;
}



// ===== 00ba7e71 FUN_00ba7e71

void FUN_00ba7e71(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (*(int **)(iVar1 + 4) == param_1) {
      *(int *)(iVar1 + 4) = param_1[5];
    }
    if (param_1[5] != 0) {
      *(int *)(param_1[5] + 0x10) = param_1[4];
    }
    if (param_1[4] != 0) {
      *(int *)(param_1[4] + 0x14) = param_1[5];
    }
  }
  return;
}



// ===== 00baab0f FUN_00baab0f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00baab0f(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            int param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = FUN_00ba42e7(param_1);
  if ((iVar2 != 0) && (param_6 != 0)) {
    if (param_2 == 0) {
      return 0;
    }
    local_14 = FUN_009899c0();
    local_10 = FUN_009899c0();
    local_c = FUN_009899c0();
    local_8 = FUN_009899c0();
    iVar1 = *(int *)(iVar2 + 0xc0);
    if (iVar1 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
      uVar3 = FUN_00ba42d8();
      *(undefined4 *)(iVar1 + 0x10) = uVar3;
      if ((param_4 & 0x3f0000) == 0) {
        param_4 = param_4 | _DAT_01165f08;
      }
      uVar3 = FUN_00baa3e6(iVar2,param_2,param_3,param_4,param_5,&local_14,param_7);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
      return uVar3;
    }
  }
  return 0x80070057;
}



// ===== 00bab604 FUN_00bab604

undefined4 FUN_00bab604(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x60) = param_1;
  return 0;
}



// ===== 00bac1ba FUN_00bac1ba

void FUN_00bac1ba(int param_1,undefined4 param_2)

{
  if (*(code **)(param_1 + 0x44) != (code *)0x0) {
    (**(code **)(param_1 + 0x44))(param_1,param_2);
  }
  return;
}



// ===== 00baf474 FUN_00baf474

void FUN_00baf474(byte param_1)

{
  int in_ECX;
  
  FUN_00bb3068(*(undefined4 *)(in_ECX + 4));
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00bb07fa FUN_00bb07fa

void * FUN_00bb07fa(int param_1)

{
  void *_Dst;
  size_t _Size;
  
  if (param_1 == 2) {
    _Size = 0x40;
  }
  else {
    if (param_1 != 1) {
      return (void *)0x0;
    }
    _Size = 0x19c;
  }
  _Dst = (void *)FUN_00427700(_Size);
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,_Size);
  }
  return _Dst;
}



// ===== 00bb220c FUN_00bb220c

undefined4 FUN_00bb220c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = 0;
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    uVar1 = 0x80000006;
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x30);
    for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *puVar3;
      puVar3 = puVar3 + 1;
      param_2 = param_2 + 1;
    }
  }
  return uVar1;
}



// ===== 00bb2f92 FUN_00bb2f92

undefined4 FUN_00bb2f92(void)

{
  return 0;
}



// ===== 00bb3dd0 FUN_00bb3dd0

void FUN_00bb3dd0(int param_1,int param_2,undefined4 param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_00bb3db0(param_1,param_2,param_3);
    FUN_00bb3cb2(param_1,param_2,0x3fdd1758e0000000);
  }
  return;
}



// ===== 00bb49d0 FUN_00bb49d0

uint FUN_00bb49d0(int param_1,uint param_2)

{
  short *psVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  
  psVar1 = *(short **)(param_1 + 0x138);
  if (*psVar1 == 0) {
    if ((0xff < param_2) ||
       (param_2 = (uint)*(byte *)((int)psVar1 + param_2 + 6),
       (int)*(short *)(param_1 + 0x166) <= (int)param_2)) {
      param_2 = 0;
    }
  }
  else {
    psVar2 = psVar1 + 7;
    while ((int)(uint)CONCAT11((char)*psVar2,*(undefined1 *)((int)psVar2 + 1)) < (int)param_2) {
      psVar2 = psVar2 + 1;
    }
    iVar3 = (int)psVar2 - (int)(psVar1 + 7) >> 1;
    uVar4 = (uint)*(byte *)(psVar1 + 3) << 7 | (uint)(*(byte *)((int)psVar1 + 7) >> 1);
    uVar7 = (uint)CONCAT11((char)psVar1[uVar4 + iVar3 + 8],
                           *(undefined1 *)((int)(psVar1 + uVar4 + iVar3 + 8) + 1));
    if ((param_2 == 0xffff) || ((int)param_2 < (int)uVar7)) {
      param_2 = 0;
    }
    else {
      psVar2 = psVar1 + uVar4 * 3 + iVar3 + 8;
      uVar5 = (uint)CONCAT11((char)*psVar2,*(undefined1 *)((int)psVar2 + 1));
      uVar4 = (int)(short)((ushort)*(byte *)(psVar1 + uVar4 * 2 + iVar3 + 8) << 8) |
              (uint)*(byte *)((int)(psVar1 + uVar4 * 2 + iVar3 + 8) + 1);
      if (uVar5 == 0) {
        param_2 = uVar4 + param_2;
      }
      else {
        puVar6 = (undefined1 *)(uVar5 + (param_2 - uVar7) * 2 + (int)psVar2);
        param_2 = (uint)CONCAT11(*puVar6,puVar6[1]);
        if (param_2 != 0) {
          param_2 = param_2 + uVar4;
        }
      }
    }
    param_2 = param_2 & 0x8000ffff;
    if ((int)param_2 < 0) {
      param_2 = (param_2 - 1 | 0xffff0000) + 1;
    }
  }
  return param_2;
}



// ===== 00bb4cf2 FUN_00bb4cf2

int FUN_00bb4cf2(int *param_1,int param_2,uint *param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int local_c;
  uint local_8;
  
  *param_3 = 0;
  local_8 = 0;
  local_c = 0;
  puVar1 = (undefined1 *)(param_1[4] + param_2 * 4);
  uVar7 = CONCAT11(*puVar1,puVar1[1]);
  uVar8 = CONCAT11(puVar1[2],puVar1[3]);
  uVar2 = puVar1[4];
  uVar3 = puVar1[5];
  uVar4 = puVar1[6];
  uVar5 = puVar1[7];
  puVar12 = DAT_019897f0;
  if (DAT_019897f0 == (undefined4 *)&DAT_019897f8) {
LAB_00bb4d7c:
    puVar12 = (undefined4 *)0x0;
    if (param_1[0x49] == 0) {
      return 0;
    }
    local_8 = param_1[0x48];
    if (local_8 == 0) {
      local_8 = 0x4000;
    }
    if (local_c + local_8 < 0x8001) {
LAB_00bb4e0c:
      puVar12 = (undefined4 *)FUN_00427700(0x18);
      if (puVar12 == (undefined4 *)0x0) {
        return 0;
      }
      iVar10 = FUN_00427700(local_8);
      puVar12[5] = iVar10;
      if (iVar10 != 0) {
        iVar10 = *param_1;
        *(undefined2 *)((int)puVar12 + 0xe) = 0;
        puVar12[2] = iVar10;
        *(ushort *)(puVar12 + 3) = uVar7;
        *(undefined2 *)(puVar12 + 4) = (undefined2)local_8;
        FUN_00bb3e7b(puVar12);
        goto LAB_00bb4e52;
      }
    }
    else {
      do {
        puVar9 = DAT_019897fc;
        FUN_00bb3ea0(DAT_019897fc);
        uVar6 = *(ushort *)(puVar9 + 4);
        local_c = local_c - (uint)uVar6;
        if ((puVar12 == (undefined4 *)0x0) && (local_8 <= uVar6)) {
          puVar9[2] = *param_1;
          *(ushort *)(puVar9 + 3) = uVar7;
          *(ushort *)((int)puVar9 + 0xe) = uVar6;
          FUN_00bb3e7b(puVar9);
          puVar12 = puVar9;
        }
        else {
          FUN_00427720(puVar9[5]);
          FUN_00427720(puVar9);
        }
      } while (0x8000 < local_c + local_8);
      if (puVar12 == (undefined4 *)0x0) goto LAB_00bb4e0c;
LAB_00bb4e52:
      iVar10 = FUN_00bb419d(*param_1 + 0x14,(uint)uVar7 * 0x1000 + param_1[2],0x1000,param_1[0x49]);
// ===== 00bba984 FUN_00bba984

void FUN_00bba984(int *param_1)

{
  short *psVar1;
  short *psVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int unaff_ESI;
  int local_10;
  int local_c;
  
  local_10 = ((int *)param_1[2])[3];
  local_c = -1;
  iVar8 = *(int *)param_1[2];
  iVar7 = 0;
  iVar4 = *param_1;
  *(undefined4 *)(unaff_ESI + 0x1448) = 0;
  *(undefined4 *)(unaff_ESI + 0x144c) = 0x23d;
  if (0 < local_10) {
    do {
      if (*(short *)(iVar4 + iVar7 * 4) == 0) {
        *(undefined2 *)(iVar4 + 2 + iVar7 * 4) = 0;
      }
      else {
        *(int *)(unaff_ESI + 0x1448) = *(int *)(unaff_ESI + 0x1448) + 1;
        *(int *)(unaff_ESI + 0xb54 + *(int *)(unaff_ESI + 0x1448) * 4) = iVar7;
        *(undefined1 *)(iVar7 + 0x1450 + unaff_ESI) = 0;
        local_c = iVar7;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_10);
  }
  while (*(int *)(unaff_ESI + 0x1448) < 2) {
    if (local_c < 2) {
      iVar7 = local_c + 1;
      local_c = iVar7;
    }
    else {
      iVar7 = 0;
    }
    *(int *)(unaff_ESI + 0x1448) = *(int *)(unaff_ESI + 0x1448) + 1;
    *(int *)(unaff_ESI + 0xb54 + *(int *)(unaff_ESI + 0x1448) * 4) = iVar7;
    *(undefined2 *)(iVar7 * 4 + iVar4) = 1;
    *(undefined1 *)(unaff_ESI + 0x1450 + iVar7) = 0;
    *(int *)(unaff_ESI + 0x16a0) = *(int *)(unaff_ESI + 0x16a0) + -1;
    if (iVar8 != 0) {
      *(int *)(unaff_ESI + 0x16a4) =
           *(int *)(unaff_ESI + 0x16a4) - (uint)*(ushort *)(iVar7 * 4 + 2 + iVar8);
    }
  }
  param_1[1] = local_c;
  for (iVar8 = *(int *)(unaff_ESI + 0x1448) / 2; 0 < iVar8; iVar8 = iVar8 + -1) {
    FUN_00bb989a(iVar8);
  }
  do {
    uVar5 = *(undefined4 *)(unaff_ESI + 0xb54 + *(int *)(unaff_ESI + 0x1448) * 4);
    iVar8 = *(int *)(unaff_ESI + 0xb58);
    *(int *)(unaff_ESI + 0x1448) = *(int *)(unaff_ESI + 0x1448) + -1;
    *(undefined4 *)(unaff_ESI + 0xb58) = uVar5;
    FUN_00bb989a(1);
    *(int *)(unaff_ESI + 0x144c) = *(int *)(unaff_ESI + 0x144c) + -1;
    iVar7 = *(int *)(unaff_ESI + 0xb58);
    *(int *)(unaff_ESI + 0xb54 + *(int *)(unaff_ESI + 0x144c) * 4) = iVar8;
    *(int *)(unaff_ESI + 0x144c) = *(int *)(unaff_ESI + 0x144c) + -1;
    *(int *)(unaff_ESI + 0xb54 + *(int *)(unaff_ESI + 0x144c) * 4) = iVar7;
    psVar1 = (short *)(iVar4 + iVar7 * 4);
    psVar2 = (short *)(iVar4 + iVar8 * 4);
    *(short *)(iVar4 + local_10 * 4) = *psVar1 + *psVar2;
    bVar3 = *(byte *)(unaff_ESI + 0x1450 + iVar8);
    bVar6 = *(byte *)(unaff_ESI + 0x1450 + iVar7);
    if (bVar6 <= bVar3) {
      bVar6 = bVar3;
    }
    *(byte *)(unaff_ESI + 0x1450 + local_10) = bVar6 + 1;
    psVar1[1] = (short)local_10;
// ===== 00bc0b00 FUN_00bc0b00

void FUN_00bc0b00(int *param_1,uint *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_005d6c10(param_2);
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



// ===== 00bc15e0 FUN_00bc15e0

void FUN_00bc15e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_00bc12a0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// ===== 00bc67a0 FUN_00bc67a0

void FUN_00bc67a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00bc9840 FUN_00bc9840

undefined4 FUN_00bc9840(double param_1)

{
  char cVar1;
  float *in_ECX;
  double dVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  dVar2 = param_1 - *(double *)(in_ECX + 0x36);
  if ((double)*in_ECX < dVar2) {
    local_20 = in_ECX[0x14];
    local_1c = in_ECX[0x15];
    local_18 = in_ECX[0x16];
    local_14 = in_ECX[0x17];
    local_30 = 0x3d4ccccd;
    local_2c = 0x3d4ccccd;
    local_28 = 0x3d4ccccd;
    local_24 = 0x3d4ccccd;
    cVar1 = FUN_00bbb800(&local_20,&local_30);
    if (cVar1 == '\0') {
      return 1;
    }
  }
  if (((dVar2 <= (double)in_ECX[3]) || (1.0 <= param_1 - *(double *)(in_ECX + 0x38))) &&
     (dVar2 <= 5.0)) {
    return 0;
  }
  *(double *)(in_ECX + 0x36) = param_1;
  return 1;
}



// ===== 00bca9d0 FUN_00bca9d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bca9d0(double param_1,double param_2,undefined4 *param_3,float param_4,char param_5,
                 float param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  double dVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int in_ECX;
  bool bVar13;
  float10 fVar14;
  float fVar15;
  float local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_28 = (float)(param_2 - param_1);
  if (local_28 < 0.0) {
    local_28 = 0.0;
  }
  if (param_6 != 0.0) {
    iVar7 = *(int *)(in_ECX + 0xa0);
    *(float *)(*(int *)(in_ECX + 0x90) + iVar7 * 4) = local_28;
    uVar12 = iVar7 + 1;
    *(uint *)(in_ECX + 0xa0) = -(uint)(uVar12 != *(uint *)(in_ECX + 0x94)) & uVar12;
  }
  puVar1 = (undefined4 *)(in_ECX + 0xc0);
  if (param_2 < (double)*(float *)(in_ECX + 0xe8) + *(double *)(in_ECX + 0xd0)) {
    FUN_007d1eb0(in_ECX + 0xb0,puVar1,
                 (float)(param_2 - *(double *)(in_ECX + 0xd0)) / *(float *)(in_ECX + 0xe8));
  }
  else {
    local_20 = *puVar1;
    local_1c = *(undefined4 *)(in_ECX + 0xc4);
    local_18 = *(undefined4 *)(in_ECX + 200);
    local_14 = *(undefined4 *)(in_ECX + 0xcc);
  }
  *(undefined4 *)(in_ECX + 0xb0) = local_20;
  *(undefined4 *)(in_ECX + 0xb4) = local_1c;
  *(undefined4 *)(in_ECX + 0xb8) = local_18;
  *(undefined4 *)(in_ECX + 0xbc) = local_14;
  dVar6 = *(double *)(in_ECX + 0xd0);
  *(double *)(in_ECX + 0xd0) = param_2;
  if ((_DAT_0195a2a0 & 1) == 0) {
    _DAT_0195a2a0 = _DAT_0195a2a0 | 1;
    DAT_0195a290 = 0;
    DAT_0195a294 = 0;
    DAT_0195a298 = 0;
    DAT_0195a29c = 0;
  }
  uVar11 = DAT_0195a29c;
  uVar10 = DAT_0195a298;
  uVar9 = DAT_0195a294;
  uVar8 = DAT_0195a290;
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x50);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x54);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x5c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x60);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 100);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(in_ECX + 0x68);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(in_ECX + 0x6c);
  *(undefined8 *)(in_ECX + 0x38) = *(undefined8 *)(in_ECX + 0x78);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(in_ECX + 0x70);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(in_ECX + 0x80);
  iVar7 = *(int *)(in_ECX + 0xf0);
  *(int *)(in_ECX + 0xf0) = iVar7 + 1;
// ===== 00bcc490 FUN_00bcc490

undefined4 FUN_00bcc490(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x34))(*(int **)(in_ECX + 4));
  return uVar1;
}



// ===== 00bd7070 FUN_00bd7070

void FUN_00bd7070(undefined4 *param_1,ushort *param_2)

{
  undefined4 uVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  bool bVar5;
  
  puVar2 = param_2;
  puVar4 = *(undefined4 **)(in_ECX + 4);
  bVar5 = true;
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar3 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar3;
      bVar5 = *param_2 < *(ushort *)(puVar4 + 3);
      if (bVar5) {
        puVar3 = (undefined4 *)*puVar4;
      }
      else {
        puVar3 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  param_2 = (ushort *)puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar4,puVar2);
      uVar1 = *puVar4;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    FUN_00bd5d50();
  }
  if (*(ushort *)((int)param_2 + 0xc) < *puVar2) {
    puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar5,puVar4,puVar2);
    *param_1 = *puVar4;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// ===== 00bd9350 FUN_00bd9350

void FUN_00bd9350(uint param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  int *in_ECX;
  int iVar3;
  
  iVar3 = (int)(param_1 + 0x1f) >> 5;
  if (param_1 == 0) {
    if (*in_ECX != 0) {
      if ((in_ECX[2] & 0x80000000U) == 0) {
        TlsGetValue(DAT_0195b754);
        FUN_00a49ce0(*in_ECX,in_ECX[1] * 4,0x15);
      }
      in_ECX[1] = 0;
      in_ECX[2] = 0;
      *in_ECX = 0;
      return;
    }
  }
  else if (*in_ECX == 0) {
    TlsGetValue(DAT_0195b754);
    iVar1 = FUN_00a49c70(iVar3 * 4,0x15);
    *in_ECX = iVar1;
    iVar1 = 0;
    in_ECX[1] = iVar3;
    if (0 < iVar3) {
      do {
        *(uint *)(*in_ECX + iVar1 * 4) = -(uint)(param_2 != 0);
        iVar1 = iVar1 + 1;
      } while (iVar1 < in_ECX[1]);
      in_ECX[1] = iVar3;
      in_ECX[2] = param_1;
      return;
    }
  }
  else if (in_ECX[1] < iVar3) {
    TlsGetValue(DAT_0195b754);
    pvVar2 = (void *)FUN_00a49c70(iVar3 * 4,0x15);
    memcpy(pvVar2,(void *)*in_ECX,in_ECX[1] * 4);
    if ((*in_ECX != 0) && ((in_ECX[2] & 0x80000000U) == 0)) {
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(*in_ECX,in_ECX[1] * 4,0x15);
    }
    *in_ECX = (int)pvVar2;
    FUN_00bd9310(param_2);
    iVar1 = in_ECX[1];
    if (iVar1 < iVar3) {
      do {
        *(uint *)(*in_ECX + iVar1 * 4) = -(uint)(param_2 != 0);
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar3);
      in_ECX[1] = iVar3;
      in_ECX[2] = param_1;
      return;
    }
  }
  else {
    if (in_ECX[1] <= iVar3) {
      if ((int)(in_ECX[2] & 0x7fffffffU) < (int)param_1) {
        FUN_00bd9310(param_2);
      }
      in_ECX[2] = in_ECX[2] & 0x80000000U | param_1;
      return;
    }
    TlsGetValue(DAT_0195b754);
    pvVar2 = (void *)FUN_00a49c70(iVar3 * 4,0x15);
    memcpy(pvVar2,(void *)*in_ECX,iVar3 * 4);
    if ((*in_ECX != 0) && ((in_ECX[2] & 0x80000000U) == 0)) {
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(*in_ECX,in_ECX[1] * 4,0x15);
    }
    *in_ECX = (int)pvVar2;
  }
  in_ECX[1] = iVar3;
  in_ECX[2] = param_1;
  return;
}
// ===== 00bdb7f0 FUN_00bdb7f0

void FUN_00bdb7f0(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtRayCastSimpl";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(undefined4 **)(in_ECX + 4) = param_2;
  *(undefined4 *)(in_ECX + 0xc) = param_4;
  if (param_3 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_3 + 0x14;
  }
  *(int *)(in_ECX + 8) = iVar4;
  if (*(char *)(param_2 + 8) == '\0') {
    *(undefined4 *)(in_ECX + 0x34) = 0;
  }
  else if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0x34) = 0;
  }
  else {
    *(int *)(in_ECX + 0x34) = param_3 + 0x10;
  }
  local_30 = *param_2;
  local_2c = param_2[1];
  local_1c = param_2 + 4;
  local_28 = param_2[2];
  local_24 = param_2[3];
  local_20 = 1;
  local_18 = 0x10;
  local_14 = 0;
  (**(code **)(*param_1 + 0x40))(&local_30);
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}



// ===== 00bde420 FUN_00bde420

void FUN_00bde420(int param_1,float param_2,int *param_3,int param_4)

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
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int in_EAX;
  int iVar23;
  int in_ECX;
  float *pfVar24;
  float *pfVar25;
  float local_74;
  float local_70;
  float local_6c;
  int local_68;
  
  local_74 = 0.0;
  local_6c = 0.0;
  local_68 = 0;
  if (0 < param_1) {
    pfVar24 = (float *)(in_ECX + 0x14);
    pfVar25 = (float *)(in_EAX + 4);
    while( true ) {
      fVar2 = pfVar24[-1];
      fVar3 = pfVar24[-1];
      iVar1 = param_3[1] + param_4;
      iVar23 = *param_3 + param_4;
      fVar4 = *pfVar24;
      fVar5 = *pfVar24;
      fVar6 = pfVar24[1];
      fVar7 = pfVar24[1];
      fVar8 = pfVar24[3];
      fVar9 = pfVar24[3];
      fVar10 = pfVar24[4];
      fVar11 = pfVar24[4];
      fVar12 = pfVar24[5];
      fVar13 = pfVar24[5];
      fVar14 = *(float *)(iVar23 + 0x30);
      fVar15 = *(float *)(iVar23 + 0x34);
      fVar16 = *(float *)(iVar23 + 0x38);
      fVar17 = *(float *)(iVar1 + 0x30);
      fVar18 = *(float *)(iVar1 + 0x34);
      fVar19 = *(float *)(iVar1 + 0x38);
      fVar20 = *(float *)(iVar23 + 0x3c);
      fVar21 = *(float *)(iVar1 + 0x3c);
      local_70 = 0.0;
      if (local_68 < param_1 + -1) {
        fVar22 = *(float *)(iVar1 + 0x3c);
        local_70 = (*(float *)(iVar1 + 0x34) * pfVar24[0xc] * pfVar24[4] -
                   pfVar24[8] * pfVar24[-4] * fVar22) +
                   (*(float *)(iVar1 + 0x30) * pfVar24[0xb] * pfVar24[3] -
                   fVar22 * pfVar24[7] * pfVar24[-5]) +
                   (*(float *)(iVar1 + 0x38) * pfVar24[5] * pfVar24[0xd] -
                   fVar22 * pfVar24[9] * pfVar24[-3]);
      }
      pfVar25[-1] = local_74;
      *pfVar25 = (fVar18 * fVar10 * fVar11 + fVar15 * fVar4 * fVar5 +
                  fVar17 * fVar8 * fVar9 + fVar14 * fVar2 * fVar3 +
                  fVar19 * fVar12 * fVar13 + fVar16 * fVar6 * fVar7 + fVar20 + fVar21 +
                  1.1920929e-07 + param_2) - local_6c * local_74;
// ===== 00bdea10 FUN_00bdea10

float10 FUN_00bdea10(int param_1,int param_2)

{
  float *in_ECX;
  
  return (float10)(*(float *)(param_2 + 0x34) * in_ECX[5] * in_ECX[5] +
                   *(float *)(param_1 + 0x34) * in_ECX[1] * in_ECX[1] +
                   *(float *)(param_2 + 0x30) * in_ECX[4] * in_ECX[4] +
                   *(float *)(param_1 + 0x30) * *in_ECX * *in_ECX +
                   *(float *)(param_2 + 0x38) * in_ECX[6] * in_ECX[6] +
                   *(float *)(param_1 + 0x38) * in_ECX[2] * in_ECX[2] + 1.1920929e-07);
}



// ===== 00be1e80 FUN_00be1e80

void FUN_00be1e80(int param_1,int param_2)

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
  float *pfVar14;
  int iVar15;
  int unaff_ESI;
  int unaff_EDI;
  
  pfVar13 = *(float **)(unaff_ESI + 0x38);
  fVar1 = *pfVar13;
  iVar15 = 3;
  fVar2 = pfVar13[1];
  fVar3 = pfVar13[2];
  fVar4 = pfVar13[4];
  fVar5 = pfVar13[5];
  fVar6 = pfVar13[6];
  fVar7 = pfVar13[8];
  fVar8 = pfVar13[9];
  fVar9 = pfVar13[10];
  pfVar13 = (float *)(param_1 + 0x38);
  pfVar14 = (float *)(unaff_EDI + 0x48);
  do {
    fVar10 = pfVar14[-2];
    iVar15 = iVar15 + -1;
    fVar11 = pfVar14[-1];
    fVar12 = *pfVar14;
    pfVar13[-2] = fVar10 * fVar1 + fVar11 * fVar4 + fVar12 * fVar7;
    pfVar13[-1] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *pfVar13 = fVar10 * fVar3 + fVar6 * fVar11 + fVar9 * fVar12;
    pfVar13[1] = 0.0;
    pfVar13 = pfVar13 + -4;
    pfVar14 = pfVar14 + -4;
  } while (-1 < iVar15);
  pfVar13 = *(float **)(unaff_ESI + 0x3c);
  fVar1 = *pfVar13;
  iVar15 = 3;
  fVar2 = pfVar13[1];
  fVar3 = pfVar13[2];
  fVar4 = pfVar13[4];
  fVar5 = pfVar13[5];
  fVar6 = pfVar13[6];
  fVar7 = pfVar13[8];
  fVar8 = pfVar13[9];
  fVar9 = pfVar13[10];
  pfVar13 = (float *)(param_2 + 0x38);
  pfVar14 = (float *)(unaff_EDI + 0x78);
  while( true ) {
    fVar10 = pfVar14[-2];
    iVar15 = iVar15 + -1;
    fVar11 = pfVar14[-1];
    fVar12 = *pfVar14;
    pfVar13[-2] = fVar10 * fVar1 + fVar11 * fVar4 + fVar12 * fVar7;
    pfVar13[-1] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *pfVar13 = fVar10 * fVar3 + fVar6 * fVar11 + fVar9 * fVar12;
    pfVar13[1] = 0.0;
    if (iVar15 < 0) break;
    pfVar13 = pfVar13 + -4;
    pfVar14 = pfVar14 + -4;
  }
  return;
}



// ===== 00beb910 FUN_00beb910

float10 FUN_00beb910(float *param_1,int param_2,int param_3,int param_4,float param_5,float param_6)

{
  float fVar1;
  
  fVar1 = param_5 * *(float *)(param_4 + 0x40);
  return (float10)(param_5 * param_1[7] -
                  ((param_1[5] * *(float *)(param_3 + 0x54) +
                   param_1[1] * *(float *)(param_2 + 0x54)) * fVar1 +
                   (param_1[5] * (*(float *)(param_3 + 0x24) - *(float *)(param_3 + 0x54)) +
                   param_1[1] * (*(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x54))) * param_6
                   + fVar1 * (param_1[4] * *(float *)(param_3 + 0x50) +
                             *param_1 * *(float *)(param_2 + 0x50)) +
                     param_6 * (param_1[4] *
                                (*(float *)(param_3 + 0x20) - *(float *)(param_3 + 0x50)) +
                               *param_1 * (*(float *)(param_2 + 0x20) - *(float *)(param_2 + 0x50)))
                  + fVar1 * (param_1[6] * *(float *)(param_3 + 0x58) +
                            param_1[2] * *(float *)(param_2 + 0x58)) +
                    param_6 * (param_1[6] *
                               (*(float *)(param_3 + 0x28) - *(float *)(param_3 + 0x58)) +
                              param_1[2] * (*(float *)(param_2 + 0x28) - *(float *)(param_2 + 0x58))
                              )));
}




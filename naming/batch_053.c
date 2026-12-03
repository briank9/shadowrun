// ===== 00407a60 FUN_00407a60

undefined4 FUN_00407a60(void)

{
  return 0x8876086c;
}



// ===== 00407aa0 FUN_00407aa0

undefined4 FUN_00407aa0(void)

{
  return 0x8876086c;
}



// ===== 00414150 FUN_00414150

void FUN_00414150(byte param_1)

{
  undefined4 in_ECX;
  
  XUI::CSRScoreBoardList::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 004156b0 FUN_004156b0

void FUN_004156b0(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 8) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 8) + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 00418c20 FUN_00418c20

void FUN_00418c20(int param_1,UINT param_2,ushort param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  SHORT SVar5;
  BOOL BVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float10 fVar10;
  undefined2 local_110;
  WCHAR local_10e;
  ushort local_10c;
  undefined1 local_10a;
  WCHAR local_108 [2];
  BYTE local_104 [256];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_110;
  fVar10 = (float10)FUN_00671f90();
  DAT_011b6428 = (double)fVar10;
  if ((DAT_011b6415 == '\0') &&
     (((param_2 == 0x24 || (param_2 == 0x1b)) ||
      (cVar4 = Netlib::UserIdentifier::ctor_dtor(0), cVar4 == '\0')))) {
    local_10a = 0xff;
    local_10c = param_3;
    if (param_1 == 0x100) {
      SVar5 = GetKeyState(0x10);
      if (SVar5 < 0) {
        local_10c = local_10c | 8;
      }
      SVar5 = GetKeyState(0x11);
      if (SVar5 < 0) {
        local_10c = local_10c | 0x10;
      }
      SVar5 = GetKeyState(0x12);
      if (SVar5 < 0) {
        local_10c = local_10c | 0x20;
      }
    }
    if ((*(int *)(DAT_011b63d8 + 0x68) != DAT_011e5708) || (param_2 != 9)) {
      local_110 = (undefined2)param_2;
      local_10e = L'\0';
      BVar6 = GetKeyboardState(local_104);
      if ((BVar6 != 0) && (iVar7 = ToUnicode(param_2,param_2,local_104,local_108,2,0), 0 < iVar7)) {
        local_10e = local_108[0];
      }
      DAT_011b640c = 2;
      if (local_10e != L'\x1b') {
        uVar8 = FUN_00b8099a();
        uVar8 = FUN_00b755d5(uVar8);
        uVar9 = FUN_00b7acff(L"XuiButton");
        iVar7 = FUN_00b77ca5(uVar8,uVar9);
        if (iVar7 == 0) {
          uVar9 = FUN_00b7acff(L"XuiCheckbox");
          iVar7 = FUN_00b77ca5(uVar8,uVar9);
          if (iVar7 == 0) {
            uVar9 = FUN_00b7acff(L"XuiList");
            iVar7 = FUN_00b77ca5(uVar8,uVar9);
            if (iVar7 == 0) {
              uVar9 = FUN_00b7acff(L"XuiScrollEnd");
              iVar7 = FUN_00b77ca5(uVar8,uVar9);
              if (iVar7 == 0) {
                uVar9 = FUN_00b7acff(L"XuiSlider");
                iVar7 = FUN_00b77ca5(uVar8,uVar9);
                if (iVar7 == 0) {
                  uVar9 = FUN_00b7acff(L"XuiEdit");
                  iVar7 = FUN_00b77ca5(uVar8,uVar9);
                  if (iVar7 == 0) {
                    FUN_00427ca0(0);
                    FUN_00410320();
                    __security_check_cookie(local_4 ^ (uint)&local_110);
                    return;
                  }
                }
              }
// ===== 0041ddd0 FUN_0041ddd0

uint FUN_0041ddd0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bfe800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x416d300041aba0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 00427340 FUN_00427340

void FUN_00427340(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00427240();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 00428ca0 FUN_00428ca0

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



// ===== 004298f0 FUN_004298f0

void FUN_004298f0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00429870();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00429920 FUN_00429920

void FUN_00429920(undefined4 *param_1,undefined4 param_2)

{
  FUN_00429870();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042e410 FUN_0042e410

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



// ===== 0042e9e0 FUN_0042e9e0

undefined4 FUN_0042e9e0(void)

{
  DAT_011dcdcc = 0;
  return 0;
}



// ===== 0042fcb0 FUN_0042fcb0

void FUN_0042fcb0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0042feb0 FUN_0042feb0

void FUN_0042feb0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0042fc00(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00431000 FUN_00431000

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



// ===== 00433390 FUN_00433390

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



// ===== 00435320 FUN_00435320

void FUN_00435320(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004351a0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00435440 FUN_00435440

void FUN_00435440(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00435250(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0043ab70 FUN_0043ab70

void FUN_0043ab70(int *param_1)

{
  int iVar1;
  int *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bab8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  local_4 = 0;
  FUN_0043a8e0(param_1 + 1);
  ExceptionList = local_c;
  return;
}



// ===== 0043e6a0 FUN_0043e6a0

void FUN_0043e6a0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0043e640(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0043fe90 FUN_0043fe90

/* WARNING: Removing unreachable block (ram,0x0044018c) */
/* WARNING: Removing unreachable block (ram,0x00440196) */

void FUN_0043fe90(int param_1,undefined4 param_2)

{
  LONG *pLVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  LONG LVar6;
  int in_ECX;
  undefined4 uVar7;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2be38;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  if (param_1 == 0) {
    return;
  }
  local_18 = 0;
  local_14 = 0;
  local_4 = 2;
  puVar5 = &DAT_00f148dc;
  if ((char)param_2 == '\0') {
    puVar5 = &DAT_00f148d4;
  }
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor(puVar5);
  FUN_00412400(&local_18,L"%s%s",(&PTR_DAT_010efc14)[param_1 * 5],0,uVar4);
  FUN_00412400(&local_14,L"end%s%s",(&PTR_DAT_010efc14)[param_1 * 5],0);
  iVar2 = local_18;
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),local_18,&local_10);
  iVar3 = local_14;
  FUN_00b816c7(*(undefined4 *)(in_ECX + 4),local_14,&param_2);
  switch(*(undefined4 *)(&DAT_010efc10 + param_1 * 0x14)) {
  case 2:
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x6c));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x70));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x74));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x78));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x7c));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x80));
    uVar7 = *(undefined4 *)(in_ECX + 0x74);
    break;
  case 3:
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x6c));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x70));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x74));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x78));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x7c));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x80));
    uVar7 = *(undefined4 *)(in_ECX + 0x70);
    break;
  case 4:
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x6c));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x70));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x74));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x78));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x7c));
    goto LAB_00440145;
  case 5:
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x6c));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x70));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x74));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x78));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x7c));
    FUN_0043efb0(*(undefined4 *)(in_ECX + 0x80));
    uVar7 = *(undefined4 *)(in_ECX + 0x78);
    break;
  default:
    goto LAB_0044015f;
// ===== 004408a0 FUN_004408a0

/* WARNING: Removing unreachable block (ram,0x00440d4d) */
/* WARNING: Removing unreachable block (ram,0x00440d5b) */

void FUN_004408a0(void)

{
  wchar_t wVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  int in_ECX;
  int *piVar7;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  bool bVar10;
  float10 fVar11;
  undefined *puVar12;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2be68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  fVar11 = (float10)FUN_00671f90(DAT_01106d90 ^ (uint)(auStack_12 + -0xe));
  *(double *)(in_ECX + 0xb0) = (double)fVar11;
  do {
    iVar3 = FUN_00487f60();
    iVar3 = iVar3 % 0x49;
    iVar4 = 0;
    piVar7 = (int *)(in_ECX + 0x84);
    do {
      if (*piVar7 == iVar3) {
        iVar3 = -1;
      }
      if (*piVar7 == -1) {
        *(int *)(in_ECX + 0x84 + iVar4 * 4) = iVar3;
        break;
      }
      iVar4 = iVar4 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar4 < 10);
  } while (iVar3 == -1);
  FUN_00b813d2(*(undefined4 *)(in_ECX + 0x7c),(&PTR_u_sniperrifle1_010f0148)[iVar3],
               (undefined4 *)(in_ECX + 0x80));
  cVar2 = DAT_01268cf8;
  local_4 = 0;
  uVar5 = FUN_00b81a6f(*(undefined4 *)(in_ECX + 0x80));
  std::bad_alloc::ctor_dtor(uVar5);
  if (cVar2 == '\x06') {
    pwVar6 = (wchar_t *)(&PTR_u_sniperrifle1_010f0148)[iVar3];
    pwVar8 = L"dwarf4";
    pwVar9 = pwVar6;
    do {
      wVar1 = *pwVar9;
      bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
      if (wVar1 != *pwVar8) {
LAB_0044099d:
        iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_004409a2;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar9[1];
      bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
      if (wVar1 != pwVar8[1]) goto LAB_0044099d;
      pwVar9 = pwVar9 + 2;
      pwVar8 = pwVar8 + 2;
    } while (wVar1 != L'\0');
    iVar3 = 0;
LAB_004409a2:
    if (iVar3 == 0) {
      puVar12 = &DAT_00f15130;
    }
    else {
      pwVar8 = L"economy1";
// ===== 004412a0 FUN_004412a0

int FUN_004412a0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  
  FUN_00440f90(&local_1c);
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



// ===== 00450580 FUN_00450580

int FUN_00450580(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00450460();
  if ((iVar1 < 0) || (iVar2 = FUN_00450540(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00450510();
  return iVar1;
}



// ===== 00450d30 FUN_00450d30

void FUN_00450d30(undefined4 *param_1,undefined4 param_2)

{
  FUN_00450cf0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00451d70 FUN_00451d70

void FUN_00451d70(void)

{
  FUN_00451d30();
  w_memset();
  return;
}



// ===== 00457d30 FUN_00457d30

void FUN_00457d30(undefined4 *param_1,undefined4 *param_2,code *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if ((param_1 != param_2) && (puVar4 = param_1 + 1, puVar4 != param_2)) {
    puVar3 = param_1 + 2;
    do {
      cVar2 = (*param_3)(*puVar4,*param_1);
      if (cVar2 == '\0') {
        cVar2 = (*param_3)(*puVar4,puVar3[-2]);
        puVar1 = puVar3 + -2;
        if (cVar2 != '\0') {
          do {
            puVar5 = puVar1;
            cVar2 = (*param_3)(*puVar4,puVar5[-1]);
            puVar1 = puVar5 + -1;
          } while (cVar2 != '\0');
          if ((puVar5 != puVar4) && (puVar4 != puVar3)) {
            FUN_00454bd0(puVar5,puVar4,puVar3,0,0);
          }
        }
      }
      else if ((param_1 != puVar4) && (puVar4 != puVar3)) {
        FUN_00454bd0(param_1,puVar4,puVar3,0,0);
      }
      puVar4 = puVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (puVar4 != param_2);
  }
  return;
}



// ===== 00457ec0 FUN_00457ec0

void * FUN_00457ec0(void *param_1,void *param_2,void *param_3,int param_4,int param_5,int param_6)

{
  rsize_t rVar1;
  void *pvVar2;
  int iVar3;
  int local_14 [5];
  
  if (param_4 <= param_5) {
    iVar3 = FUN_00457070();
    if (param_4 <= iVar3) {
      (*(undefined4 **)(param_6 + 0x10))[1] = **(undefined4 **)(param_6 + 0x10);
      FUN_00457de0(local_14,param_1,param_2);
      if (local_14[0] != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680();
      }
      iVar3 = (int)param_3 - (int)param_2 >> 2;
      if (0 < iVar3) {
        rVar1 = iVar3 * 4;
        memmove_s(param_1,rVar1,param_2,rVar1);
      }
      pvVar2 = (void *)**(undefined4 **)(param_6 + 0x10);
      iVar3 = (*(undefined4 **)(param_6 + 0x10))[1] - (int)pvVar2 >> 2;
      param_3 = (void *)((int)param_3 + iVar3 * -4);
      if (0 < iVar3) {
        memmove_s(param_3,iVar3 * 4,pvVar2,iVar3 * 4);
      }
      return param_3;
    }
  }
  iVar3 = FUN_00457070();
  if (iVar3 < param_5) {
    if ((param_1 != param_2) && (param_2 != param_3)) {
      FUN_00454bd0();
    }
    return (void *)((int)param_1 + param_5 * 4);
  }
  (*(undefined4 **)(param_6 + 0x10))[1] = **(undefined4 **)(param_6 + 0x10);
  FUN_00457de0(local_14,param_2,param_3);
  if (local_14[0] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680();
  }
  iVar3 = (int)param_2 - (int)param_1 >> 2;
  if (0 < iVar3) {
    memmove_s((void *)((int)param_3 + iVar3 * -4),iVar3 * 4,param_1,iVar3 * 4);
  }
  pvVar2 = (void *)**(undefined4 **)(param_6 + 0x10);
  iVar3 = (*(undefined4 **)(param_6 + 0x10))[1] - (int)pvVar2 >> 2;
  rVar1 = iVar3 * 4;
  if (0 < iVar3) {
    memmove_s(param_1,rVar1,pvVar2,rVar1);
  }
  return (void *)(rVar1 + (int)param_1);
}



// ===== 00458450 FUN_00458450

void FUN_00458450(void)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int in_ECX;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  uint *puStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined *puStack_94;
  uint uStack_90;
  undefined4 *puStack_8c;
  undefined8 *local_7c;
  uint local_78;
  uint local_74 [4];
  undefined2 local_64;
  undefined4 uStack_62;
  undefined2 uStack_5e;
  undefined2 uStack_5c;
  undefined2 local_5a;
  undefined6 uStack_58;
  undefined2 local_52;
  undefined6 uStack_50;
  undefined2 local_4a;
  undefined4 local_48 [2];
  undefined8 local_40;
  undefined8 local_38 [5];
  uint local_c;
  
  local_c = DAT_01106d90 ^ (uint)&local_7c;
  uVar6 = *(uint *)(in_ECX + 0x24);
  if (1 < uVar6) {
    uVar6 = 1;
  }
  if (*(int *)(in_ECX + 0x30) < (int)uVar6) {
    *(uint *)(in_ECX + 0x30) = uVar6;
  }
  local_78 = uVar6;
  if (*(int *)(in_ECX + 0x38) < (int)uVar6) {
    local_74[1] = *(uint *)(in_ECX + 0x30);
    local_7c = *(undefined8 **)(in_ECX + 0x2c);
    if (local_74[1] != *(uint *)(in_ECX + 0x38)) {
      if ((int)local_74[1] < 1) {
        uStack_90 = *(undefined4 *)(in_ECX + 0x34);
        puStack_8c = (undefined4 *)DAT_011e86d8;
                    /* WARNING: Subroutine does not return */
        puStack_94 = &UNK_00458520;
        FUN_00466680();
      }
      puStack_8c = &DAT_011e86e0;
      uStack_90 = -(uint)((int)((ulonglong)local_74[1] * 8 >> 0x20) != 0) |
                  (uint)((ulonglong)local_74[1] * 8);
      puStack_94 = (undefined *)0x4584c3;
      iVar3 = std::bad_alloc::ctor_dtor();
      if (*(int *)(in_ECX + 0x34) != 0) {
        puVar5 = *(undefined8 **)(in_ECX + 0x38);
        if ((int)local_7c < (int)*(undefined8 **)(in_ECX + 0x38)) {
          puVar5 = local_7c;
        }
        while (puVar5 != (undefined8 *)0x0) {
          iVar7 = *(int *)(in_ECX + 0x34);
          puVar4 = (undefined8 *)((int)puVar5 + -1);
          *(undefined4 *)(iVar3 + (int)puVar4 * 8) = *(undefined4 *)(iVar7 + -8 + (int)puVar5 * 8);
          *(undefined4 *)(iVar3 + 4 + (int)puVar4 * 8) =
               *(undefined4 *)(iVar7 + 4 + (int)puVar4 * 8);
          puVar5 = puVar4;
        }
        uStack_90 = *(undefined4 *)(in_ECX + 0x34);
                    /* WARNING: Subroutine does not return */
        puStack_94 = (undefined *)0x458507;
        puStack_8c = (undefined4 *)DAT_011e86d8;
// ===== 00461e70 FUN_00461e70

void FUN_00461e70(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
    }
    param_3 = param_3 + 5;
  }
  return;
}



// ===== 00464e10 FUN_00464e10

void FUN_00464e10(void)

{
  int in_ECX;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_00463b00(0xe);
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_10 = 0;
  local_14 = 0x26;
  local_c = 0x13;
  local_8 = 0x41;
  local_4 = 0;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls1",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_movement1",*(int *)(in_ECX + 0x1c8) + -0x24);
  FUN_00427b20(L"txt_settings_actions1",*(int *)(in_ECX + 0x1c8) + -0x1c);
  FUN_00427b20(L"txt_settings_hud1",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_4 = 1;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls2",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_movement1",*(int *)(in_ECX + 0x1c8) + -0x24);
  FUN_00427b20(L"txt_settings_actions1",*(int *)(in_ECX + 0x1c8) + -0x1c);
  FUN_00427b20(L"txt_settings_hud1",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_14 = 0x28;
  local_c = 0x1c;
  local_8 = 0x42;
  local_4 = 0;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls3",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_movement2",*(int *)(in_ECX + 0x1c8) + -0x24);
  FUN_00427b20(L"txt_settings_actions2",*(int *)(in_ECX + 0x1c8) + -0x1c);
  FUN_00427b20(L"txt_settings_hud2",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_4 = 1;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls4",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_movement2",*(int *)(in_ECX + 0x1c8) + -0x24);
  FUN_00427b20(L"txt_settings_actions2",*(int *)(in_ECX + 0x1c8) + -0x1c);
  FUN_00427b20(L"txt_settings_hud2",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_14 = 0x29;
  local_c = 0x1b;
  local_8 = 0x43;
  local_4 = 0;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls5",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_movement3",*(int *)(in_ECX + 0x1c8) + -0x24);
  FUN_00427b20(L"txt_settings_actions3",*(int *)(in_ECX + 0x1c8) + -0x1c);
  FUN_00427b20(L"txt_settings_hud3",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_4 = 1;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls6",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_movement3",*(int *)(in_ECX + 0x1c8) + -0x24);
  FUN_00427b20(L"txt_settings_actions3",*(int *)(in_ECX + 0x1c8) + -0x1c);
  FUN_00427b20(L"txt_settings_hud3",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_14 = 0x27;
  local_c = 0x16;
  local_8 = 0x4f;
  local_4 = 0;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls7",*(int *)(in_ECX + 0x1c8) + -0x28);
  FUN_00427b20(L"txt_settings_movement4",*(int *)(in_ECX + 0x1c8) + -0x24);
  FUN_00427b20(L"txt_settings_actions4",*(int *)(in_ECX + 0x1c8) + -0x1c);
  FUN_00427b20(L"txt_settings_hud4",*(int *)(in_ECX + 0x1c8) + -0x18);
  local_4 = 1;
  FUN_00464b20(&local_28);
  FUN_00427b20(L"btn_Controls8",*(int *)(in_ECX + 0x1c8) + -0x28);
// ===== 00469ca0 FUN_00469ca0

int FUN_00469ca0(undefined4 param_1)

{
  int *piVar1;
  LONG LVar2;
  int iVar3;
  int iVar4;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2d5b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar3 = -1;
  iVar4 = 0;
  local_10 = 0;
  local_4 = 0;
  do {
    iVar3 = iVar3 + 1;
    piVar1 = (int *)FUN_00469990(&local_14,iVar3,param_1);
    if (iVar4 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(iVar4 + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680((LONG *)(iVar4 + -4),DAT_011e86d8);
      }
    }
    iVar4 = *piVar1;
    local_10 = iVar4;
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(iVar4 + -4));
    }
    if (local_14 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(local_14 + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_14 + -4,DAT_011e86d8);
      }
    }
  } while (iVar4 != 0);
  ExceptionList = local_c;
  return iVar3;
}



// ===== 0046b860 FUN_0046b860

void FUN_0046b860(uint *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort *in_ECX;
  
  uVar1 = *in_ECX;
  if ((uVar1 & 0x8000) == 0) {
    *param_1 = uVar1 >> 0xd & 3;
    *param_2 = uVar1 & 0x1fff;
    return;
  }
  *param_1 = 4;
  *param_2 = uVar1 & 0x7fff;
  return;
}



// ===== 0046e710 FUN_0046e710

void FUN_0046e710(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x39) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x39) == '\0');
  }
  return;
}



// ===== 00470460 FUN_00470460

void FUN_00470460(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_0046f8c0(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x39) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x39) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x39);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x39);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x39);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x39);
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



// ===== 00475580 FUN_00475580

void FUN_00475580(int *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStackY_b0 [128];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e1e0;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01268d7c);
  uVar2 = DAT_01268d78;
  local_4 = 0;
  if (DAT_01268d78 != param_1[1]) {
    if ((int)DAT_01268d78 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*param_1,DAT_011e86d8);
    }
    iVar4 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)DAT_01268d78 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)DAT_01268d78 * 4),&DAT_011e86e0,uVar3);
    if (*param_1 != 0) {
      uVar3 = param_1[1];
      if ((int)uVar2 < param_1[1]) {
        uVar3 = uVar2;
      }
      while (uVar3 != 0) {
        *(undefined4 *)(iVar4 + (uVar3 - 1) * 4) = *(undefined4 *)(*param_1 + -4 + uVar3 * 4);
        uVar3 = uVar3 - 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*param_1,DAT_011e86d8);
    }
    *param_1 = iVar4;
    param_1[1] = uVar2;
  }
  iVar4 = 0;
  if (0 < (int)uVar2) {
    do {
      iVar1 = *(int *)(DAT_01268d74 + iVar4 * 4);
      if (iVar1 == 0) {
        *(undefined4 *)(*param_1 + iVar4 * 4) = 0;
      }
      else {
        lpCriticalSection = (LPCRITICAL_SECTION)(iVar1 + 4);
        EnterCriticalSection(lpCriticalSection);
        local_4._0_1_ = 1;
        uVar5 = FUN_00493380();
        *(undefined4 *)(*param_1 + iVar4 * 4) = uVar5;
        local_4 = (uint)local_4._1_3_ << 8;
        LeaveCriticalSection(lpCriticalSection);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01268d7c);
  ExceptionList = local_c;
  return;
}



// ===== 0047b680 FUN_0047b680

void FUN_0047b680(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  LONG LVar9;
  int *in_ECX;
  code *pcVar10;
  int iVar11;
  undefined1 auStackY_b8 [128];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  int iStack_14;
  undefined *local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  pvVar3 = ExceptionList;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e97e;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStackY_b8 + 0x8c);
  ExceptionList = &local_c;
  in_ECX[9] = in_ECX[9] + 1;
  if (in_ECX[6] != 0) {
    ExceptionList = pvVar3;
    return;
  }
  if ((in_ECX[0xc] & 0x20000U) == 0) {
    in_ECX[0xc] = in_ECX[0xc] | 0x20000;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
    iVar5 = std::bad_alloc::ctor_dtor(in_ECX[8],in_ECX[7]);
  }
  else {
    puVar1 = (undefined4 *)*in_ECX;
    if ((puVar1 != (undefined4 *)0x0) && ((int)puVar1[4] < 0x7f)) {
      puVar1[1] = puVar1[1] + 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
      iVar5 = FUN_00498210(puVar1,0x7f);
      pcVar10 = EnterCriticalSection_exref;
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
      iVar2 = puVar1[1];
      puVar1[1] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        (**(code **)*puVar1)(1,uVar4);
      }
      goto LAB_0047b762;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
    iVar5 = FUN_004983a0(in_ECX[8],in_ECX[7]);
  }
  pcVar10 = EnterCriticalSection_exref;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
LAB_0047b762:
  if (in_ECX[6] == 0) {
    in_ECX[0xc] = in_ECX[0xc] & 0xfffdffff;
    in_ECX[6] = iVar5;
    piVar6 = TlsGetValue(DAT_01268e00);
    local_10 = &DAT_01277934;
    (*pcVar10)(&DAT_01277934);
    local_4 = 0;
    FUN_00489070();
    local_4._0_1_ = 1;
    uVar7 = FUN_0049a390(local_18);
    local_4._0_1_ = 2;
    piVar8 = (int *)FUN_00489230(uVar7);
    iVar5 = *piVar8;
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00489250();
    while (iVar5 != 0) {
      InterlockedDecrement((LONG *)&DAT_01268e04);
      (**(code **)(*piVar6 + 4))(local_1c);
// ===== 004873d0 FUN_004873d0

void FUN_004873d0(void)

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



// ===== 00487af0 FUN_00487af0

uint FUN_00487af0(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_2 == 0) {
    return *param_3;
  }
  do {
    uVar1 = *param_3 >> 8 ^
            *(uint *)(&DAT_010f0bf8 + (((uint)*(byte *)(uVar2 + param_1) ^ *param_3) & 0xff) * 4);
    uVar2 = uVar2 + 1;
    *param_3 = uVar1;
  } while (uVar2 < param_2);
  return uVar1;
}



// ===== 0048beb0 FUN_0048beb0

bool FUN_0048beb0(int *param_1)

{
  int *piVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  uint uVar5;
  BOOL BVar6;
  DWORD DVar7;
  LONG LVar8;
  size_t sVar9;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f878;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x8c);
  ExceptionList = &local_c;
  BVar6 = CreateDirectoryA((LPCSTR)*param_1,(LPSECURITY_ATTRIBUTES)0x0);
  if (BVar6 == 0) {
    DVar7 = GetLastError();
    if (DVar7 != 0xb7) {
      param_1 = (int *)*piVar1;
      if (param_1 != (int *)0x0) {
        InterlockedIncrement((LONG *)((int)param_1 + -4));
      }
      local_4 = 0;
      FUN_00469260(uVar5);
      cVar4 = FUN_00466df0();
      pcVar2 = (char *)param_1;
      if (cVar4 == '\0') {
        sVar9 = strnlen((char *)param_1,0x7fffffff);
        pcVar3 = (char *)param_1;
        if (pcVar2[sVar9 - 1] == '\\') {
          sVar9 = strnlen((char *)param_1,0x7fffffff);
          pcVar3[sVar9 - 1] = '\0';
        }
        cVar4 = FUN_00466df0();
        if (cVar4 == '\0') {
          cVar4 = FUN_0048beb0(&param_1);
          if (cVar4 != '\0') {
            BVar6 = CreateDirectoryA((LPCSTR)*piVar1,(LPSECURITY_ATTRIBUTES)0x0);
            thunk_FUN_004021d0();
            ExceptionList = local_c;
            return BVar6 == 1;
          }
        }
        thunk_FUN_004021d0();
      }
      else if (param_1 != (int *)0x0) {
        LVar8 = InterlockedDecrement((LONG *)((int)param_1 + -4));
        if (LVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680((char *)((int)param_1 + -4),DAT_011e86d8);
        }
      }
      ExceptionList = local_c;
      return false;
    }
  }
  ExceptionList = local_c;
  return true;
}



// ===== 0048fb60 FUN_0048fb60

void FUN_0048fb60(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x44) = uRam00000000;
    *(undefined1 *)(in_ECX + 4) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// ===== 00493260 FUN_00493260

undefined4 FUN_00493260(int *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  undefined1 auStack_1e [2];
  int local_1c;
  uint local_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ffa8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_1e + -0xe);
  ExceptionList = &local_c;
  uVar5 = *(uint *)(in_ECX + 0x28);
  local_10 = *(int *)(in_ECX + 0x2c) + uVar5;
  piVar1 = (int *)*param_1;
  iVar4 = in_ECX + 0x1c;
  while( true ) {
    if ((iVar4 == in_ECX + 0x1c) && (uVar5 == local_10)) {
      ExceptionList = local_c;
      return 0;
    }
    uVar3 = uVar5 >> 2;
    if (*(uint *)(iVar4 + 8) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(iVar4 + 8);
    }
    FUN_00489080(*(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + uVar3 * 4) + (uVar5 & 3) * 4));
    if (piVar1 == param_1) break;
    if (param_1 == (int *)0x0) {
      FUN_00493120(&local_1c,iVar4,uVar5,iVar4,uVar5 + 1);
      local_10 = *(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x28);
      iVar4 = local_1c;
      uVar5 = local_18;
    }
    else {
      uVar5 = uVar5 + 1;
    }
    local_4 = 0xffffffff;
    FUN_00489250(uVar2);
  }
  local_4 = 0xffffffff;
  FUN_00489250(uVar2);
  ExceptionList = local_c;
  return 1;
}



// ===== 00495430 FUN_00495430

undefined1 FUN_00495430(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e302a8;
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



// ===== 004a47e0 FUN_004a47e0

void FUN_004a47e0(undefined4 param_1,undefined4 param_2)

{
  FUN_004a38a0(param_1,param_2);
  return;
}



// ===== 004a8d40 FUN_004a8d40

void FUN_004a8d40(void)

{
  if (DAT_012779ec != (undefined4 *)0x0) {
    (**(code **)*DAT_012779ec)(1);
  }
  DAT_012779ec = (undefined4 *)0x0;
  return;
}



// ===== 004ab420 FUN_004ab420

void FUN_004ab420(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x24) = param_1;
  return;
}



// ===== 004ac9b0 FUN_004ac9b0

undefined4 FUN_004ac9b0(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int *in_ECX;
  float10 fVar4;
  
  fVar4 = (float10)(**(code **)(*in_ECX + 0x38))();
  fVar1 = (float)fVar4;
  if (0.0 <= fVar1) {
    if ((float)in_ECX[0x20] <= fVar1) {
      fVar2 = fVar1 - (float)in_ECX[0x20];
    }
    else {
      fVar2 = (1.0 - (float)in_ECX[0x20]) + fVar1;
    }
    if (fVar1 < param_1) {
      fVar1 = (1.0 - param_1) + fVar1;
    }
    else {
      fVar1 = fVar1 - param_1;
    }
    *param_2 = fVar1;
    fVar4 = (float10)FUN_004ab730(*param_2);
    *param_2 = (float)fVar4;
    if (fVar2 <= *param_2) {
      uVar3 = 0;
    }
    else {
      fVar4 = (float10)(**(code **)(*in_ECX + 0x48))();
      *param_2 = (float)(fVar4 * (float10)*param_2);
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 004c0b20 FUN_004c0b20

void FUN_004c0b20(float param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  float *pfVar20;
  int iVar21;
  int local_148;
  int local_144;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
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
// ===== 004c95c0 FUN_004c95c0

void FUN_004c95c0(char *param_1,char *param_2)

{
  rsize_t _DstSize;
  size_t _MaxCount;
  int *in_ECX;
  size_t _MaxCount_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e32b48;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  _MaxCount_00 = 0;
  local_4 = 0;
  *in_ECX = 0;
  if (param_1 == (char *)0x0) {
    _MaxCount = 0;
  }
  else {
    _MaxCount = strnlen(param_1,0x7fffffff);
  }
  if (param_2 != (char *)0x0) {
    _MaxCount_00 = strnlen(param_2,0x7fffffff);
  }
  _DstSize = _MaxCount + 1 + _MaxCount_00;
  std::bad_alloc::ctor_dtor(_DstSize);
  *(undefined1 *)*in_ECX = 0;
  in_ECX[1] = _DstSize;
  *(undefined1 *)(in_ECX + 2) = 1;
  if (param_1 != (char *)0x0) {
    memcpy_s((void *)*in_ECX,_DstSize,param_1,_MaxCount);
  }
  if (param_2 != (char *)0x0) {
    memcpy_s((void *)(*in_ECX + _MaxCount),_DstSize - _MaxCount,param_2,_MaxCount_00);
  }
  *(undefined1 *)(*in_ECX + _MaxCount_00 + _MaxCount) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 004d4df0 FUN_004d4df0

/* WARNING: Removing unreachable block (ram,0x004d4e31) */

void FUN_004d4df0(void)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x208);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::UserIdentifier::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 3;
  *(undefined4 *)(iVar1 + 0x120) = uRam0000008f;
  *(undefined4 *)(iVar1 + 0x124) = uRam00000093;
  *(undefined1 *)(iVar1 + 0xdc) = 0;
  *(undefined4 *)(iVar1 + 0x200) = unaff_retaddr;
  return;
}



// ===== 004d9f30 FUN_004d9f30

void FUN_004d9f30(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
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
  
  local_20 = 0;
  local_1c = 0;
  if (in_ECX[0xe] == 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 7);
    do {
      EnterCriticalSection(lpCriticalSection);
      iVar2 = in_ECX[3];
      iVar1 = in_ECX[4];
      if (iVar2 != iVar1) {
        puVar3 = (undefined4 *)(iVar2 * 0x40 + in_ECX[1]);
        local_50 = *puVar3;
        local_4c = puVar3[1];
        local_48 = puVar3[2];
        local_44 = puVar3[3];
        local_40 = puVar3[4];
        local_3c = puVar3[5];
        local_38 = puVar3[6];
        local_34 = puVar3[7];
        local_30 = puVar3[8];
        local_2c = puVar3[9];
        local_28 = puVar3[10];
        local_24 = puVar3[0xb];
        local_20 = puVar3[0xc];
        local_1c = puVar3[0xd];
        in_ECX[3] = -(uint)(iVar2 + 1U != in_ECX[2]) & iVar2 + 1U;
      }
      LeaveCriticalSection(lpCriticalSection);
      if (iVar2 == iVar1) break;
      FUN_004cfc60(&local_20,&local_50,0);
      EnterCriticalSection(lpCriticalSection);
      in_ECX[6] = in_ECX[6] + 1;
      LeaveCriticalSection(lpCriticalSection);
    } while (in_ECX[0xe] == 0);
  }
  SetEvent((HANDLE)*in_ECX);
  return;
}



// ===== 004dc0e0 FUN_004dc0e0

void FUN_004dc0e0(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  InterlockedDecrement((LONG *)(iVar1 + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// ===== 004df3b0 FUN_004df3b0

void FUN_004df3b0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  *in_ECX = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
  InterlockedIncrement((LONG *)(iVar1 + 0x24));
  piVar2 = (int *)FUN_004de990(&param_1,param_2);
  in_ECX[1] = *piVar2;
  return;
}



// ===== 004eb8c0 FUN_004eb8c0

void FUN_004eb8c0(void)

{
  int in_ECX;
  
  FUN_004eb2d0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004ee5f0 FUN_004ee5f0

void FUN_004ee5f0(void)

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



// ===== 004f0300 FUN_004f0300

void FUN_004f0300(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int *local_c;
  
  iVar1 = *(int *)(in_ECX + 8);
  cVar3 = FUN_00488ca0(DAT_01279084);
  do {
    if (cVar3 == '\0') {
      return;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01279088);
    local_c = *(int **)(iVar1 + 0x34);
    if (local_c != *(int **)(iVar1 + 0x38)) {
      do {
        iVar2 = *local_c;
        uVar4 = *(uint *)(iVar2 + 8) & 0xffff;
        iVar5 = (&DAT_011e8cf0)[uVar4 * 2];
        if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(iVar2 + 8)) {
          iVar5 = 0;
        }
        if (iVar5 == in_ECX) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iVar2,DAT_011e86d8);
        }
        local_c = local_c + 1;
      } while (local_c != *(int **)(iVar1 + 0x38));
    }
    iVar1 = *(int *)(iVar1 + 0x14);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279088);
    cVar3 = FUN_00488ca0(DAT_01279084);
  } while( true );
}



// ===== 004fcc40 FUN_004fcc40

void FUN_004fcc40(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 005071e0 FUN_005071e0

void FUN_005071e0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0xc) <= (uint)((*(int *)(in_ECX + 8) - iVar1) / 0xc)
     )) {
    FUN_00506e90(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00505ae0(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0xc;
  return;
}



// ===== 0050f4f0 FUN_0050f4f0

void FUN_0050f4f0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int in_ECX;
  undefined4 *puVar5;
  
  if (*(int *)(in_ECX + 0x108) < 1) {
    if (*(int *)(in_ECX + 0x10c) < 1) {
      *(undefined4 *)(in_ECX + 0x10c) = 1;
    }
    if (*(int *)(in_ECX + 0x114) < 1) {
      iVar1 = *(int *)(in_ECX + 0x108);
      uVar2 = *(uint *)(in_ECX + 0x10c);
      if (uVar2 != *(uint *)(in_ECX + 0x114)) {
        if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*(undefined4 *)(in_ECX + 0x110),DAT_011e86d8);
        }
        pvVar4 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
        if (pvVar4 == (void *)0x0) {
          pvVar4 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar4,4,uVar2,(_func_void_ptr_void_ptr *)&LAB_004cae10);
        }
        if (*(int *)(in_ECX + 0x110) != 0) {
          iVar3 = *(int *)(in_ECX + 0x114);
          if (iVar1 < *(int *)(in_ECX + 0x114)) {
            iVar3 = iVar1;
          }
          while (iVar3 != 0) {
            *(undefined4 *)((int)pvVar4 + (iVar3 + -1) * 4) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x110) + -4 + iVar3 * 4);
            iVar3 = iVar3 + -1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*(undefined4 *)(in_ECX + 0x110),DAT_011e86d8);
        }
        *(void **)(in_ECX + 0x110) = pvVar4;
        *(uint *)(in_ECX + 0x114) = uVar2;
      }
    }
    *(undefined4 *)(in_ECX + 0x108) = 1;
    puVar5 = *(undefined4 **)(in_ECX + 0x110);
    if (param_1 != 0) {
      *puVar5 = *(undefined4 *)(param_1 + 4);
      return;
    }
  }
  else {
    puVar5 = *(undefined4 **)(in_ECX + 0x110);
    if (param_1 != 0) {
      *puVar5 = *(undefined4 *)(param_1 + 4);
      return;
    }
  }
  *puVar5 = 0;
  return;
}



// ===== 00518d30 FUN_00518d30

void FUN_00518d30(byte *param_1,byte *param_2,int *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  uint uVar2;
  LONG LVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e361d8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  local_10 = in_ECX;
  w_InterlockedIncrement(&local_10);
  piVar1 = (int *)(*param_3 + (uint)*param_1 * 4);
  uVar5 = 0;
  local_4 = 0;
  if ((*piVar1 != 0) && (LVar3 = InterlockedDecrement((LONG *)(*piVar1 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*piVar1 + -4,DAT_011e86d8);
  }
  *piVar1 = (int)local_10;
  if (local_10 != (int *)0x0) {
    InterlockedIncrement(local_10 + -1);
  }
  *(int **)(*param_4 + (uint)*param_1 * 4) = in_ECX;
  *param_1 = *param_1 + 1;
  iVar4 = (**(code **)(*in_ECX + 0x8c))(uVar2);
  if (0 < iVar4) {
    do {
      FUN_00518d30(param_1,param_2,param_3,param_4,param_5);
      uVar5 = uVar5 + 1;
    } while ((int)(uVar5 & 0xffff) < iVar4);
  }
  iVar4 = (**(code **)(*in_ECX + 0x90))();
  uVar2 = 0;
  if (0 < iVar4) {
    uVar5 = 0;
    do {
      uVar2 = uVar2 + 1;
      *(undefined4 *)(*param_5 + (uint)*param_2 * 4) = *(undefined4 *)(in_ECX[0x72] + uVar5 * 4);
      *param_2 = *param_2 + 1;
      uVar5 = uVar2 & 0xffff;
    } while ((int)uVar5 < iVar4);
  }
  if (local_10 != (int *)0x0) {
    LVar3 = InterlockedDecrement(local_10 + -1);
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -1,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 0051fc10 FUN_0051fc10

void FUN_0051fc10(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  return;
}


// ===== 00526cf0 FUN_00526cf0

void FUN_00526cf0(void)

{
  if (DAT_012793fc != (undefined4 *)0x0) {
    (**(code **)*DAT_012793fc)(1);
  }
  DAT_012793fc = (undefined4 *)0x0;
  return;
}



// ===== 0052c9a0 FUN_0052c9a0

void FUN_0052c9a0(int *param_1)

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
  in_ECX[1] = param_1[1];
  return;
}



// ===== 0052cdf0 FUN_0052cdf0

int * FUN_0052cdf0(int *param_1,int param_2,int param_3)

{
  LONG LVar1;
  
  *param_1 = param_2;
  if (param_2 != 0) {
    InterlockedIncrement((LONG *)(param_2 + -4));
  }
  param_1[1] = param_3;
  if (param_2 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(param_2 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(param_2 + -4),DAT_011e86d8);
    }
  }
  return param_1;
}



// ===== 00548950 FUN_00548950

void FUN_00548950(int param_1,float *param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = *(undefined4 *)(param_1 + 0x24);
  in_ECX[1] = *(undefined4 *)(param_1 + 0x28);
  in_ECX[2] = *(undefined4 *)(param_1 + 0x2c);
  in_ECX[3] = SQRT(*param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  FUN_00468cc0(param_1);
  in_ECX[8] = *param_2;
  in_ECX[9] = param_2[1];
  in_ECX[10] = param_2[2];
  return;
}



// ===== 0054f040 FUN_0054f040

void FUN_0054f040(void)

{
  void *pvVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x210) != 0) {
    pvVar1 = *(void **)(in_ECX + 0x20c);
    if (pvVar1 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_005485e0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 0x20c) = 0;
    *(undefined4 *)(in_ECX + 0x210) = 0;
  }
  return;
}



// ===== 005512c0 FUN_005512c0

int FUN_005512c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00558880(&param_4,param_2,5,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_4;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  FUN_0057f780(param_1,param_3);
  return iVar1;
}



// ===== 00553080 FUN_00553080

void FUN_00553080(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_005524f0(param_1,3,param_2);
  *(undefined4 *)(in_ECX + 0x18) = uVar1;
  return;
}



// ===== 005621e0 FUN_005621e0

void FUN_005621e0(void)

{
  int iVar1;
  
  iVar1 = DAT_01279b0c;
  if (DAT_01279b0c != 0) {
    FUN_00561f40();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  DAT_01279b0c = 0;
  if (DAT_01279b08 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b08)(1);
  }
  DAT_01279b08 = (undefined4 *)0x0;
  return;
}



// ===== 00565710 FUN_00565710

void FUN_00565710(void)

{
  FUN_0047c770();
  return;
}



// ===== 00566d40 FUN_00566d40

int FUN_00566d40(wchar_t *param_1)

{
  short sVar1;
  short *psVar2;
  size_t sVar3;
  int iVar4;
  
  iVar4 = 0;
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    if ((*psVar2 == 0x25) && (psVar2[1] == 0x5b)) {
      param_1 = (wchar_t *)0x0;
      psVar2 = (short *)FUN_005664c0(psVar2 + 2,&param_1);
      if (param_1 != (wchar_t *)0x0) {
        if (*param_1 == L'\n') {
          iVar4 = iVar4 + -1;
        }
        else {
          sVar3 = wcsnlen(param_1,0x7fffffff);
          iVar4 = iVar4 + -1 + sVar3;
        }
      }
    }
    psVar2 = psVar2 + 1;
    iVar4 = iVar4 + 1;
    sVar1 = *psVar2;
  }
  return iVar4;
}



// ===== 0057e460 FUN_0057e460

void FUN_0057e460(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xc) == *(int *)(in_ECX + 8)) &&
     (uVar1 = *(int *)(in_ECX + 0xc) * 2, uVar1 != *(uint *)(in_ECX + 8))) {
    if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
    }
    iVar3 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
    if (*(int *)(in_ECX + 4) != 0) {
      uVar2 = *(uint *)(in_ECX + 8);
      if ((int)uVar1 < (int)*(uint *)(in_ECX + 8)) {
        uVar2 = uVar1;
      }
      while (uVar2 != 0) {
        *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 4) + -4 + uVar2 * 4);
        uVar2 = uVar2 - 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
    }
    *(int *)(in_ECX + 4) = iVar3;
    *(uint *)(in_ECX + 8) = uVar1;
  }
  iVar3 = *(int *)(in_ECX + 0xc);
  *(int *)(in_ECX + 0xc) = iVar3 + 1;
  *(undefined4 *)(*(int *)(in_ECX + 4) + iVar3 * 4) = param_1;
  return;
}



// ===== 00585920 FUN_00585920

undefined4 FUN_00585920(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x138) == 0) {
    return 0;
  }
  uVar1 = FUN_00588ef0();
  return uVar1;
}



// ===== 00588410 FUN_00588410

int * FUN_00588410(int *param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    FUN_00587810(param_2);
  }
  if (*(int *)(in_ECX + 0x10) != 0x10) {
    FUN_00467320(&DAT_00f0d35c);
    return param_1;
  }
  iVar1 = *(int *)(in_ECX + 0x20);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return param_1;
}



// ===== 0058c4e0 FUN_0058c4e0

void FUN_0058c4e0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0058ee70 FUN_0058ee70

void FUN_0058ee70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0058cc20(param_1,param_2,param_3);
  return;
}



// ===== 0058f370 FUN_0058f370

void FUN_0058f370(int param_1,uint param_2,uint *param_3)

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
  puStack_c = &LAB_00e3b090;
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
      uVar3 = FUN_0058cbf0(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_0058e8d0(uVar3,param_2,&param_3);
      param_3 = (uint *)((uint)param_3 & 0xffffff00);
      FUN_0058cbf0(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
// ===== 0058fd60 FUN_0058fd60

void FUN_0058fd60(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0058f5d0(param_2,1,param_3);
  *param_1 = iVar1 * 0x10 + *(int *)(in_ECX + 4);
  return;
}



// ===== 00594a40 FUN_00594a40

uint FUN_00594a40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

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
  uVar1 = FUN_005e3f10(local_40,local_20,param_4,param_5,param_6,param_7);
  return uVar1;
}



// ===== 005961f0 FUN_005961f0

uint FUN_005961f0(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  if (param_1[1] == -1) {
    return 0xffffff00;
  }
  iVar1 = *param_1;
  if (((iVar1 == 1) || (iVar1 == 4)) || (iVar1 == 3)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  return (uint)(((uint)*(ushort *)
                        (*(short *)(*(int *)(*(int *)(in_ECX + 0x30 + iVar1 * 8) + 0x20 +
                                            param_1[1] * 0x40) + param_1[2] * 2) * 900 +
                         param_1[3] * 0x38 + 2 + *(int *)(in_ECX + 0x18)) &
                1 << ((byte)param_1[4] & 0x1f)) != 0);
}



// ===== 0059c860 FUN_0059c860

void FUN_0059c860(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  FUN_0059c6b0();
  return;
}



// ===== 0059de80 FUN_0059de80

int FUN_0059de80(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = 0;
  iVar3 = 0;
  piVar4 = (int *)(in_ECX + 0x34);
  iVar6 = 0x14;
  do {
    iVar5 = iVar6;
    if (*piVar4 != 0xff) {
      cVar1 = FUN_004e9f30(param_1);
      if (cVar1 == '\0') {
        cVar1 = FUN_004e9f90(param_1);
        if (cVar1 != '\0') {
          iVar2 = iVar2 + 1;
        }
      }
      else {
        iVar3 = iVar3 + 1;
      }
    }
    piVar4 = piVar4 + 1;
    iVar6 = iVar5 + -1;
  } while (iVar6 != 0);
  if ((0 < iVar2) && (iVar3 == 0)) {
    return iVar5 + 2;
  }
  if (iVar2 == 0) {
    if (0 < iVar3) {
      return 0;
    }
  }
  else if (2 < iVar2) goto LAB_0059def7;
  if (3 < iVar3) {
    return 0;
  }
LAB_0059def7:
  if ((iVar2 < 1) || (iVar6 = 1, iVar3 < 1)) {
    iVar6 = 2;
  }
  return iVar6;
}



// ===== 005a4c50 FUN_005a4c50

void FUN_005a4c50(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 005a6760 FUN_005a6760

void FUN_005a6760(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_005a6730(uVar3,param_2,&param_3);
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
// ===== 005aad90 FUN_005aad90

void FUN_005aad90(void)

{
  if (DAT_01279d1c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d1c)(1);
  }
  DAT_01279d1c = (undefined4 *)0x0;
  return;
}



// ===== 005c63c0 FUN_005c63c0

undefined4 FUN_005c63c0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005c5730();
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = FUN_0059fd60(param_1,0);
  return uVar2;
}



// ===== 005cd340 FUN_005cd340

void FUN_005cd340(void)

{
  return;
}



// ===== 005d8d90 FUN_005d8d90

void FUN_005d8d90(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0x10;
  do {
    (**(code **)(*param_1 + 0x1c))(in_ECX,2);
    in_ECX = in_ECX + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// ===== 005d8f00 FUN_005d8f00

void FUN_005d8f00(int param_1,int *param_2)

{
  int iVar1;
  undefined2 *in_ECX;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FUN_00412400(*(int *)(param_1 + 8) + iVar1 * 4,
               L"%hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu",*in_ECX,
               in_ECX[1],in_ECX[2],in_ECX[3],in_ECX[4],in_ECX[5],in_ECX[6],in_ECX[7],in_ECX[8],
               in_ECX[9],in_ECX[10],in_ECX[0xb],in_ECX[0xc],in_ECX[0xd],in_ECX[0xe],in_ECX[0xf]);
  return;
}



// ===== 005db210 FUN_005db210

void FUN_005db210(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_50;
  int local_4c;
  undefined1 local_40 [20];
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [20];
  float local_c;
  float local_8;
  float local_4;
  
  iVar2 = in_ECX[1];
  if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  iVar2 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x34 + iVar2 * 8);
  local_4c = in_ECX[0xd];
  if (0 < local_4c) {
    local_5c = 0;
    do {
      iVar1 = in_ECX[0xc];
      FUN_005e6e40();
      FUN_005e8da0(*(undefined4 *)(iVar1 + local_5c + 4),local_20);
      iVar6 = 0;
      local_64 = 0;
      local_50 = 0;
      if (0 < iVar2) {
        local_60 = 0;
        do {
          if (2 < iVar6) break;
          if (local_50 != *in_ECX) {
            iVar3 = in_ECX[1];
            if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
              iVar3 = 1;
            }
            else {
              iVar3 = 0;
            }
            iVar3 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar3 * 8) + local_60;
            local_58 = *(int *)(iVar3 + 0x34);
            if (0 < local_58) {
              iVar5 = 0;
              puVar4 = (undefined4 *)(iVar1 + local_5c + 0xf8 + iVar6 * 4);
              do {
                puVar7 = (undefined4 *)(*(int *)(iVar3 + 0x30) + iVar5);
                FUN_005e6e40();
                FUN_005e8da0(puVar7[1],local_40);
                if (SQRT((local_28 - local_8) * (local_28 - local_8) +
                         (local_2c - local_c) * (local_2c - local_c) +
                         (local_24 - local_4) * (local_24 - local_4)) < (float)in_ECX[3] * 2.0) {
                  local_64 = local_64 + 1;
                  *puVar4 = *puVar7;
                  puVar4 = puVar4 + 1;
                }
                iVar5 = iVar5 + 0x160;
                local_58 = local_58 + -1;
              } while (local_58 != 0);
              iVar6 = local_64;
            }
          }
          local_60 = local_60 + 0x40;
// ===== 005db430 FUN_005db430

uint FUN_005db430(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = FUN_005e8da0(*(undefined4 *)(param_1 + 4),param_3);
  if (*(char *)(param_1 + 0x15c) == '\0') {
    uVar1 = FUN_005fd010(*(undefined4 *)(param_3 + 0x10),param_2,&DAT_01279e9c);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}



// ===== 005fbfd0 FUN_005fbfd0

void FUN_005fbfd0(int param_1)

{
  int iVar1;
  
  FUN_005bbd50();
  if (*(int *)(param_1 + 4) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x24;
  }
  gaia::AIMap_PositionInfo::ctor_dtor();
  FUN_005fbec0(iVar1);
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    std::bad_alloc::ctor_dtor();
  }
  return;
}



// ===== 00602bf0 FUN_00602bf0

void FUN_00602bf0(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -4) {
    param_3 = param_3 + -1;
    *param_3 = *(undefined4 *)(param_2 + -4);
  }
  return;
}



// ===== 006083c0 FUN_006083c0

void FUN_006083c0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = 3;
  do {
    FUN_00608e70(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// ===== 0060c200 FUN_0060c200

void FUN_0060c200(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)(param_1 * 0x40 + *(int *)(in_ECX + 8));
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  puVar1[3] = param_2[3];
  puVar1[4] = *param_3;
  puVar1[5] = param_3[1];
  puVar1[6] = param_3[2];
  puVar1[7] = param_3[3];
  return;
}



// ===== 006104f0 FUN_006104f0

void FUN_006104f0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 00611dc0 FUN_00611dc0

void FUN_00611dc0(void)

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
  return;
}



// ===== 006317a0 FUN_006317a0

void FUN_006317a0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x16);
  return;
}



// ===== 00639c80 FUN_00639c80

void FUN_00639c80(undefined1 *param_1)

{
  int iVar1;
  
  *param_1 = 0;
  FUN_0065cca0(param_1 + 1);
  iVar1 = 8;
  param_1 = param_1 + 2;
  do {
    iVar1 = iVar1 + -1;
    FUN_0065d500(param_1);
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}



// ===== 0063a1f0 FUN_0063a1f0

void FUN_0063a1f0(undefined4 param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int in_ECX;
  undefined4 *unaff_EBX;
  undefined8 *unaff_retaddr;
  
  iVar1 = *(int *)(in_ECX + 0xf4);
  puVar2 = (undefined8 *)(**(code **)(*DAT_0153caa8 + 0xc))(0x7c,0x37);
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    *puVar2 = *unaff_retaddr;
    *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(unaff_retaddr + 1);
    Netlib::Moniker::ctor_dtor(param_1);
    *(int *)((int)puVar2 + 0x74) = in_ECX + 0x7c;
    *(int *)(puVar2 + 0xf) = iVar1;
  }
  *(undefined8 **)(iVar1 + 0x74) = puVar2;
  *(undefined8 **)(in_ECX + 0xf4) = puVar2;
  *(int *)(in_ECX + 0xf8) = *(int *)(in_ECX + 0xf8) + 1;
  *unaff_EBX = puVar2;
  return;
}



// ===== 0063a8c0 FUN_0063a8c0

void FUN_0063a8c0(undefined4 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int in_ECX;
  undefined *puVar4;
  int iVar5;
  undefined4 local_80;
  int local_7c;
  undefined4 local_78;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e421e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_7c = in_ECX + 0x100;
  FUN_00658720(DAT_01106d90 ^ (int)register0x00000010 - 0x90U);
  FUN_0063a1a0(&local_80,param_1 + 0x11);
  iVar5 = *(int *)(local_80 + 0x10) + -1;
  local_78 = CONCAT31(local_78._1_3_,*(char *)(local_80 + 0xc));
  if (iVar5 == 0) {
    if (*(char *)(local_80 + 0xc) != '\0') {
      iVar5 = Ordinal_56((int)param_1 + 0x46);
      if (iVar5 == 0) {
        puVar4 = DAT_0153cc7c;
        if (DAT_0153cc7c == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153cc7c == (undefined *)0x0) {
            if ((DAT_0153cc78 & 1) == 0) {
              DAT_0153cc78 = DAT_0153cc78 | 1;
              local_4 = iVar5;
              FUN_00633920(1,&DAT_00f335cc);
              local_4 = 0xffffffff;
            }
            DAT_0153cc7c = &DAT_0153cc6c;
          }
          puVar4 = DAT_0153cc7c;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          if (*(char *)(param_1 + 1) == '\0') {
            (**(code **)*param_1)();
          }
          FUN_006337a0(puVar4,"XNetUnregisterKey %s",param_1 + 1);
        }
      }
      else {
        puVar4 = DAT_0153cc68;
        if (DAT_0153cc68 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153cc68 == (undefined *)0x0) {
            if ((DAT_0153cc78 & 2) == 0) {
              DAT_0153cc78 = DAT_0153cc78 | 2;
              local_4 = 1;
              FUN_00633920(3,&DAT_00f335cc);
              local_4 = 0xffffffff;
            }
            DAT_0153cc68 = &DAT_0153cc5c;
          }
          puVar4 = DAT_0153cc68;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          if (*(char *)(param_1 + 1) == '\0') {
            (**(code **)*param_1)();
          }
          FUN_006337a0(puVar4,"XNetUnregisterKey %s failed with result:%d",param_1 + 1,iVar5);
        }
      }
    }
// ===== 0063acd0 FUN_0063acd0

void FUN_0063acd0(int param_1)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined8 local_1c;
  undefined8 local_14;
  uint uStack_c;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_1c;
  FUN_00658720();
  iVar1 = Ordinal_54(&local_1c,&local_14);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x4a) = unaff_EBX;
    *(undefined1 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x46) = unaff_EBP;
    *(undefined1 *)(param_1 + 0x45) = 0;
    *(undefined8 *)(param_1 + 0x50) = local_1c;
    *(undefined1 *)(param_1 + 0x4e) = 0;
    *(undefined8 *)(param_1 + 0x58) = local_14;
    *(undefined1 *)(param_1 + 0x4f) = 0;
    FUN_0063a4c0(param_1,0);
  }
  w_LeaveCriticalSection();
  __security_check_cookie(uStack_c ^ (int)register0x00000010 - 0x24U);
  return;
}



// ===== 00645e20 FUN_00645e20

void FUN_00645e20(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  undefined4 uStack_4;
  
  piVar2 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    FUN_0065cca0((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      FUN_0062f0d0(param_1);
      return;
    }
    return;
  }
  if (*param_1 == 0) {
    piVar1 = param_1 + 1;
    param_1 = (int *)CONCAT31(param_1._1_3_,1);
    if (*piVar1 == -0x80000000) goto LAB_00645e69;
  }
  param_1 = (int *)((uint)param_1 & 0xffffff00);
LAB_00645e69:
  FUN_0065cc60(&param_1);
  if ((char)param_1 == '\0') {
    FUN_0062ecf0(piVar2);
  }
  return;
}



// ===== 00646030 FUN_00646030

void FUN_00646030(int *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  void *unaff_EBP;
  undefined *puVar7;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4312e;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  while ((*(char *)(in_ECX + 0x10) == '\0' && (*(int *)(in_ECX + 0x14) == *(int *)(in_ECX + 0x18))))
  {
    puVar2 = *(undefined4 **)(*(int *)(in_ECX + 0x1c) + *(int *)(in_ECX + 0x18) * 4);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    uVar6 = (*(int *)(in_ECX + 0x18) + 1U) % *(uint *)(in_ECX + 0xc);
    *(uint *)(in_ECX + 0x18) = uVar6;
    *(bool *)(in_ECX + 0x10) = *(uint *)(in_ECX + 0x14) == uVar6;
  }
  iVar3 = *(int *)(in_ECX + 0x20);
  puVar1 = (uint *)(in_ECX + 0x20);
  uVar6 = *puVar1;
  *puVar1 = *puVar1 + 1;
  iVar4 = *(int *)(in_ECX + 0x24);
  *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + (uint)(0xfffffffe < uVar6);
  *(undefined4 *)(in_ECX + 0x24) = 0;
  param_1[4] = iVar3;
  param_1[5] = iVar4;
  *(int **)(*(int *)(in_ECX + 0x1c) + *(int *)(in_ECX + 0x14) * 4) = param_1;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  *(uint *)(in_ECX + 0x14) = (*(int *)(in_ECX + 0x14) + 1U) % *(uint *)(in_ECX + 0xc);
  puVar7 = DAT_0153d198;
  if (DAT_0153d198 == (undefined *)0x0) {
    FUN_00633280(uVar5);
    w_EnterCriticalSection();
    if (DAT_0153d198 == (undefined *)0x0) {
      if ((DAT_0153d194 & 1) == 0) {
        DAT_0153d194 = DAT_0153d194 | 1;
        uStack_4 = 0;
        FUN_00633920(1,"replication:status");
        uStack_4 = 0xffffffff;
      }
      DAT_0153d198 = &DAT_0153d188;
    }
    puVar7 = DAT_0153d198;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
    FUN_006337a0(puVar7,"adding transaction number %d of type %s",param_1[4],param_1[5],
                 *(undefined4 *)(param_1[2] + 8));
  }
  (**(code **)(*param_1 + 8))(*(undefined4 *)(in_ECX + 8));
  (**(code **)(*param_1 + 0xc))();
  ExceptionList = unaff_EBP;
  return;
}



// ===== 0065d250 FUN_0065d250

void FUN_0065d250(void)

{
  byte *pbVar1;
  int in_ECX;
  uint *puVar2;
  undefined8 uVar3;
  
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - *(uint *)(in_ECX + 0x14) < 0x20;
  if (*pbVar1 == 0) {
    puVar2 = (uint *)((*(uint *)(in_ECX + 0x14) >> 3) + *(int *)(in_ECX + 8));
    uVar3 = __allshl();
    *puVar2 = (uint)uVar3 | *puVar2;
    puVar2[1] = (uint)((ulonglong)uVar3 >> 0x20) | puVar2[1];
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 0x20;
  }
  return;
}



// ===== 00661b30 FUN_00661b30

int FUN_00661b30(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 4) + 16000;
}



// ===== 00662b10 FUN_00662b10

void FUN_00662b10(void)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  undefined4 local_48 [3];
  undefined4 local_3c;
  int local_2c;
  char local_13;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e454b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (uint *)(in_ECX + 0xc);
  Netlib::Bitstream::ctor_dtor(*(int *)(in_ECX + 0xc) + 0x48U >> 3,0,0);
  local_4 = 0;
  Netlib::Bitstream::vf03(0);
  local_48[0] = 0x4040;
  FUN_0065d250(local_48);
  FUN_0065d250(puVar1);
  uVar2 = 0;
  if (*puVar1 != 0) {
    do {
      if (local_13 != '\0') break;
      FUN_0065cc60(uVar2 + 0x10 + in_ECX);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *puVar1);
  }
  Netlib::Bitstream::vf04();
  FUN_00661100(local_2c + 7U >> 3,local_3c);
  *(undefined1 *)(in_ECX + 8) = 0;
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// ===== 0066a5e0 FUN_0066a5e0

void FUN_0066a5e0(void)

{
  FUN_006693c0();
  FUN_00670c00();
  return;
}



// ===== 00670d70 FUN_00670d70

void FUN_00670d70(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x400c) == 0) {
    FUN_00670c30(2);
  }
  return;
}



// ===== 00671a00 FUN_00671a00

void FUN_00671a00(undefined4 *param_1)

{
  FUN_0062eb60(param_1);
  FUN_0065e110(param_1 + 1,*param_1);
  return;
}



// ===== 00673800 FUN_00673800

void FUN_00673800(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x14) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x14))) {
    FUN_00673790(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00672e10(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x14;
  return;
}



// ===== 00673fb0 FUN_00673fb0

void FUN_00673fb0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_00673f40();
    *in_ECX = 0;
  }
  return;
}



// ===== 00674230 FUN_00674230

LSTATUS FUN_00674230(LPCSTR param_1,BYTE *param_2)

{
  int iVar1;
  LSTATUS LVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[2] == 0) {
    LVar2 = in_ECX[1];
  }
  else {
    iVar1 = lstrlenA((LPCSTR)param_2);
    LVar2 = RegSetValueExA((HKEY)*in_ECX,param_1,0,1,param_2,iVar1 + 1);
    in_ECX[1] = LVar2;
    if (LVar2 == 0) {
      in_ECX[5] = 1;
      return 0;
    }
  }
  return LVar2;
}



// ===== 006789f0 FUN_006789f0

void FUN_006789f0(void)

{
  int iVar1;
  
  if ((DAT_0193de70 != 0) && (*(int *)(DAT_0193de70 + 0x80) != 0)) {
    iVar1 = (**(code **)(**(int **)(DAT_0193de70 + 0x80) + 0x1c))
                      (*(int **)(DAT_0193de70 + 0x80),0,0,1);
    while (iVar1 == 1) {
      Sleep(0);
      iVar1 = (**(code **)(**(int **)(DAT_0193de70 + 0x80) + 0x1c))
                        (*(int **)(DAT_0193de70 + 0x80),0,0,1);
    }
    (**(code **)(**(int **)(DAT_0193de70 + 0x80) + 0x18))(*(int **)(DAT_0193de70 + 0x80),1);
  }
  return;
}



// ===== 0067e330 FUN_0067e330

void FUN_0067e330(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  puVar1 = *(undefined1 **)(param_1 + 0xb0);
  iVar2 = *(int *)(param_1 + 0xb4);
  iVar3 = *(int *)(param_1 + 0xb8);
  *(undefined1 **)(in_ECX + 0x5c) = puVar1 + 1;
  *(int *)(in_ECX + 0x54) = iVar2 + -1;
  *(int *)(in_ECX + 0x58) = iVar3 + -1;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined1 **)(in_ECX + 0x60) = puVar1;
  *(undefined1 *)(in_ECX + 0x50) = *puVar1;
  uVar4 = FUN_00679630();
  *(undefined4 *)(in_ECX + 100) = uVar4;
  if (param_1 == -0x68) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)(param_1 + 0xac);
  }
  *(undefined4 *)(in_ECX + 0x4c) = *puVar5;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  *(int *)(in_ECX + 0x68) = DAT_0193de88;
  DAT_0193de88 = DAT_0193de88 + 1;
  return;
}



// ===== 006892e0 FUN_006892e0

void FUN_006892e0(void)

{
  uint uVar1;
  undefined1 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e47d2b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 4;
  w_CreateEventA(uVar1);
  local_4 = 0;
  FUN_00635eb0();
  *in_ECX = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 0068ce40 FUN_0068ce40

void FUN_0068ce40(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x12dc) = param_1;
  return;
}



// ===== 0069d4d0 FUN_0069d4d0

undefined4 FUN_0069d4d0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  uVar2 = 0;
  EnterCriticalSection(lpCriticalSection);
  iVar1 = *(int *)(in_ECX + 0x10);
  if (iVar1 != 0) {
    while (*(int *)(iVar1 + 8) != param_1) {
      iVar1 = *(int *)(iVar1 + 4);
      if (iVar1 == 0) {
        LeaveCriticalSection(lpCriticalSection);
        return 0;
      }
    }
    FUN_0067e6c0(iVar1);
    uVar2 = 1;
  }
  LeaveCriticalSection(lpCriticalSection);
  return uVar2;
}



// ===== 0069d700 FUN_0069d700

void FUN_0069d700(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    uVar3 = FUN_00679630();
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
    piVar2 = *(int **)(in_ECX + 0x10);
    while (piVar1 = piVar2, piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[1];
      if (piVar1[0x76] + 10000U < uVar3) {
        if (*(int **)(in_ECX + 0x10) == piVar1) {
          *(int *)(in_ECX + 0x10) = piVar1[1];
        }
        if (*(int **)(in_ECX + 0x14) == piVar1) {
          *(int *)(in_ECX + 0x14) = *piVar1;
        }
        if (*piVar1 != 0) {
          *(int *)(*piVar1 + 4) = piVar1[1];
        }
        if ((int *)piVar1[1] != (int *)0x0) {
          *(int *)piVar1[1] = *piVar1;
        }
        *piVar1 = 0;
        piVar1[1] = 0;
        FUN_0067b7b0();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piVar1,DAT_0193e158);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  }
  return;
}



// ===== 0069f240 FUN_0069f240

void FUN_0069f240(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    FUN_0065d6a0(param_1,3);
    return;
  }
  FUN_0065d700(param_1,3);
  return;
}



// ===== 006a5a70 FUN_006a5a70

uint FUN_006a5a70(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  
  uVar2 = *(uint *)(in_ECX + 0x60) & 0xffff;
  uVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x60)) {
    uVar3 = 0;
  }
  cVar1 = FUN_00488ca0(DAT_0194210c);
  return -(uint)(cVar1 != '\0') & uVar3;
}



// ===== 006c2500 FUN_006c2500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_006c2500(int *param_1,undefined4 *param_2,undefined4 param_3,int param_4,uint param_5,
                 int param_6,undefined4 *param_7,undefined4 *param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  char cVar12;
  int iVar13;
  int iVar14;
  int *in_ECX;
  uint uVar15;
  int iVar16;
  char local_149;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  int *local_e0;
  int local_dc;
  undefined8 *local_d4;
  undefined4 local_d0;
  int *local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  int local_bc;
  undefined4 local_b8;
  undefined4 *local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  float fStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  undefined1 local_40 [60];
  
  local_d4 = &local_70;
  local_b8 = 0;
  local_c8 = *param_2;
  local_70 = *(undefined8 *)(in_ECX + 0x24);
  local_68 = *(undefined8 *)(in_ECX + 0x26);
  local_60 = *(undefined8 *)(in_ECX + 0x28);
  local_c4 = param_2[1];
  local_58 = *(undefined8 *)(in_ECX + 0x2a);
  local_d0 = param_3;
  local_c0 = param_2[2];
  local_bc = param_4;
  local_48 = 0;
  local_50 = *(ulonglong *)(in_ECX + 0x2c) & 0xffffffff;
  local_cc = param_1;
  local_a4 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
// ===== 006edca0 FUN_006edca0

void FUN_006edca0(void)

{
  if (DAT_01942c04 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942c04)(1);
  }
  DAT_01942c04 = (undefined4 *)0x0;
  return;
}



// ===== 006f3be0 FUN_006f3be0

void FUN_006f3be0(void)

{
  LONG *lpAddend;
  int *piVar1;
  HANDLE pvVar2;
  undefined4 uVar3;
  LONG LVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  UINT uExitCode;
  undefined4 uStack_330;
  undefined1 auStack_31c [4];
  undefined4 uStack_318;
  int iStack_314;
  int iStack_310;
  undefined4 uStack_30c;
  int iStack_308;
  int iStack_304;
  int iStack_300;
  int iStack_2f8;
  int aiStack_2f4 [4];
  undefined8 uStack_2e4;
  undefined8 uStack_2dc;
  undefined8 uStack_2d4;
  wchar_t *pwStack_2cc;
  wchar_t *pwStack_2c8;
  undefined *puStack_2c4;
  undefined *puStack_2c0;
  undefined *puStack_2bc;
  undefined *puStack_2b8;
  wchar_t *pwStack_2b4;
  wchar_t *pwStack_2b0;
  undefined *puStack_2ac;
  undefined *puStack_2a8;
  undefined *puStack_2a4;
  wchar_t *pwStack_2a0;
  wchar_t *pwStack_29c;
  undefined *puStack_298;
  undefined *puStack_294;
  undefined *puStack_290;
  undefined *puStack_28c;
  undefined *puStack_288;
  wchar_t *pwStack_284;
  undefined *puStack_280;
  undefined *puStack_27c;
  undefined *puStack_278;
  wchar_t *pwStack_274;
  wchar_t *pwStack_270;
  undefined *puStack_26c;
  undefined *puStack_268;
  undefined *puStack_264;
  undefined *puStack_260;
  undefined *puStack_25c;
  undefined1 auStack_22c [520];
  uint uStack_24;
  void *pvStack_20;
  undefined1 uStack_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4cd23;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_31c;
  uStack_330 = (LPCWSTR)(DAT_01106d90 ^ (uint)(auStack_31c + -0x10));
  ExceptionList = &local_c;
  if ((*(char *)(in_ECX + 0x40) == '\0') && (DAT_01942c0c != '\0')) {
    FreeConsole();
    AllocConsole();
    SetConsoleTitleA("Shadowrun Dedicated Server");
    SetConsoleCtrlHandler((PHANDLER_ROUTINE)&LAB_006eebc0,1);
    pvVar2 = GetStdHandle(0xfffffff5);
// ===== 006f7cc0 FUN_006f7cc0

void FUN_006f7cc0(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  
  fVar1 = param_2[2];
  *param_1 = *param_2;
  fVar3 = param_2[3];
  fVar2 = param_2[1];
  param_1[2] = fVar1;
  param_1[1] = fVar2;
  param_1[3] = fVar3;
  fVar1 = fVar1 / fVar3;
  if (0.01 < ABS(param_3 - fVar1)) {
    if (fVar1 < param_3) {
      dVar6 = (double)(param_2[2] / param_3 + 0.5);
      uVar4 = (uint)((ulonglong)dVar6 >> 0x20) & 0x80000000;
      dVar5 = (double)((ulonglong)uVar4 << 0x20 | 0x4330000000000000);
      dVar5 = (dVar6 + dVar5) - dVar5;
      fVar1 = param_2[3];
      fVar3 = (float)(dVar5 - (double)(-(ulonglong)
                                        ((double)((ulonglong)uVar4 << 0x20) < dVar5 - dVar6) &
                                      0x3ff0000000000000));
      param_1[3] = fVar3;
      param_1[1] = (fVar1 - fVar3) * 0.5;
      return;
    }
    dVar6 = (double)(param_2[3] * param_3 + 0.5);
    uVar4 = (uint)((ulonglong)dVar6 >> 0x20) & 0x80000000;
    dVar5 = (double)((ulonglong)uVar4 << 0x20 | 0x4330000000000000);
    dVar5 = (dVar6 + dVar5) - dVar5;
    fVar1 = param_2[2];
    fVar3 = (float)(dVar5 - (double)(-(ulonglong)
                                      ((double)((ulonglong)uVar4 << 0x20) < dVar5 - dVar6) &
                                    0x3ff0000000000000));
    param_1[2] = fVar3;
    *param_1 = (fVar1 - fVar3) * 0.5;
  }
  return;
}



// ===== 00704cd0 FUN_00704cd0

void FUN_00704cd0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x10),DAT_011e86d8);
  }
  return;
}



// ===== 0072c060 FUN_0072c060

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0072c060(void)

{
  _DAT_01278490 = 0;
  _DAT_01278090 = 0;
  _DAT_01277c90 = 0;
  _DAT_01278494 = 0;
  _DAT_01278094 = 0;
  _DAT_01277c94 = 0;
  _DAT_01278498 = 0;
  _DAT_01278098 = 0;
  _DAT_01277c98 = 0;
  _DAT_0127849c = 0;
  _DAT_0127809c = 0;
  _DAT_01277c9c = 0;
  _DAT_012784b0 = 0;
  _DAT_012780b0 = 0;
  _DAT_01277cb0 = 0;
  _DAT_012784b4 = 0;
  _DAT_012780b4 = 0;
  _DAT_01277cb4 = 0;
  _DAT_012784b8 = 0;
  _DAT_012780b8 = 0;
  _DAT_01277cb8 = 0;
  _DAT_012784bc = 0;
  _DAT_012780bc = 0;
  _DAT_01277cbc = 0;
  _DAT_012784c4 = 0;
  _DAT_012780c4 = 0;
  _DAT_01277cc4 = 0;
  _DAT_012784d8 = 0;
  _DAT_012780d8 = 0;
  _DAT_01277cd8 = 0;
  _DAT_012784dc = 0;
  _DAT_012780dc = 0;
  _DAT_01277cdc = 0;
  _DAT_012784c0 = 0;
  _DAT_012780c0 = 0;
  _DAT_01277cc0 = 0;
  _DAT_012784c8 = 0;
  _DAT_012780c8 = 0;
  _DAT_01277cc8 = 0;
  _DAT_012784cc = 0;
  _DAT_012780cc = 0;
  _DAT_01277ccc = 0;
  _DAT_012784d0 = 0;
  _DAT_012780d0 = 0;
  _DAT_01277cd0 = 0;
  _DAT_012784d4 = 0;
  _DAT_012780d4 = 0;
  _DAT_01277cd4 = 0;
  _DAT_01278500 = 0;
  _DAT_01278100 = 0;
  _DAT_01277d00 = 0;
  _DAT_01278504 = 0;
  _DAT_01278104 = 0;
  _DAT_01277d04 = 0;
  _DAT_01278508 = 0;
  _DAT_01278108 = 0;
  _DAT_01277d08 = 0;
  _DAT_0127850c = 0;
  _DAT_0127810c = 0;
  _DAT_01277d0c = 0;
  _DAT_01278514 = 0;
  _DAT_01278114 = 0;
  _DAT_01277d14 = 0;
  _DAT_01278518 = 0;
  _DAT_01278118 = 0;
  _DAT_01277d18 = 0;
  _DAT_0127851c = 0;
  _DAT_0127811c = 0;
  _DAT_01277d1c = 0;
  _DAT_01278520 = 0;
  _DAT_01278120 = 0;
  _DAT_01277d20 = 0;
  _DAT_01278524 = 0;
  _DAT_01278124 = 0;
// ===== 0072f2a0 FUN_0072f2a0

void FUN_0072f2a0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x164) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x164)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0xe0),*(undefined4 *)(in_ECX + 0xe4));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x164) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x164) = 0;
  }
  return;
}



// ===== 007392d0 FUN_007392d0

void FUN_007392d0(void)

{
  int iVar1;
  undefined1 *in_ECX;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5017e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_01953e04;
  if (DAT_01953e04 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_01953e04 == (int *)0x0) {
      if ((DAT_01953e00 & 1) == 0) {
        DAT_01953e00 = DAT_01953e00 | 1;
        local_4 = 0;
        FUN_00473140(1,"network:GameSearch");
        local_4 = 0xffffffff;
      }
      DAT_01953e04 = &DAT_01953df4;
    }
    piVar2 = DAT_01953e04;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    FUN_00472900(piVar2,"quick match stopped");
  }
  if ((char)(*(int **)(in_ECX + 4))[0x25] != '\0') {
    (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  }
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 4))(1);
  }
  *in_ECX = 0;
  ExceptionList = local_c;
  return;
}



// ===== 00743ec0 FUN_00743ec0

void FUN_00743ec0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 007461e0 FUN_007461e0

void FUN_007461e0(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = in_ECX + 0x78;
  if (DAT_01953f7c == '\0') {
    iVar1 = in_ECX + 0x90;
  }
  FUN_00745e50(iVar1,param_1);
  return;
}



// ===== 0074dc90 FUN_0074dc90

void FUN_0074dc90(int param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5,
                 code *param_6)

{
  undefined8 uVar1;
  char cVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_2 * 2 + 2;
  iVar6 = param_2;
  if (iVar5 < param_3) {
    iVar4 = param_2;
    do {
      uVar1 = *(undefined8 *)(iVar5 * 0x10 + -0x10 + param_1);
      puVar3 = (undefined8 *)(iVar5 * 0x10 + param_1);
      cVar2 = (*param_6)(*puVar3,(int)puVar3[1],(int)((ulonglong)puVar3[1] >> 0x20),(int)uVar1,
                         (int)((ulonglong)uVar1 >> 0x20),(int)puVar3[-1],
                         (int)((ulonglong)puVar3[-1] >> 0x20));
      iVar6 = iVar5;
      if (cVar2 != '\0') {
        iVar6 = iVar5 + -1;
      }
      puVar3 = (undefined8 *)(iVar4 * 0x10 + param_1);
      *puVar3 = *(undefined8 *)(iVar6 * 0x10 + param_1);
      iVar5 = iVar6 * 2 + 2;
      puVar3[1] = *(undefined8 *)(iVar6 * 0x10 + param_1 + 8);
      iVar4 = iVar6;
    } while (iVar5 < param_3);
  }
  if (iVar5 == param_3) {
    puVar3 = (undefined8 *)(iVar6 * 0x10 + param_1);
    *puVar3 = *(undefined8 *)(param_3 * 0x10 + -0x10 + param_1);
    puVar3[1] = *(undefined8 *)(param_3 * 0x10 + param_1 + -8);
    iVar6 = param_3 + -1;
  }
  FUN_0074d160(param_1,iVar6,param_2,(int)param_4,(int)((ulonglong)param_4 >> 0x20),(int)param_5,
               (int)((ulonglong)param_5 >> 0x20),param_6);
  return;
}



// ===== 0076eb60 FUN_0076eb60

void FUN_0076eb60(void)

{
  int in_ECX;
  
  FUN_00611d40(*(undefined4 *)(in_ECX + 0xb0));
  return;
}



// ===== 0077ce80 FUN_0077ce80

void FUN_0077ce80(undefined4 param_1,int param_2)

{
  undefined4 in_ECX;
  
  if (param_2 - 10U < 10) {
    FUN_00721990(in_ECX,param_1,param_2,0xffffffff,0xffffffff);
    return;
  }
  FUN_00721990(in_ECX,param_1,0xffffffff,param_2,0xffffffff);
  return;
}



// ===== 0077e050 FUN_0077e050

undefined4 FUN_0077e050(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  piVar1 = (int *)(&DAT_011e8cf0)[(in_ECX[0x47] & 0xffffU) * 2];
  if ((((&DAT_011e8cf4)[(in_ECX[0x47] & 0xffffU) * 2] == in_ECX[0x47]) && (piVar1 != (int *)0x0)) &&
     (cVar2 = (**(code **)(*in_ECX + 0x15c))(param_1), cVar2 != '\0')) {
    uVar3 = (**(code **)(*piVar1 + 0x2a0))(param_1);
    FUN_0093f0a0(uVar3);
    FUN_0071eb40();
    uVar3 = FUN_00890c50();
    return uVar3;
  }
  return 0;
}



// ===== 0077ee60 FUN_0077ee60

int FUN_0077ee60(int param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0x2d4);
  while( true ) {
    if (piVar3 == *(int **)(in_ECX + 0x2d8)) {
      return 0;
    }
    uVar2 = *(uint *)(*piVar3 + 4) & 0xffff;
    iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
    if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(*piVar3 + 4)) {
      iVar1 = 0;
    }
    if (iVar1 == param_1) break;
    piVar3 = piVar3 + 1;
  }
  return *piVar3;
}



// ===== 007821d0 FUN_007821d0

uint FUN_007821d0(float param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x2d4);
  while( true ) {
    if (puVar1 == *(undefined4 **)(in_ECX + 0x2d8)) {
      return (uint)puVar1 & 0xffffff00;
    }
    if ((*(char *)*puVar1 != '\0') && (*(float *)((char *)*puVar1 + 0x2c) <= param_1 * param_1))
    break;
    puVar1 = puVar1 + 1;
  }
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}



// ===== 00786bc0 FUN_00786bc0

int FUN_00786bc0(int param_1)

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
        return iVar1;
      }
    }
    piVar3 = piVar3 + 1;
    if (0x153cdcf < (int)piVar3) {
      return 0;
    }
  } while( true );
}



// ===== 0078c740 FUN_0078c740

void FUN_0078c740(void)

{
  FUN_0078b710();
  return;
}



// ===== 0078d370 FUN_0078d370

void FUN_0078d370(void)

{
  FUN_0078c4e0();
  return;
}



// ===== 0078e610 FUN_0078e610

char FUN_0078e610(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  char cVar3;
  
  cVar3 = '\0';
  if (*(char *)(in_ECX + 0x14) != '\0') {
    FUN_00480c70();
    piVar2 = (int *)FUN_00480de0();
    while (piVar2 != (int *)0x0) {
      FUN_00480d20();
      if (cVar3 == '\0') {
        cVar1 = (**(code **)(*piVar2 + 0x4c))(param_1,param_2,param_3,param_4);
        cVar3 = '\0';
        if (cVar1 != '\0') goto LAB_0078e67f;
      }
      else {
LAB_0078e67f:
        cVar3 = '\x01';
      }
      piVar2 = (int *)FUN_00480de0();
    }
  }
  return cVar3;
}



// ===== 00790a80 FUN_00790a80

undefined4 FUN_00790a80(undefined1 param_1)

{
  int *piVar1;
  undefined1 local_c [12];
  
  piVar1 = (int *)FUN_007904b0(local_c,&param_1);
  if ((*piVar1 == 0) || (piVar1[1] == *(int *)(*piVar1 + 4))) {
    return 0;
  }
  return *(undefined4 *)(piVar1[1] + 0x10);
}



// ===== 00790ca0 FUN_00790ca0

int FUN_00790ca0(int param_1,int param_2,undefined4 param_3)

{
  FUN_0078f220(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// ===== 0079df20 FUN_0079df20

void FUN_0079df20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_3 = param_3 + 5;
  }
  return;
}



// ===== 007a1f50 FUN_007a1f50

void FUN_007a1f50(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 007a62d0 FUN_007a62d0

void FUN_007a62d0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x26] = 0xffffffff;
  in_ECX[0x25] = 0xffffffff;
  in_ECX[0x33] = 0xffffffff;
  in_ECX[0x2a] = 0xffffffff;
  in_ECX[0x2b] = 0xffffffff;
  in_ECX[0x29] = 0;
  in_ECX[0x39] = 0;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x2c] = DAT_01279040;
  in_ECX[0x2d] = DAT_01279044;
  in_ECX[0x2e] = DAT_01279048;
  in_ECX[0x32] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x34] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x3a) = 1;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x2f] = DAT_01279040;
  in_ECX[0x30] = DAT_01279044;
  in_ECX[0x31] = DAT_01279048;
  in_ECX[0x20] = DAT_011022c0;
  in_ECX[0x21] = DAT_011022c4;
  in_ECX[0x22] = DAT_011022c8;
  in_ECX[0x1c] = DAT_011022b0;
  in_ECX[0x1d] = DAT_011022b4;
  in_ECX[0x1e] = DAT_011022b8;
  in_ECX[0x1f] = DAT_011022bc;
  return;
}



// ===== 007b0570 FUN_007b0570

undefined4 FUN_007b0570(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return *(undefined4 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x82c);
  }
  return uRam0000082c;
}



// ===== 007cc240 FUN_007cc240

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_007cc240(uint *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *in_ECX;
  float10 fVar7;
  float fVar8;
  float fVar9;
  char *pcVar10;
  undefined4 uStack_1e4;
  int iStack_1d4;
  int local_1d0;
  uint local_1cc;
  uint uStack_1c8;
  undefined1 auStack_1c4 [4];
  float fStack_1c0;
  float fStack_1bc;
  undefined1 auStack_190 [12];
  undefined1 auStack_184 [4];
  float afStack_180 [79];
  float fStack_44;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e584db;
  local_1c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1c4 + -0x2c);
  ExceptionList = &local_1c;
  local_1d0 = (&DAT_011e8cf0)[(*param_1 & 0xffff) * 2];
  local_1cc = (&DAT_011e8cf4)[(*param_1 & 0xffff) * 2];
  if ((local_1cc == *param_1) && (local_1d0 != 0)) {
    iVar4 = FUN_0055fbf0(0);
    piVar2 = DAT_01279898;
    if (iVar4 != 0) {
      (**(code **)(*DAT_01279898 + 0x10))();
      iStack_1d4 = param_1[3] * 0xa0 + piVar2[2];
      iVar4 = FUN_005583f0(0);
      if (iVar4 != 0) {
        uStack_1e4 = 0.0;
        fVar8 = (float)*(double *)(DAT_0126deec + 0x40);
        if (0.0001 <= fVar8) {
          FUN_00468cc0(in_ECX + 0xc);
          FUN_00468cc0(in_ECX + 0x24);
          fVar7 = (float10)FUN_007ca050(auStack_190);
          uStack_1e4 = ABS((float)(fVar7 / (float10)6.2831855)) / fVar8;
          fVar9 = 0.0;
          if ((uStack_1e4 < 0.0) || (fVar9 = 1.0, 1.0 < uStack_1e4)) {
            uStack_1e4 = fVar9;
          }
        }
        FUN_0056b0e0(uVar3);
        uStack_14 = 0;
        afStack_180[0] = uStack_1e4;
        (**(code **)(*in_ECX + 0x18))(afStack_180);
        iVar5 = FUN_006f4f80();
        fStack_44 = (float)iVar5 * 0.5 * fStack_44;
        FUN_007cbbc0(auStack_184,iVar4,fVar8);
        FUN_00552ab0(in_ECX,0x1a3,(char)in_ECX[0xe6]);
        if ((DAT_01942f98 == '\0') || (DAT_0110128c != 0)) {
          uVar6 = 0;
        }
        else {
          uVar6 = 1;
        }
        FUN_00552ab0(in_ECX,0x1aa,uVar6);
        (*(code *)param_1[4])();
        FUN_00554150(in_ECX);
        uVar6 = FUN_00560770(in_ECX,iVar4);
        uVar3 = FUN_0055c7c0(iVar4,0,local_1d0,uVar6);
        uStack_1c8 = uVar3;
// ===== 007ce070 FUN_007ce070

/* Source: e.cpp */

void FUN_007ce070(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  double dVar1;
  double dVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int *in_ECX;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  bool bVar15;
  float10 fVar16;
  float10 fVar17;
  undefined1 auStack_102 [18];
  int local_f0;
  int local_dc;
  int local_c8;
  int local_c4;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int aiStack_80 [4];
  undefined8 uStack_70;
  int aiStack_68 [19];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e58746;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  FUN_00787840(DAT_01106d90 ^ (uint)(auStack_102 + -0xe));
  Netlib::DyconetConnectionIdentifier::ctor_dtor();
  FUN_0074fc00();
  piVar13 = DAT_01279074;
  iVar11 = 0;
  bVar5 = false;
  local_dc = 0;
  local_f0 = 0;
  local_c4 = 0;
  local_c8 = 0;
  AK::SoundEngine::RenderAudio_dup();
  uStack_14 = 0;
  if (((DAT_0193e588 == 7) && (cVar6 = FUN_0063d190(), cVar6 != '\0')) &&
     ((char)in_ECX[0x7a] != '\0')) {
    bVar5 = true;
  }
  else {
    for (uVar9 = 0; uVar9 < 0x10; uVar9 = uVar9 + 4) {
      iVar10 = *(int *)((int)&DAT_0153cdc0 + uVar9);
      aiStack_68[iVar11] = 0;
      aiStack_80[iVar11] = 0;
      if (iVar10 != 0) {
        if ((DAT_0193e588 == 7) && (cVar6 = thunk_FUN_0063d930(), cVar6 != '\0')) {
          iVar11 = FUN_00680ca0();
          aiStack_68[local_f0] = iVar11;
          iVar11 = FUN_004ec4e0();
          aiStack_80[local_f0] = iVar11;
        }
        iVar11 = local_f0 + 1;
        local_f0 = iVar11;
      }
    }
  }
  iVar10 = 0;
  if (0 < iVar11) {
    do {
// ===== 007d6bd0 FUN_007d6bd0

int * FUN_007d6bd0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)FUN_007d52e0(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 007d8920 FUN_007d8920

void FUN_007d8920(void)

{
  int *piVar1;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_10 = 0x11;
  FUN_007d6b90(local_c,&local_10);
  if (local_8 != local_4) {
    local_10 = 0x11;
    FUN_007d54c0(local_c,&local_10);
    if (local_8 != local_4) {
      piVar1 = (int *)FUN_007ab800();
      (**(code **)(*piVar1 + 0xa8))(0);
      return;
    }
    (**(code **)(iRam00000000 + 0xa8))(0);
  }
  return;
}



// ===== 007eab70 FUN_007eab70

void FUN_007eab70(int *param_1)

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



// ===== 007eae10 FUN_007eae10

float10 FUN_007eae10(int param_1)

{
  int in_ECX;
  
  return (float10)*(float *)(*(int *)(in_ECX + 0x864) + param_1 * 4);
}



// ===== 007eaed0 FUN_007eaed0

undefined4 FUN_007eaed0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007eafc0 FUN_007eafc0

void FUN_007eafc0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 007ebb10 FUN_007ebb10

void FUN_007ebb10(void)

{
  int in_ECX;
  
  FUN_007eb570(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 007f7130 FUN_007f7130

void FUN_007f7130(void)

{
  double dVar1;
  float fVar2;
  float fVar3;
  uint3 uVar4;
  int in_ECX;
  
  dVar1 = *(double *)(DAT_0126deec + 0x30);
  fVar2 = *(float *)(in_ECX + 0x40);
  fVar3 = *(float *)(in_ECX + 0x44);
  uVar4 = FUN_00487f60();
  *(double *)(in_ECX + 0x18) =
       (double)((float)uVar4 * DAT_0126e4b8 * (fVar3 - fVar2) + fVar2) + dVar1;
  FUN_007fb8d0(0);
  return;
}



// ===== 0080ab10 FUN_0080ab10

void FUN_0080ab10(void)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int in_ECX;
  int *piVar11;
  float10 fVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 auStack_342 [2];
  int *piStack_340;
  undefined1 auStack_330 [4];
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  double dStack_320;
  undefined1 auStack_314 [4];
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined1 auStack_2fc [8];
  undefined1 auStack_2f4 [12];
  undefined1 auStack_2e8 [196];
  undefined1 auStack_224 [60];
  undefined1 auStack_1e8 [196];
  undefined1 auStack_124 [60];
  undefined1 auStack_e8 [204];
  void *local_1c;
  undefined1 *puStack_18;
  uint uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e5b4ac;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar4 = *(uint *)(in_ECX + 0x20) & 0xffff;
  piVar11 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x20)) {
    piVar11 = (int *)0x0;
  }
  puVar5 = (uint *)(**(code **)(*piVar11 + 0x19c))(DAT_01106d90 ^ (uint)(auStack_342 + -0xe));
  piVar1 = (int *)(&DAT_011e8cf0)[(*puVar5 & 0xffff) * 2];
  if ((&DAT_011e8cf4)[(*puVar5 & 0xffff) * 2] != *puVar5) {
    ExceptionList = local_1c;
    return;
  }
  if (piVar1 == (int *)0x0) {
    ExceptionList = local_1c;
    return;
  }
  (**(code **)(*piVar1 + 0x200))();
  iVar6 = FUN_004808c0();
  if (iVar6 < 1) {
LAB_0080ac31:
    (**(code **)(*piVar1 + 0x20c))();
    iVar6 = FUN_0058c480();
    if (iVar6 == 0) {
      ExceptionList = local_1c;
      return;
    }
  }
  else {
// ===== 00832000 FUN_00832000

void FUN_00832000(void)

{
  if (DAT_01959698 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959698)(1);
  }
  DAT_01959698 = (undefined4 *)0x0;
  return;
}



// ===== 00836f90 FUN_00836f90

void FUN_00836f90(void)

{
  if (DAT_019596c8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019596c8)(1);
  }
  DAT_019596c8 = (undefined4 *)0x0;
  return;
}



// ===== 00837510 FUN_00837510

void FUN_00837510(void)

{
  if (DAT_019596cc != (undefined4 *)0x0) {
    (**(code **)*DAT_019596cc)(1);
  }
  DAT_019596cc = (undefined4 *)0x0;
  return;
}



// ===== 0083dac0 FUN_0083dac0

void FUN_0083dac0(void)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int in_ECX;
  float *pfVar12;
  int *piVar13;
  uint *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  int iVar21;
  undefined1 auStack_66 [2];
  int *local_64;
  int local_60;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5dfb8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar6 = *(uint *)(in_ECX + 0x20) & 0xffff;
  local_64 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
  local_60 = (&DAT_011e8cf4)[uVar6 * 2];
  if (local_60 == *(int *)(in_ECX + 0x20)) {
    piVar13 = local_64;
  }
  else {
    piVar13 = (int *)0x0;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = (void *)0x0;
  local_10 = 0;
  local_4 = 0;
  (**(code **)(*piVar13 + 0x26c))(local_24,DAT_01106d90 ^ (uint)(auStack_66 + -0x12));
  (**(code **)(*piVar13 + 0x270))(auStack_28);
  iVar21 = piVar13[0x76];
  fStack_50 = *(float *)(iVar21 + 0x94);
  fStack_4c = *(float *)(iVar21 + 0x98);
  fStack_48 = *(float *)(iVar21 + 0x9c);
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
// ===== 008460f0 FUN_008460f0

void FUN_008460f0(void)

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



// ===== 00849240 FUN_00849240

void FUN_00849240(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x30) {
    *(undefined4 *)(param_3 + -0x30) = *(undefined4 *)(param_2 + -0x30);
    *(undefined4 *)(param_3 + -0x2c) = *(undefined4 *)(param_2 + -0x2c);
    *(undefined4 *)(param_3 + -0x28) = *(undefined4 *)(param_2 + -0x28);
    *(undefined1 *)(param_3 + -0x24) = *(undefined1 *)(param_2 + -0x24);
    *(undefined1 *)(param_3 + -0x23) = *(undefined1 *)(param_2 + -0x23);
    *(undefined4 *)(param_3 + -0x20) = *(undefined4 *)(param_2 + -0x20);
    *(undefined8 *)(param_3 + -0x18) = *(undefined8 *)(param_2 + -0x18);
    *(undefined8 *)(param_3 + -0x10) = *(undefined8 *)(param_2 + -0x10);
    *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
    param_3 = param_3 + -0x30;
  }
  return;
}



// ===== 0084c920 FUN_0084c920

void FUN_0084c920(void)

{
  if (DAT_01959718 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959718)(1);
  }
  DAT_01959718 = (undefined4 *)0x0;
  return;
}



// ===== 0084e180 FUN_0084e180

void FUN_0084e180(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0084dfc0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 00855950 FUN_00855950

void FUN_00855950(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    param_3[-2] = *(undefined8 *)(param_2 + -0x10);
    param_3[-1] = *(undefined8 *)(param_2 + -8);
    param_3 = param_3 + -2;
  }
  return;
}



// ===== 008562e0 FUN_008562e0

float10 FUN_008562e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined1 param_5)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float *in_stack_00000024;
  float local_24;
  undefined1 local_14 [16];
  
  pfVar2 = in_stack_00000024;
  local_24 = *(float *)(param_1 + 0x18);
  if (local_24 == 0.0) {
    return (float10)0;
  }
  *in_stack_00000024 = 3.4028235e+38;
  FUN_00480c70();
  iVar3 = FUN_00480de0();
  while (iVar3 != 0) {
    FUN_00480d20();
    uVar4 = FUN_0059e740(local_14);
    fVar5 = (float10)FUN_005cd7d0(&param_5,uVar4);
    if ((float)fVar5 < *pfVar2) {
      *pfVar2 = (float)fVar5;
    }
    iVar3 = FUN_00480de0();
  }
  fVar1 = *pfVar2;
  if (fVar1 <= 200.0) {
    if (100.0 < fVar1) {
      local_24 = local_24 * 0.75;
    }
    else if (fVar1 < 25.0) {
      local_24 = local_24 * 1.25;
    }
    else if (fVar1 < 50.0) {
      local_24 = local_24 * 1.15;
    }
  }
  else {
    local_24 = local_24 * 0.5;
  }
  iVar3 = FUN_00859fe0(param_4);
  if (iVar3 == 0) {
    local_24 = local_24 * 0.5;
  }
  else if (iVar3 == 1) {
    local_24 = local_24 * 0.75;
  }
  else if (iVar3 == 3) {
    local_24 = local_24 * 1.25;
  }
  return (float10)local_24;
}



// ===== 00858bb0 FUN_00858bb0

void FUN_00858bb0(undefined4 param_1)

{
  int in_ECX;
  
  FUN_008588d0(in_ECX + 0x30,param_1);
  return;
}



// ===== 00859dc0 FUN_00859dc0

void FUN_00859dc0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    puVar2 = param_1;
    do {
      puVar3 = puVar2 + 3;
      *puVar1 = *puVar2;
      puVar1[1] = *(undefined4 *)((int)param_1 + (-8 - (int)param_3) + (int)(puVar1 + 3));
      puVar1[2] = puVar2[2];
      puVar1 = puVar1 + 3;
      puVar2 = puVar3;
    } while (puVar3 != param_2);
  }
  return;
}



// ===== 00859ed0 FUN_00859ed0

void FUN_00859ed0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
  }
  return;
}



// ===== 00862f60 FUN_00862f60

uint FUN_00862f60(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  return ~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 100) |
         ~*(uint *)(iVar2 + 100) & *(uint *)(iVar2 + 0x10);
}



// ===== 00863950 FUN_00863950

bool FUN_00863950(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  iVar2 = FUN_00863720(~*(uint *)(iVar2 + 0x10) & *(uint *)(iVar2 + 0x60) |
                       ~*(uint *)(iVar2 + 0x60) & *(uint *)(iVar2 + 0x10));
  return iVar2 != 0;
}



// ===== 00882bd0 FUN_00882bd0

void FUN_00882bd0(void)

{
  if (DAT_01959d14 != (int *)0x0) {
    (**(code **)(*DAT_01959d14 + 8))(1);
  }
  DAT_01959d14 = (int *)0x0;
  if (DAT_01959d18 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959d18)(1);
  }
  DAT_01959d18 = (undefined4 *)0x0;
  return;
}



// ===== 00885d70 FUN_00885d70

void FUN_00885d70(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined2 unaff_SI;
  undefined2 *puVar2;
  undefined2 uStack_50;
  undefined4 uStack_4c;
  undefined4 **ppuStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 **ppuStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 **ppuStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined4 uStack_10;
  undefined4 local_4;
  
  iVar1 = param_1;
  uStack_10 = 1;
  puVar2 = (undefined2 *)(param_1 * 0x20 + *(int *)(in_ECX + 0xf0));
  puStack_14 = &local_4;
  puStack_18 = &param_1;
  local_4 = 0;
  uStack_1c = 0x885da1;
  D3DXFloat32To16Array();
  uStack_1c = 1;
  puStack_20 = &uStack_10;
  iStack_24 = (int)register0x00000010 + -8;
  *puVar2 = unaff_SI;
  uStack_10 = 0;
  uStack_28 = 0x885dc8;
  D3DXFloat32To16Array();
  uStack_28 = 1;
  puStack_2c = &uStack_1c;
  ppuStack_30 = &puStack_14;
  puVar2[1] = puStack_14._0_2_;
  uStack_1c = 0;
  uStack_34 = 0x885df0;
  D3DXFloat32To16Array();
  uStack_34 = 1;
  puStack_38 = &uStack_28;
  ppuStack_3c = &puStack_20;
  puVar2[2] = puStack_20._0_2_;
  *(undefined4 *)(puVar2 + 0xc) = 0x42c80000;
  uStack_28 = 0;
  uStack_40 = 0x885e25;
  D3DXFloat32To16Array();
  uStack_40 = 1;
  puStack_44 = &uStack_34;
  ppuStack_48 = &puStack_2c;
  puVar2[4] = puStack_2c._0_2_;
  uStack_34 = 0;
  uStack_4c = 0x885e4d;
  D3DXFloat32To16Array();
  uStack_4c = 1;
  puVar2[5] = puStack_38._0_2_;
  uStack_40 = 0;
  D3DXFloat32To16Array(&puStack_38);
  puVar2[6] = puStack_44._0_2_;
  *(undefined4 *)(puVar2 + 8) = 0;
  *(undefined4 *)(puVar2 + 10) = 0;
  *(undefined4 *)(puVar2 + 0xe) = 0;
  uStack_4c = *(undefined4 *)(&DAT_01104a58 + (iVar1 % 6) * 4);
  D3DXFloat32To16Array(&puStack_44,&uStack_4c,1);
  uStack_50 = SUB42(&uStack_40,0);
  puVar2[3] = uStack_50;
  return;
}


// ===== 00887a70 FUN_00887a70

void FUN_00887a70(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x408) = param_1;
  return;
}



// ===== 008976b0 FUN_008976b0

void FUN_008976b0(void)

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



// ===== 00897a00 FUN_00897a00

void FUN_00897a00(undefined4 param_1)

{
  undefined1 local_f8 [2];
  undefined1 auStack_f6 [230];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e61fdb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_f8;
  ExceptionList = &local_c;
  Netlib::DyconetConnectionIdentifier::ctor_dtor(DAT_01106d90 ^ (uint)(local_f8 + -8));
  local_4 = 0;
  FUN_00888d40(param_1);
  FUN_008975e0(local_f8,*(char *)(DAT_01279074 + 0x10d) == '\0');
  local_4 = 0xffffffff;
  FUN_0093b390();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_f8);
  return;
}



// ===== 008a95c0 FUN_008a95c0

void FUN_008a95c0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x34 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x34;
  }
  FUN_008a7770(param_2,1,param_3);
  *param_1 = iVar3 * 0x34 + *(int *)(in_ECX + 4);
  return;
}



// ===== 008ae890 FUN_008ae890

void FUN_008ae890(void)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e63902;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  FUN_004ea950(0);
  local_4 = 0;
  FUN_004ea950(0);
  local_4._0_1_ = 1;
  FUN_004ea950(0);
  local_4._0_1_ = 2;
  FUN_004ea950(0);
  local_4._0_1_ = 3;
  FUN_004ea950(0);
  local_4._0_1_ = 4;
  FUN_004ea950(0);
  local_4 = CONCAT31(local_4._1_3_,5);
  FUN_004ea950(0);
  ExceptionList = local_c;
  return;
}



// ===== 008b3790 FUN_008b3790

void FUN_008b3790(int param_1)

{
  uint uVar1;
  void *pvVar2;
  uint *puVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint *local_c;
  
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
      _eh_vector_destructor_iterator_(pvVar2,0x18,*(int *)((int)pvVar2 + -4),FUN_004bf3c0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
    }
    in_ECX[3] = uVar1;
    in_ECX[2] = 0;
    *in_ECX = param_1;
    return;
  }
  uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x18 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x18);
  puVar3 = (uint *)std::bad_alloc::ctor_dtor(-(uint)(0xfffffffb < uVar4) | uVar4 + 4,&DAT_011e86e0);
  if (puVar3 == (uint *)0x0) {
    local_c = (uint *)0x0;
  }
  else {
    local_c = puVar3 + 1;
    *puVar3 = uVar1;
    _eh_vector_constructor_iterator_(local_c,0x18,uVar1,FUN_008b31d0,FUN_004bf3c0);
  }
  if (in_ECX[2] != 0) {
    if (in_ECX[3] <= iVar5) {
      iVar5 = in_ECX[3];
    }
    if (iVar5 != 0) {
      puVar3 = local_c + iVar5 * 6 + 2;
      while( true ) {
        puVar7 = puVar3 + -6;
        iVar6 = in_ECX[2] + (-8 - (int)local_c) + (int)puVar7;
        iVar5 = iVar5 + -1;
        FUN_0049b540(iVar6);
        *(undefined1 *)(puVar3 + -7) = *(undefined1 *)(iVar6 + 4);
        *puVar7 = *(uint *)(iVar6 + 8);
        FUN_0049b540(iVar6 + 0xc);
        *(undefined1 *)(puVar3 + -4) = *(undefined1 *)(iVar6 + 0x10);
        puVar3[-3] = *(uint *)(iVar6 + 0x14);
        if (iVar5 == 0) break;
        puVar3 = puVar7;
      }
    }
    pvVar2 = (void *)in_ECX[2];
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar2,0x18,*(int *)((int)pvVar2 + -4),FUN_004bf3c0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = (int)local_c;
  in_ECX[3] = uVar1;
  *in_ECX = param_1;
  return;
// ===== 008babd0 FUN_008babd0

undefined4 FUN_008babd0(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (0xfffffff < param_1) {
    uVar1 = std::length_error::ctor_dtor();
  }
  iVar2 = std::bad_alloc::ctor_dtor(param_1,uVar1);
  *(int *)(in_ECX + 4) = iVar2;
  *(int *)(in_ECX + 8) = iVar2;
  *(uint *)(in_ECX + 0xc) = param_1 * 0x10 + iVar2;
  return 1;
}



// ===== 008bbaa0 FUN_008bbaa0

void FUN_008bbaa0(int param_1)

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
  puStack_c = &LAB_00e643a0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 4;
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (uVar3 != 0) {
    if (0xfffffff < uVar3) {
      std::length_error::ctor_dtor();
      uVar2 = extraout_ECX;
    }
    iVar1 = std::bad_alloc::ctor_dtor(uVar3,uVar2);
    *(int *)(in_ECX + 4) = iVar1;
    *(int *)(in_ECX + 8) = iVar1;
    *(uint *)(in_ECX + 0xc) = uVar3 * 0x10 + iVar1;
    local_8 = 0;
    uVar2 = FUN_008baeb0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// ===== 008c0b20 FUN_008c0b20

void FUN_008c0b20(void)

{
  float fVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  
  iVar7 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x28) * 4);
  piVar6 = *(int **)(iVar7 + 0x14);
  uVar4 = *(uint *)(in_ECX + 0x34) & 0xffff;
  iVar5 = (&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x34)) {
    iVar5 = 0;
  }
  fVar8 = (float10)(**(code **)(*piVar6 + 0x38))();
  if ((float)fVar8 < *(float *)(iVar7 + 0x10)) goto LAB_008c0c57;
  iVar2 = *(int *)(in_ECX + 0x38);
  if (iVar2 == 1) {
LAB_008c0ba6:
    *(undefined1 *)(iVar5 + 0x617) = 0;
  }
  else if (iVar2 == 2) {
    *(undefined1 *)(iVar5 + 0x615) = 0;
  }
  else if (iVar2 == 3) goto LAB_008c0ba6;
  iVar2 = *(int *)(in_ECX + 0x38);
  if (iVar2 == 1) {
LAB_008c0bc6:
    cVar3 = *(char *)(iVar5 + 0x616);
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 != 3) goto LAB_008c0c57;
      goto LAB_008c0bc6;
    }
    cVar3 = *(char *)(iVar5 + 0x614);
  }
  if (cVar3 == '\0') goto LAB_008c0c57;
  if (iVar2 == 1) {
LAB_008c0be6:
    *(undefined1 *)(iVar5 + 0x617) = 1;
  }
  else if (iVar2 == 2) {
    *(undefined1 *)(iVar5 + 0x615) = 1;
  }
  else if (iVar2 == 3) goto LAB_008c0be6;
  iVar7 = *(int *)(in_ECX + 0x38);
  if (iVar7 == 1) {
LAB_008c0bff:
    *(undefined1 *)(iVar5 + 0x616) = 0;
  }
  else if (iVar7 == 2) {
    *(undefined1 *)(iVar5 + 0x614) = 0;
  }
  else if (iVar7 == 3) goto LAB_008c0bff;
  iVar7 = *(int *)(in_ECX + 0x28);
  if ((iVar7 == *(int *)(in_ECX + 0x1c) + -1) && (*(char *)(in_ECX + 0x24) == '\0')) {
    return;
  }
  *(int *)(in_ECX + 0x2c) = iVar7;
  uVar4 = iVar7 + 1;
  if (*(int *)(in_ECX + 0x1c) <= (int)uVar4) {
    uVar4 = (uint)(*(char *)(in_ECX + 0x25) != '\0');
  }
  *(uint *)(in_ECX + 0x28) = uVar4;
  FUN_008c0ad0(iVar5);
  iVar7 = *(int *)(in_ECX + 8 + *(int *)(in_ECX + 0x28) * 4);
  piVar6 = *(int **)(iVar7 + 0x14);
  (**(code **)(*piVar6 + 0x3c))(*(undefined4 *)(iVar7 + 0xc),0);
LAB_008c0c57:
  fVar8 = (float10)(**(code **)(*piVar6 + 0x38))();
  if ((-1 < *(int *)(in_ECX + 0x2c)) && (*(int *)(in_ECX + 0x2c) < *(int *)(in_ECX + 0x1c))) {
// ===== 008fdd30 FUN_008fdd30

void FUN_008fdd30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00789fc0(param_1,&DAT_01102150,param_2,1,1,param_3,param_4);
  return;
}



// ===== 00902070 FUN_00902070

void FUN_00902070(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004462f0(param_1,param_2,param_3);
  return;
}



// ===== 00906030 FUN_00906030

void FUN_00906030(void)

{
  if (DAT_0195a16c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195a16c)(1);
  }
  DAT_0195a16c = (undefined4 *)0x0;
  return;
}



// ===== 0090c970 FUN_0090c970

float10 FUN_0090c970(void)

{
  int in_ECX;
  float fVar1;
  undefined1 local_4 [4];
  
  if (*(char *)(in_ECX + 0x490) == '\0') {
    return (float10)(float)(~*(uint *)(in_ECX + 0x48c) & *(uint *)(in_ECX + 0x4a0) |
                           ~*(uint *)(in_ECX + 0x4a0) & *(uint *)(in_ECX + 0x48c));
  }
  fVar1 = *(float *)(in_ECX + 0x498);
  Ordinal_5020(fVar1,*(undefined4 *)(in_ECX + 0x49c),local_4);
  return (float10)fVar1;
}



// ===== 00919870 FUN_00919870

void FUN_00919870(void)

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



// ===== 0091abc0 FUN_0091abc0

void FUN_0091abc0(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_00918f30(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 0091e720 FUN_0091e720

void FUN_0091e720(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_0091e170(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// ===== 009388c0 FUN_009388c0

void FUN_009388c0(uint param_1,int param_2)

{
  LONG *lpAddend;
  uint uVar1;
  int iVar2;
  LONG LVar3;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e696e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = *(int *)(in_ECX + 4);
  local_4 = 0;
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
    FUN_0043b8b0(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
  }
  else if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    FUN_00449fa0(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  if (param_2 != 0) {
    lpAddend = (LONG *)(param_2 + -4);
    LVar3 = InterlockedDecrement(lpAddend);
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(lpAddend,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 009922a0 FUN_009922a0

undefined4 FUN_009922a0(undefined4 param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  int in_ECX;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x58);
  puVar4 = (undefined4 *)0x0;
  while (puVar3 = puVar2, puVar3 != (undefined4 *)0x0) {
    cVar5 = FUN_00991130(param_1,puVar3[1]);
    if (cVar5 == '\0') {
      puVar2 = (undefined4 *)*puVar3;
      puVar4 = puVar3;
    }
    else {
      pvVar1 = (void *)puVar3[2];
      FUN_00990150(pvVar1,0xd,1);
      FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
      (**(code **)(**(int **)((int)pvVar1 + 8) + 8))();
      (*(code *)**(undefined4 **)((int)pvVar1 + 4))(1);
      AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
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
  return 1;
}



// ===== 00992940 FUN_00992940

undefined4 FUN_00992940(void)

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



// ===== 00994010 FUN_00994010

undefined4 FUN_00994010(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 2;
    }
    if (puVar1[1] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  *(char *)(puVar1 + 4) = (char)param_2;
  FUN_009c9230(param_1,param_2);
  return 1;
}



// ===== 009979d0 FUN_009979d0

int * FUN_009979d0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  uint *in_ECX;
  uint uVar5;
  
  piVar1 = (int *)in_ECX[1];
  piVar2 = (int *)in_ECX[2];
  piVar4 = piVar1;
  if (piVar1 != piVar2) {
    do {
      if (*piVar4 == param_1) break;
      piVar4 = piVar4 + 2;
    } while (piVar4 != piVar2);
    if ((piVar4 != piVar2) && (piVar4 = piVar4 + 1, piVar4 != (int *)0x0)) {
      *piVar4 = param_2;
      return piVar4;
    }
  }
  uVar5 = (int)piVar2 - (int)piVar1 >> 3;
  if (*in_ECX <= uVar5) {
    cVar3 = FUN_00996d10(8);
    if (cVar3 == '\0') {
      return (int *)0x0;
    }
    if (*in_ECX <= uVar5) {
      return (int *)0x0;
    }
  }
  piVar4 = (int *)in_ECX[2];
  in_ECX[2] = (uint)(piVar4 + 2);
  if (piVar4 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar4 = param_1;
  piVar4[1] = param_2;
  return piVar4 + 1;
}



// ===== 00998ba0 FUN_00998ba0

void FUN_00998ba0(void)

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



// ===== 0099bec0 FUN_0099bec0

void FUN_0099bec0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)0x0;
  puVar1 = DAT_01106e90;
  while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
    if (puVar3[2] == param_1) {
      puVar1 = (undefined4 *)*puVar3;
      if (puVar3 == DAT_01106e90) {
        DAT_01106e90 = puVar1;
      }
      else {
        *puVar2 = *puVar3;
      }
      if (puVar3 == DAT_01106e94) {
        DAT_01106e94 = puVar2;
      }
      if ((puVar3 < DAT_01106ea8) || (DAT_01106ea8 + DAT_01106ea4 * 3 <= puVar3)) {
        AK::MemoryMgr::Free(DAT_01106eac,puVar3);
        DAT_01106e9c = DAT_01106e9c + -1;
      }
      else {
        *puVar3 = DAT_01106e98;
        DAT_01106e9c = DAT_01106e9c + -1;
        DAT_01106e98 = puVar3;
      }
    }
    else {
      puVar2 = puVar3;
      puVar1 = (undefined4 *)*puVar3;
    }
  }
  return;
}



// ===== 0099e630 FUN_0099e630

void FUN_0099e630(void)

{
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = *(void **)(in_ECX + 0x14);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0x18) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  pvVar1 = *(void **)(in_ECX + 0x40);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0x44) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    *(undefined4 *)(in_ECX + 0x40) = 0;
    *(undefined4 *)(in_ECX + 0x44) = 0;
    *(undefined4 *)(in_ECX + 0x3c) = 0;
  }
  FUN_0099e550();
  return;
}



// ===== 0099f140 FUN_0099f140

undefined4 * FUN_0099f140(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = FUN_0099ec30(8);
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



// ===== 009a1e80 FUN_009a1e80

undefined4 FUN_009a1e80(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009a1c00();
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



// ===== 009a8770 FUN_009a8770

void FUN_009a8770(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x34) != 0) && (*(int *)(in_ECX + 0xa4) != 0)) {
    FUN_0099ffb0(*(int *)(in_ECX + 0x34),*(int *)(in_ECX + 0xa4));
  }
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(byte *)(in_ECX + 0x3c) = *(byte *)(in_ECX + 0x3c) & 0xfe;
  return;
}



// ===== 009ac7d0 FUN_009ac7d0

int FUN_009ac7d0(int *param_1)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if (*(char *)((int)param_1 + 0x11) != '\0') {
    (**(code **)(*in_ECX + 0x80))(*param_1 == 2);
  }
  iVar2 = in_ECX[0x29];
  if (iVar2 != in_ECX[0x2a]) {
    do {
      if ((((char)param_1[4] == '\0') || ((*(int **)(iVar2 + 4))[5] == 0)) &&
         (iVar1 = (**(code **)(**(int **)(iVar2 + 4) + 0x1c))(param_1), iVar1 != 1)) {
        return iVar1;
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != in_ECX[0x2a]);
  }
  return iVar1;
}



// ===== 009ad9f0 FUN_009ad9f0

void FUN_009ad9f0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0xb0); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    (**(code **)(*(int *)puVar1[2] + 4))();
  }
  FUN_009ad430();
  if (*(int **)(in_ECX + 0xd0) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xd0) + 4))();
    *(undefined4 *)(in_ECX + 0xd0) = 0;
  }
  if (*(char *)(in_ECX + 0xee) != '\0') {
    if (DAT_0195ae30 != 0) {
      FUN_009922a0(*(undefined4 *)(in_ECX + 0xc));
      FUN_009921e0(*(undefined4 *)(in_ECX + 0xc));
    }
    FUN_009aa560(0);
  }
  return;
}



// ===== 009b01f0 FUN_009b01f0

int FUN_009b01f0(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *in_ECX;
  
  cVar2 = FUN_009afa70();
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



// ===== 009b1f30 FUN_009b1f30

undefined4 FUN_009b1f30(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *in_ECX;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd4,(iVar1 + param_1) * 4);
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
    AK::MemoryMgr::Free(DAT_01106dd4,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar2 + uVar4 * 4);
  return 1;
}



// ===== 009b4c70 FUN_009b4c70

void FUN_009b4c70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((((char)param_3 == '\0') || (*(int *)(*(int *)(iVar1 + 4) + 0x14) == 0)) &&
         ((short)(*(int **)(iVar1 + 4))[6] != 0)) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x38))(param_1,param_2,param_3);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// ===== 009b5180 FUN_009b5180

int * FUN_009b5180(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  iVar2 = param_2;
  iVar1 = param_1;
  FUN_009b4300(&param_1,param_1,param_2);
  if ((param_1 != *(int *)(in_ECX + 8)) && (piVar3 = (int *)(param_1 + 8), piVar3 != (int *)0x0)) {
    *(undefined1 *)piVar3 = param_3;
    return piVar3;
  }
  piVar3 = (int *)FUN_009b41f0();
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar3 = iVar1;
  piVar3[1] = iVar2;
  *(undefined1 *)(piVar3 + 2) = param_3;
  return piVar3 + 2;
}



// ===== 009b6830 FUN_009b6830

undefined4 FUN_009b6830(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  if (*(void **)(in_ECX + 0x90) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x90));
    *(undefined4 *)(in_ECX + 0x90) = 0;
  }
  uVar1 = FUN_009c6a10(param_1);
  FUN_009ba130(0x28,(float)param_1,0,0);
  return uVar1;
}



// ===== 009bb640 FUN_009bb640

void FUN_009bb640(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    FUN_009a1ab0(puVar1[1]);
  }
  return;
}



// ===== 009be810 FUN_009be810

void FUN_009be810(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  
  w_EnterCriticalSection();
  if ((*(char *)(in_ECX + 0xac) < '\0') || ((*(byte *)(in_ECX + 0xad) & 1) != 0)) {
    w_LeaveCriticalSection();
    return;
  }
  FUN_009be600(1);
  iVar2 = (*(int *)(in_ECX + 0x198) << 0x1c) >> 0x1c;
  if (iVar2 == 1) {
    if (param_1 < 0x32) goto LAB_009be857;
  }
  else if (iVar2 != 4) goto LAB_009be857;
  if (*(int *)(in_ECX + 0x194) != 0) {
    piVar1 = (int *)(in_ECX + 0x148);
    piVar3 = (int *)FUN_009a8d50(0x5011,0,piVar1);
    if (piVar3 == (int *)0x0) {
      if (*piVar1 != 0) {
        if (*piVar1 != 0) {
          FUN_009a9b10();
        }
        *piVar1 = 0;
      }
    }
    else {
      iVar2 = FUN_009c7590(0x38,DAT_01106dd8);
      if (iVar2 != 0) {
        iVar2 = FUN_00990310(*(undefined4 *)(in_ECX + 0x80));
        if (iVar2 != 0) {
          piVar3[0x2a] = *(int *)(in_ECX + 0xd0);
          FUN_009a88a0(in_ECX + 0x14c);
          (**(code **)(*piVar3 + 0x14))(*(undefined4 *)(in_ECX + 0x194));
          FUN_009a8ad0(*(undefined4 *)(in_ECX + 0x54),*(byte *)(in_ECX + 0x58) >> 1 & 1,iVar2);
          FUN_009a87f0(in_ECX + 0x110);
          if (((byte)*(undefined4 *)(in_ECX + 0x198) & 0xf) == 1) {
            iVar5 = *(int *)(in_ECX + 400);
            if (param_1 / 2 <= *(int *)(in_ECX + 400)) {
              iVar5 = param_1 / 2;
            }
            uVar4 = FUN_009a9210(param_1 - iVar5);
            FUN_009a8920(in_ECX,iVar5);
          }
          else {
            iVar5 = FUN_009a9210(*(undefined4 *)(in_ECX + 400));
            uVar4 = iVar5 + *(int *)(in_ECX + 0xd4);
            if (uVar4 < 0x400) {
              uVar4 = 0x400;
            }
          }
          (**(code **)(*piVar3 + 0x18))(uVar4,0,0);
          *(int **)(iVar2 + 8) = piVar3;
          *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(in_ECX + 0x38);
          *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(in_ECX + 0x3c);
          *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(in_ECX + 0x40);
          *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(in_ECX + 0x44);
          *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(in_ECX + 0x48);
          *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(in_ECX + 0x4c);
          FUN_00990780(iVar2);
          if ((0x3ff < uVar4) && (*(int *)(in_ECX + 0xd0) != 0)) {
            FUN_009911b0(iVar2);
          }
        }
      }
      (**(code **)(*piVar3 + 8))();
      if (*(int *)(in_ECX + 0x148) != 0) {
        FUN_009a9b10();
      }
      *(undefined4 *)(in_ECX + 0x148) = 0;
      *(byte *)(in_ECX + 0xac) = *(byte *)(in_ECX + 0xac) | 0x10;
    }
    *(undefined4 *)(in_ECX + 0x194) = 0;
// ===== 009bf940 FUN_009bf940

void FUN_009bf940(uint param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int in_ECX;
  int iVar8;
  
  fVar7 = (float)(int)param_1;
  if ((int)param_1 < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar7 = fVar7 * *(float *)(in_ECX + 0x40) + *(float *)(in_ECX + 0x44);
  if (fVar7 < 1.0) {
    if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
  }
  else {
    fVar7 = 1.0;
  }
  iVar8 = *(int *)(in_ECX + 0x28);
  fVar1 = *(float *)(in_ECX + 0x58);
  fVar2 = *(float *)(in_ECX + 0x4c);
  fVar3 = *(float *)(in_ECX + 0x5c);
  fVar4 = *(float *)(in_ECX + 0x50);
  fVar5 = *(float *)(in_ECX + 0x60);
  fVar6 = *(float *)(in_ECX + 0x54);
  if (iVar8 != *(int *)(in_ECX + 0x2c)) {
    do {
      FUN_009c6640(fVar7 * fVar1 + fVar2,fVar7 * fVar3 + fVar4,fVar7 * fVar5 + fVar6);
      iVar8 = iVar8 + 4;
    } while (iVar8 != *(int *)(in_ECX + 0x2c));
  }
  if (*(uint *)(in_ECX + 0x38) <= param_1) {
    FUN_009bf830();
  }
  return;
}



// ===== 009c4160 FUN_009c4160

int * FUN_009c4160(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_009c7590(0x40,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    FUN_009c6fc0(param_1,param_2);
    *piVar1 = (int)&PTR_FUN_00f64ab0;
    iVar2 = FUN_009c6f00();
    if (iVar2 == 1) {
      return piVar1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return (int *)0x0;
}



// ===== 009c4fd0 FUN_009c4fd0

/* WARNING: Removing unreachable block (ram,0x009c4feb) */

bool FUN_009c4fd0(ushort param_1)

{
  int in_ECX;
  
  return ((int)*(char *)((uint)(param_1 >> 3) + *(int *)(in_ECX + 0x30)) & 1 << ((byte)param_1 & 7))
         != 0;
}



// ===== 009c6f00 FUN_009c6f00

undefined4 FUN_009c6f00(void)

{
  int in_ECX;
  
  FUN_009a97c0();
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  return 1;
}



// ===== 009c9ca0 FUN_009c9ca0

undefined4 FUN_009c9ca0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = param_1;
  local_c = DAT_0195afe4;
  local_10 = 4;
  local_8 = 0;
  local_4 = 0;
  iVar1 = FUN_009c9a60(&local_14);
  uVar2 = 1;
  if (iVar1 == 0) {
    uVar2 = 2;
  }
  return uVar2;
}



// ===== 009cb300 FUN_009cb300

uint FUN_009cb300(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0xc;
  if (*in_ECX <= uVar1) {
    cVar2 = FUN_009cb0a0(5);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0xc;
  return uVar1;
}



// ===== 009cb4f0 FUN_009cb4f0

int * FUN_009cb4f0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 4);
  piVar1 = *(int **)(in_ECX + 8);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 3;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar1 = piVar2 + 1, piVar1 != (int *)0x0)) {
      *piVar1 = param_2;
      piVar2[2] = param_3;
      return piVar1;
    }
  }
  piVar2 = (int *)FUN_009cb390();
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar2 = param_1;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  return piVar2 + 1;
}



// ===== 009ce650 FUN_009ce650

void FUN_009ce650(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (*(ushort *)(param_1 + 10) != 0) {
    if (*(int *)(param_2 + 0xc) == 0) {
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
      *(short *)(param_2 + 10) = *(short *)(param_2 + 10) + *(short *)(param_1 + 10);
      return;
    }
    puVar1 = AK::MemoryMgr::Malloc
                       (DAT_01106f94,
                        ((uint)*(ushort *)(param_1 + 10) + (uint)*(ushort *)(param_2 + 10)) * 0x14);
    puVar4 = *(undefined4 **)(param_2 + 0xc);
    puVar5 = puVar1;
    for (uVar2 = (uint)*(ushort *)(param_2 + 10) * 0x14 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    puVar4 = *(undefined4 **)(param_1 + 0xc);
    puVar5 = puVar1 + (uint)*(ushort *)(param_2 + 10) * 100;
    for (uVar2 = (uint)*(ushort *)(param_1 + 10) * 0x14 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    AK::MemoryMgr::Free(DAT_01106f94,*(void **)(param_2 + 0xc));
    AK::MemoryMgr::Free(DAT_01106f94,*(void **)(param_1 + 0xc));
    *(undefined4 **)(param_2 + 0xc) = puVar1;
    *(short *)(param_2 + 10) = *(short *)(param_2 + 10) + *(short *)(param_1 + 10);
  }
  return;
}



// ===== 009ce9a0 FUN_009ce9a0

undefined4 FUN_009ce9a0(undefined4 param_1)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)FUN_009c7950(param_1);
  *(float *)(in_ECX + 0x5c) = (float)fVar1;
  return 1;
}



// ===== 009d2930 FUN_009d2930

void FUN_009d2930(undefined4 *param_1)

{
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 1;
  return;
}



// ===== 009d3700 FUN_009d3700

undefined4 FUN_009d3700(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 1;
  if (*(int *)(in_ECX + 4) == 3) {
    uVar1 = FUN_009bba30();
    *(undefined4 *)(in_ECX + 4) = 1;
  }
  return uVar1;
}



// ===== 009e0660 FUN_009e0660

/* WARNING: Removing unreachable block (ram,0x009e06ad) */

void FUN_009e0660(float param_1,float param_2)

{
  float fVar1;
  float *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[3] = param_2;
  in_ECX[2] = param_2;
  in_ECX[4] = 0.0;
  fVar1 = (float)FUN_009899f6();
  in_ECX[5] = fVar1;
  in_ECX[1] = 0.0 - param_1;
  return;
}



// ===== 009e2e00 FUN_009e2e00

undefined4 FUN_009e2e00(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *in_ECX;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *unaff_retaddr;
  
  iVar7 = 0;
  *in_ECX = param_2;
  in_ECX[1] = param_3;
  puVar6 = in_ECX + 0x34;
  uVar8 = 0;
  do {
    uVar1 = FUN_009899f6();
    uVar2 = FUN_009e2ce0(uVar1);
    if (uVar2 < (uint)in_ECX[1]) {
      uVar2 = in_ECX[1];
    }
    *puVar6 = uVar2;
    uVar8 = uVar8 + 4;
    iVar7 = iVar7 + uVar2;
    puVar6 = puVar6 + 1;
  } while (uVar8 < 0x40);
  in_ECX[3] = iVar7 * 4;
  puVar3 = (undefined4 *)(**(code **)*param_1)(iVar7 * 4);
  in_ECX[2] = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    uVar8 = in_ECX[3];
    for (uVar2 = uVar8 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    iVar7 = in_ECX[2];
    piVar4 = in_ECX + 0x24;
    iVar5 = 4;
    do {
      piVar4[-0x20] = iVar7;
      *piVar4 = iVar7;
      iVar7 = iVar7 + piVar4[0x10] * 4;
      piVar4[-0x10] = iVar7;
      piVar4[-0x1f] = iVar7;
      piVar4[1] = iVar7;
      iVar7 = iVar7 + piVar4[0x11] * 4;
      piVar4[-0xf] = iVar7;
      piVar4[-0x1e] = iVar7;
      piVar4[2] = iVar7;
      iVar7 = iVar7 + piVar4[0x12] * 4;
      piVar4[-0xe] = iVar7;
      piVar4[-0x1d] = iVar7;
      piVar4[3] = iVar7;
      iVar7 = iVar7 + piVar4[0x13] * 4;
      piVar4[-0xd] = iVar7;
      piVar4 = piVar4 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    iVar7 = 0;
    piVar4 = in_ECX + 100;
    uVar8 = 0;
    do {
      uVar1 = FUN_009899f6();
      iVar5 = FUN_009e2ce0(uVar1);
      *piVar4 = iVar5;
      uVar8 = uVar8 + 4;
      iVar7 = iVar7 + iVar5;
      piVar4 = piVar4 + 1;
    } while (uVar8 < 0x20);
    in_ECX[0x6d] = iVar7 * 8;
    puVar3 = (undefined4 *)(**(code **)*unaff_retaddr)(iVar7 * 8);
// ===== 009e36e0 FUN_009e36e0

void FUN_009e36e0(void)

{
  uint uVar1;
  int *in_ECX;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int local_8;
  
  piVar3 = in_ECX + 0x42;
  local_8 = 4;
  do {
    uVar4 = *in_ECX << 3;
    if (0x3ff < (uint)(*in_ECX << 3)) {
      uVar4 = 0x400;
    }
    uVar2 = piVar3[-4] - *piVar3;
    if (uVar4 <= uVar2) {
      uVar2 = uVar4;
    }
    uVar1 = 0;
    if (uVar2 != 0) {
      do {
        uVar1 = uVar1 + 0x20;
      } while (uVar1 < uVar2);
    }
    if (uVar2 < uVar4) {
      uVar1 = piVar3[-4] - piVar3[-8];
      if (uVar4 - uVar2 <= uVar1) {
        uVar1 = uVar4 - uVar2;
      }
      uVar4 = 0;
      if (uVar1 != 0) {
        do {
          uVar4 = uVar4 + 0x20;
        } while (uVar4 < uVar1);
      }
    }
    piVar3 = piVar3 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}



// ===== 009f6040 FUN_009f6040

undefined4 FUN_009f6040(int *param_1)

{
  undefined4 *in_ECX;
  
  if (in_ECX[0x14] != 0) {
    (**(code **)(*param_1 + 4))(in_ECX[0x14]);
    in_ECX[0x14] = 0;
  }
  *in_ECX = &PTR_FUN_00f661f4;
  (**(code **)(*param_1 + 4))();
  return 1;
}



// ===== 00a0e989 FUN_00a0e989

undefined4 FUN_00a0e989(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *in_ECX;
  int unaff_EBX;
  bool in_ZF;
  
  if (in_ZF) {
    (**(code **)(*in_ECX + 0x14))();
    in_ECX[8] = 0x43dc0000;
    in_ECX[7] = 0;
    in_ECX[9] = 0;
    in_ECX[10] = 0;
    in_ECX[0xb] = 0;
    *(char *)(in_ECX + 0xc) = (char)unaff_EBX;
    in_ECX[0xd] = unaff_EBX;
    in_ECX[0xe] = 0;
    in_ECX[0xf] = 0;
    in_ECX[0x10] = unaff_EBX;
    in_ECX[0x11] = unaff_EBX;
    in_ECX[0x12] = 0x3f800000;
    in_ECX[0x13] = 0;
    in_ECX[0x14] = 0;
    in_ECX[0x17] = 0;
    in_ECX[0x15] = 0;
    in_ECX[0x16] = 0;
    (**(code **)(*in_ECX + 0x18))();
    return 1;
  }
  uVar1 = (**(code **)(*in_ECX + 0x10))(param_3);
  return uVar1;
}



// ===== 00a4a500 FUN_00a4a500

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00a4a500(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_2728 [10020];
  undefined4 uStack_4;
  
  uStack_4 = 0xa4a50a;
  w__vsnprintf(local_2728,0x2728,&DAT_00fca584,param_1);
  iVar1 = **(int **)(in_ECX + 8);
  uVar2 = FUN_00a4e000(local_2728);
  (**(code **)(iVar1 + 0xc))(local_2728,uVar2);
  return;
}



// ===== 00a4afa0 FUN_00a4afa0

undefined4 FUN_00a4afa0(undefined4 param_1)

{
  w_TlsSetValue();
  FUN_00a49e10(param_1);
  FUN_00a4ac90();
  return 0;
}



// ===== 00a4cd00 FUN_00a4cd00

uint FUN_00a4cd00(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *in_ECX;
  
  uVar1 = in_ECX[2];
  uVar3 = (param_1 >> 4) * -0x61c8864f & uVar1;
  uVar2 = *(uint *)(*in_ECX + uVar3 * 4);
  while( true ) {
    if (uVar2 == 0) {
      return uVar1 + 1;
    }
    if (uVar2 == param_1) break;
    uVar3 = uVar3 + 1 & uVar1;
    uVar2 = *(uint *)(*in_ECX + uVar3 * 4);
  }
  return uVar3;
}



// ===== 00a4d300 FUN_00a4d300

void FUN_00a4d300(undefined1 *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *in_ECX;
  int local_18;
  
  uVar1 = in_ECX[2];
  local_18 = 0;
  if (-1 < (int)uVar1) {
    iVar2 = *in_ECX;
    do {
      uVar3 = *(uint *)(iVar2 + local_18 * 8);
      uVar4 = *(uint *)(iVar2 + 4 + local_18 * 8);
      if (uVar3 != 0 || uVar4 != 0) {
        uVar6 = __allmul(uVar3 >> 4 | uVar4 << 0x1c,uVar4 >> 4,0x9e3779b1,0);
        uVar6 = uVar6 & uVar1;
        if (*(uint *)(iVar2 + uVar6 * 8) != uVar3) goto LAB_00a4d370;
        uVar5 = *(uint *)(iVar2 + 4 + uVar6 * 8);
        while (uVar5 != uVar4) {
LAB_00a4d370:
          do {
            uVar6 = uVar6 + 1 & uVar1;
          } while (*(uint *)(iVar2 + uVar6 * 8) != uVar3);
          uVar5 = *(uint *)(iVar2 + 4 + uVar6 * 8);
        }
      }
      local_18 = local_18 + 1;
    } while (local_18 <= (int)uVar1);
  }
  *param_1 = 1;
  return;
}



// ===== 00a4d8b0 FUN_00a4d8b0

void FUN_00a4d8b0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  if ((in_ECX[1] & 0x80000000) == 0) {
    iVar1 = in_ECX[2];
    uVar2 = *in_ECX;
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(uVar2,(iVar1 * 2 + 2) * 4,0x15);
  }
  return;
}



// ===== 00a4dd00 FUN_00a4dd00

void FUN_00a4dd00(undefined4 *param_1,int param_2,void *param_3,uint param_4)

{
  uint uVar1;
  void *_Dst;
  
  _Dst = param_3;
  if ((param_3 == (void *)0x0) || ((int)param_4 <= (int)param_1[1])) {
    param_4 = (int)param_1[2] >> 1 & 0x1fffffff;
    TlsGetValue(DAT_0195b754);
    _Dst = (void *)FUN_00a49c70(param_4 * param_2,0x15);
    param_3 = (void *)0x0;
  }
  else {
    param_3 = (void *)0x80000000;
  }
  memcpy(_Dst,(void *)*param_1,param_1[1] * param_2);
  uVar1 = param_1[2];
  TlsGetValue(DAT_0195b754);
  FUN_00a49ce0(*param_1,(uVar1 & 0x3fffffff) * param_2,0x15);
  *param_1 = _Dst;
  param_1[2] = param_1[2] & 0x40000000 | (uint)param_3 | param_4;
  return;
}



// ===== 00a4e530 FUN_00a4e530

void FUN_00a4e530(int *param_1,char *param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  size_t _Count;
  
  iVar3 = *param_1;
  if ((*(int *)(iVar3 + -4) < 1) && (0x32 < *(int *)(iVar3 + -8) + 0xd)) goto LAB_00a4e5b0;
  piVar2 = (int *)(iVar3 + -4);
  *piVar2 = *piVar2 + -1;
  if (*piVar2 < 0) {
    iVar4 = *(int *)(iVar3 + -8);
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(iVar3 + -0xc,iVar4 + 0xd,0x14);
  }
  TlsGetValue(DAT_0195b754);
  piVar2 = (int *)FUN_00a49c70(0x10c,0x14);
  *piVar2 = 0xff;
  piVar2[1] = 0xff;
  while( true ) {
    while( true ) {
      piVar2[2] = 0;
      *param_1 = (int)(piVar2 + 3);
LAB_00a4e5b0:
      _Count = *(int *)((char *)*param_1 + -8) + 0xd;
      iVar3 = _vsnprintf((char *)*param_1,_Count,param_2,&param_3);
      if (-1 < iVar3) break;
      iVar3 = *param_1;
      piVar2 = (int *)(iVar3 + -4);
      *piVar2 = *piVar2 + -1;
      if (*piVar2 < 0) {
        iVar4 = *(int *)(iVar3 + -8);
        TlsGetValue(DAT_0195b754);
        FUN_00a49ce0(iVar3 + -0xc,iVar4 + 0xd,0x14);
      }
      iVar3 = _Count * 2;
      if (iVar3 < 0x100) {
        iVar3 = 0xff;
      }
      iVar4 = iVar3;
      if (iVar3 < 0x33) {
        iVar4 = 0x33;
      }
      TlsGetValue(DAT_0195b754);
      piVar2 = (int *)FUN_00a49c70(iVar4 + 0xd,0x14);
      *piVar2 = iVar3;
      piVar2[1] = iVar4;
    }
    if (iVar3 < (int)_Count) break;
    iVar4 = *param_1;
    piVar2 = (int *)(iVar4 + -4);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 < 0) {
      iVar1 = *(int *)(iVar4 + -8);
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(iVar4 + -0xc,iVar1 + 0xd,0x14);
    }
    iVar4 = iVar3;
    if (iVar3 < 0x33) {
      iVar4 = 0x33;
    }
    TlsGetValue(DAT_0195b754);
    piVar2 = (int *)FUN_00a49c70(iVar4 + 0xd,0x14);
    *piVar2 = iVar3;
    piVar2[1] = iVar4;
  }
  *(int *)(*param_1 + -0xc) = iVar3;
  return;
}



// ===== 00a6ce70 FUN_00a6ce70

void FUN_00a6ce70(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4,undefined4 param_5
                 )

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
    *puVar1 = "TtRayCstCached";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  *(undefined4 **)(in_ECX + 4) = param_2;
  *(undefined4 *)(in_ECX + 0xc) = param_5;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if (param_3 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_3 + 0x14;
  }
  *(int *)(in_ECX + 8) = iVar4;
  if (*(char *)(param_2 + 8) == '\0') {
    *(undefined4 *)(in_ECX + 0x44) = 0;
  }
  else if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0x44) = 0;
  }
  else {
    *(int *)(in_ECX + 0x44) = param_3 + 0x10;
  }
  local_30 = *param_2;
  local_2c = param_2[1];
  local_1c = param_2 + 4;
  local_28 = param_2[2];
  local_14 = param_4;
  local_24 = param_2[3];
  local_20 = 1;
  local_18 = 0x10;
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



// ===== 00a7e9d0 FUN_00a7e9d0

char FUN_00a7e9d0(int *param_1,int *param_2,int param_3,undefined4 param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float *pfVar16;
  float *pfVar17;
  int iVar18;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_40 [32];
  float local_20 [7];
  
  iVar4 = *param_1;
  iVar5 = param_1[2];
  pfVar16 = (float *)param_2[2];
  fVar6 = pfVar16[1];
  iVar7 = *param_2;
  fVar8 = *pfVar16;
  fVar9 = pfVar16[2];
  fVar10 = pfVar16[4];
  fVar11 = pfVar16[5];
  fVar12 = pfVar16[6];
  fVar13 = pfVar16[8];
  fVar14 = pfVar16[9];
  fVar15 = pfVar16[10];
  local_60 = pfVar16[0xc];
  local_5c = pfVar16[0xd];
  local_58 = pfVar16[0xe];
  local_54 = pfVar16[0xf];
  iVar18 = 2;
  pfVar16 = local_20 + 2;
  pfVar17 = (float *)(iVar7 + 0x48);
  do {
    fVar1 = pfVar17[-2];
    iVar18 = iVar18 + -1;
    fVar2 = pfVar17[-1];
    fVar3 = *pfVar17;
    pfVar16[-2] = local_60 + fVar3 * fVar13 + fVar1 * fVar8 + fVar2 * fVar10;
    pfVar16[-1] = fVar14 * fVar3 + fVar1 * fVar6 + fVar11 * fVar2 + local_5c;
    *pfVar16 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + local_58;
    pfVar16[1] = 0.0;
    pfVar16 = pfVar16 + -4;
    pfVar17 = pfVar17 + -4;
  } while (-1 < iVar18);
  iVar18 = FUN_00af95f0((float *)(iVar5 + 0x30),local_40,param_4,&local_60);
  fVar6 = *(float *)(iVar4 + 0x10) + *(float *)(iVar7 + 0x10);
  if (local_50 < fVar6 + *(float *)(param_3 + 4)) {
    fVar8 = *(float *)(iVar7 + 0x10) - local_50;
    *param_5 = *(float *)(iVar5 + 0x30) + fVar8 * local_60;
    param_5[1] = local_5c * fVar8 + *(float *)(iVar5 + 0x34);
    param_5[2] = local_58 * fVar8 + *(float *)(iVar5 + 0x38);
    param_5[3] = *(float *)(iVar5 + 0x3c) + local_54 * fVar8;
    param_5[4] = local_60;
    param_5[5] = local_5c;
    param_5[6] = local_58;
    param_5[7] = local_54;
    param_5[7] = local_50 - fVar6;
    return (iVar18 != 0) + '\x01';
  }
  return '\0';
}

// ===== 00a94d60 FUN_00a94d60

void FUN_00a94d60(int param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x22) = 0;
  *(undefined4 *)(in_ECX + param_1 * 4) =
       *(undefined4 *)(in_ECX + -4 + (uint)*(byte *)(in_ECX + 0x21) * 4);
  *(char *)(in_ECX + 0x21) = *(char *)(in_ECX + 0x21) + -1;
  return;
}



// ===== 00a96520 FUN_00a96520

undefined ** FUN_00a96520(void)

{
  return &PTR_vftable_011109c0;
}



// ===== 00a98980 FUN_00a98980

size_t FUN_00a98980(undefined4 param_1,int *param_2,int param_3)

{
  size_t _Size;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)FUN_00bd9100();
  _Size = puVar1[1] * 4;
  iVar4 = param_2[1] + _Size;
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
  return _Size;
}



// ===== 00aa5730 FUN_00aa5730

void FUN_00aa5730(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x2c)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x28) + iVar2 * 4);
      FUN_00aa56b0(*(undefined4 *)(iVar1 + 0x4c),*(undefined4 *)(iVar1 + 0x50));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x2c));
  }
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x34) + iVar2 * 4);
      (**(code **)(**(int **)(in_ECX + 8) + 0x18))
                (*(undefined4 *)(iVar1 + 0x4c),*(undefined4 *)(iVar1 + 0x50));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x38));
  }
  return;
}



// ===== 00ab3460 FUN_00ab3460

void FUN_00ab3460(int param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int iStack_1c;
  undefined1 *local_18;
  int local_c;
  undefined1 local_8 [4];
  int local_4;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x80) != 0) {
      local_18 = local_8;
      local_8[0] = 0x15;
      local_4 = param_1;
      iStack_1c = 0xab3492;
      FUN_00aa4660();
      return;
    }
    *(undefined4 *)(iVar2 + 0x80) = 1;
    local_c = param_1;
    local_18 = (undefined1 *)0x0;
    iStack_1c = iVar2;
    (**(code **)(**(int **)(iVar2 + 8) + 0x1c))(&local_c,1);
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_00ac5f50(&iStack_1c,1,iVar2);
    }
    pcVar3 = (char *)FUN_00ac23d0(&local_c);
    if (*pcVar3 == '\0') {
      if ((*(char *)(iVar2 + 0xcf) != '\0') && (*(char *)(param_1 + 0xa8) != '\a')) {
        FUN_00ac27d0();
      }
      FUN_00accce0(iVar2,param_1);
    }
    piVar1 = (int *)(iVar2 + 0x80);
    *piVar1 = *piVar1 + -1;
    if (((*piVar1 == 0) && (*(int *)(iVar2 + 0x7c) != 0)) && (*(char *)(iVar2 + 0x88) == '\0')) {
      FUN_00aa4650();
    }
  }
  return;
}



// ===== 00ab5eb0 FUN_00ab5eb0

void FUN_00ab5eb0(int param_1)

{
  int in_ECX;
  
  if ((int)(*(uint *)(in_ECX + 8) & 0x3fffffff) < param_1) {
    FUN_00a4dbe0();
  }
  *(int *)(in_ECX + 4) = param_1;
  return;
}



// ===== 00ab6400 FUN_00ab6400

uint FUN_00ab6400(undefined4 *param_1,undefined4 *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int in_ECX;
  int iVar11;
  float *pfVar12;
  uint uVar13;
  bool bVar14;
  float10 fVar15;
  float local_28;
  float local_24;
  
  *(undefined4 *)(in_ECX + 0x50) = *param_1;
  iVar11 = in_ECX + 0x60;
  *(undefined4 *)(in_ECX + 0x54) = param_1[1];
  *(undefined4 *)(in_ECX + 0x58) = param_1[2];
  *(undefined4 *)(in_ECX + 0x5c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x90) = *param_2;
  *(undefined4 *)(in_ECX + 0x94) = param_2[1];
  *(undefined4 *)(in_ECX + 0x98) = param_2[2];
  *(undefined4 *)(in_ECX + 0x9c) = param_2[3];
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x34) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x48) = 0x3f800000;
  uVar13 = (uint)*(byte *)(in_ECX + 0xa2);
  pfVar1 = (float *)(uVar13 * 0x10 + iVar11);
  *pfVar1 = *param_3;
  pfVar1[1] = param_3[1];
  pfVar1[2] = param_3[2];
  pfVar1[3] = param_3[3];
  local_28 = ABS(*pfVar1);
  pfVar2 = (float *)(((uVar13 + 1) % 3) * 0x10 + iVar11);
  bVar14 = local_28 <= ABS(pfVar1[1]);
  if (!bVar14) {
    local_28 = ABS(pfVar1[1]);
  }
  local_24 = (float)(uint)!bVar14;
  if (local_28 <= ABS(pfVar1[2])) {
    local_24 = 2.8026e-45;
  }
  pfVar2[3] = 0.0;
  pfVar2[2] = 0.0;
  pfVar2[1] = 0.0;
  *pfVar2 = 0.0;
  pfVar2[bVar14] = pfVar1[(int)local_24];
  pfVar2[(int)local_24] = -pfVar1[bVar14];
  if (pfVar2[2] * pfVar2[2] + *pfVar2 * *pfVar2 + pfVar2[1] * pfVar2[1] == 0.0) {
    local_24 = 0.0;
  }
  else {
    fVar15 = (float10)_CIsqrt();
    local_24 = 1.0 / (float)fVar15;
  }
  *pfVar2 = local_24 * *pfVar2;
  pfVar2[1] = local_24 * pfVar2[1];
  pfVar2[2] = local_24 * pfVar2[2];
  pfVar2[3] = local_24 * pfVar2[3];
// ===== 00ac2400 FUN_00ac2400

void FUN_00ac2400(void)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  
  iVar2 = *(int *)(in_ECX + 0x90);
  if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x28) >> 2 & 3) != 0)) {
    if ((*(byte *)(iVar2 + 0x27) & 0xf) != 0) {
      uVar3 = *(undefined4 *)(*(int *)(in_ECX + 8) + 0xa0);
      *(undefined4 *)(*(int *)(in_ECX + 8) + 0xa0) = 0;
      pbVar1 = (byte *)(*(int *)(in_ECX + 0x90) + 0x27);
      *pbVar1 = *pbVar1 & 0xf3;
      *(byte *)(*(int *)(in_ECX + 0x90) + 0x27) =
           *(byte *)(*(int *)(in_ECX + 0x90) + 0x27) & 0xfd | 1;
      FUN_00acff90(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x90));
      *(undefined4 *)(*(int *)(in_ECX + 8) + 0xa0) = uVar3;
    }
    iVar2 = *(int *)(in_ECX + 0x90);
    iVar5 = 0;
    if (0 < *(int *)(iVar2 + 0x50)) {
      piVar6 = *(int **)(iVar2 + 0x4c);
      do {
        iVar4 = *piVar6;
        *(undefined4 *)(iVar4 + 0x1ac) = 0x7f7fffee;
        iVar5 = iVar5 + 1;
        *(undefined4 *)(iVar4 + 0x1bc) = 0x7f7fffee;
        piVar6 = piVar6 + 1;
      } while (iVar5 < *(int *)(iVar2 + 0x50));
    }
    FUN_00acda00(*(undefined4 *)(in_ECX + 8),iVar2);
  }
  return;
}



// ===== 00ac3d80 FUN_00ac3d80

void FUN_00ac3d80(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_EAX;
  int iVar4;
  
  iVar3 = in_EAX[1];
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    if ((*(int *)(*in_EAX + iVar3 * 4) == 0) &&
       (in_EAX[1] = in_EAX[1] + -1, iVar4 = iVar3, iVar3 < in_EAX[1])) {
      do {
        iVar2 = iVar4 * 4;
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        *(undefined4 *)(*in_EAX + iVar1) = *(undefined4 *)(*in_EAX + 4 + iVar2);
      } while (iVar4 < in_EAX[1]);
    }
  }
  return;
}



// ===== 00acc130 FUN_00acc130

void FUN_00acc130(void)

{
  int *in_EAX;
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(in_EAX + 1);
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    if ((*(int *)(*in_EAX + uVar2 * 4) == 0) &&
       (*(short *)(in_EAX + 1) = (short)in_EAX[1] + -1, uVar1 = uVar2,
       (int)uVar2 < (int)(uint)*(ushort *)(in_EAX + 1))) {
      do {
        *(undefined4 *)(*in_EAX + uVar1 * 4) = *(undefined4 *)(*in_EAX + 4 + uVar1 * 4);
        uVar1 = uVar1 + 1;
      } while ((int)uVar1 < (int)(uint)*(ushort *)(in_EAX + 1));
    }
  }
  return;
}



// ===== 00acc330 FUN_00acc330

void FUN_00acc330(int param_1,int param_2)

{
  uint uVar1;
  
  *(int *)(param_2 + 8) = param_1;
  uVar1 = (uint)*(ushort *)(param_1 + 0x1d4);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    if (*(int *)(*(int *)(param_1 + 0x1d0) + uVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1d0) + uVar1 * 4) + 4))(param_2);
    }
  }
  FUN_00acc130();
  return;
}



// ===== 00acd5e0 FUN_00acd5e0

void FUN_00acd5e0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  iVar2 = *(int *)(param_1 + 8);
  iVar4 = *(ushort *)(param_1 + 0x70) - 1;
  if (-1 < iVar4) {
    local_4 = iVar4 * 0x30;
    do {
      iVar3 = *(int *)(local_4 + *(int *)(param_1 + 0x6c));
      if (*(short *)(iVar3 + 4) != 0) {
        *(short *)(iVar3 + 6) = *(short *)(iVar3 + 6) + 1;
      }
      *(byte *)(*(int *)(iVar3 + 8) + 0x27) = *(byte *)(*(int *)(iVar3 + 8) + 0x27) & 0xfd | 1;
      if (*(int *)(iVar2 + 0x80) == 0) {
        *(undefined4 *)(iVar2 + 0x80) = 1;
        FUN_00adee90(iVar3);
        piVar1 = (int *)(iVar2 + 0x80);
        *piVar1 = *piVar1 + -1;
        if (((*piVar1 == 0) && (*(int *)(iVar2 + 0x7c) != 0)) && (*(char *)(iVar2 + 0x88) == '\0'))
        {
          FUN_00aa4650();
        }
      }
      else {
        FUN_00adee90(iVar3);
      }
      if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
        FUN_00a4dc60(param_2,4);
      }
      local_4 = local_4 + -0x30;
      *(int *)(*param_2 + param_2[1] * 4) = iVar3;
      param_2[1] = param_2[1] + 1;
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  iVar4 = *(int *)(param_1 + 0x78);
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x74) + iVar4 * 4);
    if (*(short *)(iVar3 + 4) != 0) {
      *(short *)(iVar3 + 6) = *(short *)(iVar3 + 6) + 1;
    }
    *(byte *)(*(int *)(iVar3 + 8) + 0x27) = *(byte *)(*(int *)(iVar3 + 8) + 0x27) & 0xfd | 1;
    if (*(int *)(iVar2 + 0x80) == 0) {
      *(undefined4 *)(iVar2 + 0x80) = 1;
      FUN_00adee90(iVar3);
      piVar1 = (int *)(iVar2 + 0x80);
      *piVar1 = *piVar1 + -1;
      if (((*piVar1 == 0) && (*(int *)(iVar2 + 0x7c) != 0)) && (*(char *)(iVar2 + 0x88) == '\0')) {
        FUN_00aa4650();
      }
    }
    else {
      FUN_00adee90(iVar3);
    }
    if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
      FUN_00a4dc60(param_2,4);
    }
    *(int *)(*param_2 + param_2[1] * 4) = iVar3;
    param_2[1] = param_2[1] + 1;
  }
  return;
}



// ===== 00af33c0 FUN_00af33c0

void FUN_00af33c0(void)

{
  code *local_40;
  undefined1 *local_3c;
  code *local_38;
  undefined1 *local_34;
  code *local_30;
  undefined *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  code *local_18;
  undefined1 local_14;
  undefined1 local_13;
  
  local_13 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_28 = 0;
  local_14 = 0;
  local_40 = FUN_00af2f90;
  local_18 = FUN_00af3030;
  local_38 = FUN_00af2fb0;
  local_34 = &LAB_00af2f00;
  local_30 = FUN_00af2f40;
  local_2c = &DAT_00af2f80;
  local_3c = &LAB_00af3010;
  FUN_00a910c0(&local_40,6,6);
  return;
}



// ===== 00af4fd0 FUN_00af4fd0

undefined4 * FUN_00af4fd0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0x80000000;
  }
  FUN_00af68b0(param_3);
  return param_3 + 4;
}



// ===== 00b11a30 FUN_00b11a30

void FUN_00b11a30(int *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  puVar4 = (undefined4 *)param_1[0x10];
  fVar1 = (float)puVar4[2];
  FUN_00b3fb80(*param_1 + 0x40,*puVar4,fVar1 * param_2,param_3);
  FUN_00b3fb80(param_1[1] + 0x40,*puVar4,fVar1 * param_2,param_3 + 0x10);
  FUN_00b3d020(param_3,param_3 + 0x10);
  Havok::hk_00b3c1c0_dup(param_3 + 0x20,param_1 + 8);
  FUN_00b3bfa0(param_3 + 0x20,param_1 + 0xc);
  iVar8 = 1;
  param_3[0x33] = -(float)param_1[5];
  iVar5 = *param_1;
  local_50[4] = *param_3;
  local_50[5] = param_3[1];
  local_50[6] = param_3[2];
  local_30 = param_3[4];
  local_2c = param_3[5];
  local_28 = param_3[6];
  local_20 = param_3[8];
  local_1c = param_3[9];
  local_18 = param_3[10];
  pfVar6 = local_50 + 2;
  pfVar7 = (float *)(param_1 + 0x1e);
  do {
    fVar1 = pfVar7[-2];
    iVar8 = iVar8 + -1;
    fVar2 = pfVar7[-1];
    fVar3 = *pfVar7;
    pfVar6[-2] = fVar3 * local_50[6] + fVar2 * local_50[5] + fVar1 * local_50[4];
    pfVar6[-1] = local_28 * fVar3 + local_30 * fVar1 + local_2c * fVar2;
    *pfVar6 = fVar3 * local_18 + local_1c * fVar2 + local_20 * fVar1;
    pfVar6[1] = 0.0;
    pfVar6 = pfVar6 + -4;
    pfVar7 = pfVar7 + -4;
  } while (-1 < iVar8);
  param_3[0x3c] = local_50[0] - local_60;
  param_3[0x3d] = local_50[1] - local_5c;
  param_3[0x3e] = local_50[2] - local_58;
  param_3[0x3f] = local_50[3] - local_54;
  FUN_00b3bfa0(param_3 + 0x20,param_1[1] + 0x80);
  fVar1 = param_3[0x40] - *(float *)(iVar5 + 0x80);
  fVar2 = param_3[0x41] - *(float *)(iVar5 + 0x84);
  fVar3 = param_3[0x42] - *(float *)(iVar5 + 0x88);
  FUN_00b3c140(param_3,param_1 + 0x14);
  param_3[0x38] = param_3[0x38] - (fVar2 * local_58 - local_5c * fVar3);
  param_3[0x39] = param_3[0x39] - (local_60 * fVar3 - fVar1 * local_58);
  param_3[0x3a] = param_3[0x3a] - (fVar1 * local_5c - fVar2 * local_60);
  param_3[0x3b] = param_3[0x3b] - 0.0;
  return;
}



// ===== 00b1dea0 FUN_00b1dea0

void FUN_00b1dea0(void)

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



// ===== 00b30100 FUN_00b30100

void FUN_00b30100(int param_1,int param_2,int *param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  undefined2 uVar15;
  uint uVar16;
  int iVar17;
  undefined2 *puVar18;
  undefined2 *puVar19;
  undefined1 auStackY_100 [164];
  undefined2 local_3c;
  undefined4 local_38;
  undefined2 local_30;
  int local_2c;
  int local_28;
  int local_20 [4];
  int local_10 [4];
  
  *(undefined4 *)(param_4 + 8) = 0;
  uVar5 = *(uint *)(param_1 + 8);
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0x80000000;
  piVar9 = TlsGetValue(DAT_0195b754);
  local_10[3] = piVar9[8];
  uVar16 = uVar5 * 2 + 0x10 & 0xfffffff0;
  uVar13 = local_10[3] + uVar16;
  if ((uint)piVar9[0xb] < uVar13) {
    local_10[3] = (**(code **)(*piVar9 + 0x14))(uVar16);
  }
  else {
    piVar9[8] = uVar13;
  }
  local_10[2] = uVar5 | 0x80000000;
  local_10[0] = local_10[3];
  FUN_00b2fd10(param_1,1,param_4,local_10);
  uVar5 = *(uint *)(param_2 + 8);
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0x80000000;
  piVar9 = TlsGetValue(DAT_0195b754);
  local_20[3] = piVar9[8];
  uVar16 = uVar5 * 2 + 0x10 & 0xfffffff0;
  uVar13 = local_20[3] + uVar16;
  if ((uint)piVar9[0xb] < uVar13) {
    local_20[3] = (**(code **)(*piVar9 + 0x14))(uVar16);
  }
  else {
    piVar9[8] = uVar13;
  }
  local_20[2] = uVar5 | 0x80000000;
  local_20[0] = local_20[3];
  FUN_00b2fd10(param_2,auStackY_100,param_4,local_20);
  piVar9 = (int *)(param_4 + 4);
  iVar10 = param_3[1] * 3 + *(int *)(param_4 + 8);
  if ((int)(*(uint *)(param_4 + 0xc) & 0x3fffffff) < iVar10) {
    FUN_00a4dbe0(piVar9,iVar10,8);
  }
  iVar10 = local_20[3];
  local_2c = 0;
  if (0 < param_3[1]) {
    param_2 = 0;
    do {
      piVar11 = (int *)(*param_3 + param_2);
      puVar18 = (undefined2 *)*piVar11;
      *(undefined2 *)(piVar11 + 2) = *puVar18;
// ===== 00b4e380 FUN_00b4e380

void FUN_00b4e380(int *param_1)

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



// ===== 00b5e2f0 FUN_00b5e2f0

void FUN_00b5e2f0(float *param_1,float *param_2,float *param_3,undefined4 param_4,float param_5)

{
  float fVar1;
  float *in_ECX;
  float *pfVar2;
  float10 fVar3;
  float local_14;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[8] = *param_3 - *param_1;
  in_ECX[9] = param_3[1] - param_1[1];
  in_ECX[10] = param_3[2] - param_1[2];
  in_ECX[0xb] = param_3[3] - param_1[3];
  in_ECX[8] = param_5 * in_ECX[8];
  in_ECX[9] = in_ECX[9] * param_5;
  in_ECX[10] = in_ECX[10] * param_5;
  in_ECX[0xb] = param_5 * in_ECX[0xb];
  in_ECX[4] = *param_2;
  in_ECX[5] = param_2[1];
  in_ECX[6] = param_2[2];
  in_ECX[7] = param_2[3];
  FUN_0061c1d0(param_4,param_2);
  FUN_0061bf20();
  if (0.9999999 < ABS(local_14)) {
    in_ECX[0xf] = 0.0;
    in_ECX[0xe] = 0.0;
    in_ECX[0xd] = 0.0;
    in_ECX[0xc] = 0.0;
    return;
  }
  pfVar2 = in_ECX + 0xc;
  FUN_0061c440(pfVar2);
  fVar3 = (float10)FUN_0061c3b0();
  fVar1 = (float)(fVar3 * (float10)param_5);
  *pfVar2 = fVar1 * *pfVar2;
  in_ECX[0xd] = in_ECX[0xd] * fVar1;
  in_ECX[0xe] = in_ECX[0xe] * fVar1;
  in_ECX[0xf] = fVar1 * in_ECX[0xf];
  return;
}



// ===== 00b5ed30 FUN_00b5ed30

undefined4 FUN_00b5ed30(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (NAN(param_2) || param_2 < 0.0 == (param_2 == 0.0)) {
    fVar1 = *param_1;
    fVar2 = param_1[1];
    fVar3 = param_1[2];
    fVar4 = param_2 * 0.33333334;
    param_3[8] = 0.0;
    param_3[9] = 0.0;
    param_3[10] = 0.0;
    param_3[0xb] = 0.0;
    param_3[0xc] = 0.0;
    param_3[0xd] = 0.0;
    param_3[0xe] = 0.0;
    param_3[0xf] = 0.0;
    param_3[0x10] = 0.0;
    param_3[0x11] = 0.0;
    param_3[0x12] = 0.0;
    param_3[0x13] = 0.0;
    param_3[8] = 1.0;
    param_3[0xd] = 1.0;
    param_3[0x12] = 1.0;
    param_3[8] = fVar4 * (fVar2 * fVar2 + fVar3 * fVar3);
    param_3[0xd] = fVar4 * (fVar1 * fVar1 + fVar3 * fVar3);
    param_3[0x12] = (fVar1 * fVar1 + fVar2 * fVar2) * fVar4;
    param_3[7] = 0.0;
    param_3[6] = 0.0;
    param_3[5] = 0.0;
    param_3[4] = 0.0;
    *param_3 = fVar2 * fVar1 * fVar3 * 8.0;
    param_3[1] = param_2;
    return 0;
  }
  return 1;
}



// ===== 00b73f9e FUN_00b73f9e

undefined4 FUN_00b73f9e(ushort *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *in_ECX;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  iVar2 = (**(code **)*in_ECX)(&local_8);
  puVar7 = (undefined4 *)0x0;
  if (((local_8 != (undefined4 *)0x0) && (iVar2 != 0)) && (local_8 != (undefined4 *)0x0)) {
    puVar6 = (undefined4 *)(iVar2 + 0x10);
    do {
      puVar3 = (ushort *)*puVar6;
      puVar5 = param_1;
      do {
        uVar1 = *puVar5;
        bVar8 = uVar1 < *puVar3;
        if (uVar1 != *puVar3) {
LAB_00b73feb:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00b73ff0;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar8 = uVar1 < puVar3[1];
        if (uVar1 != puVar3[1]) goto LAB_00b73feb;
        puVar5 = puVar5 + 2;
        puVar3 = puVar3 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00b73ff0:
      if (iVar4 == 0) {
        *param_2 = *(undefined4 *)((int)puVar7 * 0x34 + 4 + iVar2);
        return 0;
      }
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar6 = puVar6 + 0xd;
    } while (puVar7 < local_8);
  }
  return 0x80300007;
}



// ===== 00b75993 FUN_00b75993

undefined4 FUN_00b75993(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  short *psVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar5 = (uint *)0x0;
  if ((((param_1 != 0) && ((param_1 & 0xffff) < DAT_019874e4)) &&
      (psVar2 = (short *)((param_1 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + (param_1 >> 9 & 0x7f) * 4)),
      (*(byte *)(psVar2 + 1) & 1) != 0)) && (*psVar2 == (short)(param_1 >> 0x10))) {
    puVar5 = *(uint **)(psVar2 + 2);
  }
  if (puVar5 == (uint *)0x0) {
    uVar3 = 0x8030000a;
  }
  else {
    uVar4 = puVar5[6];
    while( true ) {
      uVar1 = *(uint *)(uVar4 + 0x24);
      if ((uVar1 <= param_2) && (param_2 < *(int *)(uVar4 + 0x28) + uVar1)) {
        uVar3 = FUN_00b751cb(puVar5[8],param_3,(param_2 - uVar1) * 0x34 + *(int *)(uVar4 + 0x18),
                             param_1,param_4);
        return uVar3;
      }
      uVar4 = *(uint *)(uVar4 + 0x20);
      if (uVar4 == 0) break;
      puVar5 = (uint *)puVar5[1];
      param_1 = *puVar5;
    }
    uVar3 = 0x80300007;
  }
  return uVar3;
}



// ===== 00b75b31 FUN_00b75b31

undefined4 FUN_00b75b31(uint param_1,int param_2)

{
  short *psVar1;
  undefined4 *puVar2;
  
  if (param_2 != 0) {
    puVar2 = (undefined4 *)0x0;
    if ((((param_1 != 0) && ((param_1 & 0xffff) < DAT_019874e4)) &&
        (psVar1 = (short *)((param_1 & 0x1ff) * 0xc +
                           *(int *)(&DAT_019872c8 + ((param_1 & 0xffff) >> 9) * 4)),
        (*(byte *)(psVar1 + 1) & 1) != 0)) && (*psVar1 == (short)(param_1 >> 0x10))) {
      puVar2 = *(undefined4 **)(psVar1 + 2);
    }
    for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2[6] == param_2) {
        return *puVar2;
      }
    }
  }
  return 0;
}



// ===== 00b75c57 FUN_00b75c57

void FUN_00b75c57(undefined4 param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = FUN_00b7478e();
  if (iVar1 != 0) {
    iVar1 = FUN_00b75bf5(&DAT_019872a0,param_1);
    if ((-1 < iVar1) && ((param_2 & 1) == 0)) {
      FUN_00b85370();
    }
  }
  return;
}



// ===== 00b768cb FUN_00b768cb

void FUN_00b768cb(int param_1)

{
  uint *puVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    *(uint *)(in_ECX + 0xc) = *(uint *)(in_ECX + 0xc) & 0xfffffffe;
  }
  else {
    *(uint *)(in_ECX + 0xc) = *(uint *)(in_ECX + 0xc) | 1;
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    puVar1 = (uint *)(*(int *)(in_ECX + 0x10) + 0x84);
    *puVar1 = *puVar1 | 1;
  }
  return;
}



// ===== 00b772f0 FUN_00b772f0

void FUN_00b772f0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)(in_ECX + 0x10) = 1;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined1 *)(in_ECX + 0x20) = 1;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined1 *)(in_ECX + 0x30) = 1;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined1 *)(in_ECX + 0x40) = 1;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  FUN_00b74b10();
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined1 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0xfffe;
  return;
}



// ===== 00b77e62 FUN_00b77e62

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b77e62(void)

{
  if ((_DAT_0198777c & 1) == 0) {
    _DAT_0198777c = _DAT_0198777c | 1;
    FUN_00b85c4f(&DAT_01987768);
    FUN_0098982e(&LAB_00f0139a);
  }
  _DAT_01987768 = 1;
  _DAT_0198776c = 1;
  return &DAT_01987768;
}



// ===== 00b7c6da FUN_00b7c6da

int FUN_00b7c6da(void)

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
  local_24[1] = L"XuiImage";
  local_24[2] = L"XuiElement";
  local_14 = &LAB_00b7b23b;
  local_10 = FUN_00b7b295;
  local_24[3] = (wchar_t *)&LAB_00b76377;
  local_c = FUN_00b7a68e(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_01987224);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b7df70 FUN_00b7df70

undefined4 FUN_00b7df70(int param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}



// ===== 00b7ecc0 FUN_00b7ecc0

void FUN_00b7ecc0(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    FUN_00b7e4a8(in_ECX);
    if ((param_1 & 1) != 0) {
      FUN_00427720(in_ECX);
    }
  }
  else {
    FUN_009de820(in_ECX,0x44,*(undefined4 *)(in_ECX + -4),&LAB_00b7ec25);
    if ((param_1 & 1) != 0) {
      FUN_00427720((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}



// ===== 00b7fbcb FUN_00b7fbcb

void FUN_00b7fbcb(void)

{
  FUN_00b7fb11(6);
  w_memset();
  return;
}



// ===== 00b820ff FUN_00b820ff

int FUN_00b820ff(ushort *param_1)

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
LAB_00b82139:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00b8213e;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar7 = uVar1 < puVar3[1];
        if (uVar1 != puVar3[1]) goto LAB_00b82139;
        puVar5 = puVar5 + 2;
        puVar3 = puVar3 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00b8213e:
      if (iVar4 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      puVar6 = puVar6 + 3;
    } while (iVar2 < (int)in_ECX[2]);
  }
  return -1;
}



// ===== 00b83101 FUN_00b83101

void FUN_00b83101(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_1c [20];
  int local_8;
  
  iVar2 = FUN_00b80311(param_1,DAT_019871d8);
  if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x38) & 4) != 0)) {
    param_1 = param_2;
    do {
      iVar1 = param_1;
      local_8 = param_1;
      FUN_00b7fe0a();
      puVar4 = local_1c;
      uVar3 = FUN_00b75ba6(iVar1);
      FUN_00b7adf4(uVar3,puVar4);
      if (param_2 != 0) break;
      FUN_00b81065(iVar1,&param_1);
    } while (param_1 != 0);
    FUN_00b802a1(local_8);
    *(uint *)(iVar2 + 0x38) = *(uint *)(iVar2 + 0x38) & 0xfffffffb;
  }
  return;
}



// ===== 00b854aa FUN_00b854aa

undefined4 FUN_00b854aa(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  DWORD DVar2;
  undefined4 uVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988650);
  puVar1 = (undefined4 *)FUN_00b85488(param_1,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_00427700(0x18);
    if (puVar1 == (undefined4 *)0x0) {
      uVar3 = 0x8007000e;
      goto LAB_00b854df;
    }
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[5] = DAT_01988668;
    DAT_01988668 = puVar1;
  }
  puVar1[4] = 0;
  DVar2 = GetTickCount();
  puVar1[3] = DVar2;
  puVar1[2] = param_3;
  uVar3 = 0;
LAB_00b854df:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988650);
  return uVar3;
}



// ===== 00b85da5 FUN_00b85da5

undefined4 FUN_00b85da5(undefined4 *param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  
  FUN_00b85cb4(param_1);
  if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
    param_1[1] = 0;
    *param_1 = 5;
  }
  else {
    psVar2 = param_2;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    psVar2 = (short *)FUN_00427700(((int)psVar2 - (int)(param_2 + 1) >> 1) * 2 + 2);
    param_1[1] = psVar2;
    if (psVar2 == (short *)0x0) {
      return 0x8007000e;
    }
    *param_1 = 5;
    do {
      sVar1 = *param_2;
      *psVar2 = sVar1;
      param_2 = param_2 + 1;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
  }
  return 0;
}



// ===== 00b868c7 FUN_00b868c7

undefined4 FUN_00b868c7(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x24))(param_1);
  }
  return uVar1;
}



// ===== 00b86cdd FUN_00b86cdd

undefined4 FUN_00b86cdd(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] < param_1) {
    iVar1 = in_ECX[1] * 2;
    if (param_1 < iVar1) {
      param_1 = iVar1;
    }
    iVar1 = FUN_00427740(*in_ECX,param_1 * 2);
    if (iVar1 == 0) {
      FUN_00b751b5();
      return 0x8007000e;
    }
    *in_ECX = iVar1;
    in_ECX[1] = param_1;
  }
  return 0;
}



// ===== 00b8897d FUN_00b8897d

void FUN_00b8897d(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7d8);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b889ec FUN_00b889ec

void FUN_00b889ec(void)

{
  FUN_00b8845d(0x7da);
  w_memset();
  return;
}



// ===== 00b8bc38 FUN_00b8bc38

int FUN_00b8bc38(float param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  short *local_10;
  uint local_c;
  float local_8;
  
  iVar1 = *(int *)((int)param_1 + 4);
  if (iVar1 == 0) {
    *(undefined4 *)((int)param_1 + 8) = 1;
    local_8 = 0.0;
    local_1c = 0;
    local_10 = (short *)0x0;
    local_c = 0;
    local_18 = 0;
    local_14 = 0;
    iVar1 = FUN_00b8bb11(&local_10,&local_8,&local_c,&local_1c,&local_18,&local_14);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((((in_ECX[5] == 0) || (local_8 != (float)in_ECX[8])) || (((in_ECX[6] ^ local_c) & 0xe) != 0)
        ) && ((local_10 != (short *)0x0 && (*local_10 != 0)))) {
      in_ECX[8] = local_8;
      in_ECX[6] = in_ECX[6] ^ (in_ECX[6] ^ local_c) & 0xe;
      FUN_00b881be(in_ECX[4],local_8,in_ECX[6]);
    }
    if (((in_ECX[5] != 0) && (local_10 != (short *)0x0)) && (*local_10 != 0)) {
      iVar1 = FUN_00b8b365(*in_ECX,local_10,local_c,local_1c,local_18,local_14,
                           *(undefined4 *)((int)param_1 + 0x10));
      return iVar1;
    }
  }
  else if (iVar1 == 5) {
    in_ECX[9] = 0;
  }
  else if (iVar1 == 0x28) {
    if (((**(byte **)((int)param_1 + 0x10) & 4) != 0) && (in_ECX[5] != 0)) {
      FUN_00ba95d3(in_ECX[5]);
      in_ECX[5] = 0;
    }
  }
  else if (iVar1 == 0x29) {
    param_1 = 0.0;
    local_10 = (short *)0x0;
    local_c = 0;
    iVar1 = FUN_00b8bb11(&local_10,&param_1,&local_c,0,0,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((((in_ECX[5] == 0) || (param_1 != (float)in_ECX[8])) || (((in_ECX[6] ^ local_c) & 0xe) != 0)
        ) && ((local_10 != (short *)0x0 && (*local_10 != 0)))) {
      in_ECX[8] = param_1;
      in_ECX[6] = in_ECX[6] ^ (in_ECX[6] ^ local_c) & 0xe;
      iVar1 = FUN_00b881be(in_ECX[4],param_1,in_ECX[6]);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
  }
  return 0;
}



// ===== 00b8d332 FUN_00b8d332

void FUN_00b8d332(undefined4 param_1,float param_2,undefined4 param_3,float *param_4,
                 undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 local_278 [64];
  undefined1 local_238 [64];
  undefined1 local_1f8 [64];
  undefined1 local_1b8 [64];
  undefined1 local_178 [64];
  undefined1 local_138 [64];
  undefined1 local_f8 [64];
  undefined1 local_b8 [64];
  undefined1 local_78 [64];
  int local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_00b88dfc(param_1,&local_10,&local_c);
  FUN_00ba48e7(param_3,&local_34,&local_38);
  fVar2 = local_c;
  fVar4 = local_10;
  fVar1 = (float)local_38;
  if (local_38 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_8 = (float)local_34;
  if (local_34 < 0) {
    local_8 = local_8 + 4.2949673e+09;
  }
  local_2c = local_c;
  local_30 = local_10;
  local_1c = 0.0;
  local_18 = 0.0;
  local_28 = 1.0;
  local_24 = 1.0;
  if (((uint)param_2 & 1) == 0) {
    if (((uint)param_2 & 2) == 0) {
      if (((uint)param_2 & 4) == 0) {
        if (((uint)param_2 & 0x18) == 0) {
          param_4[1] = 0.0;
          *param_4 = 0.0;
          if (local_8 <= local_10) {
            fVar4 = local_8;
          }
          else {
          }
          param_4[2] = fVar4;
          if (fVar1 <= local_c) {
            fVar4 = fVar1;
          }
          else {
            fVar4 = local_c;
          }
          goto LAB_00b8d4c1;
        }
        param_4[1] = 0.0;
        *param_4 = 0.0;
        if (local_8 / fVar1 <= local_10 / local_c) {
          fVar3 = local_8 * (local_c / fVar1);
          if (((uint)param_2 & 0x10) != 0) {
            *param_4 = (local_10 - fVar3) * 0.5;
          }
          local_24 = fVar1 / local_c;
          local_10 = fVar3;
        }
// ===== 00b94bee FUN_00b94bee

undefined4 FUN_00b94bee(undefined4 param_1)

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
    iVar1 = FUN_00427740(*in_ECX,iVar2 * 0x1c);
    if (iVar1 == 0) {
      return 0;
    }
    in_ECX[2] = iVar2;
    *in_ECX = iVar1;
  }
  FUN_00b91bb4(in_ECX[1],param_1);
  in_ECX[1] = in_ECX[1] + 1;
  return 1;
}



// ===== 00b95883 FUN_00b95883

undefined4 FUN_00b95883(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) | 1;
  FUN_00b76136();
  iVar2 = 0;
  if (0 < param_2) {
    do {
      iVar1 = FUN_00b94bee(param_1);
      if (iVar1 == 0) {
        return 0x8007000e;
      }
      param_1 = param_1 + 0x1c;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) & 0xfffffffb;
  return 0;
}



// ===== 00b991da FUN_00b991da

void FUN_00b991da(void)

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



// ===== 00b9ae97 FUN_00b9ae97

void FUN_00b9ae97(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b9ab50(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// ===== 00b9b124 FUN_00b9b124

void FUN_00b9b124(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ff28fc;
  FUN_00427720(in_ECX[9]);
  *in_ECX = &PTR_LAB_00ff2860;
  return;
}



// ===== 00b9e956 FUN_00b9e956

undefined4 FUN_00b9e956(int param_1)

{
  undefined4 *in_ECX;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  FUN_00b7556c(*in_ECX,&local_8);
  FUN_00b7adf4(local_8,param_1);
  FUN_00b9da6f();
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// ===== 00b9edd4 FUN_00b9edd4

int FUN_00b9edd4(void)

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
  local_24[1] = L"XuiHorzCandidateList";
  local_24[2] = L"XuiCandidateList";
  local_14 = &LAB_00b9e80b;
  local_10 = &LAB_00b9c3ea;
  local_24[3] = (wchar_t *)&LAB_00b9c3f8;
  iVar1 = FUN_00b7bad7(local_24,&DAT_01988674);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00ba2407 FUN_00ba2407

void FUN_00ba2407(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    FUN_00ba28f1(in_ECX);
    if ((param_1 & 1) != 0) {
      FUN_00427720(in_ECX);
    }
  }
  else {
    FUN_009de820(in_ECX,0x10,*(undefined4 *)(in_ECX + -4),&LAB_00ba23e6);
    if ((param_1 & 1) != 0) {
      FUN_00427720((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}



// ===== 00ba33da FUN_00ba33da

int FUN_00ba33da(float param_1,float param_2)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int in_ECX;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((*(int *)(in_ECX + 0xc) + 1 <= *(int *)(in_ECX + 8)) || (iVar4 = FUN_00ba3379(), -1 < iVar4))
  {
    if (param_1 < *(float *)(in_ECX + 0x14)) {
      *(float *)(in_ECX + 0x14) = param_1;
    }
    if (*(float *)(in_ECX + 0x1c) < param_1) {
      *(float *)(in_ECX + 0x1c) = param_1;
    }
    if (param_2 < *(float *)(in_ECX + 0x18)) {
      *(float *)(in_ECX + 0x18) = param_2;
    }
    if (*(float *)(in_ECX + 0x20) < param_2) {
      *(float *)(in_ECX + 0x20) = param_2;
    }
    iVar4 = *(int *)(in_ECX + 0xc);
    iVar2 = *(int *)(in_ECX + 4);
    *(float *)(iVar2 + iVar4 * 8) = param_1;
    *(float *)(iVar2 + 4 + iVar4 * 8) = param_2;
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
    iVar4 = *(int *)(in_ECX + 0xc) + -1;
    if ((*(int *)(in_ECX + 0x28) != 0) && (1 < iVar4)) {
      pfVar5 = (float *)(*(int *)(in_ECX + 4) + iVar4 * 8);
      local_10 = pfVar5[1] - pfVar5[-1];
      local_14 = *pfVar5 - pfVar5[-2];
      if (1 < iVar4) {
        D3DXVec2Normalize(&local_14,&local_14);
        pfVar5 = (float *)(*(int *)(in_ECX + 4) + -0x10 + iVar4 * 8);
        pfVar1 = (float *)(iVar4 * 8 + -8 + *(int *)(in_ECX + 4));
        local_8 = *pfVar1 - *pfVar5;
        local_c = -(pfVar1[1] - pfVar5[1]);
        D3DXVec2Normalize(&local_c,&local_c);
        fVar3 = local_14 * local_c + local_10 * local_8;
        if (0.0001 <= ABS(fVar3)) {
          if (*(int *)(in_ECX + 0x30) == 0) {
            *(undefined4 *)(in_ECX + 0x30) = 1;
            *(float *)(in_ECX + 0x2c) = fVar3;
          }
          else if (*(float *)(in_ECX + 0x2c) * fVar3 < 0.0) {
            *(undefined4 *)(in_ECX + 0x28) = 0;
          }
        }
      }
    }
    iVar4 = 0;
  }
  return iVar4;
}



// ===== 00ba5f91 FUN_00ba5f91

int FUN_00ba5f91(undefined4 param_1,undefined4 *param_2)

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
    iVar1 = FUN_00ba5375(DAT_01988b98,param_1);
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



// ===== 00ba8ee1 FUN_00ba8ee1

/* WARNING: Removing unreachable block (ram,0x00ba8f3d) */

int FUN_00ba8ee1(short *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  
  if (((*(int *)(param_1 + 0xc) == 0) && (*(int *)(param_1 + 0x10) == 0)) && (DAT_01988bd4 != '\0'))
  {
    floorf(*(undefined4 *)(param_1 + 2));
    uVar4 = FUN_009899f6();
    uVar6 = uVar4 & 0xffff;
    if ((uVar4 & 0xf) != 0) {
      uVar6 = uVar6 + (0x10 - (uVar4 & 0xf));
    }
    iVar5 = FUN_00ba8ba9(uVar6);
    *(int *)(param_1 + 0xc) = iVar5;
    if (iVar5 == 0) {
      iVar5 = FUN_00ba8a77(uVar6);
      *(int *)(param_1 + 0xc) = iVar5;
      if (iVar5 == 0) {
        FUN_00ba8b53();
        iVar5 = FUN_00ba8ba9(uVar6);
        *(int *)(param_1 + 0xc) = iVar5;
        if (iVar5 == 0) {
          iVar5 = FUN_00ba8d95();
          if (iVar5 < 0) {
            return iVar5;
          }
          iVar5 = FUN_00ba8ba9(uVar6);
          *(int *)(param_1 + 0xc) = iVar5;
          if (iVar5 == 0) {
            return -0x7fffbffb;
          }
        }
      }
    }
    *(short **)(*(int *)(param_1 + 0xc) + 4) = param_1;
    param_1[0x17] = (ushort)(*param_1 == -2) + *(short *)(*(int *)(param_1 + 0xc) + 0x20) + 3;
    param_1[0x18] = *(short *)(*(int *)(param_1 + 0xc) + 0x22) + 2;
    floorf(*(undefined4 *)(param_1 + 2));
    sVar3 = FUN_009899f6();
    param_1[0x19] = sVar3;
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    param_1[0x1a] = *(short *)((int)puVar2 + 0x26) + -4;
    if (*param_1 == -2) {
      FUN_00ba7c7e(*(undefined4 *)(in_ECX + 0x3c),param_1);
    }
    else {
      iVar5 = (**(code **)(*DAT_01988bdc + 0x1c))
                        (*(undefined4 *)(in_ECX + 0x24),*param_1,*(undefined4 *)(in_ECX + 0x3c),
                         *(undefined4 *)*puVar2,*(undefined2 *)(puVar2 + 8),
                         *(undefined2 *)((int)puVar2 + 0x22),*(undefined2 *)(puVar2 + 9),
                         *(undefined2 *)((int)puVar2 + 0x26),3,2);
      if (iVar5 < 0) {
        FUN_00ba8959(*(undefined4 *)(param_1 + 0xc));
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        return iVar5;
      }
    }
    *(float *)(param_1 + 0x1c) = (float)(ushort)param_1[0x17] / (float)*(ushort *)(in_ECX + 0x46);
    *(float *)(param_1 + 0x1e) = (float)(ushort)param_1[0x18] / (float)*(ushort *)(in_ECX + 0x48);
    *(float *)(param_1 + 0x20) =
         (float)((uint)(ushort)param_1[0x19] + (uint)(ushort)param_1[0x17]) /
         (float)*(ushort *)(in_ECX + 0x46);
    uVar1 = *(ushort *)(in_ECX + 0x48);
    *(undefined1 *)((int)param_1 + 0x55) = 1;
    *(float *)(param_1 + 0x22) =
         (float)((uint)(ushort)param_1[0x1a] + (uint)(ushort)param_1[0x18]) / (float)uVar1;
    FUN_00ba7467();
    FUN_00ba7edb(param_1);
  }
// ===== 00bafbdb FUN_00bafbdb

undefined4 FUN_00bafbdb(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  
  piVar5 = *(int **)(in_ECX + 0x1c);
  uVar3 = 0;
  uVar4 = 0;
  if (piVar5 != (int *)0x0) {
    do {
      uVar1 = FUN_00baf694();
      if (uVar4 <= uVar1) {
        uVar4 = FUN_00baf694();
      }
      uVar1 = FUN_00baf6c9();
      if (uVar3 <= uVar1) {
        uVar3 = FUN_00baf6c9();
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
    if ((uVar4 != 0) || (uVar3 != 0)) {
      uVar2 = FUN_00bafad3(uVar3,uVar4);
      return uVar2;
    }
  }
  return 0;
}



// ===== 00bb32d5 FUN_00bb32d5

void FUN_00bb32d5(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_3 != (int *)0x0) {
    *param_3 = param_1[0xf];
  }
  if ((*param_1 == 4) || (*param_1 == 5)) {
    (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1[3]);
  }
  if (*param_1 == 6) {
    FUN_00bb90cd(param_1[1],param_2);
  }
  param_1[0xd] = param_1[10];
  param_1[0xc] = param_1[10];
  *param_1 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  if ((code *)param_1[0xe] != (code *)0x0) {
    iVar1 = (*(code *)param_1[0xe])(0,0,0);
    param_1[0xf] = iVar1;
    *(int *)(param_2 + 0x30) = iVar1;
  }
  return;
}



// ===== 00bb3e87 FUN_00bb3e87

void FUN_00bb3e87(int *param_1,int *param_2)

{
  *param_1 = *param_2;
  param_1[1] = (int)param_2;
  *(int **)(*param_2 + 4) = param_1;
  *param_2 = (int)param_1;
  return;
}



// ===== 00bb6ca5 FUN_00bb6ca5

void FUN_00bb6ca5(int *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1[6];
  if (iVar2 == 0) {
    if (param_3 != param_2) {
      memcpy(param_3,param_2,param_4 << 3);
    }
  }
  else {
    iVar4 = param_1[4];
    if (iVar2 < 2) {
      iVar2 = param_1[5];
      param_4 = param_4 + -1;
      if (-1 < param_4) {
        do {
          *param_3 = *param_2 + (iVar4 >> 0xc);
          param_3[1] = param_2[1] + (iVar2 >> 0xc);
          param_2 = param_2 + 2;
          param_3 = param_3 + 2;
          param_4 = param_4 + -1;
        } while (-1 < param_4);
      }
    }
    else {
      iVar4 = iVar4 * 0x10;
      if (iVar2 < 4) {
        iVar2 = param_1[5];
        param_4 = param_4 + -1;
        if (-1 < param_4) {
          do {
            *param_3 = *param_1 * *param_2 + iVar4 >> 0x10;
            param_3[1] = param_2[1] * param_1[3] + iVar2 * 0x10 >> 0x10;
            param_2 = param_2 + 2;
            param_3 = param_3 + 2;
            param_4 = param_4 + -1;
          } while (-1 < param_4);
        }
      }
      else {
        iVar2 = param_1[5];
        param_4 = param_4 + -1;
        if (-1 < param_4) {
          do {
            iVar3 = *param_2;
            *param_3 = param_1[2] * param_2[1] + *param_1 * iVar3 + iVar4 >> 0x10;
            piVar1 = param_2 + 1;
            param_2 = param_2 + 2;
            param_3[1] = param_1[3] * *piVar1 + param_1[1] * iVar3 + iVar2 * 0x10 >> 0x10;
            param_3 = param_3 + 2;
            param_4 = param_4 + -1;
          } while (-1 < param_4);
        }
      }
    }
  }
  return;
}



// ===== 00bb75a1 FUN_00bb75a1

int FUN_00bb75a1(ushort param_1,ushort *param_2)

{
  ushort *puVar1;
  undefined4 *puVar2;
  int in_EAX;
  uint uVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  int *unaff_ESI;
  int iVar8;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_10 = (-(uint)(in_EAX != 0) & 0x7ffe) + 1;
  unaff_ESI[0x28] = unaff_ESI[0x1a];
  uVar6 = *(ushort *)((int)unaff_ESI + 6);
  local_8 = (uint)uVar6;
  local_c = (uint)(short)unaff_ESI[1];
  puVar2 = (undefined4 *)*unaff_ESI;
  local_1c = (int)*(short *)((int)unaff_ESI + 10) - (int)(short)uVar6;
  iVar8 = (int)(short)unaff_ESI[2] - local_c;
  uVar3 = (local_c ^ (int)local_c >> 0x1f) - ((int)local_c >> 0x1f) & 0x80000007;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
  }
  local_28 = uVar3 - local_c;
  local_24 = ((short)param_1 + 8 >> 4) + (int)(short)uVar6;
  local_20 = iVar8;
  local_18 = (*(code *)*puVar2)(puVar2,&local_28,param_2);
  if (-1 < local_18) {
LAB_00bb76be:
    if ((short)local_8 < *(short *)((int)unaff_ESI + 10)) {
      param_2 = (ushort *)unaff_ESI[0x31];
      FUN_00bb7274(unaff_ESI,local_8);
      local_14 = (undefined4 *)unaff_ESI[0xc];
      param_1 = 0;
      iVar7 = 0;
      do {
        iVar4 = (int)*(short *)((int)local_14 + 0x16) - local_c;
        iVar5 = iVar7;
        if (iVar7 < iVar4) {
          iVar5 = iVar4;
          if ((iVar8 < iVar4) && (iVar5 = iVar8, (param_1 & (ushort)local_10) == 0))
          goto LAB_00bb7694;
          uVar6 = ((short)iVar5 - (short)iVar7) * 0x10;
          if ((param_1 & (ushort)local_10) != 0) {
            uVar6 = uVar6 | 0xf;
          }
          puVar1 = param_2 + 1;
          *param_2 = uVar6;
          param_2 = puVar1;
          if (iVar8 <= iVar5) goto LAB_00bb7694;
        }
        param_1 = param_1 + *(short *)(local_14 + 2);
        local_14 = (undefined4 *)*local_14;
        iVar7 = iVar5;
      } while( true );
    }
LAB_00bb76cc:
    (*(code *)puVar2[3])(puVar2);
    while ((int *)unaff_ESI[0xc] != unaff_ESI + 0x13) {
      FUN_00bb7250(unaff_ESI);
    }
    while ((int *)unaff_ESI[0x1a] != unaff_ESI + 0x21) {
      FUN_00bb7250(unaff_ESI);
    }
    unaff_ESI[0x28] = (int)(unaff_ESI + 0x21);
    while (unaff_ESI[6] != 0) {
      iVar8 = unaff_ESI[6];
// ===== 00bca6d0 FUN_00bca6d0

void FUN_00bca6d0(double param_1,undefined4 param_2,undefined4 param_3,float *param_4,float param_5,
                 char param_6,float param_7)

{
  int iVar1;
  double dVar2;
  uint uVar3;
  int in_ECX;
  bool bVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  float local_8;
  
  dVar2 = (double)CONCAT44(param_3,param_2);
  if (param_7 == 0.0) {
    iVar1 = *(int *)(in_ECX + 0x60);
    *(float *)(*(int *)(in_ECX + 0x50) + iVar1 * 4) = (float)(dVar2 - param_1);
    uVar3 = iVar1 + 1;
    *(uint *)(in_ECX + 0x60) = -(uint)(uVar3 != *(uint *)(in_ECX + 0x54)) & uVar3;
  }
  dVar8 = (double)*(float *)(in_ECX + 0x88);
  if (dVar2 < (double)*(float *)(in_ECX + 0x88) + *(double *)(in_ECX + 0x70)) {
    FUN_00bc2070(in_ECX + 100,in_ECX + 0x68,
                 (float)((double)(float)(dVar2 - *(double *)(in_ECX + 0x70)) / dVar8));
  }
  else {
    fVar7 = -0.5;
    fVar6 = (float)(dVar2 - ((double)*(float *)(in_ECX + 0x38) + *(double *)(in_ECX + 0x40) + dVar8)
                   );
    if ((fVar6 < -0.5) || (fVar7 = 0.5, 0.5 < fVar6)) {
      fVar6 = fVar7;
    }
    fVar5 = (float10)FUN_00bc1f70(*(float *)(in_ECX + 0x34) * fVar6 + *(float *)(in_ECX + 0x30));
    local_8 = (float)fVar5;
  }
  *(float *)(in_ECX + 100) = local_8;
  dVar8 = *(double *)(in_ECX + 0x70);
  *(ulonglong *)(in_ECX + 0x70) = CONCAT44(param_3,param_2);
  fVar7 = (float)(param_1 - *(double *)(in_ECX + 0x40));
  fVar6 = 0.0;
  if (0.0001 < ABS(fVar7)) {
    fVar5 = (float10)FUN_00bc1f70(*param_4 - *(float *)(in_ECX + 0x30));
    fVar6 = (float)(fVar5 / (float10)fVar7);
  }
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x30);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x34);
  *(undefined8 *)(in_ECX + 0x20) = *(undefined8 *)(in_ECX + 0x40);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x38);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(in_ECX + 0x48);
  iVar1 = *(int *)(in_ECX + 0x90);
  *(int *)(in_ECX + 0x90) = iVar1 + 1;
  *(float *)(in_ECX + 0x30) = *param_4;
  *(float *)(in_ECX + 0x34) = fVar6;
  *(double *)(in_ECX + 0x40) = param_1;
  *(float *)(in_ECX + 0x38) = (float)(dVar2 - param_1);
  *(int *)(in_ECX + 0x48) = iVar1;
  *(float *)(in_ECX + 0x8c) = param_7;
  if (param_6 == '\0') {
    fVar5 = (float10)FUN_00bc9b70(7,0x11);
    *(float *)(in_ECX + 0x8c) = (float)fVar5;
  }
  fVar6 = *(float *)(in_ECX + 0x8c) * 2.8;
  if ((fVar6 < param_5) || (param_5 = fVar6, fVar6 <= 0.15)) {
    if (param_5 < 0.07) {
      param_5 = 0.07;
      goto LAB_00bca938;
    }
    if (param_5 <= 0.15) goto LAB_00bca938;
  }
  param_5 = 0.15;
LAB_00bca938:
  fVar6 = *(float *)(in_ECX + 0x88);
  fVar7 = (float)((double)CONCAT44(param_3,param_2) - dVar8) * 75.0;
  if (fVar6 <= param_5) {
    fVar7 = fVar7 + fVar6;
    bVar4 = fVar7 < param_5;
  }
// ===== 00bcde70 FUN_00bcde70

void FUN_00bcde70(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x30);
  uVar1 = uVar2 + 1;
  if (uVar1 != uVar2) {
    if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x2c),DAT_011e86d8);
    }
    iVar3 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
    if (*(int *)(in_ECX + 0x2c) != 0) {
      uVar2 = *(uint *)(in_ECX + 0x30);
      if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x30)) {
        uVar2 = uVar1;
      }
      while (uVar2 != 0) {
        *(undefined4 *)(iVar3 + (uVar2 - 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x2c) + -4 + uVar2 * 4);
        uVar2 = uVar2 - 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x2c),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x2c) = iVar3;
    *(uint *)(in_ECX + 0x30) = uVar1;
  }
  (**(code **)(*param_1 + 4))();
  *(int **)(*(int *)(in_ECX + 0x2c) + uVar2 * 4) = param_1;
  return;
}



// ===== 00bce250 FUN_00bce250

void FUN_00bce250(int *param_1)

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



// ===== 00bd7b20 FUN_00bd7b20

void FUN_00bd7b20(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 3))) {
    FUN_00bd74b0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_00bd63e0(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 8;
  return;
}



// ===== 00bdaa90 FUN_00bdaa90

void FUN_00bdaa90(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_ECX;
  int iVar5;
  int iVar6;
  
  iVar5 = param_2;
  if (param_2 < param_1) {
    iVar5 = param_1;
    param_1 = param_2;
  }
  iVar2 = *(int *)*in_ECX;
  iVar3 = *(int *)(iVar2 + param_1 * 4);
  if (-1 < iVar3) {
    iVar4 = iVar3;
    do {
      iVar6 = iVar4;
      iVar4 = *(int *)(iVar2 + iVar6 * 4);
    } while (-1 < iVar4);
    while (-1 < iVar3) {
      iVar4 = *(int *)(iVar2 + param_1 * 4);
      *(int *)(iVar2 + param_1 * 4) = iVar6;
      iVar2 = *(int *)*in_ECX;
      param_1 = iVar4;
      iVar3 = *(int *)(iVar2 + iVar4 * 4);
    }
  }
  iVar2 = *(int *)*in_ECX;
  iVar3 = *(int *)(iVar2 + iVar5 * 4);
  if (-1 < iVar3) {
    iVar4 = iVar3;
    do {
      iVar6 = iVar4;
      iVar4 = *(int *)(iVar2 + iVar6 * 4);
    } while (-1 < iVar4);
    while (-1 < iVar3) {
      iVar4 = *(int *)(iVar2 + iVar5 * 4);
      *(int *)(iVar2 + iVar5 * 4) = iVar6;
      iVar2 = *(int *)*in_ECX;
      iVar5 = iVar4;
      iVar3 = *(int *)(iVar2 + iVar4 * 4);
    }
  }
  if (param_1 != iVar5) {
    iVar3 = *(int *)*in_ECX;
    if (param_1 < iVar5) {
      piVar1 = (int *)(iVar3 + param_1 * 4);
      *piVar1 = *piVar1 + *(int *)(iVar3 + iVar5 * 4);
      *(int *)(*(int *)*in_ECX + iVar5 * 4) = param_1;
      return;
    }
    piVar1 = (int *)(iVar3 + iVar5 * 4);
    *piVar1 = *piVar1 + *(int *)(iVar3 + param_1 * 4);
    *(int *)(*(int *)*in_ECX + param_1 * 4) = iVar5;
  }
  return;
}



// ===== 00be6010 FUN_00be6010

void FUN_00be6010(undefined2 *param_1,int param_2,float *param_3,int *param_4)

{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  undefined2 uVar9;
  short sVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ushort *puVar15;
  short *psVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int *piVar20;
  undefined4 *puVar21;
  float *pfVar22;
  int iVar23;
  uint uVar24;
  float *pfVar25;
  float *pfVar26;
  uint uVar27;
  float *pfVar28;
  char *pcVar29;
  uint uVar30;
  int iVar31;
  bool bVar32;
  float10 fVar33;
  float10 fVar34;
  float *local_928;
  int local_910;
  float local_8d0 [8];
  float local_8b0;
  float *local_8a0;
  float *local_89c;
  float *local_898;
  float *local_894;
  float local_890;
  float local_88c;
  undefined4 *local_884;
  int local_880;
  undefined4 local_87c;
  int local_878;
  float local_870;
  float local_86c;
  float local_868;
  float local_864;
  float local_860;
  float local_85c;
  float local_858;
  float local_854;
  float local_850;
  undefined4 *local_84c;
  float local_848;
  float local_844;
  float fStack_840;
  float fStack_83c;
  float fStack_838;
  float fStack_834;
  float local_830;
  float local_82c;
  float local_828;
  float local_824;
  float local_820;
  float local_81c;
  float local_818;
  float local_814;
  float local_810;
  float local_80c;
  float local_808;
  float local_804;
// ===== 00c1bb70 FUN_00c1bb70

void FUN_00c1bb70(float *param_1,float *param_2,float *param_3,int param_4)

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
  int iVar14;
  float *pfVar15;
  float *local_e4;
  int local_e0;
  int local_d8;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20 [7];
  
  fVar1 = param_1[0x10] + param_2[0x10];
  *(undefined4 *)(param_4 + 0x110) = 0;
  *(undefined4 *)(param_4 + 0x114) = 0;
  *(undefined4 *)(param_4 + 0x118) = 0;
  *(undefined4 *)(param_4 + 0x11c) = 0;
  *(undefined4 *)(param_4 + 0x120) = 0;
  *(undefined4 *)(param_4 + 0x124) = 0;
  *(undefined4 *)(param_4 + 0x128) = 0;
  *(undefined4 *)(param_4 + 300) = 0;
  *(undefined4 *)(param_4 + 0x130) = 0;
  *(undefined4 *)(param_4 + 0x134) = 0;
  *(undefined4 *)(param_4 + 0x138) = 0;
  *(undefined4 *)(param_4 + 0x13c) = 0;
  *(float *)(param_4 + 0x110) = fVar1;
  local_d8 = 2;
  *(float *)(param_4 + 0x124) = fVar1;
  *(float *)(param_4 + 0x138) = fVar1;
  *(float *)(param_4 + 0xe0) = *param_3;
  *(float *)(param_4 + 0xe4) = param_3[1];
  *(float *)(param_4 + 0xe8) = param_3[2];
  *(float *)(param_4 + 0xec) = param_3[3];
  *(float *)(param_4 + 0xf0) = param_3[4];
  *(float *)(param_4 + 0xf4) = param_3[5];
  *(float *)(param_4 + 0xf8) = param_3[6];
  *(float *)(param_4 + 0xfc) = param_3[7];
  *(float *)(param_4 + 0x100) = param_3[8];
  *(float *)(param_4 + 0x104) = param_3[9];
  *(float *)(param_4 + 0x108) = param_3[10];
  *(float *)(param_4 + 0x10c) = param_3[0xb];
  pfVar13 = (float *)(param_4 + 0x18);
  while( true ) {
    fVar1 = *param_3;
    fVar2 = param_1[2];
    fVar3 = *param_1;
    fVar4 = param_3[2];
    fVar5 = *param_1;
    fVar6 = param_3[1];
    fVar7 = param_1[1];
    fVar8 = *param_3;
    pfVar13[-6] = param_1[1] * param_3[2] - param_3[1] * param_1[2];
    pfVar13[-5] = fVar1 * fVar2 - fVar3 * fVar4;
    pfVar13[-4] = fVar5 * fVar6 - fVar7 * fVar8;
    pfVar13[-3] = 0.0;
    fVar1 = param_1[2];
    fVar2 = param_3[4];
    fVar3 = *param_1;
    fVar4 = param_3[6];
    fVar5 = *param_1;

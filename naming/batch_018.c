// ===== 00403540 FUN_00403540

void FUN_00403540(char param_1,int param_2,int param_3,char param_4,undefined1 param_5,
                 undefined4 param_6)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  tagRECT local_10;
  
  if ((DAT_0193da68 != (HWND)0x0) && (cVar4 = FUN_00474e10(), cVar4 != '\0')) {
    GetClientRect(DAT_0193da68,&local_10);
    if (DAT_0193da70 != '\0') {
      local_10.right = DAT_010f2ab4;
      local_10.bottom = DAT_010f2ab8;
    }
    cVar4 = DAT_0193da70;
    local_30 = local_10.right;
    local_2c = local_10.bottom;
    uVar1 = DAT_010fcebf;
    if (param_1 != '\0') {
      local_30 = param_2;
      local_2c = param_3;
      cVar4 = param_4;
      uVar1 = param_5;
    }
    local_1c = CONCAT31(local_1c._1_3_,cVar4);
    local_20 = CONCAT31(local_20._1_3_,uVar1);
    uVar3 = local_20;
    local_24 = 0xffffffff;
    local_28 = 0xffffffff;
    local_18 = local_30;
    local_14 = local_2c;
    if ((cVar4 == '\0') && (DAT_0193da70 == '\0')) {
      FUN_00403400(&local_24,&local_28,&local_30,local_20);
    }
    iVar2 = DAT_01277b7c;
    if (DAT_01277b7c != 0) {
      FUN_0070cfa0(local_24,local_28,local_30,local_2c,local_1c,DAT_010fcebe,uVar3,param_6);
    }
    if ((cVar4 == '\0') && (iVar2 != 0)) {
      local_30 = local_18;
      local_2c = local_14;
      FUN_00403400(&local_24,&local_28,&local_30,uVar3);
      if ((local_30 != local_18) || (local_2c != local_14)) {
        FUN_0070cfa0(local_24,local_28,local_30,local_2c,0,DAT_010fcebe,uVar3,param_6);
      }
    }
  }
  return;
}



// ===== 00407cb0 FUN_00407cb0

undefined4 FUN_00407cb0(void)

{
  return 1;
}



// ===== 00407df0 FUN_00407df0

undefined4 FUN_00407df0(void)

{
  return 1;
}



// ===== 00407e30 FUN_00407e30

undefined4 FUN_00407e30(void)

{
  return 1;
}



// ===== 00407f80 FUN_00407f80

undefined4 FUN_00407f80(void)

{
  return 1;
}



// ===== 0040f140 FUN_0040f140

void FUN_0040f140(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e18b8);
}



// ===== 00411680 FUN_00411680

void FUN_00411680(int *param_1)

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



// ===== 0041b850 FUN_0041b850

undefined4 FUN_0041b850(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  LONG LVar5;
  int iVar6;
  LONG *pLVar7;
  int local_20;
  int local_1c;
  int local_18;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2ae88;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_14 + -7);
  ExceptionList = &local_c;
  local_20 = 0;
  local_18 = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_1c = 0;
  local_4 = 4;
  if (*(int *)(&DAT_010f07a4 + (uint)DAT_01268cf8 * 0x14) != 9) {
    std::bad_alloc::ctor_dtor((&PTR_u_EN_US_010f07a0)[(uint)DAT_01268cf8 * 5]);
  }
  iVar6 = *(int *)(&DAT_010f07a4 + (uint)DAT_01268cf8 * 0x14);
  if ((((iVar6 == 0x11) || (iVar6 == 0x12)) || (iVar6 == 0x404)) || (iVar6 == 0x804)) {
    FUN_00412400(local_14,L"%s_%s.ttf",L"xarialuni",local_1c,uVar2);
    std::bad_alloc::ctor_dtor
              (local_14[0],0,L"Fallback Font",0,
               *(undefined4 *)(&DAT_010f07b0 + (uint)DAT_01268cf8 * 0x14),param_1,0);
    FUN_00412400(&local_20,L"%s.ttf",L"xarialuni");
    FUN_00412400(&local_18,L"%s.ttf",L"orborgi_");
    std::bad_alloc::ctor_dtor(local_20,local_18,L"Arial Unicode MS",L"Fallback Font",0,param_1,1);
    FUN_00412400(local_14,L"%s_%s.ttf",L"orborgi_",local_1c);
    std::bad_alloc::ctor_dtor
              (local_14[0],0,L"Fallback Font 2",0,
               *(undefined4 *)(&DAT_010f07ac + (uint)DAT_01268cf8 * 0x14),param_1,0);
    FUN_00412400(&local_20,L"%s.ttf",L"orborgi_");
    FUN_00412400(&local_18,L"%s.ttf",L"orborgi_");
    iVar6 = local_18;
    uVar4 = std::bad_alloc::ctor_dtor
                      (local_20,local_18,L"Orbon Regular ITC ",L"Fallback Font 2",0,param_1,0);
  }
  else {
    cVar1 = FUN_00466dc0();
    if (cVar1 == '\0') {
      FUN_00412400(&local_20,L"%s_%s.ttf",L"xarialuni",local_1c,uVar2);
    }
    else {
      FUN_00412400(&local_20,L"%s.ttf",L"xarialuni");
    }
    FUN_00412400(&local_18,L"%s.ttf",L"orborgi_");
    iVar6 = local_18;
    iVar3 = std::bad_alloc::ctor_dtor
                      (local_20,local_18,L"Arial Unicode MS",L"Fallback Font",0,param_1,1);
    if (iVar3 != 0) {
      FUN_00412400(&local_20,L"%s.ttf",L"xarialuni");
      std::bad_alloc::ctor_dtor(local_20,iVar6,L"Arial Unicode MS",L"Fallback Font",0,param_1,1);
    }
    cVar1 = FUN_00466dc0();
    if (cVar1 == '\0') {
      FUN_00412400(&local_20,L"%s_%s.ttf",L"orborgi_",local_1c);
    }
    else {
      FUN_00412400(&local_20,L"%s.ttf",L"orborgi_");
    }
    FUN_00412400(&local_18,L"%s.ttf",L"orborgi_");
    iVar6 = local_18;
    iVar3 = std::bad_alloc::ctor_dtor
                      (local_20,local_18,L"Orbon Regular ITC ",L"Fallback Font",0,param_1,0);
    uVar4 = 0;
    if (iVar3 != 0) {
// ===== 0041c990 FUN_0041c990

undefined4 FUN_0041c990(int param_1)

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



// ===== 0041d340 FUN_0041d340

void FUN_0041d340(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_0041d2d0();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"PrivateMatch_Local");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e2728,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 0041f110 FUN_0041f110

void FUN_0041f110(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LPARAM lParam;
  
  lParam = param_4;
  FUN_0041bf70(param_1,param_2,param_3,param_4,&param_4,0);
  DefWindowProcA(param_1,param_2,param_3,lParam);
  return;
}



// ===== 0041f1b0 FUN_0041f1b0

void FUN_0041f1b0(undefined4 param_1)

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



// ===== 00420490 FUN_00420490

int FUN_00420490(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e1acc == 0) {
    iVar1 = FUN_0041fea0(L"srshell.xzp",&DAT_011e18c0,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e1acc != 0)) {
      *(undefined1 *)(DAT_011e1acc + 0x27) = 1;
      *(undefined1 *)(DAT_011e1acc + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e1acc) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e1acc)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e1acc + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e1acc + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  FUN_00408cc0(local_20,&local_1c);
  iVar1 = FUN_00b7adf4(*(undefined4 *)(DAT_011e1acc + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e1acc + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e1acc + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e1acc + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e1acc + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = FUN_00b816c7(*(undefined4 *)(DAT_011e1acc + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        FUN_00b81691(*(undefined4 *)(DAT_011e1acc + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// ===== 00424c20 FUN_00424c20

uint FUN_00424c20(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c6bc00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x413f40004240a0);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 00428100 FUN_00428100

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



// ===== 00430d90 FUN_00430d90

void FUN_00430d90(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00430bf0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00431240 FUN_00431240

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



// ===== 00433d30 FUN_00433d30

void FUN_00433d30(undefined4 *param_1,undefined4 param_2)

{
  FUN_00433c90();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00438ec0 FUN_00438ec0

undefined4 FUN_00438ec0(void)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = __allshl();
  if ((uVar1 & *in_ECX) == 0) {
    return 0;
  }
  return 1;
}



// ===== 0043bb70 FUN_0043bb70

void FUN_0043bb70(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0043b500(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 0043bdc0 FUN_0043bdc0

void FUN_0043bdc0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_0043b500(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_0043a670(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// ===== 00441060 FUN_00441060

void FUN_00441060(undefined4 *param_1)

{
  FUN_00440f50();
  w_memset();
  *param_1 = 0;
  return;
}



// ===== 00441220 FUN_00441220

uint FUN_00441220(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint local_18;
  undefined1 local_14 [20];
  
  FUN_00441030(&local_18);
  puVar3 = local_14;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = FUN_00b7aeca(uVar1,puVar3);
  return (iVar2 < 0) - 1 & local_18;
}



// ===== 00441550 FUN_00441550

undefined4 FUN_00441550(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  FUN_00441190(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return local_1c;
}



// ===== 0044e5e0 FUN_0044e5e0

void FUN_0044e5e0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0044e580(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 004519a0 FUN_004519a0

void FUN_004519a0(undefined4 *param_1,undefined4 param_2)

{
  FUN_004518c0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00453690 FUN_00453690

undefined4 FUN_00453690(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00453460(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 0046d800 FUN_0046d800

void FUN_0046d800(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// ===== 0046f220 FUN_0046f220

void FUN_0046f220(void)

{
  FUN_0046ec00();
  return;
}



// ===== 00471190 FUN_00471190

void FUN_00471190(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  *param_1 = *param_1 + 1;
  *param_2 = *param_2 + 1;
  *param_3 = *param_3 + 1;
  *param_4 = *param_4 + 1;
  *param_5 = *param_5 + 1;
  *param_1 = *param_1 * 0x10 + 0x7f >> 4 & 0xffffff8;
  *param_2 = *param_2 * 0x10 + 0x7f >> 4 & 0xffffff8;
  *param_3 = *param_3 * 0x10 + 0x7f >> 4 & 0xffffff8;
  *param_4 = *param_4 * 4 + 0x7f >> 2 & 0x3fffffe0;
  *param_5 = *param_5 * 0x40 + 0x7f >> 6 & 0x3fffffe;
  return;
}



// ===== 00471f10 FUN_00471f10

void FUN_00471f10(void)

{
  return;
}



// ===== 004720a0 FUN_004720a0

void FUN_004720a0(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    FUN_004720a0();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  return;
}



// ===== 0047ef50 FUN_0047ef50

int FUN_0047ef50(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_01268e3c + 1;
  bVar2 = DAT_01268e3c == 0;
  DAT_01268e3c = iVar1;
  if (bVar2) {
    FUN_004b4b10();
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
    Anim::AnimHolderState();
    Anim::AnimTransition();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
  }
  return DAT_01268e3c;
}



// ===== 004836f0 FUN_004836f0

void FUN_004836f0(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00486f50();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0048fa80 FUN_0048fa80

void FUN_0048fa80(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,8);
  return;
}



// ===== 00492030 FUN_00492030

void FUN_00492030(int param_1)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  uint *puVar4;
  LONG LVar5;
  int *in_ECX;
  uint uVar6;
  int iVar7;
  uint *local_8;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  iVar7 = *in_ECX;
  uVar1 = in_ECX[1];
  if (uVar1 == in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  if ((int)uVar1 < 1) {
    pvVar3 = (void *)in_ECX[2];
    if (pvVar3 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),thunk_FUN_004021d0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
    }
    in_ECX[3] = uVar1;
    in_ECX[2] = 0;
    *in_ECX = param_1;
    return;
  }
  uVar6 = -(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 4);
  puVar4 = (uint *)std::bad_alloc::ctor_dtor(-(uint)(0xfffffffb < uVar6) | uVar6 + 4,&DAT_011e86e0);
  if (puVar4 == (uint *)0x0) {
    local_8 = (uint *)0x0;
  }
  else {
    local_8 = puVar4 + 1;
    *puVar4 = uVar1;
    _eh_vector_constructor_iterator_
              (local_8,4,uVar1,(_func_void_void_ptr *)&LAB_004104c0,thunk_FUN_004021d0);
  }
  if (in_ECX[2] != 0) {
    if (in_ECX[3] <= iVar7) {
      iVar7 = in_ECX[3];
    }
    while (iVar7 != 0) {
      iVar2 = in_ECX[2];
      iVar7 = iVar7 + -1;
      if ((local_8[iVar7] != 0) &&
         (LVar5 = InterlockedDecrement((LONG *)(local_8[iVar7] - 4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_8[iVar7] - 4,DAT_011e86d8);
      }
      uVar6 = *(uint *)(iVar2 + iVar7 * 4);
      local_8[iVar7] = uVar6;
      if (uVar6 != 0) {
        InterlockedIncrement((LONG *)(uVar6 - 4));
      }
    }
    pvVar3 = (void *)in_ECX[2];
    if (pvVar3 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),thunk_FUN_004021d0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
    }
  }
  in_ECX[3] = uVar1;
  in_ECX[2] = (int)local_8;
  *in_ECX = param_1;
  return;
}
// ===== 004984e0 FUN_004984e0

void FUN_004984e0(void *param_1)

{
  uint *puVar1;
  char cVar2;
  void *in_ECX;
  uint uVar3;
  undefined1 local_20 [32];
  
  uVar3 = *(uint *)((int)param_1 + 8) / 0x50000;
  puVar1 = (uint *)(*(int *)((int)in_ECX + 0x10) + uVar3 * 0x28);
  if (param_1 == *(void **)(*(int *)((int)in_ECX + 0x10) + 4 + uVar3 * 0x28)) {
    if ((*puVar1 & 0xc000) == 0x8000) {
      uVar3 = *puVar1;
      FUN_00487660(*puVar1 & 0xffff0000,*(undefined4 *)(puVar1[1] + 0x10),local_20);
      cVar2 = FUN_00484bd0(puVar1 + 2);
      if (cVar2 == '\0') {
        FUN_00497c30();
      }
      *puVar1 = uVar3 | 0xc000;
      F004(in_ECX,puVar1,param_1);
    }
    puVar1[1] = 0;
    FUN_004bce40(1);
  }
  return;
}



// ===== 0049b1b0 FUN_0049b1b0

undefined4 FUN_0049b1b0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 004a3880 FUN_004a3880

void FUN_004a3880(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,4);
  return;
}



// ===== 004af800 FUN_004af800

undefined4 FUN_004af800(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 100) == 0) {
    return *(undefined4 *)(in_ECX + 0x5c);
  }
  return *(undefined4 *)(*(int *)(in_ECX + 100) + 0x34);
}



// ===== 004bd300 FUN_004bd300

void FUN_004bd300(void)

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



// ===== 004dcdc0 FUN_004dcdc0

void FUN_004dcdc0(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  FUN_00480fc0();
  return;
}



// ===== 004e9530 FUN_004e9530

void FUN_004e9530(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_004e9530(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 004eb0f0 FUN_004eb0f0

void FUN_004eb0f0(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  FUN_00480fc0();
  return;
}



// ===== 004eb2d0 FUN_004eb2d0

void FUN_004eb2d0(void)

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



// ===== 004f1b50 FUN_004f1b50

void FUN_004f1b50(int *param_1,int param_2)

{
  int iVar1;
  undefined4 local_14 [4];
  
  Adept::Entity::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    local_14[0] = FUN_004808c0();
    (**(code **)(*param_1 + 0x1c))(local_14,4);
    local_14[0] = 0;
    FUN_00480c70();
    iVar1 = FUN_00480de0();
    while (iVar1 != 0) {
      FUN_00480d20();
      FUN_0046e150(param_1,param_2);
      iVar1 = FUN_00480de0();
    }
  }
  return;
}



// ===== 004f2f80 FUN_004f2f80

void FUN_004f2f80(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  int *piVar4;
  
  iVar1 = *(int *)(in_ECX + 8);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    uVar3 = *(uint *)(**(int **)(in_ECX + 4) + 8) & 0xffff;
    piVar4 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
    if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(**(int **)(in_ECX + 4) + 8)) {
      piVar4 = (int *)0x0;
    }
    piVar2 = (int *)**(int **)(in_ECX + 4);
    if (piVar2 != *(int **)(in_ECX + 4)) break;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x1c))();
    }
    iVar1 = *(int *)(in_ECX + 8);
  }
  *(int *)piVar2[1] = *piVar2;
  *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
  FUN_00466680(piVar2,DAT_011e86d8);
}



// ===== 00507380 FUN_00507380

void FUN_00507380(undefined4 param_1)

{
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_00506f00(param_1,local_30,local_28,local_20,local_18,local_10,local_8);
  return;
}



// ===== 0050f9a0 FUN_0050f9a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0050f9a0(void)

{
  if ((_DAT_01279310 & 1) == 0) {
    _DAT_01279310 = _DAT_01279310 | 1;
    DAT_01279300 = 0x3f800000;
    DAT_01279304 = 0x3f800000;
    DAT_01279308 = 0x3f800000;
    DAT_0127930c = 0x3f800000;
  }
  return &DAT_01279300;
}



// ===== 00512ef0 FUN_00512ef0

void FUN_00512ef0(uint *param_1)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  
  uVar4 = *param_1;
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
      uVar1 = *(uint *)(in_ECX + 0x298);
      if ((int)uVar4 < (int)*(uint *)(in_ECX + 0x298)) {
        uVar1 = uVar4;
      }
      while (uVar1 != 0) {
        iVar5 = *(int *)(in_ECX + 0x294);
        uVar4 = uVar1 - 1;
        *(undefined4 *)((int)pvVar3 + uVar4 * 8) = *(undefined4 *)(iVar5 + -8 + uVar1 * 8);
        *(undefined4 *)((int)pvVar3 + uVar4 * 8 + 4) = *(undefined4 *)(iVar5 + 4 + uVar4 * 8);
        uVar1 = uVar4;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x294),DAT_011e86d8);
    }
    *(void **)(in_ECX + 0x294) = pvVar3;
    *(uint *)(in_ECX + 0x298) = uVar4;
  }
  FUN_00512c30(uVar4);
  iVar5 = 0;
  if (0 < (int)uVar4) {
    do {
      uVar1 = param_1[2];
      iVar2 = *(int *)(in_ECX + 0x294);
      *(undefined4 *)(iVar2 + iVar5 * 8) = *(undefined4 *)(uVar1 + iVar5 * 8);
      *(undefined4 *)(iVar2 + 4 + iVar5 * 8) = *(undefined4 *)(uVar1 + 4 + iVar5 * 8);
      *(undefined4 *)(*(int *)(in_ECX + 0x2ac) + iVar5 * 4) =
           *(undefined4 *)(param_1[4] + iVar5 * 4);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)uVar4);
  }
  return;
}



// ===== 00514b80 FUN_00514b80

void FUN_00514b80(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *in_ECX;
  
  uVar1 = param_1[3];
  uVar2 = param_1[4];
  uVar3 = param_1[5];
  uVar4 = param_1[6];
  uVar5 = param_1[7];
  uVar6 = param_1[8];
  uVar7 = param_1[1];
  uVar8 = param_1[9];
  uVar9 = param_1[2];
  uVar10 = param_1[10];
  uVar11 = param_1[0xb];
  *in_ECX = *param_1;
  in_ECX[1] = uVar7;
  in_ECX[2] = uVar9;
  in_ECX[3] = uVar1;
  in_ECX[4] = uVar2;
  in_ECX[5] = uVar3;
  in_ECX[6] = uVar4;
  in_ECX[7] = uVar5;
  in_ECX[8] = uVar6;
  in_ECX[10] = uVar10;
  in_ECX[9] = uVar8;
  in_ECX[0xb] = uVar11;
  return;
}



// ===== 00516020 FUN_00516020

void FUN_00516020(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int in_ECX;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint local_18;
  
  iVar2 = *(int *)(in_ECX + 0x26c);
  local_18 = *(uint *)(in_ECX + 0x268);
  uVar1 = local_18 + iVar2 * 4;
  if (local_18 < uVar1) {
    local_18 = local_18 + 0x80;
  }
  iVar9 = *(int *)(in_ECX + 0x250);
  local_18 = local_18 + 0x80;
  uVar10 = *(int *)(in_ECX + 0x254) * 0x30 + iVar9;
  uVar8 = iVar9 + 0x80;
  if (uVar8 < uVar10) {
    uVar8 = iVar9 + 0x100;
  }
  iVar9 = 1;
  if (1 < iVar2) {
    iVar11 = 0x30;
    do {
      if (local_18 < uVar1) {
        local_18 = local_18 + 0x80;
      }
      if (uVar8 < uVar10) {
        uVar8 = uVar8 + 0x80;
      }
      iVar3 = *(int *)(in_ECX + 0x250);
      iVar4 = *(int *)(in_ECX + 0x260);
      iVar5 = *(int *)(*(int *)(in_ECX + 0x268) + iVar9 * 4) * 0x30;
      pfVar6 = (float *)(iVar5 + iVar3);
      pfVar7 = (float *)(iVar4 + iVar11);
      *(float *)(iVar11 + iVar3) =
           *(float *)(iVar4 + iVar11) * *(float *)(iVar5 + iVar3) +
           *(float *)(iVar4 + 4 + iVar11) * *(float *)(iVar5 + 0xc + iVar3) + pfVar7[2] * pfVar6[6];
      *(float *)(iVar11 + 0xc + iVar3) =
           pfVar7[4] * pfVar6[3] + pfVar7[3] * *pfVar6 + pfVar6[6] * pfVar7[5];
      *(float *)(iVar11 + 0x18 + iVar3) =
           pfVar7[7] * pfVar6[3] + pfVar7[6] * *pfVar6 + pfVar6[6] * pfVar7[8];
      *(float *)(iVar11 + 0x24 + iVar3) =
           pfVar7[10] * pfVar6[3] + pfVar7[9] * *pfVar6 + pfVar6[6] * pfVar7[0xb] + pfVar6[9];
      *(float *)(iVar11 + 4 + iVar3) =
           pfVar6[1] * *pfVar7 + pfVar6[4] * pfVar7[1] + pfVar6[7] * pfVar7[2];
      *(float *)(iVar11 + 0x10 + iVar3) =
           pfVar6[1] * pfVar7[3] + pfVar6[4] * pfVar7[4] + pfVar6[7] * pfVar7[5];
      *(float *)(iVar11 + 0x1c + iVar3) =
           pfVar6[1] * pfVar7[6] + pfVar6[4] * pfVar7[7] + pfVar6[7] * pfVar7[8];
      *(float *)(iVar11 + 0x28 + iVar3) =
           pfVar6[1] * pfVar7[9] + pfVar6[4] * pfVar7[10] + pfVar6[7] * pfVar7[0xb] + pfVar6[10];
      *(float *)(iVar11 + 8 + iVar3) =
           pfVar6[5] * pfVar7[1] + *pfVar7 * pfVar6[2] + pfVar6[8] * pfVar7[2];
      *(float *)(iVar11 + 0x14 + iVar3) =
           pfVar7[3] * pfVar6[2] + pfVar6[5] * pfVar7[4] + pfVar6[8] * pfVar7[5];
      *(float *)(iVar11 + 0x20 + iVar3) =
           pfVar7[6] * pfVar6[2] + pfVar6[5] * pfVar7[7] + pfVar6[8] * pfVar7[8];
      *(float *)(iVar11 + 0x2c + iVar3) =
           pfVar7[9] * pfVar6[2] + pfVar6[5] * pfVar7[10] + pfVar6[8] * pfVar7[0xb] + pfVar6[0xb];
      FUN_00514b80(*(int *)(in_ECX + 0x260) + iVar11);
      iVar9 = iVar9 + 1;
      iVar11 = iVar11 + 0x30;
    } while (iVar9 < iVar2);
  }
  return;
}


// ===== 005190b0 FUN_005190b0

void FUN_005190b0(void)

{
  if (DAT_01279338 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279338)(1);
  }
  DAT_01279338 = (undefined4 *)0x0;
  return;
}



// ===== 0052d580 FUN_0052d580

void FUN_0052d580(int param_1,uint param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  LONG LVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  uint uStack_38;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e372b8;
  local_10 = ExceptionList;
  uStack_38 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  iVar6 = *param_3;
  local_28 = iVar6;
  puVar1 = &uStack_38;
  if (iVar6 != 0) {
    InterlockedIncrement((LONG *)(iVar6 + -4));
    puVar1 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar1;
  local_24 = param_3[1];
  iVar2 = *(int *)(in_ECX + 4);
  uVar8 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar8 = *(int *)(in_ECX + 0xc) - iVar2 >> 3;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(in_ECX + 8) - iVar2 >> 3;
    }
    uVar7 = param_2;
    if (0x1fffffffU - iVar6 < param_2) {
      uVar9 = std::length_error::ctor_dtor();
      uVar7 = (uint)((ulonglong)uVar9 >> 0x20);
      iVar2 = (int)uVar9;
    }
    if (iVar2 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(in_ECX + 8) - iVar2 >> 3;
    }
    if (uVar8 < iVar6 + uVar7) {
      if (0x1fffffff - (uVar8 >> 1) < uVar8) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar8 + (uVar8 >> 1);
      }
      if (iVar2 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(in_ECX + 8) - iVar2 >> 3;
      }
      if (uVar8 < iVar6 + uVar7) {
        if (iVar2 == 0) {
          iVar6 = 0;
// ===== 00535ec0 FUN_00535ec0

void FUN_00535ec0(void)

{
  if (DAT_01279824 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279824)(1);
  }
  DAT_01279824 = (undefined4 *)0x0;
  return;
}



// ===== 0053aee0 FUN_0053aee0

void FUN_0053aee0(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar5 = 0;
  do {
    iVar2 = in_ECX[2];
    iVar3 = *(int *)(iVar2 + (iVar5 + 7 + param_2 * 0x28) * 4);
    if (-1 < iVar3) {
      uVar6 = 0;
      if (iVar5 == 0) {
        uVar6 = (**(code **)(*in_ECX + 0x14))(param_2);
      }
      else if (iVar5 == 1) {
        puVar1 = (uint *)(param_2 * 0xa0 + 0x14 + iVar2);
        uVar4 = *puVar1 & 0xffff;
        uVar6 = (&DAT_011e8cf0)[uVar4 * 2];
        if ((&DAT_011e8cf4)[uVar4 * 2] != *puVar1) goto LAB_0053afa8;
      }
      else if ((iVar5 == 2) &&
              (uVar4 = *(uint *)(param_2 * 0xa0 + 0x18 + iVar2) & 0xffff,
              uVar6 = (&DAT_011e8cf0)[uVar4 * 2],
              (&DAT_011e8cf4)[uVar4 * 2] != *(int *)(param_2 * 0xa0 + 0x18 + iVar2))) {
LAB_0053afa8:
        uVar6 = 0;
      }
      if (param_1 != 0) {
        FUN_0055cbf0(uVar6,iVar3);
      }
      FUN_00546280(uVar6,iVar3);
    }
    iVar5 = iVar5 + 1;
    if (2 < iVar5) {
      return;
    }
  } while( true );
}



// ===== 00544c20 FUN_00544c20

void FUN_00544c20(int *param_1,int param_2)

{
  int in_ECX;
  
  FUN_0046df80(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))((byte *)(in_ECX + 0x84),4);
    if ((*(byte *)(in_ECX + 0x84) & 1) == 0) {
      (**(code **)(*param_1 + 0x1c))(in_ECX + 0x90,0x30);
    }
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40,0x30);
  }
  return;
}



// ===== 005451f0 FUN_005451f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_005451f0(void)

{
  if ((_DAT_01279a20 & 1) == 0) {
    _DAT_01279a20 = _DAT_01279a20 | 1;
    _DAT_012799f0 = 0x3f800000;
    _DAT_012799f4 = 0;
    _DAT_012799f8 = 0;
    _DAT_012799fc = 0;
    _DAT_01279a00 = 0x3f800000;
    _DAT_01279a04 = 0;
    _DAT_01279a08 = 0;
    _DAT_01279a0c = 0;
    _DAT_01279a10 = 0x3f800000;
    _DAT_01279a14 = 0;
    _DAT_01279a18 = 0;
    _DAT_01279a1c = 0;
  }
  return &DAT_012799f0;
}



// ===== 00545280 FUN_00545280

void FUN_00545280(int *param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  int *in_ECX;
  int iVar4;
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
  
  iVar4 = param_3;
  uVar3 = FUN_0048dec0(param_2,DAT_012799bc);
  FUN_0046d8a0(param_1,uVar3,iVar4);
  if (*(int *)(param_3 + 0xc) < 1) {
    in_ECX[4] = 0;
    pcVar2 = *(code **)(*in_ECX + 0x58);
    in_ECX[3] = 0;
    local_40 = 0x3f800000;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0x3f800000;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0x3f800000;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    (*pcVar2)(&local_40);
    puVar1 = (uint *)(in_ECX + 0x21);
    (**(code **)(*param_1 + 0x18))(puVar1,4);
    if ((*puVar1 & 1) == 0) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x24,0x30);
    }
    else {
      uVar3 = FUN_005451f0();
      FUN_00514b80(uVar3);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,0x30);
    *puVar1 = *puVar1 | 2;
    in_ECX[0x1c] = (int)(&PTR_LAB_010f2d94)[*puVar1 >> 3 & 3];
  }
  return;
}



// ===== 0054cab0 FUN_0054cab0

void FUN_0054cab0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  LONG LVar4;
  undefined4 uVar5;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x558) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x558)) && ((&DAT_011e8cf0)[uVar3 * 2] != 0)
      ) && (LVar4 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar3 * 2] + 0xc)), LVar4 == 0)) {
    TestNode::vf07();
  }
  *(int *)(in_ECX + 0x558) = 0;
  iVar1 = *param_1;
  *(int *)(in_ECX + 0x548) = iVar1;
  iVar2 = param_1[1];
  *(int *)(in_ECX + 0x54c) = iVar2;
  if ((iVar1 != DAT_01277b08) || (iVar2 != DAT_01277b0c)) {
    uVar5 = FUN_0049d0f0((int *)(in_ECX + 0x548),param_2);
    FUN_0047c770(uVar5);
  }
  return;
}



// ===== 00552a50 FUN_00552a50

ushort * FUN_00552a50(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort *puVar1;
  int in_ECX;
  
  puVar1 = (ushort *)FUN_00558880(&param_2,param_2,8,1);
  if (puVar1 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  if (*(short *)(in_ECX + 10) == 0) {
    *(undefined2 *)(in_ECX + 8) = (undefined2)param_2;
  }
  *(short *)(in_ECX + 10) = *(short *)(in_ECX + 10) + 1;
  *(undefined4 *)((uint)*puVar1 * 0x10 + *(int *)(param_1 + 0x264)) = param_3;
  return puVar1;
}



// ===== 00556dd0 FUN_00556dd0

void FUN_00556dd0(void)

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



// ===== 005583f0 FUN_005583f0

int FUN_005583f0(undefined4 param_1)

{
  uint uVar1;
  void *pvVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(in_ECX + 0x23c);
  if (iVar4 == *(int *)(in_ECX + 0x240)) {
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
    return 0;
  }
  iVar3 = *(int *)(in_ECX + 0x14);
  if (*(int *)(in_ECX + 0x14) < iVar4) {
    iVar3 = iVar4;
  }
  *(int *)(in_ECX + 0x14) = iVar3;
  iVar3 = iVar4 + 1;
  if (*(int *)(in_ECX + 0x240) < iVar3) {
    *(int *)(in_ECX + 0x240) = iVar3;
  }
  if (*(int *)(in_ECX + 0x248) < iVar3) {
    iVar3 = *(int *)(in_ECX + 0x23c);
    uVar1 = *(uint *)(in_ECX + 0x240);
    if (uVar1 != *(uint *)(in_ECX + 0x248)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x244),DAT_011e86d8);
      }
      pvVar2 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uVar1 * 0x38 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar1 * 0x38),&DAT_01279918);
      if (pvVar2 == (void *)0x0) {
        pvVar2 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar2,0x38,uVar1,(_func_void_ptr_void_ptr *)&LAB_00555510);
      }
      if (*(int *)(in_ECX + 0x244) != 0) {
        if (*(int *)(in_ECX + 0x248) <= iVar3) {
          iVar3 = *(int *)(in_ECX + 0x248);
        }
        if (iVar3 != 0) {
          iVar4 = iVar3 * 0x38;
          do {
            iVar4 = iVar4 + -0x38;
            iVar3 = iVar3 + -1;
            FUN_00555520(*(int *)(in_ECX + 0x244) + iVar4);
          } while (iVar3 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x244),DAT_011e86d8);
      }
      *(void **)(in_ECX + 0x244) = pvVar2;
      *(uint *)(in_ECX + 0x248) = uVar1;
    }
  }
  *(int *)(in_ECX + 0x23c) = iVar4 + 1;
  iVar3 = *(int *)(in_ECX + 0x244);
  FUN_00551710(in_ECX,param_1);
  return iVar3 + iVar4 * 0x38;
}



// ===== 00558ce0 FUN_00558ce0

int FUN_00558ce0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  iVar6 = *(int *)(in_ECX + 0x28c);
  if (iVar6 == *(int *)(in_ECX + 0x290)) {
    *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + 1;
    return 0;
  }
  iVar4 = *(int *)(in_ECX + 0x20);
  if (*(int *)(in_ECX + 0x20) < iVar6) {
    iVar4 = iVar6;
  }
  iVar1 = *(int *)(in_ECX + 0x294);
  iVar5 = iVar6 + 1;
  *(int *)(in_ECX + 0x20) = iVar4;
  if (*(int *)(in_ECX + 0x290) < iVar5) {
    *(int *)(in_ECX + 0x290) = iVar5;
  }
  if (*(int *)(in_ECX + 0x298) < iVar5) {
    iVar4 = *(int *)(in_ECX + 0x28c);
    uVar2 = *(uint *)(in_ECX + 0x290);
    if (uVar2 != *(uint *)(in_ECX + 0x298)) {
      if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x294),DAT_011e86d8);
      }
      iVar3 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar2 * 0x90 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar2 * 0x90),&DAT_01279918);
      if (*(int *)(in_ECX + 0x294) != 0) {
        iVar6 = *(int *)(in_ECX + 0x298);
        if (iVar4 < *(int *)(in_ECX + 0x298)) {
          iVar6 = iVar4;
        }
        if (iVar6 != 0) {
          iVar4 = iVar6 * 0x90;
          do {
            iVar4 = iVar4 + -0x90;
            iVar6 = iVar6 + -1;
            puVar7 = (undefined4 *)(*(int *)(in_ECX + 0x294) + iVar4);
            puVar8 = (undefined4 *)(iVar4 + iVar3);
            for (iVar5 = 0x24; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar8 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar8 = puVar8 + 1;
            }
          } while (iVar6 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x294),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x294) = iVar3;
      *(uint *)(in_ECX + 0x298) = uVar2;
    }
  }
  *(int *)(in_ECX + 0x28c) = iVar5;
  return iVar6 * 0x90 + iVar1;
}



// ===== 0055c5f0 FUN_0055c5f0

int FUN_0055c5f0(void)

{
  uint uVar1;
  void *pvVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(in_ECX + 0x22c);
  if (iVar4 == *(int *)(in_ECX + 0x230)) {
    *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
    return 0;
  }
  iVar3 = *(int *)(in_ECX + 0x10);
  if (*(int *)(in_ECX + 0x10) < iVar4) {
    iVar3 = iVar4;
  }
  *(int *)(in_ECX + 0x10) = iVar3;
  iVar3 = iVar4 + 1;
  if (*(int *)(in_ECX + 0x230) < iVar3) {
    *(int *)(in_ECX + 0x230) = iVar3;
  }
  if (*(int *)(in_ECX + 0x238) < iVar3) {
    iVar3 = *(int *)(in_ECX + 0x22c);
    uVar1 = *(uint *)(in_ECX + 0x230);
    if (uVar1 != *(uint *)(in_ECX + 0x238)) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x234),DAT_011e86d8);
      }
      pvVar2 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uVar1 * 0x88 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar1 * 0x88),&DAT_01279918);
      if (pvVar2 == (void *)0x0) {
        pvVar2 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar2,0x88,uVar1,(_func_void_ptr_void_ptr *)&LAB_00556b40);
      }
      if (*(int *)(in_ECX + 0x234) != 0) {
        if (*(int *)(in_ECX + 0x238) <= iVar3) {
          iVar3 = *(int *)(in_ECX + 0x238);
        }
        if (iVar3 != 0) {
          iVar4 = iVar3 * 0x88;
          do {
            iVar4 = iVar4 + -0x88;
            iVar3 = iVar3 + -1;
            FUN_00556b50(*(int *)(in_ECX + 0x234) + iVar4);
          } while (iVar3 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x234),DAT_011e86d8);
      }
      *(void **)(in_ECX + 0x234) = pvVar2;
      *(uint *)(in_ECX + 0x238) = uVar1;
    }
  }
  *(int *)(in_ECX + 0x22c) = iVar4 + 1;
  return iVar4 * 0x88 + *(int *)(in_ECX + 0x234);
}



// ===== 00561ba0 FUN_00561ba0

void FUN_00561ba0(undefined4 *param_1,uint *param_2)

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
    FUN_005601b0();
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



// ===== 0057bb80 FUN_0057bb80

void FUN_0057bb80(void)

{
  FUN_0057b750();
  return;
}



// ===== 00588850 FUN_00588850

void FUN_00588850(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  LONG LVar5;
  int in_ECX;
  undefined1 local_c [8];
  int *local_4;
  
  piVar4 = (int *)FUN_00586e00(local_c);
  if (*piVar4 != 0) {
    local_4 = *(int **)(*piVar4 + 4);
    piVar4 = (int *)piVar4[1];
    while (piVar4 != local_4) {
      piVar2 = (int *)piVar4[4];
      if (piVar2 != (int *)0x0) {
        if ((piVar2[8] != 0) && (LVar5 = InterlockedDecrement((LONG *)(piVar2[8] + -4)), LVar5 == 0)
           ) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(piVar2[8] + -4,DAT_011e86d8);
        }
        if ((*piVar2 == 0) || (LVar5 = InterlockedDecrement((LONG *)(*piVar2 + -4)), LVar5 != 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(piVar2,DAT_011e86d8);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar2 + -4,DAT_011e86d8);
      }
      if (*(char *)((int)piVar4 + 0x15) == '\0') {
        piVar2 = (int *)piVar4[2];
        if (*(char *)((int)piVar2 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x15);
          piVar4 = piVar2;
          piVar2 = (int *)*piVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar2 + 0x15);
            piVar4 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar1 = *(char *)(piVar4[1] + 0x15);
          piVar3 = (int *)piVar4[1];
          piVar2 = piVar4;
          while ((piVar4 = piVar3, cVar1 == '\0' && (piVar2 == (int *)piVar4[2]))) {
            cVar1 = *(char *)(piVar4[1] + 0x15);
            piVar3 = (int *)piVar4[1];
            piVar2 = piVar4;
          }
        }
      }
    }
  }
  FUN_00586f70(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 005922c0 FUN_005922c0

undefined4
FUN_005922c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_00591ec0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_1,param_1,0);
  return param_1;
}



// ===== 00595050 FUN_00595050

void FUN_00595050(int param_1)

{
  TlsGetValue(DAT_0195b754);
  FUN_00a49ce0(param_1,*(undefined2 *)(param_1 + 4),0x25);
  return;
}



// ===== 00595db0 FUN_00595db0

undefined4 *
FUN_00595db0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_2c [12];
  undefined1 local_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *param_1 = *param_3;
  param_1[1] = param_3[1];
  param_1[2] = param_3[2];
  uVar4 = param_4;
  uVar1 = FUN_0059e740(local_2c);
  iVar2 = FUN_00595430(uVar1,uVar4);
  iVar3 = FUN_00595430(param_3,param_4);
  if (((iVar2 != -1) && (iVar3 == iVar2)) &&
     (iVar2 = FUN_005dfee0(param_2,param_3,param_4), iVar2 != -1)) {
    iVar2 = FUN_005eab80(iVar2);
    FUN_005e6e40();
    FUN_005e8da0(*(undefined4 *)(iVar2 + 4),local_20);
    *param_1 = local_c;
    param_1[1] = local_8;
    param_1[2] = local_4;
  }
  return param_1;
}



// ===== 0059e640 FUN_0059e640

int FUN_0059e640(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2;
}



// ===== 005b24d0 FUN_005b24d0

void FUN_005b24d0(void)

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
    FUN_005b4b60();
    return;
  }
  uVar2 = FUN_004807b0();
  FUN_00588470(uVar2);
  return;
}



// ===== 005b8ec0 FUN_005b8ec0

void FUN_005b8ec0(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = **(int **)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 4);
  return;
}



// ===== 005bbad0 FUN_005bbad0

undefined4 FUN_005bbad0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3dbd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  cVar1 = FUN_00466dc0(DAT_01106d90 ^ (uint)(auStack_e + -6));
  if (cVar1 == '\0') {
    uVar2 = FUN_004b7160(param_1,1);
    ExceptionList = local_c;
    return uVar2;
  }
  ExceptionList = local_c;
  return 0;
}



// ===== 005bc7a0 FUN_005bc7a0

void FUN_005bc7a0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// ===== 005bd820 FUN_005bd820

int FUN_005bd820(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  cVar1 = FUN_005ce750();
  if ((cVar1 != '\0') || (iVar2 = in_ECX + 0x110, *(char *)(in_ECX + 0x444) != '\0')) {
    iVar2 = in_ECX + 0xe0;
  }
  return iVar2;
}



// ===== 005c0100 FUN_005c0100

float10 FUN_005c0100(undefined4 param_1)

{
  int iVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int in_ECX;
  float local_30;
  undefined4 local_2c;
  undefined1 local_28 [8];
  undefined4 local_20;
  float local_1c;
  undefined4 local_14;
  float local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  float local_4;
  
  local_30 = 1.0;
  local_20 = *(undefined4 *)(*(int *)(in_ECX + 0x1d0) + 100);
  iVar1 = *(int *)(in_ECX + 0x1d8);
  local_1c = *(float *)(*(int *)(in_ECX + 0x1d0) + 0x68);
  FUN_00598270(iVar1 + 0x100);
  if (local_10 <= 0.01) {
    local_14 = *(undefined4 *)(iVar1 + 0x154);
  }
  cVar3 = (char)param_1;
  if ((char)param_1 != '\0') {
    param_1 = local_14;
    local_2c = local_20;
    pfVar4 = (float *)FUN_00bc22f0(local_28,&local_2c,&param_1);
    if (2.3561945 < ABS(*pfVar4)) {
      return (float10)0.0;
    }
    param_1 = local_14;
    local_2c = local_20;
    pfVar4 = (float *)FUN_00bc22f0(local_28,&local_2c,&param_1);
    if (1.5707964 < ABS(*pfVar4)) goto LAB_005c0232;
  }
  if (2.0 <= local_1c) {
    if (cVar3 != '\0') {
      param_1 = local_14;
      local_2c = local_20;
      pfVar4 = (float *)FUN_00bc22f0(local_28,&local_2c,&param_1);
      if (0.7853982 < ABS(*pfVar4)) {
        local_30 = 0.8;
      }
    }
    return (float10)local_30;
  }
  FUN_005f19a0(local_c);
  if (local_4 == 0.0) {
    if (cVar3 == '\0') {
      local_1c = local_1c / 3.0;
      fVar2 = 0.3;
    }
    else {
      fVar2 = 0.5;
      local_1c = local_1c * 0.5;
    }
    if (local_1c < fVar2) {
      local_1c = fVar2;
    }
    return (float10)local_1c;
  }
  if ((*(char *)(*(int *)(in_ECX + 0x1d0) + 0x6d) != '\0') &&
     (*(char *)(*(int *)(in_ECX + 0x1d0) + 0x6c) == '\0')) {
    return (float10)0.5;
  }
  param_1 = local_14;
  local_2c = local_8;
  pfVar4 = (float *)FUN_00bc22f0(local_28,&local_2c,&param_1);
  fVar2 = ABS(*pfVar4);
  if (fVar2 <= 1.5707964) {
    return (float10)((3.1415927 - fVar2) / 3.1415927);
  }
  if (fVar2 <= 2.0943952) {
    return (float10)0.6;
// ===== 005c81a0 FUN_005c81a0

void FUN_005c81a0(void)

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



// ===== 005d28c0 FUN_005d28c0

void FUN_005d28c0(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  uint uVar5;
  uint uStack_44;
  undefined1 local_34 [32];
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3ebe0;
  local_10 = ExceptionList;
  uStack_44 = DAT_01106d90 ^ (uint)(local_34 + 0x30);
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  FUN_005e6eb0(param_3);
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(in_ECX + 0xc) - iVar2 >> 5;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 5;
    }
    if (0x7ffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 5;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x7ffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 5;
      }
      if (uVar5 < iVar1 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 5;
        }
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5);
      local_8 = 0;
      uVar3 = FUN_005d2310(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_005d25d0(uVar3,param_2,local_34);
      FUN_005d2310(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
// ===== 005d4120 FUN_005d4120

void FUN_005d4120(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xb0) == 0) {
    FUN_00583b40(in_ECX);
    return;
  }
  if (*(int *)(in_ECX + 0x164) == 1) {
    *(undefined1 *)(in_ECX + 0x16c) = 1;
    *(undefined1 *)(in_ECX + 0x31c) = 1;
    *(undefined1 *)(in_ECX + 0x6ec) = 1;
    *(undefined1 *)(in_ECX + 0x31c) = 1;
    *(undefined1 *)(in_ECX + 0x89c) = 1;
  }
  return;
}



// ===== 005d4e90 FUN_005d4e90

int FUN_005d4e90(int param_1,int param_2,undefined4 param_3)

{
  FUN_005d4aa0(param_1,param_2,param_3);
  return param_1 + param_2 * 0x24;
}



// ===== 005d89e0 FUN_005d89e0

void FUN_005d89e0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(&DAT_00f2ddb8 + param_1 * 8);
  *param_3 = *(undefined4 *)(&DAT_00f2ddbc + param_1 * 8);
  return;
}



// ===== 005e6e40 FUN_005e6e40

void FUN_005e6e40(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0xffffffff;
  in_ECX[2] = 0xffffffff;
  *in_ECX = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  in_ECX[5] = DAT_01279cdc;
  in_ECX[6] = DAT_01279ce0;
  in_ECX[7] = DAT_01279ce4;
  return;
}



// ===== 005e7230 FUN_005e7230

bool FUN_005e7230(int param_1)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  bool bVar3;
  bool bVar4;
  float fVar5;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *(float *)(param_1 + 8);
  local_8 = *(float *)(param_1 + 0xc);
  local_4 = *(float *)(param_1 + 0x10);
  if (*(int *)(in_ECX + 4) == 0) {
    if (*(int *)(param_1 + 4) == 0) {
      local_c = local_c - *(float *)(in_ECX + 8);
      local_8 = local_8 - *(float *)(in_ECX + 0xc);
      local_4 = local_4 - *(float *)(in_ECX + 0x10);
      fVar1 = *(float *)(param_1 + 0x14) + *(float *)(in_ECX + 0x14);
      fVar5 = local_c * local_c + local_8 * local_8 + local_4 * local_4;
      fVar1 = fVar1 * fVar1;
      bVar4 = fVar1 == fVar5;
      bVar3 = fVar1 < fVar5;
      goto LAB_005e7451;
    }
    local_18 = *(float *)(in_ECX + 8);
    local_14 = *(float *)(in_ECX + 0xc);
    local_10 = *(float *)(in_ECX + 0x10);
    FUN_004fdb80(&local_18);
    local_c = *(float *)(in_ECX + 8) - local_18;
    local_8 = *(float *)(in_ECX + 0xc) - local_14;
    local_4 = *(float *)(in_ECX + 0x10) - local_10;
    fVar5 = *(float *)(in_ECX + 0x14);
  }
  else {
    if (*(int *)(param_1 + 4) != 0) {
      iVar2 = FUN_004fb030(*(int *)(param_1 + 4));
      return iVar2 == 0;
    }
    local_18 = local_c;
    local_14 = local_8;
    local_10 = local_4;
    FUN_004fdb80(&local_18);
    local_c = local_c - local_18;
    local_8 = local_8 - local_14;
    local_4 = local_4 - local_10;
    fVar5 = *(float *)(param_1 + 0x14);
  }
  fVar1 = local_c * local_c + local_8 * local_8 + local_4 * local_4;
  bVar4 = fVar5 * fVar5 == fVar1;
  bVar3 = fVar5 * fVar5 < fVar1;
LAB_005e7451:
  if (bVar3 || bVar4) {
    return false;
  }
  return true;
}



// ===== 005e86f0 FUN_005e86f0

void FUN_005e86f0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  int iVar2;
  
  in_ECX[0x33] = param_1[0x33];
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  iVar1 = (int)param_1 - (int)in_ECX;
  iVar2 = 0x10;
  do {
    in_ECX = in_ECX + 3;
    FUN_00608420(iVar1 + (int)in_ECX);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// ===== 005e88f0 FUN_005e88f0

void FUN_005e88f0(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0xcc,4);
  iVar1 = 3;
  do {
    FUN_00608e70(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x10;
  do {
    FUN_006083c0(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// ===== 005f00f0 FUN_005f00f0

int FUN_005f00f0(int param_1)

{
  int in_ECX;
  
  FUN_005d1a70();
  return param_1 * 0x20 + *(int *)(in_ECX + 0x194);
}



// ===== 005f7130 FUN_005f7130

undefined4 * FUN_005f7130(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 005f7660 FUN_005f7660

void FUN_005f7660(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 8) {
    *(undefined4 *)(in_ECX + 0x18) = 0;
    *(undefined2 *)(in_ECX + 0x1c) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
    *(undefined2 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x20) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 0;
    if (param_1 == 1) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
    else if ((param_1 == 2) && (*(int *)(in_ECX + 8) != 2)) {
      FUN_005c2bc0();
      *(undefined4 *)(in_ECX + 8) = 2;
      return;
    }
    *(int *)(in_ECX + 8) = param_1;
  }
  return;
}



// ===== 005fe550 FUN_005fe550

undefined4 FUN_005fe550(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined1 auStack_132 [6];
  uint local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_114;
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3fa7b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  FUN_00609fd0(local_110,param_1,DAT_01106d90 ^ (uint)(auStack_132 + -0xe));
  FUN_00609fd0(local_100,param_2);
  Havok::ClosestHitCollector::ctor_dtor(DAT_01279bf8,0,local_110,local_100);
  local_14 = 0;
  cVar4 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
  if (cVar4 != '\0') {
    FUN_0060d130(&local_12c);
    if ((local_12c >> 0x12 & 0x1fff) != (uint)DAT_01279bf0) goto LAB_005fe812;
    FUN_0060bca0(&local_128);
    if ((local_124 <= 0.96) && (-0.4 <= local_124)) {
      fVar1 = *param_2 - *param_1;
      local_114 = param_2[2] - param_1[2];
      fVar2 = 1.0 / SQRT(fVar1 * fVar1 + 0.0 + local_114 * local_114);
      local_114 = local_114 * fVar2;
      fVar3 = 1.0 / SQRT(local_128 * local_128 + 0.0 + local_120 * local_120);
      if (0.866 < -0.0 - (fVar3 * 0.0 * fVar2 * 0.0 + fVar3 * local_128 * fVar1 * fVar2 +
                         fVar3 * local_120 * local_114)) goto LAB_005fe7b4;
    }
    if ((*param_1 == *param_2) && (param_1[2] == param_2[2])) {
LAB_005fe7b4:
      local_14 = 0xffffffff;
      Havok::BaseRayCaster::ctor_dtor();
      ExceptionList = local_1c;
      return 1;
    }
  }
LAB_005fe812:
  local_14 = 0xffffffff;
  Havok::BaseRayCaster::ctor_dtor();
  ExceptionList = local_1c;
  return 0;
}



// ===== 00602eb0 FUN_00602eb0

void FUN_00602eb0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00607640 FUN_00607640

void FUN_00607640(void)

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



// ===== 0060a6b0 FUN_0060a6b0

void FUN_0060a6b0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = param_2[4];
  fVar6 = param_2[5];
  fVar7 = param_2[6];
  fVar8 = param_2[7];
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = SQRT(fVar1 * fVar1 + fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8);
  fVar5 = 0.0;
  if (0.0001 < ABS(fVar4 - 0.0)) {
    fVar4 = 1.0 / fVar4;
    fVar5 = fVar4 * fVar1;
    fVar6 = fVar6 * fVar4;
    fVar7 = fVar7 * fVar4;
    fVar8 = fVar8 * fVar4;
  }
  else {
    fVar8 = 1.0;
    fVar7 = 0.0;
    fVar6 = 0.0;
  }
  fVar1 = fVar6 * fVar6;
  fVar4 = fVar7 * fVar7;
  param_1[9] = *param_2;
  param_1[10] = fVar2;
  param_1[0xb] = fVar3;
  *param_1 = ((fVar5 * fVar5 + fVar8 * fVar8) - fVar1) - fVar4;
  param_1[3] = (fVar6 * fVar5 - fVar8 * fVar7) * 2.0;
  param_1[6] = (fVar8 * fVar6 + fVar7 * fVar5) * 2.0;
  param_1[1] = (fVar8 * fVar7 + fVar6 * fVar5) * 2.0;
  fVar2 = fVar8 * fVar8 - fVar5 * fVar5;
  param_1[4] = (fVar1 + fVar2) - fVar4;
  param_1[7] = (fVar6 * fVar7 - fVar8 * fVar5) * 2.0;
  param_1[5] = (fVar8 * fVar5 + fVar6 * fVar7) * 2.0;
  param_1[2] = (fVar7 * fVar5 - fVar8 * fVar6) * 2.0;
  param_1[8] = (fVar2 - fVar1) + fVar4;
  return;
}



// ===== 00611cf0 FUN_00611cf0

undefined4 FUN_00611cf0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return *(undefined4 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x7c);
  }
  return uRam0000007c;
}



// ===== 00618400 FUN_00618400

void FUN_00618400(int *param_1)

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



// ===== 0062ed70 FUN_0062ed70

void FUN_0062ed70(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_0065d6a0(param_1,5);
  return;
}



// ===== 0062f0f0 FUN_0062f0f0

void FUN_0062f0f0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0065d760(param_1,0x3f);
  return;
}



// ===== 00631da0 FUN_00631da0

void FUN_00631da0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_44 [2];
  undefined1 auStack_42 [54];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41758;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_44 + -8);
  ExceptionList = &local_c;
  uVar2 = rand();
  Netlib::Bitstream::ctor_dtor(uVar2 % 800 + 1,uVar2 % 800 + 0x11,0);
  local_4 = 0;
  srand(param_1);
  Netlib::Bitstream::vf03(0);
  FUN_00631930(local_44,uVar1);
  Netlib::Bitstream::vf04();
  srand(param_1);
  Netlib::Bitstream::vf05();
  FUN_00631930(local_44);
  FUN_0065d1c0();
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// ===== 00633490 FUN_00633490

void FUN_00633490(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x210,0x52);
  if (iVar1 == 0) {
    DAT_0153b58c = 0;
    uRam00000208 = 0;
    return;
  }
  DAT_0153b58c = FUN_006333e0(&DAT_00f0b108,&DAT_00f0b108);
  *(undefined1 *)(DAT_0153b58c + 0x208) = 0;
  return;
}



// ===== 00637eb0 FUN_00637eb0

void FUN_00637eb0(int param_1)

{
  int in_ECX;
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x48) = *puVar1;
  *(undefined4 *)(in_ECX + 0x4c) = puVar1[1];
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(param_1 + 0x54);
  return;
}



// ===== 0063b2b0 FUN_0063b2b0

void FUN_0063b2b0(int param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(param_1 * 0x34 + 0xa4 + in_ECX) = param_2;
  *(undefined1 *)(in_ECX + 0xb98) = 1;
  return;
}



// ===== 0063e190 FUN_0063e190

void FUN_0063e190(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0063e220 FUN_0063e220

void FUN_0063e220(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 006403d0 FUN_006403d0

void FUN_006403d0(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065cca0(in_ECX + 0x10);
    return;
  }
  FUN_0065cc60(in_ECX + 0x10);
  return;
}



// ===== 00641a70 FUN_00641a70

void FUN_00641a70(void)

{
  FUN_0065a760();
  return;
}



// ===== 00646180 FUN_00646180

void FUN_00646180(undefined4 param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  FUN_00645e20(in_ECX + 0x10);
  return;
}



// ===== 0064d5d0 FUN_0064d5d0

void FUN_0064d5d0(void)

{
  uint uVar1;
  int in_ECX;
  undefined *puVar2;
  bool bVar3;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e439ee;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 0xf60) = 7;
  w_timeGetTime(&local_14,uVar1);
  puVar2 = DAT_0153d5dc;
  bVar3 = DAT_0153d5dc == (undefined *)0x0;
  *(undefined4 *)(in_ECX + 0xf68) = local_14;
  *(undefined4 *)(in_ECX + 0xf6c) = local_10;
  if (bVar3) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d5dc == (undefined *)0x0) {
      if ((DAT_0153d5d8 & 1) == 0) {
        DAT_0153d5d8 = DAT_0153d5d8 | 1;
        local_4 = 0;
        FUN_00633920(1,"migration");
        local_4 = 0xffffffff;
      }
      DAT_0153d5dc = &DAT_0153d5cc;
    }
    puVar2 = DAT_0153d5dc;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    FUN_006337a0(puVar2,"%s: migration in progress, waiting for change authority message",
                 *(undefined4 *)(in_ECX + 0x6f8));
  }
  ExceptionList = local_c;
  return;
}



// ===== 0065d580 FUN_0065d580

void FUN_0065d580(byte *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x14);
  pbVar1 = (byte *)(in_ECX + 0x31);
  *pbVar1 = *pbVar1 | *(int *)(in_ECX + 0x18) - uVar2 < param_2;
  if (*pbVar1 == 0) {
    *param_1 = (byte)(*(uint *)((uVar2 >> 3) + *(int *)(in_ECX + 8)) >> ((byte)uVar2 & 7)) &
               (byte)(0xffffffff >> (0x20U - (char)param_2 & 0x1f));
    *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + param_2;
  }
  return;
}



// ===== 0065d980 FUN_0065d980

void FUN_0065d980(undefined4 *param_1)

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



// ===== 0065dd90 FUN_0065dd90

void FUN_0065dd90(int *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x33) != '\0') && (*(char *)(in_ECX + 0x35) != '\0')) {
    uVar1 = *(uint *)(in_ECX + 0x24);
    if ((*(int *)(*(int *)(in_ECX + 0x28) + uVar1 * 4) == *(int *)(in_ECX + 0x18)) &&
       (uVar1 < 0x400)) {
      uVar2 = 0;
      if (uVar1 != 0) {
        do {
          param_1[*(int *)(*(int *)(in_ECX + 0x2c) + uVar2 * 4)] =
               param_1[*(int *)(*(int *)(in_ECX + 0x2c) + uVar2 * 4)] +
               (*(int *)(*(int *)(in_ECX + 0x28) + 4 + uVar2 * 4) -
               *(int *)(*(int *)(in_ECX + 0x28) + uVar2 * 4));
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(uint *)(in_ECX + 0x24));
      }
    }
    else {
      param_1[8] = param_1[8] + *(int *)(in_ECX + 0x18);
    }
    *param_1 = *param_1 + param_4;
    param_1[1] = param_1[1] + param_2;
    param_1[2] = param_1[2] + param_3;
  }
  return;
}



// ===== 00662730 FUN_00662730

void FUN_00662730(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int in_ECX;
  uint uVar5;
  undefined *puVar6;
  bool bVar7;
  undefined1 auStack_42 [6];
  void *pvStack_3c;
  char cStack_13;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e45426;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_42 + -0x12);
  ExceptionList = &local_c;
  bVar7 = false;
  w_memset(in_ECX + 0x10,0,200,uVar3);
  iVar2 = param_1;
  if (*(int *)(param_1 + 8) != 0) {
    Netlib::Bitstream::ctor_dtor(*(int *)(param_1 + 8),0,0);
    uStack_4 = 0;
    memmove(pvStack_3c,*(void **)(iVar2 + 0xc),*(size_t *)(iVar2 + 8));
    Netlib::Bitstream::vf05();
    FUN_0065d2a0(&param_1);
    if (param_1 == 0x4040) {
      puVar1 = (uint *)(in_ECX + 0xc);
      FUN_0065d2a0(puVar1);
      if ((cStack_13 == '\0') && (*puVar1 < 0xc9)) {
        uVar5 = 0;
        if (*puVar1 != 0) {
          do {
            FUN_0065cca0(uVar5 + 0x10 + in_ECX);
            uVar5 = uVar5 + 1;
          } while (uVar5 < *puVar1);
        }
        bVar7 = true;
      }
    }
    FUN_0065d1c0();
    uStack_4 = 0xffffffff;
    Netlib::Bitstream::ctor_dtor();
    if (bVar7) {
      uVar3 = 0;
      if (*(int *)(in_ECX + 0xc) == 0) {
        ExceptionList = local_c;
        return;
      }
      do {
        puVar6 = DAT_0153ef18;
        if (DAT_0153ef18 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153ef18 == (undefined *)0x0) {
            if ((DAT_0153ef14 & 1) == 0) {
              DAT_0153ef14 = DAT_0153ef14 | 1;
              uStack_4 = 1;
              FUN_00633920(1,"hosting-history:report");
              uStack_4 = 0xffffffff;
            }
            DAT_0153ef18 = &DAT_0153ef1c;
          }
          puVar6 = DAT_0153ef18;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
          pcVar4 = "success";
          if (*(char *)(uVar3 + 0x10 + in_ECX) == '\0') {
            pcVar4 = "failure";
          }
          FUN_006337a0(puVar6,"%d %s",uVar3,pcVar4);
// ===== 00668070 FUN_00668070

void FUN_00668070(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 200);
  while (iVar3 != in_ECX + 0xd0) {
    iVar1 = *(int *)(iVar3 + 0xcc);
    iVar2 = *(int *)(iVar3 + 200);
    *(int *)(iVar1 + 200) = iVar2;
    *(int *)(iVar2 + 0xcc) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0x1a0) = *(int *)(in_ECX + 0x1a0) + -1;
    iVar3 = iVar2;
  }
  return;
}



// ===== 0066a5d0 FUN_0066a5d0

void FUN_0066a5d0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x8080) = 0;
  *(undefined1 *)(in_ECX + 0x807c) = 0;
  return;
}



// ===== 0066a6c0 FUN_0066a6c0

void FUN_0066a6c0(void)

{
  return;
}



// ===== 0066c3c0 FUN_0066c3c0

void FUN_0066c3c0(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  in_ECX[2] = 0;
  in_ECX[3] = 0x80000000;
  in_ECX[0x27] = 0x80000000;
  in_ECX[0x26] = 0;
  puVar2 = in_ECX + 0x26;
  puVar3 = in_ECX + 0x28;
  for (iVar1 = 0xfe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  in_ECX[0x127] = 0x80000000;
  in_ECX[0x126] = 0;
  puVar2 = in_ECX + 0x126;
  puVar3 = in_ECX + 0x128;
  for (iVar1 = 0xfe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  w_memset(in_ECX + 5,0,0x80);
  in_ECX[4] = 0;
  return;
}



// ===== 00671430 FUN_00671430

void FUN_00671430(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *in_ECX;
  undefined *puVar8;
  uint uVar9;
  bool bVar10;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46674;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  uVar1 = *param_1;
  puVar8 = DAT_017b7bcc;
  if (DAT_017b7bcc == (undefined *)0x0) {
    FUN_00633280(uVar5);
    w_EnterCriticalSection();
    if (DAT_017b7bcc == (undefined *)0x0) {
      if ((DAT_017b7bc8 & 1) == 0) {
        DAT_017b7bc8 = DAT_017b7bc8 | 1;
        local_4 = 0;
        FUN_00633920(0,"inbound-fragment-queue");
        local_4 = 0xffffffff;
      }
      DAT_017b7bcc = &DAT_017b7bbc;
    }
    puVar8 = DAT_017b7bcc;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
    puVar7 = (undefined4 *)*in_ECX;
    if (*(char *)(puVar7 + 1) == '\0') {
      (**(code **)*puVar7)();
    }
    FUN_006337a0(puVar8,"%s: inserting fragment #%d",puVar7 + 1,uVar1);
  }
  puVar8 = DAT_017b7bb8;
  uVar2 = in_ECX[2];
  if ((uint)in_ECX[1] < uVar2) {
    if (uVar1 < uVar2) goto LAB_0067150f;
  }
  else {
    if (uVar2 <= uVar1) {
LAB_0067150f:
      if (uVar1 < (uint)in_ECX[1]) goto LAB_006715db;
    }
    uVar9 = uVar1 + 1 & 0xfff;
    if ((uVar9 != uVar2) && ((uVar9 - uVar2 & 0xfff) < 0x800)) {
      bVar10 = DAT_017b7bb8 == (undefined *)0x0;
      in_ECX[1] = uVar9;
      if (bVar10) {
        FUN_00633280(uVar5);
        w_EnterCriticalSection();
        if (DAT_017b7bb8 == (undefined *)0x0) {
          if ((DAT_017b7bc8 & 2) == 0) {
            DAT_017b7bc8 = DAT_017b7bc8 | 2;
            local_4 = 1;
            FUN_00633920(0,"inbound-fragment-queue");
            local_4 = 0xffffffff;
          }
          DAT_017b7bb8 = &DAT_017b7bac;
        }
        puVar8 = DAT_017b7bb8;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
// ===== 00673f90 FUN_00673f90

void FUN_00673f90(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_00673f40();
    *in_ECX = 0;
  }
  return;
}



// ===== 00674140 FUN_00674140

void FUN_00674140(LPCSTR param_1,HKEY param_2,int param_3,REGSAM param_4)

{
  HKEY pHVar1;
  PHKEY in_ECX;
  
  *in_ECX = (HKEY)0x0;
  in_ECX[1] = (HKEY)0x0;
  in_ECX[2] = (HKEY)0x0;
  in_ECX[3] = (HKEY)0x0;
  in_ECX[4] = (HKEY)0x0;
  in_ECX[5] = (HKEY)0x0;
  *(undefined1 *)(in_ECX + 6) = 0;
  if (param_4 == 0) {
    if (param_3 == 0) {
      pHVar1 = (HKEY)RegOpenKeyA(param_2,param_1,in_ECX);
    }
    else {
      pHVar1 = (HKEY)RegCreateKeyA(param_2,param_1,in_ECX);
    }
  }
  else if (param_3 == 0) {
    pHVar1 = (HKEY)RegOpenKeyExA(param_2,param_1,0,param_4,in_ECX);
  }
  else {
    pHVar1 = (HKEY)RegCreateKeyExA(param_2,param_1,0,(LPSTR)0x0,0,param_4,(LPSECURITY_ATTRIBUTES)0x0
                                   ,in_ECX,(LPDWORD)&param_1);
  }
  in_ECX[1] = pHVar1;
  in_ECX[2] = (HKEY)(uint)(pHVar1 == (HKEY)0x0);
  return;
}



// ===== 0067da40 FUN_0067da40

void FUN_0067da40(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (in_ECX[0xe] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[0xe] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0xe] + -4,DAT_011e86d8);
    }
  }
  FUN_0067baa0();
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 0067e980 FUN_0067e980

void FUN_0067e980(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_0193e588 == 7) {
    iVar2 = FUN_00641a80();
    iVar1 = *(int *)(iVar2 + 0xbc);
    while (iVar1 != iVar2 + 0xc4) {
      iVar3 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0xb8),0,
                              &Netlib::DyconetClient::RTTI_Type_Descriptor,
                              &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
      iVar1 = *(int *)(iVar1 + 0xbc);
      if (((*(uint *)(iVar3 + 0xb28) >> 4 & 1) != 0) && (*(char *)(iVar3 + 0x1b0) == '\0')) {
        PCNetwork::WrapperMessage::ctor_dtor(iVar3,param_1,1,0,0,0);
      }
    }
  }
  return;
}



// ===== 0068d580 FUN_0068d580

void FUN_0068d580(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0068d5d0 FUN_0068d5d0

void FUN_0068d5d0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 0068e600 FUN_0068e600

void FUN_0068e600(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00641a70(param_1 + 0xd4);
  FUN_0063ec50(iVar1 + 0xe4);
  return;
}



// ===== 0069d3c0 FUN_0069d3c0

void FUN_0069d3c0(code *param_1,undefined4 param_2)

{
  int in_ECX;
  undefined4 *local_8;
  undefined4 local_4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  local_8 = (undefined4 *)(in_ECX + 0x10);
  local_4 = *local_8;
  (*param_1)(&local_8,param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  return;
}



// ===== 006a0200 FUN_006a0200

void FUN_006a0200(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int iVar5;
  undefined4 unaff_ESI;
  int local_8;
  undefined4 *local_4;
  
  local_8 = FUN_0068a770(in_ECX + 0xb8);
  iVar2 = param_1;
  FUN_00645d70(&local_8);
  param_1 = FUN_0068a1b0(*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x14),in_ECX + 0x18
                         ,in_ECX + 0x1c,*(undefined4 *)(in_ECX + 0x20),
                         *(undefined4 *)(in_ECX + 0x24));
  FUN_00645d70(&param_1);
  param_1 = FUN_0068a420(in_ECX + 4);
  FUN_00645d70(&param_1);
  param_1 = FUN_0068a4a0();
  FUN_00645d70(&param_1);
  param_1 = FUN_0068a020(*(undefined1 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc));
  FUN_00645d70(&param_1);
  param_1 = FUN_0068c2e0(in_ECX + 0x50);
  FUN_00645d70(&param_1);
  param_1 = FUN_0068a640(*(undefined4 *)(in_ECX + 0x88),*(undefined4 *)(in_ECX + 0x84));
  FUN_00645d70(&param_1);
  param_1 = FUN_0068a520(*(undefined4 *)(in_ECX + 0x7c),*(undefined4 *)(in_ECX + 0x80));
  FUN_00645d70(&param_1);
  param_1 = FUN_0068a6d0(*(undefined4 *)(in_ECX + 0x8c),*(undefined4 *)(in_ECX + 0x90),
                         *(undefined1 *)(in_ECX + 0x94),*(undefined4 *)(in_ECX + 0x98));
  FUN_00645d70(&param_1);
  param_1 = in_ECX + 0xac;
  iVar5 = 0;
  iVar1 = iVar2 + 0xc;
  do {
    local_4 = (undefined4 *)FUN_0068a810(iVar5,*(undefined4 *)(param_1 + -8));
    local_8 = *(int *)(iVar2 + 0x14);
    puVar3 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = unaff_EBX;
      puVar3[1] = iVar1;
      puVar3[2] = unaff_EBP;
    }
    *(undefined4 **)(unaff_EBP + 4) = puVar3;
    *(undefined4 **)(iVar2 + 0x14) = puVar3;
    *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
    unaff_EBX = FUN_0068a8a0(iVar5,*local_4);
    unaff_EBP = *(int *)(iVar2 + 0x14);
    puVar3 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = local_4;
      puVar3[1] = iVar1;
      puVar3[2] = local_8;
    }
    param_1 = param_1 + 4;
    *(undefined4 **)(local_8 + 4) = puVar3;
    *(undefined4 **)(iVar2 + 0x14) = puVar3;
    *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  uVar4 = (**(code **)(DAT_0193e520 + 0x1c))();
  param_1 = FUN_0068a130(uVar4);
  iVar5 = *(int *)(iVar2 + 0x14);
  uVar4 = 0x18;
  puVar3 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
// ===== 006a93a0 FUN_006a93a0

void FUN_006a93a0(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x28) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x28),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x10) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x10) + -4,DAT_011e86d8);
    }
  }
  return;
}



// ===== 006ac210 FUN_006ac210

int FUN_006ac210(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00553f30(param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0057f6c0(param_1,param_3);
  return iVar1;
}



// ===== 006b3d20 FUN_006b3d20

void FUN_006b3d20(int param_1)

{
  int iVar1;
  float fVar2;
  uint3 uVar3;
  undefined4 uVar4;
  int in_ECX;
  
  uVar4 = __RTDynamicCast(param_1,0,&PixelStorm::BakedModule::RTTI_Type_Descriptor,
                          &PixelStorm::HighCapacityRenderer::RTTI_Type_Descriptor,0);
  *(undefined4 *)(in_ECX + 0x26c) = uVar4;
  uVar3 = FUN_00487f60();
  iVar1 = *(int *)(in_ECX + 0x26c);
  fVar2 = (*(float *)(iVar1 + 0xe4) - *(float *)(iVar1 + 0xe0)) * (float)uVar3 * DAT_0126e4b8 +
          *(float *)(iVar1 + 0xe0);
  *(float *)(in_ECX + 0x220) = fVar2;
  if (fVar2 <= 0.0) {
    *(undefined1 *)(in_ECX + 0x228) = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x228) = 0;
  }
  *(undefined4 *)(in_ECX + 0x224) = 0;
  *(undefined4 *)(in_ECX + 0x210) = *(undefined4 *)(iVar1 + 0xd4);
  *(undefined4 *)(in_ECX + 0x214) = *(undefined4 *)(iVar1 + 0xd8);
  *(undefined4 *)(in_ECX + 0x218) = *(undefined4 *)(iVar1 + 0xdc);
  if (*(char *)(param_1 + 0x4f) == '\0') {
    *(uint *)(in_ECX + 0x180) = *(uint *)(in_ECX + 0x180) & 0xfffffffd;
    *(undefined1 *)(in_ECX + 0x260) = 0;
  }
  else {
    *(uint *)(in_ECX + 0x180) = *(uint *)(in_ECX + 0x180) | 2;
    *(undefined1 *)(in_ECX + 0x260) = 1;
  }
  *(undefined4 *)(in_ECX + 0x21c) = 0;
  *(undefined4 *)(in_ECX + 0x1f8) = 0;
  *(undefined2 *)(in_ECX + 0x204) = 0;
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
  iVar1 = *(int *)(in_ECX + 0x26c);
  *(undefined2 *)(in_ECX + 0x130) = *(undefined2 *)(iVar1 + 0x60);
  *(undefined4 *)(in_ECX + 0x230) = *(undefined4 *)(iVar1 + 0xa0);
  *(undefined4 *)(in_ECX + 0x234) = *(undefined4 *)(iVar1 + 0xa4);
  *(undefined4 *)(in_ECX + 0x238) = *(undefined4 *)(iVar1 + 0xa8);
  *(undefined4 *)(in_ECX + 0x23c) = *(undefined4 *)(iVar1 + 0xac);
  iVar1 = *(int *)(in_ECX + 0x26c);
  *(undefined4 *)(in_ECX + 0x240) = *(undefined4 *)(iVar1 + 0xb0);
  *(undefined4 *)(in_ECX + 0x244) = *(undefined4 *)(iVar1 + 0xb4);
  *(undefined4 *)(in_ECX + 0x248) = *(undefined4 *)(iVar1 + 0xb8);
  *(undefined4 *)(in_ECX + 0x24c) = *(undefined4 *)(iVar1 + 0xbc);
  *(float *)(in_ECX + 0x268) = (float)*(int *)(*(int *)(in_ECX + 0x26c) + 0x134);
  *(undefined4 *)(in_ECX + 0x264) = *(undefined4 *)(*(int *)(in_ECX + 0x26c) + 0x140);
  return;
}

// ===== 006ba790 FUN_006ba790

void FUN_006ba790(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x180;
  if (0.0 <= *(float *)(&DAT_01941ad4 + iVar2)) {
    fVar1 = *(float *)(&DAT_01941ad4 + iVar2) - param_2;
    *(float *)(&DAT_01941ad4 + iVar2) = fVar1;
    if (0.0 <= fVar1) {
      if (fVar1 < *(float *)(&DAT_01941adc + iVar2)) {
        (&DAT_01941abc)[param_1 * 0x60] =
             (*(float *)(&DAT_01941ad4 + iVar2) / *(float *)(&DAT_01941adc + iVar2)) *
             *(float *)(&DAT_01941acc + iVar2);
      }
    }
    else {
      *(undefined4 *)(&DAT_01941ad4 + iVar2) = 0;
      (&DAT_01941ad0)[param_1 * 0x60] = 0;
      (&DAT_01941abc)[param_1 * 0x60] = 0;
    }
  }
  if (0.0 <= *(float *)(&DAT_01941b34 + iVar2)) {
    fVar1 = *(float *)(&DAT_01941b34 + iVar2) - param_2;
    *(float *)(&DAT_01941b34 + iVar2) = fVar1;
    if (0.0 <= fVar1) {
      if (fVar1 < *(float *)(&DAT_01941b3c + iVar2)) {
        (&DAT_01941b1c)[param_1 * 0x60] =
             (*(float *)(&DAT_01941b34 + iVar2) / *(float *)(&DAT_01941b3c + iVar2)) *
             *(float *)(&DAT_01941b2c + iVar2);
      }
    }
    else {
      *(undefined4 *)(&DAT_01941b34 + iVar2) = 0;
      (&DAT_01941b30)[param_1 * 0x60] = 0;
      (&DAT_01941b1c)[param_1 * 0x60] = 0;
    }
  }
  if (0.0 <= *(float *)(&DAT_01941b94 + iVar2)) {
    fVar1 = *(float *)(&DAT_01941b94 + iVar2) - param_2;
    *(float *)(&DAT_01941b94 + iVar2) = fVar1;
    if (0.0 <= fVar1) {
      if (fVar1 < *(float *)(&DAT_01941b9c + iVar2)) {
        *(float *)(&DAT_01941b7c + iVar2) =
             (*(float *)(&DAT_01941b94 + iVar2) / *(float *)(&DAT_01941b9c + iVar2)) *
             *(float *)(&DAT_01941b8c + iVar2);
      }
    }
    else {
      *(undefined4 *)(&DAT_01941b94 + iVar2) = 0;
      *(undefined4 *)(&DAT_01941b90 + iVar2) = 0;
      *(undefined4 *)(&DAT_01941b7c + iVar2) = 0;
    }
  }
  if (0.0 <= *(float *)(&DAT_01941bf4 + iVar2)) {
    param_2 = *(float *)(&DAT_01941bf4 + iVar2) - param_2;
    *(float *)(&DAT_01941bf4 + iVar2) = param_2;
    if (param_2 < 0.0) {
      *(undefined4 *)(&DAT_01941bf4 + iVar2) = 0;
      *(undefined4 *)(&DAT_01941bf0 + iVar2) = 0;
      *(undefined4 *)(&DAT_01941bdc + iVar2) = 0;
      return;
    }
    if (param_2 < *(float *)(&DAT_01941bfc + iVar2)) {
      *(float *)(&DAT_01941bdc + iVar2) =
           (*(float *)(&DAT_01941bf4 + iVar2) / *(float *)(&DAT_01941bfc + iVar2)) *
           *(float *)(&DAT_01941bec + iVar2);
    }
  }
  return;
}



// ===== 006bb800 FUN_006bb800

void FUN_006bb800(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xd8) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xd8)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    iVar2 = FUN_006bb2e0();
    *(undefined1 *)(iVar2 + 0x60) = 1;
    *(undefined4 *)(iVar2 + 0x70) = param_1;
    *(undefined4 *)(iVar2 + 0x74) = param_2;
    *(undefined4 *)(iVar2 + 0x78) = param_3;
  }
  return;
}



// ===== 006d8a00 FUN_006d8a00

void FUN_006d8a00(void)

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



// ===== 006db270 FUN_006db270

void FUN_006db270(void)

{
  if (DAT_01942194 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942194)(1);
  }
  DAT_01942194 = (undefined4 *)0x0;
  return;
}



// ===== 006f2010 FUN_006f2010

void FUN_006f2010(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  LONG LVar5;
  HANDLE hProcess;
  int in_ECX;
  LONG *lpAddend;
  bool bVar6;
  UINT uExitCode;
  undefined4 uStack_22c;
  int iStack_228;
  int iStack_224;
  int iStack_220;
  int iStack_21c;
  undefined1 local_218 [520];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar2 = DAT_01277b7c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4cb36;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_22c;
  uVar3 = DAT_01106d90 ^ (uint)(local_218 + -0x20);
  ExceptionList = &local_c;
  bVar6 = DAT_01942c0c == '\0';
  *(undefined8 *)(in_ECX + 0x340) = *(undefined8 *)(in_ECX + 0x348);
  if (bVar6) {
    *(undefined4 *)(in_ECX + 800) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 800) = 1;
  }
  iVar1 = *(int *)(iVar2 + 0x124);
  if (iVar1 == 1) {
    std::bad_alloc::ctor_dtor(*(undefined4 *)(iVar2 + 0x120),*(undefined4 *)(iVar2 + 0x120));
  }
  else {
    if (iVar1 == 2) {
      std::bad_alloc::ctor_dtor(*(undefined4 *)(iVar2 + 0x120),*(undefined4 *)(iVar2 + 0x120));
      goto LAB_006f2262;
    }
    if (iVar1 != 3) {
      SHGetFolderPathW(0,0x801a,0,0,local_218,uVar3);
      FUN_00467320(local_218);
      uStack_4 = 0;
      uVar4 = FUN_005c11f0(&iStack_224,&uStack_22c,L"\\Microsoft\\Shadowrun");
      thunk_FUN_00401ff0(uVar4);
      if (iStack_224 != 0) {
        LVar5 = InterlockedDecrement((LONG *)(iStack_224 + -4));
        if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iStack_224 + -4,DAT_011e86d8);
        }
      }
      iStack_228 = uStack_22c;
      if (uStack_22c != 0) {
        InterlockedIncrement((LONG *)(uStack_22c + -4));
      }
      uStack_4 = CONCAT31(uStack_4._1_3_,1);
      uVar4 = FUN_005c11f0(&iStack_21c,&uStack_22c,L"\\DedicatedServer.ini");
      thunk_FUN_00401ff0(uVar4);
      if (iStack_21c != 0) {
        LVar5 = InterlockedDecrement((LONG *)(iStack_21c + -4));
        if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iStack_21c + -4,DAT_011e86d8);
        }
      }
      uVar4 = FUN_005c11f0(&iStack_220,&iStack_228,L"\\Players.ini");
      thunk_FUN_00401ff0(uVar4);
      if (iStack_220 != 0) {
        LVar5 = InterlockedDecrement((LONG *)(iStack_220 + -4));
// ===== 006f5d40 FUN_006f5d40

void FUN_006f5d40(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  float10 fVar3;
  int local_24;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ced8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00674140(PTR_s_Software_Microsoft_Fasa_Shadowru_01101068,0x80000001,1,0);
  local_4 = 0;
  fVar3 = (float10)FUN_00674300("Gamma",*(undefined4 *)(in_ECX + 0x24));
  *(float *)(in_ECX + 0x24) = (float)fVar3;
  iVar1 = FUN_00674400("FullScreen",*(char *)(in_ECX + 0x34) != '\0');
  *(bool *)(in_ECX + 0x34) = iVar1 == 1;
  uVar2 = FUN_00674400("ResolutionX",*(undefined4 *)(in_ECX + 0x2c));
  *(undefined4 *)(in_ECX + 0x2c) = uVar2;
  uVar2 = FUN_00674400("ResolutionY",*(undefined4 *)(in_ECX + 0x30));
  *(undefined4 *)(in_ECX + 0x30) = uVar2;
  if ((local_24 != 0) && (FUN_00677fc0(0), DAT_01279870._4_1_ != '\0')) {
    *(undefined4 *)(in_ECX + 0x2c) = 800;
    *(undefined4 *)(in_ECX + 0x30) = 600;
  }
  iVar1 = FUN_00674400("models",*(char *)(in_ECX + 0x36) != '\0');
  *(bool *)(in_ECX + 0x36) = iVar1 == 1;
  *(bool *)(in_ECX + 0x40) = local_24 != 0;
  iVar1 = FUN_00674400("textures",*(char *)(in_ECX + 0x37) != '\0');
  *(bool *)(in_ECX + 0x37) = iVar1 == 1;
  *(bool *)(in_ECX + 0x41) = local_24 != 0;
  iVar1 = FUN_00674400("shader",*(char *)(in_ECX + 0x38) != '\0');
  *(bool *)(in_ECX + 0x38) = iVar1 == 1;
  *(bool *)(in_ECX + 0x42) = local_24 != 0;
  iVar1 = FUN_00674400("shadows",*(char *)(in_ECX + 0x39) != '\0');
  *(bool *)(in_ECX + 0x39) = iVar1 == 1;
  *(bool *)(in_ECX + 0x43) = local_24 != 0;
  iVar1 = FUN_00674400("vsync",*(char *)(in_ECX + 0x3a) != '\0');
  *(bool *)(in_ECX + 0x3a) = iVar1 == 1;
  uVar2 = FUN_00674400("antialiasing",*(undefined4 *)(in_ECX + 0x3c));
  *(undefined4 *)(in_ECX + 0x3c) = uVar2;
  iVar1 = FUN_00674400("MouseKeyboardDefault",0);
  *(bool *)(in_ECX + 0x44) = iVar1 == 1;
  iVar1 = FUN_00674400("InvertDefault",0);
  *(bool *)(in_ECX + 0x45) = iVar1 == 1;
  FUN_006f5970(1);
  local_4 = 0xffffffff;
  FUN_00674500();
  ExceptionList = local_c;
  return;
}



// ===== 006f71c0 FUN_006f71c0

/* WARNING: Removing unreachable block (ram,0x006f7384) */
/* WARNING: Removing unreachable block (ram,0x006f729b) */
/* WARNING: Removing unreachable block (ram,0x006f72a0) */
/* WARNING: Removing unreachable block (ram,0x006f72b4) */

void FUN_006f71c0(void)

{
  bool bVar1;
  uint uVar2;
  BOOL BVar3;
  int *piVar4;
  undefined1 *in_ECX;
  undefined1 *puVar5;
  undefined4 uStack_10c;
  BYTE *pBStack_108;
  _union_658 _Stack_104;
  uint uVar6;
  uint uVar7;
  undefined1 *puStack_f4;
  undefined4 uStack_f0;
  BYTE *pBStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  DEVMODEA DStack_d8;
  uint uStack_34;
  void *pvStack_2c;
  uint local_1c;
  undefined4 uStack_18;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e4cfeb;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)&puStack_f4;
  _Stack_104.dmDisplayFlags = DAT_01106d90 ^ (uint)&(&DStack_d8)[-1].field17_0x74;
  ExceptionList = &local_14;
  pBStack_108 = DStack_d8.dmDeviceName + 4;
  uStack_10c = 0;
  (**(code **)(*DAT_01279744 + 0x20))(DAT_01279744);
  uStack_e4._0_1_ = DStack_d8.dmDeviceName[4];
  uStack_e4._1_1_ = DStack_d8.dmDeviceName[5];
  uStack_e4._2_1_ = DStack_d8.dmDeviceName[6];
  uStack_e4._3_1_ = DStack_d8.dmDeviceName[7];
  DStack_d8.dmDeviceName[8] = '\0';
  DStack_d8.dmDeviceName[9] = '\0';
  DStack_d8.dmDeviceName[10] = '\0';
  DStack_d8.dmDeviceName[0xb] = '\0';
  uStack_18 = 0;
  uVar2 = (**(code **)(*DAT_01279744 + 0x18))(DAT_01279744,0,DStack_d8.dmDeviceName._4_4_);
  memset(&DStack_d8,0,0x9c);
  DStack_d8.dmSize = 0x9c;
  BVar3 = EnumDisplaySettingsA((LPCSTR)0x0,0xffffffff,&DStack_d8);
  uVar7 = 0x55;
  if ((BVar3 != 0) && (DStack_d8.dmDisplayFrequency < 0x55)) {
    uVar7 = DStack_d8.dmDisplayFrequency;
  }
  if (*(int *)(in_ECX + 8) != *(int *)(in_ECX + 0xc)) {
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 8);
  }
  FUN_006f6ab0(uVar2);
  uVar6 = 0;
  puVar5 = in_ECX;
  if (uVar2 != 0) {
    do {
      (**(code **)(*DAT_01279744 + 0x1c))(DAT_01279744,0,uStack_f0,uVar6,&pBStack_ec);
      if ((599 < uStack_e8) && (uStack_e4 <= uVar7)) {
        piVar4 = *(int **)(in_ECX + 8);
        bVar1 = false;
        if (piVar4 != *(int **)(in_ECX + 0xc)) {
          do {
            if (bVar1) goto LAB_006f733f;
            if (((undefined1 *)*piVar4 == pBStack_ec) && (piVar4[1] == uStack_e8)) {
              bVar1 = true;
            }
            piVar4 = piVar4 + 2;
          } while (piVar4 != *(int **)(in_ECX + 0xc));
// ===== 006f8b80 FUN_006f8b80

void FUN_006f8b80(void)

{
  int *piVar1;
  int iVar2;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4d0e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01942c0c == '\0') && (*(undefined **)(DAT_01277b7c + 0xd4) == &DAT_01942ce0)) {
    AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
    if ((DAT_0193e588 != 0) && (DAT_0193f324 == '\0')) {
      uStack_4 = 0xffffffff;
      FUN_00631560();
      iVar2 = 4;
      do {
        piVar1 = (int *)FUN_00441f30();
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x3c))();
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      ExceptionList = local_c;
      return;
    }
    uStack_4 = 0xffffffff;
    FUN_00631560();
  }
  ExceptionList = local_c;
  return;
}



// ===== 006fa110 FUN_006fa110

int FUN_006fa110(int param_1,int param_2,undefined4 param_3)

{
  FUN_006f9040(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// ===== 006fd7e0 FUN_006fd7e0

void FUN_006fd7e0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 006fe860 FUN_006fe860

void FUN_006fe860(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x2f0)) {
    piVar2 = *(int **)(in_ECX + 0x2f8);
    do {
      if (*piVar2 == param_1) break;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x2f0));
  }
  FUN_006fcfe0();
  return;
}



// ===== 0070d360 FUN_0070d360

float10 FUN_0070d360(double param_1)

{
  param_1 = param_1 - 25.0;
  if (0.0 <= param_1) {
    if (75.0 < param_1) {
      param_1 = 75.0;
    }
  }
  else {
    param_1 = 0.0;
  }
  param_1 = 1.0 - param_1 / 75.0;
  if (param_1 < 0.0) {
    return (float10)0.0;
  }
  if (1.0 < param_1) {
    param_1 = 1.0;
  }
  return (float10)(float)param_1;
}



// ===== 0070fd60 FUN_0070fd60

void FUN_0070fd60(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  LONG LVar4;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4de68;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x150) == 0) {
    local_10 = in_ECX;
    FUN_00467360(&DAT_00f33ea0);
    local_4 = 0;
    uVar3 = std::bad_alloc::ctor_dtor(&local_10,1,2,1);
    *(undefined4 *)(in_ECX + 0x150) = uVar3;
    local_4 = 0xffffffff;
    if ((local_10 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
    Connect::ParamErrorBase::ctor_dtor(uVar2);
    cVar1 = FUN_00474e10();
    while (cVar1 == '\0') {
      FUN_00475200(0x3f800000);
      cVar1 = FUN_00474e10();
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00712d50 FUN_00712d50

void FUN_00712d50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e3b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)auStack_14);
  uStack_4 = 0;
  if ((DAT_01279074 != 0) && (*(uint *)(DAT_01279fd8 + 0x2d0) < 4)) {
    uStack_10 = *(undefined4 *)(DAT_01279fd8 + 0x2d0);
    iVar1 = FUN_004eafc0(&uStack_10);
    if (iVar1 != 0) {
      iVar1 = FUN_006f8020();
      if (iVar1 != 0) {
        iVar1 = FUN_00712cc0();
        if (iVar1 != 0) {
          if (param_1 == 0x201) {
            uVar2 = 0xb0;
          }
          else if (param_1 == 0x204) {
            uVar2 = 0xb2;
          }
          else {
            if (param_1 != 0x207) goto LAB_00712dfb;
            uVar2 = 0xb1;
          }
          FUN_0076e680(uVar2);
        }
      }
    }
  }
LAB_00712dfb:
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// ===== 00714460 FUN_00714460

void FUN_00714460(int param_1,int param_2)

{
  LONG LVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e5b8;
  local_c = ExceptionList;
  if ((char)param_2 != '\0') {
    ExceptionList = &local_c;
    std::bad_alloc::ctor_dtor(0,0x30,DAT_01106d90 ^ (uint)&local_c);
    ExceptionList = local_c;
    return;
  }
  if (param_1 != 0) {
    ExceptionList = &local_c;
    FUN_00467320(param_1 + 0xf4);
    local_4 = 0;
    std::bad_alloc::ctor_dtor(0,0x2f,0,&param_2);
    FUN_006f4650(&param_2);
    if (param_2 != 0) {
      LVar1 = InterlockedDecrement((LONG *)(param_2 + -4));
      if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_2 + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 00714c40 FUN_00714c40

/* WARNING: Removing unreachable block (ram,0x00715270) */
/* WARNING: Removing unreachable block (ram,0x0071527e) */

void FUN_00714c40(void)

{
  byte bVar1;
  byte *pbVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  LONG LVar10;
  wchar_t *pwVar11;
  int iVar12;
  uint *puVar13;
  int *piVar14;
  byte *pbVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  uint *puVar19;
  int iVar20;
  bool bVar21;
  float10 fVar22;
  byte bStack_1e;
  byte bStack_1d;
  byte *pbStack_18;
  uint uStack_14;
  byte *pbStack_10;
  void *local_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  piVar14 = DAT_0127905c;
  piVar5 = DAT_01277b7c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e600;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (int)register0x00000010 - 0x30U);
  uStack_4 = 0;
  cVar6 = FUN_0063d190();
  iVar20 = DAT_0193f658;
  if (cVar6 == '\0') {
    uVar8 = FUN_004ea990();
    std::bad_alloc::ctor_dtor(uVar8);
  }
  else {
    uVar8 = FUN_004ea990();
    std::bad_alloc::ctor_dtor(uVar8);
  }
  iVar12 = DAT_0193f65c;
  thunk_FUN_00402130(&DAT_00f43468);
  FUN_00467360(*(undefined4 *)(iVar12 + 0x1a0));
  uStack_4._0_1_ = 1;
  puVar9 = (undefined4 *)FUN_00469880(&uStack_14,&pbStack_18);
  uStack_4 = CONCAT31(uStack_4._1_3_,2);
  thunk_FUN_00402130(*puVar9);
  if ((uStack_14 != 0) && (LVar10 = InterlockedDecrement((LONG *)(uStack_14 - 4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(uStack_14 - 4,DAT_011e86d8);
  }
  uStack_4 = uStack_4 & 0xffffff00;
  if ((pbStack_18 != (byte *)0x0) &&
     (LVar10 = InterlockedDecrement((LONG *)(pbStack_18 + -4)), LVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(pbStack_18 + -4,DAT_011e86d8);
  }
  if (piVar14 != (int *)0x0) {
    pwVar11 = (wchar_t *)FUN_004ea990();
    wcscpy_s((wchar_t *)&DAT_011b5fc8,0x104,pwVar11);
    iVar12 = FUN_00680cd0();
    pbVar2 = *(byte **)(iVar12 + 0x18);
    pbStack_10 = pbVar2;
    if (pbVar2 != (byte *)0x0) {
// ===== 00719f80 FUN_00719f80

undefined4 FUN_00719f80(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = FUN_00429800(param_1,L"colortexture");
  if (cVar1 == '\0') {
    *param_2 = 0;
    return 1;
  }
  cVar1 = FUN_00429800(param_1,L"colortexture1");
  if (cVar1 != '\0') {
    cVar1 = FUN_00429800(param_1,L"colortexture2");
    if (cVar1 == '\0') {
      *param_2 = 1;
      return 1;
    }
    cVar1 = FUN_00429800(param_1,L"colortexture3");
    if (cVar1 == '\0') goto LAB_0071b291;
    cVar1 = FUN_00429800(param_1,L"colortexture4");
    if (cVar1 == '\0') {
      *param_2 = 3;
      return 1;
    }
    cVar1 = FUN_00429800(param_1,L"colortexture5");
    if (cVar1 == '\0') {
      *param_2 = 4;
      return 1;
    }
    cVar1 = FUN_00429800(param_1,L"colortexture6");
    if (cVar1 == '\0') {
      *param_2 = 5;
      return 1;
    }
    cVar1 = FUN_00429800(param_1,L"normalmaptexture");
    if (cVar1 == '\0') {
      *param_2 = 6;
      return 1;
    }
    cVar1 = FUN_00429800(param_1,L"envmaptexture");
    if (cVar1 == '\0') goto LAB_0071b259;
    cVar1 = FUN_00429800(param_1,L"_incandescencetexture");
    if (cVar1 == '\0') goto LAB_0071b23d;
    cVar1 = FUN_00429800(param_1,L"_lightmaptexture");
    if (cVar1 == '\0') goto LAB_0071b24b;
    cVar1 = FUN_00429800(param_1,L"userlightmaptexture");
    if (cVar1 == '\0') {
LAB_0071a9f5:
      *param_2 = 10;
      return 1;
    }
    cVar1 = FUN_00429800(param_1,L"_attenuation");
    if (cVar1 == '\0') {
LAB_0071aa41:
      *param_2 = 0x11;
      return 1;
    }
    cVar1 = FUN_00429800(param_1,L"fonttexture");
    if (cVar1 != '\0') {
      cVar1 = FUN_00429800(param_1,L"alpharamptexture");
      if (cVar1 == '\0') {
LAB_0071aa81:
        *param_2 = 0x12;
        return 1;
      }
      cVar1 = FUN_00429800(param_1,L"_projectedtexture");
      if (cVar1 == '\0') {
LAB_0071aaa1:
        *param_2 = 0x14;
        return 1;
      }
      cVar1 = FUN_00429800(param_1,L"_shadowcookietexture");
      if (cVar1 == '\0') {
LAB_0071aac1:
        *param_2 = 0x41;
        return 1;
      }
      cVar1 = FUN_00429800(param_1,L"_shadowblurtexture");
      if (cVar1 == '\0') {
// ===== 0072b450 FUN_0072b450

void FUN_0072b450(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  float fVar4;
  undefined1 auStack_2a [14];
  int *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e4f868;
  local_14 = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_2a + -0xe);
  ExceptionList = &local_14;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x488));
  local_c = 0;
  local_1c = (int *)0x0;
  FUN_004f78a0(uVar2);
  iVar3 = FUN_004f7bb0();
  piVar1 = local_1c;
  do {
    if (iVar3 == 0) {
      FUN_0056cef0(param_2);
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x488));
      ExceptionList = local_14;
      return;
    }
    fVar4 = *(float *)(iVar3 + 0x74);
    if (fVar4 <= 0.0001) {
      fVar4 = 1.0;
    }
    if (1.0 <= *(float *)(iVar3 + 0x78) / fVar4) {
      local_1c = (int *)*piVar1;
      if (piVar1 != *(int **)(in_ECX + 0x47c)) {
        *(int **)piVar1[1] = local_1c;
        *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piVar1,DAT_011e86d8);
      }
    }
    else {
      FUN_004f7b00();
      local_1c = piVar1;
    }
    iVar3 = FUN_004f7bb0();
    piVar1 = local_1c;
  } while( true );
}



// ===== 00744d80 FUN_00744d80

void FUN_00744d80(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = DAT_01277b08;
  if (*(int *)(*(int *)(in_ECX + 0x94) + param_2 * 4) == 0) {
    param_1[1] = DAT_01277b0c;
    *param_1 = uVar2;
    return;
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 0x94) + param_2 * 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x10);
  param_1[1] = *(undefined4 *)(iVar1 + 0x14);
  *param_1 = uVar2;
  return;
}



// ===== 00744ed0 FUN_00744ed0

undefined4 FUN_00744ed0(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (DAT_01953f7c == '\0') {
    if ((((*param_1 != 0) || (param_1[1] != 0x80000000)) &&
        (iVar1 = *(int *)(in_ECX + 0x94), iVar1 != 0)) &&
       ((uVar2 = *param_1, uVar2 < (uint)(*(int *)(in_ECX + 0x98) - iVar1 >> 2) &&
        (*(int *)(iVar1 + uVar2 * 4) != 0)))) {
      return *(undefined4 *)(*(int *)(iVar1 + uVar2 * 4) + 0x18);
    }
  }
  else if (((*param_1 != 0) || (param_1[1] != 0x80000000)) &&
          ((iVar1 = *(int *)(in_ECX + 0x7c), iVar1 != 0 &&
           ((uVar2 = *param_1, uVar2 < (uint)(*(int *)(in_ECX + 0x80) - iVar1 >> 2) &&
            (*(int *)(iVar1 + uVar2 * 4) != 0)))))) {
    return *(undefined4 *)(*(int *)(iVar1 + uVar2 * 4) + 0x18);
  }
  return 0;
}



// ===== 00752fb0 FUN_00752fb0

void FUN_00752fb0(void)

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
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x150))();
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// ===== 0075d1e0 FUN_0075d1e0

undefined4 * FUN_0075d1e0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 0076e4f0 FUN_0076e4f0

undefined4 FUN_0076e4f0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x6c,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = sr::ControllerProfile::ctor_dtor(DAT_01954194);
  return uVar2;
}



// ===== 00771fe0 FUN_00771fe0

void FUN_00771fe0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 00786d00 FUN_00786d00

undefined4 FUN_00786d00(int param_1)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  int *piVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e54876;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = DAT_01957904;
  if (DAT_01957904 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (uint)(auStack_e + -10));
    if (DAT_01957904 == (int *)0x0) {
      if ((DAT_01957900 & 1) == 0) {
        DAT_01957900 = DAT_01957900 | 1;
        local_4 = 0;
        FUN_00473140(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01957904 = &DAT_019578f4;
    }
    piVar3 = DAT_01957904;
    FUN_00471d80();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    FUN_00472900(piVar3,"unloading mp shell state");
  }
  AK::SoundEngine::RenderAudio_dup();
  local_4 = 1;
  if (DAT_01101628 != '\0') {
    FUN_007391b0();
  }
  if (DAT_011019d8 != '\0') {
    FUN_007392d0();
  }
  cVar2 = FUN_00679db0();
  if (cVar2 != '\0') {
    FUN_00679ce0();
  }
  FUN_0065ee50(0);
  FUN_0067c1a0();
  if (param_1 != 0) {
    cVar2 = FUN_004ca030(&DAT_01942ca0);
    if (cVar2 == '\0') goto LAB_00786e28;
  }
  FUN_0070d690();
  FUN_0072c6e0();
LAB_00786e28:
  *(undefined4 *)(in_ECX + 0x1ec) = 0;
  FUN_0047fff0();
  local_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return 1;
}



// ===== 0078ad20 FUN_0078ad20

void FUN_0078ad20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_0078bd60(*(undefined4 *)(in_ECX + 0x48));
  FUN_00789fc0(param_1,param_2,uVar1,param_4,param_5,param_3,param_6);
  return;
}



// ===== 0078d3d0 FUN_0078d3d0

void FUN_0078d3d0(void)

{
  FUN_0078b6b0();
  return;
}



// ===== 0079a7a0 FUN_0079a7a0

void FUN_0079a7a0(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  float10 fVar5;
  float fVar6;
  float local_8;
  
  uVar3 = *(uint *)(in_ECX + 0x10) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x10)) {
    iVar4 = 0;
  }
  uVar3 = *(uint *)(iVar4 + 0x11c) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar3 * 2];
  if (((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(iVar4 + 0x11c)) && (iVar1 != 0)) &&
      (FUN_0074c0d0(), *(int *)(in_ECX + 0x1a4) == 0)) && (*(float *)(iVar1 + 0x984) <= 0.05)) {
    iVar4 = *(int *)(in_ECX + 0x1ac);
    local_8 = 0.0;
    do {
      iVar4 = iVar4 + 1;
      if (3 < iVar4) goto LAB_0079a930;
      fVar5 = (float10)FUN_00940b80(iVar4);
      local_8 = (float)fVar5;
    } while ((local_8 == 1.0) || (local_8 == 0.0));
    cVar2 = FUN_007982c0();
    if (cVar2 == '\0') {
      if (1.0 <= local_8) {
        fVar6 = 1.0;
      }
      else {
        fVar6 = local_8 * 0.625;
      }
      *(float *)(*(int *)(in_ECX + 0x14) + 4) = fVar6;
    }
    else {
      fVar6 = local_8;
      if (1.0 <= local_8) {
        fVar6 = 1.0;
      }
      *(float *)(*(int *)(in_ECX + 0x14) + 4) = fVar6;
    }
    *(int *)(in_ECX + 0x1ac) = iVar4;
    FUN_008f2ea0(local_8,1);
    FUN_00940c10(local_8);
LAB_0079a930:
    FUN_00940ce0(*(undefined4 *)(in_ECX + 0x1ac));
    if (((*(int *)(in_ECX + 0x1ac) != 0) || (iVar4 != 4)) && ((local_8 == 0.0 || (local_8 == 1.0))))
    {
      FUN_0079a000();
      *(undefined4 *)(in_ECX + 0x1ac) = 0;
    }
  }
  return;
}



// ===== 007a6e70 FUN_007a6e70

void FUN_007a6e70(void)

{
  FUN_007a61f0();
  return;
}



// ===== 007a94c0 FUN_007a94c0

void FUN_007a94c0(void)

{
  if (DAT_019579e8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019579e8)(1);
  }
  DAT_019579e8 = (undefined4 *)0x0;
  return;
}



// ===== 007af7c0 FUN_007af7c0

uint FUN_007af7c0(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  uVar2 = (&DAT_011e8cf4)[uVar1 * 2];
  if ((((uVar2 == *(uint *)(in_ECX + 0xf90)) && ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0))
      && (uVar2 = (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x80))(), (char)uVar2 != '\0'))
     && (iVar3 = FUN_006f8020(), uVar2 = 0, iVar3 != 0)) {
    uVar2 = FUN_007982c0();
    return uVar2;
  }
  return uVar2 & 0xffffff00;
}



// ===== 007b69a0 FUN_007b69a0

void FUN_007b69a0(float *param_1)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  int in_ECX;
  double *pdVar4;
  
  pdVar4 = *(double **)(in_ECX + 0xbac);
  if (pdVar4 != *(double **)(in_ECX + 0xbb0)) {
    do {
      if (*(double *)(DAT_0126deec + 0x30) <= (double)*param_1 + *pdVar4) {
        pdVar4 = pdVar4 + 2;
      }
      else {
        pdVar1 = *(double **)(in_ECX + 0xbb0);
        pdVar3 = pdVar4;
        while (pdVar2 = pdVar3 + 2, pdVar2 != pdVar1) {
          *pdVar3 = *pdVar2;
          *(undefined4 *)(pdVar3 + 1) = *(undefined4 *)(pdVar3 + 3);
          pdVar3 = pdVar2;
        }
        *(double **)(in_ECX + 0xbb0) = pdVar1 + -2;
      }
    } while (pdVar4 != *(double **)(in_ECX + 0xbb0));
  }
  return;
}



// ===== 007d1940 FUN_007d1940

undefined4 FUN_007d1940(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 007d5fb0 FUN_007d5fb0

undefined4 FUN_007d5fb0(undefined1 param_1)

{
  undefined4 uVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  FUN_007d5520(local_c,&param_1);
  if (local_8 == local_4) {
    return 0;
  }
  uVar1 = FUN_007ab7b0();
  return uVar1;
}



// ===== 007eb390 FUN_007eb390

void FUN_007eb390(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x21) == '\0') {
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



// ===== 007eb5d0 FUN_007eb5d0

void FUN_007eb5d0(int param_1)

{
  if (*(char *)(param_1 + 0x21) == '\0') {
    FUN_007eb5d0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 007ebac0 FUN_007ebac0

void FUN_007ebac0(void)

{
  FUN_007eac20();
  return;
}



// ===== 007f7000 FUN_007f7000

void FUN_007f7000(void)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  undefined1 auStack_62 [6];
  undefined4 local_5c;
  int local_58;
  int local_54;
  undefined1 local_50 [36];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e5a34b;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_62 + -0xe);
  ExceptionList = &local_1c;
  uVar2 = *(uint *)(in_ECX + 0x14) & 0xffff;
  local_58 = (&DAT_011e8cf0)[uVar2 * 2];
  local_54 = (&DAT_011e8cf4)[uVar2 * 2];
  if (((local_54 != *(int *)(in_ECX + 0x14)) || (local_58 == 0)) &&
     (*(char *)(in_ECX + 0xc) == '\0')) {
    *(undefined1 *)(in_ECX + 0x22) = 1;
    local_5c = 3;
    if ((*(int *)(in_ECX + 0x48) != DAT_01277b08) || (*(int *)(in_ECX + 0x4c) != DAT_01277b0c)) {
      FUN_004f11a0(in_ECX + 0x34);
      local_2c = *(undefined4 *)(in_ECX + 0x28);
      local_28 = *(undefined4 *)(in_ECX + 0x2c);
      local_24 = *(undefined4 *)(in_ECX + 0x30);
      local_58 = std::bad_alloc::ctor_dtor(0x100,uVar1);
      local_14 = 0;
      if (local_58 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                  (in_ECX + 0x48,&local_5c,3,0,local_50,in_ECX + 0xc,0,FUN_007fc340)
        ;
      }
      local_14 = 0xffffffff;
      (**(code **)(*piVar3 + 8))();
    }
  }
  ExceptionList = local_1c;
  return;
}



// ===== 008122a0 FUN_008122a0

void FUN_008122a0(int *param_1)

{
  int in_ECX;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  param_1[1] = *(int *)(in_ECX + 4);
  param_1[2] = *(int *)(in_ECX + 8);
  return;
}



// ===== 00815210 FUN_00815210

void FUN_00815210(undefined4 param_1,undefined4 param_2)

{
  FUN_005f8db0();
  FUN_005f9820(param_1,param_2);
  return;
}



// ===== 008296e0 FUN_008296e0

void FUN_008296e0(void)

{
  FUN_00829080();
  return;
}



// ===== 00831f40 FUN_00831f40

void FUN_00831f40(void)

{
  if (DAT_01959690 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959690)(1);
  }
  DAT_01959690 = (undefined4 *)0x0;
  return;
}



// ===== 00850da0 FUN_00850da0

uint FUN_00850da0(undefined4 param_1,undefined4 param_2,float param_3,double param_4)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  float fVar7;
  undefined1 auStackY_bc [128];
  float local_20;
  undefined1 local_1c [4];
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5ee48;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_bc + 0x8c);
  ExceptionList = &local_c;
  local_20 = 0.0;
  iVar4 = FUN_00845eb0(1);
  fVar7 = (float)iVar4;
  uVar5 = (uint)CONCAT21((short)((uint)iVar4 >> 0x10),
                         (fVar7 == 0.0) << 6 | NAN(fVar7) << 2 | 2U | fVar7 < 0.0) << 8;
  if (fVar7 != 0.0) {
    local_18 = (undefined4 *)0x0;
    local_14 = (undefined4 *)0x0;
    local_10 = 0;
    local_4 = 0;
    FUN_008478a0(local_1c);
    puVar1 = local_14;
    for (puVar6 = local_18; puVar6 != puVar1; puVar6 = puVar6 + 1) {
      cVar2 = (**(code **)(*(int *)*puVar6 + 0xec))(uVar3);
      if ((cVar2 == '\0') && (cVar2 = FUN_00777ae0(param_1), cVar2 != '\0')) {
        local_20 = local_20 + 1.0;
      }
    }
    uVar5 = (uint)(fVar7 * param_3);
    if ((int)uVar5 < 1) {
      uVar5 = 1;
    }
    if (30.0 < param_4) {
      uVar5 = uVar5 + (int)((param_4 - 30.0) / -5.0);
    }
    if (local_20 < (float)(int)uVar5) {
      if (local_18 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_18,DAT_011e86d8);
      }
      ExceptionList = local_c;
      return uVar5 & 0xffffff00;
    }
    if (local_18 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_18,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return CONCAT31((int3)(uVar5 >> 8),1);
}



// ===== 00855170 FUN_00855170

void FUN_00855170(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// ===== 0085fd20 FUN_0085fd20

void FUN_0085fd20(undefined4 param_1)

{
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 *local_4;
  
  FUN_0085ed80(local_c);
  for (; local_8 != local_4; local_8 = local_8 + 1) {
    (**(code **)(*(int *)*local_8 + 0x28))(param_1);
  }
  return;
}



// ===== 00861b60 FUN_00861b60

void FUN_00861b60(void)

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



// ===== 00862850 FUN_00862850

void FUN_00862850(void)

{
  if (DAT_01959ca8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959ca8)(1);
  }
  DAT_01959ca8 = (undefined4 *)0x0;
  return;
}



// ===== 008665a0 FUN_008665a0

void FUN_008665a0(int param_1)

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
                    (-(uint)((int)((ulonglong)uVar1 * 2 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 2),&DAT_011e86e0);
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
    *(undefined2 *)(iVar3 + (uVar2 - 1) * 2) = *(undefined2 *)(*in_ECX + -2 + uVar2 * 2);
    uVar2 = uVar2 - 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// ===== 008671a0 FUN_008671a0

void FUN_008671a0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e6022b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_008dd180();
  FUN_00866d50();
  cVar1 = FUN_008dc880();
  if (cVar1 != '\0') {
    FUN_00865bf0();
    if ((*(char *)(DAT_01279074 + 0x10d) != '\0') && ((*(uint *)(param_1 + 0x28) >> 3 & 1) == 0)) {
      FUN_0071ea70();
      iVar2 = std::bad_alloc::ctor_dtor();
      local_4 = 0;
      if (iVar2 != 0) {
        uVar3 = FUN_006fd750();
        cVar1 = FUN_008dc7e0(uVar3);
        sr::BipedBleedOutChange::ctor_dtor(param_1,1,cVar1 != '\0');
      }
      local_4 = 0xffffffff;
      FUN_007249d0();
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 008674b0 FUN_008674b0

void FUN_008674b0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_00866430();
  FUN_00866f00(**(undefined4 **)(in_ECX + 4),param_1,param_2,param_2);
  return;
}



// ===== 0086e750 FUN_0086e750

void FUN_0086e750(void)

{
  int in_ECX;
  
  FUN_0086e1b0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 00881330 FUN_00881330

undefined4 FUN_00881330(undefined4 param_1,int param_2)

{
  switch(param_2 + 1) {
  case 0:
    std::bad_alloc::ctor_dtor(L"noEquipment");
    return 1;
  case 1:
    std::bad_alloc::ctor_dtor(L"minionMagic");
    return 1;
  case 2:
    std::bad_alloc::ctor_dtor(L"teleportMagic");
    return 1;
  case 3:
    std::bad_alloc::ctor_dtor(L"treeOfLifeMagic");
    return 1;
  case 4:
    std::bad_alloc::ctor_dtor(L"strangleMagic");
    return 1;
  case 5:
    std::bad_alloc::ctor_dtor(L"ghostMagic");
    return 1;
  case 6:
    std::bad_alloc::ctor_dtor(L"gustMagic");
    return 1;
  case 7:
    std::bad_alloc::ctor_dtor(L"resurrectionMagic");
    return 1;
  case 8:
    std::bad_alloc::ctor_dtor(L"mageBlastMagic");
    return 1;
  case 9:
    std::bad_alloc::ctor_dtor(L"transformMagic");
    return 1;
  default:
    return 0;
  case 0xb:
    std::bad_alloc::ctor_dtor(L"geckoTech");
    return 1;
  case 0xc:
    std::bad_alloc::ctor_dtor(L"gliderTech");
    return 1;
  case 0xd:
    std::bad_alloc::ctor_dtor(L"zoomTech");
    return 1;
  case 0xe:
    std::bad_alloc::ctor_dtor(L"hologramTech");
    return 1;
  case 0xf:
    std::bad_alloc::ctor_dtor(L"visionTech");
    return 1;
  case 0x10:
    std::bad_alloc::ctor_dtor(L"hearingTech");
    return 1;
  case 0x11:
    std::bad_alloc::ctor_dtor(L"smartlinkTech");
    return 1;
  case 0x12:
    std::bad_alloc::ctor_dtor(L"grappleTech");
    return 1;
  case 0x13:
    std::bad_alloc::ctor_dtor(L"antiMagicTech");
    return 1;
  case 0x14:
    std::bad_alloc::ctor_dtor(L"reflexesTech");
    return 1;
  }
}



// ===== 0088d790 FUN_0088d790

uint FUN_0088d790(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return CONCAT31((int3)((uint)(&DAT_011e8cf0)[uVar1 * 2] >> 8),
                    *(undefined1 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x347));
  }
  return (uint)bRam00000347;
}



// ===== 0088de30 FUN_0088de30

undefined4 FUN_0088de30(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  if (((*(char *)(iVar2 + 0x4cd) == '\0') || (*(char *)(in_ECX + 0x42a) == '\0')) ||
     (iVar2 = FUN_0071ea70(), iVar2 == 0)) {
    return 0;
  }
  *(undefined1 *)(in_ECX + 0x42a) = 0;
  return 1;
}



// ===== 00890dd0 FUN_00890dd0

bool FUN_00890dd0(void)

{
  int iVar1;
  int in_ECX;
  float10 extraout_ST0;
  
  FUN_00671f90();
  if (extraout_ST0 - (float10)*(double *)(in_ECX + 0x470) < (float10)1) {
    return false;
  }
  iVar1 = FUN_00890d70();
  return 0 < iVar1;
}



// ===== 0089b5c0 FUN_0089b5c0

void FUN_0089b5c0(void)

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



// ===== 008a1cd0 FUN_008a1cd0

void FUN_008a1cd0(void)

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



// ===== 008a3d80 FUN_008a3d80

undefined4 FUN_008a3d80(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// ===== 008b32e0 FUN_008b32e0

void FUN_008b32e0(float param_1,char param_2)

{
  int iVar1;
  float fVar2;
  int in_ECX;
  float10 fVar3;
  
  iVar1 = *(int *)(in_ECX + 0x18);
  if (((iVar1 != 0) &&
      (fVar2 = *(float *)(iVar1 + 0x3c) * param_1 + *(float *)(iVar1 + 0x2c),
      *(float *)(iVar1 + 0x2c) = fVar2, *(float *)(iVar1 + 0x3c) <= fVar2)) && (param_2 != '\0')) {
    iVar1 = *(int *)(in_ECX + 0x18);
    fVar3 = (float10)FUN_008b2cc0();
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    iVar1 = *(int *)(in_ECX + 0x18);
    *(float *)(iVar1 + 0x2c) = *(float *)(iVar1 + 0x3c) * (float)fVar3 + *(float *)(iVar1 + 0x2c);
  }
  return;
}



// ===== 008b9240 FUN_008b9240

uint FUN_008b9240(int param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  puVar1 = (uint *)*param_2;
  iVar2 = *(int *)(in_ECX + 0x9c);
  if ((iVar2 != 0) && (param_2 = (uint *)(*(int *)(in_ECX + 0xa0) - iVar2 >> 4), puVar1 < param_2))
  {
    if ((param_1 == 4) || (iVar3 = param_1, param_1 == 5)) {
      iVar3 = 2;
    }
    param_2 = DAT_0126deec;
    if (*(double *)(*(int *)(in_ECX + 0x7c) + param_1 * 8) <=
        *(double *)(DAT_0126deec + 0xc) -
        *(double *)(*(int *)((int)puVar1 * 0x10 + 4 + iVar2) + iVar3 * 0x10)) {
      return CONCAT31((int3)((uint)DAT_0126deec >> 8),1);
    }
  }
  return (uint)param_2 & 0xffffff00;
}



// ===== 008d8bd0 FUN_008d8bd0

uint FUN_008d8bd0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint *param_5
                 ,int *param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  uint local_64;
  int local_60;
  int local_5c;
  int local_54;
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
  
  iVar2 = FUN_005511a0(param_1,0x19a,&local_54,*(undefined4 *)(in_ECX + 0x174));
  if (iVar2 == 0) {
    return 0;
  }
  local_64 = *param_5;
  iVar2 = *(int *)(in_ECX + 0x174);
  local_60 = *param_6;
  iVar5 = 0;
  if (0 < iVar2) {
    local_5c = 0;
    do {
      iVar3 = *(int *)(*(int *)(in_ECX + 0x178) + iVar5 * 4);
      if (iVar3 == 0) {
        local_50 = *(undefined4 *)(*(int *)(in_ECX + 0x170) + local_5c);
        iVar3 = *(int *)(in_ECX + 0x170) + local_5c;
        local_4c = *(undefined4 *)(iVar3 + 4);
        local_48 = *(undefined4 *)(iVar3 + 8);
        local_44 = *(undefined4 *)(iVar3 + 0xc);
        if ((param_3 == 0) ||
           ((**(int **)(param_3 + 4) != 0 &&
            (cVar1 = FUN_004fe1f0(&local_50,param_4), cVar1 != '\0')))) goto LAB_008d8d94;
        if (**(int **)(param_3 + 8) != 0) {
          cVar1 = FUN_004fe1f0(&local_50,param_4);
LAB_008d8d8c:
          if (cVar1 != '\0') goto LAB_008d8d94;
        }
LAB_008d8d90:
        uVar4 = 0;
      }
      else if (iVar3 == 8) {
        local_40 = *(undefined4 *)(*(int *)(in_ECX + 0x170) + local_5c);
        iVar3 = *(int *)(in_ECX + 0x170) + local_5c;
        local_3c = *(undefined4 *)(iVar3 + 4);
        local_38 = *(undefined4 *)(iVar3 + 8);
        local_34 = *(undefined4 *)(iVar3 + 0xc);
        local_30 = *(undefined4 *)(iVar3 + 0x10);
        local_2c = *(undefined4 *)(iVar3 + 0x14);
        local_28 = *(undefined4 *)(iVar3 + 0x18);
        local_24 = *(undefined4 *)(iVar3 + 0x1c);
        local_20 = *(undefined4 *)(iVar3 + 0x20);
        local_1c = *(undefined4 *)(iVar3 + 0x24);
        local_18 = *(undefined4 *)(iVar3 + 0x28);
        if ((param_3 != 0) &&
           ((**(int **)(param_3 + 4) == 0 ||
            (cVar1 = FUN_005008d0(&local_40,param_4), cVar1 == '\0')))) {
          if (**(int **)(param_3 + 8) != 0) {
            cVar1 = FUN_005008d0(&local_40,param_4);
            goto LAB_008d8d8c;
          }
// ===== 008f2d80 FUN_008f2d80

void FUN_008f2d80(void)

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



// ===== 008fa8f0 FUN_008fa8f0

void FUN_008fa8f0(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e66a28;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c8));
  local_4 = 0;
  FUN_004e0440(uVar1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c8));
  ExceptionList = local_c;
  return;
}



// ===== 009085f0 FUN_009085f0

uint FUN_009085f0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xd4);
  if (((int)uVar1 < 0) || ((int)uVar1 <= *(int *)(in_ECX + 0xe8))) {
    return uVar1 & 0xffffff00;
  }
  if (*(int *)(in_ECX + 0xec) != 3) {
    *(undefined4 *)(in_ECX + 0xec) = 3;
    *(undefined4 *)(in_ECX + 0xf0) = 0;
  }
  return 1;
}



// ===== 009188a0 FUN_009188a0

void FUN_009188a0(void)

{
  FUN_009172a0();
  return;
}



// ===== 00918ff0 FUN_00918ff0

void FUN_00918ff0(void)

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



// ===== 00923100 FUN_00923100

void FUN_00923100(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  uint uVar7;
  
  uVar7 = *(uint *)(*(int *)(in_ECX + 0x18) + 0x460) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar7 * 2];
  if ((((&DAT_011e8cf4)[uVar7 * 2] == *(int *)(*(int *)(in_ECX + 0x18) + 0x460)) &&
      (piVar1 != (int *)0x0)) && (*(int *)(in_ECX + 0xe0) != -1)) {
    iVar3 = FUN_0071ea70();
    iVar4 = FUN_00753660();
    if ((iVar4 != 0) && (param_1 == 0x53)) {
      iVar5 = w_Ordinal_5020();
      if (*(int *)(iVar4 + 0x58) <= iVar5) {
        uVar6 = FUN_0071eac0();
        cVar2 = FUN_004eaf00(piVar1 + 4);
        if (cVar2 == '\0') {
          (**(code **)(*piVar1 + 0x158))(uVar6,*(undefined4 *)(iVar4 + 0x58));
          if (iVar3 == 0) {
            return;
          }
          std::bad_alloc::ctor_dtor(iVar4 + 0xf0);
          return;
        }
      }
      if (iVar3 != 0) {
        std::bad_alloc::ctor_dtor(iVar4 + 0xf8);
      }
    }
  }
  return;
}



// ===== 00925e20 FUN_00925e20

void FUN_00925e20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_009242f0(param_1,param_2,param_3);
  return;
}



// ===== 00926590 FUN_00926590

void FUN_00926590(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  LONG LVar5;
  int in_ECX;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar6;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e68788;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *param_3;
  uVar7 = 0;
  param_3 = (int *)iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  iVar2 = *(int *)(in_ECX + 4);
  local_8 = 0;
  if (iVar2 != 0) {
    uVar7 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    uVar6 = param_2;
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
      uVar6 = extraout_EDX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar7 < iVar1 + uVar6) {
      if (0x3fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar7 < iVar1 + uVar6) {
        if (iVar2 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar7 = iVar1 + uVar6;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar7);
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_009242f0(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar3 = FUN_00925870(uVar3,param_2,&param_3);
      FUN_009242f0(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar1 = *(int *)(in_ECX + 4);
// ===== 009316c0 FUN_009316c0

/* WARNING: Removing unreachable block (ram,0x0093174e) */
/* WARNING: Removing unreachable block (ram,0x00931750) */
/* WARNING: Removing unreachable block (ram,0x0093175e) */

void FUN_009316c0(float param_1,float param_2,int param_3,int param_4)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  LONG LVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  float fVar12;
  int in_ECX;
  int iStack_138;
  int local_134;
  float local_130;
  float local_12c;
  uint local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float fStack_10c;
  float fStack_108;
  int local_100;
  int local_fc;
  undefined4 local_f8;
  int local_f4;
  int local_f0;
  undefined4 local_ec;
  float fStack_e8;
  float fStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined1 auStack_c0 [4];
  int iStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 uStack_a8;
  float fStack_a0;
  float fStack_9c;
  int local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined1 local_84 [8];
  int iStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [16];
  void *local_14;
  undefined1 *puStack_10;
  int local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e69255;
  local_14 = ExceptionList;
// ===== 0093c0b0 FUN_0093c0b0

void FUN_0093c0b0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e69968;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
  *(undefined4 *)(in_ECX + 0x290) = 0;
  uStack_4 = 0;
  if (DAT_0193e588 != 0) {
    if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
      if (DAT_0193f658 == -0x48) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(DAT_0193f658 + 0x90);
      }
      if ((*(int *)(in_ECX + 0x58) == *piVar4) && (*(int *)(in_ECX + 0x5c) == piVar4[1])) {
        *(int *)(in_ECX + 0x290) = 1 << ((byte)*(undefined4 *)(DAT_0193f65c + 0xdc) & 0x1f);
      }
    }
    else {
      iVar2 = FUN_00641a80();
      iVar1 = *(int *)(iVar2 + 0xbc);
      while (iVar1 != iVar2 + 0xc4) {
        iVar3 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0xb8),0,
                                &Netlib::DyconetClient::RTTI_Type_Descriptor,
                                &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
        iVar1 = *(int *)(iVar1 + 0xbc);
        if (((*(uint *)(iVar3 + 0xb28) >> 3 & 1) != 0) && (*(char *)(iVar3 + 0x1b0) == '\0')) {
          if (iVar3 == -0x48) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)(iVar3 + 0x90);
          }
          if ((*(int *)(in_ECX + 0x58) != *piVar4) || (*(int *)(in_ECX + 0x5c) != piVar4[1])) {
            *(uint *)(in_ECX + 0x290) =
                 *(uint *)(in_ECX + 0x290) | 1 << ((byte)*(undefined4 *)(iVar3 + 0xdc) & 0x1f);
          }
        }
      }
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// ===== 00960680 FUN_00960680

void FUN_00960680(void)

{
  uint *puVar1;
  int in_ECX;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x354) + *(int *)(in_ECX + 0x364) * 4);
  if ((&DAT_011e8cf4)[(*puVar1 & 0xffff) * 2] == *puVar1) {
    FUN_008c5a90();
    return;
  }
  FUN_008c5a90();
  return;
}



// ===== 0098edf0 FUN_0098edf0

void FUN_0098edf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  FUN_0098c110(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x100;
    local_8[1] = DAT_0195aeec;
    local_8[2] = param_1;
    local_8[4] = param_2;
    local_8[3] = param_3;
    local_8[6] = param_5;
    local_8[5] = param_4;
    local_8[7] = param_6;
    iVar1 = DAT_0195aee0;
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// ===== 009923f0 FUN_009923f0

void FUN_009923f0(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  LARGE_INTEGER local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
  QueryPerformanceCounter((LARGE_INTEGER *)&DAT_0195aed8);
  FUN_00991460();
  iVar1 = FUN_009c8d70();
  while (iVar1 != 0) {
    FUN_00990710();
    if (DAT_0195ae78 != (code *)0x0) {
      (*DAT_0195ae78)();
    }
    iVar2 = *(int *)(DAT_0195ae30 + 0x78) + 1;
    FUN_009a03b0(iVar2);
    FUN_0099ee30(iVar2);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    w_EnterCriticalSection();
    FUN_0099bdb0();
    w_LeaveCriticalSection();
    iVar1 = FUN_009caf50(iVar1);
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    w_EnterCriticalSection();
    FUN_0099c340();
    w_LeaveCriticalSection();
    *(int *)(DAT_0195ae30 + 0x78) = *(int *)(DAT_0195ae30 + 0x78) + 1;
    DAT_0195aeec = FUN_009899f6();
  }
  QueryPerformanceCounter(&local_8);
  bVar3 = CARRY4(DAT_0195aed0,local_8.s.LowPart - DAT_0195aed8);
  DAT_0195aed0 = DAT_0195aed0 + (local_8.s.LowPart - DAT_0195aed8);
  DAT_0195aed4 = DAT_0195aed4 +
                 ((local_8.s.HighPart - DAT_0195aedc) - (uint)(local_8.s.LowPart < DAT_0195aed8)) +
                 (uint)bVar3;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
  FUN_009a79f0();
  return;
}



// ===== 00992980 FUN_00992980

uint FUN_00992980(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009927c0(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// ===== 00995600 FUN_00995600

int FUN_00995600(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *in_ECX;
  
  cVar2 = FUN_00995330();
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
  return in_ECX[1] + 8;
}



// ===== 00996f20 FUN_00996f20

undefined4 FUN_00996f20(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x88);
  EnterCriticalSection(lpCriticalSection);
  puVar1 = *(undefined4 **)(in_ECX + 0x48);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_00996f4b:
      LeaveCriticalSection(lpCriticalSection);
      return 0;
    }
    if (puVar1[1] == param_1) {
      if (puVar1 + 2 != (undefined4 *)0x0) {
        uVar2 = puVar1[2];
        LeaveCriticalSection(lpCriticalSection);
        return uVar2;
      }
      goto LAB_00996f4b;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 00997270 FUN_00997270

uint FUN_00997270(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_00997160(0x10);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// ===== 00997600 FUN_00997600

void FUN_00997600(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0x3c);
  if (piVar3 != *(int **)(in_ECX + 0x40)) {
    do {
      piVar1 = (int *)*piVar3;
      iVar2 = (**(code **)(*piVar1 + 0xc))();
      if (iVar2 == 4) {
        FUN_009aa160(*(undefined4 *)(in_ECX + 0x44));
        if ((piVar1[0x37] - piVar1[0x36] & 0xfffffff8U) == 0) {
          FUN_009a9ca0();
        }
        piVar3 = piVar3 + 1;
      }
      else {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
        (**(code **)(*piVar1 + 8))();
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
        if (1 < (uint)(*(int *)(in_ECX + 0x40) - *(int *)(in_ECX + 0x3c) >> 2)) {
          *piVar3 = *(int *)(*(int *)(in_ECX + 0x40) + -4);
        }
        *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + -4;
      }
    } while (piVar3 != *(int **)(in_ECX + 0x40));
  }
  return;
}



// ===== 0099e9c0 FUN_0099e9c0

undefined4 FUN_0099e9c0(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    if (*(char *)(param_1 + 0x20) == '\0') {
      if (param_2[1] != 0) {
        *(uint *)(param_1 + 0xc) = param_2[1];
        uVar1 = *param_2;
        *(ushort *)(param_1 + 0x14) = (ushort)uVar1;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 8) + (uint)(ushort)uVar1 * 8;
      }
      uVar2 = FUN_009bf5f0(*(undefined4 *)(DAT_0195ae30 + 0x78));
      if ((*(byte *)(param_1 + 0x1c) & 2) == 0) {
        FUN_009bf7b0();
        *param_2 = (uint)*(ushort *)(param_1 + 0x14);
        param_2[1] = *(uint *)(param_1 + 0xc);
      }
      return uVar2;
    }
    FUN_009bf4f0();
  }
  return 2;
}



// ===== 009a3b70 FUN_009a3b70

undefined4 FUN_009a3b70(undefined4 param_1,int param_2,undefined4 *param_3,undefined1 *param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009a3290(param_1,param_2);
  if (puVar1 != (undefined4 *)0x0) {
    *param_3 = *puVar1;
    *param_4 = param_2 != 0;
    return 1;
  }
  if (param_2 != 0) {
    *param_4 = 0;
    puVar1 = (undefined4 *)FUN_009a3290(param_1,0);
    if (puVar1 != (undefined4 *)0x0) {
      *param_3 = *puVar1;
      return 1;
    }
  }
  return 0;
}



// ===== 009a5260 FUN_009a5260

undefined4 FUN_009a5260(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *local_4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  local_4 = (undefined4 *)0x0;
  puVar3 = *(undefined4 **)(in_ECX + 0x10c);
  while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
    if ((puVar2[1] == param_1) && (puVar2[2] == param_2)) {
      if (param_4 != (undefined1 *)0x0) {
        *param_4 = puVar2[7] != puVar2[6];
      }
      piVar6 = (int *)puVar2[6];
      if (piVar6 == (int *)puVar2[7]) goto LAB_009a52bc;
      goto LAB_009a52f8;
    }
    local_4 = puVar2;
    puVar3 = (undefined4 *)*puVar2;
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 0;
  }
  goto LAB_009a52bc;
  while (piVar6 = piVar6 + 5, piVar6 != (int *)puVar2[7]) {
LAB_009a52f8:
    if (*piVar6 == param_3) {
      if ((void *)piVar6[2] != (void *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,(void *)piVar6[2]);
        piVar6[2] = 0;
      }
      piVar6[3] = 0;
      piVar6[4] = 0;
      if (piVar6 < (int *)(puVar2[7] + -0x14)) {
        uVar4 = ((uint)(puVar2[7] + -0x14 + (-1 - (int)piVar6)) / 0x14 + 1) * 0x14 >> 2;
        piVar5 = piVar6 + 5;
        for (; uVar4 != 0; uVar4 = uVar4 - 1) {
          *piVar6 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar6 = piVar6 + 1;
        }
      }
      iVar1 = puVar2[7];
      puVar2[7] = iVar1 + -0x14;
      if (iVar1 + -0x14 == puVar2[6]) {
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = 0;
        }
        FUN_009a44c0();
        if (puVar2 == *(undefined4 **)(in_ECX + 0x10c)) {
          *(undefined4 *)(in_ECX + 0x10c) = *puVar2;
        }
        else {
          *local_4 = *puVar2;
        }
        if (puVar2 == *(undefined4 **)(in_ECX + 0x110)) {
          *(undefined4 **)(in_ECX + 0x110) = local_4;
        }
        *puVar2 = *(undefined4 *)(in_ECX + 0x114);
        *(undefined4 **)(in_ECX + 0x114) = puVar2;
        *(int *)(in_ECX + 0x118) = *(int *)(in_ECX + 0x118) + -1;
      }
      break;
    }
  }
LAB_009a52bc:
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  return 1;
}



// ===== 009aad50 FUN_009aad50

float10 FUN_009aad50(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0x1c);
}



// ===== 009af260 FUN_009af260

undefined4 FUN_009af260(void)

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



// ===== 009b0c00 FUN_009b0c00

undefined4 FUN_009b0c00(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009b0270();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 6 <= puVar2)) {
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



// ===== 009b5a20 FUN_009b5a20

undefined4 FUN_009b5a20(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009b5000();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 6 <= puVar2)) {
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



// ===== 009ba5a0 FUN_009ba5a0

void FUN_009ba5a0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009aa480(param_1);
  in_ECX[7] = &PTR_purecall_00f63090;
  in_ECX[8] = 0;
  *in_ECX = &PTR_FUN_00f64528;
  in_ECX[7] = &PTR_LAB_00f64524;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x12] = 0xffffffff;
  *(undefined2 *)(in_ECX + 0x14) = 0;
  *(undefined2 *)((int)in_ECX + 0x52) = 0;
  *(undefined2 *)(in_ECX + 0x15) = 0;
  *(undefined1 *)((int)in_ECX + 0x56) = 0;
  *(undefined2 *)(in_ECX + 0x16) = 0;
  *(undefined1 *)((int)in_ECX + 0x5b) = 0;
  *(undefined1 *)((int)in_ECX + 0x5a) = 0x32;
  *(byte *)(in_ECX + 0x17) = *(byte *)(in_ECX + 0x17) & 0x90 | 0x10;
  in_ECX[0x18] = 0;
  return;
}



// ===== 009bcca0 FUN_009bcca0

undefined4 FUN_009bcca0(uint param_1)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  float10 fVar13;
  float local_14;
  uint local_10;
  
  uVar3 = param_1;
  *(undefined1 *)(param_1 + 100) = 0;
  iVar8 = *(int *)(in_ECX + 0x34);
  if (iVar8 == 0) {
    return 1;
  }
  if ((*(char *)(iVar8 + 0x61) != '\0') || ((*(byte *)(in_ECX + 0xac) & 2) == 0)) {
    *(byte *)(in_ECX + 0xac) = *(byte *)(in_ECX + 0xac) | 2;
    *(undefined1 *)(param_1 + 100) = 1;
  }
  if (*(int *)(iVar8 + 8) == 2) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
    if (*(int *)(in_ECX + 0x110) != 0) {
      param_1 = CONCAT31(param_1._1_3_,*(undefined1 *)(iVar8 + 0x62));
      FUN_009bf3c0(param_1);
      if ((((char)param_1 != '\0') && ((*(uint *)(*(int *)(in_ECX + 0x110) + 0x1c) >> 1 & 1) != 0))
         && (cVar5 = FUN_009bf300(), cVar5 != '\0')) {
        uVar7 = FUN_009b6e30();
        FUN_0099e9c0(*(undefined4 *)(in_ECX + 0x110),uVar7);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
    if (*(char *)(iVar8 + 0x60) != '\0') {
      fVar2 = *(float *)(iVar8 + 0x58);
      if (fVar2 < 100.0) {
        if (fVar2 <= -100.0) {
          fVar2 = -100.0;
        }
      }
      else {
        fVar2 = 100.0;
      }
      *(float *)(iVar8 + 0x30) = fVar2;
      *(float *)(iVar8 + 0x48) = -fVar2;
      fVar2 = *(float *)(iVar8 + 0x5c);
      if (fVar2 < 100.0) {
        if (fVar2 <= -100.0) {
          fVar2 = -100.0;
        }
      }
      else {
        fVar2 = 100.0;
      }
      *(float *)(iVar8 + 0x38) = fVar2;
      *(undefined4 *)(iVar8 + 0x4c) = 0;
      *(float *)(iVar8 + 0x50) = -fVar2;
      *(undefined4 *)(iVar8 + 0x34) = 0;
      FUN_009c7a50((float *)(iVar8 + 0x48));
      *(undefined4 *)(iVar8 + 0x3c) = 0;
      *(undefined4 *)(iVar8 + 0x40) = 0;
      *(undefined4 *)(iVar8 + 0x44) = 0;
    }
    *(undefined4 *)(uVar3 + 0x60) = 1;
    puVar11 = (undefined4 *)(iVar8 + 0x30);
    puVar12 = (undefined4 *)(uVar3 + 0x10);
    for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar12 = *puVar11;
      puVar11 = puVar11 + 1;
// ===== 009bf350 FUN_009bf350

void FUN_009bf350(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 *puVar2;
  
  puVar2 = *(undefined1 **)(in_ECX + 0xc);
  if ((puVar2 != (undefined1 *)0x0) && (uVar1 = 0, *(short *)(in_ECX + 0x16) != 0)) {
    do {
      *puVar2 = 0;
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar1 < *(ushort *)(in_ECX + 0x16));
  }
  return;
}



// ===== 009c10c0 FUN_009c10c0

int FUN_009c10c0(int *param_1,int *param_2)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  
  piVar5 = param_1;
  *param_1 = *param_1 + 4;
  *param_2 = *param_2 + -4;
  iVar6 = FUN_009c0130(param_1,param_2);
  if (iVar6 == 1) {
    uVar2 = *(undefined4 *)*param_1;
    *param_1 = (int)((undefined4 *)*param_1 + 1);
    *param_2 = *param_2 + -4;
    iVar6 = FUN_009c0220(uVar2);
    if (iVar6 == 1) {
      fVar1 = *(float *)*param_1;
      *param_1 = (int)((float *)*param_1 + 1);
      *param_2 = *param_2 + -4;
      if (*(float *)(in_ECX + 0x28) != fVar1) {
        *(float *)(in_ECX + 0x28) = fVar1;
        FUN_009c0060();
      }
      uVar3 = *(uint *)*param_1;
      *param_1 = (int)((uint *)*param_1 + 1);
      *param_2 = *param_2 + -4;
      if (((uVar3 != 0) && (iVar6 = FUN_009bff70(uVar3), iVar6 == 1)) &&
         (param_1 = (int *)0x0, uVar3 != 0)) {
        while( true ) {
          uVar2 = *(undefined4 *)*piVar5;
          *piVar5 = (int)((undefined4 *)*piVar5 + 1);
          *param_2 = *param_2 + -4;
          iVar4 = *(int *)*piVar5;
          *piVar5 = (int)((int *)*piVar5 + 1);
          *param_2 = *param_2 + -4;
          iVar6 = FUN_009c1020(uVar2,*piVar5,iVar4);
          if (iVar6 != 1) break;
          *piVar5 = *piVar5 + iVar4 * 0xc;
          *param_2 = *param_2 + iVar4 * -0xc;
          param_1 = (int *)((int)param_1 + 1);
          if (uVar3 <= param_1) {
            return 1;
          }
        }
      }
    }
  }
  return iVar6;
}



// ===== 009c16d0 FUN_009c16d0

undefined4 FUN_009c16d0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  int *piVar3;
  
  iVar1 = DAT_0195ae50;
  uVar2 = 1;
  if (*in_ECX == 0) {
    return 2;
  }
  if ((DAT_0195ae50 != -0x24) &&
     (piVar3 = *(int **)(DAT_0195ae50 + 0x28), piVar3 != *(int **)(DAT_0195ae50 + 0x2c))) {
    do {
      if ((param_1 != 0) && (param_2 == *piVar3)) {
        uVar2 = FUN_009a5a20(param_1,piVar3[1],piVar3[3],piVar3[2],piVar3[6],piVar3[4],piVar3[5],0,0
                            );
      }
      piVar3 = piVar3 + 7;
    } while (piVar3 != *(int **)(iVar1 + 0x2c));
  }
  return uVar2;
}



// ===== 009c3190 FUN_009c3190

undefined4 * FUN_009c3190(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x24,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009a9790(param_1,param_2);
  *puVar1 = &PTR_FUN_00f64978;
  FUN_009a97c0();
  return puVar1;
}



// ===== 009c76e0 FUN_009c76e0

void FUN_009c76e0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = param_2[2];
  fVar2 = *param_3;
  fVar3 = param_3[2];
  fVar4 = *param_2;
  fVar5 = *param_2;
  fVar6 = param_3[1];
  fVar7 = *param_3;
  fVar8 = param_2[1];
  *param_1 = param_3[2] * param_2[1] - param_2[2] * param_3[1];
  param_1[1] = fVar1 * fVar2 - fVar3 * fVar4;
  param_1[2] = fVar5 * fVar6 - fVar7 * fVar8;
  return;
}



// ===== 009cb600 FUN_009cb600

int FUN_009cb600(uint param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = (param_3 * 0x1000 + param_2) * 0x10 + (param_1 & 0xf);
  piVar1 = DAT_0195b034;
  if (DAT_0195b034 != DAT_0195b038) {
    do {
      if (*piVar1 == iVar2) break;
      piVar1 = piVar1 + 3;
    } while (piVar1 != DAT_0195b038);
    if ((piVar1 != DAT_0195b038) && (piVar1 != (int *)0xfffffffc)) {
      return 2;
    }
  }
  if ((param_4 == 0) || (param_5 == 0)) {
    return 0x1f;
  }
  iVar2 = FUN_009cb420(iVar2,param_4,param_5);
  return 2 - (uint)(iVar2 != 0);
}



// ===== 009cbc70 FUN_009cbc70

undefined4 FUN_009cbc70(uint param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  if (param_1 < 8) {
    iVar4 = param_1 * 0x78;
    fVar1 = *param_2 - (float)(&DAT_0195b060)[param_1 * 0x1e];
    fVar2 = param_2[1] - (float)(&DAT_0195b064)[param_1 * 0x1e];
    fVar3 = param_2[2] - (float)(&DAT_0195b068)[param_1 * 0x1e];
    *param_3 = fVar1 * *(float *)(&DAT_0195b094 + iVar4);
    *param_3 = fVar2 * *(float *)(&DAT_0195b098 + iVar4) + *param_3;
    *param_3 = fVar3 * *(float *)(&DAT_0195b09c + iVar4) + *param_3;
    param_3[1] = fVar1 * *(float *)(&DAT_0195b0a0 + iVar4);
    param_3[1] = fVar2 * *(float *)(&DAT_0195b0a4 + iVar4) + param_3[1];
    param_3[1] = fVar3 * *(float *)(&DAT_0195b0a8 + iVar4) + param_3[1];
    param_3[2] = fVar1 * *(float *)(&DAT_0195b0ac + iVar4);
    fVar1 = fVar2 * *(float *)(&DAT_0195b0b0 + iVar4) + param_3[2];
    param_3[2] = fVar1;
    param_3[2] = fVar3 * *(float *)(&DAT_0195b0b4 + iVar4) + fVar1;
    return 1;
  }
  return 0x1f;
}



// ===== 009cf4f0 FUN_009cf4f0

void FUN_009cf4f0(void)

{
  return;
}



// ===== 009d36c0 FUN_009d36c0

undefined4 FUN_009d36c0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 2) {
    FUN_009bba00();
    *(undefined4 *)(in_ECX + 4) = 2;
  }
  return 1;
}



// ===== 009daf60 FUN_009daf60

void FUN_009daf60(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f65a7c;
  in_ECX[2] = &PTR_FUN_00f65a4c;
  in_ECX[0x26] = &PTR_LAB_00f65a48;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x27));
  in_ECX[0x26] = &PTR_LAB_00f62e0c;
  in_ECX[2] = &PTR_FUN_00f659ec;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x11));
  return;
}



// ===== 009dce70 FUN_009dce70

void FUN_009dce70(void *param_1,uint param_2,char param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x3c));
  if (((*(byte *)(in_ECX + 0x88) & 0x20) == 0) && ((*(byte *)(in_ECX + 200) & 8) == 0)) {
    uVar5 = *(int *)(in_ECX + 0xc0) - *(int *)(in_ECX + 0xbc) >> 3;
    if (*(uint *)(in_ECX + 0xb8) <= uVar5) {
      cVar2 = FUN_009de060(4);
      if ((cVar2 == '\0') || (*(uint *)(in_ECX + 0xb8) <= uVar5)) goto LAB_009dcee7;
    }
    puVar1 = *(undefined4 **)(in_ECX + 0xc0);
    *(undefined4 **)(in_ECX + 0xc0) = puVar1 + 2;
    if (puVar1 == (undefined4 *)0x0) {
LAB_009dcee7:
      EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)(in_ECX + 0x68) + 0x28));
      AK::MemoryMgr::Free(*(long *)(*(int *)(in_ECX + 0x68) + 0x74),param_1);
      iVar4 = *(int *)(in_ECX + 0x68);
      if ((*(char *)(iVar4 + 0x18) != '\0') &&
         (*(undefined1 *)(iVar4 + 0x18) = 0, 0 < *(int *)(iVar4 + 0x14))) {
        SetEvent(*(HANDLE *)(iVar4 + 0xc));
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)(in_ECX + 0x68) + 0x28));
      *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) | 8;
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x3c));
      return;
    }
    *puVar1 = param_1;
    uVar3 = *(int *)(in_ECX + 0x74) * *(int *)(in_ECX + 0x10);
    uVar5 = *(uint *)(in_ECX + 0x30);
    iVar4 = ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,param_2);
    iVar6 = *(int *)(in_ECX + 0xc) + (uint)CARRY4(uVar3,*(uint *)(in_ECX + 8));
    if ((iVar6 <= iVar4) && ((iVar6 < iVar4 || (uVar3 + *(uint *)(in_ECX + 8) < uVar5 + param_2))))
    {
      param_2 = (uVar3 - *(int *)(in_ECX + 0x30)) + *(int *)(in_ECX + 8);
    }
    puVar1[1] = param_2;
    uVar5 = *(uint *)(in_ECX + 0x30);
    *(uint *)(in_ECX + 0x30) = uVar5 + param_2;
    *(uint *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + (uint)CARRY4(uVar5,param_2);
    *(uint *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + param_2;
    *(uint *)(in_ECX + 0x88) = *(uint *)(in_ECX + 0x88) & 0xfffffff7;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)(in_ECX + 0x68) + 0x28));
    AK::MemoryMgr::Free(*(long *)(*(int *)(in_ECX + 0x68) + 0x74),param_1);
    iVar4 = *(int *)(in_ECX + 0x68);
    if ((*(char *)(iVar4 + 0x18) != '\0') &&
       (*(undefined1 *)(iVar4 + 0x18) = 0, 0 < *(int *)(iVar4 + 0x14))) {
      SetEvent(*(HANDLE *)(iVar4 + 0xc));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)(in_ECX + 0x68) + 0x28));
    *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) | 8;
  }
  *(uint *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + param_2;
  if (param_3 == '\0') {
    *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) | 2;
    (**(code **)(*(int *)(in_ECX + -8) + 0x1c))();
  }
  else {
    FUN_009dc6e0(0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x3c));
  if (*(HANDLE *)(in_ECX + 0x78) != (HANDLE)0x0) {
    SetEvent(*(HANDLE *)(in_ECX + 0x78));
  }
  return;
}



// ===== 009e25a0 FUN_009e25a0

undefined4 FUN_009e25a0(int *param_1)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x14))();
  in_ECX[7] = *param_1;
  in_ECX[8] = param_1[1];
  in_ECX[9] = param_1[2];
  in_ECX[10] = param_1[3];
  in_ECX[0xb] = param_1[4];
  in_ECX[0xc] = param_1[5];
  in_ECX[0xd] = param_1[6];
  in_ECX[0xe] = param_1[7];
  (**(code **)(*in_ECX + 0x18))();
  return 1;
}



// ===== 009e2b80 FUN_009e2b80

void FUN_009e2b80(int *param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    (**(code **)(*param_1 + 4))(*(int *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  if (*(int *)(in_ECX + 0xe0) != 0) {
    (**(code **)(*param_1 + 4))(*(int *)(in_ECX + 0xe0));
    *(undefined4 *)(in_ECX + 0xe0) = 0;
  }
  return;
}



// ===== 00a0a500 FUN_00a0a500

undefined4 FUN_00a0a500(undefined4 *param_1,char param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  float *pfVar16;
  float *pfVar17;
  int in_ECX;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  float *pfVar22;
  float *pfVar23;
  uint uVar24;
  uint uVar25;
  int *piVar26;
  uint uVar27;
  undefined4 *puVar28;
  uint uVar29;
  float10 fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  uint uStack_74;
  float *local_70;
  float *local_6c;
  float *local_68;
  float *local_64;
  float *local_60;
  uint *local_5c;
  int local_54;
  int iStack_50;
  int iStack_4c;
  undefined4 local_44;
  
  puVar28 = (undefined4 *)*param_1;
  local_60 = (float *)*puVar28;
  local_70 = (float *)puVar28[1];
  local_64 = (float *)puVar28[2];
  iVar20 = puVar28[3];
  local_68 = (float *)puVar28[4];
  local_6c = (float *)puVar28[5];
  pfVar3 = *(float **)(in_ECX + 0x144);
  pfVar4 = *(float **)(in_ECX + 0x148);
  uVar25 = *(int *)(in_ECX + 0xc) << 2;
  local_5c = (uint *)(in_ECX + 0x5c);
  local_54 = 8;
  do {
    uVar27 = uVar25;
    if (0x3ff < uVar25) {
      uVar27 = 0x400;
    }
    uVar18 = local_5c[-8] - *local_5c;
    if (uVar27 <= uVar18) {
      uVar18 = uVar27;
    }
    uVar13 = 0;
    if (uVar18 != 0) {
      do {
        uVar13 = uVar13 + 0x20;
      } while (uVar13 < uVar18);
// ===== 00a3bbe7 FUN_00a3bbe7

undefined4 FUN_00a3bbe7(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (0x7fffffff < param_2)) {
    return 0x80070057;
  }
  uVar1 = FUN_00a12969();
  return uVar1;
}



// ===== 00a47410 FUN_00a47410

bool FUN_00a47410(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  float *in_ECX;
  byte bVar4;
  byte bVar5;
  
  fVar1 = ABS(in_ECX[1] - param_1[1]);
  fVar2 = ABS(in_ECX[2] - param_1[2]);
  if (param_2 < ABS(*in_ECX - *param_1)) {
    bVar5 = 0;
  }
  else {
    bVar5 = 8;
  }
  if ((NAN(fVar1) || NAN(param_2)) || fVar1 < param_2 == (fVar1 == param_2)) {
    bVar4 = 0;
  }
  else {
    bVar4 = 4;
  }
  if ((NAN(fVar2) || NAN(param_2)) || fVar2 < param_2 == (fVar2 == param_2)) {
    bVar3 = 0;
  }
  else {
    bVar3 = 2;
  }
  return (byte)(bVar3 | bVar4 | bVar5) == 0xe;
}



// ===== 00a47960 FUN_00a47960

void FUN_00a47960(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x38);
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*(undefined4 *)(in_ECX + 0x30),iVar1 * 4,0x15);
  }
  iVar1 = *(int *)(in_ECX + 0x2c);
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*(undefined4 *)(in_ECX + 0x24),iVar1 * 4,0x15);
  }
  iVar1 = *(int *)(in_ECX + 0x20);
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*(undefined4 *)(in_ECX + 0x18),iVar1 * 4,0x15);
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*(undefined4 *)(in_ECX + 0xc),iVar1 * 4,0x15);
  }
  return;
}



// ===== 00a48e90 FUN_00a48e90

void FUN_00a48e90(int param_1,int param_2,int param_3)

{
  float fVar1;
  short sVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar12 = 0;
  if (0 < iVar3) {
    pfVar11 = (float *)(param_3 + 0xc);
    pfVar10 = (float *)(param_2 + 4);
    param_2 = param_3 - param_2;
    do {
      sVar2 = *(short *)(*(int *)(param_1 + 4) + iVar12 * 2);
      if (*(char *)(*(int *)(*(int *)(param_1 + 0xc) + iVar12 * 4) + 4) != '\0') {
        if (sVar2 == -1) {
          pfVar11[-3] = pfVar10[-1];
          *(float *)(param_2 + (int)pfVar10) = *pfVar10;
          pfVar11[-1] = pfVar10[1];
          fVar1 = pfVar10[2];
        }
        else {
          pfVar9 = (float *)(sVar2 * 0x30 + param_3);
          fVar1 = pfVar9[7];
          fVar7 = fVar1 * fVar1;
          fVar8 = pfVar10[1] * pfVar9[6] + pfVar9[4] * pfVar10[-1] + *pfVar10 * pfVar9[5];
          fVar6 = (pfVar10[1] * pfVar9[5] - *pfVar10 * pfVar9[6]) * fVar1 +
                  (fVar7 + -0.5) * pfVar10[-1] + fVar8 * pfVar9[4];
          fVar5 = (pfVar9[6] * pfVar10[-1] - pfVar10[1] * pfVar9[4]) * fVar1 +
                  fVar8 * pfVar9[5] + *pfVar10 * (fVar7 + -0.5);
          fVar4 = (*pfVar10 * pfVar9[4] - pfVar9[5] * pfVar10[-1]) * fVar1 +
                  fVar8 * pfVar9[6] + pfVar10[1] * (fVar7 + -0.5);
          fVar1 = fVar1 * 0.0 + fVar8 * pfVar9[7] + pfVar10[2] * (fVar7 + -0.5);
          pfVar11[-3] = fVar6 + fVar6;
          *(float *)(param_2 + (int)pfVar10) = fVar5 + fVar5;
          pfVar11[-1] = fVar4 + fVar4;
          *pfVar11 = fVar1 + fVar1;
          pfVar11[-3] = *pfVar9 + pfVar11[-3];
          *(float *)(param_2 + (int)pfVar10) = pfVar9[1] + *(float *)(param_2 + (int)pfVar10);
          pfVar11[-1] = pfVar9[2] + pfVar11[-1];
          fVar1 = pfVar9[3] + *pfVar11;
        }
        *pfVar11 = fVar1;
      }
      iVar12 = iVar12 + 1;
      pfVar10 = pfVar10 + 0xc;
      pfVar11 = pfVar11 + 0xc;
    } while (iVar12 < iVar3);
  }
  return;
}



// ===== 00a63370 FUN_00a63370

void FUN_00a63370(void)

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



// ===== 00a74b50 FUN_00a74b50

void FUN_00a74b50(void)

{
  int iVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined2 *in_ECX;
  
  uVar2 = *(undefined1 *)(in_ECX + 5);
  *(undefined1 *)(in_ECX + 5) = *(undefined1 *)((int)in_ECX + 0xb);
  bVar3 = *(byte *)((int)in_ECX + 9);
  *(undefined1 *)((int)in_ECX + 0xb) = uVar2;
  bVar4 = *(byte *)(in_ECX + 4);
  *(byte *)(in_ECX + 4) = bVar3;
  *(byte *)((int)in_ECX + 9) = bVar4;
  iVar1 = (bVar3 - 1) + (uint)bVar4;
  uVar5 = *in_ECX;
  *in_ECX = in_ECX[iVar1];
  in_ECX[iVar1] = uVar5;
  if ((*(byte *)(in_ECX + 4) & *(byte *)((int)in_ECX + 9)) == 2) {
    uVar5 = in_ECX[1];
    in_ECX[1] = in_ECX[2];
    in_ECX[2] = uVar5;
  }
  return;
}



// ===== 00a96c10 FUN_00a96c10

void FUN_00a96c10(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [8];
  
  puVar1 = (undefined4 *)FUN_00bd92a0(local_8);
  local_10 = *puVar1;
  iVar2 = FUN_00bd92a0(local_8);
  local_c = *(undefined4 *)(iVar2 + 4);
  puVar1 = (undefined4 *)FUN_00bd92a0(local_8);
  local_18 = *puVar1;
  iVar2 = FUN_00bd92a0(local_8);
  local_14 = *(undefined4 *)(iVar2 + 4);
  FUN_00a96b80(&local_10,&local_18,param_1);
  return;
}



// ===== 00a990e0 FUN_00a990e0

void FUN_00a990e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [8];
  
  FUN_00bd9080(param_1,"multithreadLock");
  FUN_00bd9080(param_2,"multithreadLock");
  FUN_00bd92a0(local_8);
  FUN_00bd92a0(local_8);
  puVar1 = (undefined4 *)FUN_00bd92a0(local_8);
  local_10 = *puVar1;
  iVar2 = FUN_00bd92a0(local_8);
  local_c = *(undefined4 *)(iVar2 + 4);
  FUN_00a99030(local_8,&local_10,param_3);
  return;
}



// ===== 00a9ff60 FUN_00a9ff60

void FUN_00a9ff60(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  
  iVar5 = 0;
  if (0 < param_1[1]) {
    do {
      iVar4 = *(int *)(*param_1 + 4 + iVar5 * 8);
      while (iVar4 != 0) {
        uVar2 = FUN_00a4c2c0("hkMotion");
        iVar3 = FUN_00a4de70(uVar2);
        if (iVar3 == 0) {
          if (iVar4 != 0) {
            if (*(uint *)(in_ECX + 0x10) == (*(uint *)(in_ECX + 0x14) & 0x3fffffff)) {
              FUN_00a4dc60((int *)(in_ECX + 0xc),8);
            }
            puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10) * 8);
            *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
            iVar4 = *param_1;
            *puVar1 = *(undefined4 *)(iVar4 + iVar5 * 8);
            puVar1[1] = *(undefined4 *)(iVar4 + 4 + iVar5 * 8);
            param_1[1] = param_1[1] + -1;
            iVar4 = param_1[1];
            iVar3 = *param_1;
            *(undefined4 *)(iVar3 + iVar5 * 8) = *(undefined4 *)(iVar3 + iVar4 * 8);
            *(undefined4 *)(iVar3 + 4 + iVar5 * 8) = *(undefined4 *)(iVar3 + 4 + iVar4 * 8);
            goto LAB_00a9ffa9;
          }
          break;
        }
        iVar4 = FUN_00a4c2d0();
      }
      iVar5 = iVar5 + 1;
LAB_00a9ffa9:
    } while (iVar5 < param_1[1]);
  }
  return;
}



// ===== 00aa7b60 FUN_00aa7b60

int * FUN_00aa7b60(int *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int unaff_EBP;
  int iVar4;
  undefined1 local_24;
  undefined3 uStack_23;
  int *local_20;
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  iVar4 = 0;
  if (*(int *)(in_ECX + 0x80) != 0) {
    _local_24 = CONCAT31((int3)((uint)in_ECX >> 8),10);
    local_20 = param_1;
    FUN_00ac8ce0(&local_24);
    return (int *)0x0;
  }
  if ((short)param_1[1] != 0) {
    *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + 1;
  }
  *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
  local_1c = local_10;
  local_18 = 0;
  local_14 = 0x80000004;
  (**(code **)(*param_1 + 0xc))(&local_1c);
  iVar3 = 0;
  param_1[2] = in_ECX;
  if (0 < (int)local_1c) {
    do {
      iVar2 = *(int *)((int)local_20 + iVar4 * 4);
      if (*(ushort *)(iVar2 + 0x1ec) == (*(ushort *)(iVar2 + 0x1ee) & 0x3fff)) {
        FUN_00bd95e0((int *)(iVar2 + 0x1e8),4);
      }
      *(int **)(*(int *)(iVar2 + 0x1e8) + (uint)*(ushort *)(iVar2 + 0x1ec) * 4) = param_1;
      *(short *)(iVar2 + 0x1ec) = *(short *)(iVar2 + 0x1ec) + 1;
      iVar2 = *(int *)((int)local_20 + iVar4 * 4);
      if (*(short *)(*(int *)(iVar2 + 0x90) + 0x20) != -1) {
        if (iVar3 == 0) {
          FUN_00ad14f0(param_1);
          iVar3 = iVar2;
        }
        else if (*(int *)(iVar3 + 0x90) != *(int *)(iVar2 + 0x90)) {
          FUN_00acf090(unaff_EBP,iVar3,iVar2);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)local_1c);
    in_ECX = unaff_EBP;
    if (iVar3 != 0) goto LAB_00aa7c77;
  }
  FUN_00ad14f0(param_1);
LAB_00aa7c77:
  piVar1 = (int *)(in_ECX + 0x80);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(in_ECX + 0x7c) != 0)) && (*(char *)(in_ECX + 0x88) == '\0')) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    FUN_00ac9240();
  }
  FUN_00acc500(in_ECX,param_1);
  iVar4 = local_18;
  if (-1 < local_18) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(local_20,iVar4 * 4,0x15);
  }
  return param_1;
}



// ===== 00ab1520 FUN_00ab1520

void FUN_00ab1520(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00ab5d50 FUN_00ab5d50

int FUN_00ab5d50(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return iVar1 * 0x50 + *in_ECX;
}



// ===== 00ab77a0 FUN_00ab77a0

void FUN_00ab77a0(int param_1)

{
  int in_ECX;
  
  if (param_1 != 0) {
    FUN_00ac1810();
    if (*(uint *)(in_ECX + 0xc) == (*(uint *)(in_ECX + 0x10) & 0x3fffffff)) {
      FUN_00a4dc60((int *)(in_ECX + 8),4);
    }
    *(int *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0xc) * 4) = param_1;
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  }
  return;
}



// ===== 00ac3eb0 FUN_00ac3eb0

void FUN_00ac3eb0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(in_ECX + 100) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(in_ECX + 100) + iVar1 * 4) + 0xc))();
    }
  }
  FUN_00ac3d80();
  return;
}



// ===== 00acc690 FUN_00acc690

void FUN_00acc690(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x110);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x10c) + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x10c) + iVar1 * 4) + 4))(param_2);
    }
  }
  FUN_00acc470();
  return;
}



// ===== 00ada5b0 FUN_00ada5b0

void FUN_00ada5b0(int param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(byte *)(param_1 + 0x27) = *(byte *)(param_1 + 0x27) & 0xfc;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  FUN_00ad1030();
  FUN_00acf250(param_1,*(undefined4 *)(param_1 + 0x18),param_2,&local_c);
  return;
}



// ===== 00ae0440 FUN_00ae0440

undefined4 FUN_00ae0440(byte param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00a4dc60((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0x11;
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
  puVar3[1] = param_3;
  puVar3[2] = 0;
  puVar3[3] = 0;
  iVar1 = *(int *)(in_ECX + 4);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return uVar2;
}



// ===== 00aeec00 FUN_00aeec00

void FUN_00aeec00(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *in_ECX;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  float *pfVar15;
  float *local_78;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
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
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  *in_ECX = param_3;
  local_20 = 1.0 / *(float *)(param_1 + 0x1c);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0x10;
  local_48 = 0;
  local_44 = 0;
  puVar14 = in_ECX + 0x10;
  in_ECX[4] = local_20;
  uVar5 = *param_2;
  local_24 = 0;
  puVar9 = (undefined4 *)param_2[1];
  local_28 = 0;
  local_2c = 0;
  in_ECX[0xc] = 0;
  local_30 = 0;
  local_20 = local_20 * 16777216.0;
  local_78 = (float *)0x0;
  if (0 < (int)(uVar5 & 0xfffffffc)) {
    iVar10 = ((uVar5 & 0xfffffffc) - 1 >> 2) + 1;
    local_78 = (float *)(iVar10 * 4);
    puVar6 = in_ECX + 0x16;
    puVar7 = puVar9 + 9;
    puVar8 = puVar9;
    puVar13 = puVar14;
    do {
      uVar1 = puVar7[-5];
      puVar14 = puVar13 + 0x10;
      uVar2 = puVar7[-1];
      puVar9 = puVar8 + 0x10;
      uVar3 = puVar7[3];
      *puVar13 = *puVar8;
      puVar6[-5] = uVar1;
      puVar6[-4] = uVar2;
      puVar6[-3] = uVar3;
      uVar1 = puVar7[-4];
      uVar2 = *puVar7;
      uVar3 = puVar7[4];
// ===== 00b3dfe0 FUN_00b3dfe0

void FUN_00b3dfe0(int param_1,int param_2,uint param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  float10 fVar10;
  uint local_38;
  
  uVar8 = 0;
  if (3 < (int)param_3) {
    iVar9 = (param_3 - 4 >> 2) + 1;
    pfVar7 = (float *)(param_2 + 8);
    uVar8 = iVar9 * 4;
    pfVar6 = (float *)(param_1 + 0x28);
    do {
      fVar2 = 1.0 / pfVar7[-2];
      pfVar6[-10] = pfVar6[-10] * fVar2;
      pfVar6[-9] = pfVar6[-9] * fVar2;
      pfVar6[-8] = pfVar6[-8] * fVar2;
      pfVar6[-7] = pfVar6[-7] * fVar2;
      pfVar6[-2] = pfVar6[-2] * fVar2;
      pfVar6[-1] = pfVar6[-1] * fVar2;
      *pfVar6 = *pfVar6 * fVar2;
      pfVar6[1] = fVar2 * pfVar6[1];
      fVar2 = 1.0 / pfVar7[-1];
      pfVar6[2] = pfVar6[2] * fVar2;
      pfVar6[3] = pfVar6[3] * fVar2;
      pfVar6[4] = pfVar6[4] * fVar2;
      pfVar6[5] = pfVar6[5] * fVar2;
      pfVar6[10] = pfVar6[10] * fVar2;
      pfVar6[0xb] = pfVar6[0xb] * fVar2;
      pfVar6[0xc] = pfVar6[0xc] * fVar2;
      pfVar6[0xd] = fVar2 * pfVar6[0xd];
      fVar2 = 1.0 / *pfVar7;
      pfVar6[0xe] = pfVar6[0xe] * fVar2;
      pfVar6[0xf] = pfVar6[0xf] * fVar2;
      pfVar6[0x10] = pfVar6[0x10] * fVar2;
      pfVar6[0x11] = pfVar6[0x11] * fVar2;
      pfVar6[0x16] = pfVar6[0x16] * fVar2;
      pfVar6[0x17] = pfVar6[0x17] * fVar2;
      pfVar6[0x18] = pfVar6[0x18] * fVar2;
      pfVar6[0x19] = fVar2 * pfVar6[0x19];
      pfVar1 = pfVar7 + 1;
      pfVar7 = pfVar7 + 4;
      fVar2 = 1.0 / *pfVar1;
      iVar9 = iVar9 + -1;
      pfVar6[0x1a] = pfVar6[0x1a] * fVar2;
      pfVar6[0x1b] = pfVar6[0x1b] * fVar2;
      pfVar6[0x1c] = pfVar6[0x1c] * fVar2;
      pfVar6[0x1d] = pfVar6[0x1d] * fVar2;
      pfVar6[0x22] = pfVar6[0x22] * fVar2;
      pfVar6[0x23] = pfVar6[0x23] * fVar2;
      pfVar6[0x24] = pfVar6[0x24] * fVar2;
      pfVar6[0x25] = fVar2 * pfVar6[0x25];
      pfVar6 = pfVar6 + 0x30;
    } while (iVar9 != 0);
  }
  if (uVar8 < param_3) {
    pfVar7 = (float *)(uVar8 * 0x30 + 0x28 + param_1);
    do {
      iVar9 = uVar8 * 4;
      uVar8 = uVar8 + 1;
      fVar2 = 1.0 / *(float *)(param_2 + iVar9);
      pfVar7[-10] = pfVar7[-10] * fVar2;
      pfVar7[-9] = pfVar7[-9] * fVar2;
      pfVar7[-8] = pfVar7[-8] * fVar2;
      pfVar7[-7] = pfVar7[-7] * fVar2;
      pfVar7[-2] = pfVar7[-2] * fVar2;
      pfVar7[-1] = pfVar7[-1] * fVar2;
      *pfVar7 = *pfVar7 * fVar2;
      pfVar7[1] = fVar2 * pfVar7[1];
      pfVar7 = pfVar7 + 0xc;
// ===== 00b59ec0 FUN_00b59ec0

void FUN_00b59ec0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x84);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    (**(code **)(**(int **)(*(int *)(in_ECX + 0x80) + iVar1 * 4) + 8))(param_1);
  }
  return;
}



// ===== 00b71380 FUN_00b71380

void FUN_00b71380(float *param_1,float *param_2,float param_3,undefined4 param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  float local_70;
  float local_68;
  float local_60 [4];
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float local_2c;
  float local_28;
  float fStack_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = -param_1[3];
  local_20 = *param_2 + fVar1 * *param_1;
  local_1c = param_1[1] * fVar1 + param_2[1];
  local_18 = param_1[2] * fVar1 + param_2[2];
  local_14 = fVar1 * param_1[3] + param_2[3];
  local_30 = ABS(*param_1);
  local_2c = ABS(param_1[1]);
  local_28 = ABS(param_1[2]);
  if (local_2c <= local_30) {
    if (local_28 <= local_30) {
      iVar3 = 0;
    }
    else {
      iVar3 = 2;
    }
  }
  else if (local_28 <= local_2c) {
    iVar3 = 1;
  }
  else {
    iVar3 = 2;
  }
  local_60[2] = 0.0;
  local_60[1] = 0.0;
  local_60[0] = 0.0;
  local_60[(iVar3 + 1U) % 3] = 1.0;
  fVar1 = local_60[0] * param_1[2] - local_60[2] * *param_1;
  fVar2 = local_60[1] * *param_1 - param_1[1] * local_60[0];
  local_60[0] = param_1[1] * local_60[2] - local_60[1] * param_1[2];
  if (fVar1 * fVar1 + local_60[0] * local_60[0] + fVar2 * fVar2 == 0.0) {
    local_70 = 0.0;
  }
  else {
    fVar6 = (float10)_CIsqrt();
    local_70 = 1.0 / (float)fVar6;
  }
  local_60[0] = param_3 * local_70 * local_60[0];
  local_60[1] = local_70 * fVar1 * param_3;
  local_60[2] = local_70 * fVar2 * param_3;
  local_60[3] = local_70 * 0.0 * param_3;
  local_30 = local_60[1] * param_1[2] - local_60[2] * param_1[1];
  local_2c = *param_1 * local_60[2] - local_60[0] * param_1[2];
  local_28 = local_60[0] * param_1[1] - *param_1 * local_60[1];
  if (local_28 * local_28 + local_30 * local_30 + local_2c * local_2c == 0.0) {
    local_68 = 0.0;
  }
  else {
    fVar6 = (float10)_CIsqrt();
    local_68 = 1.0 / (float)fVar6;
  }
// ===== 00b7478e FUN_00b7478e

int FUN_00b7478e(void)

{
  ushort uVar1;
  ushort *in_EAX;
  ushort *in_ECX;
  bool bVar2;
  
  if (in_EAX == (ushort *)0x0) {
    if (in_ECX != (ushort *)0x0) {
      return -1;
    }
  }
  else {
    if (in_ECX == (ushort *)0x0) {
      return 1;
    }
    do {
      uVar1 = *in_EAX;
      bVar2 = uVar1 < *in_ECX;
      if (uVar1 != *in_ECX) {
LAB_00b747c9:
        return (1 - (uint)bVar2) - (uint)(bVar2 != 0);
      }
      if (uVar1 == 0) {
        return 0;
      }
      uVar1 = in_EAX[1];
      bVar2 = uVar1 < in_ECX[1];
      if (uVar1 != in_ECX[1]) goto LAB_00b747c9;
      in_EAX = in_EAX + 2;
      in_ECX = in_ECX + 2;
    } while (uVar1 != 0);
  }
  return 0;
}



// ===== 00b77511 FUN_00b77511

int FUN_00b77511(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 1) {
      iVar1 = FUN_00b9459a(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// ===== 00b77dea FUN_00b77dea

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b77dea(void)

{
  if ((_DAT_0198774c & 1) == 0) {
    _DAT_0198774c = _DAT_0198774c | 1;
    FUN_00b85c4f(&DAT_01987738);
    FUN_0098982e(&LAB_00f01384);
  }
  _DAT_0198773c = 0;
  _DAT_01987738 = 5;
  return &DAT_01987738;
}



// ===== 00b78df5 FUN_00b78df5

void FUN_00b78df5(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ff0f14;
  FUN_00427720(in_ECX[4]);
  if (in_ECX[2] != 0) {
    FUN_00ba4908(in_ECX[2]);
    in_ECX[2] = 0;
  }
  in_ECX[5] = &PTR_LAB_00ff0d38;
  FUN_00b768b6();
  return;
}



// ===== 00b79b38 FUN_00b79b38

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b79b38(void)

{
  if ((_DAT_01987bcc & 1) == 0) {
    _DAT_01987bcc = _DAT_01987bcc | 1;
    FUN_00b85c71(&DAT_01987bb8,2);
    FUN_0098982e(&LAB_00f01455);
  }
  return &DAT_01987bb8;
}



// ===== 00b79b65 FUN_00b79b65

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b79b65(void)

{
  if ((_DAT_01987be4 & 1) == 0) {
    _DAT_01987be4 = _DAT_01987be4 | 1;
    FUN_00b85c85(&DAT_01987bd0,0xc1400000);
    FUN_0098982e(&LAB_00f0144a);
  }
  return &DAT_01987bd0;
}



// ===== 00b7dd93 FUN_00b7dd93

void FUN_00b7dd93(undefined4 *param_1)

{
  *param_1 = 0;
  thunk_FUN_00b9a5ee(param_1 + 1);
  param_1[0x10] = 0xffffffff;
  param_1[0x13] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0xe] = 1;
  return;
}



// ===== 00b803aa FUN_00b803aa

undefined4 FUN_00b803aa(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [24];
  undefined4 local_8;
  
  FUN_00b7fee0(param_2);
  FUN_00b7adf4(param_1,local_20);
  return local_8;
}



// ===== 00b81879 FUN_00b81879

void FUN_00b81879(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_1c [24];
  
  FUN_00b817ae(param_1,param_2);
  FUN_00b7fdd0(param_2);
  FUN_00b7bdd2(param_1,local_1c);
  return;
}



// ===== 00b81c95 FUN_00b81c95

undefined4 FUN_00b81c95(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    uVar2 = 0x80070057;
  }
  else {
    iVar1 = FUN_00b80311(param_1,DAT_019886ac);
    if (iVar1 == 0) {
      uVar2 = 0x80300016;
    }
    else {
      FUN_00b8cc40(param_2,param_3);
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ===== 00b83085 FUN_00b83085

undefined4 FUN_00b83085(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00b828a2(param_1,param_1,param_2,param_3,param_4);
  }
  return uVar1;
}



// ===== 00b837e0 FUN_00b837e0

bool FUN_00b837e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00b7f3dc(param_1);
  if (iVar1 != 0) {
    FUN_00b82328(param_2);
  }
  return iVar1 != 0;
}



// ===== 00b85c71 FUN_00b85c71

void FUN_00b85c71(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 3;
  param_1[1] = param_2;
  return;
}



// ===== 00b85e58 FUN_00b85e58

void FUN_00b85e58(undefined4 *param_1,undefined4 *param_2)

{
  FUN_00b85cb4(param_1);
  *param_1 = 8;
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  param_1[4] = param_2[3];
  return;
}



// ===== 00b866d2 FUN_00b866d2

undefined4 FUN_00b866d2(int *param_1,short *param_2,short *param_3,short *param_4)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  undefined4 uVar4;
  wchar_t *pwVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  psVar3 = param_2;
  do {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  psVar2 = param_3;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  iVar6 = ((int)psVar2 - (int)(param_3 + 1) >> 1) + 3 + ((int)psVar3 - (int)(param_2 + 1) >> 1);
  if (param_4 != (short *)0x0) {
    psVar3 = param_4;
    do {
      sVar1 = *psVar3;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    iVar6 = iVar6 + 1 + ((int)psVar3 - (int)(param_4 + 1) >> 1);
  }
  psVar3 = (short *)FUN_00427700(iVar6 * 2 + 2);
  *param_1 = (int)psVar3;
  if (psVar3 == (short *)0x0) {
    uVar4 = 0x8007000e;
  }
  else {
    do {
      sVar1 = *param_2;
      *psVar3 = sVar1;
      param_2 = param_2 + 1;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    puVar9 = (undefined4 *)(*param_1 + -2);
    do {
      puVar8 = puVar9;
      puVar9 = (undefined4 *)((int)puVar8 + 2);
    } while (*(short *)((int)puVar8 + 2) != 0);
    *(undefined4 *)((int)puVar8 + 2) = 0x2f003a;
    *(undefined4 *)((int)puVar8 + 6) = 0x2f;
    psVar3 = param_3;
    do {
      sVar1 = *psVar3;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    puVar9 = (undefined4 *)(*param_1 + -2);
    do {
      psVar2 = (short *)((int)puVar9 + 2);
      puVar9 = (undefined4 *)((int)puVar9 + 2);
    } while (*psVar2 != 0);
    psVar2 = param_3;
    for (uVar7 = (uint)((int)psVar3 - (int)param_3) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar9 = *(undefined4 *)psVar2;
      psVar2 = psVar2 + 2;
      puVar9 = puVar9 + 1;
    }
    for (uVar7 = (int)psVar3 - (int)param_3 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(char *)puVar9 = (char)*psVar2;
      psVar2 = (short *)((int)psVar2 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    if (param_4 != (short *)0x0) {
      pwVar5 = wcschr((wchar_t *)*param_1,L'#');
      if (pwVar5 == (wchar_t *)0x0) {
        puVar9 = (undefined4 *)(*param_1 + -2);
        do {
          psVar3 = (short *)((int)puVar9 + 2);
          puVar9 = (undefined4 *)((int)puVar9 + 2);
// ===== 00b88895 FUN_00b88895

void FUN_00b88895(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7f8);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b8f2e7 FUN_00b8f2e7

float10 FUN_00b8f2e7(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (*param_2 * (*param_3 - *param_1) + param_2[1] * (param_3[1] - param_1[1])) /
          (*param_2 * *param_2 + param_2[1] * param_2[1]);
  fVar2 = *param_3 - (*param_1 + *param_2 * fVar1);
  fVar1 = param_3[1] - (param_2[1] * fVar1 + param_1[1]);
  return (float10)(fVar1 * fVar1 + fVar2 * fVar2);
}



// ===== 00b91928 FUN_00b91928

int FUN_00b91928(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 *puVar3;
  undefined1 local_30 [16];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    iVar2 = FUN_00b8da1b();
    if (iVar2 < 0) {
      return iVar2;
    }
    if (in_ECX[0x23] == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x10);
      uVar1 = *puVar3;
      *(undefined4 *)(param_1 + 8) = 1;
      FUN_00b81f05(*in_ECX,puVar3,local_30);
      FUN_00b88dfc(*in_ECX,&local_c,&local_10);
      FUN_00ba5f43(0xff888888,&local_8);
      FUN_00ba5f16(uVar1,local_8);
      local_20 = 0;
      local_1c = 0;
      local_18 = local_c;
      local_14 = local_10;
      FUN_00ba48af(uVar1,&local_20);
      FUN_00ba4908(local_8);
    }
    else {
      if (in_ECX[0x1e] != 1) {
        iVar2 = FUN_00b9189f(*in_ECX,param_1);
        return iVar2;
      }
      puVar3 = *(undefined4 **)(param_1 + 0x10);
      uVar1 = *puVar3;
      *(undefined4 *)(param_1 + 8) = 1;
      FUN_00b81f05(*in_ECX,puVar3,local_30);
      iVar2 = FUN_00b8db80(*in_ECX);
      if ((-1 < iVar2) && (in_ECX[0x22] != 0)) {
        FUN_00ba4d24(uVar1,in_ECX[0x22],in_ECX[0x21] | 10,in_ECX + 0x26);
        FUN_00ba48af(uVar1,in_ECX + 4);
      }
    }
    FUN_00b81f31(*in_ECX,puVar3,local_30);
    return 0;
  }
  if (iVar2 != 0x10) {
    if (iVar2 != 0x28) {
      if (iVar2 != 0x29) {
        return 0;
      }
      iVar2 = FUN_00b8da1b();
      if (iVar2 < 0) {
        return iVar2;
      }
      return 0;
    }
    if ((**(byte **)(param_1 + 0x10) & 1) == 0) {
      return 0;
    }
    if (in_ECX[0x1e] != 1) {
      return 0;
    }
    FUN_00b8d1eb();
  }
  *(undefined1 *)(in_ECX + 3) = 1;
  return 0;
}


// ===== 00b91c24 FUN_00b91c24

void FUN_00b91c24(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined4 *)(*in_ECX + param_1 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



// ===== 00b94ef2 FUN_00b94ef2

uint FUN_00b94ef2(undefined4 param_1,wchar_t *param_2)

{
  long lVar1;
  uint uVar2;
  double dVar3;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  long local_8;
  
  lVar1 = wcstol(param_2,&param_2,10);
  if (lVar1 < 1) {
    uVar2 = 0;
  }
  else {
    do {
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      dVar3 = wcstod(param_2,&param_2);
      local_20 = (float)dVar3;
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      dVar3 = wcstod(param_2,&param_2);
      local_1c = (float)dVar3;
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      dVar3 = wcstod(param_2,&param_2);
      local_18 = (float)dVar3;
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      dVar3 = wcstod(param_2,&param_2);
      local_14 = (float)dVar3;
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      dVar3 = wcstod(param_2,&param_2);
      local_10 = (float)dVar3;
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      dVar3 = wcstod(param_2,&param_2);
      local_c = (float)dVar3;
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      local_8 = wcstol(param_2,&param_2,10);
      if (*param_2 == L',') {
        param_2 = param_2 + 1;
      }
      FUN_00b94bee(&local_20);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
    uVar2 = -(uint)(*param_2 != L'\0') & 0x80300003;
  }
  return uVar2;
}



// ===== 00b950cf FUN_00b950cf

undefined4 FUN_00b950cf(int param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  if (param_3 < 8) {
    uVar3 = 0x80300003;
  }
  else {
    iVar4 = *(int *)(param_1 + 0xc);
    uVar5 = *param_2;
    uVar1 = param_2[1];
    *(uint *)(iVar4 + 200) = *(uint *)(iVar4 + 200) | 4;
    *(uint *)(iVar4 + 0xbc) =
         uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18;
    *(uint *)(iVar4 + 0xc0) =
         uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
    if (param_3 - 8 < 4) {
      uVar3 = 0x80300003;
    }
    else {
      uVar5 = param_2[2];
      uVar5 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18;
      param_2 = param_2 + 3;
      if (param_3 - 8 < uVar5 * 0x18 + 4) {
        uVar3 = 0x80300003;
      }
      else {
        iVar4 = FUN_00b8f0ca(uVar5);
        if (iVar4 == 0) {
          uVar3 = 0x8007000e;
        }
        else {
          if (0 < (int)uVar5) {
            do {
              uVar1 = *param_2;
              local_8 = 0;
              local_20 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 |
                         uVar1 << 0x18;
              uVar1 = param_2[1];
              uVar2 = param_2[2];
              local_1c = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 |
                         uVar1 << 0x18;
              local_18 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                         uVar2 << 0x18;
              uVar1 = param_2[3];
              uVar2 = param_2[4];
              local_14 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 |
                         uVar1 << 0x18;
              uVar1 = param_2[5];
              local_10 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                         uVar2 << 0x18;
              local_c = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 |
                        uVar1 << 0x18;
              param_2 = param_2 + 6;
              FUN_00b94bee(&local_20);
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
          }
          uVar3 = 0;
        }
      }
    }
  }
  return uVar3;
}


// ===== 00b9629e FUN_00b9629e

int FUN_00b9629e(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  int iVar7;
  byte *pbVar8;
  bool bVar9;
  undefined4 uStack_10;
  int iStack_c;
  int local_8;
  
  iVar7 = 0;
  local_8 = 0;
  switch(*(undefined4 *)(param_1 + 4)) {
  case 0x7dc:
    piVar6 = *(int **)(param_1 + 0x10);
    if (*piVar6 == 0) {
      *(undefined4 *)(param_1 + 8) = 1;
      piVar6[1] = *(int *)(in_ECX + 0x14);
      return 0;
    }
    if (*piVar6 != 2) {
      return 0;
    }
    *(undefined4 *)(param_1 + 8) = 1;
    iVar5 = *(int *)(in_ECX + 0x2c);
    if (0 < iVar5) {
      pbVar8 = *(byte **)(in_ECX + 0x28);
      do {
        if ((*pbVar8 & 2) != 0) {
          iVar7 = iVar7 + 1;
        }
        pbVar8 = pbVar8 + 4;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    piVar6[1] = iVar7;
    return 0;
  case 0x7dd:
    piVar6 = *(int **)(param_1 + 0x10);
    if (((0 < piVar6[1]) && (iVar7 = *piVar6, -1 < iVar7)) && (iVar7 <= *(int *)(in_ECX + 0x14))) {
      iVar7 = FUN_00b96062(iVar7,piVar6[1]);
      if (iVar7 != 0) {
        iStack_c = in_ECX + 0x1c;
        iVar3 = FUN_00b96062(*piVar6,piVar6[1]);
        iVar7 = piVar6[1];
        iVar5 = *piVar6;
        if (iVar3 != 0) {
          uStack_10 = 0;
          iVar7 = FUN_00b94d1c(&uStack_10,iVar5,iVar7);
          if (iVar7 != 0) {
            uStack_10 = 0;
            iVar7 = FUN_00b94ca1(&uStack_10,*piVar6,piVar6[1]);
            if (iVar7 == 0) {
              FUN_00b91b34(*piVar6,piVar6[1]);
              FUN_00b91b34(*piVar6,piVar6[1]);
              func_0x00b8f1ae(*piVar6,piVar6[1]);
              return -0x7ff8fff2;
            }
            return local_8;
          }
          FUN_00b91b34(*piVar6,piVar6[1]);
          iVar7 = piVar6[1];
          iVar5 = *piVar6;
        }
        FUN_00b91b34(iVar5,iVar7);
      }
      return -0x7ff8fff2;
    }
    break;
  case 0x7de:
    piVar6 = *(int **)(param_1 + 0x10);
    iVar7 = piVar6[1];
// ===== 00b98ff6 FUN_00b98ff6

void FUN_00b98ff6(void)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  iVar1 = FUN_00b79b38();
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(iVar1 + 4);
  iVar1 = FUN_00b79b65();
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(iVar1 + 4);
  return;
}



// ===== 00b996a3 FUN_00b996a3

void FUN_00b996a3(uint param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int in_ECX;
  uint uVar3;
  
  iVar1 = *(int *)(in_ECX + 0x21c) + -1;
  *(int *)(in_ECX + 0x224) = iVar1;
  if ((int)param_1 <= iVar1) {
    do {
      puVar2 = (undefined2 *)
               ((param_1 & 0x1ff) * 0xc + *(int *)(in_ECX + ((int)param_1 >> 9 & 0x7fU) * 4));
      uVar3 = param_1 + 1;
      puVar2[1] = 0;
      *(uint *)(puVar2 + 4) = param_1 - 1;
      *(uint *)(puVar2 + 2) = uVar3;
      *puVar2 = 1;
      param_1 = uVar3;
    } while ((int)uVar3 <= *(int *)(in_ECX + 0x224));
  }
  *(undefined4 *)
   (*(int *)(in_ECX + ((int)*(uint *)(in_ECX + 0x224) >> 9 & 0x7fU) * 4) + 4 +
   (*(uint *)(in_ECX + 0x224) & 0x1ff) * 0xc) = 0xffffffff;
  return;
}



// ===== 00b99af3 FUN_00b99af3

undefined4 FUN_00b99af3(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (*in_ECX == in_ECX[1]) {
    iVar1 = in_ECX[1] + 0x32;
    iVar2 = FUN_00427740(in_ECX[2],iVar1 * 4);
    if (iVar2 == 0) {
      return 0x8007000e;
    }
    memset((void *)(iVar2 + in_ECX[1] * 4),0,200);
    in_ECX[2] = iVar2;
    in_ECX[1] = iVar1;
  }
  *(undefined4 *)(in_ECX[2] + *in_ECX * 4) = param_1;
  *in_ECX = *in_ECX + 1;
  return 0;
}



// ===== 00b99efe FUN_00b99efe

void FUN_00b99efe(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  FUN_00b99c19(param_2);
  return;
}



// ===== 00b9c7ee FUN_00b9c7ee

void FUN_00b9c7ee(void)

{
  int iVar1;
  int in_ECX;
  bool bVar2;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  if ((*(byte *)(in_ECX + 0x28) & 2) == 0) {
    if (*(int *)(in_ECX + 0x38) != 0) {
      FUN_00b9b398(*(int *)(in_ECX + 0x38),0 < *(int *)(in_ECX + 0x68));
    }
    if (*(int *)(in_ECX + 0x3c) == 0) {
      return;
    }
    iVar1 = FUN_00b9c64e(*(undefined4 *)(in_ECX + 0x20),local_c,local_8);
    bVar2 = iVar1 == 0;
    iVar1 = *(int *)(in_ECX + 0x3c);
  }
  else {
    if (*(int *)(in_ECX + 0x30) != 0) {
      FUN_00b9b398(*(int *)(in_ECX + 0x30),0 < *(int *)(in_ECX + 0x84));
    }
    iVar1 = *(int *)(in_ECX + 0x34);
    if (iVar1 == 0) {
      return;
    }
    bVar2 = *(int *)(in_ECX + 0x84) < *(int *)(in_ECX + 0xac) - *(int *)(in_ECX + 0x8c);
  }
  FUN_00b9b398(iVar1,bVar2);
  return;
}



// ===== 00b9d98a FUN_00b9d98a

void FUN_00b9d98a(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_00b9baa2();
  FUN_00b9bac9();
  FUN_00427720(*(undefined4 *)(in_ECX + 0x78));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x74));
  FUN_00427720(*(undefined4 *)(in_ECX + 0xb0));
  FUN_00427720(*(undefined4 *)(in_ECX + 0xa8));
  if (*(int *)(in_ECX + 0x80) != 0) {
    FUN_00ba4908(*(int *)(in_ECX + 0x80));
  }
  iVar1 = *(int *)(in_ECX + 0xc0);
  if (iVar1 != 0) {
    FUN_00b9b743();
    FUN_00427720(iVar1);
  }
  if (*(int *)(in_ECX + 0xe8) != 0) {
    FUN_00ba4908(*(int *)(in_ECX + 0xe8));
  }
  if (*(int *)(in_ECX + 0xec) != 0) {
    FUN_00ba4908(*(int *)(in_ECX + 0xec));
  }
  FUN_00427720(*(undefined4 *)(in_ECX + 0x108));
  FUN_00b9c3c2();
  FUN_00b9c3a6();
  FUN_00b73c80();
  FUN_00b9b743();
  return;
}



// ===== 00b9fd35 FUN_00b9fd35

void FUN_00b9fd35(void)

{
  int in_ECX;
  
  if ((*(LONG *)(in_ECX + 0x18) == 0) && (*(int *)(in_ECX + 0x1c) == 0)) {
    FUN_00ba0d5c(*(undefined4 *)(in_ECX + 8));
  }
  InterlockedIncrement((LONG *)(in_ECX + 0x18));
  return;
}



// ===== 00ba3379 FUN_00ba3379

undefined4 FUN_00ba3379(void)

{
  int iVar1;
  void *_Dst;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8) << 4;
  if (*(int *)(in_ECX + 0x10) == 0) {
    iVar1 = FUN_00427740(*(undefined4 *)(in_ECX + 4),iVar1);
    if (iVar1 != 0) {
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) << 1;
      *(int *)(in_ECX + 4) = iVar1;
      return 0;
    }
  }
  else {
    _Dst = (void *)FUN_00427700(iVar1);
    if (_Dst != (void *)0x0) {
      memcpy(_Dst,*(void **)(in_ECX + 4),*(int *)(in_ECX + 8) << 3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) << 1;
      FUN_00b75333(*(undefined4 *)(in_ECX + 4));
      *(undefined4 *)(in_ECX + 0x10) = 0;
      *(void **)(in_ECX + 4) = _Dst;
      return 0;
    }
  }
  return 0x8007000e;
}



// ===== 00ba8c88 FUN_00ba8c88

void FUN_00ba8c88(void)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  for (iVar1 = DAT_01988bd8; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
    FUN_00ba88d1();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  return;
}



// ===== 00bab44b FUN_00bab44b

undefined4 FUN_00bab44b(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 != *(int **)(in_ECX + 0xc)) {
    (**(code **)(*param_1 + 4))(param_1);
    FUN_00bab019();
    *(int **)(in_ECX + 0xc) = param_1;
  }
  piVar1 = *(int **)(in_ECX + 0xc);
  puVar3 = (undefined4 *)(in_ECX + 0x10);
  for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  (**(code **)(*piVar1 + 0x1c))(piVar1,in_ECX + 200);
  return 0;
}



// ===== 00bab6ed FUN_00bab6ed

undefined4 * FUN_00bab6ed(wchar_t *param_1,uint param_2)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  for (puVar2 = *(undefined4 **)(in_ECX + 4 + (param_2 % 0x11) * 4); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[0xf]) {
    if ((puVar2[1] == param_2) && ((wchar_t *)*puVar2 != (wchar_t *)0x0)) {
      iVar1 = _wcsicmp((wchar_t *)*puVar2,param_1);
      if (iVar1 == 0) break;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  return puVar2;
}



// ===== 00bab8d1 FUN_00bab8d1

void FUN_00bab8d1(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ff36d8;
  memset(in_ECX + 1,0,0x44);
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x16] = 0x200;
  in_ECX[0x18] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x19));
  return;
}



// ===== 00baf1af FUN_00baf1af

void FUN_00baf1af(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  uVar1 = FUN_00bb2326(uVar1,param_2,param_3,param_4,in_ECX + 1);
  *in_ECX = uVar1;
  return;
}



// ===== 00baf99f FUN_00baf99f

undefined4 FUN_00baf99f(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00427700(8);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00baf1f8();
  return uVar2;
}



// ===== 00bb08c4 FUN_00bb08c4

undefined4 FUN_00bb08c4(undefined1 *param_1)

{
  return CONCAT31(CONCAT21(CONCAT11(*param_1,param_1[1]),param_1[2]),param_1[3]);
}



// ===== 00bb61c0 FUN_00bb61c0

int FUN_00bb61c0(int *param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
                undefined4 param_5)

{
  int *piVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  short sVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  ushort *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  int iVar18;
  short *psVar19;
  bool bVar20;
  short local_28;
  uint local_24;
  uint local_20;
  int local_18;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_10 = 0;
  uVar2 = param_3[3];
  uVar3 = param_3[2];
  iVar18 = *param_1;
  pbVar15 = param_3 + 10;
  if (CONCAT11(*param_3,param_3[1]) == -1) {
    while( true ) {
      bVar7 = pbVar15[2];
      bVar6 = pbVar15[1];
      bVar4 = pbVar15[3];
      local_c = 1;
      local_24 = 1;
      local_20 = 1;
      if ((bVar6 & 1) == 0) {
        param_3 = (undefined1 *)(uint)pbVar15[4];
        local_8 = (uint)pbVar15[5];
        pbVar15 = pbVar15 + 6;
      }
      else {
        param_3 = (undefined1 *)(uint)CONCAT11(pbVar15[4],pbVar15[5]);
        local_8 = (uint)CONCAT11(pbVar15[6],pbVar15[7]);
        pbVar15 = pbVar15 + 8;
      }
      if ((bVar6 & 2) != 0) {
        if ((bVar6 & 1) == 0) {
          param_3 = (undefined1 *)(int)(char)param_3;
          local_8 = (uint)(char)local_8;
        }
        else {
          param_3 = (undefined1 *)(int)(short)param_3;
          local_8 = (uint)(short)local_8;
        }
      }
      bVar20 = (bVar6 & 200) != 0;
      if (bVar20) {
        local_c = (int)(short)((ushort)*pbVar15 << 8) | (uint)pbVar15[1];
        pbVar15 = pbVar15 + 2;
      }
      uVar10 = local_c;
      if ((bVar6 & 0xc0) != 0) {
        local_c = (int)(short)((ushort)*pbVar15 << 8) | (uint)pbVar15[1];
        pbVar15 = pbVar15 + 2;
      }
      if ((char)bVar6 < '\0') {
        local_20 = (int)(short)((ushort)*pbVar15 << 8) | (uint)pbVar15[1];
        pbVar16 = pbVar15 + 2;
        pbVar17 = pbVar15 + 3;
// ===== 00bc7a70 FUN_00bc7a70

int FUN_00bc7a70(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = param_1 & 0xfffffff0;
  if (uVar3 == 0) {
    uVar3 = 0x10;
  }
  else if (uVar3 != param_1) {
    uVar3 = uVar3 + 0x10;
  }
  iVar2 = *(int *)(in_ECX + 0x3c);
  uVar1 = iVar2 + uVar3;
  if (uVar1 < *(uint *)(in_ECX + 0x34)) {
    *(uint *)(in_ECX + 0x3c) = uVar1;
    return *(int *)(in_ECX + 0x38) + iVar2;
  }
  iVar2 = FUN_004665d0(uVar3,DAT_01988f6c);
  param_1 = iVar2;
  FUN_00bc7a20(&param_1);
  *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + uVar3;
  return iVar2;
}



// ===== 00bd82a0 FUN_00bd82a0

void FUN_00bd82a0(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_ECX;
  float10 fVar5;
  float local_24;
  
  fVar1 = param_1 * (param_2[2] * param_3[2] + param_2[1] * param_3[1] + *param_2 * *param_3) +
          (1.0 - param_1);
  if (0.99999 < fVar1) {
    *in_ECX = 0.0;
    in_ECX[1] = 0.0;
    in_ECX[2] = 0.0;
    in_ECX[3] = 1.0;
    return;
  }
  if (fVar1 < -0.99999) {
    FUN_00b3d9b0(param_2);
    return;
  }
  fVar5 = (float10)_CIsqrt();
  fVar1 = (float)fVar5;
  fVar2 = (param_1 * 0.5) / fVar1;
  fVar3 = fVar2 * (param_3[2] * param_2[1] - param_2[2] * param_3[1]);
  fVar4 = (param_2[2] * *param_3 - param_3[2] * *param_2) * fVar2;
  fVar2 = fVar2 * (*param_2 * param_3[1] - *param_3 * param_2[1]);
  if (fVar1 * fVar1 + fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3 == 0.0) {
    local_24 = 0.0;
  }
  else {
    fVar5 = (float10)_CIsqrt();
    local_24 = 1.0 / (float)fVar5;
  }
  *in_ECX = local_24 * fVar3;
  in_ECX[1] = local_24 * fVar4;
  in_ECX[2] = local_24 * fVar2;
  in_ECX[3] = local_24 * fVar1;
  return;
}



// ===== 00bd8470 FUN_00bd8470

void FUN_00bd8470(undefined1 *param_1,short *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  LPVOID pvVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float10 fVar11;
  float10 fVar12;
  float *local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined8 local_70;
  float fStack_68;
  float fStack_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float local_4c;
  float local_48;
  float fStack_44;
  float local_40;
  float local_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined1 auStack_20 [28];
  
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar3 = "LtTWOJOINTSOLVER";
    puVar3[3] = "StINIT";
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar7 + 4) = puVar3 + 4;
  }
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar3 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar3 = "StFIXLENGTH";
    uVar4 = rdtsc();
    puVar3[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar7 + 4) = puVar3 + 3;
  }
  iVar8 = (int)*param_2;
  if ((*(byte *)(iVar8 + *(int *)(param_3 + 0x1c)) & 2) == 0) {
    local_8c = (float *)(iVar8 * 0x30 + *(int *)(param_3 + 0x10));
  }
  else {
    local_8c = (float *)FUN_00a43420(iVar8);
  }
  iVar8 = (int)param_2[1];
  if ((*(byte *)(iVar8 + *(int *)(param_3 + 0x1c)) & 2) == 0) {
    pfVar10 = (float *)(iVar8 * 0x30 + *(int *)(param_3 + 0x10));
  }
  else {
    pfVar10 = (float *)FUN_00a43420(iVar8);
  }
  iVar8 = (int)param_2[2];
  if ((*(byte *)(iVar8 + *(int *)(param_3 + 0x1c)) & 2) == 0) {
    pfVar9 = (float *)(iVar8 * 0x30 + *(int *)(param_3 + 0x10));
  }
  else {
    pfVar9 = (float *)FUN_00a43420(iVar8);
  }
  local_60 = *pfVar10 - *local_8c;
// ===== 00bd91d0 FUN_00bd91d0

int FUN_00bd91d0(int param_1)

{
  int *in_ECX;
  
  return param_1 * 0x40 + *in_ECX;
}



// ===== 00bdecc0 FUN_00bdecc0

void FUN_00bdecc0(int param_1,int param_2,float *param_3,float *param_4,float param_5,float *param_6
                 )

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  *param_6 = *param_4;
  param_6[1] = param_4[1];
  param_6[2] = param_4[2];
  param_6[3] = param_4[3];
  fVar1 = *param_3 - *(float *)(param_1 + 0x40);
  fVar2 = param_3[1] - *(float *)(param_1 + 0x44);
  fVar3 = param_3[2] - *(float *)(param_1 + 0x48);
  fVar4 = *param_3 - *(float *)(param_2 + 0x40);
  fVar5 = param_3[1] - *(float *)(param_2 + 0x44);
  fVar6 = param_3[2] - *(float *)(param_2 + 0x48);
  fVar7 = fVar2 * param_4[2] - fVar3 * param_4[1];
  fVar3 = fVar3 * *param_4 - fVar1 * param_4[2];
  fVar1 = fVar1 * param_4[1] - *param_4 * fVar2;
  if (*(char *)(param_1 + 1) == '\0') {
    param_6[4] = fVar3 * *(float *)(param_1 + 0x60) + fVar7 * *(float *)(param_1 + 0x50) +
                 fVar1 * *(float *)(param_1 + 0x70);
    param_6[5] = *(float *)(param_1 + 0x74) * fVar1 +
                 *(float *)(param_1 + 0x54) * fVar7 + *(float *)(param_1 + 100) * fVar3;
    fVar1 = fVar1 * *(float *)(param_1 + 0x78) +
            *(float *)(param_1 + 0x68) * fVar3 + *(float *)(param_1 + 0x58) * fVar7;
  }
  else {
    param_6[4] = fVar7;
    param_6[5] = fVar3;
  }
  param_6[6] = fVar1;
  param_6[7] = 0.0;
  fVar1 = fVar6 * param_4[1] - fVar5 * param_4[2];
  fVar3 = fVar4 * param_4[2] - *param_4 * fVar6;
  fVar2 = *param_4 * fVar5 - fVar4 * param_4[1];
  if (*(char *)(param_2 + 1) == '\0') {
    param_6[8] = fVar3 * *(float *)(param_2 + 0x60) + fVar1 * *(float *)(param_2 + 0x50) +
                 fVar2 * *(float *)(param_2 + 0x70);
    param_6[9] = *(float *)(param_2 + 0x74) * fVar2 +
                 *(float *)(param_2 + 0x54) * fVar1 + *(float *)(param_2 + 100) * fVar3;
    fVar2 = fVar2 * *(float *)(param_2 + 0x78) +
            *(float *)(param_2 + 0x68) * fVar3 + *(float *)(param_2 + 0x58) * fVar1;
  }
  else {
    param_6[8] = fVar1;
    param_6[9] = fVar3;
  }
  param_6[10] = fVar2;
  param_6[0xb] = 0.0;
  fVar1 = *(float *)(param_2 + 0x34) * param_6[9] * param_6[9] +
          *(float *)(param_1 + 0x34) * param_6[5] * param_6[5] +
          *(float *)(param_2 + 0x30) * param_6[8] * param_6[8] +
          *(float *)(param_1 + 0x30) * param_6[4] * param_6[4] +
          *(float *)(param_2 + 0x38) * param_6[10] * param_6[10] +
          *(float *)(param_1 + 0x38) * param_6[6] * param_6[6] +
          *(float *)(param_1 + 0x3c) + *(float *)(param_2 + 0x3c) + 1.1920929e-07;
  param_6[0xb] = fVar1;
  param_6[7] = param_5 / fVar1;
  return;
}



// ===== 00bdef80 FUN_00bdef80

void FUN_00bdef80(int param_1,int param_2,float *param_3,float *param_4,float *param_5,float param_6
                 ,float param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  *param_8 = *param_5;
  param_8[1] = param_5[1];
  param_8[2] = param_5[2];
  param_8[3] = param_5[3];
  fVar1 = *param_3 - *(float *)(param_1 + 0x40);
  fVar2 = param_3[1] - *(float *)(param_1 + 0x44);
  fVar3 = param_3[2] - *(float *)(param_1 + 0x48);
  fVar4 = *param_4 - *(float *)(param_2 + 0x40);
  fVar5 = param_4[1] - *(float *)(param_2 + 0x44);
  fVar6 = param_4[2] - *(float *)(param_2 + 0x48);
  fVar7 = fVar2 * param_5[2] - fVar3 * param_5[1];
  fVar3 = fVar3 * *param_5 - fVar1 * param_5[2];
  fVar1 = fVar1 * param_5[1] - *param_5 * fVar2;
  if (*(char *)(param_1 + 1) == '\0') {
    param_8[4] = fVar3 * *(float *)(param_1 + 0x60) + fVar7 * *(float *)(param_1 + 0x50) +
                 fVar1 * *(float *)(param_1 + 0x70);
    param_8[5] = *(float *)(param_1 + 0x74) * fVar1 +
                 *(float *)(param_1 + 0x54) * fVar7 + *(float *)(param_1 + 100) * fVar3;
    fVar1 = fVar1 * *(float *)(param_1 + 0x78) +
            *(float *)(param_1 + 0x68) * fVar3 + *(float *)(param_1 + 0x58) * fVar7;
  }
  else {
    param_8[4] = fVar7;
    param_8[5] = fVar3;
  }
  param_8[6] = fVar1;
  param_8[7] = 0.0;
  fVar1 = fVar6 * param_5[1] - fVar5 * param_5[2];
  fVar3 = fVar4 * param_5[2] - *param_5 * fVar6;
  fVar2 = *param_5 * fVar5 - fVar4 * param_5[1];
  if (*(char *)(param_2 + 1) == '\0') {
    param_8[8] = fVar3 * *(float *)(param_2 + 0x60) + fVar1 * *(float *)(param_2 + 0x50) +
                 fVar2 * *(float *)(param_2 + 0x70);
    param_8[9] = *(float *)(param_2 + 0x74) * fVar2 +
                 *(float *)(param_2 + 100) * fVar3 + *(float *)(param_2 + 0x54) * fVar1;
    fVar2 = *(float *)(param_2 + 0x58) * fVar1 + *(float *)(param_2 + 0x68) * fVar3 +
            *(float *)(param_2 + 0x78) * fVar2;
  }
  else {
    param_8[8] = fVar1;
    param_8[9] = fVar3;
  }
  param_8[10] = fVar2;
  param_8[0xb] = 0.0;
  fVar1 = *(float *)(param_2 + 0x34) * param_8[9] * param_8[9] +
          *(float *)(param_1 + 0x34) * param_8[5] * param_8[5] +
          param_8[8] * param_8[8] * *(float *)(param_2 + 0x30) +
          *(float *)(param_1 + 0x30) * param_8[4] * param_8[4] +
          *(float *)(param_2 + 0x38) * param_8[10] * param_8[10] +
          *(float *)(param_1 + 0x38) * param_8[6] * param_8[6] +
          *(float *)(param_1 + 0x3c) + *(float *)(param_2 + 0x3c) + 1.1920929e-07;
  param_8[0xb] = fVar1;
  param_8[7] = param_7 / fVar1;
  param_8[3] = ((param_4[2] - param_3[2]) * param_5[2] +
               param_5[1] * (param_4[1] - param_3[1]) + *param_5 * (*param_4 - *param_3)) * param_6;
  return;
}



// ===== 00bdfd20 FUN_00bdfd20

void FUN_00bdfd20(float *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  pfVar3 = (float *)*param_3;
  fVar1 = *(float *)(param_2 + 0x20);
  iVar4 = *(int *)(param_2 + 0x30);
  iVar5 = *(int *)(param_2 + 0x34);
  fVar2 = *(float *)(param_2 + 0x1c);
  *pfVar3 = param_1[8];
  pfVar3[1] = param_1[9];
  pfVar3[2] = param_1[10];
  pfVar3[3] = param_1[0xb];
  fVar6 = *param_1 - *(float *)(iVar4 + 0x40);
  fVar7 = param_1[1] - *(float *)(iVar4 + 0x44);
  fVar8 = param_1[2] - *(float *)(iVar4 + 0x48);
  fVar9 = *param_1 - *(float *)(iVar5 + 0x40);
  fVar10 = param_1[1] - *(float *)(iVar5 + 0x44);
  fVar11 = param_1[2] - *(float *)(iVar5 + 0x48);
  fVar12 = fVar7 * param_1[10] - fVar8 * param_1[9];
  fVar8 = param_1[8] * fVar8 - fVar6 * param_1[10];
  fVar6 = param_1[9] * fVar6 - fVar7 * param_1[8];
  if (*(char *)(iVar4 + 1) == '\0') {
    pfVar3[4] = fVar8 * *(float *)(iVar4 + 0x60) + fVar12 * *(float *)(iVar4 + 0x50) +
                fVar6 * *(float *)(iVar4 + 0x70);
    pfVar3[5] = *(float *)(iVar4 + 0x74) * fVar6 +
                *(float *)(iVar4 + 0x54) * fVar12 + *(float *)(iVar4 + 100) * fVar8;
    fVar6 = fVar6 * *(float *)(iVar4 + 0x78) +
            *(float *)(iVar4 + 0x68) * fVar8 + *(float *)(iVar4 + 0x58) * fVar12;
  }
  else {
    pfVar3[4] = fVar12;
    pfVar3[5] = fVar8;
  }
  pfVar3[6] = fVar6;
  pfVar3[7] = 0.0;
  fVar6 = fVar11 * param_1[9] - fVar10 * param_1[10];
  fVar8 = fVar9 * param_1[10] - param_1[8] * fVar11;
  fVar7 = param_1[8] * fVar10 - fVar9 * param_1[9];
  if (*(char *)(iVar5 + 1) == '\0') {
    pfVar3[8] = fVar6 * *(float *)(iVar5 + 0x50) + fVar8 * *(float *)(iVar5 + 0x60) +
                fVar7 * *(float *)(iVar5 + 0x70);
    pfVar3[9] = *(float *)(iVar5 + 0x74) * fVar7 +
                *(float *)(iVar5 + 0x54) * fVar6 + *(float *)(iVar5 + 100) * fVar8;
    fVar7 = fVar6 * *(float *)(iVar5 + 0x58) + *(float *)(iVar5 + 0x68) * fVar8 +
            *(float *)(iVar5 + 0x78) * fVar7;
  }
  else {
    pfVar3[8] = fVar6;
    pfVar3[9] = fVar8;
  }
  pfVar3[10] = fVar7;
  pfVar3[0xb] = 0.0;
  fVar6 = *(float *)(iVar5 + 0x34) * pfVar3[9] * pfVar3[9] +
          *(float *)(iVar4 + 0x34) * pfVar3[5] * pfVar3[5] +
          *(float *)(iVar5 + 0x30) * pfVar3[8] * pfVar3[8] +
          *(float *)(iVar4 + 0x30) * pfVar3[4] * pfVar3[4] +
          *(float *)(iVar5 + 0x38) * pfVar3[10] * pfVar3[10] +
          *(float *)(iVar4 + 0x38) * pfVar3[6] * pfVar3[6] +
          *(float *)(iVar5 + 0x3c) + *(float *)(iVar4 + 0x3c) + 1.1920929e-07;
  pfVar3[0xb] = fVar6;
  pfVar3[7] = fVar1 / fVar6;
  pfVar3[3] = (param_1[10] * (param_1[2] - param_1[2]) +
              param_1[9] * (param_1[1] - param_1[1]) + (*param_1 - *param_1) * param_1[8]) * fVar2;
  pfVar3[3] = (param_1[10] * (param_1[6] - param_1[2]) +
              param_1[8] * (param_1[4] - *param_1) + param_1[9] * (param_1[5] - param_1[1])) *
              *(float *)(param_2 + 0x1c);
// ===== 00c18080 FUN_00c18080

void FUN_00c18080(int param_1,float *param_2,float *param_3,int param_4)

{
  float *pfVar1;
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
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined4 uVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  byte bVar62;
  undefined4 *puVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  char cVar67;
  uint uVar68;
  float *pfVar69;
  int iVar70;
  uint uVar71;
  undefined4 *puVar72;
  int iVar73;
  undefined1 *puVar74;
  undefined1 *puVar75;
  float10 fVar76;
// ===== 00e84060 FUN_00e84060

void FUN_00e84060(void)

{
  thunk_FUN_00401dd0(0x1002,0,2,2,0,1,1,0,1);
  return;
}



// ===== 00eaa130 FUN_00eaa130

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00eaa130(void)

{
  undefined4 local_90;
  
  hkShapeContainer::ctor_dtor(0);
  _DAT_0195c2d4 = "hkMoppEmbeddedShape";
  _DAT_0195c2d8 = &LAB_00a60f90;
  _DAT_0195c2dc = &LAB_00a600a0;
  _DAT_0195c2e0 = local_90;
  return;
}




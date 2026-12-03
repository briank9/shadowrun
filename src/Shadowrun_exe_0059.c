// Ghidra decompile of Shadowrun.exe - chunk 59

// 00b886cc  FUN_00b886cc

void FUN_00b886cc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b88690(2,param_2);
  FUN_00b886b9();
  *param_1 = param_3;
  return;
}



// 00b886f8  FUN_00b886f8

void FUN_00b886f8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b88690(3,param_2);
  FUN_00b886b9();
  *param_1 = param_3;
  return;
}



// 00b88724  FUN_00b88724

void FUN_00b88724(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00b88690(4,param_2);
  FUN_00b886b9();
  *param_1 = param_3;
  param_1[1] = param_4;
  return;
}



// 00b88757  FUN_00b88757

void FUN_00b88757(undefined1 *param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_00b88690(1,param_2);
  FUN_00b886b9();
  *param_1 = param_3;
  return;
}



// 00b88782  FUN_00b88782

void FUN_00b88782(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  FUN_00b88690(7,param_2);
  FUN_00b886b9();
  *param_1 = param_4;
  *(undefined1 *)(param_1 + 2) = param_3;
  return;
}



// 00b887b5  FUN_00b887b5

void FUN_00b887b5(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00b88690(6,param_2);
  FUN_00b886b9();
  *param_1 = param_3;
  param_1[1] = param_4;
  return;
}



// 00b887e8  FUN_00b887e8

void FUN_00b887e8(void)

{
  FUN_00b8845d(2000);
  FUN_00b88478();
  return;
}



// 00b88809  FUN_00b88809

void FUN_00b88809(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7d1);
  FUN_00b88478();
  *unaff_EBX = param_1;
  return;
}



// 00b8882e  FUN_00b8882e

void FUN_00b8882e(void)

{
  FUN_00b8845d(0x7d2);
  FUN_00b88478();
  return;
}



// 00b8884f  FUN_00b8884f

void FUN_00b8884f(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7d3);
  FUN_00b88478();
  *unaff_EBX = param_1;
  return;
}



// 00b88874  FUN_00b88874

void FUN_00b88874(void)

{
  FUN_00b8845d(0x7f7);
  FUN_00b88478();
  return;
}



// 00b88895  FUN_00b88895

void FUN_00b88895(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7f8);
  FUN_00b88478();
  *unaff_EBX = param_1;
  return;
}



// 00b888ba  FUN_00b888ba

undefined4 FUN_00b888ba(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  if (in_ECX[9] != 0) {
    if ((in_ECX[0x12] & 2) != 0) {
      return 1;
    }
    in_ECX[10] = in_ECX[7];
    in_ECX[0xb] = param_1;
    in_ECX[0x12] = in_ECX[0x12] | 2;
    FUN_00b854aa(*in_ECX,0xaabbccdd,in_ECX[9]);
  }
  return 0;
}



// 00b888f4  FUN_00b888f4

void FUN_00b888f4(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX[9] != 0) {
    FUN_00b8551d(*in_ECX,0xaabbccdd);
    in_ECX[0x12] = in_ECX[0x12] & 0xfffffffd;
  }
  return;
}



// 00b8890f  FUN_00b8890f

void FUN_00b8890f(void)

{
  FUN_00b8845d(0x7d6);
  FUN_00b88478();
  return;
}



// 00b88930  FUN_00b88930

void FUN_00b88930(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7d6);
  FUN_00b88478();
  *unaff_EBX = 1;
  unaff_EBX[1] = param_1;
  return;
}



// 00b8895c  FUN_00b8895c

void FUN_00b8895c(void)

{
  FUN_00b8845d(0x7d7);
  FUN_00b88478();
  return;
}



// 00b8897d  FUN_00b8897d

void FUN_00b8897d(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7d8);
  FUN_00b88478();
  *unaff_EBX = param_1;
  return;
}



// 00b889a2  FUN_00b889a2

void FUN_00b889a2(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7d9);
  FUN_00b88478();
  *unaff_EBX = param_1;
  return;
}



// 00b889c7  FUN_00b889c7

void FUN_00b889c7(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7dc);
  FUN_00b88478();
  *unaff_EBX = param_1;
  return;
}



// 00b889ec  FUN_00b889ec

void FUN_00b889ec(void)

{
  FUN_00b8845d(0x7da);
  FUN_00b88478();
  return;
}



// 00b88a0d  FUN_00b88a0d

void FUN_00b88a0d(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7db);
  FUN_00b88478();
  *unaff_EBX = param_1;
  return;
}



// 00b88a32  FUN_00b88a32

void FUN_00b88a32(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7dd);
  FUN_00b88478();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// 00b88a5e  FUN_00b88a5e

void FUN_00b88a5e(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7de);
  FUN_00b88478();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// 00b88a8a  FUN_00b88a8a

void FUN_00b88a8a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7df);
  FUN_00b88478();
  unaff_EBX[4] = 0xbf800000;
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  return;
}



// 00b88ac6  FUN_00b88ac6

void FUN_00b88ac6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7e1);
  FUN_00b88478();
  *unaff_EBX = param_1;
  unaff_EBX[2] = param_3;
  unaff_EBX[1] = param_2;
  return;
}



// 00b88af9  FUN_00b88af9

void FUN_00b88af9(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7e0);
  FUN_00b88478();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  unaff_EBX[3] = param_4;
  return;
}



// 00b88b33  FUN_00b88b33

void FUN_00b88b33(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7e2);
  FUN_00b88478();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  unaff_EBX[4] = param_4;
  unaff_EBX[5] = param_5;
  unaff_EBX[6] = param_6;
  return;
}



// 00b88b79  FUN_00b88b79

void FUN_00b88b79(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7e3);
  FUN_00b88478();
  *unaff_EBX = param_1;
  return;
}



// 00b88b9e  FUN_00b88b9e

void FUN_00b88b9e(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7e4);
  FUN_00b88478();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// 00b88bca  FUN_00b88bca

void FUN_00b88bca(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7e8);
  FUN_00b88478();
  *unaff_EBX = param_1;
  return;
}



// 00b88bef  FUN_00b88bef

void FUN_00b88bef(undefined1 param_1)

{
  int unaff_EBX;
  
  FUN_00b8845d(0x7e5);
  FUN_00b88478();
  *(undefined1 *)(unaff_EBX + 4) = param_1;
  return;
}



// 00b88c15  FUN_00b88c15

void FUN_00b88c15(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7e6);
  FUN_00b88478();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// 00b88c41  FUN_00b88c41

void FUN_00b88c41(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x800);
  FUN_00b88478();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// 00b88c6d  FUN_00b88c6d

void FUN_00b88c6d(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7e7);
  FUN_00b88478();
  *unaff_EBX = param_1;
  return;
}



// 00b88c92  FUN_00b88c92

void FUN_00b88c92(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7ec);
  FUN_00b88478();
  *unaff_EBX = param_1;
  return;
}



// 00b88cb7  FUN_00b88cb7

void FUN_00b88cb7(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00b88690(10,param_2);
  FUN_00b886b9();
  *param_1 = param_3;
  param_1[1] = param_4;
  return;
}



// 00b88cea  FUN_00b88cea

void FUN_00b88cea(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b88690(0xb,param_2);
  FUN_00b886b9();
  *param_1 = param_3;
  return;
}



// 00b88d5c  FUN_00b88d5c

void FUN_00b88d5c(void)

{
  undefined4 in_ECX;
  
  FUN_00b973e2(in_ECX);
  return;
}



// 00b88d76  FUN_00b88d76

void FUN_00b88d76(void)

{
  int in_ECX;
  
  FUN_00427720(*(undefined4 *)(in_ECX + 4));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x11c));
  return;
}



// 00b88d8e  FUN_00b88d8e

wchar_t * FUN_00b88d8e(void)

{
  return L"XuiElement";
}



// 00b88d94  FUN_00b88d94

undefined4 FUN_00b88d94(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b885f0();
  puVar3 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = FUN_00b7aeca(uVar1,puVar3);
  if (iVar2 < 0) {
    local_8 = 0;
  }
  return local_8;
}



// 00b88dc8  FUN_00b88dc8

undefined4 FUN_00b88dc8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b885d3();
  puVar3 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = FUN_00b7aeca(uVar1,puVar3);
  if (iVar2 < 0) {
    local_8 = 0;
  }
  return local_8;
}



// 00b88dfc  FUN_00b88dfc

int FUN_00b88dfc(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_20 [8];
  int local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00b8855d(&local_c);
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



// 00b88e4b  FUN_00b88e4b

undefined4 FUN_00b88e4b(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b88593(&local_8);
  FUN_00b7adf4(param_1,local_1c);
  return local_8;
}



// 00b88e70  FUN_00b88e70

void FUN_00b88e70(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b885b1(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// 00b88ea6  FUN_00b88ea6

undefined4 FUN_00b88ea6(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined1 local_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00b8895c(&local_c);
  FUN_00b7adf4(param_1,local_20);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_8;
  }
  return local_c;
}



// 00b88ed4  FUN_00b88ed4

void FUN_00b88ed4(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b8897d(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// 00b88efa  FUN_00b88efa

void FUN_00b88efa(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_30 [36];
  undefined1 local_c [8];
  
  FUN_00b88724(local_c,param_1,param_2,param_3);
  FUN_00b7aeca(param_1,local_30);
  return;
}



// 00b88f28  FUN_00b88f28

undefined4 FUN_00b88f28(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [24];
  undefined4 local_8;
  
  FUN_00b889a2(param_2);
  FUN_00b7adf4(param_1,local_20);
  return local_8;
}



// 00b88f51  FUN_00b88f51

int FUN_00b88f51(undefined4 param_1)

{
  int iVar1;
  undefined1 local_20 [24];
  int local_8;
  
  FUN_00b889c7(0);
  iVar1 = FUN_00b7adf4(param_1,local_20);
  if ((iVar1 < 0) || (local_8 < 0)) {
    local_8 = 0;
  }
  return local_8;
}



// 00b88f83  FUN_00b88f83

int FUN_00b88f83(undefined4 param_1)

{
  int iVar1;
  undefined1 local_20 [24];
  int local_8;
  
  FUN_00b889c7(1);
  iVar1 = FUN_00b7adf4(param_1,local_20);
  if ((iVar1 < 0) || (local_8 < 0)) {
    local_8 = 0;
  }
  return local_8;
}



// 00b88fb5  FUN_00b88fb5

undefined4 FUN_00b88fb5(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  FUN_00ba6105(*param_1,param_2[1]);
  piVar1 = (int *)param_2[3];
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = piVar1 + 1;
    }
    FUN_00ba4d5f(*param_1,piVar2);
    FUN_00427720(piVar1);
    param_2[3] = 0;
  }
  return 0;
}



// 00b89008  FUN_00b89008

int FUN_00b89008(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 local_24 [32];
  
  FUN_00b88504(param_2,param_3,param_4);
  iVar1 = FUN_00b7adf4(param_1,local_24);
  if ((-1 < iVar1) || (iVar1 == -0x7fcfffda)) {
    param_4 = 0;
    FUN_00b810a1(param_1,&param_4);
    do {
      if (param_4 == 0) {
        return 0;
      }
      iVar1 = FUN_00b89008(param_4,param_2,param_1,param_1);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_00b81119(param_4,&param_4);
    } while (-1 < iVar1);
  }
  return iVar1;
}



// 00b8907b  FUN_00b8907b

undefined4 FUN_00b8907b(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b889ec(&local_8);
  iVar1 = FUN_00b7adf4(param_1,local_1c);
  if (iVar1 < 0) {
    local_8 = 0xffffffff;
  }
  return local_8;
}



// 00b890a9  FUN_00b890a9

undefined4 FUN_00b890a9(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_20 [24];
  undefined4 local_8;
  
  if ((undefined4 *)in_ECX[10] != (undefined4 *)0x0) {
    in_ECX[0x3b] = in_ECX[0x3b] | 2;
    local_8 = FUN_00b75ba6(*(undefined4 *)in_ECX[10]);
    if (in_ECX[8] == 0) {
      *(undefined4 *)(in_ECX[10] + 0x1c) = in_ECX[9];
    }
    else {
      *(undefined4 *)(in_ECX[8] + 0x24) = in_ECX[9];
    }
    if (in_ECX[9] == 0) {
      *(undefined4 *)(in_ECX[10] + 0x18) = in_ECX[8];
    }
    else {
      *(undefined4 *)(in_ECX[9] + 0x20) = in_ECX[8];
    }
    in_ECX[10] = 0;
    in_ECX[8] = 0;
    in_ECX[9] = 0;
    uVar1 = FUN_00b75ba6(*in_ECX);
    FUN_00b884e2(uVar1);
    FUN_00b7adf4(local_8,local_20);
    if (param_1 == 0) {
      iVar2 = FUN_00b80f56();
      if (iVar2 == 0) {
        uVar5 = 0;
        uVar4 = 0;
        uVar1 = local_8;
        uVar3 = FUN_00b75ba6(*in_ECX);
        FUN_00b89008(uVar3,uVar4,uVar1,uVar5);
      }
    }
  }
  return 0;
}



// 00b8914d  FUN_00b8914d

void FUN_00b8914d(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b88a0d(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// 00b89173  FUN_00b89173

void FUN_00b89173(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_20 [28];
  
  FUN_00b88b9e(param_2,param_3);
  FUN_00b7adf4(param_1,local_20);
  return;
}



// 00b8919c  FUN_00b8919c

undefined4 FUN_00b8919c(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  *puVar1 = *(undefined4 *)(in_ECX + 0xc);
  puVar1[1] = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// 00b891ba  FUN_00b891ba

void FUN_00b891ba(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  FUN_00b88af9(0,0,0,param_2);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// 00b891eb  FUN_00b891eb

void FUN_00b891eb(void)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_144 [64];
  undefined1 local_104 [64];
  undefined1 local_c4 [64];
  undefined1 local_84 [64];
  undefined1 local_44 [64];
  
  if ((*(byte *)(in_ECX + 0xec) & 2) != 0) {
    D3DXMatrixScaling(local_84,*(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),
                      *(undefined4 *)(in_ECX + 0x40));
    D3DXMatrixRotationQuaternion(local_44,in_ECX + 0x44);
    D3DXMatrixTranslation
              (local_104,-*(float *)(in_ECX + 0x54),-*(float *)(in_ECX + 0x58),
               -*(float *)(in_ECX + 0x5c));
    D3DXMatrixTranslation
              (local_c4,*(undefined4 *)(in_ECX + 0x54),*(undefined4 *)(in_ECX + 0x58),
               *(undefined4 *)(in_ECX + 0x5c));
    D3DXMatrixTranslation
              (local_144,*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),
               *(undefined4 *)(in_ECX + 0x34));
    puVar2 = (undefined4 *)(in_ECX + 0x60);
    D3DXMatrixMultiply(puVar2,local_104,local_84);
    D3DXMatrixMultiply(puVar2,puVar2,local_44);
    D3DXMatrixMultiply(puVar2,puVar2,local_c4);
    D3DXMatrixMultiply(puVar2,puVar2,local_144);
    *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) & 0xfffffffd;
    if (*(int *)(in_ECX + 0x28) == 0) {
      puVar3 = (undefined4 *)(in_ECX + 0xa0);
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    else {
      D3DXMatrixMultiply(in_ECX + 0xa0,puVar2,*(int *)(in_ECX + 0x28) + 0xa0);
    }
    for (iVar1 = *(int *)(in_ECX + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
      *(uint *)(iVar1 + 0xec) = *(uint *)(iVar1 + 0xec) | 2;
      FUN_00b891eb();
    }
  }
  return;
}



// 00b8932a  FUN_00b8932a

undefined4 FUN_00b8932a(undefined4 *param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00b891eb();
  puVar2 = (undefined4 *)(in_ECX + 0x60);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return 0;
}



// 00b89346  FUN_00b89346

undefined4 FUN_00b89346(undefined4 *param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00b891eb();
  puVar2 = (undefined4 *)(in_ECX + 0xa0);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return 0;
}



// 00b89365  FUN_00b89365

undefined4 FUN_00b89365(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b8882e(&local_8);
  FUN_00b7adf4(param_1,local_1c);
  return local_8;
}



// 00b8938a  FUN_00b8938a

undefined4 FUN_00b8938a(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x2c);
  param_1[1] = *(undefined4 *)(in_ECX + 0x30);
  param_1[2] = *(undefined4 *)(in_ECX + 0x34);
  return 0;
}



// 00b8939d  FUN_00b8939d

void FUN_00b8939d(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b8884f(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// 00b893c3  FUN_00b893c3

undefined4 FUN_00b893c3(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b88874(&local_8);
  FUN_00b7adf4(param_1,local_1c);
  return local_8;
}



// 00b893e8  FUN_00b893e8

void FUN_00b893e8(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b88895(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// 00b8940e  FUN_00b8940e

undefined4 FUN_00b8940e(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x38);
  param_1[1] = *(undefined4 *)(in_ECX + 0x3c);
  param_1[2] = *(undefined4 *)(in_ECX + 0x40);
  return 0;
}



// 00b89421  FUN_00b89421

undefined4 FUN_00b89421(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int in_ECX;
  uint uVar4;
  
  uVar1 = *(uint *)(in_ECX + 0xe4);
  uVar4 = *(uint *)(in_ECX + 0xec) & 0x10;
  bVar3 = (byte)uVar1;
  if (((((uVar4 == 0x10) || ((bVar3 & 5) != 5)) || ((uVar1 & 0x40) == 0)) &&
      (*(undefined4 *)(in_ECX + 0x38) = *param_1, uVar4 == 0x10)) ||
     (((uVar1 & 10) != 10 || (-1 < (char)bVar3)))) {
    *(undefined4 *)(in_ECX + 0x3c) = param_1[1];
  }
  iVar2 = *(int *)(in_ECX + 0x28);
  if (((iVar2 != 0) && (uVar4 != 0x10)) && ((*(byte *)(iVar2 + 0xec) & 0x20) != 0)) {
    if ((bVar3 & 5) == 5) {
      *(float *)(in_ECX + 0x38) =
           (*(float *)(iVar2 + 0xfc) * *(float *)(in_ECX + 0x38)) / *(float *)(iVar2 + 0xc);
    }
    if ((uVar1 & 10) == 10) {
      *(float *)(in_ECX + 0x3c) =
           (*(float *)(iVar2 + 0x100) * *(float *)(in_ECX + 0x3c)) / *(float *)(iVar2 + 0x10);
    }
  }
  *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) | 2;
  return 0;
}



// 00b894d2  FUN_00b894d2

void FUN_00b894d2(undefined4 param_1)

{
  undefined1 local_28 [20];
  undefined1 local_14 [16];
  
  FUN_00b8890f(local_14);
  FUN_00b7adf4(param_1,local_28);
  return;
}



// 00b894f4  FUN_00b894f4

void FUN_00b894f4(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_28 [36];
  
  FUN_00b88930(param_2);
  FUN_00b7adf4(param_1,local_28);
  return;
}



// 00b8951a  FUN_00b8951a

undefined4 FUN_00b8951a(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b887e8(&local_8);
  FUN_00b7adf4(param_1,local_1c);
  return local_8;
}



// 00b8953f  FUN_00b8953f

void FUN_00b8953f(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b88809(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// 00b89579  FUN_00b89579

undefined4 FUN_00b89579(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x44) = *param_1;
  *(undefined4 *)(in_ECX + 0x48) = param_1[1];
  *(undefined4 *)(in_ECX + 0x4c) = param_1[2];
  *(undefined4 *)(in_ECX + 0x50) = param_1[3];
  *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) | 2;
  return 0;
}



// 00b895ae  FUN_00b895ae

undefined4 FUN_00b895ae(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x54);
  param_1[1] = *(undefined4 *)(in_ECX + 0x58);
  param_1[2] = *(undefined4 *)(in_ECX + 0x5c);
  return 0;
}



// 00b895c1  FUN_00b895c1

undefined4 FUN_00b895c1(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = *param_1;
  *(undefined4 *)(in_ECX + 0x58) = param_1[1];
  *(undefined4 *)(in_ECX + 0x5c) = param_1[2];
  *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) | 2;
  return 0;
}



// 00b895db  FUN_00b895db

undefined4 FUN_00b895db(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xe8) = param_1;
  return 0;
}



// 00b895ea  FUN_00b895ea

undefined4 FUN_00b895ea(int param_1)

{
  int *in_ECX;
  
  do {
    if (*in_ECX == param_1) {
      return 1;
    }
    in_ECX = (int *)in_ECX[10];
  } while (in_ECX != (int *)0x0);
  return 0;
}



// 00b89605  FUN_00b89605

void FUN_00b89605(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_20 [28];
  
  FUN_00b88a32(param_2,param_3);
  FUN_00b7adf4(param_1,local_20);
  return;
}



// 00b8962e  FUN_00b8962e

void FUN_00b8962e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_20 [28];
  
  FUN_00b88a5e(param_2,param_3);
  FUN_00b7adf4(param_1,local_20);
  return;
}



// 00b89657  FUN_00b89657

undefined4 FUN_00b89657(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [24];
  undefined4 local_8;
  
  FUN_00b88b79(param_2);
  FUN_00b7adf4(param_1,local_20);
  return local_8;
}



// 00b89680  FUN_00b89680

undefined4 FUN_00b89680(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [24];
  undefined4 local_8;
  
  FUN_00b88bca(param_2);
  FUN_00b7adf4(param_1,local_20);
  return local_8;
}



// 00b896a9  FUN_00b896a9

void FUN_00b896a9(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  FUN_00b88af9(param_2,0,1,param_3);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// 00b896dc  FUN_00b896dc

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



// 00b89712  FUN_00b89712

undefined4 FUN_00b89712(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_1,&param_1);
  if (iVar1 < 0) {
    param_1 = 0;
  }
  return param_1;
}



// 00b89730  FUN_00b89730

undefined4 FUN_00b89730(int param_1)

{
  int *piVar1;
  undefined4 *in_ECX;
  undefined1 local_58 [64];
  float local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  piVar1 = *(int **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  if ((*(byte *)(in_ECX + 0x3b) & 1) != 0) {
    FUN_00b88dfc(*in_ECX,&local_8,&local_c);
    FUN_00b891eb();
    D3DXMatrixInverse(local_58,0,in_ECX + 0x28);
    local_14 = (float)piVar1[1];
    local_18 = (float)*piVar1;
    local_10 = 0;
    D3DXVec3TransformCoord(&local_18,&local_18,local_58);
    if ((((!NAN(local_18) && -1.0 < local_18 != (local_18 == -1.0)) &&
         (local_8 = local_8 + 1.0,
         (!NAN(local_18) && !NAN(local_8)) && local_18 < local_8 != (local_18 == local_8))) &&
        (!NAN(local_14) && -1.0 < local_14 != (local_14 == -1.0))) &&
       (local_c = local_c + 1.0,
       (!NAN(local_14) && !NAN(local_c)) && local_14 < local_c != (local_14 == local_c))) {
      piVar1[2] = 1;
      return 0;
    }
  }
  piVar1[2] = 0;
  return 0;
}



// 00b897f7  FUN_00b897f7

undefined4 FUN_00b897f7(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[0x38] != 0) {
    FUN_00b7e5d7(in_ECX[0x38]);
  }
  iVar1 = in_ECX[0x38];
  if (iVar1 != 0) {
    thunk_FUN_00b7f1a5(iVar1);
    FUN_00427720(iVar1);
  }
  in_ECX[0x38] = param_1;
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00b75ba6(*in_ECX);
    *(undefined4 *)in_ECX[0x38] = uVar2;
    uVar2 = FUN_00b7f0ab(in_ECX[0x38]);
  }
  return uVar2;
}



// 00b89852  FUN_00b89852

undefined4 FUN_00b89852(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00b8907b(param_1);
  iVar2 = FUN_00b88f83(param_1);
  if ((((param_2 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_2 < iVar1 || (iVar2 + iVar1 <= param_2)))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



// 00b8988e  FUN_00b8988e

undefined4 FUN_00b8988e(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0xe0);
  return 0;
}



// 00b8989f  FUN_00b8989f

undefined4 FUN_00b8989f(int param_1)

{
  int in_ECX;
  int iVar1;
  
  if (*(int *)(in_ECX + 0xe0) != 0) {
    FUN_00b7dee5(*(int *)(in_ECX + 0xe0));
  }
  if ((param_1 != 0) && ((*(byte *)(in_ECX + 0xec) & 0x88) == 0)) {
    for (iVar1 = *(int *)(in_ECX + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
      FUN_00b8989f(1);
    }
  }
  return 0;
}



// 00b898dd  FUN_00b898dd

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



// 00b8990f  FUN_00b8990f

void FUN_00b8990f(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_2c [24];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00b8860d(param_2);
  puVar2 = local_2c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  *param_3 = local_14;
  *param_4 = local_10;
  *param_5 = local_c;
  *param_6 = local_8;
  return;
}



// 00b8995b  FUN_00b8995b

undefined4
FUN_00b8995b(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if ((*(int *)(in_ECX + 0xe0) != 0) && ((*(ushort *)(in_ECX + 0xec) & 0x2000) == 0)) {
    FUN_00b7def3(*(int *)(in_ECX + 0xe0),param_1,param_2,param_3,param_4,1);
  }
  if ((param_5 != 0) && ((*(byte *)(in_ECX + 0xec) & 0x88) == 0)) {
    for (puVar3 = *(undefined4 **)(in_ECX + 0x18); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[8]) {
      uVar4 = DAT_019871d4;
      uVar1 = FUN_00b75ba6(*puVar3);
      iVar2 = FUN_00b75ade(uVar1,uVar4);
      if (iVar2 == 0) {
        FUN_00b8995b(param_1,param_2,param_3,param_4,1);
      }
    }
  }
  return 0;
}



// 00b899d8  FUN_00b899d8

void FUN_00b899d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  FUN_00b88632(param_2,param_3,param_4,param_5,param_6);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// 00b89a10  FUN_00b89a10

undefined4 FUN_00b89a10(ushort *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  bool bVar8;
  
  *param_2 = 0xffffffff;
  iVar2 = *(int *)(in_ECX + 0xe0);
  if (iVar2 != 0) {
    iVar7 = 0;
    if (0 < *(int *)(iVar2 + 0x28)) {
      puVar3 = *(undefined4 **)(iVar2 + 0x24);
      do {
        puVar4 = (ushort *)*puVar3;
        puVar6 = param_1;
        do {
          uVar1 = *puVar6;
          bVar8 = uVar1 < *puVar4;
          if (uVar1 != *puVar4) {
LAB_00b89a63:
            iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_00b89a68;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar6[1];
          bVar8 = uVar1 < puVar4[1];
          if (uVar1 != puVar4[1]) goto LAB_00b89a63;
          puVar6 = puVar6 + 2;
          puVar4 = puVar4 + 2;
        } while (uVar1 != 0);
        iVar5 = 0;
LAB_00b89a68:
        if (iVar5 == 0) {
          *param_2 = (*(undefined4 **)(iVar2 + 0x24))[iVar7 * 4 + 1];
          return 0;
        }
        iVar7 = iVar7 + 1;
        puVar3 = puVar3 + 4;
      } while (iVar7 < *(int *)(iVar2 + 0x28));
    }
  }
  return 0;
}



// 00b89a8c  FUN_00b89a8c

undefined4 FUN_00b89a8c(ushort *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  ushort *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  *param_2 = 0;
  puVar6 = *(undefined4 **)(in_ECX + 0x18);
  do {
    if (puVar6 == (undefined4 *)0x0) {
      return 0x80300017;
    }
    puVar5 = (ushort *)puVar6[1];
    if (puVar5 != (ushort *)0x0) {
      puVar2 = param_1;
      do {
        uVar1 = *puVar2;
        bVar7 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_00b89acb:
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00b89ad0;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar2[1];
        bVar7 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_00b89acb;
        puVar2 = puVar2 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      iVar3 = 0;
LAB_00b89ad0:
      if (iVar3 == 0) {
        uVar4 = FUN_00b75ba6(*puVar6);
        *param_2 = uVar4;
        return 0;
      }
    }
    puVar6 = (undefined4 *)puVar6[8];
  } while( true );
}



// 00b89af2  FUN_00b89af2

bool FUN_00b89af2(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x28) == 0) {
    return false;
  }
  return (*(byte *)(*(int *)(in_ECX + 0x28) + 0xec) & 0x10) == 0x10;
}



// 00b89b0a  FUN_00b89b0a

undefined4 FUN_00b89b0a(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b88672(&local_8);
  FUN_00b7adf4(param_1,local_1c);
  return local_8;
}



// 00b89b2f  FUN_00b89b2f

void FUN_00b89b2f(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00b89af2();
  if (iVar1 == 0) {
    *(undefined4 *)(in_ECX + 0xfc) = param_1;
    *(undefined4 *)(in_ECX + 0x100) = param_2;
    if (*(undefined4 **)(in_ECX + 0x28) != (undefined4 *)0x0) {
      FUN_00b88dfc(**(undefined4 **)(in_ECX + 0x28),in_ECX + 0x104,in_ECX + 0x108);
    }
    *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(in_ECX + 0x2c);
    *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(in_ECX + 0x30);
    *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(in_ECX + 0x34);
    *(undefined4 *)(in_ECX + 0x10c) = *(undefined4 *)(in_ECX + 0x38);
    *(undefined4 *)(in_ECX + 0x110) = *(undefined4 *)(in_ECX + 0x3c);
  }
  return;
}



// 00b89ba1  FUN_00b89ba1

void FUN_00b89ba1(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b88c6d(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// 00b89bc7  FUN_00b89bc7

undefined4 FUN_00b89bc7(float param_1,float param_2,float param_3,float param_4)

{
  float *pfVar1;
  float fVar2;
  byte unaff_BL;
  float local_28;
  float local_24;
  undefined4 uStack_20;
  float local_1c;
  float local_18;
  undefined4 uStack_14;
  int local_10;
  float local_c;
  int local_8;
  
  local_8 = FUN_00b75b31(param_1,DAT_019871c4);
  if ((local_8 == 0) || (FUN_00b75505(local_8,&local_10), local_10 == 0)) {
    return 0x8030000a;
  }
  param_1 = param_2 - *(float *)(local_10 + 0x104);
  param_2 = param_3 - *(float *)(local_10 + 0x108);
  fVar2 = 0.0;
  if (param_4 != 0.0) {
    param_2 = 0.0;
    param_1 = 0.0;
  }
  param_4 = *(float *)(local_10 + 0xfc);
  param_3 = *(float *)(local_10 + 0x100);
  local_1c = *(float *)(local_10 + 0xf0);
  local_18 = *(float *)(local_10 + 0xf4);
  uStack_14 = *(undefined4 *)(local_10 + 0xf8);
  pfVar1 = (float *)(local_10 + 0x38);
  local_28 = *pfVar1;
  local_24 = *(float *)(local_10 + 0x3c);
  uStack_20 = *(undefined4 *)(local_10 + 0x40);
  if ((unaff_BL & 5) == 5) {
    if ((unaff_BL & 0x40) == 0) {
      if (*pfVar1 == 0.0) {
        param_4 = 0.0;
      }
      else {
        param_4 = param_1 / *pfVar1 + param_4;
      }
    }
    else {
      if (*(float *)(local_10 + 0xfc) == 0.0) {
        local_28 = 0.0;
      }
      else {
        local_c = *(float *)(local_10 + 0xfc) * *(float *)(local_10 + 0x10c);
        local_28 = ((local_c + param_1) / local_c) * *(float *)(local_10 + 0x10c);
      }
      if (*(float *)(local_10 + 0x54) != 0.0) {
        local_1c = (*(float *)(local_10 + 0x54) * local_28 - *(float *)(local_10 + 0x54)) + local_1c
        ;
      }
    }
  }
  else {
    if ((unaff_BL & 4) == 0) {
      if ((unaff_BL & 0x10) == 0) goto LAB_00b89cf4;
      param_1 = param_1 * 0.5;
    }
    local_1c = local_1c + param_1;
  }
LAB_00b89cf4:
  if ((unaff_BL & 10) == 10) {
    if (-1 < (char)unaff_BL) {
      if (*(float *)(local_10 + 0x3c) != 0.0) {
        fVar2 = param_2 / *(float *)(local_10 + 0x3c) + param_3;
      }
      param_3 = fVar2;
      goto LAB_00b89d88;
    }
    if (*(float *)(local_10 + 0x100) == 0.0) {
      local_24 = 0.0;
    }
    else {
      fVar2 = *(float *)(local_10 + 0x110) * *(float *)(local_10 + 0x100);
      local_24 = ((fVar2 + param_2) / fVar2) * *(float *)(local_10 + 0x110);
    }
    if (*(float *)(local_10 + 0x58) == 0.0) goto LAB_00b89d88;
    param_2 = *(float *)(local_10 + 0x58) * local_24 - *(float *)(local_10 + 0x58);
  }
  else if ((unaff_BL & 8) == 0) {
    if ((unaff_BL & 0x20) == 0) goto LAB_00b89d88;
    param_2 = param_2 * 0.5;
  }
  local_18 = param_2 + local_18;
LAB_00b89d88:
  *(uint *)(local_10 + 0xec) = *(uint *)(local_10 + 0xec) | 0x10;
  FUN_00b81239(local_8,&local_1c);
  FUN_00b83298(local_8,param_4,param_3);
  FUN_00b812b1(local_8,&local_28);
  *(uint *)(local_10 + 0xec) = *(uint *)(local_10 + 0xec) & 0xffffffef;
  return 0;
}



// 00b89dce  FUN_00b89dce

undefined4 FUN_00b89dce(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_c [4];
  uint local_8;
  
  *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) | 0x10;
  local_8 = (uint)(((byte)*(undefined4 *)(in_ECX + 0xec) & 0x20) == 0x20);
  for (puVar1 = *(undefined4 **)(in_ECX + 0x18); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[8]) {
    iVar2 = FUN_00b814dc(*puVar1,local_c);
    if (-1 < iVar2) {
      FUN_00b89bc7(*puVar1,param_1,param_2,local_8);
    }
  }
  *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) & 0xffffffef;
  return 0;
}



// 00b89e3a  FUN_00b89e3a

void FUN_00b89e3a(int param_1)

{
  uint *puVar1;
  int in_ECX;
  
  puVar1 = (uint *)(in_ECX + 0xec);
  *puVar1 = *puVar1 ^ (param_1 << 8 ^ *puVar1) & 0xf00;
  return;
}



// 00b89e54  FUN_00b89e54

uint FUN_00b89e54(void)

{
  int in_ECX;
  
  return *(uint *)(in_ECX + 0xec) >> 8 & 0xf;
}



// 00b89ea0  FUN_00b89ea0

void FUN_00b89ea0(undefined4 param_1,undefined4 param_2,float param_3,float param_4)

{
  int iVar1;
  int in_ECX;
  undefined1 local_74 [64];
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  if ((*(byte *)(in_ECX + 0x84) & 2) != 0) {
    iVar1 = in_ECX + 0x44;
    local_8 = (*(float *)(in_ECX + 0x40) * 3.1415927) / 180.0;
    D3DXMatrixRotationZ(iVar1,local_8);
    D3DXMatrixScaling(local_74,*(float *)(in_ECX + 0x34) / param_3,
                      *(float *)(in_ECX + 0x38) / param_4,0);
    D3DXMatrixMultiply(iVar1,iVar1,local_74);
    local_14 = param_1;
    local_10 = 0;
    local_c = param_1;
    local_8 = (float)param_2;
    local_1c = 0;
    local_18 = param_2;
    D3DXVec2TransformCoord(&local_2c,&local_14,iVar1);
    D3DXVec2TransformCoord(&local_24,&local_c,iVar1);
    D3DXVec2TransformCoord(&local_34,&local_1c,iVar1);
    *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffd;
    *(float *)(in_ECX + 0x74) =
         local_34 * *(float *)(in_ECX + 0x2c) +
         local_2c * *(float *)(in_ECX + 0x28) + (0.5 - local_24 * 0.5);
    *(float *)(in_ECX + 0x78) =
         local_30 * *(float *)(in_ECX + 0x2c) +
         local_28 * *(float *)(in_ECX + 0x28) + (0.5 - local_20 * 0.5);
  }
  return;
}



// 00b89fea  FUN_00b89fea

void FUN_00b89fea(float param_1,float param_2)

{
  int iVar1;
  int in_ECX;
  undefined1 local_c8 [64];
  undefined1 local_88 [64];
  undefined1 local_48 [64];
  float local_8;
  
  if ((*(byte *)(in_ECX + 0x84) & 2) != 0) {
    local_8 = (*(float *)(in_ECX + 0x40) * 3.1415927) / 180.0;
    D3DXMatrixRotationZ(local_c8,local_8);
    D3DXMatrixScaling(local_88,*(undefined4 *)(in_ECX + 0x34),*(undefined4 *)(in_ECX + 0x38),
                      *(undefined4 *)(in_ECX + 0x3c));
    local_8 = -param_1 * 0.5;
    D3DXMatrixTranslation(local_48,local_8,-param_2 * 0.5,0);
    iVar1 = in_ECX + 0x44;
    D3DXMatrixMultiply(iVar1,local_48,local_88);
    D3DXMatrixMultiply(iVar1,iVar1,local_c8);
    D3DXMatrixTranslation(local_48,param_1 * 0.5,param_2 * 0.5,0);
    D3DXMatrixMultiply(iVar1,iVar1,local_48);
    *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffd;
  }
  return;
}



// 00b8a0ef  FUN_00b8a0ef

void FUN_00b8a0ef(float param_1,float param_2)

{
  int iVar1;
  int in_ECX;
  undefined1 local_108 [64];
  undefined1 local_c8 [64];
  undefined1 local_88 [64];
  undefined1 local_48 [64];
  float local_8;
  
  if ((*(byte *)(in_ECX + 0x84) & 2) != 0) {
    local_8 = (*(float *)(in_ECX + 0x40) * 3.1415927) / 180.0;
    D3DXMatrixRotationZ(local_108,local_8);
    D3DXMatrixScaling(local_88,1.0 / param_1,1.0 / param_2,0x3f800000);
    D3DXMatrixScaling(local_c8,*(undefined4 *)(in_ECX + 0x34),*(undefined4 *)(in_ECX + 0x38),
                      *(undefined4 *)(in_ECX + 0x3c));
    D3DXMatrixTranslation(local_48,0xbf000000,0xbf000000,0);
    iVar1 = in_ECX + 0x44;
    D3DXMatrixMultiply(iVar1,local_88,local_48);
    D3DXMatrixMultiply(iVar1,iVar1,local_c8);
    D3DXMatrixMultiply(iVar1,iVar1,local_108);
    D3DXMatrixTranslation(local_48,0x3f000000,0x3f000000,0);
    D3DXMatrixMultiply(iVar1,iVar1,local_48);
    *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffd;
  }
  return;
}



// 00b8a206  FUN_00b8a206

int FUN_00b8a206(int *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  *param_1 = 0;
  if ((*(byte *)(in_ECX + 0xc) & 1) == 0) {
    *param_1 = *(int *)(in_ECX + 0x10);
    iVar2 = 0;
  }
  else {
    piVar1 = (int *)(in_ECX + 0x10);
    if (*piVar1 != 0) {
      FUN_00ba4908(*piVar1);
      *piVar1 = 0;
    }
    iVar2 = FUN_00ba5f43(*(undefined4 *)(in_ECX + 8),piVar1);
    if (-1 < iVar2) {
      *(uint *)(in_ECX + 0xc) = *(uint *)(in_ECX + 0xc) & 0xfffffffe;
      *param_1 = *piVar1;
      iVar2 = 0;
    }
  }
  return iVar2;
}



// 00b8a250  FUN_00b8a250

void FUN_00b8a250(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xb4) = param_1;
  *(undefined4 *)(in_ECX + 0xb8) = param_2;
  *(uint *)(in_ECX + 0x98) = *(uint *)(in_ECX + 0x98) | 2;
  *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) | 1;
  *(uint *)(in_ECX + 0x98) = *(uint *)(in_ECX + 0x98) | 2;
  return;
}



// 00b8a296  FUN_00b8a296

void FUN_00b8a296(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_28 [36];
  
  if (param_1 == 2) {
    FUN_00b886cc(&param_1,param_2,param_3);
  }
  else {
    FUN_00b886f8(&param_1,param_2,param_3);
  }
  param_3 = 0;
  FUN_00b81065(param_2,&param_3);
  FUN_00b7aeca(param_3,local_28);
  return;
}



// 00b8a2de  FUN_00b8a2de

undefined4 FUN_00b8a2de(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_2c [36];
  int local_8;
  
  local_8 = 0;
  FUN_00b81065(param_1,&local_8);
  if (local_8 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00b75ba6(param_1);
    FUN_00b88690(param_2,uVar1);
    uVar1 = FUN_00b7aeca(local_8,local_2c);
  }
  return uVar1;
}



// 00b8a327  FUN_00b8a327

undefined4 FUN_00b8a327(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 local_38 [36];
  undefined1 local_14 [4];
  undefined4 local_10;
  int local_8;
  
  local_8 = 0;
  FUN_00b81065(param_1,&local_8);
  if (local_8 == 0) {
    local_10 = 0;
  }
  else {
    uVar1 = FUN_00b75ba6(param_1);
    FUN_00b88782(local_14,uVar1,param_2,param_3);
    FUN_00b7aeca(local_8,local_38);
  }
  return local_10;
}



// 00b8a378  FUN_00b8a378

undefined4 FUN_00b8a378(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_30 [36];
  int local_c;
  undefined1 local_5;
  
  local_c = 0;
  FUN_00b81065(param_1,&local_c);
  if (local_c == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00b75ba6(param_1);
    FUN_00b88757(&local_5,uVar1,param_2);
    uVar1 = FUN_00b7aeca(local_c,local_30);
  }
  return uVar1;
}



// 00b8a3c3  FUN_00b8a3c3

void FUN_00b8a3c3(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  uVar2 = FUN_00b75ba6(*in_ECX);
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  iVar3 = FUN_00b89365(uVar2);
  if (iVar3 == 0) {
    param_1 = 0;
    FUN_00b82e9b(uVar2,&param_1);
    if (param_1 == 0) {
      return;
    }
    FUN_00b816c7(param_1,L"PressDisable",&local_c);
    FUN_00b816c7(param_1,L"EndPressDisable",&local_10);
    if (local_c < 0) {
      return;
    }
    if (local_10 < 0) {
      return;
    }
    *puVar1 = 1;
    if (puVar1[2] != 0) {
      FUN_00b8082e(uVar2,1,*(undefined1 *)(puVar1 + 1));
    }
    FUN_00b893e8(uVar2,1);
  }
  else {
    iVar3 = FUN_00b893c3(uVar2);
    if (iVar3 != 0) {
      FUN_00b8a327(uVar2,*(undefined1 *)(puVar1 + 1),1);
      return;
    }
    iVar3 = FUN_00b8a327(uVar2,*(undefined1 *)(puVar1 + 1),0);
    if (iVar3 != 0) {
      return;
    }
    *puVar1 = 1;
    if (puVar1[2] != 0) {
      FUN_00b8082e(uVar2,1,*(undefined1 *)(puVar1 + 1));
    }
    FUN_00b893e8(uVar2,1);
    iVar3 = FUN_00b8951a(uVar2);
    FUN_00b8953f(uVar2,iVar3 == 0);
    param_1 = 0;
    FUN_00b82e9b(uVar2,&param_1);
    if (param_1 == 0) {
      FUN_00b8a378(uVar2,*(undefined1 *)(puVar1 + 1));
      FUN_00b893e8(uVar2,0);
      FUN_00b8082e(uVar2,0,*(undefined1 *)(puVar1 + 1));
      return;
    }
  }
  *(undefined1 *)(local_8 + 0xc) = *(undefined1 *)(puVar1 + 1);
  FUN_00b894d2(uVar2);
  return;
}



// 00b8a4f0  FUN_00b8a4f0

void FUN_00b8a4f0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  int local_c;
  int local_8;
  
  uVar1 = FUN_00b75ba6(*in_ECX);
  iVar2 = FUN_00b893c3(uVar1);
  if (iVar2 != 0) {
    FUN_00b893e8(uVar1,0);
    FUN_00b8082e(uVar1,0,*(undefined1 *)(in_ECX + 0xc));
    iVar2 = FUN_00b89365(uVar1);
    if (iVar2 != 0) {
      FUN_00b8a378(uVar1,*(undefined1 *)(in_ECX + 0xc));
    }
    FUN_00b894d2(uVar1);
    local_8 = 0;
    FUN_00b82e9b(uVar1,&local_8);
    if (local_8 != 0) {
      local_c = 0;
      FUN_00b8163b(local_8,&local_c);
      if (local_c != 0) {
        FUN_00b7def3(local_c,*(undefined4 *)(local_c + 8),*(undefined4 *)(local_c + 0xc),
                     *(undefined4 *)(local_c + 0xc),*(undefined4 *)(local_c + 0x10),
                     *(int *)(local_c + 0x18) != -1);
      }
    }
  }
  return;
}



// 00b8a587  FUN_00b8a587

void FUN_00b8a587(void)

{
  undefined4 *in_ECX;
  int local_8;
  
  local_8 = 0;
  FUN_00b82e9b(*in_ECX,&local_8);
  if (local_8 != 0) {
    FUN_00b7bd38(local_8);
  }
  in_ECX[4] = in_ECX[4] & 0xfffffffb;
  return;
}



// 00b8a5b2  FUN_00b8a5b2

int FUN_00b8a5b2(void)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  int iVar5;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  FUN_00b8a587();
  local_10 = FUN_00b88d94(*in_ECX);
  local_8 = 0;
  iVar2 = FUN_00b81786(*in_ECX);
  psVar1 = (short *)in_ECX[2];
  iVar5 = -0x7fcfffdb;
  if (((psVar1 == (short *)0x0) || (*psVar1 == 0)) ||
     (iVar3 = FUN_00b84c52(psVar1,local_10,&local_8,iVar2 != 0), iVar3 != -0x7fcfffdb)) {
    if (local_8 == 0) {
      if (((short *)in_ECX[2] != (short *)0x0) && (*(short *)in_ECX[2] != 0)) {
        local_18 = 0;
        FUN_00b813a5(*in_ECX,&local_18);
      }
      local_c = FUN_00b75ba6(*in_ECX);
      while (local_c != 0) {
        uVar4 = FUN_00b755d5(local_c);
        iVar5 = FUN_00b754b7(uVar4,local_38);
        if (iVar5 < 0) {
          return iVar5;
        }
        iVar5 = FUN_00b84c52(local_34,local_10,&local_8,iVar2 != 0);
        if (iVar5 == -0x7fcfffdb) {
          return -0x7fcfffdb;
        }
        if (local_8 != 0) goto LAB_00b8a69a;
        FUN_00b7556c(local_c,&local_c);
      }
      if (local_8 == 0) {
        local_18 = 0;
        FUN_00b813a5(*in_ECX,&local_18);
        return -0x7fcfffda;
      }
    }
LAB_00b8a69a:
    local_14 = 0;
    FUN_00b810a1(*in_ECX,&local_14);
    FUN_00b80f2f(1);
    iVar5 = FUN_00b81191(*in_ECX,local_8,0,local_14);
    FUN_00b80f2f(0);
    if (-1 < iVar5) {
      in_ECX[4] = in_ECX[4] | 4;
      iVar2 = FUN_00b8353d(local_8,0);
      return iVar2;
    }
  }
  return iVar5;
}



// 00b8a6e2  FUN_00b8a6e2

void FUN_00b8a6e2(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if ((((byte)DAT_01987298 & 2) == 0) || (param_9 != 0)) {
    if (*(int *)(param_2 + 8) == 0) {
      iVar3 = FUN_00b75ba6(param_1);
      iVar1 = FUN_00b85ba6();
      uVar2 = (uint)(iVar1 == iVar3);
    }
    else {
      uVar2 = *(uint *)(param_2 + 0xc);
    }
    if ((uVar2 == 0) || (iVar3 = FUN_00b82f00(param_1,param_5,0,param_6), iVar3 < 0)) {
      if ((*(int *)(param_2 + 8) == 0) || (*(int *)(param_2 + 0xc) != 0)) {
        param_7 = param_3;
        param_8 = param_4;
      }
      FUN_00b82fc7(param_1,param_7,param_8,0,0);
    }
  }
  else {
    FUN_00b82fc7(param_1,param_3,param_4,0,0);
  }
  return;
}



// 00b8a76f  FUN_00b8a76f

void FUN_00b8a76f(undefined4 param_1,undefined4 *param_2)

{
  undefined1 local_2c [20];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int local_8;
  
  local_8 = 0;
  FUN_00b7556c(param_1,&local_8);
  if (local_8 != 0) {
    FUN_00b8890f(&local_18);
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    FUN_00b7adf4(local_8,local_2c);
  }
  return;
}



// 00b8a7b5  FUN_00b8a7b5

void FUN_00b8a7b5(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_ECX;
  undefined4 uVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  int local_8;
  
  local_8 = 0;
  FUN_00b82e9b(*in_ECX,&local_8);
  if (local_8 == 0) {
    return;
  }
  if (*param_1 == 0) {
    iVar1 = FUN_00b82cd5(*in_ECX);
  }
  else {
    iVar1 = param_1[1];
  }
  if (iVar1 == 0) {
    if ((*(byte *)(in_ECX + 4) & 1) == 0) {
      pwVar6 = L"EndNormalDisable";
      pwVar5 = L"NormalDisable";
    }
    else {
      if (*param_1 == 0) {
        uVar4 = *in_ECX;
        if (((byte)DAT_01987298 & 2) == 0) {
          if (param_1[2] == 0) {
            iVar1 = FUN_00b75ba6(uVar4);
            iVar2 = FUN_00b85ba6();
            uVar3 = (uint)(iVar2 == iVar1);
          }
          else {
            uVar3 = param_1[3];
          }
          if ((uVar3 != 0) &&
             (iVar1 = FUN_00b82f00(uVar4,L"NormalHover",0,L"EndNormalHover"), -1 < iVar1)) {
            return;
          }
          if ((param_1[2] != 0) && (param_1[3] == 0)) {
            pwVar6 = L"EndNormalKillHover";
            pwVar5 = L"NormalKillHover";
            goto LAB_00b8a953;
          }
        }
        pwVar6 = L"EndNormal";
        pwVar5 = L"Normal";
        goto LAB_00b8a953;
      }
      pwVar6 = L"EndNormal";
      pwVar5 = L"KillFocus";
    }
  }
  else if ((*param_1 == 0) || (iVar1 = FUN_00b8098e(), iVar1 == 0)) {
    if ((*(byte *)(in_ECX + 4) & 1) != 0) {
      uVar4 = *in_ECX;
      if (((byte)DAT_01987298 & 2) == 0) {
        if (param_1[2] == 0) {
          iVar1 = FUN_00b75ba6(uVar4);
          iVar2 = FUN_00b85ba6();
          uVar3 = (uint)(iVar2 == iVar1);
        }
        else {
          uVar3 = param_1[3];
        }
        if ((uVar3 != 0) &&
           (iVar1 = FUN_00b82f00(uVar4,L"FocusHover",0,L"EndFocusHover"), -1 < iVar1)) {
          return;
        }
        if ((param_1[2] != 0) && (param_1[3] == 0)) {
          pwVar6 = L"EndFocusKillHover";
          pwVar5 = L"FocusKillHover";
          goto LAB_00b8a953;
        }
      }
      pwVar6 = L"EndFocus";
      pwVar5 = L"Focus";
      goto LAB_00b8a953;
    }
    pwVar6 = L"EndFocusDisable";
    pwVar5 = L"FocusDisable";
  }
  else if ((*(byte *)(in_ECX + 4) & 1) == 0) {
    pwVar6 = L"EndInitFocusDisable";
    pwVar5 = L"InitFocusDisable";
  }
  else {
    pwVar6 = L"EndInitFocus";
    pwVar5 = L"InitFocus";
  }
  uVar4 = *in_ECX;
LAB_00b8a953:
  FUN_00b82fc7(uVar4,pwVar5,pwVar6,0,0);
  return;
}



// 00b8a95f  FUN_00b8a95f

int FUN_00b8a95f(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  int local_8;
  
  local_8 = 0;
  FUN_00b75505(param_2,&local_8);
  if (local_8 == 0) {
    iVar1 = -0x7fcffff6;
  }
  else if (*param_3 == 5) {
    iVar1 = FUN_00b75bf5(local_8 + 8,param_3[1]);
    if (-1 < iVar1) {
      FUN_00b8845d(9);
      uVar3 = extraout_ECX;
      uVar2 = FUN_00b75ba6(param_2);
      FUN_00b7adf4(uVar2,uVar3);
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -0x7ff8ffa9;
  }
  return iVar1;
}



// 00b8a9ea  FUN_00b8a9ea

int FUN_00b8a9ea(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  FUN_00b810a1(param_1,&param_1);
  while (param_1 != 0) {
    FUN_00b80c4e(param_1,iVar1);
    iVar1 = iVar1 + 1;
    FUN_00b81119(param_1,&param_1);
  }
  return iVar1;
}



// 00b8aa24  FUN_00b8aa24

void FUN_00b8aa24(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b80311(param_2,DAT_019871c4);
  if (*(int *)(iVar1 + 0x20) == 0) {
    FUN_00b75505(param_2,&param_2);
    *(int *)(param_2 + 0xc) = *param_3;
    *param_3 = *param_3 + 1;
  }
  else {
    iVar1 = FUN_00b8a9ea(param_1);
    *param_3 = iVar1;
  }
  return;
}



// 00b8aa67  FUN_00b8aa67

void FUN_00b8aa67(int param_1)

{
  undefined4 uVar1;
  undefined1 local_18 [20];
  
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b885d3();
  FUN_00b7adf4(uVar1,local_18);
  if (param_1 != 0) {
    FUN_00b7cd23(uVar1,0);
  }
  return;
}



// 00b8aaa2  FUN_00b8aaa2

undefined4 FUN_00b8aaa2(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
    iVar1 = FUN_00b755f3(in_ECX[2]);
    if (iVar1 != 0) {
      iVar1 = FUN_00b81416(*in_ECX,in_ECX[2]);
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  return 0;
}



// 00b8aacd  FUN_00b8aacd

void FUN_00b8aacd(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 < 0) {
      iVar1 = FUN_00b7df70(param_1);
    }
    FUN_00b7ebae(param_1,iVar1);
    FUN_00b7e5a6(param_1,0xf);
  }
  return;
}



// 00b8aaf6  FUN_00b8aaf6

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



// 00b8ab5b  FUN_00b8ab5b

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



// 00b8ac1b  FUN_00b8ac1b

void FUN_00b8ac1b(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  int local_8;
  
  local_8 = 0;
  FUN_00b82e9b(param_1,&local_8);
  if (local_8 != 0) {
    if (*param_2 == 0) {
      iVar1 = FUN_00b82cd5(param_1);
    }
    else {
      iVar1 = param_2[1];
    }
    if (param_3 == 0) {
      if (*param_2 == 0) {
        FUN_00b8a76f(param_1,param_2);
      }
      else {
        FUN_00b80be9(param_1,param_2[1]);
      }
    }
    else {
      iVar2 = FUN_00b89365(param_1);
      if (iVar2 == 0) {
        pwVar4 = L"EndPressDisable";
        pwVar3 = L"PressDisable";
      }
      else if (iVar1 == 0) {
        pwVar4 = L"EndNormalPress";
        pwVar3 = L"NormalPress";
      }
      else {
        pwVar4 = L"EndPress";
        pwVar3 = L"Press";
      }
      FUN_00b82fc7(param_1,pwVar3,pwVar4,0,0);
    }
  }
  return;
}



// 00b8acb1  FUN_00b8acb1

undefined4 FUN_00b8acb1(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0x24) {
    iVar3 = FUN_00b85746(*(undefined1 *)(*(int *)(param_1 + 0x10) + 0xc));
    if (iVar3 == 0) {
      uVar2 = in_ECX[1];
      uVar1 = FUN_00b75ba6(*in_ECX);
      FUN_00b8ab5b(uVar1,param_1,uVar2);
    }
    else {
      *(undefined4 *)(param_1 + 8) = 1;
    }
  }
  else {
    if (iVar3 == 0x30) {
      uVar2 = FUN_00ba1c86(param_1);
      return uVar2;
    }
    if (iVar3 == 0x7d6) {
      *(undefined4 *)(param_1 + 8) = 1;
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      uVar1 = FUN_00b75ba6(*in_ECX);
      uVar1 = FUN_00b893c3(uVar1);
      FUN_00b8ac1b(*in_ECX,uVar2,uVar1);
    }
  }
  return 0;
}



// 00b8ad29  FUN_00b8ad29

void FUN_00b8ad29(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *in_ECX;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  int local_8;
  
  local_8 = 0;
  FUN_00b82e9b(param_1,&local_8);
  if (local_8 == 0) {
    return;
  }
  if (*param_2 == 0) {
    iVar3 = FUN_00b82cd5(param_1);
  }
  else {
    iVar3 = param_2[1];
  }
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = FUN_00b89365(uVar1);
  if ((*in_ECX & 2) == 0) {
    if (*param_2 == 0) {
      FUN_00b8a76f(param_1,param_2);
      return;
    }
    FUN_00b80be9(param_1,param_2[1]);
    return;
  }
  if (iVar3 == 0) {
    if (iVar2 == 0) {
      pwVar6 = L"EndNormalCheckDisable";
      pwVar5 = L"NormalCheckDisable";
    }
    else {
      if (((byte)DAT_01987298 & 2) == 0) {
        if (param_2[2] == 0) {
          iVar3 = FUN_00b75ba6(param_1);
          iVar2 = FUN_00b85ba6();
          uVar4 = (uint)(iVar2 == iVar3);
        }
        else {
          uVar4 = param_2[3];
        }
        if ((uVar4 != 0) &&
           (iVar3 = FUN_00b82f00(param_1,L"NormalCheckHover",0,L"EndNormalCheckHover"), -1 < iVar3))
        {
          return;
        }
        if ((param_2[2] != 0) && (param_2[3] == 0)) {
          pwVar6 = L"EndNormalCheckKillHover";
          pwVar5 = L"NormalCheckKillHover";
          goto LAB_00b8aeba;
        }
      }
      pwVar6 = L"EndNormalCheck";
      pwVar5 = L"NormalCheck";
    }
  }
  else if ((*param_2 == 0) || (iVar3 = FUN_00b8098e(), iVar3 == 0)) {
    if (iVar2 == 0) {
      pwVar6 = L"EndFocusCheckDisable";
      pwVar5 = L"FocusCheckDisable";
    }
    else {
      if (((byte)DAT_01987298 & 2) == 0) {
        if (param_2[2] == 0) {
          iVar3 = FUN_00b75ba6(param_1);
          iVar2 = FUN_00b85ba6();
          uVar4 = (uint)(iVar2 == iVar3);
        }
        else {
          uVar4 = param_2[3];
        }
        if ((uVar4 != 0) &&
           (iVar3 = FUN_00b82f00(param_1,L"FocusCheckHover",0,L"EndFocusCheckHover"), -1 < iVar3)) {
          return;
        }
        if ((param_2[2] != 0) && (param_2[3] == 0)) {
          pwVar6 = L"EndFocusCheckKillHover";
          pwVar5 = L"FocusCheckKillHover";
          goto LAB_00b8aeba;
        }
      }
      pwVar6 = L"EndFocusCheck";
      pwVar5 = L"FocusCheck";
    }
  }
  else if (iVar2 == 0) {
    pwVar6 = L"EndInitFocusCheckDisable";
    pwVar5 = L"InitFocusCheckDisable";
  }
  else {
    pwVar6 = L"EndInitFocusCheck";
    pwVar5 = L"InitFocusCheck";
  }
LAB_00b8aeba:
  FUN_00b82fc7(param_1,pwVar5,pwVar6,0,0);
  return;
}



// 00b8aee5  FUN_00b8aee5

undefined4 FUN_00b8aee5(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  
  if (param_1 != 0) {
    uVar1 = FUN_00b75ba6(param_1);
    iVar2 = FUN_00b81416(*in_ECX,uVar1);
    if (iVar2 == 0) {
      return 0x80300017;
    }
  }
  iVar2 = in_ECX[1];
  if (param_1 != iVar2) {
    if (iVar2 != 0) {
      FUN_00b8953f(iVar2,0);
    }
    if (param_1 != 0) {
      FUN_00b8953f(param_1,1);
    }
    uVar1 = in_ECX[1];
    in_ECX[1] = param_1;
    uVar1 = FUN_00b80c30(uVar1);
    uVar3 = FUN_00b80c30(in_ECX[1]);
    uVar4 = FUN_00b75ba6(*in_ECX);
    FUN_00b88efa(uVar4,uVar3,uVar1);
  }
  return 0;
}



// 00b8af53  FUN_00b8af53

int FUN_00b8af53(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *in_ECX;
  
  iVar7 = param_1;
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 < 0x7d5) {
    if (uVar1 == 0x7d4) {
      *(undefined4 *)(param_1 + 8) = 1;
      **(undefined4 **)(param_1 + 0x10) = in_ECX[1];
    }
    else if (uVar1 == 4) {
      uVar6 = **(undefined4 **)(param_1 + 0x10);
      iVar7 = FUN_00b75b31(uVar6,DAT_019871e8);
      if ((iVar7 != 0) || (iVar7 = FUN_00b75b31(uVar6,DAT_019871ec), iVar7 != 0)) {
        uVar6 = FUN_00b75b31(uVar6,DAT_019871d0);
        FUN_00b8aa24(*in_ECX,uVar6,in_ECX + 2);
      }
    }
    else if (uVar1 == 0xc) {
      puVar4 = *(undefined4 **)(param_1 + 0x10);
      uVar6 = *puVar4;
      uVar8 = FUN_00b75ba6(*in_ECX);
      FUN_00b8a296(2,uVar8,uVar6);
      if (in_ECX[1] == 0) {
        FUN_00b810a1(*in_ECX,&param_1);
        while (param_1 != 0) {
          uVar6 = FUN_00b8098e();
          iVar5 = FUN_00b83e1d(param_1,*(undefined1 *)(puVar4 + 1),uVar6);
          if (iVar5 == 0) goto LAB_00b8b0a1;
          FUN_00b81119(param_1,&param_1);
        }
      }
      else {
        iVar5 = thunk_FUN_00b8275b(in_ECX[1],*(undefined1 *)(puVar4 + 1));
        if (-1 < iVar5) {
LAB_00b8b0a1:
          *(undefined4 *)(iVar7 + 8) = 1;
        }
      }
    }
    else if (uVar1 == 0xe) {
      piVar2 = *(int **)(param_1 + 0x10);
      iVar7 = *piVar2;
      if (iVar7 == 1) {
        *(undefined4 *)(param_1 + 8) = 1;
        puVar3 = (undefined1 *)piVar2[3];
        iVar7 = piVar2[1];
        if (iVar7 == in_ECX[1]) {
          in_ECX[1] = 0;
        }
        iVar7 = FUN_00b8aee5(iVar7);
        if (iVar7 < 0) {
          return iVar7;
        }
        FUN_00b8a378(*in_ECX,*puVar3);
      }
      else {
        if (iVar7 == 2) {
          iVar7 = *(int *)piVar2[3];
          iVar5 = FUN_00b81416(*in_ECX,piVar2[1]);
          if (iVar5 == 0) {
            return 0;
          }
          if ((iVar7 != 0) && (iVar7 = FUN_00b81416(*in_ECX,iVar7), iVar7 != 0)) {
            return 0;
          }
          uVar6 = 1;
        }
        else {
          if (iVar7 != 3) {
            return 0;
          }
          iVar7 = FUN_00b81416(*in_ECX,*(undefined4 *)piVar2[3]);
          if (iVar7 != 0) {
            return 0;
          }
          uVar6 = 0;
        }
        FUN_00b80be9(*in_ECX,uVar6);
      }
    }
    else if ((uVar1 == 0x20) &&
            ((iVar5 = FUN_00b75b31(**(undefined4 **)(param_1 + 0x10),DAT_019871e8), iVar5 != 0 ||
             (iVar5 = FUN_00b75b31(**(undefined4 **)(iVar7 + 0x10),DAT_019871ec), iVar5 != 0)))) {
      uVar6 = FUN_00b8a9ea(*in_ECX);
      in_ECX[2] = uVar6;
      FUN_00b80c4e(**(undefined4 **)(iVar7 + 0x10),0xffffffff);
    }
  }
  else {
    if (uVar1 == 0x7d5) {
      *(undefined4 *)(param_1 + 8) = 1;
      iVar7 = **(int **)(param_1 + 0x10);
LAB_00b8b1a8:
      iVar7 = FUN_00b8aee5(iVar7);
      return iVar7;
    }
    if (uVar1 == 0x7d7) {
      *(undefined4 *)(param_1 + 8) = 1;
      uVar6 = FUN_00b80c30(in_ECX[1]);
      **(undefined4 **)(iVar7 + 0x10) = uVar6;
      *(undefined4 *)(*(int *)(iVar7 + 0x10) + 4) = in_ECX[1];
    }
    else {
      if (uVar1 == 0x7d8) {
        *(undefined4 *)(param_1 + 8) = 1;
        iVar7 = FUN_00b88f28(*in_ECX,**(undefined4 **)(param_1 + 0x10));
        if (iVar7 == 0) {
          return -0x7fcffff6;
        }
        goto LAB_00b8b1a8;
      }
      if (uVar1 == 0x802) {
        iVar7 = FUN_00ba1d76(param_1);
        return iVar7;
      }
    }
  }
  return 0;
}



// 00b8b1b6  FUN_00b8b1b6

undefined4 FUN_00b8b1b6(float param_1,float param_2)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_c = in_ECX;
  local_8 = in_ECX;
  FUN_00b88dfc(*in_ECX,&local_8,&local_c);
  if ((param_1 != (float)local_8) || (param_2 != (float)local_c)) {
    FUN_00b83298(*in_ECX,param_1,param_2);
    iVar1 = FUN_00b75b31(*in_ECX,DAT_019871c4);
    if (iVar1 != 0) {
      FUN_00b75505(iVar1,&local_8);
      if (local_8 != (undefined4 *)0x0) {
        FUN_00b89dce(param_1,param_2);
        FUN_00b89b2f(param_1,param_2);
      }
    }
  }
  return 0;
}



// 00b8b255  FUN_00b8b255

int FUN_00b8b255(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  undefined4 *local_8;
  
  iVar2 = param_1;
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 5) {
    piVar1 = *(int **)(param_1 + 0x10);
    if (((*piVar1 != 0) && (piVar1[2] != 0)) &&
       (local_8 = in_ECX, iVar3 = FUN_00b75b31(piVar1[2],DAT_019871d0), iVar3 != 0)) {
      FUN_00b88dfc(piVar1[2],&local_8,&param_1);
      FUN_00b8b1b6(local_8,param_1);
    }
  }
  else if (iVar3 == 8) {
    FUN_00b8b1b6(*(undefined4 *)(*(int *)(param_1 + 0x10) + 8),
                 *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc));
  }
  else if (iVar3 == 0x18) {
    uVar4 = FUN_00b88d94(*in_ECX);
    uVar4 = FUN_00b83310(uVar4);
    **(undefined4 **)(iVar2 + 0x10) = uVar4;
  }
  else if (iVar3 == 0x22) {
    **(undefined4 **)(param_1 + 0x10) = in_ECX[1];
  }
  else {
    if (iVar3 != 0x23) {
      return 0;
    }
    iVar3 = FUN_00b75bf5(in_ECX + 1,**(undefined4 **)(param_1 + 0x10));
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  *(undefined4 *)(iVar2 + 8) = 1;
  return 0;
}



// 00b8b323  FUN_00b8b323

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



// 00b8b365  FUN_00b8b365

uint FUN_00b8b365(undefined4 param_1,int param_2,undefined4 param_3,float param_4,uint param_5,
                 int *param_6,undefined4 *param_7)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  uint *in_ECX;
  uint uVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar11;
  float10 extraout_ST0_02;
  float10 fVar12;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 fVar13;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 fVar14;
  undefined1 local_130 [64];
  undefined1 local_f0 [64];
  undefined1 local_b0 [16];
  double local_a0;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  int local_88;
  int local_84;
  float local_80;
  float local_7c;
  undefined8 local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  int local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  float local_10;
  int local_c;
  uint local_8;
  
  local_8 = FUN_00b88dfc(param_1,&local_60,&local_44);
  if (-1 < (int)local_8) {
    uVar2 = *param_7;
    local_3c = uVar2;
    FUN_00b81f05(param_1,param_7,local_b0);
    iVar3 = FUN_00ba4894(uVar2,in_ECX[4]);
    if (iVar3 < 0) {
      FUN_00b81f31(param_1,param_7,local_b0);
      local_8 = iVar3;
    }
    else {
      uVar7 = param_7[1];
      local_70 = (float)(uVar7 >> 0x10 & 0xff) * 0.003921569;
      local_14 = uVar7 >> 0x18;
      local_6c = (float)(uVar7 >> 8 & 0xff) * 0.003921569;
      local_68 = (float)(uVar7 & 0xff) * 0.003921569;
      local_64 = (float)local_14 * 0.003921569;
      fVar14 = (float10)0;
      local_5c = (float)fVar14;
      local_58 = (float)fVar14;
      local_54 = local_60;
      local_50 = local_44;
      if (param_6 == (int *)0x0) {
        uVar7 = *in_ECX;
        local_80 = (float)(uVar7 >> 0x10 & 0xff) * 0.003921569;
        local_7c = (float)(uVar7 >> 8 & 0xff) * 0.003921569;
        local_28 = (float)(uVar7 & 0xff) * 0.003921569;
        local_24 = (float)(uVar7 >> 0x18) * 0.003921569;
        local_78 = (double)CONCAT44(local_24,local_28);
        local_30 = local_80 * local_70;
        local_2c = local_7c * local_6c;
        local_28 = local_28 * local_68;
        local_24 = local_24 * local_64;
        fVar12 = (float10)1;
        fVar13 = (float10)local_30;
        fVar9 = (float10)255.0;
        fVar10 = (float10)0.5;
        fVar11 = fVar12;
        if ((NAN(fVar12) || NAN(fVar13)) || fVar12 < fVar13 == (fVar12 == fVar13)) {
          if (fVar14 < (float10)local_30) {
            fVar11 = fVar9;
            param_6 = (int *)FUN_009899f6();
            fVar14 = extraout_ST0;
            fVar9 = extraout_ST1;
            fVar10 = fVar12;
          }
          else {
            param_6 = (int *)0x0;
          }
        }
        else {
          param_6 = (int *)0xff;
        }
        fVar13 = (float10)local_2c;
        if ((NAN(fVar11) || NAN(fVar13)) || fVar11 < fVar13 == (fVar11 == fVar13)) {
          if (fVar14 < (float10)local_2c) {
            param_5 = FUN_009899f6();
            fVar14 = extraout_ST0_00;
            fVar11 = fVar10;
          }
          else {
            param_5 = 0;
            fVar9 = fVar10;
          }
        }
        else {
          param_5 = 0xff;
          fVar9 = fVar10;
        }
        fVar13 = (float10)local_28;
        if ((NAN(fVar11) || NAN(fVar13)) || fVar11 < fVar13 == (fVar11 == fVar13)) {
          if (fVar14 < (float10)local_28) {
            local_1c = FUN_009899f6();
            fVar14 = extraout_ST0_01;
            fVar11 = fVar9;
          }
          else {
            local_1c = 0;
          }
        }
        else {
          local_1c = 0xff;
        }
        fVar13 = (float10)local_24;
        if ((NAN(fVar11) || NAN(fVar13)) || fVar11 < fVar13 == (fVar11 == fVar13)) {
          if (fVar14 < (float10)local_24) {
            iVar3 = FUN_009899f6();
          }
          else {
            iVar3 = 0;
          }
        }
        else {
          iVar3 = 0xff;
        }
        FUN_00ba4a22(uVar2,((iVar3 << 8 | (uint)param_6) << 8 | param_5) << 8 | local_1c);
        FUN_00ba49e2(uVar2,in_ECX[1]);
        local_8 = FUN_00baab0f(uVar2,param_2,0xffffffff,param_3,in_ECX[6],&local_5c,param_4);
      }
      else {
        local_38 = -1;
        local_40 = (float)fVar14;
        local_c = 0;
        local_14 = 0;
        local_1c = 0;
        local_8 = FUN_00baaeb2(in_ECX[4],param_2,0xffffffff,param_3,in_ECX[6],1,&local_5c,&local_14,
                               &local_1c);
        if ((int)local_8 < 0) {
          FUN_00b81f31(param_1,param_7,local_b0);
          return local_8;
        }
        FUN_00b811e9(param_1,local_130);
        FUN_00ba826e(in_ECX[4],&local_84);
        local_4c = in_ECX[6] + local_84;
        local_18 = 0;
        for (; (0 < (int)param_5 && (param_6[1] < 0)); param_6 = param_6 + 4) {
          param_5 = param_5 + -1;
        }
        if (param_5 == 0) {
          param_6 = (int *)0x0;
        }
        if (0 < (int)local_14) {
          local_48 = (float)local_4c;
          local_34 = 0;
          local_78 = (double)(local_48 + local_44 + param_4);
          uVar7 = local_1c;
          do {
            local_a0 = (double)((float)local_18 * local_48);
            if (local_78 <= local_a0) break;
            if ((NAN(local_60) || NAN(local_40)) || local_60 < local_40 == (local_60 == local_40)) {
              if (local_38 == -1) {
                if (local_18 < (int)(local_14 - 1)) {
                  local_38 = *(int *)(uVar7 + 4 + local_18 * 4) - *(int *)(uVar7 + local_18 * 4);
                }
                else {
                  psVar4 = (short *)(param_2 + *(int *)(uVar7 + local_18 * 4) * 2);
                  psVar5 = psVar4 + 1;
                  do {
                    sVar1 = *psVar4;
                    psVar4 = psVar4 + 1;
                  } while (sVar1 != 0);
                  local_38 = (int)psVar4 - (int)psVar5 >> 1;
                }
                if (local_38 == 0) {
                  local_38 = -1;
                  local_40 = 0.0;
                  local_18 = local_18 + 1;
                  local_34 = local_34 + local_4c;
                  goto LAB_00b8bacc;
                }
              }
              if (param_6 == (int *)0x0) {
                local_20 = 0;
                uVar6 = *in_ECX;
                iVar3 = *(int *)(uVar7 + local_18 * 4);
LAB_00b8b729:
                iVar8 = (iVar3 - local_c) + local_38;
              }
              else {
                local_8 = *param_6;
                if (local_c < (int)local_8) {
                  iVar3 = *(int *)(uVar7 + local_18 * 4);
                  local_20 = 0;
                  uVar6 = *in_ECX;
                  if (iVar3 + -1 + local_38 < (int)local_8) goto LAB_00b8b729;
                  iVar8 = local_8 - local_c;
                }
                else {
                  uVar6 = param_6[3];
                  local_20 = param_6[2];
                  iVar3 = *(int *)(uVar7 + local_18 * 4);
                  if (iVar3 + -1 + local_38 < param_6[1]) goto LAB_00b8b729;
                  iVar8 = (param_6[1] - local_c) + 1;
                }
              }
              if (((local_c - iVar3) + iVar8 != local_38) && (0 < iVar8)) {
                psVar5 = (short *)(param_2 + -2 + (local_c + iVar8) * 2);
                iVar3 = iVar8;
                do {
                  if (*psVar5 != 0x20) break;
                  iVar3 = iVar3 + -1;
                  psVar5 = psVar5 + -1;
                } while (0 < iVar3);
                if (0 < iVar3) {
                  iVar8 = iVar3;
                }
              }
              local_50 = local_48;
              local_88 = param_2 + local_c * 2;
              local_5c = local_40;
              local_54 = local_60;
              local_8 = FUN_00baadb9(in_ECX[4],local_88,iVar8,param_3,in_ECX[6],&local_5c);
              if ((int)local_8 < 0) break;
              local_40 = local_54;
              local_10 = (float)local_34 - param_4;
              if ((local_10 < local_44) && (0.0 < local_10 + local_48)) {
                if (0.0 <= local_10) {
                  local_58 = 0.0;
                }
                else {
                  local_58 = -local_10;
                }
                if (local_10 + local_48 <= local_44) {
                  local_50 = local_48;
                }
                else {
                  local_50 = local_44 - local_10;
                }
                local_10 = (float)local_a0 - param_4;
                D3DXMatrixTranslation(local_f0,0,local_10,0);
                D3DXMatrixMultiply(local_f0,local_f0,local_130);
                FUN_00ba5ee0(local_3c,local_f0);
                if (local_20 != 0) {
                  local_8 = FUN_00ba5f16(local_3c,local_20);
                  if ((int)local_8 < 0) break;
                  FUN_00ba4a22(local_3c,param_7[1]);
                  local_8 = FUN_00ba48af(local_3c,&local_5c);
                  if ((int)local_8 < 0) break;
                }
                local_98 = (float)(uVar6 >> 0x10 & 0xff) * 0.003921569;
                local_10 = (float)(uVar6 >> 0x18);
                local_94 = (float)(uVar6 >> 8 & 0xff) * 0.003921569;
                local_90 = (float)(uVar6 & 0xff) * 0.003921569;
                local_8c = (float)(int)local_10 * 0.003921569;
                local_30 = local_98 * local_70;
                local_2c = local_94 * local_6c;
                local_28 = local_90 * local_68;
                local_24 = local_8c * local_64;
                fVar13 = (float10)1;
                fVar14 = (float10)local_30;
                fVar12 = (float10)0;
                if ((NAN(fVar13) || NAN(fVar14)) || fVar13 < fVar14 == (fVar13 == fVar14)) {
                  if (fVar12 < (float10)local_30) {
                    local_20 = FUN_009899f6();
                    fVar12 = extraout_ST0_02;
                    fVar13 = extraout_ST1_00;
                  }
                  else {
                    local_20 = 0;
                  }
                }
                else {
                  local_20 = 0xff;
                }
                fVar14 = (float10)local_2c;
                if ((NAN(fVar13) || NAN(fVar14)) || fVar13 < fVar14 == (fVar13 == fVar14)) {
                  if (fVar12 < (float10)local_2c) {
                    local_8 = FUN_009899f6();
                    fVar12 = extraout_ST0_03;
                    fVar13 = extraout_ST1_01;
                  }
                  else {
                    local_8 = 0;
                  }
                }
                else {
                  local_8 = 0xff;
                }
                fVar14 = (float10)local_28;
                if ((NAN(fVar13) || NAN(fVar14)) || fVar13 < fVar14 == (fVar13 == fVar14)) {
                  if (fVar12 < (float10)local_28) {
                    uVar7 = FUN_009899f6();
                    fVar12 = extraout_ST0_04;
                    fVar13 = extraout_ST1_02;
                  }
                  else {
                    uVar7 = 0;
                  }
                }
                else {
                  uVar7 = 0xff;
                }
                fVar14 = (float10)local_24;
                if ((NAN(fVar13) || NAN(fVar14)) || fVar13 < fVar14 == (fVar13 == fVar14)) {
                  if (fVar12 < (float10)local_24) {
                    iVar3 = FUN_009899f6();
                  }
                  else {
                    iVar3 = 0;
                  }
                }
                else {
                  iVar3 = 0xff;
                }
                FUN_00ba4a22(local_3c,((iVar3 << 8 | local_20) << 8 | local_8) << 8 | uVar7);
                local_8 = FUN_00baab0f(local_3c,local_88,iVar8,param_3,in_ECX[6],&local_5c,0);
                if ((int)local_8 < 0) break;
              }
              local_c = local_c + iVar8;
              if (local_c == *(int *)(local_1c + local_18 * 4) + local_38) {
                local_38 = -1;
                local_40 = 0.0;
                local_18 = local_18 + 1;
                local_34 = local_34 + local_4c;
              }
              uVar7 = local_1c;
              if ((param_6 != (int *)0x0) && (param_6[1] < local_c)) {
                param_5 = param_5 + -1;
                if ((int)param_5 < 1) {
                  param_6 = (int *)0x0;
                }
                else {
                  param_6 = param_6 + 4;
                }
              }
            }
            else {
              local_18 = local_18 + 1;
              local_40 = 0.0;
              local_34 = local_34 + local_4c;
              local_38 = -1;
            }
LAB_00b8bacc:
          } while (local_18 < (int)local_14);
        }
        FUN_00ba5ee0(local_3c,local_130);
        FUN_00427720(local_1c);
      }
      FUN_00b81f31(param_1,param_7,local_b0);
      if (-1 < (int)local_8) {
        local_8 = 0;
      }
    }
  }
  return local_8;
}



// 00b8bb11  FUN_00b8bb11

int FUN_00b8bb11(int *param_1,float *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5,
                int *param_6)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_ECX;
  int local_34;
  float local_30;
  undefined4 local_28;
  int local_20;
  int local_1c;
  undefined1 local_18 [20];
  
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = in_ECX[6];
  }
  if (in_ECX[9] == 0) {
    uVar1 = FUN_00b8b323(*in_ECX);
    in_ECX[9] = uVar1;
  }
  iVar3 = in_ECX[9];
  if (iVar3 == 0) {
    piVar2 = (int *)FUN_00b75fc2();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2,*in_ECX,param_1);
    }
    *param_2 = (float)in_ECX[3];
  }
  else {
    FUN_00b88a8a(0,in_ECX[10],0);
    uVar1 = in_ECX[6];
    iVar3 = FUN_00b7adf4(iVar3,local_18);
    if (iVar3 < 0) {
      return iVar3;
    }
    *param_1 = local_34;
    if (local_30 == -1.0) {
      local_30 = (float)in_ECX[3];
    }
    *param_2 = local_30;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_28;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = uVar1;
    }
    if ((local_20 != 0) || (local_1c != 0)) {
      if ((local_34 == 0) || ((local_20 == 0 || (local_1c == 0)))) {
        return -0x7ff8ffa9;
      }
      iVar3 = 0;
      if (0 < local_20) {
        piVar2 = (int *)(local_1c + 4);
        do {
          if (*piVar2 < piVar2[-1]) {
            return -0x7ff8ffa9;
          }
          if ((iVar3 < local_20 + -1) && (piVar2[3] <= *piVar2)) {
            return -0x7ff8ffa9;
          }
          iVar3 = iVar3 + 1;
          piVar2 = piVar2 + 4;
        } while (iVar3 < local_20);
      }
      if (param_5 != (int *)0x0) {
        *param_5 = local_20;
      }
      if (param_6 != (int *)0x0) {
        *param_6 = local_1c;
      }
    }
  }
  return 0;
}



// 00b8bc38  FUN_00b8bc38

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



// 00b8bdd9  FUN_00b8bdd9

undefined4 FUN_00b8bdd9(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  if (*(int *)(param_1 + 4) == 0x10) {
    iVar1 = *(int *)(param_1 + 0x10);
    iVar2 = FUN_00b75b31(*in_ECX,DAT_019871c4);
    if ((iVar2 != 0) && (FUN_00b75505(iVar2,&param_1), param_1 != 0)) {
      FUN_00b89dce(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
      FUN_00b89b2f(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
    }
  }
  return 0;
}



// 00b8be3d  FUN_00b8be3d

void FUN_00b8be3d(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b869f0(param_3);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      uVar2 = FUN_00b83310(0);
    }
    else {
      uVar2 = FUN_00b88dc8(param_2);
    }
    FUN_00b86a58(param_1,uVar2,param_3);
  }
  else {
    FUN_00b75bf5(param_1,param_3);
  }
  return;
}



// 00b8be80  FUN_00b8be80

int FUN_00b8be80(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x18) {
    uVar3 = in_ECX[1];
LAB_00b8bece:
    **(undefined4 **)(param_1 + 0x10) = uVar3;
  }
  else {
    if (iVar1 == 0x19) {
      puVar2 = in_ECX + 1;
    }
    else {
      if (iVar1 == 0x1f) {
        *(undefined4 *)(param_1 + 8) = 1;
        FUN_00b8aa67(*in_ECX);
        return 0;
      }
      if (iVar1 == 0x22) {
        uVar3 = in_ECX[2];
        goto LAB_00b8bece;
      }
      if (iVar1 != 0x23) {
        return 0;
      }
      puVar2 = in_ECX + 2;
    }
    iVar1 = FUN_00b75bf5(puVar2,**(undefined4 **)(param_1 + 0x10));
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// 00b8bee0  FUN_00b8bee0

void FUN_00b8bee0(uint param_1)

{
  int in_ECX;
  
  if ((param_1 != 0) && (param_1 < 5)) {
    *(uint *)(in_ECX + 8) = param_1;
  }
  return;
}



// 00b8bef3  FUN_00b8bef3

void FUN_00b8bef3(uint param_1)

{
  int in_ECX;
  
  if (param_1 < 3) {
    *(uint *)(in_ECX + 4) = param_1;
  }
  return;
}



// 00b8bf02  FUN_00b8bf02

void FUN_00b8bf02(undefined4 param_1)

{
  int in_ECX;
  
  FUN_00b75bf5(in_ECX + 0x20,param_1);
  return;
}



// 00b8bf12  FUN_00b8bf12

undefined4 FUN_00b8bf12(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x20);
}



// 00b8bf16  FUN_00b8bf16

void FUN_00b8bf16(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *in_ECX;
  int *piVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  FUN_00b82e9b(*in_ECX,&local_8);
  piVar5 = param_1;
  if (local_8 == 0) {
    return;
  }
  if (*param_1 == 0) {
    local_c = FUN_00b82cd5(*in_ECX);
  }
  else {
    local_c = param_1[1];
  }
  uVar1 = FUN_00b75ba6(*in_ECX);
  local_18 = FUN_00b89365(uVar1);
  if ((*(byte *)(in_ECX + 2) & 2) == 0) {
    uVar1 = FUN_00b75ba6(*in_ECX);
    iVar2 = FUN_00b893c3(uVar1);
    if (iVar2 == 0) goto LAB_00b8bfe3;
    if (local_18 == 0) {
      FUN_00b816c7(local_8,L"PressDisable",&param_1);
      FUN_00b816c7(local_8,L"EndPressDisable",&local_18);
      if ((int)param_1 < 0) {
        return;
      }
      if (local_18 < 0) {
        return;
      }
      pwVar7 = L"EndPressDisable";
      pwVar6 = L"PressDisable";
    }
    else if (local_c == 0) {
      pwVar7 = L"EndNormalPress";
      pwVar6 = L"NormalPress";
    }
    else {
      pwVar7 = L"EndPress";
      pwVar6 = L"Press";
    }
LAB_00b8c139:
    iVar3 = *in_ECX;
    goto LAB_00b8c13b;
  }
LAB_00b8bfe3:
  if (local_c == 0) {
    local_c = 0;
    FUN_00b81065(*in_ECX,&local_c);
    if (local_c != 0) {
      local_14 = 0;
      FUN_00b88ea6(local_c);
      iVar2 = FUN_00b75ba6(*in_ECX);
      if (local_14 == iVar2) {
        uVar1 = FUN_00b75ba6(*in_ECX);
        iVar2 = FUN_00b8951a(uVar1);
        piVar5 = param_1;
        if (local_18 == 0) {
          if (iVar2 == 0) {
            pwVar7 = L"EndNormalSelDisable";
            pwVar6 = L"NormalSelDisable";
          }
          else {
            pwVar7 = L"EndNormalSelCheckDisable";
            pwVar6 = L"NormalSelCheckDisable";
          }
          goto LAB_00b8c139;
        }
        iVar3 = *in_ECX;
        local_18 = iVar3;
        if (iVar2 == 0) {
          if (((byte)DAT_01987298 & 2) == 0) {
            if (param_1[2] == 0) {
              iVar2 = FUN_00b75ba6(iVar3);
              iVar3 = FUN_00b85ba6();
              uVar4 = (uint)(iVar3 == iVar2);
            }
            else {
              uVar4 = param_1[3];
            }
            iVar3 = local_18;
            if ((uVar4 != 0) &&
               (iVar2 = FUN_00b82f00(local_18,L"NormalSelHover",0,L"EndNormalSelHover"), -1 < iVar2)
               ) {
              return;
            }
            if ((piVar5[2] != 0) && (piVar5[3] == 0)) {
              pwVar7 = L"EndNormalSelKillHover";
              pwVar6 = L"NormalSelKillHover";
              goto LAB_00b8c13b;
            }
          }
          pwVar7 = L"EndNormalSel";
          pwVar6 = L"NormalSel";
        }
        else {
          if (((byte)DAT_01987298 & 2) == 0) {
            if (param_1[2] == 0) {
              iVar2 = FUN_00b75ba6(iVar3);
              iVar3 = FUN_00b85ba6();
              uVar4 = (uint)(iVar3 == iVar2);
            }
            else {
              uVar4 = param_1[3];
            }
            iVar3 = local_18;
            if ((uVar4 != 0) &&
               (iVar2 = FUN_00b82f00(local_18,L"NormalSelCheckHover",0,L"EndNormalSelCheckHover"),
               -1 < iVar2)) {
              return;
            }
            if ((piVar5[2] != 0) && (piVar5[3] == 0)) {
              pwVar7 = L"EndNormalSelCheckKillHover";
              pwVar6 = L"NormalSelCheckKillHover";
              goto LAB_00b8c13b;
            }
          }
          pwVar7 = L"EndNormalSelCheck";
          pwVar6 = L"NormalSelCheck";
        }
LAB_00b8c13b:
        FUN_00b82fc7(iVar3,pwVar6,pwVar7,0,0);
        goto LAB_00b8c172;
      }
      piVar5 = param_1;
    }
  }
  local_10 = 0;
  FUN_00b7556c(*in_ECX,&local_10);
  if (local_10 != 0) {
    if (*piVar5 == 0) {
      FUN_00b8a76f(*in_ECX,piVar5);
    }
    else {
      FUN_00b894f4(local_10,piVar5[1]);
    }
  }
LAB_00b8c172:
  return;
}



// 00b8c178  FUN_00b8c178

int FUN_00b8c178(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_ECX;
  undefined4 uVar5;
  int local_44;
  int local_38;
  int local_34;
  undefined1 local_30 [4];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  int iStack_10;
  int iStack_c;
  int local_8;
  
  iVar2 = param_1;
  if ((*(byte *)(in_ECX + 2) & 2) == 0) {
    iVar4 = *(int *)(param_1 + 4);
    if (iVar4 == 0x24) {
      iVar4 = FUN_00b85746(*(undefined1 *)(*(int *)(param_1 + 0x10) + 0xc));
      if (iVar4 != 0) goto LAB_00b8c203;
    }
    else if (iVar4 == 2000) {
      *(undefined4 *)(param_1 + 8) = 1;
      **(undefined4 **)(param_1 + 0x10) = 0;
    }
    else if (iVar4 == 0x7d1) {
      *(undefined4 *)(param_1 + 8) = 1;
    }
  }
  iVar4 = *(int *)(iVar2 + 4);
  if (iVar4 == 0x30) {
    iVar2 = FUN_00ba2091(iVar2);
    return iVar2;
  }
  if (iVar4 == 0x7d6) {
    *(undefined4 *)(iVar2 + 8) = 1;
    FUN_00b8bf16(*(undefined4 *)(iVar2 + 0x10));
    return 0;
  }
  if (iVar4 == 0x7df) {
    piVar1 = *(int **)(iVar2 + 0x10);
    if (*piVar1 != 0) {
      return -0x7fcfffdf;
    }
    param_1 = 0;
    FUN_00b81065(*in_ECX,&param_1);
    if (param_1 == 0) {
      return -0x7fcffff5;
    }
    uVar5 = 1;
    iVar4 = piVar1[1];
    uVar3 = FUN_00b75ba6(*in_ECX);
    uVar3 = FUN_00b80c30(uVar3);
    FUN_00b88a8a(uVar3,iVar4,uVar5);
    if ((local_44 == -1) || (iVar4 = FUN_00b7adf4(param_1,local_1c), -1 < iVar4)) {
      *(int *)(iVar2 + 8) = local_14;
      piVar1[3] = local_38;
      piVar1[4] = local_34;
      piVar1[8] = local_24;
      piVar1[9] = local_20;
      return 0;
    }
    return iVar4;
  }
  if (iVar4 == 0x7e1) {
    piVar1 = *(int **)(iVar2 + 0x10);
    if (*piVar1 != 0) {
      return -0x7fcfffdf;
    }
    param_1 = 0;
    FUN_00b81065(*in_ECX,&param_1);
    if (param_1 == 0) {
      return -0x7fcffff5;
    }
    uVar5 = 1;
    iVar4 = piVar1[1];
    uVar3 = FUN_00b75ba6(*in_ECX);
    uVar3 = FUN_00b80c30(uVar3);
    FUN_00b88ac6(uVar3,iVar4,uVar5);
    if ((local_38 == -1) || (iVar4 = FUN_00b7adf4(param_1,local_1c), -1 < iVar4)) {
      *(int *)(iVar2 + 8) = local_14;
      piVar1[4] = local_28;
      piVar1[5] = local_24;
      piVar1[6] = local_20;
      piVar1[3] = local_2c;
      return 0;
    }
    return iVar4;
  }
  if (iVar4 != 0x800) {
    if (iVar4 == 0x802) {
      iVar2 = FUN_00ba20e6(iVar2);
      return iVar2;
    }
    return 0;
  }
  piVar1 = *(int **)(iVar2 + 0x10);
  if ((*piVar1 != 0) && (*piVar1 != 1)) {
    return 0;
  }
  local_8 = 0;
  FUN_00b81065(*in_ECX,&local_8);
  if (local_8 != 0) {
    FUN_00b88c41(*piVar1,local_8);
    FUN_00b7adf4(local_8,local_30);
    *piVar1 = local_18;
    piVar1[1] = local_14;
    piVar1[2] = iStack_10;
    piVar1[3] = iStack_c;
    iVar2 = param_1;
  }
LAB_00b8c203:
  *(undefined4 *)(iVar2 + 8) = 1;
  return 0;
}



// 00b8c381  FUN_00b8c381

void FUN_00b8c381(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  int local_8;
  
  local_8 = 0;
  FUN_00b82e9b(*in_ECX,&local_8);
  if (local_8 != 0) {
    uVar1 = FUN_00b75ba6(*in_ECX);
    iVar2 = FUN_00b89365(uVar1);
    if (param_2 == 0) {
      FUN_00b80bab(*in_ECX);
    }
    else {
      if (param_2 == 1) {
        if (iVar2 != 0) {
          FUN_00b8a6e2(*in_ECX,param_1,L"ScrollMore",L"EndScrollMore",L"ScrollMoreHover",
                       L"EndScrollMoreHover",L"ScrollMoreKillHover",L"EndScrollMoreKillHover",1);
          return;
        }
        pwVar4 = L"EndScrollMoreDisable";
        pwVar3 = L"ScrollMoreDisable";
      }
      else {
        if (param_2 != 2) {
          return;
        }
        if (iVar2 == 0) {
          return;
        }
        pwVar4 = L"EndScrolling";
        pwVar3 = L"Scrolling";
      }
      FUN_00b82fc7(*in_ECX,pwVar3,pwVar4,0,0);
    }
  }
  return;
}



// 00b8c41c  FUN_00b8c41c

undefined4 FUN_00b8c41c(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 < 0x33) {
    if (uVar1 == 0x32) {
LAB_00b8c450:
      uVar3 = FUN_00ba2151(param_1);
      return uVar3;
    }
    if (uVar1 == 0xf) {
      if (in_ECX[2] == 2) {
        FUN_00b8a2de(*in_ECX,5);
      }
    }
    else {
      if (uVar1 == 0x27) {
        uVar3 = FUN_00ba21aa(param_1);
        return uVar3;
      }
      if (uVar1 == 0x30) goto LAB_00b8c450;
      if (uVar1 == 0x31) {
        uVar3 = FUN_00ba1ca4(param_1);
        return uVar3;
      }
    }
  }
  else {
    if (uVar1 == 0x35) {
      uVar3 = FUN_00ba1cd3(param_1);
      return uVar3;
    }
    if (uVar1 == 0x7d6) {
      *(undefined4 *)(param_1 + 8) = 1;
      FUN_00b8c381(*(undefined4 *)(param_1 + 0x10),in_ECX[2]);
    }
    else if (uVar1 == 0x7e7) {
      *(undefined4 *)(param_1 + 8) = 1;
      iVar2 = **(int **)(param_1 + 0x10);
      if ((iVar2 == 2) || (in_ECX[2] != iVar2)) {
        local_14 = 0;
        local_10 = 0;
        uStack_c = 0;
        uStack_8 = 0;
        in_ECX[2] = iVar2;
        FUN_00b8c381(&local_14,iVar2);
      }
    }
    else if (uVar1 == 0x802) {
      uVar3 = FUN_00ba1ce5(param_1);
      return uVar3;
    }
  }
  return 0;
}



// 00b8c4e6  FUN_00b8c4e6

void FUN_00b8c4e6(int param_1,undefined4 *param_2,float *param_3)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int in_ECX;
  double dVar8;
  
  pfVar6 = param_3;
  iVar5 = param_1;
  iVar7 = *(int *)(in_ECX + 0x74);
  if (((((*(int *)(in_ECX + 0x14) != 0) || (*(int *)(in_ECX + 0x10) != 0)) && (iVar7 == -1)) &&
      ((-1 < *(int *)(in_ECX + 0x84) && (-1 < *(int *)(in_ECX + 0x80))))) &&
     ((iVar7 = *(int *)(in_ECX + 0x84) - *(int *)(in_ECX + 0x80), iVar7 < 0 ||
      (*(int *)(in_ECX + 0x6c) <= iVar7)))) {
    iVar7 = -1;
  }
  iVar2 = *(int *)(in_ECX + 0x60);
  if (iVar2 == 0) {
    *param_3 = *(float *)(in_ECX + 0x50);
    param_3[1] = *(float *)(in_ECX + 0x54);
    param_3[2] = *(float *)(in_ECX + 0x58);
    if (((iVar7 < param_1) && (-1 < iVar7)) &&
       ((*(int *)(in_ECX + 0xc) != 0 || (*(int *)(in_ECX + 8) != 0)))) {
      fVar3 = *(float *)(in_ECX + 0x38) + *(float *)(in_ECX + 0x40) +
              (*(float *)(in_ECX + 0x24) + *(float *)(in_ECX + 0x40)) * (float)(param_1 + -1);
    }
    else {
      fVar3 = (*(float *)(in_ECX + 0x40) + *(float *)(in_ECX + 0x24)) * (float)param_1;
    }
    param_3[1] = fVar3 + param_3[1];
    if ((param_1 == iVar7) && ((*(int *)(in_ECX + 0xc) != 0 || (*(int *)(in_ECX + 8) != 0)))) {
      dVar8 = floor((double)((*(float *)(in_ECX + 0x50) -
                             (*(float *)(in_ECX + 0x3c) - *(float *)(in_ECX + 0x28)) * 0.5) + 0.5));
      *param_3 = (float)dVar8;
LAB_00b8c6ce:
      *param_2 = *(undefined4 *)(in_ECX + 0x3c);
      uVar1 = *(undefined4 *)(in_ECX + 0x38);
      goto LAB_00b8c785;
    }
    uVar1 = *(undefined4 *)(in_ECX + 0x28);
LAB_00b8c77d:
    *param_2 = uVar1;
    uVar1 = *(undefined4 *)(in_ECX + 0x24);
  }
  else {
    if (iVar2 == 1) {
      *param_3 = *(float *)(in_ECX + 0x50);
      param_3[1] = *(float *)(in_ECX + 0x54);
      param_3[2] = *(float *)(in_ECX + 0x58);
      if (((iVar7 < param_1) && (-1 < iVar7)) &&
         ((*(int *)(in_ECX + 0xc) != 0 || (*(int *)(in_ECX + 8) != 0)))) {
        fVar3 = *(float *)(in_ECX + 0x3c) + *(float *)(in_ECX + 0x44) +
                (*(float *)(in_ECX + 0x20) + *(float *)(in_ECX + 0x44)) * (float)(param_1 + -1);
      }
      else {
        fVar3 = (*(float *)(in_ECX + 0x44) + *(float *)(in_ECX + 0x20)) * (float)param_1;
      }
      *param_3 = fVar3 + *param_3;
      if ((param_1 == iVar7) && ((*(int *)(in_ECX + 0xc) != 0 || (*(int *)(in_ECX + 8) != 0)))) {
        dVar8 = floor((double)((*(float *)(in_ECX + 0x54) -
                               (*(float *)(in_ECX + 0x38) - *(float *)(in_ECX + 0x2c)) * 0.5) + 0.5)
                     );
        param_3[1] = (float)dVar8;
        goto LAB_00b8c6ce;
      }
      uVar1 = *(undefined4 *)(in_ECX + 0x20);
    }
    else {
      if ((iVar2 != 2) && (iVar2 != 3)) {
        if (iVar2 == 4) {
          iVar7 = param_1 % *(int *)(in_ECX + 0x7c);
          param_1 = 0;
          if (-1 < iVar7) {
            param_1 = iVar7;
          }
          *param_3 = *(float *)(in_ECX + 0x44) * (float)param_1 +
                     (float)(iVar5 % *(int *)(in_ECX + 0x7c)) * *(float *)(in_ECX + 0x20) +
                     *(float *)(in_ECX + 0x50);
          if (iVar5 / *(int *)(in_ECX + 0x7c) < 0) {
            param_3 = (float *)0x0;
          }
          else {
            param_3 = (float *)(iVar5 / *(int *)(in_ECX + 0x7c));
          }
          fVar3 = (float)(iVar5 / *(int *)(in_ECX + 0x7c)) * *(float *)(in_ECX + 0x24) +
                  *(float *)(in_ECX + 0x54);
          fVar4 = *(float *)(in_ECX + 0x40) * (float)(int)param_3;
        }
        else {
          if (iVar2 != 5) {
            return;
          }
          iVar7 = param_1 / *(int *)(in_ECX + 0x78);
          param_1 = 0;
          if (-1 < iVar7) {
            param_1 = iVar7;
          }
          *param_3 = *(float *)(in_ECX + 0x44) * (float)param_1 +
                     (float)(iVar5 / *(int *)(in_ECX + 0x78)) * *(float *)(in_ECX + 0x20) +
                     *(float *)(in_ECX + 0x50);
          if (iVar5 % *(int *)(in_ECX + 0x78) < 0) {
            param_3 = (float *)0x0;
          }
          else {
            param_3 = (float *)(iVar5 % *(int *)(in_ECX + 0x78));
          }
          fVar3 = (float)(iVar5 % *(int *)(in_ECX + 0x78)) * *(float *)(in_ECX + 0x24) +
                  *(float *)(in_ECX + 0x54);
          fVar4 = *(float *)(in_ECX + 0x40) * (float)(int)param_3;
        }
        pfVar6[1] = fVar4 + fVar3;
        pfVar6[2] = *(float *)(in_ECX + 0x58);
        uVar1 = *(undefined4 *)(in_ECX + 0x20);
        goto LAB_00b8c77d;
      }
      *param_3 = *(float *)(in_ECX + 0x50);
      param_3[1] = *(float *)(in_ECX + 0x54);
      param_3[2] = *(float *)(in_ECX + 0x58);
      uVar1 = *(undefined4 *)(in_ECX + 0x28);
    }
    *param_2 = uVar1;
    uVar1 = *(undefined4 *)(in_ECX + 0x2c);
  }
LAB_00b8c785:
  param_2[1] = uVar1;
  return;
}



// 00b8c78f  FUN_00b8c78f

int FUN_00b8c78f(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 uVar3;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  undefined1 local_8 [4];
  
  FUN_00b8c4e6(param_1,&local_10,&local_1c);
  fVar1 = param_2;
  iVar2 = FUN_00b81239(param_2,&local_1c);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_00b83298(fVar1,local_10,local_c);
  if (iVar2 < 0) {
    return iVar2;
  }
  if ((in_ECX[0x18] == 0) && (in_ECX[4] != 0)) {
    FUN_00b88dfc(*in_ECX,local_8,&param_2);
    iVar2 = FUN_00b88e4b(fVar1);
    local_18 = local_18 + local_c;
  }
  else {
    if (in_ECX[0x18] != 1) {
      return 0;
    }
    if (in_ECX[5] == 0) {
      return 0;
    }
    FUN_00b88dfc(*in_ECX,&param_2,local_8);
    iVar2 = FUN_00b88e4b(fVar1);
    local_18 = local_1c + local_10;
  }
  if (((local_18 <= param_2) || (iVar2 == 0)) || (param_1 == 0)) {
    if (param_2 < local_18) {
      return 0;
    }
    if (iVar2 != 0) {
      return 0;
    }
    if ((int)(in_ECX[0x22] - in_ECX[0x20]) <= param_1) {
      return 0;
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  FUN_00b88e70(fVar1,uVar3);
  return 0;
}



// 00b8c87a  FUN_00b8c87a

int FUN_00b8c87a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_00b84c34(in_ECX[0x1a],&local_8,1,1,0);
  if ((-1 < iVar1) && (iVar1 = FUN_00b8c78f(param_1,local_8), -1 < iVar1)) {
    FUN_00b88e70(local_8,0);
    uVar3 = local_8;
    uVar2 = FUN_00b75ba6(*in_ECX);
    iVar1 = FUN_00b81017(uVar2,uVar3);
    if (-1 < iVar1) {
      *(undefined4 *)(in_ECX[0x1c] + param_1 * 4) = local_8;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// 00b8c8dd  FUN_00b8c8dd

void FUN_00b8c8dd(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[0x1b];
  in_ECX[0x1b] = 0;
  iVar2 = FUN_00b82d3a(*in_ECX);
  if (iVar2 != 0) {
    iVar3 = FUN_00b81416(*in_ECX,iVar2);
    if (iVar3 != 0) {
      FUN_00b8103f(iVar2);
      FUN_00b88495(iVar2);
    }
  }
  if (in_ECX[6] != 0) {
    FUN_00b7bd38(in_ECX[6]);
    in_ECX[6] = 0;
  }
  if (in_ECX[7] != 0) {
    FUN_00b7bd38(in_ECX[7]);
    in_ECX[7] = 0;
  }
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_00b7bd38(*(undefined4 *)(in_ECX[0x1c] + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  FUN_00427720(in_ECX[0x1c]);
  in_ECX[0x1c] = 0;
  in_ECX[0x1a] = 0;
  return;
}



// 00b8c95b  FUN_00b8c95b

void FUN_00b8c95b(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x60);
  *(undefined4 *)(in_ECX + 100) = 0;
  if (iVar1 == 0) {
    *(undefined4 *)(in_ECX + 100) = 1;
    *(uint *)(in_ECX + 0x5c) = *(uint *)(in_ECX + 0x5c) & 0xfffffff5;
    return;
  }
  if (iVar1 == 1) {
    *(uint *)(in_ECX + 0x5c) = *(uint *)(in_ECX + 0x5c) & 0xfffffffa;
  }
  else {
    if ((iVar1 != 4) && (iVar1 != 5)) {
      return;
    }
    *(uint *)(in_ECX + 0x5c) = *(uint *)(in_ECX + 0x5c) & 0xfffffff0;
  }
  *(undefined4 *)(in_ECX + 100) = 1;
  return;
}



// 00b8c991  FUN_00b8c991

int FUN_00b8c991(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((in_ECX[4] == 0) && (in_ECX[5] == 0)) {
    iVar3 = in_ECX[0x22];
    if ((int)in_ECX[0x1b] <= (int)in_ECX[0x22]) {
      iVar3 = in_ECX[0x1b];
    }
  }
  else {
    FUN_00b88dfc(*in_ECX,&local_c,&local_8);
    iVar1 = in_ECX[0x1b];
    iVar2 = iVar1;
    do {
      iVar3 = iVar2;
      iVar2 = iVar3 + -1;
      if (iVar2 < 0) goto LAB_00b8ca24;
      FUN_00b8c4e6(iVar2,&local_14,&local_20);
    } while (((in_ECX[0x18] != 0) || (local_8 < local_10 + local_1c)) &&
            ((in_ECX[0x18] != 1 || (local_c < local_14 + local_20))));
    if (iVar3 == 0) {
LAB_00b8ca24:
      iVar3 = in_ECX[0x22];
      iVar2 = iVar3;
      if (iVar1 <= iVar3) {
        iVar2 = iVar1;
      }
      if (iVar2 < 2) {
        if (iVar1 <= iVar3) {
          iVar3 = iVar1;
        }
      }
      else {
        iVar3 = 1;
      }
    }
  }
  return iVar3;
}



// 00b8ca4d  FUN_00b8ca4d

undefined4 FUN_00b8ca4d(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x60);
  uVar2 = *(undefined4 *)(in_ECX + 0x78);
  if (((iVar1 == 1) || (iVar1 == 3)) || (iVar1 == 5)) {
    uVar2 = *(undefined4 *)(in_ECX + 0x7c);
  }
  return uVar2;
}



// 00b8ca62  FUN_00b8ca62

undefined4 FUN_00b8ca62(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x60);
  uVar2 = *(undefined4 *)(in_ECX + 0x7c);
  if (((iVar1 == 1) || (iVar1 == 3)) || (iVar1 == 5)) {
    uVar2 = *(undefined4 *)(in_ECX + 0x78);
  }
  return uVar2;
}



// 00b8ca77  FUN_00b8ca77

undefined4 FUN_00b8ca77(void)

{
  int in_ECX;
  
  if ((((*(int *)(in_ECX + 0x84) < 0) || (*(int *)(in_ECX + 0x88) <= *(int *)(in_ECX + 0x84))) ||
      (*(int *)(in_ECX + 0x74) < 0)) || (*(int *)(in_ECX + 0x6c) <= *(int *)(in_ECX + 0x74))) {
    return 0;
  }
  return 1;
}



// 00b8ca9c  FUN_00b8ca9c

undefined4 FUN_00b8ca9c(void)

{
  int iVar1;
  int extraout_ECX;
  
  iVar1 = FUN_00b8ca77();
  if ((iVar1 == 0) || (*(int *)(extraout_ECX + 0x74) != 0)) {
    return 0;
  }
  return 1;
}



// 00b8cab2  FUN_00b8cab2

undefined4 FUN_00b8cab2(void)

{
  int iVar1;
  int extraout_ECX;
  
  iVar1 = FUN_00b8ca77();
  if ((iVar1 == 0) || (*(int *)(extraout_ECX + 0x74) + 1 != *(int *)(extraout_ECX + 0x6c))) {
    return 0;
  }
  return 1;
}



// 00b8cacb  FUN_00b8cacb

bool FUN_00b8cacb(void)

{
  float fVar1;
  undefined4 *in_ECX;
  bool bVar2;
  int iVar3;
  undefined1 local_1c [4];
  float local_18;
  undefined1 local_10 [4];
  float local_c;
  float local_8;
  
  bVar2 = false;
  if ((in_ECX[4] == 0) && (in_ECX[5] == 0)) {
    bVar2 = (int)in_ECX[0x22] <= (int)(in_ECX[0x20] + in_ECX[0x1b]);
  }
  else {
    iVar3 = (in_ECX[0x22] - in_ECX[0x20]) + -1;
    if ((-1 < iVar3) && (iVar3 < (int)in_ECX[0x1b])) {
      FUN_00b88dfc(*in_ECX,&local_c,&local_8);
      FUN_00b8c4e6(iVar3,local_10,local_1c);
      fVar1 = (float)in_ECX[0x15];
      if (((!NAN(fVar1) && !NAN(local_18)) && fVar1 < local_18 != (fVar1 == local_18)) &&
         (local_c + local_18 <= local_8)) {
        bVar2 = true;
      }
    }
  }
  return bVar2;
}



// 00b8cb54  FUN_00b8cb54

void FUN_00b8cb54(void)

{
  return;
}



// 00b8cb59  FUN_00b8cb59

void FUN_00b8cb59(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = param_1;
  *(undefined4 *)(in_ECX + 0xc) = param_2;
  return;
}



// 00b8cb6a  FUN_00b8cb6a

void FUN_00b8cb6a(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 8);
  *param_2 = *(undefined4 *)(in_ECX + 0xc);
  return;
}



// 00b8cb7f  FUN_00b8cb7f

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



// 00b8cbe0  FUN_00b8cbe0

void FUN_00b8cbe0(undefined4 param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  iVar1 = FUN_00b75b31(param_1,DAT_019871c4);
  if (iVar1 != 0) {
    FUN_00b75505(iVar1,&local_c);
    if (local_c != 0) {
      *(uint *)(local_c + 0xec) = *(uint *)(local_c + 0xec) | 0x20;
      FUN_00b810a1(param_1,&local_8);
      while (local_8 != 0) {
        FUN_00b8cbe0(local_8);
        FUN_00b81119(local_8,&local_8);
      }
    }
  }
  return;
}



// 00b8cc3b  FUN_00b8cc3b

void FUN_00b8cc3b(void)

{
  return;
}



// 00b8cc3c  FUN_00b8cc3c

undefined4 FUN_00b8cc3c(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x18);
}



// 00b8cc40  FUN_00b8cc40

void FUN_00b8cc40(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x10);
  *param_2 = *(undefined4 *)(in_ECX + 0x14);
  return;
}



// 00b8cc63  FUN_00b8cc63

void FUN_00b8cc63(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_00b89ba1(*(int *)(in_ECX + 8),*(int *)(in_ECX + 0x10) < *(int *)(in_ECX + 0x18));
  }
  if (*(int *)(in_ECX + 0xc) != 0) {
    FUN_00b89ba1(*(int *)(in_ECX + 0xc),*(int *)(in_ECX + 0x18) < *(int *)(in_ECX + 0x14));
  }
  return;
}



// 00b8cc9a  FUN_00b8cc9a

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



// 00b8cd71  FUN_00b8cd71

void FUN_00b8cd71(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  if (in_ECX[1] != 0) {
    if (param_2 == 0) {
      param_3 = FUN_00b82cd5(*in_ECX);
    }
    local_c = FUN_00b89365(*in_ECX);
    FUN_00b8163b(in_ECX[1],&local_10);
    if (local_10 != 0) {
      param_2 = -1;
      local_8 = -1;
      FUN_00b8cc9a(in_ECX[1],local_c,param_3,&param_2,&local_8);
      if ((-1 < param_2) && (-1 < local_8)) {
        iVar2 = in_ECX[5];
        iVar1 = in_ECX[4];
        if ((iVar2 == iVar1) || ((iVar1 < iVar2 && (iVar2 - iVar1 < 0)))) {
          iVar2 = local_8;
        }
        else {
          iVar2 = ((in_ECX[6] - iVar1) * (local_8 - param_2)) / (iVar2 - iVar1) + param_2;
        }
        FUN_00b81691(in_ECX[1],iVar2,iVar2,iVar2,1,0);
      }
    }
    if ((param_1 != 0) && (FUN_00b813d2(in_ECX[1],L"SliderThumb",&local_8), local_8 != 0)) {
      param_2 = -1;
      param_1 = -1;
      FUN_00b8cc9a(local_8,local_c,param_3,&param_2,&param_1);
      if ((-1 < param_2) && (-1 < param_1)) {
        FUN_00b81691(local_8,param_2,param_2,param_1,1,1);
      }
    }
  }
  return;
}



// 00b8ce7a  FUN_00b8ce7a

undefined4 FUN_00b8ce7a(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x94);
  if (((uVar2 & 2) == 0) || (param_1 != 0)) {
    if ((uVar2 & 4) == 0) {
      if (param_1 != 0) goto LAB_00b8ce9f;
      uVar2 = uVar2 & 0xfffffffe;
    }
    else {
      if (param_1 == 0) goto LAB_00b8ce94;
LAB_00b8ce9f:
      uVar2 = uVar2 | 1;
    }
    *(uint *)(in_ECX + 0x94) = uVar2;
    FUN_00b88e70(*(undefined4 *)(in_ECX + 0x54),param_1 == 0);
    uVar1 = 0;
  }
  else {
LAB_00b8ce94:
    uVar1 = 0x80004001;
  }
  return uVar1;
}



// 00b8cec2  FUN_00b8cec2

int FUN_00b8cec2(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  puVar1 = (undefined4 *)(in_ECX + 100);
  iVar2 = 0;
  FUN_00427720(*puVar1);
  *puVar1 = 0;
  if (param_1 != 0) {
    iVar2 = FUN_00b8806b(param_1);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_00b75bf5(puVar1,param_1);
    if (iVar2 < 0) {
      FUN_00b73c80();
    }
  }
  return iVar2;
}



// 00b8cf0d  FUN_00b8cf0d

undefined4 FUN_00b8cf0d(void)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  uint uVar8;
  
  psVar2 = *(short **)(in_ECX + 0x5c);
  if (psVar2 != (short *)0x0) {
    psVar4 = psVar2;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    iVar3 = *(int *)(in_ECX + 0x8c);
    uVar5 = (int)psVar4 - (int)(psVar2 + 1) >> 1;
    if (*(int *)(in_ECX + 0x68) == 0) {
      iVar7 = 0;
      for (uVar8 = *(uint *)(in_ECX + 0x74); uVar8 < uVar5; uVar8 = uVar8 + 1) {
        psVar2[iVar3 + iVar7] = *(short *)(*(int *)(in_ECX + 0x5c) + uVar8 * 2);
        iVar7 = iVar7 + 1;
      }
      psVar2[iVar3 + iVar7] = 0;
    }
    else {
      iVar7 = 0;
      if (*(uint *)(in_ECX + 0x74) < uVar5) {
        iVar6 = uVar5 - *(uint *)(in_ECX + 0x74);
        do {
          psVar2[iVar3 + iVar7] = **(short **)(in_ECX + 0x68);
          iVar7 = iVar7 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      psVar2[iVar3 + iVar7] = 0;
    }
  }
  return 0;
}



// 00b8cf7e  FUN_00b8cf7e

int FUN_00b8cf7e(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x5c) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0x5c) + *(int *)(in_ECX + 0x8c) * 2;
}



// 00b8cf90  FUN_00b8cf90

void FUN_00b8cf90(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    return;
  }
  iVar1 = param_1[2];
  if (param_1[1] == iVar1) {
    return;
  }
  if (iVar1 == 2) {
    param_1[1] = 2;
    *(undefined1 *)(param_1 + 3) = 0;
    uVar2 = 2;
  }
  else {
    if (iVar1 == 1) {
      if ((char)param_1[3] == '\0') {
        return;
      }
      param_1[1] = 1;
      uVar2 = 1;
    }
    else {
      if (iVar1 != 0) {
        return;
      }
      if ((char)param_1[3] == '\0') {
        return;
      }
      param_1[1] = 0;
      uVar2 = 0;
    }
    *(undefined1 *)(param_1 + 3) = 1;
  }
  FUN_00b89ba1(*param_1,uVar2);
  return;
}



// 00b8cfe4  FUN_00b8cfe4

void FUN_00b8cfe4(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((*(int *)(in_ECX + 0x5c) != 0) && (*(int *)(in_ECX + 0x58) != 0)) && (param_1 != 0)) {
    puVar1 = (undefined4 *)(in_ECX + 0x78);
    FUN_00427720(*puVar1);
    *puVar1 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = *(undefined4 *)(in_ECX + 0xc0);
    local_8 = *(undefined4 *)(in_ECX + 0xc4);
    FUN_00baaeb2(param_1,*(undefined4 *)(in_ECX + 0x5c),0xffffffff,*(undefined4 *)(in_ECX + 0x60),
                 *(undefined4 *)(in_ECX + 0x80),1,&local_14,in_ECX + 0x7c,puVar1);
  }
  return;
}



// 00b8d04e  FUN_00b8d04e

undefined4 FUN_00b8d04e(void)

{
  int in_ECX;
  
  if ((-0.001 < *(float *)(in_ECX + 0x9c)) && (*(float *)(in_ECX + 0x9c) < 0.001)) {
    return 1;
  }
  return 0;
}



// 00b8d079  FUN_00b8d079

undefined4 FUN_00b8d079(void)

{
  int in_ECX;
  
  if ((*(float *)(in_ECX + 0xa4) - 0.001 < *(float *)(in_ECX + 0x9c)) &&
     (*(float *)(in_ECX + 0x9c) < *(float *)(in_ECX + 0xa4) + 0.001)) {
    return 1;
  }
  return 0;
}



// 00b8d0dd  FUN_00b8d0dd

void FUN_00b8d0dd(void)

{
  DWORD DVar1;
  undefined4 *in_ECX;
  
  if (*(char *)(in_ECX + 0x2f) == '\0') {
    DVar1 = GetTickCount();
    in_ECX[0x2e] = DVar1;
    FUN_00b854aa(*in_ECX,0xaabbccdd,0x10);
    *(char *)(in_ECX + 0x2f) = '\x01';
  }
  return;
}



// 00b8d10c  FUN_00b8d10c

void FUN_00b8d10c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  int local_8;
  
  puVar1 = in_ECX + 0x15;
  puVar2 = in_ECX + 0x16;
  *puVar1 = 0;
  *puVar2 = 0;
  local_8 = 0;
  FUN_00b82e9b(*in_ECX,&local_8);
  if (local_8 == 0) {
    return;
  }
  FUN_00b813d2(local_8,L"Caret",puVar1);
  FUN_00b813d2(local_8,L"Text",puVar2);
  FUN_00b813d2(local_8,L"ScrollLeft",in_ECX + 1);
  FUN_00b813d2(local_8,L"ScrollRight",in_ECX + 5);
  FUN_00b813d2(local_8,L"ScrollUp",in_ECX + 9);
  FUN_00b813d2(local_8,L"ScrollDown",in_ECX + 0xd);
  uVar3 = FUN_00b80cf3(*puVar2);
  if ((*(byte *)(in_ECX + 0x25) & 2) == 0) {
    uVar3 = uVar3 & 0xffffdfff | 0x30;
  }
  else {
    uVar3 = uVar3 & 0xffffffcf | 0x2000;
  }
  FUN_00b80ccd(*puVar2,uVar3);
  if (((*(byte *)(in_ECX + 0x25) & 1) == 0) && (iVar4 = FUN_00b89365(*in_ECX), iVar4 != 0)) {
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  FUN_00b88e70(*puVar1,uVar5);
  return;
}



// 00b8d1eb  FUN_00b8d1eb

void FUN_00b8d1eb(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x74) == 1) {
    if (*(int *)(in_ECX + 0x84) == 0) goto LAB_00b8d234;
    if (*(int *)(in_ECX + 0x78) != 4) {
      FUN_00ba4908(*(int *)(in_ECX + 0x84));
    }
  }
  else {
    if (*(int *)(in_ECX + 0x74) != 2) goto LAB_00b8d234;
    iVar1 = *(int *)(in_ECX + 0x84);
    if (iVar1 == 0) goto LAB_00b8d234;
    FUN_00b8103f(iVar1);
    if (*(int *)(in_ECX + 0x78) != 3) {
      FUN_00b7bd38(*(int *)(in_ECX + 0x84));
    }
  }
  *(undefined4 *)(in_ECX + 0x84) = 0;
LAB_00b8d234:
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 1;
  return;
}



// 00b8d242  FUN_00b8d242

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



// 00b8d282  FUN_00b8d282

int FUN_00b8d282(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  int in_ECX;
  short *local_8;
  
  local_8 = (short *)0x0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  iVar2 = FUN_00b8be3d(&local_8,param_1,param_2);
  if (iVar2 < 0) {
    *(int *)(in_ECX + 0x7c) = iVar2;
    return iVar2;
  }
  psVar3 = local_8;
  do {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  iVar2 = (int)psVar3 - (int)(local_8 + 1) >> 1;
  if ((iVar2 < 5) || (iVar2 = _wcsnicmp(local_8 + iVar2 + -4,L".xu",3), iVar2 != 0)) {
    iVar2 = FUN_00ba5f91(local_8,in_ECX + 0x84);
    if (-1 < iVar2) {
      *(undefined4 *)(in_ECX + 0x74) = 1;
    }
  }
  else {
    iVar2 = FUN_00b7cdf1(local_8,&param_2,1);
    if (-1 < iVar2) {
      FUN_00b8d242(param_3,param_2);
    }
  }
  *(int *)(in_ECX + 0x7c) = iVar2;
  FUN_00427720(local_8);
  return iVar2;
}



// 00b8d332  FUN_00b8d332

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
        else {
          fVar3 = (local_10 / local_8) * fVar1;
          if (((uint)param_2 & 0x10) != 0) {
            param_4[1] = (local_c - fVar3) * 0.5;
          }
          local_24 = local_8 / local_10;
          local_c = fVar3;
        }
        param_4[2] = local_10 + *param_4;
        param_4[3] = local_c + param_4[1];
        local_28 = local_24;
        if (((uint)param_2 & 0x10) == 0x10) {
          local_1c = -((fVar4 - local_10) * 0.5) / local_10;
          local_18 = -((fVar2 - local_c) * 0.5) / local_c;
          D3DXMatrixScaling(local_238,local_24,local_24,0x3f800000);
          D3DXMatrixScaling(local_138,1.0 / local_8,1.0 / fVar1,0x3f800000);
          D3DXMatrixMultiply(local_f8,local_238,local_138);
          D3DXMatrixTranslation(local_1b8,local_1c,local_18,0);
          puVar6 = local_1b8;
          puVar5 = local_f8;
          goto LAB_00b8d854;
        }
      }
      else {
        param_4[1] = 0.0;
        *param_4 = 0.0;
        param_4[2] = local_10;
        param_4[3] = local_c;
        local_28 = local_8 / local_10;
        local_24 = fVar1 / local_c;
      }
      local_1c = -((local_10 - local_8) * 0.5) / local_8;
      local_18 = -((local_c - fVar1) * 0.5) / fVar1;
    }
    else {
      param_2 = local_10 * 0.5 - local_8 * 0.5;
      *param_4 = param_2;
      fVar2 = local_c * 0.5 - fVar1 * 0.5;
      param_4[1] = fVar2;
      fVar3 = param_2 + local_8;
      param_4[2] = fVar3;
      fVar4 = fVar2 + fVar1;
      param_4[3] = fVar4;
      local_1c = -param_2 / local_8;
      local_18 = -fVar2 / fVar1;
      if (param_2 < 0.0) {
        param_2 = 0.0;
      }
      *param_4 = param_2;
      if (fVar2 < 0.0) {
        fVar2 = 0.0;
      }
      param_4[1] = fVar2;
      if (local_10 <= fVar3) {
        fVar3 = local_10;
      }
      else {
      }
      param_4[2] = fVar3;
      if (local_c <= fVar4) {
        fVar4 = local_c;
      }
      else {
      }
LAB_00b8d4c1:
      param_4[3] = fVar4;
    }
  }
  else {
    param_4[1] = 0.0;
    *param_4 = 0.0;
    param_4[2] = local_8;
    param_4[3] = fVar1;
    FUN_00b83298(param_1,local_8,fVar1);
  }
  D3DXMatrixScaling(local_178,local_28,local_24,0x3f800000);
  D3DXMatrixTranslation(local_78,-local_10 * 0.5,-local_c * 0.5,0);
  D3DXMatrixMultiply(local_b8,local_78,local_178);
  D3DXMatrixTranslation(local_78,local_10 * 0.5,local_c * 0.5,0);
  D3DXMatrixMultiply(local_b8,local_b8,local_78);
  D3DXMatrixScaling(local_1f8,1.0 / local_8,1.0 / fVar1,0x3f800000);
  D3DXMatrixMultiply(local_278,local_b8,local_1f8);
  D3DXMatrixTranslation(local_78,local_1c,local_18,0);
  puVar6 = local_78;
  puVar5 = local_278;
LAB_00b8d854:
  D3DXMatrixMultiply(param_5,puVar5,puVar6);
  return;
}



// 00b8d864  FUN_00b8d864

void FUN_00b8d864(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_44 [64];
  
  FUN_00b8d332(param_1,param_2,param_3,param_4,local_44);
  FUN_00ba48ca(param_3,local_44);
  return;
}



// 00b8d88f  FUN_00b8d88f

undefined4 FUN_00b8d88f(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 8) != '\0') {
    FUN_00b8d864(param_1,*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x84),in_ECX + 0xc);
    *(undefined1 *)(in_ECX + 8) = 0;
  }
  return 0;
}



// 00b8d8b8  FUN_00b8d8b8

undefined4 FUN_00b8d8b8(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(char *)(in_ECX + 8) != '\0') {
    if (*(int *)(in_ECX + 0x84) != 0) {
      FUN_00b88dfc(param_1,&local_10,&local_14);
      FUN_00b88dfc(*(undefined4 *)(in_ECX + 0x84),&local_8,&local_c);
      uVar1 = *(uint *)(in_ECX + 4);
      local_2c = 0.0;
      local_28 = 0.0;
      local_20 = 1.0;
      local_1c = 1.0;
      local_18 = 0x3f800000;
      if ((uVar1 & 1) == 0) {
        if ((uVar1 & 2) == 0) {
          if ((uVar1 & 4) == 0) {
            if ((uVar1 & 8) != 0) {
              local_20 = local_10 / local_8;
              local_1c = local_20;
            }
          }
          else {
            local_20 = local_10 / local_8;
            local_1c = local_14 / local_c;
          }
        }
        else {
          local_2c = (local_10 - local_8) * 0.5;
          local_28 = (local_14 - local_c) * 0.5;
        }
      }
      else {
        FUN_00b83298(param_1,local_8,local_c);
      }
      local_20 = *(float *)(in_ECX + 0x5c) * local_20;
      local_1c = *(float *)(in_ECX + 0x60) * local_1c;
      local_18 = *(undefined4 *)(in_ECX + 100);
      local_38 = *(float *)(in_ECX + 0x68) + local_2c;
      local_34 = *(float *)(in_ECX + 0x6c) + local_28;
      local_30 = *(float *)(in_ECX + 0x70) + 0.0;
      FUN_00b812b1(*(undefined4 *)(in_ECX + 0x84),&local_20);
      FUN_00b81239(*(undefined4 *)(in_ECX + 0x84),&local_38);
    }
    *(undefined1 *)(in_ECX + 8) = 0;
  }
  return 0;
}



// 00b8d9dc  FUN_00b8d9dc

void FUN_00b8d9dc(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x74) == 1) {
    *(undefined4 *)(param_1 + 4) = 2;
  }
  else {
    if (*(int *)(in_ECX + 0x74) != 2) {
      *(undefined4 *)(param_1 + 4) = 0;
      return;
    }
    *(undefined4 *)(param_1 + 4) = 1;
  }
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(in_ECX + 0x84);
  return;
}



// 00b8da11  FUN_00b8da11

void FUN_00b8da11(void)

{
  undefined4 *in_ECX;
  
  FUN_00b81704(*in_ECX,1);
  return;
}



// 00b8da1b  FUN_00b8da1b

int FUN_00b8da1b(void)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *in_ECX;
  ushort *puVar6;
  bool bVar7;
  int local_28;
  ushort *local_24;
  int local_20;
  int local_1c;
  undefined1 local_18 [20];
  
  if (in_ECX[0x23] == 0) {
    uVar2 = FUN_00b8b323(*in_ECX);
    in_ECX[0x23] = uVar2;
  }
  iVar3 = in_ECX[0x23];
  if (iVar3 == 0) {
    return 0;
  }
  FUN_00b88ac6(0,in_ECX[0x24],0);
  iVar3 = FUN_00b7adf4(iVar3,local_18);
  if (iVar3 < 0) {
    return iVar3;
  }
  if (local_20 == 0) {
    if (local_24 == (ushort *)0x0) {
      iVar3 = (uint)(local_1c != 0) * 2 + 1;
    }
    else {
      iVar3 = 2;
    }
  }
  else {
    iVar3 = 4;
  }
  if ((((local_28 == 0) && (iVar3 == in_ECX[0x1f])) && ((iVar3 != 3 || (local_1c == in_ECX[0x22]))))
     && ((iVar3 != 4 ||
         ((iVar4 = FUN_00ba4d16(local_20), in_ECX[0x25] == iVar4 && (local_20 == in_ECX[0x22]))))))
  {
    if (iVar3 != 2) {
      return 0;
    }
    puVar5 = (ushort *)in_ECX[1];
    if (puVar5 != (ushort *)0x0) {
      puVar6 = local_24;
      do {
        uVar1 = *puVar5;
        bVar7 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_00b8db05:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00b8db0a;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar7 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_00b8db05;
        puVar5 = puVar5 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00b8db0a:
      if (iVar4 == 0) {
        return 0;
      }
    }
  }
  FUN_00b8d1eb();
  if (iVar3 == 4) {
    in_ECX[0x22] = local_20;
    uVar2 = FUN_00ba4d16(local_20);
    in_ECX[0x25] = uVar2;
    in_ECX[0x1e] = 1;
  }
  else if (iVar3 == 2) {
    iVar4 = FUN_00b8d282(in_ECX[0x23],local_24,*in_ECX);
    if (iVar4 < 0) {
      return iVar4;
    }
    FUN_00b75bf5(in_ECX + 1,local_24);
  }
  else if (iVar3 == 3) {
    FUN_00b8d242(*in_ECX,local_1c);
  }
  in_ECX[0x1f] = iVar3;
  *(undefined1 *)(in_ECX + 3) = 1;
  return 0;
}



// 00b8db80  FUN_00b8db80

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



// 00b8dbb9  FUN_00b8dbb9

void FUN_00b8dbb9(void)

{
  undefined4 *in_ECX;
  
  FUN_00b81704(*in_ECX,1);
  return;
}



// 00b8dbc3  FUN_00b8dbc3

int FUN_00b8dbc3(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  if ((in_ECX[1] != 0) && (in_ECX[0x1f] == 1)) {
    FUN_00b8d1eb();
    iVar1 = FUN_00b8d282(*in_ECX,in_ECX[1],*in_ECX);
    if (iVar1 < 0) {
      return iVar1;
    }
    in_ECX[0x1f] = 2;
    *(undefined1 *)(in_ECX + 3) = 1;
  }
  return 0;
}



// 00b8dbfd  FUN_00b8dbfd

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



// 00b8dcb2  FUN_00b8dcb2

void FUN_00b8dcb2(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
                 ,int param_6,int param_7,byte param_8)

{
  wchar_t wVar1;
  undefined1 uVar2;
  int iVar3;
  wchar_t *pwVar4;
  undefined4 *in_ECX;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  int local_2c;
  int local_28;
  float local_24;
  int local_20;
  undefined4 local_1c;
  wchar_t local_18;
  undefined1 local_16 [2];
  wchar_t awStack_14 [6];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(awStack_14 + 8);
  local_18 = L'B';
  local_16 = (undefined1  [2])0x75;
  local_24 = param_1;
  local_34 = param_2;
  builtin_wcsncpy(awStack_14,L"tton",4);
  local_1c = 0;
  local_28 = 0;
  local_20 = 0;
  local_2c = 0;
  awStack_14[4] = L' ';
  awStack_14[5] = L'\0';
  iVar3 = FUN_00b82e9b(*in_ECX,&local_38);
  if ((-1 < iVar3) && (FUN_00b810a1(local_38,&local_1c), local_1c != 0)) {
    iVar3 = 0;
    if (0 < param_5) {
      do {
        pwVar4 = &local_18;
        do {
          wVar1 = *pwVar4;
          pwVar4 = pwVar4 + 1;
        } while (wVar1 != L'\0');
        *(short *)(local_16 + ((int)pwVar4 - (int)local_16 >> 1) * 2 + -4) = (short)iVar3 + 0x30;
        FUN_00b813d2(local_1c,&local_18,&local_20);
        if (local_20 == 0) goto LAB_00b8de25;
        FUN_00b891ba(local_20,*(undefined4 *)(param_6 + iVar3 * 4));
        if (iVar3 == param_7) {
          local_2c = local_20;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_5);
    }
    FUN_00b813d2(local_1c,L"MessageText",&local_28);
    if (local_28 != 0) {
      FUN_00b891ba(local_28,param_4);
    }
    FUN_00b891ba(local_1c,param_3);
    if ((param_8 & 1) != 0) {
      FUN_00b88dfc(local_1c,&local_3c,&local_40);
      FUN_00b88dfc(local_24,&local_24,&local_30);
      local_4c = (local_24 - local_3c) * 0.5;
      local_48 = (local_30 - local_40) * 0.5;
      local_44 = 0;
      FUN_00b81239(*in_ECX,&local_4c);
    }
    in_ECX[1] = local_34;
    iVar3 = FUN_00b82d3a(local_34);
    in_ECX[2] = iVar3;
    if (iVar3 == 0) {
      *(undefined1 *)(in_ECX + 3) = 0xff;
    }
    else {
      uVar2 = FUN_00b80a65(iVar3);
      *(undefined1 *)(in_ECX + 3) = uVar2;
    }
    FUN_00b83e1d(local_2c,*(undefined1 *)(in_ECX + 3),1);
  }
LAB_00b8de25:
  __security_check_cookie(local_8 ^ (uint)(awStack_14 + 8));
  return;
}



// 00b8de36  FUN_00b8de36

int FUN_00b8de36(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_1,&param_1);
  if (-1 < iVar1) {
    if ((param_2 != (undefined4 *)0x0) &&
       (*param_2 = *(undefined4 *)(param_1 + 0x48), param_3 != (undefined4 *)0x0)) {
      *param_3 = *(undefined4 *)(param_1 + 0x44);
      return 0;
    }
    iVar1 = -0x7ff8ffa9;
  }
  return iVar1;
}



// 00b8de71  FUN_00b8de71

void FUN_00b8de71(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_1,&param_1);
  if (-1 < iVar1) {
    FUN_00b8ce7a(param_2);
  }
  return;
}



// 00b8de93  FUN_00b8de93

bool FUN_00b8de93(int param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_00b75505(param_1,&param_1);
  if (iVar1 < 0) {
    bVar2 = false;
  }
  else {
    bVar2 = ((byte)*(undefined4 *)(param_1 + 0x94) & 1) == 1;
  }
  return bVar2;
}



// 00b8dec0  FUN_00b8dec0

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



// 00b8dee4  FUN_00b8dee4

void FUN_00b8dee4(wchar_t *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6,undefined4 param_7,int param_8,undefined4 param_9,undefined4 *param_10)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  wchar_t *pwVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 local_60 [4];
  undefined1 local_5c [4];
  undefined1 local_58 [20];
  undefined1 local_44 [4];
  undefined4 local_40;
  int local_3c;
  undefined4 *local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  wchar_t local_28;
  undefined1 local_26 [30];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_26 + 0x22);
  local_30 = param_2;
  local_3c = param_3;
  local_38 = param_10;
  FUN_00b85c4f(local_58);
  pwVar2 = L"XuiMessageBox ";
  pwVar5 = &local_28;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)pwVar5 = *(undefined4 *)pwVar2;
    pwVar2 = pwVar2 + 2;
    pwVar5 = pwVar5 + 2;
  }
  *pwVar5 = *pwVar2;
  if (local_38 != (undefined4 *)0x0) {
    *local_38 = 0;
  }
  if (8 < param_6 - 1U) {
    thunk_FUN_00b85cb4(local_58);
    goto LAB_00b8e09f;
  }
  if ((-1 < param_8) && (param_8 <= (int)(param_6 - 1U))) {
    if (local_30 == 0) {
      iVar4 = local_3c;
      do {
        local_30 = iVar4;
        iVar4 = FUN_00b81065(iVar4,&local_34);
        if (iVar4 < 0) goto LAB_00b8e084;
        iVar4 = local_34;
      } while (local_34 != 0);
    }
    if (param_1 == (wchar_t *)0x0) {
      pwVar2 = &local_28;
      do {
        wVar1 = *pwVar2;
        pwVar2 = pwVar2 + 1;
      } while (wVar1 != L'\0');
      *(short *)(local_26 + ((int)pwVar2 - (int)local_26 >> 1) * 2 + -4) = (short)param_6 + 0x30;
      param_1 = &local_28;
    }
    puVar7 = local_60;
    puVar6 = local_5c;
    uVar3 = FUN_00b88d94(local_30);
    iVar4 = FUN_00b8335a(param_1,uVar3,puVar6,puVar7);
    if ((-1 < iVar4) && (iVar4 = FUN_00b7bcff(L"XuiMessageBox",&local_2c), -1 < iVar4)) {
      iVar4 = FUN_00b75693(local_2c,L"Visual",&local_40);
      if (((-1 < iVar4) &&
          (((iVar4 = FUN_00b85da5(local_58,param_1), -1 < iVar4 &&
            (iVar4 = FUN_00b77cf1(local_2c,local_40,0,local_58), -1 < iVar4)) &&
           (iVar4 = FUN_00b75505(local_2c,local_44), -1 < iVar4)))) &&
         (iVar4 = FUN_00b81017(local_30,local_2c), -1 < iVar4)) {
        FUN_00b8845d(0x29);
        FUN_00b7bdd2(local_2c,extraout_ECX);
        iVar4 = FUN_00b8dcb2(local_30,local_3c,param_4,param_5,param_6,param_7,param_8,param_9);
        if (-1 < iVar4) {
          if (local_38 != (undefined4 *)0x0) {
            *local_38 = local_2c;
          }
          goto LAB_00b8e084;
        }
      }
      FUN_00b7bd38(local_2c);
    }
  }
LAB_00b8e084:
  thunk_FUN_00b85cb4(local_58);
LAB_00b8e09f:
  __security_check_cookie(local_8 ^ (uint)(local_26 + 0x22));
  return;
}



// 00b8e0b0  FUN_00b8e0b0

void FUN_00b8e0b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00b8dee4(0,0,param_1,param_2,param_3,param_4,param_5,0,0,0);
  return;
}



// 00b8e0d2  FUN_00b8e0d2

undefined4 FUN_00b8e0d2(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_00b816c7(*in_ECX,param_1,&param_1);
  return param_1;
}



// 00b8e0ea  FUN_00b8e0ea

void FUN_00b8e0ea(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  undefined1 local_50 [20];
  undefined1 local_3c [52];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_3c + 0x38);
  if (param_1 != -1) {
    in_ECX[1] = in_ECX[1] | 8;
    iVar2 = FUN_00b81691(*in_ECX,param_1,param_1,param_2,1,0);
    if (iVar2 < 0) goto LAB_00b8e1c8;
  }
  FUN_00b8845d(0x7f1);
  piVar1 = in_ECX + 4;
  if (*piVar1 != 0) {
    if ((*(byte *)(in_ECX + 1) & 0x20) == 0) {
      FUN_00b88e70(*piVar1,0);
    }
    FUN_00b7adf4(*piVar1,local_50);
  }
  FUN_00b883cf(local_3c,L"Tab%u",in_ECX[3] + 1);
  *piVar1 = 0;
  FUN_00b813d2(*in_ECX,local_3c,piVar1);
  if (*piVar1 != 0) {
    FUN_00b88e70(*piVar1,1);
    if (param_3 != 0) {
      iVar2 = FUN_00b82d3a(*in_ECX);
      uVar4 = 1;
      if (iVar2 == 0) {
        uVar3 = 0xff;
      }
      else {
        uVar3 = FUN_00b80a65(iVar2);
      }
      FUN_00b83e1d(*piVar1,uVar3,uVar4);
    }
    FUN_00b8845d(0x7f0);
    FUN_00b7adf4(*piVar1,extraout_ECX);
  }
LAB_00b8e1c8:
  __security_check_cookie(local_8 ^ (uint)(local_3c + 0x38));
  return;
}



// 00b8e1d7  FUN_00b8e1d7

void FUN_00b8e1d7(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 local_40 [4];
  short local_3c [26];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_3c + 0x1c);
  uVar4 = *(uint *)(in_ECX + 8);
  if (uVar4 < 2) goto LAB_00b8e28a;
  uVar1 = *(int *)(in_ECX + 0xc) + 1;
  if (uVar1 < uVar4) {
LAB_00b8e221:
    FUN_00b883cf(local_3c,L"%uTo%u",uVar1,*(int *)(in_ECX + 0xc) + 2);
  }
  else {
    if ((*(byte *)(in_ECX + 4) & 1) == 0) goto LAB_00b8e28a;
    if (uVar1 != uVar4) goto LAB_00b8e221;
    FUN_00b883cf(local_3c,L"%uTo1",uVar4);
  }
  local_40 = (undefined1  [4])FUN_00b8e0d2(local_3c);
  puVar2 = (undefined4 *)(local_40 + 2);
  do {
    puVar5 = puVar2;
    puVar2 = (undefined4 *)((int)puVar5 + 2);
  } while (*(short *)((int)puVar5 + 2) != 0);
  *(undefined4 *)((int)puVar5 + 2) = 0x6e0045;
  *(undefined4 *)((int)puVar5 + 6) = 100;
  uVar3 = FUN_00b8e0d2(local_3c);
  uVar4 = *(int *)(in_ECX + 0xc) + 1;
  *(uint *)(in_ECX + 0xc) = -(uint)(uVar4 != *(uint *)(in_ECX + 8)) & uVar4;
  FUN_00b8e0ea(local_40,uVar3,1);
LAB_00b8e28a:
  __security_check_cookie(local_8 ^ (uint)(local_3c + 0x1c));
  return;
}



// 00b8e297  FUN_00b8e297

void FUN_00b8e297(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_40 [4];
  short local_3c [26];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_3c + 0x1c);
  if (1 < *(uint *)(in_ECX + 8)) {
    iVar3 = *(int *)(in_ECX + 0xc);
    if (iVar3 == 0) {
      if ((*(byte *)(in_ECX + 4) & 1) == 0) goto LAB_00b8e341;
      FUN_00b883cf(local_3c,L"1To%u",*(uint *)(in_ECX + 8));
    }
    else {
      FUN_00b883cf(local_3c,L"%uTo%u",iVar3 + 1,iVar3);
    }
    local_40 = (undefined1  [4])FUN_00b8e0d2(local_3c);
    puVar1 = (undefined4 *)(local_40 + 2);
    do {
      puVar4 = puVar1;
      puVar1 = (undefined4 *)((int)puVar4 + 2);
    } while (*(short *)((int)puVar4 + 2) != 0);
    *(undefined4 *)((int)puVar4 + 2) = 0x6e0045;
    *(undefined4 *)((int)puVar4 + 6) = 100;
    uVar2 = FUN_00b8e0d2(local_3c);
    iVar3 = *(int *)(in_ECX + 0xc);
    if (iVar3 == 0) {
      iVar3 = *(int *)(in_ECX + 8);
    }
    *(int *)(in_ECX + 0xc) = iVar3 + -1;
    FUN_00b8e0ea(local_40,uVar2,1);
  }
LAB_00b8e341:
  __security_check_cookie(local_8 ^ (uint)(local_3c + 0x1c));
  return;
}



// 00b8e34e  FUN_00b8e34e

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
        FUN_00b883cf(local_3c,L"2To1End");
      }
      else {
        FUN_00b883cf(local_3c,L"%uTo%uEnd",param_1,param_1 + 1);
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



// 00b8e3ef  FUN_00b8e3ef

void FUN_00b8e3ef(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  uint uVar2;
  int local_40;
  undefined1 local_3c [52];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_3c + 0x38);
  if (((*(byte *)(in_ECX + 1) & 0x20) == 0) && (uVar2 = 0, in_ECX[2] != 0)) {
    do {
      uVar1 = uVar2 + 1;
      FUN_00b883cf(local_3c,L"Tab%u",uVar1);
      local_40 = 0;
      FUN_00b813d2(*in_ECX,local_3c,&local_40);
      if ((local_40 != 0) && (uVar2 != in_ECX[3])) {
        FUN_00b88e70(local_40,0);
      }
      uVar2 = uVar1;
    } while (uVar1 < (uint)in_ECX[2]);
  }
  __security_check_cookie(local_8 ^ (uint)(local_3c + 0x38));
  return;
}



// 00b8e464  FUN_00b8e464

undefined4 FUN_00b8e464(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (param_1 == 1) {
    if (*(int *)(in_ECX + 0xc) + 1U < *(uint *)(in_ECX + 8)) goto LAB_00b8e489;
  }
  else if (*(int *)(in_ECX + 0xc) != 0) goto LAB_00b8e489;
  if ((*(byte *)(in_ECX + 4) & 1) == 0) {
    return 0;
  }
LAB_00b8e489:
  *param_2 = 1;
  iVar1 = FUN_00b8002f();
  if (iVar1 == 0) {
    return 0;
  }
  if (param_1 == 1) {
    uVar2 = FUN_00b8e1d7();
    return uVar2;
  }
  uVar2 = FUN_00b8e297();
  return uVar2;
}



// 00b8e4b1  FUN_00b8e4b1

undefined4 FUN_00b8e4b1(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  bool bVar7;
  undefined4 uVar8;
  int local_10;
  
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0xc) {
    if (in_ECX[4] == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 8) = 1;
    puVar3 = *(undefined4 **)(param_1 + 0x10);
    uVar8 = *puVar3;
    uVar6 = FUN_00b75ba6(*in_ECX);
    FUN_00b8a296(2,uVar6,uVar8);
    uVar8 = thunk_FUN_00b8275b(in_ECX[4],*(undefined1 *)(puVar3 + 1));
    return uVar8;
  }
  if (iVar4 == 0xf) {
    iVar4 = FUN_00b75ba6(**(undefined4 **)(param_1 + 0x10));
    iVar5 = FUN_00b75ba6(*in_ECX);
    if (iVar4 != iVar5) {
      return 0;
    }
    if ((in_ECX[1] & 8) == 0) {
      return 0;
    }
    in_ECX[1] = in_ECX[1] & 0xfffffff7;
    return 0;
  }
  if (iVar4 == 0x13) {
    FUN_00b8845d(3000);
    FUN_00b7adf4(*in_ECX,extraout_ECX);
    if (local_10 == 0) {
      FUN_00b8e3ef();
    }
    if ((uint)in_ECX[3] < (uint)in_ECX[2]) {
      return 0;
    }
    uVar2 = in_ECX[5];
    if ((uVar2 == 0) || ((uint)in_ECX[2] < uVar2)) {
      iVar4 = 0;
    }
    else {
      iVar4 = uVar2 - 1;
    }
    FUN_00b8e34e(iVar4,0);
    return 0;
  }
  if (iVar4 == 0x1d) {
    *(undefined4 *)(param_1 + 8) = 1;
    return 0;
  }
  if (iVar4 != 0x24) {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x10);
  iVar4 = FUN_00b808ba(*piVar1,0);
  if ((*(byte *)(in_ECX + 1) & 0x10) == 0) {
    if ((iVar4 != 2) && (*piVar1 != 0x5804)) {
      if (iVar4 != 1) {
        bVar7 = *piVar1 == 0x5805;
LAB_00b8e50f:
        if (!bVar7) {
          return 0;
        }
      }
LAB_00b8e511:
      uVar8 = 0xffffffff;
      goto LAB_00b8e51f;
    }
  }
  else if ((iVar4 != 4) && (*piVar1 != 0x5807)) {
    if (iVar4 != 3) {
      bVar7 = *piVar1 == 0x5806;
      goto LAB_00b8e50f;
    }
    goto LAB_00b8e511;
  }
  uVar8 = 1;
LAB_00b8e51f:
  uVar8 = FUN_00b8e464(uVar8,param_1 + 8);
  return uVar8;
}



// 00b8e5f5  FUN_00b8e5f5

void FUN_00b8e5f5(void)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 *in_ECX;
  int local_24 [2];
  int local_1c;
  float local_18;
  float local_14 [4];
  
  FUN_00b88dfc(*in_ECX,local_14,&local_18);
  FUN_00ba48e7(in_ECX[7],&local_1c,local_24);
  fVar2 = (float)(int)in_ECX[3];
  if ((int)in_ECX[3] < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar3 = (float)(int)in_ECX[4];
  if ((int)in_ECX[4] < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar4 = (float)(int)in_ECX[5];
  if ((int)in_ECX[5] < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar5 = local_14[0] - fVar4;
  fVar6 = local_18 - fVar3;
  fVar7 = (float)local_1c;
  if (local_1c < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar8 = fVar2 / fVar7;
  fVar9 = (float)local_24[0];
  if (local_24[0] < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  fVar10 = fVar3 / fVar9;
  fVar4 = 1.0 - fVar4 / fVar7;
  fVar7 = (float)(int)in_ECX[6];
  if ((int)in_ECX[6] < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar7 = 1.0 - fVar7 / fVar9;
  in_ECX[9] = 0;
  in_ECX[10] = fVar3;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = fVar10;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = fVar2;
  in_ECX[0x12] = fVar3;
  in_ECX[0x13] = fVar8;
  in_ECX[0x14] = fVar10;
  in_ECX[0x15] = fVar2;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = fVar8;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = fVar5;
  in_ECX[0x1a] = fVar3;
  in_ECX[0x1b] = fVar4;
  in_ECX[0x1c] = fVar10;
  in_ECX[0x1d] = fVar5;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = fVar4;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = local_14[0];
  in_ECX[0x22] = fVar3;
  in_ECX[0x23] = 0x3f800000;
  in_ECX[0x24] = fVar10;
  in_ECX[0x25] = local_14[0];
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0x3f800000;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = in_ECX[0x21];
  in_ECX[0x2a] = in_ECX[0x22];
  in_ECX[0x2b] = in_ECX[0x23];
  in_ECX[0x2c] = in_ECX[0x24];
  in_ECX[0x2d] = local_14[0];
  in_ECX[0x2e] = fVar6;
  in_ECX[0x2f] = 0x3f800000;
  in_ECX[0x30] = fVar7;
  in_ECX[0x31] = in_ECX[0x19];
  in_ECX[0x32] = in_ECX[0x1a];
  in_ECX[0x33] = in_ECX[0x1b];
  in_ECX[0x34] = in_ECX[0x1c];
  in_ECX[0x35] = fVar5;
  in_ECX[0x36] = fVar6;
  in_ECX[0x37] = fVar4;
  in_ECX[0x38] = fVar7;
  in_ECX[0x39] = in_ECX[0x11];
  in_ECX[0x3a] = in_ECX[0x12];
  in_ECX[0x3b] = in_ECX[0x13];
  in_ECX[0x3c] = in_ECX[0x14];
  in_ECX[0x3d] = fVar2;
  in_ECX[0x3e] = fVar6;
  in_ECX[0x3f] = fVar8;
  in_ECX[0x40] = fVar7;
  in_ECX[0x41] = in_ECX[9];
  in_ECX[0x42] = in_ECX[10];
  in_ECX[0x43] = in_ECX[0xb];
  in_ECX[0x44] = in_ECX[0xc];
  puVar1 = in_ECX + 0x45;
  *puVar1 = 0;
  in_ECX[0x46] = fVar6;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = fVar7;
  in_ECX[0x49] = *puVar1;
  in_ECX[0x4a] = in_ECX[0x46];
  in_ECX[0x4b] = in_ECX[0x47];
  in_ECX[0x4c] = in_ECX[0x48];
  in_ECX[0x4d] = *puVar1;
  in_ECX[0x4e] = in_ECX[0x46];
  in_ECX[0x4f] = in_ECX[0x47];
  in_ECX[0x51] = 0;
  in_ECX[0x50] = in_ECX[0x48];
  in_ECX[0x52] = local_18;
  in_ECX[0x55] = in_ECX[0x3d];
  in_ECX[0x56] = in_ECX[0x3e];
  in_ECX[0x57] = in_ECX[0x3f];
  in_ECX[0x58] = in_ECX[0x40];
  in_ECX[0x53] = 0;
  in_ECX[0x54] = 0x3f800000;
  in_ECX[0x59] = fVar2;
  in_ECX[0x5a] = local_18;
  in_ECX[0x5d] = in_ECX[0x35];
  in_ECX[0x5e] = in_ECX[0x36];
  in_ECX[0x5b] = fVar8;
  in_ECX[0x5f] = in_ECX[0x37];
  in_ECX[0x5c] = 0x3f800000;
  in_ECX[1] = in_ECX[1] & 0xfffffffd;
  in_ECX[0x60] = in_ECX[0x38];
  in_ECX[0x61] = fVar5;
  in_ECX[0x62] = local_18;
  in_ECX[0x65] = in_ECX[0x2d];
  in_ECX[99] = fVar4;
  in_ECX[0x66] = in_ECX[0x2e];
  in_ECX[100] = 0x3f800000;
  in_ECX[0x69] = local_14[0];
  in_ECX[0x67] = in_ECX[0x2f];
  in_ECX[0x6a] = local_18;
  in_ECX[0x68] = in_ECX[0x30];
  in_ECX[0x6b] = 0x3f800000;
  in_ECX[0x6c] = 0x3f800000;
  return;
}



// 00b8ea8b  FUN_00b8ea8b

void FUN_00b8ea8b(void)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 *in_ECX;
  int local_24 [2];
  int local_1c;
  float local_18;
  float local_14 [4];
  
  FUN_00b88dfc(*in_ECX,local_14,&local_18);
  FUN_00ba48e7(in_ECX[7],&local_1c,local_24);
  fVar4 = (float)(int)in_ECX[3];
  if ((int)in_ECX[3] < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar5 = (float)(int)in_ECX[4];
  if ((int)in_ECX[4] < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar6 = (float)(int)in_ECX[5];
  if ((int)in_ECX[5] < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  fVar7 = local_14[0] - fVar6;
  fVar8 = local_18 - fVar5;
  fVar9 = (float)local_1c;
  if (local_1c < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  fVar10 = fVar4 / fVar9;
  fVar11 = (float)local_24[0];
  if (local_24[0] < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  fVar12 = fVar5 / fVar11;
  fVar6 = 1.0 - fVar6 / fVar9;
  fVar9 = (float)(int)in_ECX[6];
  if ((int)in_ECX[6] < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  pfVar1 = (float *)(in_ECX + 0x11);
  fVar9 = 1.0 - fVar9 / fVar11;
  in_ECX[9] = 0;
  in_ECX[10] = fVar5;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = fVar12;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  *pfVar1 = fVar4;
  in_ECX[0x12] = fVar5;
  in_ECX[0x13] = fVar10;
  in_ECX[0x14] = fVar12;
  in_ECX[0x15] = fVar4;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = fVar10;
  in_ECX[0x18] = 0;
  pfVar2 = (float *)(in_ECX + 0x19);
  *pfVar2 = fVar7;
  in_ECX[0x1a] = fVar5;
  in_ECX[0x1b] = fVar6;
  in_ECX[0x1c] = fVar12;
  in_ECX[0x1d] = fVar7;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = fVar6;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = local_14[0];
  in_ECX[0x22] = fVar5;
  in_ECX[0x23] = 0x3f800000;
  in_ECX[0x24] = fVar12;
  in_ECX[0x25] = local_14[0];
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0x3f800000;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = in_ECX[0x21];
  in_ECX[0x2a] = in_ECX[0x22];
  in_ECX[0x2b] = in_ECX[0x23];
  in_ECX[0x2c] = in_ECX[0x24];
  in_ECX[0x2d] = local_14[0];
  in_ECX[0x2e] = fVar8;
  in_ECX[0x2f] = 0x3f800000;
  in_ECX[0x30] = fVar9;
  in_ECX[0x31] = *pfVar2;
  in_ECX[0x32] = in_ECX[0x1a];
  in_ECX[0x33] = in_ECX[0x1b];
  in_ECX[0x34] = in_ECX[0x1c];
  in_ECX[0x35] = fVar7;
  in_ECX[0x36] = fVar8;
  in_ECX[0x37] = fVar6;
  in_ECX[0x38] = fVar9;
  in_ECX[0x39] = *pfVar2;
  in_ECX[0x3a] = in_ECX[0x1a];
  in_ECX[0x3b] = in_ECX[0x1b];
  in_ECX[0x3c] = in_ECX[0x1c];
  in_ECX[0x3d] = *pfVar2;
  in_ECX[0x3e] = in_ECX[0x1a];
  in_ECX[0x3f] = in_ECX[0x1b];
  in_ECX[0x40] = in_ECX[0x1c];
  in_ECX[0x41] = *pfVar1;
  in_ECX[0x42] = in_ECX[0x12];
  in_ECX[0x43] = in_ECX[0x13];
  in_ECX[0x44] = in_ECX[0x14];
  in_ECX[0x45] = *pfVar1;
  in_ECX[0x46] = in_ECX[0x12];
  in_ECX[0x47] = in_ECX[0x13];
  in_ECX[0x48] = in_ECX[0x14];
  in_ECX[0x49] = fVar4;
  in_ECX[0x4a] = fVar8;
  in_ECX[0x4d] = in_ECX[9];
  in_ECX[0x4b] = fVar10;
  in_ECX[0x4e] = in_ECX[10];
  in_ECX[0x4c] = fVar9;
  puVar3 = in_ECX + 0x51;
  *puVar3 = 0;
  in_ECX[0x4f] = in_ECX[0xb];
  in_ECX[0x52] = fVar8;
  in_ECX[0x50] = in_ECX[0xc];
  in_ECX[0x53] = 0;
  in_ECX[0x54] = fVar9;
  in_ECX[0x55] = *puVar3;
  in_ECX[0x56] = in_ECX[0x52];
  in_ECX[0x57] = in_ECX[0x53];
  in_ECX[0x58] = in_ECX[0x54];
  in_ECX[0x59] = *puVar3;
  in_ECX[0x5a] = in_ECX[0x52];
  in_ECX[0x5b] = in_ECX[0x53];
  in_ECX[0x5c] = in_ECX[0x54];
  in_ECX[0x61] = in_ECX[0x49];
  in_ECX[0x62] = in_ECX[0x4a];
  in_ECX[99] = in_ECX[0x4b];
  in_ECX[0x5d] = 0;
  in_ECX[0x5e] = local_18;
  in_ECX[100] = in_ECX[0x4c];
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0x3f800000;
  in_ECX[0x65] = fVar4;
  in_ECX[0x69] = in_ECX[0x35];
  in_ECX[0x6a] = in_ECX[0x36];
  in_ECX[0x66] = local_18;
  in_ECX[0x6b] = in_ECX[0x37];
  in_ECX[0x67] = fVar10;
  in_ECX[0x68] = 0x3f800000;
  in_ECX[0x6c] = in_ECX[0x38];
  in_ECX[0x6d] = fVar7;
  in_ECX[0x71] = in_ECX[0x2d];
  in_ECX[0x6e] = local_18;
  in_ECX[0x6f] = fVar6;
  in_ECX[0x72] = in_ECX[0x2e];
  in_ECX[0x70] = 0x3f800000;
  in_ECX[0x73] = in_ECX[0x2f];
  in_ECX[0x75] = local_14[0];
  in_ECX[0x74] = in_ECX[0x30];
  in_ECX[0x76] = local_18;
  in_ECX[1] = in_ECX[1] & 0xfffffffd;
  in_ECX[0x77] = 0x3f800000;
  in_ECX[0x78] = 0x3f800000;
  return;
}



// 00b8ef49  FUN_00b8ef49

int FUN_00b8ef49(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 local_8;
  
  in_ECX[1] = in_ECX[1] & 0xfffffffe;
  piVar1 = in_ECX + 7;
  if (*piVar1 != 0) {
    FUN_00ba4908(*piVar1);
    *piVar1 = 0;
  }
  local_8 = 0;
  iVar2 = FUN_00b8be3d(&local_8,*in_ECX,in_ECX[2]);
  if (-1 < iVar2) {
    iVar2 = FUN_00ba5f91(local_8,piVar1);
    FUN_00427720(local_8);
  }
  return iVar2;
}



// 00b8ef96  FUN_00b8ef96

int FUN_00b8ef96(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined1 local_14 [16];
  
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 8) = 1;
    if ((*(byte *)(in_ECX + 1) & 1) != 0) {
      FUN_00b8ef49();
    }
    if (in_ECX[7] != 0) {
      if ((*(byte *)(in_ECX + 1) & 2) != 0) {
        if (in_ECX[8] == 0) {
          FUN_00b8e5f5();
        }
        else {
          FUN_00b8ea8b();
        }
      }
      puVar1 = *(undefined4 **)(param_1 + 0x10);
      uVar2 = *puVar1;
      FUN_00b81f05(*in_ECX,puVar1,local_14);
      FUN_00ba4875(uVar2,in_ECX[7],10);
      FUN_00ba4ced(uVar2,5,(-(in_ECX[8] != 0) & 3U) + 0x17,in_ECX + 9,0x10);
      FUN_00b81f31(*in_ECX,puVar1,local_14);
    }
  }
  else if (iVar3 == 0x10) {
    if ((in_ECX[7] != 0) && ((*(byte *)(in_ECX + 1) & 1) == 0)) {
      if (in_ECX[8] == 0) {
        FUN_00b8e5f5();
      }
      else {
        FUN_00b8ea8b();
      }
    }
    *(undefined4 *)(param_1 + 8) = 1;
  }
  else if (iVar3 == 0x28) {
    if (in_ECX[7] != 0) {
      FUN_00ba4908(in_ECX[7]);
      in_ECX[7] = 0;
      in_ECX[1] = in_ECX[1] | 1;
    }
  }
  else if (iVar3 == 0x29) {
    iVar3 = FUN_00b8ef49();
    if (iVar3 < 0) {
      return iVar3;
    }
    if (in_ECX[8] == 0) {
      FUN_00b8e5f5();
    }
    else {
      FUN_00b8ea8b();
    }
  }
  return 0;
}



// 00b8f0ab  FUN_00b8f0ab

undefined4 FUN_00b8f0ab(int param_1)

{
  if (*(int *)(param_1 + 4) == 0xb) {
    *(undefined4 *)(param_1 + 8) = 1;
    **(undefined4 **)(param_1 + 0x10) = 0;
  }
  return 0;
}



// 00b8f0ca  FUN_00b8f0ca

bool FUN_00b8f0ca(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = FUN_00427700(param_1 * 0x1c);
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    in_ECX[2] = param_1;
  }
  return iVar1 != 0;
}



// 00b8f0f2  FUN_00b8f0f2

undefined4 FUN_00b8f0f2(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  void *_Dst;
  
  if ((param_1 < 0) || (iVar1 = in_ECX[1], iVar1 <= param_1)) {
    uVar2 = 0;
  }
  else {
    if (param_1 != iVar1 + -1) {
      _Dst = (void *)(param_1 * 0x1c + *in_ECX);
      memmove(_Dst,(void *)((int)_Dst + 0x1c),(iVar1 - param_1) * 0x1c - 0x1c);
    }
    in_ECX[1] = in_ECX[1] + -1;
    uVar2 = 1;
  }
  return uVar2;
}



// 00b8f20d  RemoveAt

/* Library Function - Multiple Matches With Same Base Name
    public: int __thiscall ATL::CSimpleArray<unsigned long,class
   ATL::CSimpleArrayEqualHelper<unsigned long> >::RemoveAt(int)
    public: int __thiscall ATL::CSimpleArray<struct HINSTANCE__ *,class
   ATL::CSimpleArrayEqualHelper<struct HINSTANCE__ *> >::RemoveAt(int)
   
   Library: Visual Studio 2003 Release */

undefined4 RemoveAt(int param_1)

{
  void *_Dst;
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  if ((param_1 < 0) || (iVar1 = in_ECX[1], iVar1 <= param_1)) {
    uVar2 = 0;
  }
  else {
    if (param_1 != iVar1 + -1) {
      _Dst = (void *)(*in_ECX + param_1 * 4);
      memmove(_Dst,(void *)((int)_Dst + 4),(iVar1 - param_1) * 4 - 4);
    }
    in_ECX[1] = in_ECX[1] + -1;
    uVar2 = 1;
  }
  return uVar2;
}



// 00b8f250  FUN_00b8f250

void FUN_00b8f250(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_00427720(*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// 00b8f26c  FUN_00b8f26c

void FUN_00b8f26c(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *in_ECX = *param_1;
    param_1 = param_1 + 1;
    in_ECX = in_ECX + 1;
  }
  return;
}



// 00b8f2e7  FUN_00b8f2e7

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



// 00b8f382  FUN_00b8f382

undefined4 FUN_00b8f382(float *param_1,float param_2)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float local_c;
  float local_8;
  
  local_c = param_1[6] - *param_1;
  local_8 = param_1[7] - param_1[1];
  if (param_2 <= local_8 * local_8 + local_c * local_c) {
    D3DXVec2Normalize(&local_c,&local_c);
    fVar2 = (float10)FUN_00b8f2e7(param_1,&local_c,param_1 + 2);
    fVar3 = (float10)FUN_00b8f2e7(param_1,&local_c,param_1 + 4);
    fVar1 = (float)fVar3;
    if (fVar1 < (float)fVar2) {
      fVar1 = (float)fVar2;
    }
    if (param_2 <= fVar1) {
      return 0;
    }
  }
  return 1;
}



// 00b8f41f  FUN_00b8f41f

void FUN_00b8f41f(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_3[6] = param_1[6];
  param_3[7] = param_1[7];
  fVar1 = param_1[3];
  fVar2 = param_1[1];
  param_2[2] = (*param_1 + param_1[2]) * 0.5;
  param_2[3] = (fVar1 + fVar2) * 0.5;
  fVar3 = (param_1[4] + param_1[2]) * 0.5;
  fVar4 = (param_1[5] + param_1[3]) * 0.5;
  param_2[4] = (fVar3 + param_2[2]) * 0.5;
  param_2[5] = (param_2[3] + fVar4) * 0.5;
  fVar1 = param_1[7];
  fVar2 = param_1[5];
  param_3[4] = (param_1[4] + param_1[6]) * 0.5;
  param_3[5] = (fVar1 + fVar2) * 0.5;
  param_3[2] = (fVar3 + param_3[4]) * 0.5;
  param_3[3] = (param_3[5] + fVar4) * 0.5;
  fVar1 = param_2[5];
  fVar2 = (param_3[2] + param_2[4]) * 0.5;
  *param_3 = fVar2;
  fVar1 = (param_3[3] + fVar1) * 0.5;
  param_3[1] = fVar1;
  param_2[7] = fVar1;
  param_2[6] = fVar2;
  return;
}



// 00b8f55c  FUN_00b8f55c

int FUN_00b8f55c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  int local_8;
  
  iVar2 = param_1;
  iVar1 = FUN_00b8f382(param_1,0x3f000000);
  if (iVar1 == 0) {
    FUN_00b8f41f(iVar2,local_28,local_48);
    iVar2 = FUN_00b8f55c(local_28,&param_1);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_00b8f55c(local_48,&local_8);
    if (iVar2 < 0) {
      return iVar2;
    }
    *param_2 = local_8 + param_1;
  }
  else {
    iVar2 = (*(code *)**(undefined4 **)*in_ECX)
                      (*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c));
    if (iVar2 < 0) {
      return iVar2;
    }
    *param_2 = 1;
  }
  return 0;
}



// 00b8f5ea  FUN_00b8f5ea

void FUN_00b8f5ea(void)

{
  undefined4 *in_ECX;
  
  in_ECX[5] = 0;
  *in_ECX = &PTR_FUN_00ff26e4;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// 00b8f617  FUN_00b8f617

undefined4 FUN_00b8f617(float param_1,float param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    *(float *)(in_ECX + 0xc) = param_1;
    *(float *)(in_ECX + 4) = param_1;
    *(float *)(in_ECX + 0x10) = param_2;
    *(float *)(in_ECX + 8) = param_2;
  }
  else {
    if (param_1 < *(float *)(in_ECX + 4)) {
      *(float *)(in_ECX + 4) = param_1;
    }
    if (*(float *)(in_ECX + 0xc) < param_1) {
      *(float *)(in_ECX + 0xc) = param_1;
    }
    if (param_2 < *(float *)(in_ECX + 8)) {
      *(float *)(in_ECX + 8) = param_2;
    }
    if (*(float *)(in_ECX + 0x10) < param_2) {
      *(float *)(in_ECX + 0x10) = param_2;
    }
  }
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
  return 0;
}



// 00b8f693  FUN_00b8f693

void FUN_00b8f693(undefined4 *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  float10 fVar3;
  float10 fVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int in_ECX;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 fVar11;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST1;
  float10 fVar12;
  undefined1 local_1c8 [64];
  undefined1 local_188 [16];
  undefined1 local_178 [16];
  undefined1 local_168 [16];
  undefined1 local_158 [16];
  undefined1 local_148 [64];
  undefined1 local_108 [8];
  int local_100;
  int local_fc;
  float local_f8;
  float local_f4;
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
  float local_b0;
  float local_ac;
  undefined4 local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  float local_8c [18];
  undefined4 local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  uint local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  puVar5 = param_2;
  *param_2 = param_1[1];
  param_2[1] = param_1[2];
  param_2[2] = param_1[3];
  uVar2 = *param_1;
  uVar7 = *param_2;
  local_18 = (float)(uVar7 >> 0x10 & 0xff) * 0.003921569;
  local_14 = (float)(uVar7 >> 8 & 0xff) * 0.003921569;
  local_10 = (float)(uVar7 & 0xff) * 0.003921569;
  param_2 = (uint *)((float)(uVar7 >> 0x18) * 0.003921569);
  local_c = (float)param_2 * *(float *)(in_ECX + 0x14);
  fVar4 = (float10)1;
  fVar3 = (float10)local_18;
  fVar9 = (float10)255.0;
  fVar10 = (float10)0.5;
  fVar11 = (float10)0;
  fVar12 = fVar9;
  if ((NAN(fVar4) || NAN(fVar3)) || fVar4 < fVar3 == (fVar4 == fVar3)) {
    if (fVar11 < (float10)local_18) {
      fVar12 = fVar10;
      param_2 = (uint *)FUN_009899f6();
      fVar11 = extraout_ST0;
      fVar10 = extraout_ST1;
    }
    else {
      param_2 = (uint *)0x0;
      fVar9 = fVar4;
    }
  }
  else {
    param_2 = (uint *)&DAT_000000ff;
    fVar9 = fVar4;
  }
  fVar3 = (float10)local_14;
  if ((NAN(fVar9) || NAN(fVar3)) || fVar9 < fVar3 == (fVar9 == fVar3)) {
    if (fVar11 < (float10)local_14) {
      local_1c = FUN_009899f6();
      fVar11 = extraout_ST0_00;
      fVar9 = fVar12;
    }
    else {
      local_1c = 0;
      fVar10 = fVar12;
    }
  }
  else {
    local_1c = 0xff;
    fVar10 = fVar12;
  }
  fVar3 = (float10)local_10;
  if ((NAN(fVar9) || NAN(fVar3)) || fVar9 < fVar3 == (fVar9 == fVar3)) {
    if (fVar11 < (float10)local_10) {
      local_8 = FUN_009899f6();
      fVar11 = extraout_ST0_01;
      fVar9 = fVar10;
    }
    else {
      local_8 = 0;
    }
  }
  else {
    local_8 = 0xff;
  }
  fVar3 = (float10)local_c;
  if ((NAN(fVar9) || NAN(fVar3)) || fVar9 < fVar3 == (fVar9 == fVar3)) {
    if (fVar11 < (float10)local_c) {
      iVar6 = FUN_009899f6();
    }
    else {
      iVar6 = 0;
    }
  }
  else {
    iVar6 = 0xff;
  }
  uVar7 = ((iVar6 << 8 | (uint)param_2) << 8 | local_1c) << 8 | local_8;
  param_1[1] = uVar7;
  FUN_00ba4a22(uVar2,uVar7);
  piVar1 = (int *)(in_ECX + 0xe8);
  if (*piVar1 != 0) {
    param_1[2] = *piVar1;
    FUN_00ba6105(uVar2,*piVar1);
  }
  uVar7 = *(uint *)(in_ECX + 0xec) >> 8 & 0xf;
  if (uVar7 != 0) {
    param_1[3] = uVar7;
    FUN_00ba6120(uVar2,uVar7);
  }
  if ((*(byte *)(in_ECX + 0xec) & 2) != 0) {
    FUN_00b891eb();
  }
  puVar5[3] = 0;
  if ((*(ushort *)(in_ECX + 0xec) & 0x1000) != 0) {
    local_8c[0xe] = 0.0;
    local_8c[0xd] = 0.0;
    local_8c[0xc] = 0.0;
    local_8c[0xb] = 0.0;
    local_8c[9] = 0.0;
    local_8c[8] = 0.0;
    local_8c[7] = 0.0;
    local_8c[6] = 0.0;
    local_8c[4] = 0.0;
    local_8c[3] = 0.0;
    local_8c[2] = 0.0;
    local_8c[1] = 0.0;
    local_8c[0xf] = 1.0;
    local_8c[10] = 1.0;
    local_8c[5] = 1.0;
    local_8c[0] = 1.0;
    FUN_00ba4829(uVar2,&param_2);
    (**(code **)(*param_2 + 0x54))(param_2,local_108);
    local_8c[0] = (float)local_100;
    if (local_100 < 0) {
      local_8c[0] = local_8c[0] + 4.2949673e+09;
    }
    local_8c[0] = 2.0 / local_8c[0];
    local_8c[5] = (float)local_fc;
    if (local_fc < 0) {
      local_8c[5] = local_8c[5] + 4.2949673e+09;
    }
    local_8c[5] = -2.0 / local_8c[5];
    local_8c[10] = 1.0 / (local_f4 - local_f8);
    local_8c[0xc] = -1.0;
    local_8c[0xd] = 1.0;
    local_b8 = 0;
    local_bc = 0;
    local_c0 = 0;
    local_cc = 0;
    local_d0 = 0;
    local_d4 = 0;
    local_d8 = 0;
    local_e0 = 0;
    local_e4 = 0;
    local_e8 = 0;
    local_ec = 0;
    local_f0 = 0x3f800000;
    local_dc = 0x3f800000;
    local_c8 = 0x3f800000;
    local_c4 = 0x3a83126f;
    local_b4 = 0x3f800000;
    FUN_00ba4851(uVar2,local_1c8);
    D3DXMatrixMultiply(local_148,in_ECX + 0xa0,local_1c8);
    D3DXMatrixMultiply(local_148,local_148,&local_f0);
    D3DXMatrixMultiply(local_148,local_148,local_8c);
    puVar8 = (undefined4 *)FUN_00427700(0x44);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      *puVar8 = 0;
    }
    if (puVar8 != (undefined4 *)0x0) {
      local_28 = -0.5;
      local_24 = -0.5;
      local_20 = 0;
      local_34 = *(float *)(in_ECX + 0xc);
      local_30 = -0.5;
      local_2c = 0;
      local_40 = *(float *)(in_ECX + 0xc);
      local_3c = *(float *)(in_ECX + 0x10);
      local_38 = 0;
      local_8c[0x10] = -0.5;
      local_8c[0x11] = *(float *)(in_ECX + 0x10);
      local_44 = 0;
      D3DXVec3TransformCoord(&local_28,&local_28,local_148);
      D3DXVec3TransformCoord(&local_34,&local_34,local_148);
      D3DXVec3TransformCoord(&local_40,&local_40,local_148);
      D3DXVec3TransformCoord(local_8c + 0x10,local_8c + 0x10,local_148);
      local_a4 = local_24 - local_8c[0x11];
      local_a0 = -(local_28 - local_8c[0x10]);
      local_9c = 0;
      D3DXPlaneFromPointNormal(local_188,&local_28,&local_a4);
      local_98 = local_30 - local_24;
      local_94 = -(local_34 - local_28);
      local_90 = 0;
      D3DXPlaneFromPointNormal(local_178,&local_28,&local_98);
      local_b0 = local_3c - local_30;
      local_ac = -(local_40 - local_34);
      local_a8 = 0;
      D3DXPlaneFromPointNormal(local_168,&local_34,&local_b0);
      local_14 = local_8c[0x11] - local_3c;
      local_10 = -(local_8c[0x10] - local_40);
      local_c = 0.0;
      D3DXPlaneFromPointNormal(local_158,&local_40,&local_14);
      FUN_00ba4d7a(uVar2,puVar8 + 1,puVar8);
      FUN_00ba4d5f(uVar2,local_188);
      puVar5[3] = (uint)puVar8;
    }
    (**(code **)(*param_2 + 4))(param_2);
  }
  return;
}



// 00b8fb21  FUN_00b8fb21

undefined4 FUN_00b8fb21(undefined4 *param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_00b8f693(param_1,param_2);
  FUN_00ba5ee0(*param_1,in_ECX + 0xa0);
  return 0;
}



// 00b8fb48  FUN_00b8fb48

undefined4 FUN_00b8fb48(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *extraout_EDX;
  undefined1 local_18 [20];
  
  if ((*(byte *)(in_ECX + 0xec) & 2) != 0) {
    FUN_00b891eb();
  }
  FUN_00b8857b(param_1);
  puVar1 = extraout_EDX;
  while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)puVar2[8];
    if (((*(byte *)(puVar2 + 0x3b) & 1) != 0) &&
       (((float)puVar2[5] != 0.0 ||
        ((puVar2[0x3a] != 1 && ((puVar2[0x3a] != 0 || (*(int *)(param_1 + 8) != 1)))))))) {
      FUN_00b7ad4b(*puVar2,local_18);
    }
  }
  return 0;
}



// 00b8fbb9  FUN_00b8fbb9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b8fbb9(void)

{
  if ((_DAT_019886c8 & 1) == 0) {
    _DAT_019886c8 = _DAT_019886c8 | 1;
    FUN_00b85c85(&DAT_019886b4,0x42700000);
    FUN_0098982e(&LAB_00f014ea);
  }
  return &DAT_019886b4;
}



// 00b8fbee  FUN_00b8fbee

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b8fbee(void)

{
  if ((_DAT_019886e0 & 1) == 0) {
    _DAT_019886e0 = _DAT_019886e0 | 1;
    FUN_00b85c85(&DAT_019886cc,0x41f00000);
    FUN_0098982e(&LAB_00f014f5);
  }
  return &DAT_019886cc;
}



// 00b8fc23  FUN_00b8fc23

void FUN_00b8fc23(void)

{
  int in_ECX;
  
  FUN_00b89b2f(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10));
  return;
}



// 00b8fc38  FUN_00b8fc38

uint FUN_00b8fc38(void *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  
  iVar2 = in_ECX[2];
  iVar1 = iVar2 + param_2;
  uVar3 = FUN_00b86cdd(iVar1 + 1);
  if ((int)uVar3 < 0) {
    uVar3 = uVar3 & 0xffffff00;
  }
  else {
    memcpy((void *)(*in_ECX + iVar2 * 2),param_1,param_2 * 2);
    iVar2 = *in_ECX;
    in_ECX[2] = iVar1;
    *(undefined2 *)(iVar2 + iVar1 * 2) = 0;
    uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return uVar3;
}



// 00b8fc83  FUN_00b8fc83

bool FUN_00b8fc83(float *param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int in_ECX;
  float *pfVar4;
  int iVar5;
  int local_c;
  
  local_c = *(int *)(in_ECX + 8);
  bVar3 = false;
  bVar2 = false;
  iVar1 = *(int *)(in_ECX + 4);
  if (0 < local_c) {
    iVar5 = local_c * 8 + -8;
    pfVar4 = (float *)(iVar1 + 4);
    do {
      if ((((*pfVar4 <= param_1[1]) && (param_1[1] <= *(float *)(iVar5 + iVar1 + 4))) ||
          ((*(float *)(iVar5 + iVar1 + 4) <= param_1[1] && (param_1[1] <= *pfVar4)))) &&
         (*param_1 <
          ((param_1[1] - *pfVar4) * (*(float *)(iVar5 + iVar1) - pfVar4[-1])) /
          (((float *)(iVar5 + iVar1))[1] - *pfVar4) + pfVar4[-1])) {
        bVar2 = !bVar3;
        bVar3 = bVar2;
      }
      iVar5 = (-4 - iVar1) + (int)pfVar4;
      pfVar4 = pfVar4 + 2;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return bVar2;
}



// 00b8fd72  FUN_00b8fd72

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



// 00b8fd8f  FUN_00b8fd8f

uint FUN_00b8fd8f(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  if (param_1 < (int)*(uint *)(in_ECX + 8)) {
    uVar1 = -(uint)(param_1 + 1U != *(uint *)(in_ECX + 8)) & param_1 + 1U;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



// 00b8fdad  FUN_00b8fdad

int FUN_00b8fdad(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar1 = *(int *)(in_ECX + 8);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = FUN_00b88416(param_1);
      if (iVar2 != 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return -1;
}



// 00b8fe09  FUN_00b8fe09

void FUN_00b8fe09(undefined4 param_1,undefined4 param_2)

{
  FUN_00b8a0ef(param_1,param_2);
  return;
}



// 00b8fe22  FUN_00b8fe22

void FUN_00b8fe22(undefined4 *param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined1 local_cc [64];
  undefined1 local_8c [64];
  undefined4 local_4c [16];
  float local_c;
  float local_8;
  
  iVar3 = *(int *)(in_ECX + 0x88);
  if ((*(ushort *)(in_ECX + 0x84) & 0x300) != 0) {
    local_c = param_2;
    local_8 = param_3;
    if (iVar3 == 4) {
      FUN_00ba48e7(*(undefined4 *)(in_ECX + 8),&local_c,&local_8);
      fVar1 = (float)(int)local_c;
      if ((int)local_c < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      bVar6 = (int)local_8 < 0;
      local_8 = (float)(int)local_8;
      if (bVar6) {
        local_8 = local_8 + 4.2949673e+09;
      }
      local_c = fVar1;
    }
    else if (iVar3 == 2) {
      if (param_3 <= param_2) {
LAB_00b8ffa7:
        local_c = param_3;
      }
      else {
LAB_00b8ffa3:
      }
      local_8 = local_c;
    }
    else if (iVar3 == 3) {
      if (param_2 <= param_3) goto LAB_00b8ffa7;
      goto LAB_00b8ffa3;
    }
    FUN_00b89ea0(param_2,param_3,local_c,local_8);
    puVar4 = (undefined4 *)(in_ECX + 0x44);
    puVar5 = local_4c;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    goto LAB_00b8fff8;
  }
  if (iVar3 == 4) {
    FUN_00b89fea(param_2,param_3);
    FUN_00ba48e7(*(undefined4 *)(in_ECX + 8),&local_c,&param_3);
    fVar1 = (float)(int)param_3;
    if ((int)param_3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)(int)local_c;
    if ((int)local_c < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    D3DXMatrixScaling(local_8c,1.0 / fVar2,1.0 / fVar1,0x3f800000);
    D3DXMatrixMultiply(local_4c,in_ECX + 0x44,local_8c);
  }
  else {
    if (iVar3 == 2) {
      FUN_00b8a0ef(param_2,param_3);
    }
    else {
      if (iVar3 != 3) goto LAB_00b8ff15;
      FUN_00b8fe09(param_2,param_3);
    }
    puVar4 = (undefined4 *)(in_ECX + 0x44);
    puVar5 = local_4c;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
LAB_00b8ff15:
  D3DXMatrixTranslation
            (local_cc,*(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x2c),
             *(undefined4 *)(in_ECX + 0x30));
  D3DXMatrixMultiply(local_4c,local_4c,local_cc);
LAB_00b8fff8:
  puVar4 = local_4c;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_1 = *puVar4;
    puVar4 = puVar4 + 1;
    param_1 = param_1 + 1;
  }
  return;
}



// 00b9000d  FUN_00b9000d

int FUN_00b9000d(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_48 [64];
  undefined4 local_8;
  
  *param_3 = 0;
  piVar1 = (int *)(in_ECX + 8);
  if ((*(uint *)(in_ECX + 0x84) & 1) == 0) {
    *param_3 = *piVar1;
  }
  else {
    *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) | 2;
    if (*piVar1 != 0) {
      FUN_00ba4908(*piVar1);
      *piVar1 = 0;
    }
    iVar2 = *(int *)(in_ECX + 0x88);
    if (iVar2 == 4) {
      local_8 = 0;
      if (*(int *)(in_ECX + 0x10) != 0) {
        iVar2 = FUN_00b8be3d(&local_8,*(undefined4 *)(in_ECX + 4),*(int *)(in_ECX + 0x10));
        if (iVar2 < 0) {
          return iVar2;
        }
        iVar2 = FUN_00ba5f91(local_8,piVar1);
        FUN_00427720(local_8);
        if (iVar2 < 0) {
          return iVar2;
        }
      }
    }
    else {
      if ((iVar2 == 2) || (iVar2 == 3)) {
        iVar2 = *(int *)(in_ECX + 0x18);
        if (iVar2 < 2) goto LAB_00b900d8;
        if ((*(byte *)(in_ECX + 0x20) & 1) == 0) {
          iVar2 = FUN_00ba67be(iVar2,*(undefined4 *)(in_ECX + 0x1c),piVar1);
        }
        else {
          iVar2 = FUN_00ba681c(iVar2,*(undefined4 *)(in_ECX + 0x1c),piVar1);
        }
      }
      else {
        if (iVar2 != 1) goto LAB_00b900d8;
        iVar2 = FUN_00ba5f43(*(undefined4 *)(in_ECX + 0xc),piVar1);
      }
      if (iVar2 < 0) {
        return iVar2;
      }
    }
  }
LAB_00b900d8:
  if ((*(byte *)(in_ECX + 0x84) & 2) != 0) {
    FUN_00b8fe22(local_48,param_1,param_2);
    if (*piVar1 != 0) {
      FUN_00ba48ca(*piVar1,local_48);
    }
    *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffe;
  }
  *param_3 = *piVar1;
  return 0;
}



// 00b9011f  FUN_00b9011f

int FUN_00b9011f(int *param_1)

{
  int *piVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  ushort *puVar8;
  int *in_ECX;
  undefined4 extraout_ECX;
  ushort *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined1 local_50 [8];
  int local_48;
  undefined1 local_3c [8];
  int local_34;
  undefined1 local_28 [8];
  int local_20;
  int local_1c;
  int local_10;
  int local_c;
  int local_8;
  
  piVar7 = param_1;
  uVar4 = param_1[1];
  if (uVar4 < 0x7d4) {
    if (uVar4 == 0x7d3) {
      param_1[2] = 1;
      if (*(int *)param_1[4] == 0) {
        in_ECX[4] = in_ECX[4] & 0xfffffffe;
      }
      else {
        in_ECX[4] = in_ECX[4] | 1;
      }
      iVar6 = FUN_00b80f56();
      if (iVar6 != 0) {
        return 0;
      }
    }
    else {
      if (0x12 < uVar4) {
        if (uVar4 == 0x21) {
          puVar10 = (undefined4 *)param_1[4];
          param_1 = (int *)0x0;
          FUN_00b81065(*puVar10,&param_1);
          iVar6 = FUN_00b75ba6(*in_ECX);
          if (param_1 != (int *)iVar6) {
            return 0;
          }
          uVar5 = DAT_019871d4;
          uVar14 = FUN_00b75ba6(*puVar10);
          iVar6 = FUN_00b75b31(uVar14,uVar5);
          if (iVar6 == 0) {
            return 0;
          }
          piVar7[2] = 1;
          puVar10[1] = 1;
          return 0;
        }
        if (uVar4 != 0x24) {
          if (uVar4 == 0x28) {
            if ((*(byte *)param_1[4] & 0x10) == 0) {
              return 0;
            }
            FUN_00b80b61(*in_ECX);
            return 0;
          }
          if (uVar4 == 0x29) {
            if ((*(byte *)(in_ECX + 4) & 4) == 0) {
              FUN_00b8845d(9);
              uVar5 = extraout_ECX;
              uVar14 = FUN_00b75ba6(*in_ECX);
              iVar6 = FUN_00b7adf4(uVar14,uVar5);
              return iVar6;
            }
            return 0;
          }
          if (uVar4 == 0x30) {
            iVar6 = FUN_00ba1beb(param_1);
            return iVar6;
          }
          if (uVar4 == 0x7d2) {
            param_1[2] = 1;
            *(uint *)param_1[4] = (uint)(((byte)in_ECX[4] & 1) == 1);
            return 0;
          }
          return 0;
        }
        puVar10 = (undefined4 *)param_1[4];
        iVar6 = FUN_00b82cd5(*in_ECX);
        if (iVar6 == 0) {
          return 0;
        }
        iVar6 = FUN_00b808ba(*puVar10,0);
        if (iVar6 == 1) {
          uVar5 = 2;
        }
        else if (iVar6 == 2) {
          uVar5 = 3;
        }
        else if (iVar6 == 3) {
          uVar5 = 0;
        }
        else {
          if (iVar6 != 4) {
            if (iVar6 != 7) {
              return 0;
            }
            bVar2 = *(byte *)(puVar10 + 2);
            piVar7[2] = 1;
            uVar5 = FUN_00b75ba6(*in_ECX);
            FUN_00b88c41(bVar2 >> 1 & 1,uVar5);
            puVar15 = local_3c;
            uVar5 = FUN_00b75ba6(*in_ECX);
            FUN_00b7adf4(uVar5,puVar15);
            if (local_34 == 0) {
              return 0;
            }
            if (local_c != 0) {
              return 0;
            }
            iVar6 = FUN_00b82d3a(*in_ECX);
            if (iVar6 == 0) {
              uVar5 = 0xff;
            }
            else {
              uVar5 = FUN_00b80a65(iVar6);
            }
            goto LAB_00b9044d;
          }
          uVar5 = 1;
        }
        uVar14 = FUN_00b75ba6(*in_ECX);
        FUN_00b88c15(uVar5,uVar14);
        puVar15 = local_50;
        uVar5 = FUN_00b75ba6(*in_ECX);
        FUN_00b7adf4(uVar5,puVar15);
        if (local_48 == 0) {
          return 0;
        }
        piVar7[2] = 1;
        if (local_1c != 0) {
          return 0;
        }
        iVar6 = FUN_00b82d3a(*in_ECX);
        if (iVar6 == 0) {
          uVar5 = 0xff;
        }
        else {
          uVar5 = FUN_00b80a65(iVar6);
        }
        local_10 = local_20;
LAB_00b9044d:
        thunk_FUN_00b8275b(local_10,uVar5);
        return 0;
      }
      if (uVar4 == 0x12) {
        param_1 = (int *)0x0;
        FUN_00b7556c(*in_ECX,&param_1);
        FUN_00b7adf4(param_1,piVar7);
        uVar5 = FUN_00b75ba6(*in_ECX);
        iVar6 = FUN_00b88e4b(uVar5);
        if (iVar6 != 0) {
          return 0;
        }
        iVar6 = FUN_00b80a16(*in_ECX);
        if (iVar6 == 0) {
          return 0;
        }
        local_8 = 0;
        FUN_00b81065(*in_ECX,&local_8);
        uVar5 = FUN_00b80a65(*in_ECX);
        local_10 = local_8;
        goto LAB_00b9044d;
      }
      if (uVar4 == 0) {
        if ((*(byte *)(in_ECX + 4) & 4) != 0) {
          return 0;
        }
        FUN_00b8845d(9);
        goto LAB_00b90243;
      }
      if (uVar4 != 9) {
        if (uVar4 == 10) {
          FUN_00b8a587();
          return 0;
        }
        if (uVar4 == 0xb) {
          param_1[2] = 1;
          puVar10 = (undefined4 *)param_1[4];
          uVar5 = FUN_00b75ba6(*in_ECX);
          uVar5 = FUN_00b88e4b(uVar5);
          *puVar10 = uVar5;
          return 0;
        }
        if (uVar4 == 0xc) {
          uVar14 = 1;
          param_1[2] = 1;
          uVar5 = FUN_00b75ba6(*in_ECX);
          FUN_00b894f4(uVar5,uVar14);
          uVar5 = *(undefined4 *)piVar7[4];
          uVar14 = FUN_00b75ba6(*in_ECX);
          uVar12 = 2;
        }
        else {
          if (uVar4 != 0xd) {
            if (uVar4 == 0xf) {
              FUN_00b8a4f0(param_1);
              return 0;
            }
            return 0;
          }
          uVar14 = 0;
          param_1[2] = 1;
          uVar5 = FUN_00b75ba6(*in_ECX);
          FUN_00b894f4(uVar5,uVar14);
          uVar5 = *(undefined4 *)piVar7[4];
          uVar14 = FUN_00b75ba6(*in_ECX);
          uVar12 = 3;
        }
        FUN_00b8a296(uVar12,uVar14,uVar5);
        return 0;
      }
      param_1[2] = 1;
      iVar6 = FUN_00b80f56();
      if (iVar6 != 0) {
        return 0;
      }
      iVar6 = FUN_00b80b87(*in_ECX);
      if (iVar6 < 0) {
        return iVar6;
      }
    }
    FUN_00b8890f(local_28);
LAB_00b90243:
    puVar15 = local_50;
    uVar5 = FUN_00b75ba6(*in_ECX);
    FUN_00b7adf4(uVar5,puVar15);
    return 0;
  }
  if (0x7e5 < uVar4) {
    if (uVar4 == 0x7e6) {
      puVar10 = (undefined4 *)param_1[4];
      local_8 = *in_ECX;
      iVar6 = FUN_00b75b31(puVar10[1],DAT_019871d0);
      if (iVar6 != local_8) {
        return 0;
      }
      param_1 = (int *)0x0;
      FUN_00b81065(local_8,&param_1);
      if ((param_1 != (int *)0x0) && (iVar6 = FUN_00b7adf4(param_1,piVar7), iVar6 < 0)) {
        return iVar6;
      }
      if (piVar7[2] != 0) {
        return 0;
      }
      iVar6 = FUN_00b83085(*in_ECX,*puVar10,0,1);
      puVar10[2] = iVar6;
      if (iVar6 == 0) {
        return 0;
      }
      piVar7[2] = 1;
      uVar5 = puVar10[1];
    }
    else {
      if (uVar4 == 0x7f7) {
        param_1[2] = 1;
        *(uint *)param_1[4] = (uint)(((byte)in_ECX[4] & 8) == 8);
        return 0;
      }
      if (uVar4 == 0x7f8) {
        param_1[2] = 1;
        if (*(int *)param_1[4] == 0) {
          in_ECX[4] = in_ECX[4] & 0xfffffff7;
          return 0;
        }
        in_ECX[4] = in_ECX[4] | 8;
        return 0;
      }
      if (uVar4 == 0x7fb) {
        piVar7 = (int *)param_1[4];
        if (piVar7[1] != 0) {
          return -0x7fcfffdf;
        }
        if (piVar7[2] != 0) {
          return -0x7fcfffde;
        }
        param_1[2] = 1;
        *piVar7 = in_ECX[0xd];
        iVar6 = in_ECX[9];
        goto LAB_00b90556;
      }
      if (uVar4 != 0x800) {
        if (uVar4 == 0x802) {
          iVar6 = FUN_00ba1f69(param_1);
          return iVar6;
        }
        return 0;
      }
      puVar10 = (undefined4 *)param_1[4];
      iVar6 = FUN_00b830aa(*in_ECX,*puVar10,0,1);
      puVar10[2] = iVar6;
      if (iVar6 == 0) {
        return 0;
      }
      piVar7[2] = 1;
      uVar5 = puVar10[1];
    }
    iVar6 = FUN_00b75ba6(uVar5);
    if (puVar10[2] == iVar6) {
      puVar10[3] = 1;
      return 0;
    }
    return 0;
  }
  if (uVar4 == 0x7e5) {
    FUN_00b8a3c3(param_1);
    return 0;
  }
  if (uVar4 == 0x7d6) {
    param_1[2] = 1;
    FUN_00b8a7b5(param_1[4]);
    return 0;
  }
  if (uVar4 == 0x7d9) {
    param_1[2] = 1;
    piVar7 = (int *)param_1[4];
    piVar7[1] = 0;
    param_1 = (int *)0x0;
    FUN_00b810a1(*in_ECX,&param_1);
    while( true ) {
      if (param_1 == (int *)0x0) {
        return 0;
      }
      iVar6 = FUN_00b80c30(param_1);
      if (iVar6 == *piVar7) break;
      FUN_00b81119(param_1,&param_1);
    }
    piVar7[1] = (int)param_1;
    return 0;
  }
  if (uVar4 == 0x7df) {
    piVar7 = (int *)param_1[4];
    if (*piVar7 != 0) {
      return -0x7fcfffdf;
    }
    if (piVar7[1] == 0) {
      param_1[2] = 1;
      piVar7[3] = in_ECX[9];
      piVar7[4] = in_ECX[10];
      return 0;
    }
    return -0x7fcfffde;
  }
  if (uVar4 == 0x7e0) {
    piVar13 = (int *)param_1[4];
    if (*piVar13 != 0) {
      return -0x7fcfffdf;
    }
    if (piVar13[1] != 0) {
      return -0x7fcfffde;
    }
    param_1 = in_ECX + 9;
    puVar8 = (ushort *)*param_1;
    if ((puVar8 == (ushort *)0x0) && (piVar13[3] == 0)) goto LAB_00b905de;
    if ((puVar8 != (ushort *)0x0) && (puVar9 = (ushort *)piVar13[3], puVar9 != (ushort *)0x0)) {
      do {
        uVar3 = *puVar8;
        bVar11 = uVar3 < *puVar9;
        if (uVar3 != *puVar9) {
LAB_00b905b6:
          iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_00b905bb;
        }
        if (uVar3 == 0) break;
        uVar3 = puVar8[1];
        bVar11 = uVar3 < puVar9[1];
        if (uVar3 != puVar9[1]) goto LAB_00b905b6;
        puVar8 = puVar8 + 2;
        puVar9 = puVar9 + 2;
      } while (uVar3 != 0);
      iVar6 = 0;
LAB_00b905bb:
      if (iVar6 == 0) goto LAB_00b905de;
    }
    piVar1 = in_ECX + 0xd;
    *piVar1 = *piVar1 + 1;
    if (*piVar1 == 0) {
      in_ECX[0xd] = 1;
    }
    iVar6 = piVar13[3];
    piVar13 = param_1;
  }
  else {
    if (uVar4 == 0x7e1) {
      piVar7 = (int *)param_1[4];
      if (*piVar7 != 0) {
        return -0x7fcfffdf;
      }
      if (piVar7[1] != 0) {
        return -0x7fcfffde;
      }
      param_1[2] = 1;
      iVar6 = in_ECX[0xb];
LAB_00b90556:
      piVar7[4] = iVar6;
      return 0;
    }
    if (uVar4 != 0x7e2) {
      return 0;
    }
    piVar13 = (int *)param_1[4];
    if (*piVar13 != 0) {
      return -0x7fcfffdf;
    }
    if (piVar13[1] != 0) {
      return -0x7fcfffde;
    }
    iVar6 = piVar13[4];
    piVar13 = in_ECX + 0xb;
  }
  iVar6 = FUN_00b75bf5(piVar13,iVar6);
  if (iVar6 < 0) {
    return iVar6;
  }
LAB_00b905de:
  piVar7[2] = 1;
  return 0;
}



// 00b907cf  FUN_00b907cf

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b907cf(void)

{
  if ((_DAT_019886f8 & 1) == 0) {
    _DAT_019886f8 = _DAT_019886f8 | 1;
    FUN_00b85c71(&DAT_019886e4,0x5840);
    FUN_0098982e(&LAB_00f01500);
  }
  return &DAT_019886e4;
}



// 00b907ff  FUN_00b907ff

undefined4 FUN_00b907ff(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *in_ECX;
  
  iVar3 = *(int *)(param_2 + 4);
  if (iVar3 == 0x24) {
    iVar3 = FUN_00b85746(*(undefined1 *)(*(int *)(param_2 + 0x10) + 0xc));
    if (iVar3 == 0) {
      uVar4 = in_ECX[1];
      uVar2 = FUN_00b75ba6(param_1);
      FUN_00b8ab5b(uVar2,param_2,uVar4);
    }
    else {
      *(undefined4 *)(param_2 + 8) = 1;
    }
  }
  else {
    if (iVar3 == 0x30) {
      uVar2 = FUN_00ba1c94(param_1,param_2);
      return uVar2;
    }
    if (iVar3 == 2000) {
      *(undefined4 *)(param_2 + 8) = 1;
      **(uint **)(param_2 + 0x10) = (uint)(((byte)*in_ECX & 2) == 2);
    }
    else if (iVar3 == 0x7d1) {
      *(undefined4 *)(param_2 + 8) = 1;
      piVar1 = *(int **)(param_2 + 0x10);
      uVar2 = FUN_00b75ba6(param_1);
      iVar3 = FUN_00b893c3(uVar2);
      if (iVar3 == 0) {
        uVar4 = *in_ECX;
        if (((byte)uVar4 & 2) == 2) {
          if (*piVar1 != 0) {
            return 0;
          }
          uVar4 = uVar4 & 0xfffffffd;
        }
        else {
          if (*piVar1 == 0) {
            return 0;
          }
          uVar4 = uVar4 | 2;
        }
        *in_ECX = uVar4;
        uVar2 = FUN_00b75ba6(param_1);
        FUN_00b894d2(uVar2);
      }
      else if (*piVar1 == 0) {
        *in_ECX = *in_ECX & 0xfffffffd;
      }
      else {
        *in_ECX = *in_ECX | 2;
      }
    }
    else if (iVar3 == 0x7d6) {
      *(undefined4 *)(param_2 + 8) = 1;
      FUN_00b8ad29(param_1,*(undefined4 *)(param_2 + 0x10));
    }
  }
  return 0;
}



// 00b90904  FUN_00b90904

int FUN_00b90904(undefined4 param_1,undefined4 param_2)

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
  iVar2 = (*(code *)(*pppuVar3)[4])
                    (*(undefined4 *)
                      (*(int *)(*(int *)(unaff_ESI + 8) + -4 + *(int *)(unaff_ESI + 4) * 4) + 4),
                     param_1,param_2);
  return iVar2;
}



// 00b90987  FUN_00b90987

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



// 00b90a0a  FUN_00b90a0a

int FUN_00b90a0a(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_00b8137d(param_1,in_ECX + 0x1c);
  uVar1 = *(uint *)(param_2 + 8);
  if ((int)uVar1 < 1) {
    local_c = 0;
  }
  else {
    uVar5 = -(uint)((int)((ulonglong)uVar1 * 0xc >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0xc);
    puVar3 = (uint *)FUN_00427700(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
    if (puVar3 == (uint *)0x0) {
      puVar3 = (uint *)0x0;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
      puVar2 = puVar3;
      uVar5 = uVar1;
      while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
        FUN_00b973e2(puVar2);
        puVar2 = puVar2 + 3;
      }
    }
    *(uint **)(in_ECX + 0x10) = puVar3;
    if (puVar3 != (uint *)0x0) {
      iVar4 = FUN_00427700(uVar1 << 2);
      *(int *)(in_ECX + 0x14) = iVar4;
      if (iVar4 != 0) {
        uVar5 = -(uint)((int)((ulonglong)uVar1 * 0x14 >> 0x20) != 0) |
                (uint)((ulonglong)uVar1 * 0x14);
        puVar3 = (uint *)FUN_00427700(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
        if (puVar3 == (uint *)0x0) {
          puVar3 = (uint *)0x0;
        }
        else {
          *puVar3 = uVar1;
          puVar3 = puVar3 + 1;
          puVar2 = puVar3;
          uVar5 = uVar1;
          while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
            FUN_00b85c4f(puVar2);
            puVar2 = puVar2 + 5;
          }
        }
        *(uint **)(in_ECX + 0x18) = puVar3;
        if (puVar3 != (uint *)0x0) {
          local_10 = 0;
          if (0 < (int)uVar1) {
            local_8 = 0;
            local_14 = 0;
            do {
              local_c = FUN_00b9742e(*(int *)(param_2 + 0xc) + local_8,
                                     *(int *)(in_ECX + 0x10) + local_8);
              if (local_c < 0) goto LAB_00b90af8;
              iVar4 = local_10 * 4;
              *(undefined4 *)(iVar4 + *(int *)(in_ECX + 0x14)) =
                   *(undefined4 *)(iVar4 + *(int *)(param_2 + 0x10));
              local_c = FUN_00b90904(*(undefined4 *)(*(int *)(in_ECX + 0x14) + iVar4),
                                     *(int *)(in_ECX + 0x18) + local_14);
              if (local_c < 0) goto LAB_00b90af8;
              local_10 = local_10 + 1;
              local_14 = local_14 + 0x14;
              local_8 = local_8 + 0xc;
            } while (local_10 < (int)uVar1);
          }
          *(uint *)(in_ECX + 0xc) = uVar1;
          return 0;
        }
      }
    }
    local_c = -0x7ff8fff2;
LAB_00b90af8:
    if (*(int *)(in_ECX + 0x10) != 0) {
      FUN_00b76dff(3);
    }
    *(undefined4 *)(in_ECX + 0x10) = 0;
    FUN_00427720(*(undefined4 *)(in_ECX + 0x14));
    *(undefined4 *)(in_ECX + 0x14) = 0;
    if (*(int *)(in_ECX + 0x18) != 0) {
      FUN_00b76e47(3);
    }
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  return local_c;
}



// 00b90baa  FUN_00b90baa

int FUN_00b90baa(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar2 = 0;
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    local_8 = 0;
    do {
      iVar2 = FUN_00b90987(*(undefined4 *)(*(int *)(in_ECX + 0x14) + iVar1 * 4),
                           *(int *)(in_ECX + 0x18) + local_8);
      if (iVar2 < 0) break;
      local_8 = local_8 + 0x14;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  FUN_00b81355(param_1,in_ECX + 0x1c);
  return iVar2;
}



// 00b90c07  FUN_00b90c07

void FUN_00b90c07(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x6c)) {
    do {
      iVar1 = FUN_00b8c78f(iVar2,*(undefined4 *)(*(int *)(in_ECX + 0x70) + iVar2 * 4));
      if (iVar1 < 0) {
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 00b90c2f  FUN_00b90c2f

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



// 00b90c4e  FUN_00b90c4e

void FUN_00b90c4e(int param_1)

{
  int in_ECX;
  
  if (param_1 < *(int *)(in_ECX + 8)) {
    param_1 = *(int *)(in_ECX + 8);
  }
  if (*(int *)(in_ECX + 0xc) < param_1) {
    param_1 = *(int *)(in_ECX + 0xc);
  }
  *(int *)(in_ECX + 0x10) = param_1;
  _itow(param_1,(wchar_t *)(in_ECX + 0x14),10);
  FUN_00b8cb7f();
  return;
}



// 00b90c84  FUN_00b90c84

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



// 00b90d5f  FUN_00b90d5f

void FUN_00b90d5f(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 100;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 1;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined2 *)(in_ECX + 0x30) = 0x30;
  *(undefined2 *)(in_ECX + 0x32) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  return;
}



// 00b90d9d  FUN_00b90d9d

void FUN_00b90d9d(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  int _Value;
  int iVar5;
  undefined1 *puVar6;
  undefined1 local_30 [36];
  undefined1 local_c [4];
  int local_8;
  
  iVar5 = in_ECX[4];
  _Value = param_1;
  if (param_1 < iVar5) {
    _Value = iVar5;
  }
  iVar1 = in_ECX[5];
  if (iVar1 < _Value) {
    _Value = iVar1;
  }
  iVar2 = in_ECX[6];
  if ((_Value < iVar2) && (in_ECX[2] != 0)) {
    if ((iVar2 == iVar1) && (in_ECX[3] != 0)) {
      FUN_00b89ba1(in_ECX[3],0);
    }
    uVar3 = in_ECX[2];
  }
  else {
    if ((_Value <= iVar2) || (in_ECX[3] == 0)) goto LAB_00b90e0a;
    if ((iVar2 == iVar5) && (in_ECX[2] != 0)) {
      FUN_00b89ba1(in_ECX[2],0);
    }
    uVar3 = in_ECX[3];
  }
  FUN_00b89ba1(uVar3,2);
LAB_00b90e0a:
  iVar5 = in_ECX[6];
  if (iVar5 != _Value) {
    uVar3 = FUN_00b75ba6(*in_ECX);
    FUN_00b88cb7(local_c,uVar3,iVar5,_Value);
    puVar6 = local_30;
    uVar3 = FUN_00b75ba6(*in_ECX);
    FUN_00b7aeca(uVar3,puVar6);
    _Value = local_8;
  }
  iVar5 = in_ECX[6];
  in_ECX[6] = _Value;
  _itow(_Value,(wchar_t *)(in_ECX + 0xc),10);
  FUN_00b8cd71(0,0,0);
  if (iVar5 != _Value) {
    uVar3 = in_ECX[6];
    uVar4 = FUN_00b75ba6(*in_ECX);
    FUN_00b88cea(&param_1,uVar4,uVar3);
    puVar6 = local_30;
    uVar3 = FUN_00b75ba6(*in_ECX);
    FUN_00b7aeca(uVar3,puVar6);
  }
  return;
}



// 00b90eb4  FUN_00b90eb4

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
          return 0;
        }
        *(undefined4 *)(iVar3 + 4) = 1;
        iVar4 = in_ECX[7] + in_ECX[6];
      }
    }
    else if (uVar1 == 0x13) {
      iVar4 = in_ECX[6];
    }
    else {
      if (uVar1 == 0x24) {
        iVar3 = FUN_00b89365(*in_ECX);
        if (iVar3 == 0) {
          return 0;
        }
        iVar3 = FUN_00b808ba(**(undefined4 **)(iVar4 + 0x10),0);
        if ((*(byte *)(in_ECX + 0x12) & 1) == 0) {
          if (iVar3 != 1) {
            bVar5 = iVar3 == 2;
            goto LAB_00b90fe6;
          }
LAB_00b90fa7:
          if (((int)in_ECX[7] < 1) || (in_ECX[6] == in_ECX[4])) {
            if (-1 < (int)in_ECX[7]) {
              return 0;
            }
            if (in_ECX[6] == in_ECX[5]) {
              return 0;
            }
          }
          iVar3 = FUN_00b888ba(0xffffffff);
          if (iVar3 != 0) goto LAB_00b91186;
          iVar3 = in_ECX[6] - in_ECX[7];
        }
        else {
          if (iVar3 == 4) goto LAB_00b90fa7;
          bVar5 = iVar3 == 3;
LAB_00b90fe6:
          if (!bVar5) {
            return 0;
          }
          if (((int)in_ECX[7] < 1) || (in_ECX[6] == in_ECX[5])) {
            if (-1 < (int)in_ECX[7]) {
              return 0;
            }
            if (in_ECX[6] == in_ECX[4]) {
              return 0;
            }
          }
          iVar3 = FUN_00b888ba(1);
          if (iVar3 != 0) goto LAB_00b91186;
          iVar3 = in_ECX[7] + in_ECX[6];
        }
        FUN_00b90d9d(iVar3);
        goto LAB_00b91186;
      }
      if (uVar1 == 0x25) {
        if ((*(byte *)(in_ECX + 0x12) & 2) == 0) {
          return 0;
        }
        iVar3 = FUN_00b808ba(**(undefined4 **)(param_1 + 0x10),0);
        if ((*(byte *)(in_ECX + 0x12) & 1) == 0) {
          if (iVar3 != 1) {
            bVar5 = iVar3 == 2;
            goto LAB_00b90f61;
          }
        }
        else if (iVar3 != 3) {
          bVar5 = iVar3 == 4;
LAB_00b90f61:
          if (!bVar5) {
            return 0;
          }
        }
        *(undefined4 *)(iVar4 + 8) = 1;
LAB_00b90f6c:
        FUN_00b888f4();
        return 0;
      }
      if (uVar1 != 0x27) {
        return 0;
      }
      if (**(int **)(param_1 + 0x10) != -0x55443323) {
        return 0;
      }
      *(undefined4 *)(param_1 + 8) = 1;
      in_ECX[10] = in_ECX[10] + in_ECX[8];
      iVar4 = in_ECX[0xb] * in_ECX[10] + in_ECX[6];
    }
    FUN_00b90d9d(iVar4);
  }
  else {
    if (uVar1 == 0x31) {
      uVar7 = FUN_00ba1d2a(param_1);
      return uVar7;
    }
    if (uVar1 == 0x33) {
      uVar7 = FUN_00ba2369(param_1);
      return uVar7;
    }
    if (uVar1 == 0x34) {
      uVar7 = FUN_00ba2204(param_1);
      return uVar7;
    }
    if (uVar1 == 0x35) {
      uVar7 = FUN_00ba1d4d(param_1);
      return uVar7;
    }
    if (uVar1 == 0x7d6) {
      FUN_00b7556c(*in_ECX,&param_1);
      if (param_1 == 0) {
        return 0;
      }
      FUN_00b7adf4(param_1,iVar4);
      *(undefined4 *)(iVar4 + 8) = 1;
      uVar7 = (*(undefined4 **)(iVar4 + 0x10))[1];
      uVar6 = **(undefined4 **)(iVar4 + 0x10);
LAB_00b911ba:
      FUN_00b8cd71(1,uVar6,uVar7);
LAB_00b911c2:
      FUN_00b8cc63();
      return 0;
    }
    if (uVar1 != 0x7df) {
      return 0;
    }
    piVar2 = *(int **)(param_1 + 0x10);
    if (*piVar2 != 0) {
      return 0;
    }
    if (piVar2[1] != 1) {
      return 0;
    }
    piVar2[3] = (int)(in_ECX + 0xc);
LAB_00b91186:
    *(undefined4 *)(iVar4 + 8) = 1;
  }
  return 0;
}



// 00b911f3  FUN_00b911f3

undefined4 FUN_00b911f3(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *in_ECX;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10 [3];
  
  if (in_ECX[0x16] == 0) {
    return 0;
  }
  iVar1 = FUN_00b80c96(in_ECX[0x16]);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00b8cf7e();
  if (((in_ECX[0x15] != 0) && ((*(byte *)(in_ECX + 0x25) & 1) == 0)) &&
     (iVar3 = FUN_00b89365(*in_ECX), iVar3 != 0)) {
    FUN_00b81211(in_ECX[0x15],local_10);
    FUN_00b81211(in_ECX[0x16],&local_1c);
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    FUN_00baadb9(iVar1,uVar2,in_ECX[0x1b],in_ECX[0x18],in_ECX[0x20],&local_30);
    local_10[0] = local_28;
    FUN_00b81239(in_ECX[0x15],local_10);
  }
  uVar4 = FUN_009899f6();
  in_ECX[0x1c] = uVar4 / (uint)in_ECX[0x22];
  if ((*(byte *)(in_ECX + 0x25) & 2) != 0) {
    if ((in_ECX[0x1e] != 0) &&
       (iVar3 = *(int *)(in_ECX[0x1e] + (uVar4 / (uint)in_ECX[0x22]) * 4), in_ECX[0x1d] != iVar3)) {
      in_ECX[0x1d] = iVar3;
      FUN_00b8cf0d();
    }
    if ((*(byte *)(in_ECX + 0x25) & 2) != 0) goto LAB_00b9137e;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = (float)in_ECX[0x30];
  local_14 = in_ECX[0x31];
  FUN_00baadb9(iVar1,uVar2,0xffffffff,in_ECX[0x18],in_ECX[0x20],&local_20);
  if (((float)in_ECX[0x30] < local_18) || (uVar2 = 0, in_ECX[0x1d] != 0)) {
    uVar2 = 1;
  }
  FUN_00b88e70(in_ECX[1],uVar2);
  in_ECX[3] = (uint)(in_ECX[0x1d] != 0);
  FUN_00b8cf90(in_ECX + 1);
  FUN_00b88e70(in_ECX[5],uVar2);
  in_ECX[7] = (uint)((float)in_ECX[0x30] < local_18);
  FUN_00b8cf90(in_ECX + 5);
  FUN_00b88e70(in_ECX[9],0);
  FUN_00b88e70(in_ECX[0xd],0);
LAB_00b9137e:
  if (in_ECX[0x11] == 0) {
    if (in_ECX[0x13] != 0) {
      FUN_00427720(in_ECX[0x13]);
      in_ECX[0x13] = 0;
      in_ECX[0x14] = 0;
    }
  }
  else {
    iVar1 = in_ECX[0x12];
    if ((int)in_ECX[0x14] < iVar1) {
      iVar1 = FUN_00427740(in_ECX[0x13],iVar1 << 4);
      if (iVar1 == 0) {
        return 0x8007000e;
      }
      in_ECX[0x13] = iVar1;
      iVar1 = in_ECX[0x12];
      in_ECX[0x14] = iVar1;
    }
    iVar3 = 0;
    if (0 < iVar1) {
      iVar1 = 0;
      do {
        *(undefined4 *)(iVar1 + 0xc + in_ECX[0x13]) = *(undefined4 *)(iVar1 + 0xc + in_ECX[0x11]);
        *(undefined4 *)(iVar1 + 8 + in_ECX[0x13]) = *(undefined4 *)(iVar1 + 8 + in_ECX[0x11]);
        *(int *)(iVar1 + in_ECX[0x13]) = *(int *)(iVar1 + in_ECX[0x11]) - in_ECX[0x1d];
        *(int *)(iVar1 + 4 + in_ECX[0x13]) = *(int *)(iVar1 + 4 + in_ECX[0x11]) - in_ECX[0x1d];
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + 0x10;
      } while (iVar3 < (int)in_ECX[0x12]);
    }
  }
  return 0;
}



// 00b91417  FUN_00b91417

void FUN_00b91417(void)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  char cVar4;
  undefined4 uVar5;
  int in_ECX;
  float10 fVar6;
  double dVar7;
  float local_20;
  float local_1c;
  undefined8 local_18;
  float local_10;
  float local_c;
  int local_8;
  
  local_8 = FUN_00b80c96();
  if ((*(int *)(in_ECX + 0x58) == 0) || (local_8 == 0)) {
    *(undefined4 *)(in_ECX + 0xc0) = 0;
    *(undefined4 *)(in_ECX + 0xc4) = 0;
    *(undefined4 *)(in_ECX + 0x60) = 0;
    *(undefined4 *)(in_ECX + 0x84) = 0;
    *(undefined4 *)(in_ECX + 0x80) = 0;
  }
  else {
    uVar5 = FUN_00b80cf3();
    *(undefined4 *)(in_ECX + 0x60) = uVar5;
    uVar5 = FUN_00b80d0c();
    *(undefined4 *)(in_ECX + 0x80) = uVar5;
    FUN_00ba826e(local_8,(int *)(in_ECX + 0x84));
    *(int *)(in_ECX + 0x88) = *(int *)(in_ECX + 0x80) + *(int *)(in_ECX + 0x84);
    FUN_00b88dfc(*(undefined4 *)(in_ECX + 0x58),in_ECX + 0xc0,in_ECX + 0xc4);
  }
  fVar6 = (float10)FUN_00b8cf0d();
  if (((*(int *)(in_ECX + 0x5c) != 0) && (*(int *)(in_ECX + 0x58) != 0)) && (local_8 != 0)) {
    FUN_00b8cfe4();
    fVar6 = (float10)0;
  }
  iVar1 = *(int *)(in_ECX + 0x88);
  if (iVar1 == 0) {
    *(float *)(in_ECX + 0xa4) = (float)fVar6;
  }
  else {
    local_c = (float)iVar1;
    if (iVar1 < 0) {
      local_c = local_c + 4.2949673e+09;
    }
    fVar3 = (float)*(int *)(in_ECX + 0x7c);
    if (*(int *)(in_ECX + 0x7c) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_18 = (double)(fVar3 * local_c);
    local_10 = *(float *)(in_ECX + 0xc4) / local_c;
    dVar7 = floor((double)local_10);
    local_10 = (float)dVar7;
    fVar3 = (float)local_18 - local_10 * local_c;
    if (fVar3 < 0.0) {
      fVar3 = 0.0;
    }
    *(float *)(in_ECX + 0xa4) = fVar3;
    fVar6 = (float10)0;
  }
  if (((*(int *)(in_ECX + 0x5c) == 0) || (*(int *)(in_ECX + 0x58) == 0)) || (local_8 == 0)) {
    *(float *)(in_ECX + 0xcc) = (float)fVar6;
  }
  else {
    local_20 = (float)fVar6;
    local_1c = (float)fVar6;
    local_18 = *(double *)(in_ECX + 0xc0);
    FUN_00baadb9(local_8,*(int *)(in_ECX + 0x5c),0xffffffff,*(undefined4 *)(in_ECX + 0x60),
                 *(undefined4 *)(in_ECX + 0x80),&local_20);
    *(float *)(in_ECX + 0xcc) = (float)local_18 - local_20;
    fVar6 = (float10)local_18._4_4_ - (float10)local_1c;
  }
  *(float *)(in_ECX + 200) = (float)fVar6;
  if ((*(byte *)(in_ECX + 0x94) & 2) != 0) {
    bVar2 = *(float *)(in_ECX + 0xc4) < *(float *)(in_ECX + 200);
    FUN_00b88e70(*(undefined4 *)(in_ECX + 0x24),bVar2);
    FUN_00b88e70(*(undefined4 *)(in_ECX + 0x34),bVar2);
    FUN_00b88e70(*(undefined4 *)(in_ECX + 4),0);
    FUN_00b88e70(*(undefined4 *)(in_ECX + 0x14),0);
  }
  FUN_00b911f3();
  if (((*(byte *)(in_ECX + 0x94) & 2) != 0) && (0.0 < *(float *)(in_ECX + 0xa4))) {
    cVar4 = FUN_00b8d079();
    *(undefined1 *)(in_ECX + 0x40) = 1;
    *(uint *)(in_ECX + 0x3c) = (uint)(cVar4 == '\0');
    FUN_00b8cf90();
    cVar4 = FUN_00b8d04e();
    *(undefined1 *)(in_ECX + 0x30) = 1;
    *(uint *)(in_ECX + 0x2c) = (uint)(cVar4 == '\0');
    FUN_00b8cf90();
  }
  return;
}



// 00b91645  FUN_00b91645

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
    fVar1 = (float)(int)in_ECX[0x22];
    if ((int)in_ECX[0x22] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = fVar1 * -(float)in_ECX[0x2d];
    fVar2 = (float)in_ECX[0x2c] * (float)in_ECX[0x2a] + (float)in_ECX[0x2a];
    if (fVar2 < fVar1) goto LAB_00b91848;
  }
  else {
    fVar1 = (float)(int)in_ECX[0x22];
    if ((int)in_ECX[0x22] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = fVar1 * (float)in_ECX[0x2d];
    fVar2 = (float)in_ECX[0x2c] * (float)in_ECX[0x2a] + (float)in_ECX[0x2a];
    if (fVar1 < fVar2) goto LAB_00b91848;
  }
  fVar1 = fVar2;
LAB_00b91848:
  in_ECX[0x2a] = fVar1;
  return;
}



// 00b9189f  FUN_00b9189f

int FUN_00b9189f(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined1 local_14 [16];
  
  puVar1 = *(undefined4 **)(param_2 + 0x10);
  uVar2 = *puVar1;
  if (*(int *)(in_ECX + 0x74) == 1) {
    *(undefined4 *)(param_2 + 8) = 1;
    FUN_00b81f05(param_1,puVar1,local_14);
    iVar3 = FUN_00b8d88f(param_1);
    if ((-1 < iVar3) && (*(int *)(in_ECX + 0x84) != 0)) {
      FUN_00ba4875(uVar2,*(int *)(in_ECX + 0x84),*(uint *)(in_ECX + 0x80) | 10);
      FUN_00ba48af(uVar2,in_ECX + 0xc);
    }
    FUN_00b81f31(param_1,puVar1,local_14);
  }
  else if ((*(int *)(in_ECX + 0x74) == 2) && (iVar3 = FUN_00b8d8b8(param_1), iVar3 < 0)) {
    return iVar3;
  }
  return 0;
}



// 00b91928  FUN_00b91928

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



// 00b91a89  FUN_00b91a89

int FUN_00b91a89(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    iVar1 = FUN_00b8dbc3();
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_00b9189f(*in_ECX,param_1);
    return iVar1;
  }
  if (iVar1 != 0x10) {
    if (iVar1 == 0x21) {
      *(undefined4 *)(param_1 + 8) = 1;
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 4) = 1;
      return 0;
    }
    if (iVar1 != 0x28) {
      if (iVar1 == 0x29) {
        FUN_00b8dbc3();
        *(undefined4 *)(param_1 + 8) = 1;
        return 0;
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



// 00b91b03  FUN_00b91b03

void FUN_00b91b03(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_1,&param_1);
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x48) = param_2;
    *(undefined4 *)(param_1 + 0x44) = param_3;
    FUN_00b911f3();
  }
  return;
}



// 00b91b34  FUN_00b91b34

undefined4 FUN_00b91b34(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  int local_8;
  
  if ((param_1 < 0) || (iVar1 = param_1 + param_2, in_ECX[1] < iVar1)) {
    uVar2 = 0;
  }
  else {
    if (param_1 < iVar1) {
      local_8 = iVar1 - param_1;
      do {
        FUN_00b751b5();
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    memmove((void *)(param_1 * 0xc + *in_ECX),(void *)(iVar1 * 0xc + *in_ECX),
            ((in_ECX[1] - param_1) - param_2) * 0xc);
    in_ECX[1] = in_ECX[1] - param_2;
    uVar2 = 1;
  }
  return uVar2;
}



// 00b91bb4  FUN_00b91bb4

void FUN_00b91bb4(int param_1,undefined4 *param_2)

{
  int *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 * 0x1c + *in_ECX);
  if (puVar2 != (undefined4 *)0x0) {
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_2;
      param_2 = param_2 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  return;
}



// 00b91bcf  FUN_00b91bcf

int FUN_00b91bcf(int *param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < (int)in_ECX[1]) {
    piVar2 = (int *)*in_ECX;
    do {
      if (*piVar2 == *param_1) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < (int)in_ECX[1]);
  }
  return -1;
}



// 00b91bf4  FUN_00b91bf4

void FUN_00b91bf4(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined4 *)(*in_ECX + param_1 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



// 00b91c0c  FUN_00b91c0c

void FUN_00b91c0c(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined4 *)(*in_ECX + param_1 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



// 00b91c24  FUN_00b91c24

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



// 00b91c3c  FUN_00b91c3c

void FUN_00b91c3c(int param_1,undefined4 *param_2)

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



// 00b91c5f  FUN_00b91c5f

void FUN_00b91c5f(void)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  iVar1 = FUN_00b77dea();
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(iVar1 + 4);
  iVar1 = FUN_00b8fbb9();
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(iVar1 + 4);
  iVar1 = FUN_00b8fbee();
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(iVar1 + 4);
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x3c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x40) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x88) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x74) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x60) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  *(undefined4 *)(in_ECX + 0xd0) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0x3f800000;
  *(undefined4 *)(in_ECX + 200) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xb4) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xa0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(in_ECX + 0x2c);
  *(undefined4 *)(in_ECX + 0x14) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(in_ECX + 0x30);
  *(undefined4 *)(in_ECX + 0xfc) = *(undefined4 *)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 0x100) = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(in_ECX + 0x104) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(in_ECX + 0x34);
  *(undefined4 *)(in_ECX + 0x10c) = *(undefined4 *)(in_ECX + 0x38);
  *(undefined4 *)(in_ECX + 0xe0) = 0;
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  *(undefined4 *)(in_ECX + 0xe8) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x114) = 0;
  *(undefined4 *)(in_ECX + 0x118) = 0;
  *(undefined4 *)(in_ECX + 0x11c) = 0;
  *(undefined4 *)(in_ECX + 0xec) = 3;
  *(undefined4 *)(in_ECX + 0x108) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x110) = *(undefined4 *)(in_ECX + 0x3c);
  return;
}



// 00b91e33  FUN_00b91e33

undefined4 FUN_00b91e33(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_14 [16];
  
  *(undefined4 *)(param_1 + 8) = 1;
  if (*(int *)(in_ECX + 0x18) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    FUN_00b8f693(uVar1,local_14);
    FUN_00b8fb48(uVar1);
    FUN_00b88fb5(uVar1,local_14);
  }
  return 0;
}



// 00b91e74  FUN_00b91e74

undefined4 FUN_00b91e74(float *param_1)

{
  float *pfVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x28);
  pfVar1 = (float *)(in_ECX + 0x2c);
  *pfVar1 = *param_1;
  *(float *)(in_ECX + 0x30) = param_1[1];
  *(float *)(in_ECX + 0x34) = param_1[2];
  if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xec) & 0x20) != 0)) {
    *pfVar1 = (*(float *)(iVar2 + 0xc) * *pfVar1) / *(float *)(iVar2 + 0xfc);
    *(float *)(in_ECX + 0x30) =
         (*(float *)(iVar2 + 0x10) * *(float *)(in_ECX + 0x30)) / *(float *)(iVar2 + 0x100);
  }
  *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) | 2;
  FUN_00b8fc23();
  return 0;
}



// 00b91ec1  FUN_00b91ec1

int FUN_00b91ec1(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 local_1c [24];
  
  iVar2 = FUN_00b75b31(param_1,DAT_019871c4);
  if (iVar2 == 0) {
    iVar2 = -0x7fcffff6;
  }
  else {
    iVar3 = FUN_00b89712(iVar2);
    if (iVar3 == 0) {
      iVar2 = -0x7fcffff6;
    }
    else {
      iVar2 = FUN_00b895ea(iVar2);
      if ((iVar2 == 0) && (*(int *)(iVar3 + 0x28) == 0)) {
        piVar1 = in_ECX + 7;
        *(undefined4 **)(iVar3 + 0x28) = in_ECX;
        if (*piVar1 == 0) {
          in_ECX[6] = iVar3;
        }
        else {
          *(int *)(*piVar1 + 0x20) = iVar3;
          *(int *)(iVar3 + 0x24) = *piVar1;
        }
        *piVar1 = iVar3;
        *(uint *)(iVar3 + 0xec) = *(uint *)(iVar3 + 0xec) | 2;
        FUN_00b8fc23();
        FUN_00b884c1(param_1);
        puVar8 = local_1c;
        uVar4 = FUN_00b75ba6(*in_ECX);
        iVar2 = FUN_00b7adf4(uVar4,puVar8);
        if (-1 < iVar2) {
          iVar3 = FUN_00b80f56();
          if (iVar3 == 0) {
            uVar4 = FUN_00b75ba6(*in_ECX);
            uVar7 = 0;
            uVar6 = 1;
            uVar5 = FUN_00b75ba6(param_1);
            iVar2 = FUN_00b89008(uVar5,uVar6,uVar7,uVar4);
          }
          if (-1 < iVar2) {
            return iVar2;
          }
        }
        FUN_00b890a9(0);
      }
      else {
        iVar2 = -0x7ff8ffa9;
      }
    }
  }
  return iVar2;
}



// 00b91fa4  FUN_00b91fa4

int FUN_00b91fa4(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined1 local_20 [24];
  int local_8;
  
  iVar2 = FUN_00b75b31(param_1,DAT_019871c4);
  if (iVar2 == 0) {
    return -0x7fcffff6;
  }
  iVar3 = FUN_00b89712(iVar2);
  if (iVar3 == 0) {
    return -0x7fcffff6;
  }
  iVar2 = FUN_00b895ea(iVar2);
  if ((iVar2 != 0) || (*(int *)(iVar3 + 0x28) != 0)) {
    return -0x7ff8ffa9;
  }
  local_8 = 0;
  iVar2 = 0;
  if (param_2 != 0) {
    iVar4 = FUN_00b75b31(param_2,DAT_019871c4);
    if (iVar4 == 0) {
      return -0x7fcffff6;
    }
    local_8 = FUN_00b89712(iVar4);
    if (*(undefined4 **)(local_8 + 0x28) != in_ECX) {
      return -0x7ff8ffa9;
    }
  }
  if (param_3 != 0) {
    iVar2 = FUN_00b75b31(param_3,DAT_019871c4);
    if (iVar2 == 0) {
      return -0x7fcffff6;
    }
    iVar2 = FUN_00b89712(iVar2);
    if (*(undefined4 **)(iVar2 + 0x28) != in_ECX) {
      return -0x7ff8ffa9;
    }
  }
  *(undefined4 *)(iVar3 + 0x28) = 0;
  *(undefined4 *)(iVar3 + 0x20) = 0;
  *(undefined4 *)(iVar3 + 0x24) = 0;
  if (param_2 == 0) {
    if (in_ECX[6] == 0) {
      in_ECX[7] = iVar3;
    }
    else {
      *(int *)(in_ECX[6] + 0x24) = iVar3;
      *(undefined4 *)(iVar3 + 0x20) = in_ECX[6];
      *(undefined4 *)(iVar3 + 0x24) = 0;
    }
  }
  else {
    if (param_3 != 0) {
      if (local_8 == 0) {
        return -0x7fcffff6;
      }
      if (iVar2 == 0) {
        return -0x7fcffff6;
      }
      *(int *)(iVar3 + 0x24) = local_8;
      *(int *)(iVar3 + 0x20) = iVar2;
      *(int *)(local_8 + 0x20) = iVar3;
      *(int *)(iVar2 + 0x24) = iVar3;
      goto LAB_00b920b4;
    }
    piVar1 = in_ECX + 7;
    if (*piVar1 != 0) {
      *(int *)(*piVar1 + 0x20) = iVar3;
      *(int *)(iVar3 + 0x24) = *piVar1;
      *piVar1 = iVar3;
      goto LAB_00b920b4;
    }
    *piVar1 = iVar3;
  }
  in_ECX[6] = iVar3;
LAB_00b920b4:
  *(uint *)(iVar3 + 0xec) = *(uint *)(iVar3 + 0xec) | 2;
  *(undefined4 **)(iVar3 + 0x28) = in_ECX;
  FUN_00b8fc23();
  FUN_00b884c1(param_1);
  puVar9 = local_20;
  uVar5 = FUN_00b75ba6(*in_ECX);
  iVar2 = FUN_00b7adf4(uVar5,puVar9);
  if (-1 < iVar2) {
    iVar3 = FUN_00b80f56();
    if (iVar3 == 0) {
      uVar5 = FUN_00b75ba6(*in_ECX);
      uVar8 = 0;
      uVar7 = 1;
      uVar6 = FUN_00b75ba6(param_1);
      iVar2 = FUN_00b89008(uVar6,uVar7,uVar8,uVar5);
    }
    if (-1 < iVar2) {
      return iVar2;
    }
  }
  FUN_00b890a9(0);
  return iVar2;
}



// 00b9212c  FUN_00b9212c

void FUN_00b9212c(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  FUN_00b8fc38(param_1,(int)psVar2 - (int)(param_1 + 1) >> 1);
  return;
}



// 00b92150  FUN_00b92150

undefined4 FUN_00b92150(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = param_1;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  FUN_00b86eff(&local_10,&DAT_00ff277c,param_1[1]);
  iVar4 = 0;
  if (0 < param_1[1]) {
    param_1 = (int *)0x0;
    do {
      pfVar2 = (float *)(*piVar1 + (int)param_1);
      FUN_00b86eff(&local_10,L"%f,%f,%f,%f,%f,%f,%d,",(double)*pfVar2,(double)pfVar2[1],
                   (double)pfVar2[2],(double)pfVar2[3],(double)pfVar2[4],(double)pfVar2[5],pfVar2[6]
                  );
      param_1 = (int *)((int)param_1 + 0x1c);
      iVar4 = iVar4 + 1;
    } while (iVar4 < piVar1[1]);
  }
  *param_2 = 0;
  uVar3 = FUN_00b75bf5();
  FUN_00b751b5();
  return uVar3;
}



// 00b92210  FUN_00b92210

void FUN_00b92210(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_8 = param_2;
  FUN_00b8fdad(&local_c);
  return;
}



// 00b9222e  FUN_00b9222e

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



// 00b922ac  FUN_00b922ac

void FUN_00b922ac(void)

{
  int in_ECX;
  undefined1 local_1c [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (*(int *)(in_ECX + 8) == 0) {
    local_c = 0.0;
    *(undefined4 *)(in_ECX + 0xbc) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xd0) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0xcc) = 0x3f800000;
    FUN_00b8f5ea();
    FUN_00b9222e(local_1c);
    *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) | 4;
    *(float *)(in_ECX + 0xbc) = local_10 - local_18;
    local_c = local_c - local_14;
  }
  *(float *)(in_ECX + 0xc0) = local_c;
  return;
}



// 00b92308  FUN_00b92308

void FUN_00b92308(undefined4 *param_1)

{
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 200) & 4) == 0) {
    FUN_00b922ac();
  }
  *param_1 = *(undefined4 *)(in_ECX + 0xbc);
  param_1[1] = *(undefined4 *)(in_ECX + 0xc0);
  return;
}



// 00b92332  FUN_00b92332

int FUN_00b92332(int *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  wchar_t *local_10;
  wchar_t *local_c;
  int local_8;
  
  iVar2 = *param_1;
  if (iVar2 == 1) {
    local_c = L"TransTo";
    local_10 = L"EndTransTo";
LAB_00b92393:
    iVar2 = in_ECX[0x13];
  }
  else {
    if (iVar2 == 2) {
      local_c = L"TransFrom";
      local_10 = L"EndTransFrom";
    }
    else {
      if (iVar2 != 3) {
        if (iVar2 != 4) {
          return 0;
        }
        local_c = L"TransBackFrom";
        local_10 = L"EndTransBackFrom";
        goto LAB_00b92393;
      }
      local_c = L"TransBackTo";
      local_10 = L"EndTransBackTo";
    }
    iVar2 = in_ECX[0x12];
  }
  local_8 = -1;
  local_14 = -1;
  if (iVar2 != 0) {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    cVar1 = FUN_00b9212c(local_c);
    if (cVar1 == '\0') {
LAB_00b923c9:
      FUN_00b751b5();
      FUN_00b751b5();
      return -0x7ff8fff2;
    }
    FUN_00b86eff(&local_2c,&DAT_00f1614c,iVar2);
    cVar1 = FUN_00b9212c(local_10);
    if (cVar1 == '\0') goto LAB_00b923c9;
    FUN_00b86eff(&local_20,&DAT_00f1614c,iVar2);
    FUN_00b816c7(*in_ECX,local_2c,&local_8);
    FUN_00b816c7(*in_ECX,local_20,&local_14);
    FUN_00b751b5();
    FUN_00b751b5();
    if ((-1 < local_8) && (-1 < local_14)) goto LAB_00b9246d;
  }
  FUN_00b816c7(*in_ECX,local_c,&local_8);
  FUN_00b816c7(*in_ECX,local_10,&local_14);
LAB_00b9246d:
  if ((local_8 < 0) || (local_14 < 0)) {
    iVar2 = FUN_00b81691(*in_ECX,0,0,0xffffffff,1,0);
    return iVar2;
  }
  *param_2 = 1;
  iVar2 = FUN_00b81691(*in_ECX,local_8,local_8,local_14,1,0);
  if (iVar2 < 0) {
    return iVar2;
  }
  param_1[1] = 1;
  return 0;
}



// 00b924b4  FUN_00b924b4

void FUN_00b924b4(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_00b907ff(*in_ECX,param_1);
  return;
}



// 00b924c5  FUN_00b924c5

void FUN_00b924c5(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_00b907ff(*in_ECX,param_1);
  return;
}



// 00b924d6  FUN_00b924d6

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



// 00b925b9  FUN_00b925b9

void FUN_00b925b9(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined4 uVar8;
  int local_10;
  int local_8;
  
  iVar5 = in_ECX[0x22];
  uVar1 = FUN_00b75ba6(*in_ECX);
  iVar2 = FUN_00b88f51(uVar1);
  in_ECX[0x22] = iVar2;
  if (iVar2 == 0) {
    in_ECX[0x20] = 0xffffffff;
    in_ECX[0x21] = 0xffffffff;
    in_ECX[0x1d] = 0xffffffff;
    iVar5 = 0;
    if (0 < (int)in_ECX[0x1b]) {
      do {
        FUN_00b80c4e(*(undefined4 *)(in_ECX[0x1c] + iVar5 * 4),0xffffffff);
        FUN_00b88e70(*(undefined4 *)(in_ECX[0x1c] + iVar5 * 4),0);
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)in_ECX[0x1b]);
    }
    if (in_ECX[6] != 0) {
      FUN_00b89ba1(in_ECX[6],0);
    }
    iVar5 = in_ECX[7];
    if (iVar5 == 0) {
      return;
    }
    bVar7 = false;
  }
  else {
    if (iVar5 == 0) {
      uVar8 = 0;
      uVar1 = FUN_00b75ba6(*in_ECX);
      FUN_00b8914d(uVar1,uVar8);
      uVar8 = 0;
      uVar1 = FUN_00b75ba6(*in_ECX);
      FUN_00b88ed4(uVar1,uVar8);
      return;
    }
    if (iVar2 <= (int)in_ECX[0x21]) {
      in_ECX[0x21] = 0xffffffff;
      in_ECX[0x1d] = 0xffffffff;
    }
    iVar2 = iVar2 - in_ECX[0x1b];
    iVar5 = FUN_00b8ca62();
    if ((iVar5 != 0) && (iVar2 % iVar5 != 0)) {
      iVar2 = iVar2 + (iVar5 - iVar2 % iVar5);
    }
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    if (iVar2 < (int)in_ECX[0x20]) {
      uVar1 = FUN_00b75ba6(*in_ECX);
      FUN_00b8914d(uVar1,iVar2);
      return;
    }
    iVar5 = FUN_00b82d3a(*in_ECX);
    iVar2 = FUN_00b89365(*in_ECX);
    local_10 = 0;
    if (0 < (int)in_ECX[0x1b]) {
      do {
        iVar4 = in_ECX[0x20] + local_10;
        iVar6 = local_10 * 4;
        if (iVar4 < (int)in_ECX[0x22]) {
          FUN_00b80c4e(*(undefined4 *)(iVar6 + in_ECX[0x1c]),iVar4);
          iVar3 = FUN_00b88e4b(*(undefined4 *)(iVar6 + in_ECX[0x1c]));
          if (iVar3 == 0) {
            FUN_00b88e70(*(undefined4 *)(iVar6 + in_ECX[0x1c]),1);
            FUN_00b894d2(*(undefined4 *)(iVar6 + in_ECX[0x1c]));
          }
          if (in_ECX[1] != 0) {
            iVar3 = iVar4;
            uVar1 = FUN_00b75ba6(*in_ECX);
            uVar1 = FUN_00b89657(uVar1,iVar3);
            FUN_00b8953f(*(undefined4 *)(iVar6 + in_ECX[0x1c]),uVar1);
          }
          if (iVar2 == 0) {
            local_8 = 0;
          }
          else {
            iVar3 = iVar4;
            uVar1 = FUN_00b75ba6(*in_ECX);
            local_8 = FUN_00b89680(uVar1,iVar3);
          }
          iVar3 = FUN_00b89365(*(undefined4 *)(iVar6 + in_ECX[0x1c]));
          if (local_8 == 0) {
            if (iVar3 != 0) goto LAB_00b92779;
          }
          else if (iVar3 == 0) {
LAB_00b92779:
            FUN_00b8939d(*(undefined4 *)(iVar6 + in_ECX[0x1c]),local_8);
          }
          if (iVar4 == in_ECX[0x21]) {
            iVar4 = in_ECX[0x1d];
            in_ECX[0x1d] = local_10;
            iVar6 = FUN_00b75ba6(*in_ECX);
            if (iVar5 == iVar6) {
              uVar1 = FUN_00b80a65(iVar5);
              thunk_FUN_00b8275b(*(undefined4 *)(in_ECX[0x1c] + in_ECX[0x1d] * 4),uVar1);
            }
            else {
              iVar6 = FUN_00b81416(*in_ECX,iVar5);
              if ((((iVar6 == 0) && (iVar4 != in_ECX[0x1d])) &&
                  (FUN_00b894d2(*(undefined4 *)(in_ECX[0x1c] + in_ECX[0x1d] * 4)), -1 < iVar4)) &&
                 (iVar4 < (int)in_ECX[0x1b])) {
                FUN_00b894d2(*(undefined4 *)(in_ECX[0x1c] + iVar4 * 4));
              }
            }
          }
        }
        else {
          FUN_00b80c4e(*(undefined4 *)(iVar6 + in_ECX[0x1c]),0xffffffff);
          iVar4 = FUN_00b88e4b(*(undefined4 *)(iVar6 + in_ECX[0x1c]));
          if (iVar4 != 0) {
            FUN_00b88e70(*(undefined4 *)(iVar6 + in_ECX[0x1c]),0);
          }
        }
        local_10 = local_10 + 1;
      } while (local_10 < (int)in_ECX[0x1b]);
    }
    if ((in_ECX[4] != 0) || (in_ECX[5] != 0)) {
      FUN_00b90c07();
    }
    if (in_ECX[6] != 0) {
      iVar5 = FUN_00b8cacb();
      FUN_00b89ba1(in_ECX[6],iVar5 == 0);
    }
    iVar5 = in_ECX[7];
    if (iVar5 == 0) {
      return;
    }
    bVar7 = 0 < (int)in_ECX[0x20];
  }
  FUN_00b89ba1(iVar5,bVar7);
  return;
}



// 00b92879  FUN_00b92879

int FUN_00b92879(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *in_ECX;
  int iVar7;
  float10 fVar8;
  double dVar9;
  float local_18;
  float local_14;
  float local_c;
  undefined1 local_8 [4];
  
  iVar7 = 0;
  if (in_ECX[0x1b] == 0) {
    return 0;
  }
  if (in_ECX[7] != 0) {
    iVar3 = FUN_00b814dc(in_ECX[7],local_8);
    if (iVar3 < 0) {
      return iVar3;
    }
    FUN_00b89bc7(in_ECX[7],param_3,param_4,0);
  }
  if (in_ECX[6] != 0) {
    iVar3 = FUN_00b814dc(in_ECX[6],local_8);
    if (iVar3 < 0) {
      return iVar3;
    }
    FUN_00b89bc7(in_ECX[6],param_3,param_4,0);
  }
  if ((in_ECX[0x18] == 4) || (in_ECX[0x18] == 5)) {
    FUN_00b90c07();
  }
  else if (0 < (int)in_ECX[0x1b]) {
    do {
      FUN_00b89bc7(*(undefined4 *)(in_ECX[0x1c] + iVar7 * 4),param_3,param_4,0);
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)in_ECX[0x1b]);
  }
  if ((in_ECX[4] == 0) && (in_ECX[5] == 0)) {
    iVar7 = FUN_00b88dfc(*(undefined4 *)in_ECX[0x1c],in_ECX + 10,in_ECX + 0xb);
    if (iVar7 < 0) {
      return iVar7;
    }
  }
  else {
    local_c = param_4 - param_2;
    iVar7 = FUN_00b814dc(*(undefined4 *)in_ECX[0x1c],&param_2);
    if (iVar7 < 0) {
      return iVar7;
    }
    iVar7 = FUN_00b81289(*(undefined4 *)in_ECX[0x1c],&local_18);
    if (iVar7 < 0) {
      return iVar7;
    }
    if ((SUB41(param_2,0) & 5) == 5) {
      in_ECX[10] = (param_3 - param_1) / local_18 + (float)in_ECX[10];
    }
    if ((SUB41(param_2,0) & 10) == 10) {
      in_ECX[0xb] = local_c / local_14 + (float)in_ECX[0xb];
    }
  }
  if (in_ECX[0x19] == 0) {
    return 0;
  }
  iVar7 = in_ECX[0x18];
  if (iVar7 == 0) {
    param_3 = (param_4 - (float)in_ECX[0x15]) / ((float)in_ECX[0x10] + (float)in_ECX[9]);
    fVar8 = (float10)FUN_00b88173(param_3,&param_4);
    param_4 = (float)fVar8;
    fVar2 = ((float)in_ECX[0x10] + (float)in_ECX[9]) * param_4;
    fVar1 = (float)in_ECX[9];
    if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
      dVar9 = floor((double)param_3);
      param_3 = (float)dVar9;
    }
    else {
      floorf();
    }
    iVar7 = FUN_009899c0();
    in_ECX[0xe] = in_ECX[0xc];
    in_ECX[0x1e] = iVar7;
    in_ECX[0x1f] = 1;
    param_3 = ((float)in_ECX[0xd] * (float)in_ECX[10]) / (float)in_ECX[8] + 0.5;
    dVar9 = floor((double)param_3);
    fVar1 = (float)dVar9;
    param_3 = fVar1;
  }
  else {
    if (iVar7 != 1) {
      if (1 < iVar7 - 4U) {
        return -0x7fff0001;
      }
      param_4 = (param_4 - (float)in_ECX[0x15]) / ((float)in_ECX[0x10] + (float)in_ECX[9]);
      fVar8 = (float10)FUN_00b88173(param_4,&param_2);
      param_2 = (float)fVar8;
      fVar2 = ((float)in_ECX[0x10] + (float)in_ECX[9]) * param_2;
      fVar1 = (float)in_ECX[9];
      if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
        dVar9 = floor((double)param_4);
        param_4 = (float)dVar9;
      }
      else {
        floorf();
      }
      uVar4 = FUN_009899c0();
      in_ECX[0x1e] = uVar4;
      param_4 = (param_3 - (float)in_ECX[0x14]) / ((float)in_ECX[0x11] + (float)in_ECX[8]);
      fVar8 = (float10)FUN_00b88173(param_4,&param_2);
      param_3 = (float)fVar8;
      fVar2 = ((float)in_ECX[0x11] + (float)in_ECX[8]) * param_3;
      fVar1 = (float)in_ECX[8];
      if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
        dVar9 = floor((double)param_4);
        param_3 = (float)dVar9;
      }
      else {
        floorf();
      }
      iVar7 = FUN_009899c0();
      in_ECX[0x1f] = iVar7;
      iVar7 = in_ECX[0x1e] * iVar7;
      goto LAB_00b92c07;
    }
    param_3 = (param_3 - (float)in_ECX[0x14]) / ((float)in_ECX[0x11] + (float)in_ECX[8]);
    fVar8 = (float10)FUN_00b88173(param_3,&param_4);
    param_4 = (float)fVar8;
    fVar2 = ((float)in_ECX[0x11] + (float)in_ECX[8]) * param_4;
    fVar1 = (float)in_ECX[8];
    if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
      dVar9 = floor((double)param_3);
      param_3 = (float)dVar9;
    }
    else {
      floorf();
    }
    iVar7 = FUN_009899c0();
    in_ECX[0x1f] = iVar7;
    in_ECX[0x1e] = 1;
    param_3 = ((float)in_ECX[0xc] * (float)in_ECX[0xb]) / (float)in_ECX[9] + 0.5;
    dVar9 = floor((double)param_3);
    in_ECX[0xe] = (float)dVar9;
    fVar1 = (float)in_ECX[0xd];
    param_3 = (float)dVar9;
  }
  in_ECX[0xf] = fVar1;
LAB_00b92c07:
  if ((int)in_ECX[0x1e] < 1) {
    in_ECX[0x1e] = 1;
  }
  if ((int)in_ECX[0x1f] < 1) {
    in_ECX[0x1f] = 1;
  }
  if (iVar7 < 1) {
    if (in_ECX[0x18] == 4) {
      iVar7 = in_ECX[0x1f];
    }
    else if (in_ECX[0x18] == 5) {
      iVar7 = in_ECX[0x1e];
    }
    else {
      iVar7 = 1;
    }
  }
  if (iVar7 < (int)in_ECX[0x1b]) {
    if (iVar7 <= (int)in_ECX[0x1d]) {
      in_ECX[0x21] = in_ECX[0x21] + (in_ECX[0x1d] - iVar7) + -1;
      iVar3 = FUN_00b82d3a();
      if ((iVar3 != 0) && (iVar3 = FUN_00b81416(*in_ECX,iVar3), iVar3 != 0)) {
        FUN_00b88495();
      }
    }
    iVar3 = iVar7;
    if (iVar7 < (int)in_ECX[0x1b]) {
      do {
        FUN_00b7bd38();
        *(undefined4 *)(in_ECX[0x1c] + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)in_ECX[0x1b]);
    }
    in_ECX[0x1b] = iVar7;
    if (iVar7 <= (int)in_ECX[0x1d]) {
      in_ECX[0x1d] = iVar7 + -1;
    }
    FUN_00b90c07();
  }
  else {
    if (iVar7 <= (int)in_ECX[0x1b]) {
      if ((in_ECX[4] == 0) && (in_ECX[5] == 0)) {
        return 0;
      }
      FUN_00b90c07();
      return 0;
    }
    puVar5 = (undefined4 *)FUN_00427740(in_ECX[0x1c],iVar7 << 2);
    if (puVar5 == (undefined4 *)0x0) {
      return -0x7ff8fff2;
    }
    in_ECX[0x1c] = puVar5;
    iVar3 = FUN_00b80311(*puVar5,DAT_019871c4);
    param_3 = (float)in_ECX[0x1b];
    while ((int)param_3 < iVar7) {
      iVar6 = FUN_00b8c87a();
      if (iVar6 < 0) {
        return iVar6;
      }
      iVar6 = FUN_00b80311(*(undefined4 *)(in_ECX[0x1c] + (int)param_3 * 4),DAT_019871c4);
      param_3 = (float)((int)param_3 + 1);
      *(undefined4 *)(iVar6 + 0xfc) = *(undefined4 *)(iVar3 + 0xfc);
      *(undefined4 *)(iVar6 + 0x100) = *(undefined4 *)(iVar3 + 0x100);
      *(undefined4 *)(iVar6 + 0x104) = *(undefined4 *)(iVar3 + 0x104);
      *(undefined4 *)(iVar6 + 0x108) = *(undefined4 *)(iVar3 + 0x108);
    }
    in_ECX[0x1b] = iVar7;
    FUN_00b90c07();
    FUN_00b80f2f();
    if (in_ECX[7] != 0) {
      FUN_00b8103f();
      FUN_00b81017(*in_ECX,in_ECX[7]);
    }
    if (in_ECX[6] != 0) {
      FUN_00b8103f();
      FUN_00b81017(*in_ECX,in_ECX[6]);
    }
    FUN_00b80f2f();
  }
  FUN_00b925b9();
  return 0;
}



// 00b92daa  FUN_00b92daa

float FUN_00b92daa(void)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  int iVar7;
  float10 fVar8;
  double dVar9;
  float local_14;
  float local_10;
  undefined4 local_c;
  wchar_t *local_8;
  
  local_c = 0;
  fVar4 = (float)FUN_00b84c34(in_ECX[0x1a],&local_c,1,1,0);
  if ((int)fVar4 < 0) {
    return fVar4;
  }
  pfVar1 = (float *)(in_ECX + 9);
  pfVar2 = (float *)(in_ECX + 8);
  local_10 = (float)FUN_00b88dfc(local_c,pfVar2,pfVar1);
  if ((int)local_10 < 0) {
    FUN_00b7bd38();
    return local_10;
  }
  if ((*pfVar2 < 1.0) || (*pfVar1 < 1.0)) {
    local_8 = (wchar_t *)0x0;
    FUN_00b813a5(*in_ECX,&local_8);
    if (local_8 == (wchar_t *)0x0) {
      local_8 = L"(unnamed)";
    }
    local_10 = 0.0;
    FUN_00b813a5(local_c,&local_10);
    if (*pfVar2 < 1.0) {
      *pfVar2 = 1.0;
    }
    if (*pfVar1 < 1.0) {
      *pfVar1 = 1.0;
    }
  }
  FUN_00b7bd38();
  if ((float)in_ECX[0xc] < *pfVar1) {
    in_ECX[0xc] = *pfVar1;
  }
  if ((float)in_ECX[0xd] < *pfVar2) {
    in_ECX[0xd] = *pfVar2;
  }
  iVar5 = in_ECX[0x18];
  if (((iVar5 != 0) && (iVar5 != 1)) ||
     (local_10 = ABS((float)in_ECX[0xc] - *pfVar1), local_10 < 1.1920929e-07)) {
    iVar7 = 0;
  }
  else {
    iVar7 = 1;
  }
  in_ECX[4] = iVar7;
  if (((iVar5 != 0) && (iVar5 != 1)) ||
     (local_10 = ABS((float)in_ECX[0xd] - *pfVar2),
     NAN(local_10) || 1.1920929e-07 < local_10 == (local_10 == 1.1920929e-07))) {
    iVar5 = 0;
  }
  else {
    iVar5 = 1;
  }
  in_ECX[5] = iVar5;
  if (iVar7 == 0) {
    in_ECX[0xc] = *pfVar1;
  }
  if (iVar5 == 0) {
    in_ECX[0xd] = *pfVar2;
  }
  fVar4 = (float)FUN_00b88dfc(*in_ECX,&local_10,&local_8);
  if ((int)fVar4 < 0) {
    return fVar4;
  }
  if (in_ECX[0x19] == 0) {
    uVar6 = 1;
    in_ECX[0x1e] = 1;
    in_ECX[0x1f] = 1;
  }
  else {
    iVar5 = in_ECX[0x18];
    if (iVar5 == 0) {
      local_8 = (wchar_t *)
                (((float)local_8 - (float)in_ECX[0x15]) / ((float)in_ECX[0x10] + *pfVar1));
      fVar8 = (float10)FUN_00b88173(local_8,&local_14);
      local_14 = (float)fVar8;
      fVar3 = ((float)in_ECX[0x10] + *pfVar1) * local_14;
      fVar4 = *pfVar1;
      if ((NAN(fVar4) || NAN(fVar3)) || fVar4 < fVar3 == (fVar4 == fVar3)) {
        dVar9 = floor((double)(float)local_8);
        local_14 = (float)dVar9;
      }
      else {
        floorf();
      }
      uVar6 = FUN_009899c0();
      in_ECX[0xe] = in_ECX[0xc];
      in_ECX[0x1b] = uVar6;
      in_ECX[0x1e] = uVar6;
      in_ECX[0x1f] = 1;
      local_14 = ((float)in_ECX[10] * (float)in_ECX[0xd]) / *pfVar2 + 0.5;
      dVar9 = floor((double)local_14);
      local_14 = (float)dVar9;
      in_ECX[0xf] = local_14;
    }
    else if (iVar5 == 1) {
      local_8 = (wchar_t *)((local_10 - (float)in_ECX[0x14]) / ((float)in_ECX[0x11] + *pfVar2));
      fVar8 = (float10)FUN_00b88173(local_8,&local_14);
      local_14 = (float)fVar8;
      fVar3 = ((float)in_ECX[0x11] + *pfVar2) * local_14;
      fVar4 = *pfVar2;
      if ((NAN(fVar4) || NAN(fVar3)) || fVar4 < fVar3 == (fVar4 == fVar3)) {
        dVar9 = floor((double)(float)local_8);
        local_14 = (float)dVar9;
      }
      else {
        floorf();
      }
      uVar6 = FUN_009899c0();
      in_ECX[0x1b] = uVar6;
      in_ECX[0x1f] = uVar6;
      in_ECX[0x1e] = 1;
      local_14 = ((float)in_ECX[0xb] * (float)in_ECX[0xc]) / *pfVar1 + 0.5;
      dVar9 = floor((double)local_14);
      local_14 = (float)dVar9;
      in_ECX[0xe] = local_14;
      in_ECX[0xf] = in_ECX[0xd];
    }
    else {
      if (1 < iVar5 - 4U) {
        return -9.18341e-41;
      }
      local_8 = (wchar_t *)
                (((float)local_8 - (float)in_ECX[0x15]) / ((float)in_ECX[0x10] + *pfVar1));
      fVar8 = (float10)FUN_00b88173(local_8,&local_14);
      local_14 = (float)fVar8;
      fVar3 = ((float)in_ECX[0x10] + *pfVar1) * local_14;
      fVar4 = *pfVar1;
      if ((NAN(fVar4) || NAN(fVar3)) || fVar4 < fVar3 == (fVar4 == fVar3)) {
        dVar9 = floor((double)(float)local_8);
        local_14 = (float)dVar9;
      }
      else {
        floorf();
      }
      uVar6 = FUN_009899c0();
      in_ECX[0x1e] = uVar6;
      local_8 = (wchar_t *)((local_10 - (float)in_ECX[0x14]) / ((float)in_ECX[0x11] + *pfVar2));
      fVar8 = (float10)FUN_00b88173(local_8,&local_14);
      local_14 = (float)fVar8;
      fVar3 = ((float)in_ECX[0x11] + *pfVar2) * local_14;
      fVar4 = *pfVar2;
      if ((NAN(fVar4) || NAN(fVar3)) || fVar4 < fVar3 == (fVar4 == fVar3)) {
        dVar9 = floor((double)(float)local_8);
        local_14 = (float)dVar9;
      }
      else {
        floorf();
      }
      uVar6 = FUN_009899c0();
      in_ECX[0x1f] = uVar6;
      in_ECX[0x1b] = in_ECX[0x1e] * in_ECX[0x1f];
    }
    if ((int)in_ECX[0x1e] < 1) {
      in_ECX[0x1e] = 1;
    }
    if ((int)in_ECX[0x1f] < 1) {
      in_ECX[0x1f] = 1;
    }
    if (0 < (int)in_ECX[0x1b]) goto LAB_00b93194;
    if (in_ECX[0x18] == 4) {
      uVar6 = in_ECX[0x1f];
    }
    else {
      if (in_ECX[0x18] != 5) {
        in_ECX[0x1b] = 1;
        goto LAB_00b93194;
      }
      uVar6 = in_ECX[0x1e];
    }
  }
  in_ECX[0x1b] = uVar6;
LAB_00b93194:
  if ((int)in_ECX[0x1b] <= (int)in_ECX[0x1d]) {
    in_ECX[0x21] = in_ECX[0x21] + (in_ECX[0x1d] - in_ECX[0x1b]) + -1;
  }
  iVar5 = FUN_00427700();
  iVar7 = 0;
  in_ECX[0x1c] = iVar5;
  if (iVar5 == 0) {
    fVar4 = -6.42868e-40;
  }
  else {
    if (0 < (int)in_ECX[0x1b]) {
      do {
        fVar4 = (float)FUN_00b8c87a();
        if ((int)fVar4 < 0) {
          return fVar4;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)in_ECX[0x1b]);
    }
    FUN_00b80f2f();
    if (in_ECX[7] != 0) {
      FUN_00b81017(*in_ECX,in_ECX[7]);
    }
    if (in_ECX[6] != 0) {
      FUN_00b81017(*in_ECX,in_ECX[6]);
    }
    FUN_00b80f2f();
    FUN_00b925b9();
    fVar4 = 0.0;
  }
  return fVar4;
}



// 00b93212  FUN_00b93212

int FUN_00b93212(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined1 local_34 [4];
  float local_30;
  float local_2c;
  undefined1 local_20 [4];
  undefined4 local_1c;
  float local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_00b8c8dd();
  local_8 = 0;
  iVar6 = 0;
  FUN_00b810a1(param_1,&local_8);
  if (local_8 != 0) {
    do {
      iVar2 = FUN_00b75b31(local_8,DAT_01987208);
      if (iVar2 == 0) {
        iVar3 = FUN_00b75b31(local_8,DAT_01987204);
        iVar2 = local_8;
        if ((iVar3 != 0) && (iVar6 == 0)) {
          iVar6 = FUN_00b81211(local_8,in_ECX + 0x14);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_00b88dfc(iVar2,in_ECX + 10,in_ECX + 0xb);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_00b814dc(iVar2,in_ECX + 0x17);
          if (iVar6 < 0) {
            return iVar6;
          }
          iVar6 = FUN_00b80d25(iVar2,in_ECX + 0x18);
          if (iVar6 < 0) {
            return iVar6;
          }
          local_c = 0xffffffff;
          iVar6 = FUN_00b75693(iVar2,L"Checkable",&local_c);
          if (iVar6 < 0) {
            return iVar6;
          }
          FUN_00b85c4f(local_34);
          FUN_00b75993(iVar2,local_c,0,local_34);
          in_ECX[1] = local_30;
          local_18 = (float)FUN_00b75693(iVar2,L"KeepSizeUnfocused",&local_c);
          if ((int)local_18 < 0) {
            thunk_FUN_00b85cb4(local_34);
            return (int)local_18;
          }
          FUN_00b75993(iVar2,local_c,0,local_34);
          in_ECX[0xc] = in_ECX[9];
          in_ECX[2] = local_30;
          in_ECX[0xe] = in_ECX[0xb];
          in_ECX[0xd] = in_ECX[8];
          in_ECX[0xf] = in_ECX[10];
          iVar6 = FUN_00b75693(iVar2,L"SelectedSize",&local_c);
          if (iVar6 < 0) {
LAB_00b9347b:
            thunk_FUN_00b85cb4(local_34);
            return iVar6;
          }
          FUN_00b75993(iVar2,local_c,0,local_34);
          if ((float)in_ECX[9] < local_2c) {
            in_ECX[0xc] = local_2c;
          }
          if ((float)in_ECX[8] < local_30) {
            in_ECX[0xd] = local_30;
          }
          iVar6 = FUN_00b75693(iVar2,L"InterItemSpacing",&local_c);
          if (iVar6 < 0) goto LAB_00b9347b;
          FUN_00b75993(iVar2,local_c,0,local_34);
          if (0.0 <= local_2c) {
            fVar1 = local_2c;
          }
          else {
            fVar1 = 0.0;
          }
          in_ECX[0x10] = fVar1;
          if (0.0 <= local_30) {
            local_18 = local_30;
          }
          else {
            local_18 = 0.0;
          }
          in_ECX[0x11] = local_18;
          FUN_00b8c95b();
          thunk_FUN_00b85cb4(local_34);
          iVar6 = iVar2;
        }
      }
      else {
        iVar2 = FUN_00b80efa(local_8,&local_14);
        if (iVar2 < 0) {
          return iVar2;
        }
        if ((local_14 == 0) || (local_14 == 2)) {
          if (in_ECX[7] == 0) {
            in_ECX[7] = local_8;
          }
        }
        else if (in_ECX[6] == 0) {
          in_ECX[6] = local_8;
        }
      }
      FUN_00b81119(local_8,&local_8);
    } while (local_8 != 0);
    if (iVar6 != 0) {
      FUN_00b80f2f(1);
      if (in_ECX[7] != 0) {
        FUN_00b8103f(in_ECX[7]);
      }
      if (in_ECX[6] != 0) {
        FUN_00b8103f(in_ECX[6]);
      }
      FUN_00b8103f(iVar6);
      FUN_00b80f2f(0);
      FUN_00b7bd38(iVar6);
      local_1c = 0;
      iVar6 = FUN_00b813a5(param_1,&local_1c);
      if (iVar6 < 0) {
        return iVar6;
      }
      puVar8 = local_20;
      piVar7 = &local_10;
      local_10 = 0;
      uVar4 = FUN_00b88d94(*in_ECX);
      iVar6 = FUN_00b8335a(local_1c,uVar4,piVar7,puVar8);
      if (iVar6 < 0) {
        return iVar6;
      }
      in_ECX[0x1a] = 0;
      iVar6 = 0;
      while( true ) {
        if (*(int *)(local_10 + 8) == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = **(int **)(local_10 + 8);
        }
        if (iVar2 <= iVar6) goto LAB_00b93544;
        uVar4 = DAT_01987204;
        uVar5 = FUN_00b7acff(*(undefined4 *)
                              (*(int *)(*(int *)(local_10 + 8) + 4) * iVar6 + 8 +
                              *(int *)(local_10 + 8)));
        iVar2 = FUN_00b77ca5(uVar5,uVar4);
        if (iVar2 != 0) break;
        iVar6 = iVar6 + 1;
      }
      in_ECX[0x1a] = *(int *)(*(int *)(local_10 + 8) + 4) * iVar6 + 8 + *(int *)(local_10 + 8);
LAB_00b93544:
      if (in_ECX[0x1a] == 0) {
        return -0x7fff0001;
      }
      iVar6 = FUN_00b92daa();
      if (iVar6 < 0) {
        return iVar6;
      }
      return 0;
    }
  }
  return -0x7fcfffe9;
}



// 00b93564  FUN_00b93564

int FUN_00b93564(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int *in_ECX;
  uint uVar9;
  undefined4 extraout_ECX;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  double dVar13;
  ulonglong uVar14;
  undefined1 *puVar15;
  undefined1 auStack_5c [20];
  undefined1 local_48 [28];
  undefined1 auStack_2c [4];
  int local_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int *local_18;
  int iStack_14;
  uint uStack_10;
  int iStack_c;
  int local_8;
  
  fVar3 = (float)param_1;
  uVar9 = *(uint *)((int)param_1 + 4);
  if (uVar9 < 0x7d9) {
    if (uVar9 != 0x7d8) {
      if (0x10 < uVar9) {
        if (uVar9 != 0x21) {
          if (uVar9 == 0x24) {
            iVar2 = FUN_00b808ba(**(undefined4 **)((int)param_1 + 0x10),0);
            if ((iVar2 != 5) && (iVar2 != 6)) {
              return 0;
            }
            *(undefined4 *)((int)fVar3 + 8) = 1;
            iVar2 = in_ECX[0x20];
            if (iVar2 < 0) {
              return 0;
            }
            param_1 = (int *)in_ECX[0x21];
            uVar12 = FUN_00b8ca77();
            local_8 = (int)uVar12;
            iVar4 = in_ECX[0x1b];
            if ((int)((ulonglong)uVar12 >> 0x20) == 5) {
              if ((in_ECX[0x22] <= iVar4) || (iVar2 == 0)) {
                iVar2 = FUN_00b8ca9c();
                if (iVar2 != 0) {
                  return 0;
                }
                if (local_8 == 0) {
                  return 0;
                }
                iVar2 = 0;
                goto LAB_00b93a46;
              }
              uVar12 = FUN_00b8ca9c();
              if (((int)uVar12 == 0) && (local_8 != 0)) goto LAB_00b93a46;
              iVar11 = iVar2 - (int)((ulonglong)uVar12 >> 0x20);
              if (iVar11 < 0) {
                iVar11 = 0;
              }
              if (local_8 == 0) goto LAB_00b93adb;
              param_1 = (int *)((int)param_1 + (iVar11 - iVar2));
              if ((int)param_1 < 0) {
                param_1 = (int *)0x0;
              }
            }
            else {
              iVar10 = in_ECX[0x22];
              if ((iVar10 <= iVar4) || ((iVar2 != -1 && (iVar10 <= iVar4 + iVar2)))) {
                iVar2 = FUN_00b8cab2();
                if (iVar2 != 0) {
                  return 0;
                }
                if (local_8 == 0) {
                  return 0;
                }
                iVar2 = iVar10 + -1;
LAB_00b93a46:
                uVar5 = FUN_00b75ba6(*in_ECX);
                FUN_00b88ed4(uVar5,iVar2);
                return 0;
              }
              uVar12 = FUN_00b8cab2();
              iVar4 = (int)((ulonglong)uVar12 >> 0x20);
              if (((int)uVar12 == 0) && (local_8 != 0)) {
                iVar4 = FUN_00b8c991();
                iVar2 = iVar4 + -1 + iVar2;
                goto LAB_00b93a46;
              }
              iVar11 = iVar2 + iVar4;
              if (iVar10 <= iVar4 + iVar11) {
                iVar11 = iVar10 - iVar4;
              }
              iVar2 = FUN_00b8ca62();
              if ((iVar2 != 0) && (iVar11 % iVar2 != 0)) {
                iVar11 = iVar11 + (iVar2 - iVar11 % iVar2);
              }
              if (local_8 == 0) goto LAB_00b93adb;
              param_1 = (int *)((int)param_1 + (iVar11 - in_ECX[0x20]));
              if (iVar10 <= (int)param_1) {
                param_1 = (int *)(iVar10 + -1);
              }
            }
            iVar2 = (int)param_1;
            uVar5 = FUN_00b75ba6(*in_ECX);
            FUN_00b88ed4(uVar5,iVar2);
LAB_00b93adb:
            uVar5 = FUN_00b75ba6(*in_ECX);
            FUN_00b8914d(uVar5,iVar11);
            return 0;
          }
          if (uVar9 == 0x34) {
            iVar2 = FUN_00ba204f();
            return iVar2;
          }
          if (uVar9 == 0x7d3) {
            param_1 = *(int **)((int)param_1 + 0x10);
            iVar2 = 0;
            if (in_ECX[0x1b] < 1) {
              return 0;
            }
            do {
              iVar4 = in_ECX[0x20] + iVar2;
              if (iVar4 < in_ECX[0x22]) {
                iVar10 = 0;
                if (*param_1 != 0) {
                  uVar5 = FUN_00b75ba6(*in_ECX);
                  iVar10 = FUN_00b89680(uVar5,iVar4);
                }
                iVar4 = FUN_00b89365();
                if (iVar10 == 0) {
                  if (iVar4 != 0) goto LAB_00b9397a;
                }
                else if (iVar4 == 0) {
LAB_00b9397a:
                  FUN_00b8939d(*(undefined4 *)(in_ECX[0x1c] + iVar2 * 4),iVar10);
                }
              }
              iVar2 = iVar2 + 1;
              if (in_ECX[0x1b] <= iVar2) {
                return 0;
              }
            } while( true );
          }
          if (uVar9 != 0x7d7) {
            return 0;
          }
          *(undefined4 *)((int)param_1 + 8) = 1;
          **(int **)((int)param_1 + 0x10) = in_ECX[0x21];
          if (in_ECX[0x1d] == -1) {
            uVar5 = 0;
          }
          else {
            uVar5 = *(undefined4 *)(in_ECX[0x1c] + in_ECX[0x1d] * 4);
          }
          goto LAB_00b9391c;
        }
        piVar8 = *(int **)((int)param_1 + 0x10);
        local_18 = (int *)0x0;
        FUN_00b81065(*piVar8,&local_18);
        piVar7 = (int *)FUN_00b75ba6();
        if (local_18 != piVar7) {
          return 0;
        }
        iVar2 = FUN_00b75ba6();
        if ((iVar2 == in_ECX[6]) || (iVar2 = FUN_00b75ba6(), iVar2 == in_ECX[7])) {
          *(undefined4 *)((int)fVar3 + 8) = 1;
          piVar8[1] = 1;
        }
        param_1 = (int *)0x0;
        if (in_ECX[0x1b] < 1) {
          return 0;
        }
        while (iVar2 = FUN_00b75ba6(), iVar2 != *(int *)(in_ECX[0x1c] + (int)param_1 * 4)) {
          param_1 = (int *)((int)param_1 + 1);
          if (in_ECX[0x1b] <= (int)param_1) {
            return 0;
          }
        }
        iVar2 = 1;
        *(undefined4 *)((int)fVar3 + 8) = 1;
        goto LAB_00b93d2f;
      }
      if (uVar9 == 0x10) {
        puVar1 = *(undefined4 **)((int)param_1 + 0x10);
        *(undefined4 *)((int)param_1 + 8) = 1;
        FUN_00b92879(*puVar1,puVar1[1],puVar1[2],puVar1[3]);
        return 0;
      }
      if (uVar9 == 9) {
        *(undefined4 *)((int)param_1 + 8) = 1;
        iVar2 = FUN_00b80f56();
        if (iVar2 != 0) {
          return 0;
        }
        iVar2 = FUN_00b80b87();
        if (iVar2 < 0) {
          FUN_00b8c8dd();
          return iVar2;
        }
        param_1 = (int *)0x0;
        FUN_00b82e9b(*in_ECX,&param_1);
        if (param_1 == (int *)0x0) {
          return -0x7fff0001;
        }
        iVar2 = FUN_00b93212();
        if (iVar2 < 0) {
          FUN_00b8c8dd();
        }
        FUN_00b8890f();
        puVar15 = local_48;
        uVar5 = FUN_00b75ba6(*in_ECX);
        FUN_00b7adf4(uVar5,puVar15);
        return 0;
      }
      if (uVar9 == 10) {
        FUN_00b8c8dd();
        return 0;
      }
      if (uVar9 == 0xc) {
        *(undefined4 *)((int)param_1 + 8) = 1;
        piVar8 = *(int **)((int)param_1 + 0x10);
        iVar2 = *piVar8;
        uVar5 = FUN_00b75ba6(*in_ECX);
        FUN_00b8a296(2,uVar5,iVar2);
        if (((in_ECX[0x1b] != 0) && (in_ECX[0x1d] != -1)) && ((*(byte *)(in_ECX + 0x23) & 2) == 0))
        {
          thunk_FUN_00b8275b(*(undefined4 *)(in_ECX[0x1c] + in_ECX[0x1d] * 4),(char)piVar8[1]);
        }
        in_ECX[0x23] = in_ECX[0x23] & 0xfffffffd;
        if ((*piVar8 == 0) || (iVar2 = FUN_00b81416(*in_ECX,*piVar8), iVar2 == 0)) {
          uVar6 = 1;
          uVar5 = FUN_00b75ba6(*in_ECX);
          FUN_00b894f4(uVar5,uVar6);
        }
        in_ECX[3] = 1;
        return 0;
      }
      if (uVar9 == 0xd) {
        puVar1 = *(undefined4 **)((int)param_1 + 0x10);
        iVar2 = FUN_00b81416(*in_ECX,*puVar1);
        if (iVar2 != 0) {
          *(undefined4 *)((int)fVar3 + 8) = 1;
          uVar5 = *puVar1;
          uVar6 = FUN_00b75ba6(*in_ECX);
          FUN_00b8a296(3,uVar6,uVar5);
        }
        in_ECX[3] = 0;
        return 0;
      }
      if (uVar9 != 0xe) {
        return 0;
      }
      piVar7 = *(int **)((int)param_1 + 0x10);
      iVar2 = *piVar7;
      if (iVar2 == 1) {
        *(undefined4 *)((int)param_1 + 8) = 1;
        puVar15 = (undefined1 *)piVar7[3];
        iVar2 = piVar7[1];
        if (in_ECX[1] != 0) {
          uVar5 = FUN_00b80c30();
          uVar6 = FUN_00b75ba6(*in_ECX);
          param_1 = (int *)FUN_00b89657(uVar6,uVar5);
          iVar4 = FUN_00b8951a();
          if (param_1 == (int *)0x0) {
            if (iVar4 == 0) goto LAB_00b93758;
          }
          else if (iVar4 != 0) goto LAB_00b93758;
          uVar5 = FUN_00b80c30(iVar2);
          uVar12 = CONCAT44(iVar4,uVar5);
          uVar5 = FUN_00b75ba6(*in_ECX);
          FUN_00b89173(uVar5,uVar12);
        }
LAB_00b93758:
        FUN_00b8a378(*in_ECX,*puVar15);
        return 0;
      }
      if (iVar2 == 2) {
        iVar2 = *(int *)piVar7[3];
        iVar4 = FUN_00b81416(*in_ECX,piVar7[1]);
        if (iVar4 != 0) {
          if (iVar2 == 0) {
LAB_00b936dc:
            FUN_00b80be9(*in_ECX,1);
          }
          else {
            iVar2 = FUN_00b81416(*in_ECX,iVar2);
            if (iVar2 == 0) {
              param_1 = (int *)FUN_00b75ba6();
              fVar3 = (float)FUN_00b75ba6();
              if ((int *)fVar3 != param_1) goto LAB_00b936dc;
            }
          }
        }
        in_ECX[3] = 1;
        if (in_ECX[4] != 0) goto LAB_00b936f7;
        iVar2 = in_ECX[5];
      }
      else {
        if (iVar2 != 3) {
          if (iVar2 == 5) {
            *(undefined4 *)((int)param_1 + 8) = 1;
            if (piVar7[1] == in_ECX[7]) {
              uVar14 = (ulonglong)CONCAT14(0 < in_ECX[0x20],in_ECX[7]);
            }
            else {
              if (piVar7[1] != in_ECX[6]) {
                return 0;
              }
              iVar2 = FUN_00b8cacb();
              uVar14 = (ulonglong)CONCAT14(iVar2 == 0,in_ECX[6]);
            }
            goto LAB_00b94021;
          }
          if (iVar2 != 7) {
            return 0;
          }
          *(undefined4 *)((int)param_1 + 8) = 1;
          piVar8 = (int *)piVar7[3];
          if ((piVar7[1] == in_ECX[6]) || (piVar7[1] == in_ECX[7])) {
            piVar8[1] = 1;
            FUN_00ba1feb();
            return 0;
          }
          iVar2 = FUN_00b8a327(*in_ECX,(char)piVar8[2],*piVar8);
          goto LAB_00b93d2f;
        }
        if (*(int *)piVar7[3] == 0) {
LAB_00b93689:
          FUN_00b80be9(*in_ECX,0);
        }
        else {
          iVar2 = FUN_00b81416(*in_ECX,*(int *)piVar7[3]);
          if (iVar2 == 0) {
            param_1 = (int *)FUN_00b75ba6();
            fVar3 = (float)FUN_00b75ba6();
            if ((int *)fVar3 != param_1) goto LAB_00b93689;
          }
        }
        in_ECX[3] = 0;
        if (in_ECX[4] != 0) goto LAB_00b936f7;
        iVar2 = in_ECX[5];
      }
      if (iVar2 == 0) {
        return 0;
      }
LAB_00b936f7:
      FUN_00b90c07();
      return 0;
    }
    *(undefined4 *)((int)param_1 + 8) = 1;
    piVar8 = *(int **)((int)param_1 + 0x10);
    if (*piVar8 < 0) {
      *piVar8 = -1;
    }
    if (in_ECX[0x22] <= *piVar8) {
      *piVar8 = in_ECX[0x22] + -1;
    }
    local_18 = (int *)in_ECX[0x21];
    piVar8 = (int *)*piVar8;
    if (local_18 == piVar8) {
      return 0;
    }
    param_1 = (int *)in_ECX[0x1d];
    in_ECX[0x21] = (int)piVar8;
    if ((int)piVar8 < in_ECX[0x20]) {
LAB_00b93be7:
      in_ECX[0x1d] = -1;
    }
    else {
      iVar2 = in_ECX[0x20];
      iVar4 = FUN_00b8c991();
      if (iVar4 + iVar2 <= (int)piVar8) goto LAB_00b93be7;
      in_ECX[0x1d] = (int)piVar8 - iVar2;
    }
    if (in_ECX[0x1b] == 0) goto LAB_00b93c95;
    if ((in_ECX[4] != 0) || (in_ECX[5] != 0)) {
      FUN_00b90c07();
    }
    iVar2 = FUN_00b82d3a();
    iVar4 = FUN_00b75ba6();
    if (iVar2 == iVar4) {
      if (in_ECX[0x1d] == -1) goto LAB_00b93c95;
    }
    else {
      iVar2 = FUN_00b81416(*in_ECX,iVar2);
      if (iVar2 == 0) {
        if (param_1 != (int *)0xffffffff) {
          FUN_00b894d2();
        }
        if (in_ECX[0x1d] != -1) {
          FUN_00b894d2();
        }
        goto LAB_00b93c95;
      }
      if (in_ECX[0x1d] == -1) {
        iVar2 = FUN_00b88495();
        if ((iVar2 < 0) || (iVar2 == -0x7fcfffec)) {
          in_ECX[0x1d] = (int)param_1;
          in_ECX[0x21] = (int)local_18;
        }
        goto LAB_00b93c95;
      }
    }
    uVar5 = FUN_00b80a65();
    thunk_FUN_00b8275b(*(undefined4 *)(in_ECX[0x1c] + in_ECX[0x1d] * 4),uVar5);
LAB_00b93c95:
    uVar12 = CONCAT44(local_18,in_ECX[0x21]);
    uVar5 = FUN_00b75ba6(*in_ECX);
    FUN_00b88efa(uVar5,uVar12);
    return 0;
  }
  if (0x800 < uVar9) {
    if (uVar9 == 0x802) {
      iVar2 = FUN_00ba1d66();
      return iVar2;
    }
    return 0;
  }
  if (uVar9 == 0x800) {
    param_1 = *(int **)((int)param_1 + 0x10);
    if ((*param_1 != 2) && (*param_1 != 3)) {
      return 0;
    }
    iVar2 = FUN_00b88ea6();
    if (iVar2 < 0) {
      return 0;
    }
    FUN_00b898dd(*in_ECX,iVar2);
    param_1[3] = 1;
    *(undefined4 *)((int)fVar3 + 8) = 1;
    return 0;
  }
  switch(uVar9) {
  case 0x7da:
    *(undefined4 *)((int)param_1 + 8) = 1;
    **(int **)((int)param_1 + 0x10) = in_ECX[0x20];
    break;
  case 0x7db:
    piVar8 = *(int **)((int)param_1 + 0x10);
    *(undefined4 *)((int)param_1 + 8) = 1;
    if (*piVar8 < 0) {
      return -0x7ff8ffa9;
    }
    if (in_ECX[0x22] == 0) {
      *piVar8 = -1;
      return 0;
    }
    if (*piVar8 == in_ECX[0x20]) {
      return 0;
    }
    iVar2 = in_ECX[0x22] - in_ECX[0x1b];
    if ((in_ECX[0x18] == 0) && (in_ECX[4] != 0)) {
      FUN_00b88dfc(*in_ECX,&local_28,&param_1);
      param_1 = (int *)((((float)param_1 - (float)in_ECX[0x15]) - (float)in_ECX[0xe]) /
                       ((float)in_ECX[0x10] + (float)in_ECX[9]));
      dVar13 = floor((double)(float)param_1);
LAB_00b93e18:
      param_1 = (int *)(float)dVar13;
      iVar2 = FUN_009899c0();
      iVar2 = (in_ECX[0x22] - iVar2) + -1;
    }
    else if ((in_ECX[0x18] == 1) && (in_ECX[5] != 0)) {
      FUN_00b88dfc(*in_ECX,&param_1,&local_28);
      param_1 = (int *)((((float)param_1 - (float)in_ECX[0x14]) - (float)in_ECX[0xf]) /
                       ((float)in_ECX[0x11] + (float)in_ECX[8]));
      dVar13 = floor((double)(float)param_1);
      goto LAB_00b93e18;
    }
    param_1 = (int *)FUN_00b8ca62();
    if ((param_1 != (int *)0x0) && (iVar2 % (int)param_1 != 0)) {
      iVar2 = iVar2 + ((int)param_1 - iVar2 % (int)param_1);
    }
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    if (iVar2 < *piVar8) {
      *piVar8 = iVar2;
    }
    if (param_1 != (int *)0x0) {
      *piVar8 = *piVar8 - *piVar8 % (int)param_1;
    }
    iVar2 = *piVar8;
    if (iVar2 == in_ECX[0x20]) {
      return 0;
    }
    uStack_10 = (uint)(in_ECX[0x20] < iVar2);
    in_ECX[0x20] = iVar2;
    if (in_ECX[0x21] < iVar2) {
LAB_00b93eac:
      in_ECX[0x1d] = -1;
    }
    else {
      iVar4 = in_ECX[0x21];
      iVar10 = FUN_00b8c991();
      if (iVar10 + iVar2 <= iVar4) goto LAB_00b93eac;
      in_ECX[0x1d] = iVar4 - iVar2;
    }
    iStack_24 = FUN_00b89365();
    param_1 = (int *)0x0;
    if (0 < in_ECX[0x1b]) {
      do {
        iVar2 = in_ECX[0x20] + (int)param_1;
        if (iVar2 < in_ECX[0x22]) {
          iVar4 = (int)param_1 * 4;
          FUN_00b80c4e(*(undefined4 *)(iVar4 + in_ECX[0x1c]),iVar2);
          FUN_00b88e70(*(undefined4 *)(iVar4 + in_ECX[0x1c]),1);
          if (in_ECX[1] != 0) {
            iVar10 = iVar2;
            uVar5 = FUN_00b75ba6(*in_ECX);
            uVar5 = FUN_00b89657(uVar5,iVar10);
            FUN_00b8953f(*(undefined4 *)(iVar4 + in_ECX[0x1c]),uVar5);
          }
          uVar5 = 0;
          if (iStack_24 != 0) {
            uVar5 = FUN_00b75ba6(*in_ECX);
            uVar5 = FUN_00b89680(uVar5,iVar2);
          }
          FUN_00b8939d(*(undefined4 *)(iVar4 + in_ECX[0x1c]),uVar5);
        }
        else {
          iVar2 = (int)param_1 * 4;
          FUN_00b80c4e(*(undefined4 *)(iVar2 + in_ECX[0x1c]),0xffffffff);
          FUN_00b88e70(*(undefined4 *)(iVar2 + in_ECX[0x1c]),0);
        }
        param_1 = (int *)((int)param_1 + 1);
      } while ((int)param_1 < in_ECX[0x1b]);
    }
    iVar2 = FUN_00b82d3a();
    if (in_ECX[0x1d] == -1) {
      iVar2 = FUN_00b81416(*in_ECX,iVar2);
      if (iVar2 != 0) {
        FUN_00b88495();
      }
    }
    else {
      iVar4 = FUN_00b75ba6();
      if (((iVar2 == iVar4) || (iVar4 = FUN_00b81416(*in_ECX,iVar2), iVar4 != 0)) &&
         (iVar2 != *(int *)(in_ECX[0x1c] + in_ECX[0x1d] * 4))) {
        uVar5 = FUN_00b80a65();
        thunk_FUN_00b8275b(*(undefined4 *)(in_ECX[0x1c] + in_ECX[0x1d] * 4),uVar5);
      }
    }
    if ((in_ECX[4] != 0) || (in_ECX[5] != 0)) {
      FUN_00b90c07();
    }
    if (in_ECX[6] != 0) {
      iVar2 = FUN_00b8cacb();
      if (iVar2 == 0) {
        if (uStack_10 == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 2;
        }
      }
      else {
        uVar5 = 0;
      }
      FUN_00b89ba1(in_ECX[6],uVar5);
    }
    if (in_ECX[7] == 0) {
      return 0;
    }
    if (in_ECX[0x20] < 1) {
      uVar5 = 0;
    }
    else if (uStack_10 == 0) {
      uVar5 = 2;
    }
    else {
      uVar5 = 1;
    }
    uVar14 = CONCAT44(uVar5,in_ECX[7]);
LAB_00b94021:
    FUN_00b89ba1(uVar14);
    return 0;
  case 0x7dc:
    piVar8 = *(int **)((int)param_1 + 0x10);
    iVar2 = *piVar8;
    if (iVar2 == 1) {
      *(undefined4 *)((int)param_1 + 8) = 1;
      iVar2 = FUN_00b8c991();
    }
    else if (iVar2 == 3) {
      *(undefined4 *)((int)param_1 + 8) = 1;
      iVar2 = in_ECX[0x1b];
    }
    else if (iVar2 == 4) {
      *(undefined4 *)((int)param_1 + 8) = 1;
      iVar2 = FUN_00b8ca4d();
    }
    else {
      if (iVar2 != 5) {
        return 0;
      }
      *(undefined4 *)((int)param_1 + 8) = 1;
      iVar2 = FUN_00b8ca62();
    }
LAB_00b93d2f:
    piVar8[1] = iVar2;
    break;
  case 0x7dd:
    param_1 = (int *)0x0;
    *(undefined4 *)((int)fVar3 + 8) = 1;
    FUN_00b82e9b(*in_ECX,&param_1);
    if (param_1 == (int *)0x0) {
      FUN_00b8845d();
      uVar5 = extraout_ECX;
      uVar6 = FUN_00b75ba6(*in_ECX);
      FUN_00b7adf4(uVar6,uVar5);
    }
    goto LAB_00b94330;
  case 0x7de:
    *(undefined4 *)((int)param_1 + 8) = 1;
LAB_00b94330:
    FUN_00b925b9();
    break;
  case 0x7e4:
    *(undefined4 *)((int)param_1 + 8) = 1;
    piVar8 = *(int **)((int)param_1 + 0x10);
    if (in_ECX[1] == 0) {
      return 0;
    }
    iVar2 = *piVar8;
    if (iVar2 < 0) {
      return 0;
    }
    if (in_ECX[0x22] <= iVar2) {
      return 0;
    }
    if ((((in_ECX[0x22] != 0) && (in_ECX[0x1b] != 0)) &&
        (fVar3 = (float)in_ECX[0x20], -1 < (int)fVar3)) && ((int)fVar3 <= iVar2)) {
      param_1 = (int *)fVar3;
      iVar4 = FUN_00b8c991();
      if (iVar2 < iVar4 + (int)param_1) {
        iVar4 = FUN_00b8951a();
        iVar2 = piVar8[1];
        if (iVar4 == 0) {
          if (iVar2 != 0) goto LAB_00b94453;
        }
        else if (iVar2 == 0) {
LAB_00b94453:
          FUN_00b8953f(*(undefined4 *)(in_ECX[0x1c] + (*piVar8 - in_ECX[0x20]) * 4),iVar2);
        }
      }
    }
    uVar12 = *(undefined8 *)piVar8;
    uVar5 = FUN_00b75ba6(*in_ECX);
    FUN_00b887b5(auStack_2c,uVar5,uVar12);
    puVar15 = auStack_5c;
    uVar5 = FUN_00b75ba6(*in_ECX);
    FUN_00b7aeca(uVar5,puVar15);
    break;
  case 0x7e6:
    local_18 = *(int **)((int)param_1 + 0x10);
    iVar2 = *in_ECX;
    iVar4 = FUN_00b75b31(local_18[1],DAT_0198720c);
    if (iVar4 == iVar2) {
      param_1 = (int *)FUN_00b75ba6();
      iVar2 = FUN_00b88f51();
      if (iVar2 < 1) {
        return 0;
      }
      iVar2 = FUN_00b88ea6();
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      iVar4 = FUN_00b89852(param_1,iVar2);
      if (iVar4 != 0) {
        return 0;
      }
      FUN_00b898dd(param_1,iVar2);
      iVar2 = FUN_00b88f28(param_1,iVar2);
      local_18[1] = iVar2;
    }
    param_1 = (int *)FUN_00b8ca62();
    iStack_1c = 0;
    iVar2 = in_ECX[0x18];
    iStack_20 = 1;
    if (((iVar2 == 1) || (iVar2 == 3)) || (iVar2 == 5)) {
      iStack_1c = 2;
      iStack_20 = 3;
    }
    uStack_10 = -1;
    iStack_14 = -1;
    if (iVar2 == 4) {
      uStack_10 = 2;
      iStack_14 = 3;
    }
    else if (iVar2 == 5) {
      uStack_10 = 0;
      iStack_14 = 1;
    }
    local_28 = in_ECX[0x22];
    local_8 = 0;
    if (0 < local_28) {
      piVar8 = (int *)in_ECX[0x1c];
      do {
        if (*piVar8 == local_18[1]) {
          iStack_24 = in_ECX[0x20];
          iStack_c = 0;
          iVar2 = in_ECX[0x21];
          iVar4 = *local_18;
          if (iVar4 == iStack_1c) {
            if (local_8 < (int)param_1) {
              if (in_ECX[0x20] < 1) {
                if ((in_ECX[0x20] != 0) || ((*(byte *)(in_ECX + 0x23) & 1) == 0)) goto LAB_00b942d7;
                uStack_10 = local_28 + -1;
                iVar4 = local_28 % (int)param_1;
                if (iVar4 == 0) {
                  iVar4 = (int)param_1;
                }
                else if (iVar4 <= iVar2) {
                  iVar4 = uStack_10;
                  goto LAB_00b94287;
                }
                iVar4 = local_28 + (iVar2 - iVar4);
LAB_00b94287:
                uVar5 = FUN_00b75ba6(*in_ECX);
                FUN_00b898dd(uVar5,iVar4);
              }
              else {
                iVar2 = iVar2 - (int)param_1;
                iVar4 = iVar2;
                uVar5 = FUN_00b75ba6(*in_ECX);
                FUN_00b88ed4(uVar5,iVar4);
                if ((iVar2 == in_ECX[0x21]) && (iStack_24 == in_ECX[0x20])) {
                  iVar2 = in_ECX[0x20] - (int)param_1;
LAB_00b9418c:
                  uVar5 = FUN_00b75ba6(*in_ECX);
                  FUN_00b8914d(uVar5,iVar2);
                }
              }
LAB_00b94294:
              iStack_c = 1;
              goto LAB_00b942d7;
            }
            uVar9 = iVar2 - (int)param_1;
LAB_00b942c9:
          }
          else {
            if (iVar4 != iStack_20) {
              if (iVar4 == uStack_10) {
                if (local_8 % (int)param_1 == 0) goto LAB_00b942d7;
                uVar9 = iVar2 + -1;
              }
              else {
                if (((iVar4 != iStack_14) || ((int)param_1 + -1 <= local_8 % (int)param_1)) ||
                   (local_28 <= iVar2)) goto LAB_00b942d7;
                uVar9 = iVar2 + 1;
              }
              goto LAB_00b942c9;
            }
            uStack_10 = iVar2 + (int)param_1;
            if (local_28 <= (int)uStack_10) {
              uStack_10 = local_28 + -1;
            }
            iStack_20 = local_28 % (int)param_1;
            if (iStack_20 == 0) {
              iStack_20 = (int)param_1;
            }
            iStack_20 = local_28 - iStack_20;
            iVar10 = FUN_00b8c991();
            iVar2 = (int)param_1;
            iVar4 = iStack_20;
            if (iVar10 - (int)param_1 <= iStack_20) {
              iVar4 = FUN_00b8c991();
              iVar4 = iVar4 - iVar2;
            }
            if (iVar4 <= local_8) {
              iVar4 = in_ECX[0x21] % iVar2;
              if (in_ECX[0x22] <= (in_ECX[0x21] - iVar4) + iVar2) {
                if ((*(byte *)(in_ECX + 0x23) & 1) == 0) goto LAB_00b942d7;
                goto LAB_00b94287;
              }
              uVar9 = uStack_10;
              uVar5 = FUN_00b75ba6(*in_ECX);
              FUN_00b88ed4(uVar5,uVar9);
              if ((uStack_10 == in_ECX[0x21]) && (iStack_24 == in_ECX[0x20])) {
                iVar2 = in_ECX[0x20] + iVar2;
                goto LAB_00b9418c;
              }
              goto LAB_00b94294;
            }
            uVar9 = uStack_10;
          }
          uVar5 = FUN_00b75ba6(*in_ECX);
          FUN_00b88ed4(uVar5,uVar9);
LAB_00b942d7:
          if ((in_ECX[0x1d] == local_8) && (iStack_c == 0)) {
            return 0;
          }
          *(undefined4 *)((int)fVar3 + 8) = 1;
          local_18[3] = 1;
          return 0;
        }
        local_8 = local_8 + 1;
        piVar8 = piVar8 + 1;
      } while (local_8 < in_ECX[0x22]);
    }
    break;
  case 0x7e8:
    uVar5 = 1;
    *(undefined4 *)((int)param_1 + 8) = 1;
LAB_00b9391c:
    *(undefined4 *)(*(int *)((int)param_1 + 0x10) + 4) = uVar5;
    break;
  case 0x7e9:
    *(undefined4 *)((int)param_1 + 8) = 1;
    piVar8 = *(int **)((int)param_1 + 0x10);
    if ((((in_ECX[0x22] != 0) && (in_ECX[0x1b] != 0)) &&
        (param_1 = (int *)in_ECX[0x20], -1 < (int)param_1)) &&
       (((int)param_1 <= *piVar8 &&
        (iVar2 = *piVar8, iVar4 = FUN_00b8c991(), iVar2 < iVar4 + (int)param_1)))) {
      iVar4 = FUN_00b89365();
      iVar2 = piVar8[1];
      if (iVar4 == 0) {
        if (iVar2 == 0) {
          return 0;
        }
      }
      else if (iVar2 != 0) {
        return 0;
      }
      FUN_00b8939d(*(undefined4 *)(in_ECX[0x1c] + (*piVar8 - in_ECX[0x20]) * 4),iVar2);
    }
  }
  return 0;
}



// 00b9452c  FUN_00b9452c

undefined4 FUN_00b9452c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if ((*(uint *)(in_ECX + 0x94) & 4) == 0) {
    if (param_1 == 0) goto LAB_00b94557;
  }
  else if (param_1 == 0) {
    return 0x80004001;
  }
  *(uint *)(in_ECX + 0x94) = *(uint *)(in_ECX + 0x94) | 1;
LAB_00b94557:
  uVar1 = FUN_00b80cf3(*(undefined4 *)(in_ECX + 0x58));
  if (param_1 == 0) {
    *(uint *)(in_ECX + 0x94) = *(uint *)(in_ECX + 0x94) & 0xfffffffd;
    uVar1 = uVar1 & 0xffffdfff | 0x30;
  }
  else {
    *(uint *)(in_ECX + 0x94) = *(uint *)(in_ECX + 0x94) | 2;
    uVar1 = uVar1 & 0xffffffcf | 0x2000;
  }
  FUN_00b80ccd(*(undefined4 *)(in_ECX + 0x58),uVar1);
  uVar2 = FUN_00b911f3();
  return uVar2;
}



// 00b9459a  FUN_00b9459a

void FUN_00b9459a(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(uint *)(in_ECX + 0x94) = *(uint *)(in_ECX + 0x94) & 0xfffffffb;
  }
  else {
    FUN_00b8ce7a(1);
    FUN_00b9452c(1);
    *(uint *)(in_ECX + 0x94) = *(uint *)(in_ECX + 0x94) | 4;
  }
  FUN_00b911f3();
  return;
}



// 00b945cf  FUN_00b945cf

undefined4 FUN_00b945cf(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  FUN_00427720(*(undefined4 *)(in_ECX + 0x68));
  *(undefined4 *)(in_ECX + 0x68) = 0;
  if (param_1 != (undefined2 *)0x0) {
    puVar1 = (undefined2 *)FUN_00427700(4);
    *(undefined2 **)(in_ECX + 0x68) = puVar1;
    if (puVar1 == (undefined2 *)0x0) {
      return 0x8007000e;
    }
    *puVar1 = *param_1;
    *(undefined2 *)(*(int *)(in_ECX + 0x68) + 2) = 0;
  }
  uVar2 = FUN_00b911f3();
  return uVar2;
}



// 00b94616  FUN_00b94616

void FUN_00b94616(uint param_1)

{
  uint uVar1;
  int in_ECX;
  
  *(uint *)(in_ECX + 0x90) = param_1;
  if (param_1 < *(uint *)(in_ECX + 0x8c)) {
    *(undefined2 *)(*(int *)(in_ECX + 0x5c) + param_1 * 2) = 0;
  }
  uVar1 = *(uint *)(in_ECX + 0x90);
  if (uVar1 < (uint)(*(int *)(in_ECX + 0x6c) + *(int *)(in_ECX + 0x74))) {
    *(uint *)(in_ECX + 0x6c) = uVar1 - *(int *)(in_ECX + 0x74);
  }
  FUN_00b911f3();
  return;
}



// 00b9464f  FUN_00b9464f

void FUN_00b9464f(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = FUN_00b89365(*in_ECX);
  if (iVar1 != 0) {
    in_ECX[0x1d] = in_ECX[0x1d] + -5;
    if ((*(byte *)(in_ECX + 0x25) & 1) == 0) {
      in_ECX[0x1b] = in_ECX[0x1b] + 5;
    }
    else {
      in_ECX[0x1b] = 0;
    }
    FUN_00b8cf0d();
    FUN_00b911f3();
    in_ECX[3] = 2;
    FUN_00b8cf90(in_ECX + 1);
  }
  return;
}



// 00b94694  FUN_00b94694

void FUN_00b94694(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = FUN_00b89365(*in_ECX);
  if (iVar1 != 0) {
    in_ECX[0x1d] = in_ECX[0x1d] + 5;
    if ((*(byte *)(in_ECX + 0x25) & 1) == 0) {
      in_ECX[0x1b] = in_ECX[0x1b] + -5;
    }
    else {
      in_ECX[0x1b] = 0;
    }
    FUN_00b8cf0d();
    FUN_00b911f3();
    in_ECX[7] = 2;
    FUN_00b8cf90(in_ECX + 5);
  }
  return;
}



// 00b946d9  FUN_00b946d9

undefined4 FUN_00b946d9(uint param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if (((*(int *)(in_ECX + 0x5c) == 0) || ((*(uint *)(in_ECX + 0x94) & 1) == 0)) ||
     ((*(uint *)(in_ECX + 0x94) & 2) == 0)) {
    uVar4 = 0x8000ffff;
  }
  else if (param_1 < *(uint *)(in_ECX + 0x7c)) {
    iVar2 = *(int *)(in_ECX + 0x88);
    fVar1 = (float)(int)(iVar2 * param_1);
    if ((int)(iVar2 * param_1) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)(in_ECX + 0xa0) = fVar1;
    if (param_2 == 0) {
      *(float *)(in_ECX + 0x9c) = fVar1;
    }
    else {
      if (*(float *)(in_ECX + 0x9c) <= fVar1) {
        fVar1 = *(float *)(in_ECX + 0xac);
      }
      else {
        fVar1 = -*(float *)(in_ECX + 0xac);
      }
      fVar3 = (float)iVar2;
      if (iVar2 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      *(float *)(in_ECX + 0xa8) = fVar3 * fVar1;
      FUN_00b8d0dd();
    }
    uVar4 = FUN_00b911f3();
  }
  else {
    uVar4 = 0x80070057;
  }
  return uVar4;
}



// 00b947a3  FUN_00b947a3

undefined4 FUN_00b947a3(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  
  if ((((in_ECX[0x17] == 0) || ((in_ECX[0x25] & 1) == 0)) || ((in_ECX[0x25] & 2) == 0)) ||
     (iVar4 = FUN_00b89365(*in_ECX), iVar4 == 0)) {
    return 0x8000ffff;
  }
  cVar3 = FUN_00b8d04e();
  if (cVar3 != '\0') {
    return 0x80070019;
  }
  if ((*(byte *)(in_ECX + 0x25) & 4) == 0) {
    fVar1 = (float)(int)in_ECX[0x22];
    if ((int)in_ECX[0x22] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)in_ECX[0x28] - fVar1;
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    in_ECX[0x28] = fVar2;
    fVar1 = -fVar1;
  }
  else {
    in_ECX[0x28] = 0;
    fVar1 = (float)in_ECX[0x2a];
    if (NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0)) goto LAB_00b9486c;
    fVar1 = (float)(int)in_ECX[0x22];
    if ((int)in_ECX[0x22] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar1 = fVar1 * -(float)in_ECX[0x2b];
  }
  in_ECX[0x2a] = fVar1;
LAB_00b9486c:
  FUN_00b8d0dd();
  in_ECX[0xb] = 2;
  FUN_00b8cf90(in_ECX + 9);
  in_ECX[0xf] = 1;
  FUN_00b8cf90(in_ECX + 0xd);
  uVar5 = FUN_00b911f3();
  return uVar5;
}



// 00b948af  FUN_00b948af

undefined4 FUN_00b948af(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  
  if ((((in_ECX[0x17] == 0) || ((in_ECX[0x25] & 1) == 0)) || ((in_ECX[0x25] & 2) == 0)) ||
     (iVar4 = FUN_00b89365(*in_ECX), iVar4 == 0)) {
    return 0x8000ffff;
  }
  cVar3 = FUN_00b8d079();
  if (cVar3 != '\0') {
    return 0x80070019;
  }
  if ((*(byte *)(in_ECX + 0x25) & 4) == 0) {
    fVar2 = (float)(int)in_ECX[0x22];
    if ((int)in_ECX[0x22] < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar1 = (float)in_ECX[0x28] + fVar2;
    if ((float)in_ECX[0x29] < fVar1) {
      fVar1 = (float)in_ECX[0x29];
    }
    in_ECX[0x28] = fVar1;
    in_ECX[0x2a] = fVar2;
  }
  else {
    in_ECX[0x28] = in_ECX[0x29];
    if ((float)in_ECX[0x2a] <= 0.0) {
      fVar2 = (float)(int)in_ECX[0x22];
      if ((int)in_ECX[0x22] < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      in_ECX[0x2a] = fVar2 * (float)in_ECX[0x2b];
    }
  }
  FUN_00b8d0dd();
  in_ECX[0xf] = 2;
  FUN_00b8cf90(in_ECX + 0xd);
  in_ECX[0xb] = 1;
  FUN_00b8cf90(in_ECX + 9);
  uVar5 = FUN_00b911f3();
  return uVar5;
}



// 00b949c5  FUN_00b949c5

undefined4 FUN_00b949c5(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  if (((in_ECX[0x17] == 0) || (iVar1 = FUN_00b89365(*in_ECX), iVar1 == 0)) ||
     ((in_ECX[0x1b] == 0 && (in_ECX[0x1d] == 0)))) {
    return 0x8000ffff;
  }
  if ((in_ECX[0x25] & 1) == 0) {
    if ((in_ECX[0x1b] == 1) && (in_ECX[0x1d] != 0)) {
      FUN_00b9464f();
    }
    in_ECX[0x1b] = in_ECX[0x1b] + -1;
  }
  else {
    if ((in_ECX[0x25] & 2) != 0) {
      return 0x8000ffff;
    }
    if (in_ECX[0x1d] == 0) {
      return 0x8000ffff;
    }
    FUN_00b9464f();
  }
  uVar2 = FUN_00b911f3();
  return uVar2;
}



// 00b94a26  FUN_00b94a26

undefined4 FUN_00b94a26(void)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  
  if ((in_ECX[0x17] == 0) || (iVar3 = FUN_00b89365(*in_ECX), iVar3 == 0)) {
    return 0x8000ffff;
  }
  psVar2 = (short *)in_ECX[0x17];
  psVar4 = psVar2;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  if ((uint)((int)psVar4 - (int)(psVar2 + 1) >> 1) <= (uint)(in_ECX[0x1d] + in_ECX[0x1b])) {
    return 0x8000ffff;
  }
  local_14 = 0;
  psVar2 = psVar2 + in_ECX[0x23];
  local_10 = 0;
  local_c = (float)in_ECX[0x30];
  local_8 = in_ECX[0x31];
  psVar4 = psVar2;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  uVar5 = (int)psVar4 - (int)(psVar2 + 1) >> 1;
  iVar3 = FUN_00b80c96(in_ECX[0x16]);
  if (iVar3 == 0) {
    return 0x8000ffff;
  }
  if ((in_ECX[0x25] & 1) == 0) {
    in_ECX[0x1b] = in_ECX[0x1b] + 1;
    if (in_ECX[0x1b] + 1 <= uVar5) {
      uVar5 = in_ECX[0x1b] + 1;
    }
    FUN_00baadb9(iVar3,psVar2,uVar5,in_ECX[0x18],in_ECX[0x20],&local_14);
    if (local_c <= (float)in_ECX[0x30]) goto LAB_00b94b2f;
  }
  else {
    if ((in_ECX[0x25] & 2) != 0) {
      return 0x8000ffff;
    }
    FUN_00baadb9(iVar3,psVar2,uVar5,in_ECX[0x18],in_ECX[0x20],&local_14);
    if (local_c <= (float)in_ECX[0x30]) {
      return 0x8000ffff;
    }
  }
  FUN_00b94694();
LAB_00b94b2f:
  uVar6 = FUN_00b911f3();
  return uVar6;
}



// 00b94bcc  FUN_00b94bcc

void FUN_00b94bcc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_1,&param_1);
  if (-1 < iVar1) {
    FUN_00b94616(param_2);
  }
  return;
}



// 00b94bee  FUN_00b94bee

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



// 00b94c37  FUN_00b94c37

undefined4 FUN_00b94c37(undefined4 param_1)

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
    iVar1 = FUN_00427740(*in_ECX,iVar2 << 2);
    if (iVar1 == 0) {
      return 0;
    }
    in_ECX[2] = iVar2;
    *in_ECX = iVar1;
  }
  FUN_00b91bf4(in_ECX[1],param_1);
  in_ECX[1] = in_ECX[1] + 1;
  return 1;
}



// 00b94c80  FUN_00b94c80

undefined4 FUN_00b94c80(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b91bcf(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = RemoveAt(iVar1);
  }
  return uVar2;
}



// 00b94ca1  FUN_00b94ca1

undefined4 FUN_00b94ca1(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (param_2 == -1) {
    param_2 = in_ECX[1];
  }
  iVar1 = in_ECX[1] + param_3;
  if (in_ECX[2] < iVar1) {
    iVar2 = FUN_00427740(*in_ECX,iVar1 * 8);
    if (iVar2 == 0) {
      return 0;
    }
    in_ECX[2] = iVar1 * 2;
    *in_ECX = iVar2;
  }
  in_ECX[1] = in_ECX[1] + param_3;
  iVar1 = param_3 + param_2;
  memmove((void *)(*in_ECX + iVar1 * 4),(void *)(*in_ECX + param_2 * 4),
          ((in_ECX[1] - param_2) - param_3) * 4);
  for (; param_2 < iVar1; param_2 = param_2 + 1) {
    FUN_00b91c0c(param_2,param_1);
  }
  return 1;
}



// 00b94d1c  FUN_00b94d1c

undefined4 FUN_00b94d1c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (param_2 == -1) {
    param_2 = in_ECX[1];
  }
  iVar1 = in_ECX[1] + param_3;
  if (in_ECX[2] < iVar1) {
    iVar2 = FUN_00427740(*in_ECX,iVar1 * 8);
    if (iVar2 == 0) {
      return 0;
    }
    in_ECX[2] = iVar1 * 2;
    *in_ECX = iVar2;
  }
  in_ECX[1] = in_ECX[1] + param_3;
  iVar1 = param_3 + param_2;
  memmove((void *)(*in_ECX + iVar1 * 4),(void *)(*in_ECX + param_2 * 4),
          ((in_ECX[1] - param_2) - param_3) * 4);
  for (; param_2 < iVar1; param_2 = param_2 + 1) {
    FUN_00b91c24(param_2,param_1);
  }
  return 1;
}



// 00b94d97  FUN_00b94d97

undefined4 FUN_00b94d97(undefined4 param_1)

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
    iVar1 = FUN_00427740(*in_ECX,iVar2 << 3);
    if (iVar1 == 0) {
      return 0;
    }
    in_ECX[2] = iVar2;
    *in_ECX = iVar1;
  }
  FUN_00b91c3c(in_ECX[1],param_1);
  in_ECX[1] = in_ECX[1] + 1;
  return 1;
}



// 00b94de0  FUN_00b94de0

undefined4 FUN_00b94de0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    FUN_00b891eb();
    *(undefined4 *)(param_1 + 8) = 1;
    if ((*(byte *)(in_ECX + 0x3b) & 1) != 0) {
      uVar2 = FUN_00b91e33(param_1);
      return uVar2;
    }
  }
  else {
    if (iVar1 == 3) {
      uVar2 = FUN_00b89730(param_1);
      return uVar2;
    }
    if (iVar1 == 6) {
      uVar2 = FUN_00b8919c(param_1);
      return uVar2;
    }
    if (iVar1 == 10) {
      iVar1 = FUN_00b80a16(*in_ECX);
      if (iVar1 != 0) {
        uVar2 = FUN_00b80a65(*in_ECX);
        thunk_FUN_00b8275b(0,uVar2);
      }
      FUN_00b8085c(*in_ECX);
      iVar1 = in_ECX[0x38];
      if (iVar1 != 0) {
        FUN_00b7e5d7(iVar1);
      }
      iVar1 = in_ECX[0x38];
      if (iVar1 != 0) {
        thunk_FUN_00b7f1a5(iVar1);
        FUN_00427720(iVar1);
      }
      FUN_00b890a9(1);
      while (in_ECX[6] != 0) {
        FUN_00b7bd38(*(undefined4 *)in_ECX[6]);
      }
    }
    else if (iVar1 == 0x11) {
      *(undefined4 *)(param_1 + 8) = 1;
      **(uint **)(param_1 + 0x10) = (uint)(((byte)in_ECX[0x3b] & 1) == 1);
    }
    else if (iVar1 == 0x12) {
      *(undefined4 *)(param_1 + 8) = 1;
      if (**(int **)(param_1 + 0x10) == 0) {
        in_ECX[0x3b] = in_ECX[0x3b] & 0xfffffffe;
      }
      else {
        in_ECX[0x3b] = in_ECX[0x3b] | 1;
      }
    }
  }
  return 0;
}



// 00b94ef2  FUN_00b94ef2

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



// 00b9501b  FUN_00b9501b

undefined4 FUN_00b9501b(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = param_2;
  piVar1 = param_1;
  FUN_00b92308(&local_c);
  thunk_FUN_00b9fafd(param_2,local_c);
  thunk_FUN_00b9fafd(param_2,local_8);
  FUN_00b9fb5c(param_2,param_1[1]);
  param_2 = 0;
  if (0 < param_1[1]) {
    param_1 = (int *)0x0;
    do {
      puVar3 = (undefined4 *)(*piVar1 + (int)param_1);
      thunk_FUN_00b9fafd(uVar2,*puVar3);
      thunk_FUN_00b9fafd(uVar2,puVar3[1]);
      thunk_FUN_00b9fafd(uVar2,puVar3[2]);
      thunk_FUN_00b9fafd(uVar2,puVar3[3]);
      thunk_FUN_00b9fafd(uVar2,puVar3[4]);
      thunk_FUN_00b9fafd(uVar2,puVar3[5]);
      param_2 = param_2 + 1;
      param_1 = (int *)((int)param_1 + 0x1c);
    } while (param_2 < piVar1[1]);
  }
  return 0;
}



// 00b950cf  FUN_00b950cf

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



// 00b951dd  FUN_00b951dd

int FUN_00b951dd(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_8 = param_2;
  iVar1 = FUN_00b94d97(&local_c);
  return (-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e;
}



// 00b9520c  FUN_00b9520c

int FUN_00b9520c(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined1 local_dc [64];
  undefined1 local_9c [64];
  undefined1 local_5c [28];
  int local_40;
  undefined1 local_3c [4];
  undefined **local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined ***local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  piVar1 = *(int **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  FUN_00b88534(*piVar1,piVar1[1]);
  iVar2 = FUN_00b7556c(*in_ECX,&local_20);
  iVar3 = 0;
  if ((-1 < iVar2) && (iVar2 = FUN_00b7adf4(local_20,local_5c), -1 < iVar2)) {
    if (local_40 == 0) {
      iVar2 = 0;
    }
    else {
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      param_1 = 0;
      if (0 < (int)in_ECX[2]) {
        do {
          FUN_00b94d97(in_ECX[1] + iVar3);
          if (param_1 < in_ECX[2] + -1) {
            FUN_00b94d97(in_ECX[1] + 8 + iVar3);
            FUN_00b94d97(in_ECX[1] + 0x10 + iVar3);
          }
          param_1 = param_1 + 1;
          iVar3 = iVar3 + 0x1c;
        } while (param_1 < (int)in_ECX[2]);
      }
      if (1 < (int)in_ECX[2]) {
        iVar2 = (in_ECX[2] + -1) * 0x1c;
        FUN_00b94d97(in_ECX[1] + 8 + iVar2);
        FUN_00b94d97(in_ECX[1] + 0x10 + iVar2);
        FUN_00b94d97(in_ECX[1]);
      }
      local_24 = local_14 + -3;
      local_38 = &PTR_FUN_00ff2784;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      local_1c = 0;
      if (0 < local_24) {
        param_1 = local_18;
        do {
          local_28 = &local_38;
          iVar2 = FUN_00b8f55c(param_1,local_3c);
          if (iVar2 < 0) goto LAB_00b953b8;
          local_1c = local_1c + 3;
          param_1 = param_1 + 0x18;
        } while (local_1c < local_24);
      }
      FUN_00b811e9(*in_ECX,local_9c);
      D3DXMatrixInverse(local_dc,0,local_9c);
      local_8 = (float)piVar1[1];
      local_c = (float)*piVar1;
      D3DXVec2TransformCoord(&local_c,&local_c,local_dc);
      local_c = local_c / (float)in_ECX[0x33];
      local_8 = local_8 / (float)in_ECX[0x34];
      iVar3 = FUN_00b8fc83(&local_c);
      iVar2 = 0;
      if (iVar3 != 0) {
        piVar1[2] = 1;
      }
LAB_00b953b8:
      FUN_00b8f250();
      FUN_00b8f250();
    }
  }
  return iVar2;
}



// 00b953cf  FUN_00b953cf

undefined4 FUN_00b953cf(int *param_1)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 200) & 1) == 0) {
    *param_1 = *(int *)(in_ECX + 0xc4);
    uVar4 = 0;
  }
  else {
    piVar1 = (int *)(in_ECX + 0xc4);
    if (*piVar1 != 0) {
      FUN_00ba6060(*piVar1);
      *piVar1 = 0;
    }
    if ((*(byte *)(in_ECX + 200) & 4) == 0) {
      FUN_00b922ac();
    }
    pfVar2 = (float *)(in_ECX + 0xcc);
    fVar3 = 1.0;
    if (*(float *)(in_ECX + 0xbc) == 0.0) {
      *pfVar2 = 1.0;
    }
    else {
      *pfVar2 = *(float *)(in_ECX + 0xb4) / *(float *)(in_ECX + 0xbc);
    }
    if (*(float *)(in_ECX + 0xc0) != 0.0) {
      fVar3 = *(float *)(in_ECX + 0xb8) / *(float *)(in_ECX + 0xc0);
    }
    *(float *)(in_ECX + 0xd0) = fVar3;
    uVar4 = FUN_00ba68f5(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),pfVar2,piVar1);
    *param_1 = *piVar1;
    *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) & 0xfffffffe;
  }
  return uVar4;
}



// 00b9547f  FUN_00b9547f

undefined4 FUN_00b9547f(CModuleInfo *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  CSimpleArray<CTraceSnapshot::CModuleInfo,ATL::CSimpleArrayEqualHelper<CTraceSnapshot::CModuleInfo>_>
  *in_ECX;
  
  if (param_2 == -1) {
    param_2 = *(int *)(in_ECX + 4);
  }
  iVar1 = *(int *)(in_ECX + 4) + param_3;
  if (*(int *)(in_ECX + 8) < iVar1) {
    iVar2 = FUN_00427740(*(undefined4 *)in_ECX,iVar1 * 0x18);
    if (iVar2 == 0) {
      return 0;
    }
    *(int *)(in_ECX + 8) = iVar1 * 2;
    *(int *)in_ECX = iVar2;
  }
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + param_3;
  iVar1 = param_2 + param_3;
  memmove((void *)(iVar1 * 0xc + *(int *)in_ECX),(void *)(param_2 * 0xc + *(int *)in_ECX),
          ((*(int *)(in_ECX + 4) - param_2) - param_3) * 0xc);
  for (; param_2 < iVar1; param_2 = param_2 + 1) {
    ATL::
    CSimpleArray<CTraceSnapshot::CModuleInfo,ATL::CSimpleArrayEqualHelper<CTraceSnapshot::CModuleInfo>_>
    ::InternalSetAtIndex(in_ECX,param_2,param_1);
  }
  return 1;
}



// 00b95504  FUN_00b95504

undefined4 FUN_00b95504(int param_1)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 local_18 [16];
  int local_8;
  
  uVar2 = *(uint *)(param_1 + 4);
  if (uVar2 < 0x3ea) {
    if (uVar2 == 0x3e9) {
      in_ECX[0x32] = in_ECX[0x32] & 0xfffffffb | 1;
      *(undefined4 *)(param_1 + 8) = 1;
      FUN_00b94bee(*(undefined4 *)(*(int *)(param_1 + 0x10) + 4));
    }
    else if (uVar2 == 0) {
      *(undefined4 *)(param_1 + 8) = 1;
      if (0 < (int)in_ECX[2]) {
        puVar8 = *(undefined4 **)(param_1 + 0x10);
        uVar5 = *puVar8;
        FUN_00b81f05(*in_ECX,puVar8,local_18);
        param_1 = in_ECX[0x31];
        if ((*(byte *)(in_ECX + 0x32) & 1) != 0) {
          FUN_00b953cf(&param_1);
        }
        if (param_1 != 0) {
          if ((in_ECX[0x27] != 0) &&
             (FUN_00b9000d(in_ECX[0x2d],in_ECX[0x2e],&local_8), local_8 != 0)) {
            FUN_00ba4875(uVar5,local_8,(uint)in_ECX[0x26] >> 2 & 0x3f);
            FUN_00ba5f28(uVar5,param_1);
          }
          fVar1 = (float)in_ECX[0x29];
          if ((!NAN(fVar1) && 1.0 < fVar1 != (fVar1 == 1.0)) &&
             (FUN_00b8a206(&local_8), local_8 != 0)) {
            FUN_00ba5f16(uVar5,local_8);
            FUN_00ba5b9d(uVar5,param_1,in_ECX[0x29],((byte)in_ECX[0x32] & 2) == 2);
          }
        }
        FUN_00b81f31(*in_ECX,puVar8,local_18);
      }
    }
    else {
      if (uVar2 == 3) {
        uVar5 = FUN_00b9520c(param_1);
        return uVar5;
      }
      if (uVar2 == 0x10) {
        iVar4 = FUN_00b8a250(*(undefined4 *)(*(int *)(param_1 + 0x10) + 8),
                             *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc));
        *(undefined4 *)(iVar4 + 8) = 1;
      }
      else if (uVar2 == 0x28) {
        if ((**(byte **)(param_1 + 0x10) & 1) != 0) {
          FUN_00b882a6();
        }
      }
      else if (uVar2 == 0x29) {
        iVar4 = FUN_00b953cf(&param_1);
        if (((-1 < iVar4) && (param_1 != 0)) && (in_ECX[0x27] != 0)) {
          FUN_00b9000d(in_ECX[0x2d],in_ECX[0x2e],&param_1);
        }
      }
      else if (uVar2 == 1000) {
        *(undefined4 *)(param_1 + 8) = 1;
        **(undefined4 **)(param_1 + 0x10) = in_ECX[2];
      }
    }
  }
  else if (uVar2 == 0x3ea) {
    in_ECX[0x32] = in_ECX[0x32] & 0xfffffffb | 1;
    *(undefined4 *)(param_1 + 8) = 1;
    FUN_00b8f0f2(**(undefined4 **)(param_1 + 0x10));
  }
  else if (uVar2 == 0x3eb) {
    *(undefined4 *)(param_1 + 8) = 1;
    piVar3 = *(int **)(param_1 + 0x10);
    iVar4 = *piVar3;
    if (iVar4 < (int)in_ECX[2]) {
      param_1 = iVar4 * 0x1c;
      while (iVar4 < piVar3[2] + *piVar3) {
        iVar7 = iVar4 - *piVar3;
        iVar4 = iVar4 + 1;
        puVar8 = (undefined4 *)(in_ECX[1] + param_1);
        puVar9 = (undefined4 *)(iVar7 * 0x1c + piVar3[1]);
        for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        if ((int)in_ECX[2] <= iVar4) {
          return 0;
        }
        param_1 = param_1 + 0x1c;
      }
    }
  }
  else if (uVar2 == 0x3ec) {
    in_ECX[0x32] = in_ECX[0x32] & 0xfffffffb | 1;
    *(undefined4 *)(param_1 + 8) = 1;
    piVar3 = *(int **)(param_1 + 0x10);
    iVar4 = *piVar3;
    if (iVar4 < (int)in_ECX[2]) {
      param_1 = iVar4 * 0x1c;
      while (iVar4 < piVar3[2] + *piVar3) {
        iVar7 = iVar4 - *piVar3;
        iVar4 = iVar4 + 1;
        puVar8 = (undefined4 *)(iVar7 * 0x1c + piVar3[1]);
        puVar9 = (undefined4 *)(in_ECX[1] + param_1);
        for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        if ((int)in_ECX[2] <= iVar4) {
          return 0;
        }
        param_1 = param_1 + 0x1c;
      }
    }
  }
  else if (0x3ec < uVar2) {
    if (uVar2 < 0x3ef) {
      puVar8 = *(undefined4 **)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 8) = 1;
      uVar5 = *puVar8;
      if (uVar2 == 0x3ed) {
        uVar5 = FUN_00b8fd8f(uVar5);
      }
      else {
        uVar5 = FUN_00b8fd72(uVar5);
      }
      puVar8[1] = uVar5;
    }
    else if (uVar2 == 0x3ef) {
      puVar8 = *(undefined4 **)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 8) = 1;
      uVar5 = FUN_00b92210(*puVar8,puVar8[1]);
      puVar8[2] = uVar5;
    }
  }
  return 0;
}



// 00b95883  FUN_00b95883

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



// 00b958d8  FUN_00b958d8

int FUN_00b958d8(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *in_ECX;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar2 = param_1;
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 < 0x1f) {
    if (uVar1 == 0x1e) {
      *(undefined4 *)(param_1 + 8) = 1;
      if ((*(byte *)(in_ECX + 0xe) & 8) == 0) {
        return 0;
      }
      FUN_00b8551d(*in_ECX,0xaabbccdd);
      return 0;
    }
    if (uVar1 < 0x11) {
      if (uVar1 == 0x10) {
        iVar2 = *(int *)(param_1 + 0x10);
        iVar4 = FUN_00b75b31(*in_ECX,DAT_019871c4);
        if (iVar4 == 0) {
          return 0;
        }
        FUN_00b75505(iVar4,&param_1);
        if (param_1 == 0) {
          return 0;
        }
        FUN_00b89dce(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc));
        FUN_00b89b2f(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc));
        return 0;
      }
      if (uVar1 == 4) {
        iVar2 = FUN_00b75b31(**(undefined4 **)(param_1 + 0x10),DAT_019871d0);
        if (iVar2 == 0) {
          return 0;
        }
        FUN_00b8aa24(*in_ECX,iVar2,in_ECX + 0x14);
        iVar4 = FUN_00b80c74(iVar2);
        if (iVar4 == 0) {
          return 0;
        }
        param_1 = FUN_00b75ba6(iVar2);
        iVar2 = FUN_00b94c37(&param_1);
        if (iVar2 == 0) {
          return -0x7ff8fff2;
        }
        return 0;
      }
      if (uVar1 == 10) {
        in_ECX[0xe] = in_ECX[0xe] | 0x20;
        return 0;
      }
      if (uVar1 == 0xc) {
        *(undefined4 *)(param_1 + 8) = 1;
        puVar8 = *(undefined4 **)(param_1 + 0x10);
        uVar5 = *puVar8;
        uVar6 = FUN_00b75ba6(*in_ECX);
        FUN_00b8a296(2,uVar6,uVar5);
        iVar2 = FUN_00b8aaa2();
        if (iVar2 == 0) {
          in_ECX[2] = 0;
        }
        else {
          iVar2 = thunk_FUN_00b8275b(in_ECX[2],*(undefined1 *)(puVar8 + 1));
          if (-1 < iVar2) {
            return 0;
          }
        }
        if (in_ECX[1] == 0) {
          FUN_00b810a1(*in_ECX,&param_1);
          while (param_1 != 0) {
            uVar5 = FUN_00b8098e();
            iVar2 = FUN_00b83e1d(param_1,*(undefined1 *)(puVar8 + 1),uVar5);
            if (-1 < iVar2) {
              return 0;
            }
            FUN_00b81119(param_1,&param_1);
          }
        }
        else {
          iVar2 = FUN_00b9a93e(*in_ECX,in_ECX[1]);
          if ((iVar2 != 0) &&
             (iVar2 = thunk_FUN_00b8275b(iVar2,*(undefined1 *)(puVar8 + 1)), -1 < iVar2)) {
            return 0;
          }
        }
        uVar6 = 1;
        uVar5 = FUN_00b75ba6(*in_ECX);
        FUN_00b894f4(uVar5,uVar6);
        return 0;
      }
      if (uVar1 != 0xe) {
        if (uVar1 != 0xf) {
          return 0;
        }
        piVar9 = *(int **)(param_1 + 0x10);
        if ((*(byte *)(in_ECX + 0xe) & 1) == 0) {
          return 0;
        }
        iVar2 = FUN_00b75ba6(*in_ECX);
        if (*piVar9 != iVar2) {
          return 0;
        }
        in_ECX[0xe] = in_ECX[0xe] & 0xfffffffe;
        if ((*(byte *)(in_ECX + 0xe) & 2) == 0) {
          FUN_00b82549(*in_ECX,in_ECX[0x10],in_ECX[0x11]);
          return 0;
        }
        return 0;
      }
      piVar9 = *(int **)(param_1 + 0x10);
      iVar4 = *piVar9;
      if (iVar4 == 1) {
        if ((*(byte *)(in_ECX + 0xe) & 0x10) != 0) {
          return 0;
        }
        iVar4 = piVar9[1];
        param_1 = iVar4;
        local_8 = FUN_00b80d72(iVar4);
        iVar3 = FUN_00b80d5a(iVar4);
        if ((iVar3 == 0) && (local_8 == 0)) {
          iVar3 = FUN_00b75b31(iVar4,DAT_0198720c);
          if (iVar3 == 0) {
            return 0;
          }
          iVar4 = FUN_00b88ea6(iVar4);
          if (iVar4 < 0) {
            return -0x7fffbffb;
          }
          iVar4 = FUN_00b8990f(param_1,iVar4,&local_8,&local_14,&local_c,&local_10);
          if (iVar4 < 0) {
            return iVar4;
          }
          if (local_8 == 0) {
            return 0;
          }
          param_1 = 0;
          puVar8 = &param_1;
          uVar6 = 0;
          *(undefined4 *)(iVar2 + 8) = 1;
          iVar2 = local_8;
          uVar5 = FUN_00b88dc8(*in_ECX);
          iVar2 = FUN_00b84080(uVar5,iVar2,uVar6,puVar8);
          if (iVar2 < 0) {
            return iVar2;
          }
          FUN_00b81a1b(*in_ECX,0,local_c);
          FUN_00b81a1b(param_1,1,local_10);
          iVar2 = FUN_00b84943(*in_ECX,local_14,param_1,0xfd);
        }
        else {
          *(undefined4 *)(iVar2 + 8) = 1;
          if (local_8 != 0) {
            uVar6 = 0xfd;
            uVar5 = FUN_00b75ba6(*in_ECX);
            uVar5 = FUN_00b89b0a(uVar5);
            FUN_00b84a8e(*in_ECX,uVar5,uVar6);
            return 0;
          }
          piVar9 = &local_8;
          uVar7 = 0;
          local_8 = 0;
          uVar5 = FUN_00b80d8a(param_1);
          uVar6 = FUN_00b88dc8(*in_ECX);
          iVar2 = FUN_00b84080(uVar6,uVar5,uVar7,piVar9);
          if (iVar2 < 0) {
            return iVar2;
          }
          iVar2 = FUN_00b80dc5(param_1,&local_14,&local_10);
          if (-1 < iVar2) {
            FUN_00b81a1b(*in_ECX,0,local_14);
            FUN_00b81a1b(local_8,1,local_10);
          }
          uVar6 = 0xfd;
          iVar2 = local_8;
          uVar5 = FUN_00b80da3(param_1);
          iVar2 = FUN_00b84943(*in_ECX,uVar5,iVar2,uVar6);
        }
        if (iVar2 < 0) {
          return iVar2;
        }
        return 0;
      }
      if (iVar4 != 2) {
        if (iVar4 != 3) {
          return 0;
        }
        iVar2 = FUN_00b81416(*in_ECX,*(undefined4 *)piVar9[3]);
        if (iVar2 == 0) {
          FUN_00b80be9(*in_ECX,0);
          return 0;
        }
        return 0;
      }
      iVar2 = piVar9[1];
      iVar4 = *(int *)piVar9[3];
      iVar3 = FUN_00b81416(*in_ECX,iVar2);
      if (iVar3 == 0) {
        return 0;
      }
      if ((iVar4 == 0) || (iVar4 = FUN_00b81416(*in_ECX,iVar4), iVar4 == 0)) {
        FUN_00b80be9(*in_ECX,1);
      }
      param_1 = 0;
      FUN_00b81065(iVar2,&param_1);
      iVar4 = FUN_00b75ba6(*in_ECX);
      if (param_1 != iVar4) {
        return 0;
      }
      iVar4 = in_ECX[2];
      if (iVar4 == iVar2) {
        return 0;
      }
      in_ECX[2] = iVar2;
      uVar5 = FUN_00b80c30(iVar4);
      iVar2 = in_ECX[2];
      goto LAB_00b95f5b;
    }
    if (uVar1 != 0x18) {
      if (uVar1 != 0x19) {
        if (uVar1 == 0x1b) {
          *(undefined4 *)(param_1 + 8) = 1;
          **(undefined4 **)(param_1 + 0x10) = in_ECX[8];
          return 0;
        }
        if (uVar1 == 0x1c) {
          *(undefined4 *)(param_1 + 8) = 1;
          *(undefined4 *)(*(int *)(param_1 + 0x10) + 4) = in_ECX[8];
          uVar5 = FUN_00b75ba6(**(undefined4 **)(param_1 + 0x10));
          in_ECX[8] = uVar5;
          return 0;
        }
        if (uVar1 != 0x1d) {
          return 0;
        }
        iVar2 = FUN_00b92332(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
        if ((-1 < iVar2) && ((*(byte *)(in_ECX + 0xe) & 8) != 0)) {
          FUN_00b854aa(*in_ECX,0xaabbccdd,0xfa);
        }
        return iVar2;
      }
      puVar8 = in_ECX + 6;
      goto LAB_00b95d83;
    }
    iVar4 = in_ECX[6];
  }
  else {
    if (0x27 < uVar1) {
      if (uVar1 == 0x2a) {
        *(undefined4 *)(param_1 + 8) = 1;
        FUN_00b8aaf6();
        return 0;
      }
      if (uVar1 == 0x7d7) {
        param_1 = 0xffffffff;
        uVar5 = 0;
        *(undefined4 *)(iVar2 + 8) = 1;
        iVar4 = FUN_00b8aaa2();
        if (iVar4 != 0) {
          param_1 = FUN_00b80c30(in_ECX[2]);
          uVar5 = in_ECX[2];
        }
        **(undefined4 **)(iVar2 + 0x10) = param_1;
        *(undefined4 *)(*(int *)(iVar2 + 0x10) + 4) = uVar5;
        return 0;
      }
      if (uVar1 != 0x7d8) {
        if (uVar1 == 0x802) {
          iVar2 = FUN_00ba1d56(param_1);
          return iVar2;
        }
        return 0;
      }
      *(undefined4 *)(param_1 + 8) = 1;
      iVar2 = FUN_00b88f28(*in_ECX,**(undefined4 **)(param_1 + 0x10));
      if (iVar2 == 0) {
        return -0x7fcffff6;
      }
      iVar4 = in_ECX[2];
      if (iVar4 == iVar2) {
        return 0;
      }
      in_ECX[2] = iVar2;
      iVar3 = FUN_00b82d3a(*in_ECX);
      if (iVar3 != 0) {
        uVar5 = FUN_00b80a65(iVar3);
        thunk_FUN_00b8275b(iVar2,uVar5);
      }
      uVar5 = FUN_00b80c30(iVar4);
LAB_00b95f5b:
      uVar6 = FUN_00b80c30(iVar2);
      uVar7 = FUN_00b75ba6(*in_ECX);
      FUN_00b88efa(uVar7,uVar6,uVar5);
      return 0;
    }
    if (uVar1 == 0x27) {
      if (**(int **)(param_1 + 0x10) != -0x55443323) {
        return 0;
      }
      *(undefined4 *)(param_1 + 8) = 1;
      FUN_00b8551d(*in_ECX,0xaabbccdd);
      iVar2 = FUN_00b80f95(*in_ECX);
      if (iVar2 == 0) {
        FUN_00b80f6b(*in_ECX,1);
        return 0;
      }
      return 0;
    }
    if (uVar1 == 0x1f) {
      *(undefined4 *)(param_1 + 8) = 1;
      FUN_00b8aa67(*in_ECX);
      in_ECX[0xe] = in_ECX[0xe] | 4;
      return 0;
    }
    if (uVar1 == 0x20) {
      if ((*(byte *)(in_ECX + 0xe) & 0x20) != 0) {
        return 0;
      }
      iVar2 = FUN_00b75b31(**(undefined4 **)(param_1 + 0x10),DAT_019871d0);
      if (iVar2 == 0) {
        return 0;
      }
      uVar5 = FUN_00b8a9ea(*in_ECX);
      in_ECX[0x14] = uVar5;
      FUN_00b80c4e(iVar2,0xffffffff);
      param_1 = FUN_00b75ba6(iVar2);
      FUN_00b94c80(&param_1);
      return 0;
    }
    if (uVar1 != 0x22) {
      if (uVar1 != 0x23) {
        if (1 < uVar1 - 0x24) {
          return 0;
        }
        iVar4 = 0;
        if ((int)in_ECX[4] < 1) {
          return 0;
        }
        do {
          FUN_00b7adf4(*(undefined4 *)(in_ECX[3] + iVar4 * 4),iVar2);
          if (*(int *)(iVar2 + 8) != 0) {
            return 0;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)in_ECX[4]);
        return 0;
      }
      puVar8 = in_ECX + 7;
LAB_00b95d83:
      iVar4 = FUN_00b75bf5(puVar8,**(undefined4 **)(param_1 + 0x10));
      if (iVar4 < 0) {
        return iVar4;
      }
      goto LAB_00b95da8;
    }
    iVar4 = in_ECX[7];
  }
  if (iVar4 == 0) {
    return 0;
  }
  **(int **)(param_1 + 0x10) = iVar4;
LAB_00b95da8:
  *(undefined4 *)(iVar2 + 8) = 1;
  return 0;
}



// 00b95fb8  FUN_00b95fb8

undefined4 FUN_00b95fb8(uint param_1)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  short *psVar5;
  undefined4 *in_ECX;
  
  if (((*(byte *)(in_ECX + 0x25) & 1) == 0) && (iVar3 = FUN_00b89365(*in_ECX), iVar3 != 0)) {
    psVar5 = (short *)in_ECX[0x17];
    if (psVar5 != (short *)0x0) {
      psVar1 = psVar5 + 1;
      do {
        sVar2 = *psVar5;
        psVar5 = psVar5 + 1;
      } while (sVar2 != 0);
      if (param_1 <= (uint)((int)psVar5 - (int)psVar1 >> 1)) {
        while (param_1 < (uint)(in_ECX[0x1b] + in_ECX[0x1d])) {
          FUN_00b949c5();
        }
        while ((uint)(in_ECX[0x1b] + in_ECX[0x1d]) < param_1) {
          FUN_00b94a26();
        }
        return 0;
      }
    }
    uVar4 = 0x80070057;
  }
  else {
    uVar4 = 0x8000ffff;
  }
  return uVar4;
}



// 00b96062  FUN_00b96062

undefined4 FUN_00b96062(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  uVar1 = FUN_00b9547f(&local_10,param_1,param_2);
  FUN_00b751b5();
  return uVar1;
}



// 00b96094  FUN_00b96094

void FUN_00b96094(wchar_t *param_1)

{
  wchar_t wVar1;
  int iVar2;
  int iVar3;
  wchar_t *pwVar4;
  
  FUN_00b7ad10();
  if (param_1 != (wchar_t *)0x0) {
    pwVar4 = param_1;
    do {
      wVar1 = *pwVar4;
      pwVar4 = pwVar4 + 1;
    } while (wVar1 != L'\0');
    iVar2 = FUN_00427700(((int)pwVar4 - (int)(param_1 + 1) >> 1) * 2 + 2);
    if (iVar2 != 0) {
      while (pwVar4 = wcsstr(param_1,L"\r\n"), pwVar4 != (wchar_t *)0x0) {
        iVar3 = 0;
        for (; pwVar4 != param_1; param_1 = param_1 + 1) {
          *(wchar_t *)(iVar2 + iVar3 * 2) = *param_1;
          iVar3 = iVar3 + 1;
        }
        *(undefined2 *)(iVar2 + iVar3 * 2) = 0;
        FUN_00b84ea7(iVar2);
        param_1 = pwVar4 + 2;
      }
      FUN_00427720(iVar2);
    }
  }
  return;
}



// 00b96112  FUN_00b96112

void FUN_00b96112(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_30 = (undefined4 *)0x0;
  local_2c = 0;
  local_28 = 0;
  FUN_00b96094(in_ECX[1],&local_30);
  local_18 = (undefined4 *)0x0;
  local_14 = 0;
  local_10 = 0;
  FUN_00b96094(in_ECX[2],&local_18);
  local_24 = (undefined4 *)0x0;
  local_20 = 0;
  local_1c = 0;
  FUN_00b96094(in_ECX[3],&local_24);
  iVar1 = FUN_00b88f51(*in_ECX);
  iVar3 = local_14;
  if (local_14 < local_2c) {
    iVar3 = local_2c;
  }
  if (local_20 < iVar3) {
    local_8 = local_2c;
    if (local_2c <= local_14) {
      local_8 = local_14;
    }
  }
  else {
    local_8 = local_20;
  }
  if (iVar1 < local_8) {
    FUN_00b89605(*in_ECX,iVar1,local_8 - iVar1);
  }
  else {
    FUN_00b8962e(*in_ECX,local_8,iVar1 - local_8);
  }
  uVar5 = 0;
  uVar2 = FUN_00b75ba6(*in_ECX);
  FUN_00b88ed4(uVar2,uVar5);
  iVar3 = FUN_00b88ea6(*in_ECX);
  if (iVar3 == 0) {
    uVar5 = 0;
    uVar2 = FUN_00b75ba6(*in_ECX);
    FUN_00b8914d(uVar2,uVar5);
  }
  local_c = 0;
  if (0 < local_2c) {
    puVar4 = local_30;
    do {
      FUN_00b896a9(*in_ECX,local_c,*puVar4);
      local_c = local_c + 1;
      puVar4 = puVar4 + 3;
    } while (local_c < local_2c);
  }
  for (iVar3 = local_2c; iVar3 < local_8; iVar3 = iVar3 + 1) {
    FUN_00b896a9(*in_ECX,iVar3,0);
  }
  local_c = 0;
  if (0 < local_14) {
    puVar4 = local_18;
    do {
      FUN_00b896dc(*in_ECX,local_c,*puVar4);
      local_c = local_c + 1;
      puVar4 = puVar4 + 3;
    } while (local_c < local_14);
  }
  for (iVar3 = local_14; iVar3 < local_8; iVar3 = iVar3 + 1) {
    FUN_00b896dc(*in_ECX,iVar3,0);
  }
  local_c = 0;
  if (0 < local_20) {
    puVar4 = local_24;
    do {
      FUN_00b899d8(*in_ECX,local_c,*puVar4,0,0,0);
      local_c = local_c + 1;
      puVar4 = puVar4 + 3;
    } while (local_c < local_20);
  }
  for (iVar3 = local_20; iVar3 < local_8; iVar3 = iVar3 + 1) {
    FUN_00b899d8(*in_ECX,iVar3,0,0,0,0);
  }
  FUN_00b7ad10();
  FUN_00b7ad10();
  FUN_00b7ad10();
  return;
}



// 00b9629e  FUN_00b9629e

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
    if (((iVar7 < 1) || (iVar5 = *piVar6, iVar5 < 0)) || (*(int *)(in_ECX + 0x14) < iVar5 + iVar7))
    {
      local_8 = -0x7ff8ffa9;
    }
    else {
      FUN_00b91b34(iVar5,iVar7);
      FUN_00b91b34(*piVar6,piVar6[1]);
      func_0x00b8f15d(*piVar6,piVar6[1]);
    }
    for (iVar7 = *piVar6; iVar7 < *(int *)(in_ECX + 0x38); iVar7 = iVar7 + 1) {
      piVar1 = (int *)(*(int *)(in_ECX + 0x34) + iVar7 * 4);
      if (*piVar1 != 0) {
        FUN_00427720(*(undefined4 *)(*piVar1 + 4));
        FUN_00427720(*(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar7 * 4));
        *(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar7 * 4) = 0;
      }
    }
    func_0x00b8f1ae(*piVar6,piVar6[1]);
    return local_8;
  case 0x7df:
    piVar6 = *(int **)(param_1 + 0x10);
    if (piVar6[2] == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 8) = 1;
    iVar7 = *piVar6;
    piVar6[4] = -0x40800000;
    if ((-1 < iVar7) && (iVar7 < *(int *)(in_ECX + 0x14))) {
      piVar6[3] = *(int *)(iVar7 * 0xc + *(int *)(in_ECX + 0x10));
      return 0;
    }
    break;
  case 0x7e0:
    piVar6 = *(int **)(param_1 + 0x10);
    if (piVar6[2] == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 8) = 1;
    iVar7 = *piVar6;
    if ((-1 < iVar7) && (iVar7 < *(int *)(in_ECX + 0x14))) {
      iVar5 = piVar6[3];
code_r0x00b96455:
      iVar7 = func_0x00b8fd42(iVar7,iVar5);
      if (iVar7 == 0) {
        return -0x7ff8fff2;
      }
      return local_8;
    }
    break;
  case 0x7e1:
    piVar6 = *(int **)(param_1 + 0x10);
    if (piVar6[2] == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 8) = 1;
    iVar7 = *piVar6;
    if ((-1 < iVar7) && (iVar7 < *(int *)(in_ECX + 0x20))) {
      iVar7 = *(int *)(iVar7 * 0xc + *(int *)(in_ECX + 0x1c));
code_r0x00b965cb:
      piVar6[4] = iVar7;
      return 0;
    }
    break;
  case 0x7e2:
    piVar6 = *(int **)(param_1 + 0x10);
    if (piVar6[2] == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 8) = 1;
    iVar7 = *piVar6;
    if ((-1 < iVar7) && (iVar7 < *(int *)(in_ECX + 0x20))) {
      iVar5 = piVar6[4];
      goto code_r0x00b96455;
    }
    break;
  case 0x7e3:
    *(undefined4 *)(param_1 + 8) = 1;
    piVar6 = *(int **)(param_1 + 0x10);
    iVar7 = *piVar6;
    if ((-1 < iVar7) && (iVar7 < *(int *)(in_ECX + 0x20))) {
      bVar9 = ((byte)*(undefined4 *)(*(int *)(in_ECX + 0x28) + iVar7 * 4) & 2) == 2;
code_r0x00b96659:
      piVar6[1] = (uint)bVar9;
      return 0;
    }
    break;
  case 0x7e4:
    iVar7 = **(int **)(param_1 + 0x10);
    if ((-1 < iVar7) && (iVar7 < *(int *)(in_ECX + 0x20))) {
      puVar2 = (uint *)(*(int *)(in_ECX + 0x28) + iVar7 * 4);
      if ((*(int **)(param_1 + 0x10))[1] == 0) {
        *puVar2 = *puVar2 & 0xfffffffd;
        return 0;
      }
      *puVar2 = *puVar2 | 2;
      return 0;
    }
    break;
  default:
    goto LAB_00b966d3;
  case 0x7e8:
    *(undefined4 *)(param_1 + 8) = 1;
    piVar6 = *(int **)(param_1 + 0x10);
    iVar7 = *piVar6;
    if ((-1 < iVar7) && (iVar7 < *(int *)(in_ECX + 0x20))) {
      bVar9 = ((byte)*(undefined4 *)(*(int *)(in_ECX + 0x28) + iVar7 * 4) & 1) != 1;
      goto code_r0x00b96659;
    }
    break;
  case 0x7e9:
    iVar7 = **(int **)(param_1 + 0x10);
    if ((-1 < iVar7) && (iVar7 < *(int *)(in_ECX + 0x20))) {
      puVar2 = (uint *)(*(int *)(in_ECX + 0x28) + iVar7 * 4);
      if ((*(int **)(param_1 + 0x10))[1] == 0) {
        *puVar2 = *puVar2 | 1;
        return 0;
      }
      *puVar2 = *puVar2 & 0xfffffffe;
      return 0;
    }
    break;
  case 0x803:
    piVar6 = *(int **)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 8) = 1;
    iVar7 = *piVar6;
    if ((-1 < iVar7) && (iVar7 < *(int *)(in_ECX + 0x38))) {
      iVar7 = *(int *)(*(int *)(in_ECX + 0x34) + iVar7 * 4);
      if (iVar7 == 0) {
        piVar6[1] = 0;
        piVar6[2] = 0;
        piVar6[3] = 0;
        piVar6[4] = 0;
        return 0;
      }
      piVar6[1] = *(int *)(iVar7 + 4);
      piVar6[2] = *(int *)(iVar7 + 8);
      piVar6[3] = *(int *)(iVar7 + 0xc);
      iVar7 = *(int *)(iVar7 + 0x10);
      goto code_r0x00b965cb;
    }
    break;
  case 0x804:
    piVar6 = *(int **)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 8) = 1;
    iVar7 = *piVar6;
    if ((-1 < iVar7) && (iVar7 < *(int *)(in_ECX + 0x38))) {
      puVar4 = *(undefined4 **)(*(int *)(in_ECX + 0x34) + iVar7 * 4);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)FUN_00427700(0x14);
        if (puVar4 == (undefined4 *)0x0) {
          return -0x7ff8fff2;
        }
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
        *(undefined4 **)(*(int *)(in_ECX + 0x34) + *piVar6 * 4) = puVar4;
      }
      iVar7 = FUN_00b75bf5(puVar4 + 1,piVar6[1]);
      if (iVar7 < 0) {
        return iVar7;
      }
      puVar4[2] = piVar6[2];
      puVar4[3] = piVar6[3];
      puVar4[4] = piVar6[4];
      return iVar7;
    }
  }
  local_8 = -0x7ff8ffa9;
LAB_00b966d3:
  return local_8;
}



// 00b9673f  FUN_00b9673f

undefined4 FUN_00b9673f(uint param_1,int param_2,uint param_3)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  uint uVar6;
  int local_8;
  
  if (((*(byte *)(in_ECX + 0x25) & 1) != 0) || (iVar3 = FUN_00b89365(*in_ECX), iVar3 == 0)) {
    return 0x8000ffff;
  }
  psVar2 = (short *)in_ECX[0x17];
  if (psVar2 == (short *)0x0) {
    local_8 = 0;
  }
  else {
    psVar4 = psVar2;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    local_8 = (int)psVar4 - (int)(psVar2 + 1) >> 1;
  }
  uVar6 = local_8 + param_3;
  if ((uint)in_ECX[0x24] < uVar6) {
    return 0x80070057;
  }
  if ((uint)in_ECX[0x23] <= uVar6) {
    iVar3 = FUN_00427740(psVar2,(uVar6 + 0x32) * 4);
    if (iVar3 == 0) {
      return 0x8007000e;
    }
    in_ECX[0x23] = uVar6 + 0x32;
    in_ECX[0x17] = iVar3;
    *(undefined2 *)(iVar3 + local_8 * 2) = 0;
  }
  if (param_1 < uVar6) {
    iVar3 = (uVar6 - param_3) * 2;
    do {
      *(undefined2 *)(in_ECX[0x17] + uVar6 * 2) = *(undefined2 *)(iVar3 + in_ECX[0x17]);
      uVar6 = uVar6 - 1;
      iVar3 = iVar3 + -2;
    } while (param_1 < uVar6);
  }
  uVar6 = 0;
  if (param_3 != 0) {
    iVar3 = param_1 * 2;
    do {
      *(undefined2 *)(iVar3 + in_ECX[0x17]) = *(undefined2 *)(param_2 + uVar6 * 2);
      uVar6 = uVar6 + 1;
      iVar3 = iVar3 + 2;
    } while (uVar6 < param_3);
  }
  FUN_00b8cf0d();
  if (param_1 <= (uint)(in_ECX[0x1d] + in_ECX[0x1b])) {
    FUN_00b95fb8(in_ECX[0x1d] + in_ECX[0x1b] + param_3);
  }
  uVar5 = FUN_00b911f3();
  return uVar5;
}



// 00b96848  FUN_00b96848

undefined4 FUN_00b96848(uint param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  uint uVar6;
  uint uVar7;
  
  if (((*(byte *)(in_ECX + 0x25) & 1) != 0) || (iVar3 = FUN_00b89365(*in_ECX), iVar3 == 0)) {
    return 0;
  }
  psVar4 = (short *)in_ECX[0x17];
  if (psVar4 == (short *)0x0) {
    uVar7 = 0;
  }
  else {
    psVar1 = psVar4 + 1;
    do {
      sVar2 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar2 != 0);
    uVar7 = (int)psVar4 - (int)psVar1 >> 1;
  }
  uVar6 = param_1 + param_2;
  if (uVar7 < uVar6) {
    return 0x80070057;
  }
  iVar3 = (uVar6 - param_2) * 2;
  do {
    *(undefined2 *)(iVar3 + in_ECX[0x17]) = *(undefined2 *)(in_ECX[0x17] + uVar6 * 2);
    uVar6 = uVar6 + 1;
    iVar3 = iVar3 + 2;
  } while (uVar6 <= uVar7);
  FUN_00b8cf0d();
  if (param_1 < (uint)(in_ECX[0x1d] + in_ECX[0x1b])) {
    FUN_00b95fb8((in_ECX[0x1d] + in_ECX[0x1b]) - param_2);
  }
  uVar5 = FUN_00b911f3();
  return uVar5;
}



// 00b968e3  FUN_00b968e3

undefined4 FUN_00b968e3(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[0x1b] + in_ECX[0x1d] != 0) {
    iVar1 = FUN_00b89365(*in_ECX);
    if (iVar1 != 0) {
      uVar2 = FUN_00b96848(in_ECX[0x1b] + -1 + in_ECX[0x1d],1);
      return uVar2;
    }
  }
  return 0;
}



// 00b96913  FUN_00b96913

void FUN_00b96913(undefined1 param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = FUN_00b89365(*in_ECX);
  if (iVar1 != 0) {
    FUN_00b9673f(in_ECX[0x1d] + in_ECX[0x1b],&param_1,1);
  }
  return;
}



// 00b9693a  FUN_00b9693a

undefined4 FUN_00b9693a(int param_1)

{
  float fVar1;
  short sVar2;
  ushort uVar3;
  undefined4 *puVar4;
  short *psVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  short *psVar10;
  int iVar11;
  uint uVar12;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar13;
  uint *puVar14;
  undefined8 uVar15;
  
  iVar11 = param_1;
  uVar12 = *(uint *)(param_1 + 4);
  if (uVar12 < 0x7d7) {
    if (uVar12 == 0x7d6) {
      FUN_00b7556c(*in_ECX,&param_1);
      FUN_00b7adf4(param_1,iVar11);
      piVar13 = *(int **)(iVar11 + 0x10);
      piVar13[2] = 0;
      piVar13[3] = 0;
      if (*piVar13 == 0) {
        iVar6 = FUN_00b82cd5(*in_ECX);
        piVar13[1] = iVar6;
        *piVar13 = 1;
      }
      FUN_00b7adf4(in_ECX[0x15],iVar11);
    }
    else if (uVar12 < 0x26) {
      if (uVar12 == 0x25) {
        if (*(short *)(*(undefined4 **)(param_1 + 0x10) + 1) == 0) {
          if (in_ECX[0x17] == 0) {
            return 0;
          }
          iVar6 = FUN_00b808ba(**(undefined4 **)(param_1 + 0x10),0);
          if (iVar6 == 3) {
            if ((float)in_ECX[0x2a] < 0.0) {
              uVar12 = in_ECX[0x22];
              uVar8 = FUN_009899f6();
              iVar6 = (uVar8 / uVar12) * uVar12;
              fVar1 = (float)iVar6;
              if (iVar6 < 0) {
                fVar1 = fVar1 + 4.2949673e+09;
              }
              goto LAB_00b96bc5;
            }
          }
          else {
            if (iVar6 != 4) {
              return 0;
            }
            if (0.0 < (float)in_ECX[0x2a]) {
              uVar12 = in_ECX[0x22];
              uVar8 = FUN_009899f6();
              iVar6 = (uVar8 / uVar12 + 1) * uVar12;
              fVar1 = (float)iVar6;
              if (iVar6 < 0) {
                fVar1 = fVar1 + 4.2949673e+09;
              }
              if ((float)in_ECX[0x29] < fVar1) {
                fVar1 = (float)in_ECX[0x29];
              }
LAB_00b96bc5:
              in_ECX[0x28] = fVar1;
            }
          }
        }
      }
      else if (uVar12 == 9) {
        FUN_00b7556c(*in_ECX,&param_1);
        FUN_00b7adf4(param_1,iVar11);
        FUN_00b8d10c();
        FUN_00b91417();
        FUN_00b911f3();
      }
      else {
        if (uVar12 == 0xe) {
          if (**(int **)(param_1 + 0x10) != 5) {
            return 0;
          }
          *(undefined4 *)(param_1 + 8) = 1;
          iVar11 = (*(int **)(param_1 + 0x10))[1];
          piVar13 = in_ECX + 1;
          if (iVar11 == *piVar13) {
            *(undefined1 *)(in_ECX + 4) = 1;
          }
          else {
            piVar13 = in_ECX + 5;
            if (iVar11 == *piVar13) {
              *(undefined1 *)(in_ECX + 8) = 1;
            }
            else {
              piVar13 = in_ECX + 9;
              if (iVar11 == *piVar13) {
                *(undefined1 *)(in_ECX + 0xc) = 1;
              }
              else {
                piVar13 = in_ECX + 0xd;
                if (iVar11 != *piVar13) {
                  return 0;
                }
                *(undefined1 *)(in_ECX + 0x10) = 1;
              }
            }
          }
          FUN_00b8cf90(piVar13);
          return 0;
        }
        if (uVar12 == 0x10) {
          FUN_00b91417();
          FUN_00b911f3();
          return 0;
        }
        if (uVar12 == 0x13) {
          param_1 = 0;
          FUN_00b82e9b(*in_ECX,&param_1);
          if (param_1 == 0) {
            FUN_00b8845d(0x29);
            uVar9 = extraout_ECX;
            uVar7 = FUN_00b75ba6(*in_ECX);
            FUN_00b7adf4(uVar7,uVar9);
            FUN_00b8845d(0x29);
            uVar9 = extraout_ECX_00;
            uVar7 = FUN_00b75ba6(in_ECX[0x15]);
            FUN_00b7adf4(uVar7,uVar9);
          }
          FUN_00b8d10c();
          FUN_00b91417();
          return 0;
        }
        if (uVar12 != 0x24) {
          return 0;
        }
        puVar4 = *(undefined4 **)(param_1 + 0x10);
        FUN_00b7556c(*in_ECX,&param_1);
        if (*(short *)(puVar4 + 1) == 0) {
          if (in_ECX[0x17] == 0) {
            return 0;
          }
          iVar6 = FUN_00b808ba(*puVar4,1);
          if (iVar6 == 1) {
            iVar6 = FUN_00b949c5();
          }
          else if (iVar6 == 2) {
            iVar6 = FUN_00b94a26();
          }
          else if (iVar6 == 3) {
            iVar6 = FUN_00b947a3();
          }
          else {
            if (iVar6 != 4) {
              return 0;
            }
            iVar6 = FUN_00b948af();
          }
          goto LAB_00b969ef;
        }
      }
    }
    else if (uVar12 == 0x26) {
      uVar3 = **(ushort **)(param_1 + 0x10);
      if (uVar3 == 8) {
        FUN_00b968e3();
      }
      else if ((((uVar3 != 9) && (uVar3 != 0xd)) && (uVar3 != 0x1b)) &&
              ((0x1f < uVar3 && ((in_ECX[0x26] == 0 || (iVar6 = FUN_00b88004(uVar3), iVar6 != 0)))))
              ) {
        FUN_00b96913(uVar3);
      }
    }
    else {
      if (uVar12 != 0x27) {
        if (uVar12 != 0x2c) {
          if (uVar12 != 0x2d) {
            if (uVar12 == 0x2e) {
              *(undefined4 *)(param_1 + 8) = 1;
              uVar9 = FUN_00b96848(**(undefined4 **)(param_1 + 0x10),
                                   (*(undefined4 **)(param_1 + 0x10))[1]);
              return uVar9;
            }
            return 0;
          }
          *(undefined4 *)(param_1 + 8) = 1;
          psVar5 = (short *)(*(undefined4 **)(param_1 + 0x10))[1];
          if (psVar5 == (short *)0x0) {
            return 0x80070057;
          }
          psVar10 = psVar5;
          do {
            sVar2 = *psVar10;
            psVar10 = psVar10 + 1;
          } while (sVar2 != 0);
          uVar9 = FUN_00b9673f(**(undefined4 **)(param_1 + 0x10),psVar5,
                               (int)psVar10 - (int)(psVar5 + 1) >> 1);
          return uVar9;
        }
        *(undefined4 *)(param_1 + 8) = 1;
        puVar14 = *(uint **)(param_1 + 0x10);
        if ((uint)in_ECX[0x1f] <= *puVar14) {
          return 0x80070057;
        }
        if ((*(byte *)(in_ECX + 0x25) & 2) == 0) {
          uVar12 = in_ECX[0x1d];
        }
        else {
          uVar12 = *(uint *)(in_ECX[0x1e] + *puVar14 * 4);
        }
        goto LAB_00b96f24;
      }
      if (**(int **)(param_1 + 0x10) != -0x55443323) {
        return 0;
      }
      FUN_00b91645();
    }
    goto LAB_00b969f7;
  }
  switch(uVar12) {
  case 0x7df:
    if (*(int *)(*(int *)(param_1 + 0x10) + 0x14) == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc) = in_ECX[0x17];
    }
    else {
      uVar15 = FUN_00b8cf7e();
      iVar6 = (int)((ulonglong)uVar15 >> 0x20);
      *(int *)(iVar6 + 0xc) = (int)uVar15;
      fVar1 = (float)(int)(in_ECX[0x22] * in_ECX[0x1c]);
      if ((int)(in_ECX[0x22] * in_ECX[0x1c]) < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      *(float *)(iVar6 + 0x18) = (float)in_ECX[0x27] - fVar1;
      if ((*(byte *)(in_ECX + 0x25) & 1) == 0) {
        *(uint *)(iVar6 + 0x1c) = *(uint *)(iVar6 + 0x1c) & 0xffffbfff;
      }
      *(undefined4 *)(iVar6 + 0x20) = in_ECX[0x14];
      *(undefined4 *)(iVar6 + 0x24) = in_ECX[0x13];
    }
    goto LAB_00b969f7;
  case 0x7e0:
    iVar6 = func_0x00b94b38(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc));
LAB_00b969ef:
    if (iVar6 < 0) {
      return 0;
    }
LAB_00b969f7:
    *(undefined4 *)(iVar11 + 8) = 1;
    break;
  case 0x7e6:
    if (0.0 <= (float)in_ECX[0x2a]) {
      if ((float)in_ECX[0x2a] <= 0.0) {
        return 0;
      }
      uVar12 = in_ECX[0x22];
      uVar8 = FUN_009899f6();
      iVar11 = (uVar8 / uVar12 + 1) * uVar12;
      fVar1 = (float)iVar11;
      if (iVar11 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      if ((float)in_ECX[0x29] < fVar1) {
        fVar1 = (float)in_ECX[0x29];
      }
    }
    else {
      uVar12 = in_ECX[0x22];
      uVar8 = FUN_009899f6();
      iVar11 = (uVar8 / uVar12) * uVar12;
      fVar1 = (float)iVar11;
      if (iVar11 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
    }
    in_ECX[0x28] = fVar1;
    break;
  case 0x7ea:
    *(undefined4 *)(param_1 + 8) = 1;
    **(int **)(param_1 + 0x10) = in_ECX[0x1d] + in_ECX[0x1b];
    break;
  case 0x7eb:
    *(undefined4 *)(param_1 + 8) = 1;
    uVar9 = FUN_00b95fb8(**(undefined4 **)(param_1 + 0x10));
    return uVar9;
  case 0x7ed:
    *(undefined4 *)(param_1 + 8) = 1;
    puVar4 = *(undefined4 **)(param_1 + 0x10);
    uVar9 = func_0x00b8d0b4(puVar4[1] != 0);
    *puVar4 = uVar9;
    break;
  case 0x7ee:
    *(undefined4 *)(param_1 + 8) = 1;
    uVar9 = FUN_00b946d9(**(undefined4 **)(param_1 + 0x10),(*(undefined4 **)(param_1 + 0x10))[1]);
    return uVar9;
  case 0x7ef:
    *(undefined4 *)(param_1 + 8) = 1;
    puVar14 = *(uint **)(param_1 + 0x10);
    uVar12 = *puVar14;
    if (uVar12 == 0) {
      uVar12 = in_ECX[0x1f];
    }
    else {
      if (uVar12 == 1) {
        uVar8 = FUN_009899c0();
        iVar11 = func_0x00b8d0b4(puVar14[2] != 0);
        uVar12 = in_ECX[0x1f] - iVar11;
        if ((int)uVar8 < in_ECX[0x1f] - iVar11) {
          uVar12 = uVar8;
        }
        puVar14[1] = uVar12;
        return 0;
      }
      if (uVar12 != 2) {
        return 0x80070057;
      }
      uVar12 = FUN_009899f6();
    }
LAB_00b96f24:
    puVar14[1] = uVar12;
    break;
  case 0x7f2:
    *(undefined4 *)(param_1 + 8) = 1;
    piVar13 = *(int **)(param_1 + 0x10);
    if (*piVar13 != 0) {
      return 0x80070057;
    }
    piVar13[1] = (uint)(((byte)in_ECX[0x25] & 4) == 4);
    piVar13[4] = in_ECX[0x2d];
    piVar13[2] = in_ECX[0x2b];
    piVar13[3] = in_ECX[0x2c];
    break;
  case 0x7f3:
    *(undefined4 *)(param_1 + 8) = 1;
    piVar13 = *(int **)(param_1 + 0x10);
    if (*piVar13 != 0) {
      return 0x80070057;
    }
    if ((float)piVar13[4] <= 0.0) {
      return 0x80070057;
    }
    if ((float)piVar13[2] <= 0.0) {
      return 0x80070057;
    }
    fVar1 = (float)piVar13[3];
    if (NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0)) {
      return 0x80070057;
    }
    FUN_00b9459a(piVar13[1]);
    in_ECX[0x2d] = piVar13[4];
    in_ECX[0x2b] = piVar13[2];
    in_ECX[0x2c] = piVar13[3];
  }
  return 0;
}



// 00b9704f  FUN_00b9704f

void FUN_00b9704f(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    FUN_00427720(*(int *)(in_ECX + 4));
  }
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_00427720(*(int *)(in_ECX + 8));
  }
  return;
}



// 00b97088  FUN_00b97088

void FUN_00b97088(void)

{
  int in_ECX;
  
  FUN_00427720(*(undefined4 *)(in_ECX + 0x24));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x18));
  FUN_00427720(*(undefined4 *)(in_ECX + 0xc));
  FUN_00b9704f();
  return;
}



// 00b970ab  FUN_00b970ab

void FUN_00b970ab(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b97088();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// 00b970c6  FUN_00b970c6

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



// 00b970ef  FUN_00b970ef

void FUN_00b970ef(int param_1)

{
  InterlockedIncrement((LONG *)(param_1 + 0x18));
  return;
}



// 00b97136  FUN_00b97136

void FUN_00b97136(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x28);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    FUN_00b97088();
    FUN_00427720(in_ECX);
  }
  return;
}



// 00b9714b  FUN_00b9714b

void FUN_00b9714b(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    thunk_FUN_00ba26a3(in_ECX);
    if ((param_1 & 1) != 0) {
      FUN_00427720(in_ECX);
    }
  }
  else {
    FUN_009de820(in_ECX,0x10,*(undefined4 *)(in_ECX + -4),&LAB_00b9712f);
    if ((param_1 & 1) != 0) {
      FUN_00427720((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}



// 00b97193  FUN_00b97193

void FUN_00b97193(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    thunk_FUN_00ba244f(in_ECX);
    if ((param_1 & 1) != 0) {
      FUN_00427720(in_ECX);
    }
  }
  else {
    FUN_009de820(in_ECX,0x20,*(undefined4 *)(in_ECX + -4),&LAB_00b97114);
    if ((param_1 & 1) != 0) {
      FUN_00427720((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}



// 00b97252  FUN_00b97252

LONG FUN_00b97252(int param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement((LONG *)(param_1 + 0x18));
  if (LVar1 == 0) {
    if ((*(byte *)(param_1 + 0x24) & 4) == 0) {
      FUN_00b97288(param_1);
      FUN_00427720(param_1);
    }
    else {
      FUN_00b97288(param_1);
    }
  }
  return LVar1;
}



// 00b97288  FUN_00b97288

void FUN_00b97288(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(param_1 + 9) & 2) == 0) {
    if (param_1[2] != 0) {
      FUN_00ba277b(param_1[2],FUN_00b97288);
    }
  }
  else {
    iVar3 = 0;
    while( true ) {
      piVar1 = (int *)param_1[2];
      if (piVar1 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *piVar1;
      }
      if (iVar4 <= iVar3) break;
      iVar4 = piVar1[1] * iVar3 + 8 + (int)piVar1;
      if ((*(byte *)(param_1 + 9) & 8) == 0) {
        FUN_00b97288(iVar4);
      }
      else {
        FUN_00b97252(iVar4);
      }
      iVar3 = iVar3 + 1;
    }
  }
  iVar3 = 0;
  if (((param_1[9] & 2) == 0) || ((param_1[9] & 0x10) != 0)) {
    if (param_1[1] != 0) {
      FUN_00ba277b(param_1[1],FUN_00b9a8c4);
    }
  }
  else {
    piVar1 = (int *)param_1[1];
    if ((piVar1 != (int *)0x0) && (iVar4 = 0, 0 < *piVar1)) {
      do {
        FUN_00b9a8c4(piVar1[1] * iVar4 + 8 + (int)piVar1);
        piVar1 = (int *)param_1[1];
        iVar4 = iVar4 + 1;
      } while (iVar4 < *piVar1);
    }
  }
  if (param_1[5] != 0) {
    FUN_00b7e55e(3);
  }
  if (param_1[10] == 0) {
    FUN_00427720(*param_1);
  }
  else {
    iVar4 = 0;
    if (0 < (int)param_1[4]) {
      iVar2 = 0;
      do {
        *(undefined4 *)(iVar2 + param_1[3]) = 0;
        *(undefined4 *)(iVar2 + 0xc + param_1[3]) = 0;
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + 0x10;
      } while (iVar4 < (int)param_1[4]);
    }
    iVar4 = 0;
    if (0 < (int)param_1[7]) {
      iVar2 = 0;
      do {
        *(undefined4 *)(param_1[8] + 4 + iVar2) = 0;
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + 0x20;
      } while (iVar4 < (int)param_1[7]);
    }
    FUN_00b97136();
  }
  if ((*(byte *)(param_1 + 9) & 2) == 0) {
    if (param_1[3] != 0) {
      FUN_00b9714b(3);
    }
    if (param_1[8] != 0) {
      FUN_00b97193(3);
    }
  }
  else {
    iVar4 = 0;
    if (0 < (int)param_1[7]) {
      do {
        thunk_FUN_00ba244f(param_1[8] + iVar3);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x20;
      } while (iVar4 < (int)param_1[7]);
    }
    iVar3 = 0;
    iVar4 = 0;
    if (0 < (int)param_1[4]) {
      do {
        thunk_FUN_00ba26a3(param_1[3] + iVar3);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x10;
      } while (iVar4 < (int)param_1[4]);
    }
  }
  return;
}



// 00b973e2  FUN_00b973e2

void FUN_00b973e2(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// 00b973f3  FUN_00b973f3

void FUN_00b973f3(byte *param_1)

{
  if ((*param_1 & 1) == 0) {
    FUN_00427720(*(undefined4 *)(param_1 + 8));
  }
  return;
}



// 00b97407  FUN_00b97407

void FUN_00b97407(byte *param_1)

{
  if ((*param_1 & 1) == 0) {
    FUN_00427720(*(undefined4 *)(param_1 + 8));
  }
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}



// 00b9742e  FUN_00b9742e

undefined4 FUN_00b9742e(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00b97407(param_2);
  iVar1 = FUN_00427700(*(int *)(param_1 + 4) << 2);
  *(int *)(param_2 + 8) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x8007000e;
  }
  else {
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 4)) {
      do {
        *(undefined4 *)(*(int *)(param_2 + 8) + iVar1 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 8) + iVar1 * 4);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 4));
    }
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
    uVar2 = 0;
  }
  return uVar2;
}



// 00b97506  FUN_00b97506

undefined4 FUN_00b97506(undefined2 *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  ushort *puVar5;
  uint *in_ECX;
  uint uVar6;
  
  if ((*in_ECX == 0) && (in_ECX[2] == 0)) {
    puVar4 = param_1;
    iVar1 = param_2;
    if (param_1 == (undefined2 *)0x0) {
      uVar3 = 0x80070057;
    }
    else {
      for (; iVar1 != 0; iVar1 = iVar1 + (-2 - uVar6)) {
        uVar2 = *puVar4;
        *in_ECX = *in_ECX + 1;
        uVar6 = (uint)(ushort)(CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8)) * 2);
        puVar4 = (undefined2 *)((int)puVar4 + uVar6 + 2);
      }
      uVar6 = FUN_00427700(*in_ECX << 2);
      in_ECX[2] = uVar6;
      if (uVar6 != 0) {
        puVar4 = (undefined2 *)FUN_00427700(param_2 + 2);
        in_ECX[1] = (uint)puVar4;
        if (puVar4 != (undefined2 *)0x0) {
          if (puVar4 < (undefined2 *)((int)puVar4 + param_2)) {
            do {
              *puVar4 = CONCAT11((char)*param_1,(char)((ushort)*param_1 >> 8));
              puVar4 = puVar4 + 1;
              param_1 = param_1 + 1;
            } while (puVar4 < (undefined2 *)(in_ECX[1] + param_2));
          }
          puVar5 = (ushort *)in_ECX[1];
          uVar6 = 0;
          if (*in_ECX != 0) {
            do {
              *(ushort **)(in_ECX[2] + uVar6 * 4) = puVar5 + 1;
              puVar5 = puVar5 + *puVar5 + 1;
              iVar1 = uVar6 * 4;
              uVar6 = uVar6 + 1;
              *(undefined2 *)(*(int *)(in_ECX[2] + iVar1) + -2) = 0;
            } while (uVar6 < *in_ECX);
          }
          *puVar5 = 0;
          return 0;
        }
        FUN_00427720(in_ECX[2]);
        in_ECX[2] = 0;
      }
      *in_ECX = 0;
      uVar3 = 0x8007000e;
    }
  }
  else {
    uVar3 = 0x8000ffff;
  }
  return uVar3;
}



// 00b975f4  FUN_00b975f4

undefined4 FUN_00b975f4(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint *in_ECX;
  
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    if (param_1 <= *in_ECX) {
      *param_2 = *(undefined4 *)((in_ECX[2] - 4) + param_1 * 4);
      return 1;
    }
    uVar1 = 0;
  }
  *param_2 = 0;
  return uVar1;
}



// 00b97634  FUN_00b97634

undefined4 FUN_00b97634(uint param_1,void *param_2,size_t param_3)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if ((param_3 == in_ECX[1] * 4) && (param_1 < (uint)in_ECX[2])) {
    memcpy(param_2,(void *)(*in_ECX + in_ECX[1] * param_1 * 4),param_3);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// 00b97674  FUN_00b97674

undefined4 FUN_00b97674(void *param_1,size_t param_2)

{
  void *_Dst;
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  _Dst = (void *)FUN_00427700(param_2);
  *in_ECX = _Dst;
  if (_Dst == (void *)0x0) {
    uVar1 = 0x8007000e;
  }
  else {
    memcpy(_Dst,param_1,param_2);
    uVar1 = 0;
  }
  return uVar1;
}



// 00b976b7  FUN_00b976b7

void FUN_00b976b7(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[4] = 3;
  in_ECX[3] = 0;
  in_ECX[5] = 0;
  in_ECX[7] = 4;
  in_ECX[6] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 1;
  return;
}



// 00b976ec  FUN_00b976ec

uint FUN_00b976ec(byte param_1)

{
  byte bVar1;
  uint uVar2;
  byte *in_ECX;
  
  bVar1 = *in_ECX & 7;
  if (bVar1 == 1) {
    uVar2 = (uint)in_ECX[1];
  }
  else if (bVar1 == 2) {
    uVar2 = (uint)CONCAT11((char)*(undefined2 *)(in_ECX + 1),
                           (char)((ushort)*(undefined2 *)(in_ECX + 1) >> 8));
  }
  else {
    if (bVar1 != 4) {
      return 0;
    }
    uVar2 = *(uint *)(in_ECX + 1);
    uVar2 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
  }
  return uVar2 & 1 << (param_1 & 0x1f);
}



// 00b97738  FUN_00b97738

uint FUN_00b97738(void)

{
  uint uVar1;
  byte *in_ECX;
  
  uVar1 = (uint)*in_ECX;
  if ((char)*in_ECX < '\0') {
    uVar1 = uVar1 & 0xffffff7f;
    if (uVar1 != 1) {
      if (uVar1 == 2) {
        return (uint)CONCAT11((char)*(undefined2 *)(in_ECX + 1),
                              (char)((ushort)*(undefined2 *)(in_ECX + 1) >> 8));
      }
      if (uVar1 == 4) {
        uVar1 = *(uint *)(in_ECX + 1);
        return uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
      }
      return 0;
    }
    uVar1 = (uint)in_ECX[1];
  }
  return uVar1;
}



// 00b9776a  FUN_00b9776a

char FUN_00b9776a(void)

{
  byte *in_ECX;
  
  if ((char)*in_ECX < '\0') {
    return (*in_ECX & 0x7f) + 1;
  }
  return '\x01';
}



// 00b9777e  FUN_00b9777e

int FUN_00b9777e(int param_1,int *param_2,char param_3,byte param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_8;
  
  piVar2 = param_2;
  iVar1 = param_1;
  *param_2 = 0;
  if (param_1 == 0) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    iVar3 = FUN_00b75776(param_1,&param_1,&param_2);
    if (-1 < iVar3) {
      for (; param_3 != '\0'; param_3 = param_3 + -1) {
        iVar3 = FUN_00b754e4(iVar1,&local_8);
        iVar1 = local_8;
        if (iVar3 < 0) {
          return iVar3;
        }
        if (local_8 == 0) goto LAB_00b977f5;
        iVar3 = FUN_00b75776(local_8,&param_1,&param_2);
        if (iVar3 < 0) {
          return iVar3;
        }
      }
      if ((int *)(uint)param_4 < param_2) {
        *piVar2 = (int)(uint)param_4 * 0x34 + param_1;
        iVar3 = 0;
      }
      else {
LAB_00b977f5:
        iVar3 = -0x7fcffff9;
      }
    }
  }
  return iVar3;
}



// 00b977fc  FUN_00b977fc

int FUN_00b977fc(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar1 = param_1[7];
  uVar2 = param_1[8];
  uVar3 = param_1[6];
  uVar4 = param_1[5];
  uVar5 = param_1[1];
  uVar6 = param_1[9];
  uVar7 = param_1[2];
  uVar8 = param_1[3];
  uVar9 = param_1[4];
  uVar10 = *param_1;
  return ((uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 << 0x18) * 5 +
          ((uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18) +
           ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18) +
            (uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18) * 2 +
            (uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18) +
            (uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18) +
           (uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18)) * 2 +
          (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18)) * 2 +
          (uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 << 0x18) +
         (uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 | uVar10 << 0x18) * 0xb
         ) * 4;
}



// 00b97867  FUN_00b97867

undefined4 FUN_00b97867(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  iVar1 = FUN_00427700(param_1);
  *in_ECX = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x8007000e;
  }
  else {
    in_ECX[1] = param_1;
    uVar2 = 0;
  }
  return uVar2;
}



// 00b97896  FUN_00b97896

int FUN_00b97896(uint *param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int local_8;
  
  iVar2 = (int)param_1 * 0x2c;
  if ((uint)in_ECX[1] < (uint)(in_ECX[2] + iVar2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *in_ECX + in_ECX[2];
    if (0 < (int)param_1) {
      local_8 = (int)param_1;
      param_1 = (uint *)(iVar1 + 0x24);
      do {
        FUN_00b970c6(param_1 + -9);
        *param_1 = *param_1 | 2;
        param_1 = param_1 + 0xb;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    in_ECX[2] = in_ECX[2] + iVar2;
  }
  return iVar1;
}



// 00b978f0  FUN_00b978f0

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



// 00b9793b  FUN_00b9793b

int FUN_00b9793b(int param_1)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  
  uVar1 = in_ECX[2] + param_1 * 4;
  if ((uint)in_ECX[1] < uVar1) {
    iVar2 = 0;
  }
  else {
    iVar2 = *in_ECX + in_ECX[2];
    in_ECX[2] = uVar1;
  }
  return iVar2;
}



// 00b9795a  FUN_00b9795a

int FUN_00b9795a(int param_1)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  
  uVar1 = in_ECX[2] + param_1 * 4;
  if ((uint)in_ECX[1] < uVar1) {
    iVar2 = 0;
  }
  else {
    iVar2 = *in_ECX + in_ECX[2];
    in_ECX[2] = uVar1;
  }
  return iVar2;
}



// 00b97979  FUN_00b97979

int FUN_00b97979(int param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int local_8;
  
  iVar2 = param_1 * 0xc;
  if ((uint)in_ECX[1] < (uint)(in_ECX[2] + iVar2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *in_ECX + in_ECX[2];
    if (0 < param_1) {
      local_8 = param_1;
      param_1 = iVar1;
      do {
        FUN_00b973e2(param_1);
        param_1 = param_1 + 0xc;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    in_ECX[2] = in_ECX[2] + iVar2;
  }
  return iVar1;
}



// 00b979c4  FUN_00b979c4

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



// 00b97a0f  FUN_00b97a0f

int FUN_00b97a0f(int param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int local_8;
  
  iVar2 = param_1 * 0x20;
  if ((uint)in_ECX[1] < (uint)(in_ECX[2] + iVar2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *in_ECX + in_ECX[2];
    if (0 < param_1) {
      local_8 = param_1;
      param_1 = iVar1;
      do {
        FUN_00ba2387(param_1);
        param_1 = param_1 + 0x20;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    in_ECX[2] = in_ECX[2] + iVar2;
  }
  return iVar1;
}



// 00b97a5a  FUN_00b97a5a

int FUN_00b97a5a(int param_1)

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
        FUN_00ba26c2(param_1);
        param_1 = param_1 + 0x10;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    in_ECX[2] = in_ECX[2] + iVar2;
  }
  return iVar1;
}



// 00b97ad6  FUN_00b97ad6

undefined4 FUN_00b97ad6(void *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  void *_Dst;
  int *in_ECX;
  uint uVar4;
  
  if (param_2 % (uint)(in_ECX[1] << 2) == 0) {
    _Dst = (void *)FUN_00427700(param_2);
    *in_ECX = (int)_Dst;
    if (_Dst == (void *)0x0) {
      uVar3 = 0x8007000e;
    }
    else {
      memcpy(_Dst,param_1,param_2);
      param_2 = param_2 / (uint)(in_ECX[1] << 2);
      uVar4 = 0;
      in_ECX[2] = param_2;
      if (param_2 * in_ECX[1] != 0) {
        do {
          puVar1 = (uint *)(*in_ECX + uVar4 * 4);
          uVar2 = *puVar1;
          uVar4 = uVar4 + 1;
          *puVar1 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
        } while (uVar4 < (uint)(in_ECX[2] * in_ECX[1]));
      }
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0x8000ffff;
  }
  return uVar3;
}



// 00b97b5e  FUN_00b97b5e

int FUN_00b97b5e(uint *param_1,undefined4 *param_2,int param_3,undefined4 param_4,
                undefined4 *param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = param_5;
  if (param_3 == 5) {
    iVar3 = FUN_00b975f4(CONCAT11((char)*param_1,(char)(*param_1 >> 8)),&param_1);
    if (iVar3 == 0) {
      return -0x7fcffff3;
    }
    iVar3 = FUN_00b85da5(param_5,param_1);
    if (iVar3 < 0) {
      return iVar3;
    }
    *param_2 = 2;
    return 0;
  }
  if (param_3 == 7) {
    uVar1 = *param_1;
    iVar3 = FUN_00b97634(uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 |
                         uVar1 << 0x18,param_5 + 1,0xc);
    if (iVar3 == 0) {
      return -0x7fcffff3;
    }
    *puVar2 = 7;
  }
  else {
    if (param_3 != 8) {
      iVar3 = FUN_00b75dca(param_1,param_2,param_3,param_5);
      return iVar3;
    }
    uVar1 = *param_1;
    iVar3 = FUN_00b97634(uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 |
                         uVar1 << 0x18,param_5 + 1,0x10);
    if (iVar3 == 0) {
      return -0x7fcffff3;
    }
    *puVar2 = 8;
  }
  *param_2 = 4;
  return 0;
}



// 00b97c32  FUN_00b97c32

int FUN_00b97c32(uint *param_1,int param_2,ushort *param_3,uint *param_4,int *param_5,int *param_6,
                undefined4 *param_7)

{
  int iVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  ushort uVar5;
  int *piVar6;
  uint *puVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  ushort *puVar11;
  int iVar12;
  ushort *puVar13;
  bool bVar14;
  ushort *local_10;
  int local_c;
  uint local_8;
  
  piVar9 = param_6;
  piVar8 = param_5;
  puVar7 = param_1;
  bVar2 = *(byte *)*param_5;
  *param_5 = (int)((byte *)*param_5 + 1);
  local_8 = (uint)(bVar2 & 0x7f);
  *param_6 = *param_6 + -1;
  *param_1 = *param_1 | 1;
  param_5 = (int *)(CONCAT13(bVar2,param_5._0_3_) & 0x7fffffff);
  param_1[1] = local_8;
  uVar10 = FUN_00b9793b(local_8);
  param_1[2] = uVar10;
  if (uVar10 == 0) {
    return -0x7ff8fff2;
  }
  param_6 = (int *)0x0;
  do {
    piVar6 = *(int **)(param_2 + 8);
    if (piVar6 == (int *)0x0) {
      iVar12 = 0;
    }
    else {
      iVar12 = *piVar6;
    }
    if (iVar12 <= (int)param_6) {
      return -0x7fcffff3;
    }
    param_1 = (uint *)0x0;
    param_7 = (undefined4 *)(piVar6[1] * (int)param_6 + 8 + (int)piVar6);
    while( true ) {
      piVar6 = (int *)param_7[1];
      if (piVar6 == (int *)0x0) {
        iVar12 = 0;
      }
      else {
        iVar12 = *piVar6;
      }
      if (iVar12 <= (int)param_1) break;
      local_c = piVar6[1] * (int)param_1 + 8 + (int)piVar6;
      puVar11 = *(ushort **)(*(int *)(local_c + 4) + 0x10);
      puVar13 = &DAT_00f10950;
      do {
        uVar5 = *puVar11;
        bVar14 = uVar5 < *puVar13;
        if (uVar5 != *puVar13) {
LAB_00b97d0b:
          iVar12 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
          goto LAB_00b97d10;
        }
        if (uVar5 == 0) break;
        uVar5 = puVar11[1];
        bVar14 = uVar5 < puVar13[1];
        if (uVar5 != puVar13[1]) goto LAB_00b97d0b;
        puVar11 = puVar11 + 2;
        puVar13 = puVar13 + 2;
      } while (uVar5 != 0);
      iVar12 = 0;
LAB_00b97d10:
      if (iVar12 == 0) {
        FUN_00b9a75f(local_c,&local_10);
        puVar11 = local_10;
        puVar13 = param_3;
        do {
          uVar5 = *puVar11;
          bVar14 = uVar5 < *puVar13;
          if (uVar5 != *puVar13) {
LAB_00b97d4c:
            iVar12 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
            goto LAB_00b97d51;
          }
          if (uVar5 == 0) break;
          uVar5 = puVar11[1];
          bVar14 = uVar5 < puVar13[1];
          if (uVar5 != puVar13[1]) goto LAB_00b97d4c;
          puVar11 = puVar11 + 2;
          puVar13 = puVar13 + 2;
        } while (uVar5 != 0);
        iVar12 = 0;
LAB_00b97d51:
        if (iVar12 == 0) {
          iVar12 = FUN_00b7acff(*param_7);
          if (iVar12 == 0) {
            return -0x7fffbffb;
          }
          if (param_5._3_1_ != '\0') {
            uVar3 = *(undefined1 *)*piVar8;
            *piVar8 = (int)((undefined1 *)*piVar8 + 1);
            *piVar9 = *piVar9 + -1;
            param_6 = (int *)CONCAT31(param_6._1_3_,uVar3);
            param_5 = (int *)CONCAT31(param_5._1_3_,*(undefined1 *)*piVar8);
            *piVar8 = (int)((undefined1 *)*piVar8 + 1);
            *piVar9 = *piVar9 + -1;
            iVar12 = FUN_00b9777e(iVar12,&param_5,param_6,param_5);
            if (iVar12 < 0) {
              return iVar12;
            }
            *(int **)puVar7[2] = param_5;
          }
          param_6 = (int *)0x1;
          if (1 < (int)local_8) {
            do {
              iVar12 = (**(code **)(*(int *)((puVar7[2] - 4) + (int)param_6 * 4) + 0x28))(&param_5);
              bVar4 = *(byte *)*piVar8;
              *piVar8 = (int)((byte *)*piVar8 + 1);
              *piVar9 = *piVar9 + -1;
              uVar10 = (uint)bVar4;
              if (param_5 <= uVar10) {
                return -0x7fcffff3;
              }
              iVar1 = (int)param_6 + 1;
              *(uint *)(puVar7[2] + (int)param_6 * 4) = uVar10 * 0x34 + iVar12;
              param_6 = (int *)iVar1;
            } while (iVar1 < (int)local_8);
          }
          if ((bVar2 & 0x80) != 0) {
            uVar10 = *(uint *)*piVar8;
            *param_4 = uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 |
                       uVar10 << 0x18;
            *piVar8 = *piVar8 + 4;
            *piVar9 = *piVar9 + -4;
          }
          return 0;
        }
      }
      param_1 = (uint *)((int)param_1 + 1);
    }
    param_6 = (int *)((int)param_6 + 1);
  } while( true );
}



// 00b97e2b  FUN_00b97e2b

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



// 00b97f28  FUN_00b97f28

uint FUN_00b97f28(int param_1,undefined4 param_2,int *param_3,uint *param_4,undefined4 param_5)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  puVar5 = param_4;
  piVar4 = param_3;
  iVar3 = param_1;
  if (*param_4 < 4) {
    return 0;
  }
  uVar7 = *(uint *)*param_3;
  local_8 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18;
  *param_3 = (int)((uint *)*param_3 + 1);
  *param_4 = *param_4 - 4;
  if ((int)local_8 < 1) {
LAB_00b98056:
    if ((*(int **)(iVar3 + 8) != (int *)0x0) && (**(int **)(iVar3 + 8) != 0)) {
      uVar7 = *(uint *)*piVar4;
      local_14 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18;
      *piVar4 = (int)((uint *)*piVar4 + 1);
      *param_4 = *param_4 - 4;
      iVar6 = FUN_00b97a0f(local_14);
      *(int *)(iVar3 + 0x20) = iVar6;
      if (iVar6 == 0) goto LAB_00b98242;
      local_8 = 0;
      *(uint *)(iVar3 + 0x1c) = local_14;
      if (0 < (int)local_14) {
        param_4 = (uint *)0x0;
        do {
          uVar2 = *(undefined2 *)*piVar4;
          *piVar4 = (int)((undefined2 *)*piVar4 + 1);
          *puVar5 = *puVar5 - 2;
          iVar6 = FUN_00b975f4(CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8)),&local_1c);
          if (iVar6 == 0) {
            return 0x8030000e;
          }
          *(uint *)(*(int *)(iVar3 + 0x20) + 4 + (int)param_4) = local_1c;
          uVar7 = *(uint *)*piVar4;
          *piVar4 = (int)((uint *)*piVar4 + 1);
          *puVar5 = *puVar5 - 4;
          uVar7 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18;
          *(uint *)(*(int *)(iVar3 + 0x20) + 8 + (int)param_4) = uVar7;
          puVar9 = (uint *)(*(int *)(iVar3 + 0x20) + (int)param_4);
          *puVar9 = *puVar9 | 1;
          uVar8 = FUN_00b9795a(uVar7);
          *(undefined4 *)(*(int *)(iVar3 + 0x20) + 0x10 + (int)param_4) = uVar8;
          uVar8 = FUN_00b97979(uVar7);
          *(undefined4 *)(*(int *)(iVar3 + 0x20) + 0xc + (int)param_4) = uVar8;
          iVar6 = *(int *)(iVar3 + 0x20) + (int)param_4;
          if ((*(int *)(iVar6 + 0xc) == 0) || (*(int *)(iVar6 + 0x10) == 0)) goto LAB_00b98242;
          local_10 = 0;
          if (0 < (int)uVar7) {
            param_3 = (int *)0x0;
            do {
              iVar6 = *(int *)(iVar3 + 0x20) + (int)param_4;
              local_c = 0;
              local_18 = FUN_00b97c32(*(int *)(iVar6 + 0xc) + (int)param_3,iVar3,
                                      *(undefined4 *)(iVar6 + 4),&local_c,piVar4,puVar5,param_5);
              *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x20) + 0x10 + (int)param_4) + local_10 * 4)
                   = local_c;
              if ((int)local_18 < 0) {
                return local_18;
              }
              param_3 = (int *)((int)param_3 + 0xc);
              local_10 = local_10 + 1;
            } while ((int)local_10 < (int)uVar7);
          }
          uVar7 = *(uint *)*piVar4;
          *piVar4 = (int)((uint *)*piVar4 + 1);
          *puVar5 = *puVar5 - 4;
          local_10 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18
          ;
          *(uint *)(*(int *)(iVar3 + 0x20) + 0x14 + (int)param_4) = local_10;
          uVar8 = FUN_00b979c4(local_10);
          *(undefined4 *)(*(int *)(iVar3 + 0x20) + 0x18 + (int)param_4) = uVar8;
          if (*(int *)(*(int *)(iVar3 + 0x20) + 0x18 + (int)param_4) == 0) goto LAB_00b98242;
          param_1 = 0;
          if (0 < (int)local_10) {
            param_3 = (int *)0x0;
            do {
              iVar6 = *(int *)(iVar3 + 0x20) + (int)param_4;
              uVar7 = FUN_00b97e2b(iVar6,*(int *)(iVar6 + 0x18) + (int)param_3,param_2,piVar4,puVar5
                                   ,param_5);
              if ((int)uVar7 < 0) {
                return uVar7;
              }
              param_1 = param_1 + 1;
              param_3 = (int *)((int)param_3 + 0x10);
            } while (param_1 < (int)local_10);
          }
          local_8 = local_8 + 1;
          param_4 = (uint *)((int)param_4 + 0x20);
        } while ((int)local_8 < (int)local_14);
      }
    }
    uVar7 = 0;
  }
  else {
    *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 2;
    iVar6 = FUN_00b97a5a(local_8);
    *(int *)(param_1 + 0xc) = iVar6;
    if (iVar6 != 0) {
      param_1 = 0;
      *(uint *)(iVar3 + 0x10) = local_8;
      if (0 < (int)local_8) {
        param_3 = (int *)0x0;
        do {
          if (*param_4 < 9) {
            return 0x8030000d;
          }
          uVar2 = *(undefined2 *)*piVar4;
          *piVar4 = (int)((undefined2 *)*piVar4 + 1);
          *param_4 = *param_4 - 2;
          local_18 = (uint)CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8));
          uVar7 = *(uint *)*piVar4;
          *piVar4 = (int)((uint *)*piVar4 + 1);
          *param_4 = *param_4 - 4;
          local_1c = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18
          ;
          bVar1 = *(byte *)*piVar4;
          *piVar4 = (int)((byte *)*piVar4 + 1);
          *param_4 = *param_4 - 1;
          uVar2 = *(undefined2 *)*piVar4;
          *piVar4 = (int)((undefined2 *)*piVar4 + 1);
          *param_4 = *param_4 - 2;
          local_10 = (uint)CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8));
          iVar6 = FUN_00b975f4(local_18,&local_14);
          if (iVar6 == 0) {
            return 0x8030000d;
          }
          *(uint *)((int)param_3 + *(int *)(iVar3 + 0xc)) = local_14;
          iVar6 = FUN_00b975f4(local_10 & 0xffff,&local_c);
          if (iVar6 == 0) {
            return 0x8030000d;
          }
          param_1 = param_1 + 1;
          *(undefined4 *)(*(int *)(iVar3 + 0xc) + 0xc + (int)param_3) = local_c;
          *(uint *)(*(int *)(iVar3 + 0xc) + 8 + (int)param_3) = (uint)bVar1;
          *(uint *)(*(int *)(iVar3 + 0xc) + 4 + (int)param_3) = local_1c;
          param_3 = (int *)((int)param_3 + 0x10);
        } while (param_1 < (int)local_8);
      }
      goto LAB_00b98056;
    }
LAB_00b98242:
    uVar7 = 0x8007000e;
  }
  return uVar7;
}



// 00b98249  FUN_00b98249

int * FUN_00b98249(int param_1)

{
  uint uVar1;
  int *piVar2;
  int *in_ECX;
  int iVar3;
  
  iVar3 = in_ECX[2];
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    uVar1 = param_1 * 0x10 + 8 + iVar3;
    if ((uint)in_ECX[1] < uVar1) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(*in_ECX + iVar3);
      in_ECX[2] = uVar1;
      iVar3 = 0;
      *piVar2 = param_1;
      piVar2[1] = 0x10;
      if (0 < param_1) {
        do {
          FUN_00b9a72d(piVar2[1] * iVar3 + 8 + (int)piVar2);
          iVar3 = iVar3 + 1;
        } while (iVar3 < param_1);
      }
    }
  }
  return piVar2;
}



// 00b982a0  FUN_00b982a0

int * FUN_00b982a0(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  int iVar5;
  
  iVar5 = in_ECX[2];
  if (iVar5 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    uVar2 = param_1 * 0x2c + 8 + iVar5;
    if ((uint)in_ECX[1] < uVar2) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(*in_ECX + iVar5);
      in_ECX[2] = uVar2;
      iVar5 = 0;
      *piVar4 = param_1;
      piVar4[1] = 0x2c;
      if (0 < param_1) {
        do {
          iVar3 = piVar4[1] * iVar5 + 8 + (int)piVar4;
          FUN_00b970c6(iVar3);
          puVar1 = (uint *)(iVar3 + 0x24);
          *puVar1 = *puVar1 | 2;
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_1);
      }
    }
  }
  return piVar4;
}



// 00b982fd  FUN_00b982fd

void FUN_00b982fd(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b9a8c4(in_ECX);
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// 00b98319  FUN_00b98319

int FUN_00b98319(byte *param_1,uint param_2,int param_3,int param_4,byte *param_5,int *param_6,
                int *param_7,undefined4 param_8)

{
  undefined2 uVar1;
  byte *pbVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  ushort *puVar9;
  undefined4 local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  piVar5 = param_6;
  piVar4 = (int *)param_5;
  *param_7 = 0;
  pbVar2 = *(byte **)param_5;
  *(byte **)param_5 = pbVar2 + (*pbVar2 & 7) + 1;
  *param_6 = *param_6 + (-1 - (*pbVar2 & 7));
  local_c = 0;
  if (((*pbVar2 & 7) != 0) && (local_8 = 0, param_2 != 0)) {
    param_5 = param_1;
    do {
      iVar6 = FUN_00b976ec(local_8);
      if (iVar6 != 0) {
        local_10 = 1;
        if ((*param_5 & 1) != 0) {
          iVar6 = *piVar4;
          iVar7 = FUN_00b9776a();
          *piVar4 = iVar7 + iVar6;
          iVar6 = FUN_00b9776a();
          *piVar5 = *piVar5 - iVar6;
          local_10 = FUN_00b97738();
        }
        param_6 = (int *)0x0;
        if (local_10 != 0) {
          param_1 = (byte *)(local_c * 0x10 + 4 + param_3);
          do {
            puVar9 = (ushort *)0x0;
            if (param_3 != 0) {
              *(undefined2 *)((int)param_1 + -2) = param_6._0_2_;
              puVar9 = (ushort *)((int)param_1 + -4);
              *(byte **)param_1 = param_5;
              *(int *)((int)param_1 + 8) = param_4;
            }
            iVar6 = *(int *)(param_5 + 0x14);
            if (iVar6 == 9) {
              uVar8 = (**(code **)(param_5 + 0x28))(&local_14);
              uVar1 = *(undefined2 *)*piVar4;
              *piVar4 = (int)((undefined2 *)*piVar4 + 1);
              *piVar5 = *piVar5 + -2;
              if ((local_14 != 0) && (puVar9 != (ushort *)0x0)) {
                *puVar9 = *puVar9 | 0x10;
                iVar6 = FUN_00b98249(CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8)));
                *(int *)(puVar9 + 4) = iVar6;
                if (iVar6 == 0) {
                  return -0x7ff8fff2;
                }
              }
              iVar6 = 0;
              local_18 = 0;
              if (puVar9 != (ushort *)0x0) {
                iVar6 = *(int *)(puVar9 + 4) + 8;
              }
              iVar6 = FUN_00b98319(uVar8,local_14,iVar6,param_4,piVar4,piVar5,&local_18,param_8);
              if (iVar6 < 0) {
                return iVar6;
              }
              if (puVar9 != (ushort *)0x0) {
                *puVar9 = *puVar9 | 4;
              }
              goto LAB_00b98524;
            }
            if (iVar6 == 10) {
              uVar3 = *(uint *)*piVar4;
              *piVar4 = (int)((uint *)*piVar4 + 1);
              *piVar5 = *piVar5 + -4;
              if (puVar9 != (ushort *)0x0) {
                *(int *)(param_4 + 0x28) = *(int *)(param_4 + 0x28) + 1;
                *(int *)(puVar9 + 6) = param_4;
                *(uint *)(puVar9 + 4) =
                     *(int *)(param_4 + 0x24) +
                     (uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 |
                     uVar3 << 0x18);
                *puVar9 = *puVar9 & 0xfffa | 0x12;
              }
              goto LAB_00b98524;
            }
            iVar7 = 0;
            switch(iVar6) {
            case 1:
              if (puVar9 != (ushort *)0x0) {
                *(uint *)(puVar9 + 4) = (uint)*(byte *)*piVar4;
              }
              iVar7 = 1;
              break;
            case 2:
            case 3:
            case 6:
            case 7:
            case 8:
              if (puVar9 != (ushort *)0x0) {
                uVar3 = *(uint *)*piVar4;
                *(uint *)(puVar9 + 4) =
                     uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18
                ;
              }
              goto LAB_00b9851d;
            case 4:
              if (puVar9 != (ushort *)0x0) {
                uVar3 = *(uint *)*piVar4;
                *(uint *)(puVar9 + 4) =
                     uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18
                ;
              }
LAB_00b9851d:
              iVar7 = 4;
              break;
            case 5:
              if (puVar9 != (ushort *)0x0) {
                *(uint *)(puVar9 + 4) =
                     (uint)CONCAT11((char)*(undefined2 *)*piVar4,
                                    (char)((ushort)*(undefined2 *)*piVar4 >> 8));
              }
              iVar7 = 2;
            }
            *piVar4 = *piVar4 + iVar7;
            *piVar5 = *piVar5 - iVar7;
LAB_00b98524:
            local_c = local_c + 1;
            param_1 = (byte *)((int)param_1 + 0x10);
            *param_7 = *param_7 + 1;
            param_6 = (int *)((int)param_6 + 1);
          } while (param_6 < local_10);
        }
      }
      local_8 = local_8 + 1;
      param_5 = param_5 + 0x34;
    } while (local_8 < param_2);
  }
  return 0;
}



// 00b98585  FUN_00b98585

int FUN_00b98585(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                int *param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  piVar1 = param_6;
  *param_6 = 0;
  iVar2 = FUN_00b754e4(param_1,&param_6);
  if (-1 < iVar2) {
    if (param_6 != (int *)0x0) {
      iVar2 = FUN_00b98585(param_6,param_2,param_3,param_4,param_5,&local_8,param_7);
      if (iVar2 < 0) {
        return iVar2;
      }
      if (param_2 != 0) {
        param_2 = param_2 + local_8 * 0x10;
      }
      *piVar1 = *piVar1 + local_8;
    }
    iVar2 = FUN_00b75776(param_1,&local_10,&local_c);
    if (-1 < iVar2) {
      param_1 = 0;
      iVar2 = FUN_00b98319(local_10,local_c,param_2,param_3,param_4,param_5,&param_1,param_7);
      if (-1 < iVar2) {
        *piVar1 = *piVar1 + param_1;
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}



// 00b98620  FUN_00b98620

void FUN_00b98620(void)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  
  if (*in_ECX != 0) {
    iVar2 = 0;
    if (0 < in_ECX[1]) {
      iVar1 = 0;
      do {
        FUN_00b9a8c4(*in_ECX + iVar1);
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x10;
      } while (iVar2 < in_ECX[1]);
    }
    FUN_00427720(*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// 00b98676  FUN_00b98676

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
    param_4[1] = iVar7;
    if (iVar7 == 0) {
LAB_00b98768:
      local_8 = -0x7ff8fff2;
      goto LAB_00b986eb;
    }
    param_2 = (uint *)0x0;
    local_8 = FUN_00b98585(param_3,iVar7 + 8,iVar6,param_1,puVar5,&param_2,param_5);
    if (local_8 < 0) goto LAB_00b986eb;
    if (param_2 == puVar8) goto LAB_00b987ac;
LAB_00b987a2:
    local_8 = -0x7fcffff3;
  }
LAB_00b986eb:
  FUN_00b98620();
  return local_8;
}



// 00b98845  FUN_00b98845

int FUN_00b98845(uint *param_1,int *param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint *local_24;
  uint *local_20;
  int local_1c;
  uint local_18;
  uint *local_14;
  int local_10;
  int local_c;
  uint *local_8;
  
  *param_2 = 0;
  local_8 = (uint *)0x0;
  local_18 = 0;
  local_c = 0;
  local_1c = 0;
  local_10 = 0;
  local_14 = (uint *)0x0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  iVar3 = FUN_00b874c7(param_1,&local_c,&local_1c);
  if (-1 < iVar3) {
    if (local_1c == 0) {
      iVar3 = FUN_00b86973(local_c,&local_8,&local_18);
      if (iVar3 < 0) goto LAB_00b98b17;
      FUN_00b8694b(local_c);
      local_c = 0;
    }
    else {
      local_18 = FUN_00b8691a(local_c);
      iVar3 = FUN_00b868a4(local_c,&local_8);
      if (iVar3 < 0) goto LAB_00b98b17;
    }
    puVar9 = local_8;
    uVar8 = local_18;
    puVar5 = local_8 + 5;
    uVar7 = *local_8;
    local_14 = puVar5;
    if ((((uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18) ==
          0x58554942) &&
        (uVar7 = local_8[1],
        (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18) == 5)) &&
       (CONCAT11((char)local_8[3],(char)(local_8[3] >> 8)) == 0xc)) {
      if ((local_8[2] >> 0x18 & 1) == 0) {
        uVar4 = 0x4000;
      }
      else {
        local_14 = local_8 + 0xf;
        uVar4 = FUN_00b977fc(puVar5);
      }
      iVar3 = FUN_00b97867(uVar4);
      if (-1 < iVar3) {
        uVar7 = *(uint *)((int)puVar9 + 0xe);
        if (((uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18) ==
             uVar8) &&
           (uVar1 = *(undefined2 *)((int)puVar9 + 0x12),
           uVar2 = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8)), uVar7 = (uint)uVar2, 1 < uVar2)
           ) {
          puVar10 = (uint *)0x0;
          puVar9 = (uint *)0x0;
          local_20 = (uint *)0x0;
          local_24 = (uint *)0x0;
          param_1 = (uint *)0x0;
          puVar5 = local_14;
          if (uVar7 != 0) {
            do {
              uVar8 = *puVar5;
              uVar8 = uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 |
                      uVar8 << 0x18;
              if (uVar8 == 0x43555354) {
                local_24 = puVar5;
              }
              else if (uVar8 == 0x44415441) {
                param_1 = puVar5;
              }
              else if (uVar8 == 0x51554154) {
                local_20 = puVar5;
              }
              else if (uVar8 == 0x5354524e) {
                puVar10 = puVar5;
              }
              else if (uVar8 == 0x56454354) {
                puVar9 = puVar5;
              }
              puVar5 = puVar5 + 3;
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
            if ((puVar10 != (uint *)0x0) && (param_1 != (uint *)0x0)) {
              iVar3 = FUN_00427700(0x2c);
              if (iVar3 == 0) {
                local_10 = 0;
              }
              else {
                local_10 = FUN_00b976b7();
              }
              if (local_10 != 0) {
                uVar7 = puVar10[2];
                uVar8 = puVar10[1];
                iVar3 = FUN_00b97506((uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 |
                                      (uVar8 & 0xff00) << 8 | uVar8 << 0x18) + (int)local_8,
                                     uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8
                                     | uVar7 << 0x18);
                if (iVar3 < 0) goto LAB_00b98b17;
                if (puVar9 != (uint *)0x0) {
                  uVar7 = puVar9[2];
                  uVar8 = puVar9[1];
                  iVar3 = FUN_00b97ad6((uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 |
                                        (uVar8 & 0xff00) << 8 | uVar8 << 0x18) + (int)local_8,
                                       uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 |
                                       (uVar7 & 0xff00) << 8 | uVar7 << 0x18);
                  if (iVar3 < 0) goto LAB_00b98b17;
                }
                if (local_20 != (uint *)0x0) {
                  uVar7 = local_20[2];
                  uVar8 = local_20[1];
                  iVar3 = FUN_00b97ad6((uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 |
                                        (uVar8 & 0xff00) << 8 | uVar8 << 0x18) + (int)local_8,
                                       uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 |
                                       (uVar7 & 0xff00) << 8 | uVar7 << 0x18);
                  if (iVar3 < 0) goto LAB_00b98b17;
                }
                if (local_24 != (uint *)0x0) {
                  uVar7 = local_24[2];
                  uVar8 = local_24[1];
                  iVar3 = FUN_00b97674((uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 |
                                        (uVar8 & 0xff00) << 8 | uVar8 << 0x18) + (int)local_8,
                                       uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 |
                                       (uVar7 & 0xff00) << 8 | uVar7 << 0x18);
                  if (iVar3 < 0) goto LAB_00b98b17;
                }
                uVar7 = param_1[1];
                local_14 = (uint *)((uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8
                                    | uVar7 << 0x18) + (int)local_8);
                uVar7 = param_1[2];
                local_28 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 |
                           uVar7 << 0x18;
                iVar6 = FUN_00b97896(1);
                if (iVar6 != 0) {
                  *(int *)(iVar6 + 0x28) = local_10;
                  *(int *)(local_10 + 0x28) = *(int *)(local_10 + 0x28) + 1;
                  iVar3 = FUN_00b98676(&local_14,&local_28,local_10,iVar6,&local_34);
                  local_34 = 0;
                  local_30 = 0;
                  if (iVar3 < 0) {
                    FUN_00b97288(iVar6);
                    FUN_00427720(iVar6);
                    iVar6 = 0;
                  }
                  *param_2 = iVar6;
                  goto LAB_00b98b17;
                }
              }
              iVar3 = -0x7ff8fff2;
            }
          }
        }
        else {
          iVar3 = -0x7fcffff3;
        }
      }
    }
    else {
      iVar3 = -0x7fcffff3;
    }
  }
LAB_00b98b17:
  if ((local_c == 0) || (local_1c == 0)) {
    if (local_8 != (uint *)0x0) {
      FUN_00427720(local_8);
    }
  }
  else if (local_8 != (uint *)0x0) {
    FUN_00b868c7(local_c,local_8);
  }
  local_8 = (uint *)0x0;
  if (local_c != 0) {
    FUN_00b8694b(local_c);
    local_c = 0;
  }
  if (local_10 != 0) {
    FUN_00b97136();
  }
  FUN_00427720(local_34);
  return iVar3;
}



// 00b98b77  FUN_00b98b77

void FUN_00b98b77(undefined4 param_1)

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



// 00b98b92  FUN_00b98b92

void FUN_00b98b92(void)

{
  void *in_EAX;
  int unaff_ESI;
  size_t unaff_EDI;
  
  *(void **)(unaff_ESI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_EDI);
  *(size_t *)(unaff_ESI + 0xc) = unaff_EDI;
  return;
}



// 00b98ba5  FUN_00b98ba5

void FUN_00b98ba5(void)

{
  FUN_00b98b77(0x7f6);
  FUN_00b98b92();
  return;
}



// 00b98bc6  FUN_00b98bc6

void FUN_00b98bc6(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b98b77(0x7fa);
  FUN_00b98b92();
  *unaff_EBX = param_1;
  return;
}



// 00b98beb  FUN_00b98beb

void FUN_00b98beb(void)

{
  FUN_00b98b77(0x7f9);
  FUN_00b98b92();
  return;
}



// 00b98c0c  FUN_00b98c0c

void FUN_00b98c0c(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b98b77(0x7fd);
  FUN_00b98b92();
  *unaff_EBX = param_1;
  return;
}



// 00b98c31  FUN_00b98c31

void FUN_00b98c31(void)

{
  FUN_00b98b77(0x7fc);
  FUN_00b98b92();
  return;
}



// 00b98c52  FUN_00b98c52

void FUN_00b98c52(void)

{
  if (DAT_019886fc == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00b98c5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_019886fc)();
  return;
}



// 00b98c5e  FUN_00b98c5e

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



// 00b98c8a  FUN_00b98c8a

void FUN_00b98c8a(void)

{
  undefined4 *in_ECX;
  
  if ((*(byte *)(in_ECX + 2) & 1) == 0) {
    FUN_00b854aa(*in_ECX,0xaabbccdd,0);
    in_ECX[2] = in_ECX[2] | 1;
  }
  return;
}



// 00b98cb5  FUN_00b98cb5

undefined4 FUN_00b98cb5(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  uVar1 = 0x80070057;
  if (param_1 != 0) {
    FUN_00b98c0c(param_2);
    puVar2 = local_18;
    uVar1 = FUN_00b75ba6(param_1);
    uVar1 = FUN_00b7adf4(uVar1,puVar2);
  }
  return uVar1;
}



// 00b98cec  FUN_00b98cec

undefined4 FUN_00b98cec(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  uVar3 = 0;
  if (param_1 != 0) {
    FUN_00b98c31(&local_8);
    puVar4 = local_1c;
    uVar1 = FUN_00b75ba6(param_1);
    iVar2 = FUN_00b7adf4(uVar1,puVar4);
    if (-1 < iVar2) {
      uVar3 = local_8;
    }
  }
  return uVar3;
}



// 00b98d26  FUN_00b98d26

float10 FUN_00b98d26(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_20 [20];
  float local_c;
  float local_8;
  
  local_8 = 0.0;
  if (param_1 != 0) {
    FUN_00b98beb(&local_c);
    puVar3 = local_20;
    uVar1 = FUN_00b75ba6(param_1);
    iVar2 = FUN_00b7adf4(uVar1,puVar3);
    if (-1 < iVar2) {
      local_8 = local_c;
    }
  }
  return (float10)local_8;
}



// 00b98d66  FUN_00b98d66

undefined4 FUN_00b98d66(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  uVar1 = 0x80070057;
  if (param_1 != 0) {
    FUN_00b98bc6(param_2);
    puVar2 = local_18;
    uVar1 = FUN_00b75ba6(param_1);
    uVar1 = FUN_00b7adf4(uVar1,puVar2);
  }
  return uVar1;
}



// 00b98da1  FUN_00b98da1

int FUN_00b98da1(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -0x7ff8ffa9;
  if (param_1 != 0) {
    iVar1 = FUN_00b75b31(param_1,DAT_019871fc);
    if (iVar1 != 0) {
      iVar2 = FUN_00b75505(iVar1,&param_1);
      if (-1 < iVar2) {
        FUN_00b98c8a();
      }
    }
  }
  return iVar2;
}



// 00b98de1  FUN_00b98de1

bool FUN_00b98de1(int param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (param_1 != 0) {
    iVar1 = FUN_00b75b31(param_1,DAT_019871fc);
    if (iVar1 != 0) {
      iVar1 = FUN_00b75505(iVar1,&param_1);
      if (-1 < iVar1) {
        bVar2 = ((byte)*(undefined4 *)(param_1 + 8) & 1) == 1;
      }
    }
  }
  return bVar2;
}



// 00b98e24  FUN_00b98e24

bool FUN_00b98e24(int param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (param_1 != 0) {
    iVar1 = FUN_00b75b31(param_1,DAT_019871fc);
    if (iVar1 != 0) {
      iVar1 = FUN_00b75505(iVar1,&param_1);
      if (-1 < iVar1) {
        bVar2 = ((byte)*(undefined4 *)(param_1 + 8) & 2) == 2;
      }
    }
  }
  return bVar2;
}



// 00b98eb2  FUN_00b98eb2

void FUN_00b98eb2(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  
  FUN_00b98b77(0x7f4);
  uVar2 = extraout_ECX;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,uVar2);
  return;
}



// 00b98eda  FUN_00b98eda

void FUN_00b98eda(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  
  FUN_00b98b77(0x7f5);
  uVar2 = extraout_ECX;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,uVar2);
  return;
}



// 00b98f02  FUN_00b98f02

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



// 00b98f38  FUN_00b98f38

int FUN_00b98f38(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 3)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      if (*(int *)(param_2 + 4) != param_3[1]) {
        *(int *)(param_2 + 4) = param_3[1];
        FUN_00b98c8a();
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}



// 00b98f7a  FUN_00b98f7a

void FUN_00b98f7a(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = FUN_00b98eb2(*in_ECX);
  if (-1 < iVar1) {
    in_ECX[2] = in_ECX[2] | 0x20;
  }
  return;
}



// 00b98f8e  FUN_00b98f8e

void FUN_00b98f8e(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = FUN_00b98eda(*in_ECX);
  if (-1 < iVar1) {
    in_ECX[2] = in_ECX[2] & 0xffffffdf;
  }
  return;
}



// 00b98fa2  FUN_00b98fa2

int FUN_00b98fa2(ushort *param_1)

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
LAB_00b98fdc:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00b98fe1;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar7 = uVar1 < puVar3[1];
        if (uVar1 != puVar3[1]) goto LAB_00b98fdc;
        puVar5 = puVar5 + 2;
        puVar3 = puVar3 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00b98fe1:
      if (iVar4 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      puVar6 = puVar6 + 3;
    } while (iVar2 < (int)in_ECX[2]);
  }
  return -1;
}



// 00b98ff6  FUN_00b98ff6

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



// 00b99017  FUN_00b99017

undefined4 FUN_00b99017(int param_1)

{
  wchar_t wVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  int *in_ECX;
  wchar_t *pwVar7;
  bool bVar8;
  undefined1 *puVar9;
  undefined1 local_24 [4];
  wchar_t *local_20;
  
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 5) {
    *(undefined4 *)(param_1 + 8) = 1;
    in_ECX[2] = in_ECX[2] & 0xfffffffd;
    iVar4 = *in_ECX;
    do {
      iVar4 = FUN_00b81065(iVar4,&param_1);
      if (iVar4 < 0) {
        return 0;
      }
      if (param_1 == 0) {
        return 0;
      }
      puVar9 = local_24;
      uVar5 = FUN_00b755d5(param_1);
      iVar4 = FUN_00b754b7(uVar5,puVar9);
      if (iVar4 < 0) {
        return 0;
      }
      pwVar7 = L"XuiVisual";
      pwVar6 = local_20;
      do {
        wVar1 = *pwVar6;
        bVar8 = (ushort)wVar1 < (ushort)*pwVar7;
        if (wVar1 != *pwVar7) {
LAB_00b99195:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00b9919a;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar6[1];
        bVar8 = (ushort)wVar1 < (ushort)pwVar7[1];
        if (wVar1 != pwVar7[1]) goto LAB_00b99195;
        pwVar6 = pwVar6 + 2;
        pwVar7 = pwVar7 + 2;
      } while (wVar1 != L'\0');
      iVar4 = 0;
LAB_00b9919a:
      if (iVar4 == 0) {
        in_ECX[2] = in_ECX[2] | 2;
      }
      iVar4 = param_1;
    } while( true );
  }
  if (iVar4 == 0x13) {
    *(undefined4 *)(param_1 + 8) = 1;
    return 0;
  }
  if (iVar4 != 0x27) {
    if (iVar4 == 0x7f9) {
      *(undefined4 *)(param_1 + 8) = 1;
      **(int **)(param_1 + 0x10) = in_ECX[3];
      return 0;
    }
    if (iVar4 != 0x7fa) {
      return 0;
    }
    pfVar2 = *(float **)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 8) = 1;
    if ((-96.0 <= *pfVar2) && (*pfVar2 <= 6.0)) {
      in_ECX[3] = (int)*pfVar2;
      return 0;
    }
    return 0x80070057;
  }
  if (**(int **)(param_1 + 0x10) != -0x55443323) {
    return 0;
  }
  *(undefined4 *)(param_1 + 8) = 1;
  if ((*(byte *)(in_ECX + 2) & 1) == 0) goto LAB_00b990f1;
  if (((*(byte *)(in_ECX + 1) & 8) != 0) && (uVar3 = FUN_00b98c5e(), (uVar3 & 1) == 0)) {
    return 0;
  }
  if ((in_ECX[1] & 2U) == 0) {
    if ((in_ECX[1] & 4U) != 0) {
      iVar4 = FUN_00b98f8e();
      goto LAB_00b990e9;
    }
  }
  else {
    iVar4 = FUN_00b98f7a();
LAB_00b990e9:
    if (iVar4 < 0) goto LAB_00b990f1;
  }
  in_ECX[2] = in_ECX[2] & 0xfffffffe;
LAB_00b990f1:
  if (((byte)in_ECX[2] & 0x24) == 0x24) {
    uVar3 = FUN_00b98c5e();
    if ((uVar3 & 1) != 0) {
      FUN_00b98f7a();
    }
  }
  else if ((in_ECX[2] & 1U) == 0) {
    FUN_00b8551d(*in_ECX,0xaabbccdd);
  }
  return 0;
}



// 00b991bb  FUN_00b991bb

undefined4 FUN_00b991bb(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = FUN_00b98fa2(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(in_ECX + 4) + iVar1 * 4);
  }
  return uVar2;
}



// 00b991da  FUN_00b991da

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



// 00b99225  FUN_00b99225

undefined4 FUN_00b99225(int param_1)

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



// 00b992df  FUN_00b992df

void FUN_00b992df(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// 00b992f1  FUN_00b992f1

int FUN_00b992f1(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  iVar1 = FUN_00b991bb(param_1);
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 8));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return iVar1;
}



// 00b9939a  FUN_00b9939a

undefined4 FUN_00b9939a(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b98fa2(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00b99225(iVar1);
  }
  return uVar2;
}



// 00b993c0  FUN_00b993c0

void FUN_00b993c0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *in_ECX;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 * 0xc + *in_ECX);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
  }
  puVar1 = (undefined4 *)(in_ECX[1] + param_1 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_3;
  }
  return;
}



// 00b99402  FUN_00b99402

void FUN_00b99402(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  FUN_00b991da();
  return;
}



// 00b99417  FUN_00b99417

undefined4 FUN_00b99417(undefined4 param_1,undefined4 param_2)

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
LAB_00b9943b:
    FUN_00b751b5();
    uVar2 = 0;
  }
  else {
    iVar1 = in_ECX[2];
    if (in_ECX[3] < iVar1 + 1) {
      iVar1 = FUN_00427740(*in_ECX,(iVar1 + 1) * 0xc);
      if (iVar1 == 0) goto LAB_00b9943b;
      *in_ECX = iVar1;
      iVar1 = FUN_00427740(in_ECX[1],in_ECX[2] * 4 + 4);
      if (iVar1 != 0) {
        in_ECX[1] = iVar1;
        iVar1 = in_ECX[2];
        in_ECX[3] = iVar1 + 1;
        goto LAB_00b99497;
      }
    }
    else {
LAB_00b99497:
      FUN_00b993c0(iVar1,&local_10,param_2);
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



// 00b994b7  FUN_00b994b7

void FUN_00b994b7(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  return;
}



// 00b994d5  FUN_00b994d5

undefined4 * FUN_00b994d5(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  undefined4 *local_8;
  
  puVar1 = (undefined4 *)FUN_00427700(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 1;
    *puVar1 = param_2;
    puVar1[1] = param_3;
    local_8 = puVar1;
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
    iVar2 = FUN_00b99417(param_1,&local_8);
    if (iVar2 == 0) {
      FUN_00427720(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  }
  return puVar1;
}



// 00b99534  FUN_00b99534

/* WARNING: Removing unreachable block (ram,0x00b99587) */
/* WARNING: Removing unreachable block (ram,0x00b99590) */
/* WARNING: Removing unreachable block (ram,0x00b995c9) */
/* WARNING: Removing unreachable block (ram,0x00b995a3) */
/* WARNING: Removing unreachable block (ram,0x00b995c0) */
/* WARNING: Removing unreachable block (ram,0x00b995a6) */
/* WARNING: Removing unreachable block (ram,0x00b995b6) */
/* WARNING: Removing unreachable block (ram,0x00b995a9) */
/* WARNING: Removing unreachable block (ram,0x00b995ac) */
/* WARNING: Removing unreachable block (ram,0x00b995d1) */

void FUN_00b99534(void)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  if (0 < in_ECX[2]) {
    iVar1 = 0;
    do {
      if (*(int *)(*(int *)(in_ECX[1] + iVar2 * 4) + 8) == 0) {
        FUN_00b84ea7(*(undefined4 *)(iVar1 + *in_ECX));
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0xc;
    } while (iVar2 < in_ECX[2]);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  FUN_00b7ad10();
  return;
}



// 00b9962e  FUN_00b9962e

undefined4 FUN_00b9962e(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  *(undefined4 *)(in_ECX + 0x21c) = 0;
  iVar2 = 0;
  do {
    iVar1 = *(int *)(in_ECX + iVar2 * 4);
    if (iVar1 != 0) {
      FUN_00427720(iVar1);
    }
    *(undefined4 *)(in_ECX + iVar2 * 4) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x80);
  return 0;
}



// 00b9965a  FUN_00b9965a

void FUN_00b9965a(void)

{
  ushort *puVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(in_ECX + 0x21c) != 0) {
    do {
      puVar1 = (ushort *)(*(int *)(in_ECX + (uVar2 >> 9 & 0x7f) * 4) + (uVar2 & 0x1ff) * 0xc);
      if ((puVar1[1] & 1) != 0) {
        FUN_00b7bd38((uint)*puVar1 << 0x10 | uVar2 & 0xffff);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(in_ECX + 0x21c));
  }
  return;
}



// 00b996a3  FUN_00b996a3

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



// 00b9970d  FUN_00b9970d

uint FUN_00b9970d(undefined4 param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x200);
  EnterCriticalSection(lpCriticalSection);
  if (*(int *)(in_ECX + 0x220) == *(int *)(in_ECX + 0x224)) {
    iVar4 = *(int *)(in_ECX + 0x21c) + 0x200;
    if (0xfffe < iVar4) {
      LeaveCriticalSection(lpCriticalSection);
      return 0;
    }
    iVar3 = FUN_00427700(0x1800);
    if (iVar3 == 0) {
      uVar5 = 0;
      goto LAB_00b99771;
    }
    uVar5 = *(uint *)(in_ECX + 0x21c);
    *(int *)(in_ECX + 0x21c) = iVar4;
    piVar1 = (int *)(in_ECX + ((int)uVar5 >> 9 & 0x7fU) * 4);
    *piVar1 = iVar3;
    FUN_00b996a3(uVar5);
    *(uint *)(*(int *)(in_ECX + ((int)*(uint *)(in_ECX + 0x220) >> 9 & 0x7fU) * 4) + 4 +
             (*(uint *)(in_ECX + 0x220) & 0x1ff) * 0xc) = uVar5;
    *(undefined4 *)((uVar5 & 0x1ff) * 0xc + 8 + *piVar1) = *(undefined4 *)(in_ECX + 0x220);
  }
  uVar5 = *(uint *)(in_ECX + 0x220);
  piVar1 = (int *)(in_ECX + ((int)uVar5 >> 9 & 0x7fU) * 4);
  iVar4 = (uVar5 & 0x1ff) * 0xc;
  uVar2 = *(uint *)(*piVar1 + 4 + iVar4);
  *(uint *)(in_ECX + 0x220) = uVar2;
  *(undefined4 *)(*(int *)(in_ECX + ((int)uVar2 >> 9 & 0x7fU) * 4) + 8 + (uVar2 & 0x1ff) * 0xc) =
       0xffffffff;
  *(undefined2 *)(*piVar1 + 2 + iVar4) = 1;
  *(undefined4 *)(*piVar1 + 4 + iVar4) = param_1;
  *(int *)(in_ECX + 0x218) = *(int *)(in_ECX + 0x218) + 1;
  uVar5 = (uint)*(ushort *)(*piVar1 + iVar4) << 0x10 | uVar5 & 0xffff;
LAB_00b99771:
  LeaveCriticalSection(lpCriticalSection);
  return uVar5;
}



// 00b99833  FUN_00b99833

void FUN_00b99833(uint param_1)

{
  undefined4 uVar1;
  short *psVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x200));
  psVar2 = (short *)((param_1 & 0x1ff) * 0xc + *(int *)(in_ECX + (param_1 >> 9 & 0x7f) * 4));
  uVar1 = *(undefined4 *)(in_ECX + 0x224);
  psVar2[2] = -1;
  psVar2[3] = -1;
  psVar2[1] = 0;
  *psVar2 = *psVar2 + 1;
  *(undefined4 *)(psVar2 + 4) = uVar1;
  *(uint *)(*(int *)(in_ECX + ((int)*(uint *)(in_ECX + 0x224) >> 9 & 0x7fU) * 4) + 4 +
           (*(uint *)(in_ECX + 0x224) & 0x1ff) * 0xc) = param_1 & 0xffff;
  *(int *)(in_ECX + 0x218) = *(int *)(in_ECX + 0x218) + -1;
  *(uint *)(in_ECX + 0x224) = param_1 & 0xffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x200));
  return;
}



// 00b998ab  FUN_00b998ab

undefined4 FUN_00b998ab(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_00427700(0x1800);
    *(int *)(in_ECX + iVar2 * 4) = iVar1;
    if (iVar1 == 0) {
      FUN_00b9962e();
      return 0x8007000e;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  *(undefined4 *)(in_ECX + 0x218) = 0;
  *(undefined4 *)(in_ECX + 0x220) = 0;
  *(undefined4 *)(in_ECX + 0x21c) = 0x400;
  FUN_00b996a3(0);
  return 0;
}



// 00b99956  FUN_00b99956

void FUN_00b99956(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  return;
}



// 00b99966  FUN_00b99966

undefined4 FUN_00b99966(uint param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = *in_ECX + -1;
  if (-1 < iVar3) {
    do {
      iVar2 = (iVar3 - iVar4) / 2 + iVar4;
      uVar1 = **(uint **)(in_ECX[2] + iVar2 * 4);
      if (param_1 == uVar1) {
        if (param_2 != (int *)0x0) {
          *param_2 = iVar2;
        }
        return *(undefined4 *)(*(int *)(in_ECX[2] + iVar2 * 4) + 4);
      }
      if (param_1 < uVar1) {
        iVar3 = iVar2 + -1;
      }
      else {
        iVar4 = iVar2 + 1;
      }
    } while (iVar4 <= iVar3);
  }
  if (param_2 != (int *)0x0) {
    *param_2 = -1;
  }
  return 0;
}



// 00b999bf  FUN_00b999bf

undefined4 FUN_00b999bf(ushort *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  bool bVar8;
  
  iVar3 = 0;
  iVar6 = *in_ECX + -1;
  if (-1 < iVar6) {
    do {
      iVar2 = (iVar6 - iVar3) / 2 + iVar3;
      puVar4 = (ushort *)**(undefined4 **)(in_ECX[2] + iVar2 * 4);
      puVar7 = param_1;
      do {
        uVar1 = *puVar7;
        bVar8 = uVar1 < *puVar4;
        if (uVar1 != *puVar4) {
LAB_00b99a24:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00b99a29;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar7[1];
        bVar8 = uVar1 < puVar4[1];
        if (uVar1 != puVar4[1]) goto LAB_00b99a24;
        puVar7 = puVar7 + 2;
        puVar4 = puVar4 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_00b99a29:
      if (iVar5 == 0) {
        if (param_2 != (int *)0x0) {
          *param_2 = iVar2;
        }
        return *(undefined4 *)(*(int *)(in_ECX[2] + iVar2 * 4) + 4);
      }
      if (iVar5 < 0) {
        iVar6 = iVar2 + -1;
      }
      else {
        iVar3 = iVar2 + 1;
      }
    } while (iVar3 <= iVar6);
  }
  if (param_2 != (int *)0x0) {
    *param_2 = -1;
  }
  return 0;
}



// 00b99a64  FUN_00b99a64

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



// 00b99ad4  FUN_00b99ad4

void FUN_00b99ad4(void)

{
  return;
}



// 00b99ad7  FUN_00b99ad7

undefined4 FUN_00b99ad7(undefined4 param_1)

{
  return param_1;
}



// 00b99ade  FUN_00b99ade

void FUN_00b99ade(void)

{
  size_t *in_ECX;
  
  qsort((void *)in_ECX[2],*in_ECX,4,(_PtFuncCompare *)&LAB_00b9991b);
  return;
}



// 00b99af3  FUN_00b99af3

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



// 00b99b52  FUN_00b99b52

int FUN_00b99b52(uint *param_1)

{
  int iVar1;
  int *piVar2;
  uint *in_ECX;
  uint uVar3;
  
  if (*param_1 == *in_ECX) {
    uVar3 = 0;
    if (*in_ECX != 0) {
      do {
        piVar2 = (int *)(*(int *)(in_ECX[2] + uVar3 * 4) + 4);
        if (((*piVar2 == 0) && (iVar1 = *(int *)(*(int *)(param_1[2] + uVar3 * 4) + 4), iVar1 != 0))
           && (iVar1 = FUN_00b75bf5(piVar2,iVar1), iVar1 < 0)) {
          return iVar1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *in_ECX);
    }
    iVar1 = 0;
  }
  else {
    iVar1 = -0x7fcfffd1;
  }
  return iVar1;
}



// 00b99ba1  FUN_00b99ba1

void FUN_00b99ba1(undefined4 param_1)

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



// 00b99bbc  FUN_00b99bbc

void FUN_00b99bbc(void)

{
  void *in_EAX;
  int unaff_ESI;
  size_t unaff_EDI;
  
  *(void **)(unaff_ESI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_EDI);
  *(size_t *)(unaff_ESI + 0xc) = unaff_EDI;
  return;
}



// 00b99be6  FUN_00b99be6

void FUN_00b99be6(void)

{
  undefined4 *unaff_EBX;
  
  FUN_00b99ba1(0x18);
  FUN_00b99bbc();
  *unaff_EBX = 0;
  return;
}



// 00b99c03  FUN_00b99c03

void FUN_00b99c03(int param_1)

{
  int *in_ECX;
  
  if (param_1 < in_ECX[2]) {
    *(undefined2 *)(*in_ECX + param_1 * 2) = 0;
    in_ECX[2] = param_1;
  }
  return;
}



// 00b99c19  FUN_00b99c19

void FUN_00b99c19(short *param_1)

{
  int in_ECX;
  
  if ((param_1 != (short *)0x0) && (*param_1 == 0)) {
    FUN_00427720(param_1);
    param_1 = (short *)0x0;
  }
  *(short **)(in_ECX + 4) = param_1;
  return;
}



// 00b99c4d  FUN_00b99c4d

void FUN_00b99c4d(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  param_1 = param_1 * 4;
  piVar1 = (int *)(*(int *)(in_ECX + 8) + param_1);
  if (*piVar1 != 0) {
    if ((*(byte *)(in_ECX + 0xc) & 3) == 0) {
      FUN_00427720(*(undefined4 *)*piVar1);
    }
    **(undefined4 **)(param_1 + *(int *)(in_ECX + 8)) = 0;
    FUN_00427720(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 8) + param_1) + 4));
    *(undefined4 *)(*(int *)(*(int *)(in_ECX + 8) + param_1) + 4) = 0;
    FUN_00427720(*(undefined4 *)(*(int *)(in_ECX + 8) + param_1));
  }
  return;
}



// 00b99ca2  FUN_00b99ca2

void FUN_00b99ca2(void)

{
  uint *in_ECX;
  uint uVar1;
  
  if (in_ECX[2] != 0) {
    uVar1 = 0;
    if (*in_ECX != 0) {
      do {
        FUN_00b99c4d(uVar1);
        uVar1 = uVar1 + 1;
      } while (uVar1 < *in_ECX);
    }
    FUN_00427720(in_ECX[2]);
    in_ECX[2] = 0;
  }
  in_ECX[1] = 0;
  *in_ECX = 0;
  return;
}



// 00b99cf1  FUN_00b99cf1

int FUN_00b99cf1(undefined4 param_1,undefined2 param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined1 local_18 [20];
  
  if ((*(byte *)(param_5 + 0xc) & 1) == 0) {
    iVar2 = FUN_00b999bf(*param_4,&param_2);
  }
  else {
    FUN_00b814a4(param_1,&param_5);
    if (param_5 == 0) {
      return 0;
    }
    iVar2 = FUN_00b99966(CONCAT22(param_2,(undefined2)param_5),&param_2);
  }
  if (iVar2 == 0) {
    return 0;
  }
  FUN_00b85c4f(local_18);
  iVar1 = param_3;
  iVar2 = FUN_00b75c9e(iVar2,*(undefined4 *)(param_3 + 0x14),local_18);
  if (-1 < iVar2) {
    iVar2 = FUN_00b77cf1(param_1,*(undefined4 *)(iVar1 + 4),0,local_18);
  }
  thunk_FUN_00b85cb4(local_18);
  return iVar2;
}



// 00b99d8d  FUN_00b99d8d

void FUN_00b99d8d(int param_1,int param_2,undefined4 param_3)

{
  ushort *puVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  bool bVar8;
  int local_8;
  
  local_8 = 0;
  piVar3 = *(int **)(param_1 + 4);
  do {
    if (piVar3 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar3;
    }
    if (iVar4 <= local_8) {
      iVar4 = 0;
      if (piVar3 != (int *)0x0) {
        iVar4 = *piVar3;
      }
      iVar4 = FUN_00ba272d(iVar4 + 1,0x10,FUN_00b9a72d);
      if (iVar4 == 0) {
        return;
      }
      iVar6 = 0;
      if (*(int **)(param_1 + 4) != (int *)0x0) {
        iVar6 = **(int **)(param_1 + 4);
      }
      puVar1 = (ushort *)(*(int *)(iVar4 + 4) * iVar6 + 8 + iVar4);
      iVar6 = FUN_00427700(0x14);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        FUN_00b85c4f(iVar6);
      }
      *(int *)(puVar1 + 4) = iVar6;
      if (iVar6 != 0) {
        *puVar1 = *puVar1 | 8;
        *(int *)(puVar1 + 2) = param_2;
        iVar6 = FUN_00b75c9e(param_3,*(undefined4 *)(param_2 + 0x14),iVar6);
        if (-1 < iVar6) {
          piVar3 = *(int **)(param_1 + 4);
          if ((piVar3 != (int *)0x0) && (0 < *piVar3)) {
            memcpy((void *)(iVar4 + 8),piVar3 + 2,*piVar3 << 4);
          }
          if ((*(uint *)(param_1 + 0x24) & 2) == 0) {
            FUN_00ba277b(*(undefined4 *)(param_1 + 4),0);
          }
          else {
            *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 0x10;
          }
          *(int *)(param_1 + 4) = iVar4;
          return;
        }
      }
      FUN_00ba277b(iVar4,FUN_00b9a8c4);
      return;
    }
    puVar7 = *(ushort **)(param_2 + 0x10);
    puVar1 = (ushort *)(piVar3[1] * local_8 + 8 + (int)piVar3);
    puVar5 = *(ushort **)(*(int *)(puVar1 + 2) + 0x10);
    do {
      uVar2 = *puVar5;
      bVar8 = uVar2 < *puVar7;
      if (uVar2 != *puVar7) {
LAB_00b99dee:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_00b99df3;
      }
      if (uVar2 == 0) break;
      uVar2 = puVar5[1];
      bVar8 = uVar2 < puVar7[1];
      if (uVar2 != puVar7[1]) goto LAB_00b99dee;
      puVar5 = puVar5 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar2 != 0);
    iVar4 = 0;
LAB_00b99df3:
    if (iVar4 == 0) {
      if ((*puVar1 & 8) == 0) {
        iVar4 = FUN_00427700(0x14);
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          FUN_00b85c4f(iVar4);
        }
        *(int *)(puVar1 + 4) = iVar4;
        if (iVar4 == 0) {
          return;
        }
        *puVar1 = *puVar1 | 8;
      }
      FUN_00b75c9e(param_3,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(puVar1 + 4));
      return;
    }
    local_8 = local_8 + 1;
  } while( true );
}



// 00b99efe  FUN_00b99efe

void FUN_00b99efe(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  FUN_00b99c19(param_2);
  return;
}



// 00b99f16  FUN_00b99f16

void FUN_00b99f16(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  FUN_00b99c19(param_2);
  return;
}



// 00b99f2e  thunk_FUN_00b99ca2
// (thunk/external - skipped)

// 00b99f33  FUN_00b99f33

int FUN_00b99f33(uint *param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  uVar2 = *param_1;
  iVar3 = 0;
  local_10 = 0;
  local_8 = 0;
  if (((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18) ==
       0x58554953) && ((char)param_1[1] == '\x01')) {
    uVar2 = (uint)CONCAT11((char)*(undefined2 *)((int)param_1 + 10),
                           (char)((ushort)*(undefined2 *)((int)param_1 + 10) >> 8));
    *(uint *)(in_ECX + 0xc) = (uint)*(byte *)((int)param_1 + 5);
    if (uVar2 == 0) {
      return 0;
    }
    local_c = 0;
    param_1 = param_1 + 3;
    if (uVar2 == 0) {
      return 0;
    }
    do {
      local_8 = 0;
      local_10 = 0;
      iVar3 = 0;
      iVar1 = FUN_00b99a64(&param_1,&local_8);
      if (iVar1 < 0) goto LAB_00b9a056;
      if ((*(uint *)(in_ECX + 0xc) & 2) == 0) {
        if ((*(uint *)(in_ECX + 0xc) & 1) == 0) {
          iVar1 = FUN_00b99a64(&param_1,&local_10);
          if (iVar1 < 0) goto LAB_00b9a056;
          iVar3 = FUN_00427700(8);
          if (iVar3 != 0) {
            iVar3 = FUN_00b99efe(local_10,local_8);
            goto LAB_00b9a022;
          }
        }
        else {
          uVar4 = *param_1;
          param_1 = param_1 + 1;
          uVar4 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
          iVar3 = FUN_00427700(8);
          if (iVar3 != 0) goto LAB_00b99fbe;
        }
LAB_00b9a020:
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_00427700(8);
        if (iVar3 == 0) goto LAB_00b9a020;
        uVar4 = local_c;
LAB_00b99fbe:
        iVar3 = FUN_00b99f16(uVar4,local_8);
      }
LAB_00b9a022:
      if (iVar3 == 0) {
        iVar1 = -0x7ff8fff2;
        break;
      }
      iVar1 = FUN_00b99af3(iVar3);
      if (iVar1 < 0) goto LAB_00b9a056;
      local_10 = 0;
      local_8 = 0;
      iVar3 = 0;
      local_c = local_c + 1;
    } while (local_c < uVar2);
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  else {
    iVar1 = -0x7ff8ffa9;
  }
LAB_00b9a056:
  FUN_00427720(iVar3);
  FUN_00427720(local_10);
  FUN_00427720(local_8);
  FUN_00b99ca2();
  return iVar1;
}



// 00b9a07d  FUN_00b9a07d

int FUN_00b9a07d(undefined4 param_1,undefined4 param_2,byte *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  pbVar1 = param_3;
  if ((*param_3 & 4) == 0) {
    return 0;
  }
  FUN_00b85c4f(local_1c);
  iVar2 = FUN_00b75993(param_1,*(undefined4 *)(pbVar1 + 4),0,local_1c);
  if (iVar2 < 0) {
    thunk_FUN_00b85cb4(local_1c);
    return iVar2;
  }
  param_3 = (byte *)0x0;
  local_8 = 0;
  iVar3 = 0;
  iVar2 = FUN_00b86254(local_1c,&local_8);
  if ((-1 < iVar2) && (iVar2 = FUN_00b75bf5(&param_3,*param_4), -1 < iVar2)) {
    iVar2 = FUN_00427700(8);
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00b99efe(param_3,local_8);
    }
    if (iVar3 == 0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      iVar2 = FUN_00b99af3(iVar3);
      if (-1 < iVar2) goto LAB_00b9a141;
    }
  }
  FUN_00427720(iVar3);
  FUN_00427720(param_3);
  FUN_00427720(local_8);
LAB_00b9a141:
  thunk_FUN_00b85cb4(local_1c);
  return iVar2;
}



// 00b9a152  FUN_00b9a152

int FUN_00b9a152(undefined4 param_1,int param_2,int param_3,code *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_00b7556c(param_1,&local_8);
  uVar4 = 0;
  if ((local_8 == 0) || (iVar2 = FUN_00b9a152(local_8,param_2 + -1,param_3,param_4), -1 < iVar2)) {
    iVar2 = FUN_00b7563a(param_1,&local_10);
    if ((iVar2 != 0) && (local_10 != 0)) {
      do {
        uVar1 = *(undefined4 *)(param_3 + 8);
        FUN_00b86eff(param_3,&DAT_00f10e58,*(undefined4 *)(iVar2 + 0x10));
        iVar3 = (*param_4)(param_1,param_2 * 0x100 + uVar4,iVar2,param_3,local_c);
        if (iVar3 < 0) {
          FUN_00b99c03(uVar1);
          return iVar3;
        }
        FUN_00b99c03(uVar1);
        uVar4 = uVar4 + 1;
        iVar2 = iVar2 + 0x34;
      } while (uVar4 < local_10);
    }
    iVar2 = 0;
  }
  return iVar2;
}



// 00b9a201  FUN_00b9a201

int FUN_00b9a201(int param_1,int param_2,wchar_t *param_3,undefined4 param_4)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  int iVar5;
  wchar_t *pwVar6;
  int iVar7;
  bool bVar8;
  undefined1 *puVar9;
  undefined1 local_5c [4];
  wchar_t *local_58;
  undefined1 local_3c [20];
  undefined1 local_28 [4];
  int local_24;
  int local_14;
  undefined4 local_10 [2];
  int local_8;
  
  FUN_00b85c4f(local_28);
  iVar5 = param_1;
  FUN_00b75693(param_1,L"DesignTime",local_10);
  FUN_00b75993(iVar5,local_10[0],0,local_28);
  if (local_24 == 0) {
    puVar9 = local_5c;
    uVar3 = FUN_00b755d5(iVar5);
    FUN_00b754b7(uVar3,puVar9);
    pwVar2 = param_3;
    pwVar6 = L"XuiCanvas";
    pwVar4 = local_58;
    do {
      wVar1 = *pwVar4;
      bVar8 = (ushort)wVar1 < (ushort)*pwVar6;
      if (wVar1 != *pwVar6) {
LAB_00b9a28f:
        iVar7 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_00b9a294;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar4[1];
      bVar8 = (ushort)wVar1 < (ushort)pwVar6[1];
      if (wVar1 != pwVar6[1]) goto LAB_00b9a28f;
      pwVar4 = pwVar4 + 2;
      pwVar6 = pwVar6 + 2;
    } while (wVar1 != L'\0');
    iVar7 = 0;
LAB_00b9a294:
    if (iVar7 != 0) {
      FUN_00b813a5(iVar5,&param_3);
      if (param_3 == (wchar_t *)0x0) {
        pwVar4 = local_58;
      }
      else {
        pwVar4 = param_3;
      }
      FUN_00b86eff(pwVar2,&DAT_00ff27e0,pwVar4);
      iVar7 = -1;
      param_1 = iVar5;
      while (param_1 != 0) {
        iVar7 = iVar7 + 1;
        FUN_00b7556c(param_1,&param_1);
      }
      iVar7 = FUN_00b9a152(iVar5,iVar7,pwVar2,param_4);
      if (iVar7 < 0) goto LAB_00b9a23f;
    }
    local_8 = 0;
    FUN_00b810a1(iVar5,&local_8);
    while (local_8 != 0) {
      FUN_00b99be6();
      FUN_00b7adf4(local_8,local_3c);
      if (local_14 == 0) {
        puVar9 = local_5c;
        uVar3 = FUN_00b755d5(local_8);
        FUN_00b754b7(uVar3,puVar9);
        if (param_2 == 0) {
          pwVar6 = L"XuiVisual";
          pwVar4 = local_58;
          do {
            wVar1 = *pwVar4;
            bVar8 = (ushort)wVar1 < (ushort)*pwVar6;
            if (wVar1 != *pwVar6) {
LAB_00b9a36b:
              iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
              goto LAB_00b9a370;
            }
            if (wVar1 == L'\0') break;
            wVar1 = pwVar4[1];
            bVar8 = (ushort)wVar1 < (ushort)pwVar6[1];
            if (wVar1 != pwVar6[1]) goto LAB_00b9a36b;
            pwVar4 = pwVar4 + 2;
            pwVar6 = pwVar6 + 2;
          } while (wVar1 != L'\0');
          iVar5 = 0;
LAB_00b9a370:
          if (iVar5 == 0) goto LAB_00b9a39d;
        }
        uVar3 = *(undefined4 *)(pwVar2 + 4);
        iVar7 = FUN_00b9a201(local_8,param_2,pwVar2,param_4);
        FUN_00b99c03(uVar3);
        if (iVar7 < 0) goto LAB_00b9a23f;
      }
LAB_00b9a39d:
      FUN_00b81119(local_8,&local_8);
    }
  }
  iVar7 = 0;
LAB_00b9a23f:
  thunk_FUN_00b85cb4(local_28);
  return iVar7;
}



// 00b9a3b7  FUN_00b9a3b7

undefined4 FUN_00b9a3b7(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  uVar1 = FUN_00b9a201(param_1,param_2,&local_10,param_3);
  FUN_00b751b5();
  return uVar1;
}



// 00b9a3ec  FUN_00b9a3ec

void FUN_00b9a3ec(undefined4 param_1)

{
  FUN_00b9a3b7(param_1,0,FUN_00b99cf1);
  return;
}



// 00b9a3ff  FUN_00b9a3ff

int FUN_00b9a3ff(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00b9a3b7(param_1,param_2,FUN_00b9a07d);
  if (-1 < iVar1) {
    FUN_00b99ade();
    iVar1 = 0;
  }
  return iVar1;
}



// 00b9a425  FUN_00b9a425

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



// 00b9a4ce  FUN_00b9a4ce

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



// 00b9a5b0  FUN_00b9a5b0

void FUN_00b9a5b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  iVar1 = FUN_00b7f3dc(param_2);
  if (iVar1 != 0) {
    FUN_00b9a4ce(param_1,&local_10);
  }
  FUN_00b751b5();
  return;
}



// 00b9a5ee  FUN_00b9a5ee

void FUN_00b9a5ee(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 1;
  param_1[3] = 1;
  return;
}



// 00b9a605  thunk_FUN_00b9a5ee
// (thunk/external - skipped)

// 00b9a60a  FUN_00b9a60a

void FUN_00b9a60a(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



// 00b9a61e  FUN_00b9a61e

void FUN_00b9a61e(undefined4 *param_1)

{
  FUN_00427720(*param_1);
  return;
}



// 00b9a63d  FUN_00b9a63d

void FUN_00b9a63d(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 != 0) {
    if (0 < param_2) {
      piVar2 = (int *)(param_1 + 0x18);
      do {
        iVar3 = 0;
        if ((*piVar2 != 0) && (iVar1 = param_3, 0 < param_3)) {
          do {
            thunk_FUN_00b85cb4(*piVar2 + iVar3);
            iVar3 = iVar3 + 0x14;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        piVar2 = piVar2 + 7;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
    FUN_00427720(param_1);
  }
  return;
}



// 00b9a68b  FUN_00b9a68b

void FUN_00b9a68b(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}



// 00b9a6c7  FUN_00b9a6c7

int FUN_00b9a6c7(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_00427700((param_2 * 0x14 + 0x1c) * param_1);
  if (iVar1 != 0) {
    iVar3 = param_1 * 0x1c + iVar1;
    *param_3 = iVar3;
    if (0 < param_1) {
      iVar4 = iVar1;
      do {
        FUN_00b9a68b(iVar4);
        *(int *)(iVar4 + 0x18) = iVar3;
        iVar2 = param_2;
        if (0 < param_2) {
          do {
            FUN_00b85c4f(iVar3);
            iVar3 = iVar3 + 0x14;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        iVar4 = iVar4 + 0x1c;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
  }
  return iVar1;
}



// 00b9a72d  FUN_00b9a72d

void FUN_00b9a72d(undefined2 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  return;
}



// 00b9a75f  FUN_00b9a75f

void FUN_00b9a75f(byte *param_1,undefined4 *param_2)

{
  if ((*param_1 & 8) == 0) {
    FUN_00b975f4(*(undefined4 *)(param_1 + 8),param_2);
  }
  else {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
  }
  return;
}



// 00b9a788  FUN_00b9a788

void FUN_00b9a788(byte *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((*param_1 & 8) == 0) {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
  }
  *param_2 = uVar1;
  return;
}



// 00b9a7a5  FUN_00b9a7a5

void FUN_00b9a7a5(byte *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if ((*param_1 & 8) == 0) {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x14);
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x14);
    if (0 < iVar1) {
      if (4 < iVar1) {
        if (iVar1 == 5) {
          FUN_00b975f4(*(undefined4 *)(param_1 + 8),param_2 + 1);
          return;
        }
        if (iVar1 != 6) {
          if (iVar1 == 7) {
            uVar3 = 0xc;
          }
          else {
            if (iVar1 != 8) {
              return;
            }
            uVar3 = 0x10;
          }
          FUN_00b97634(*(undefined4 *)(param_1 + 8),param_2 + 1,uVar3);
          return;
        }
      }
      param_2[1] = *(undefined4 *)(param_1 + 8);
    }
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 8);
    for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *puVar2;
      puVar2 = puVar2 + 1;
      param_2 = param_2 + 1;
    }
  }
  return;
}



// 00b9a829  FUN_00b9a829

void FUN_00b9a829(byte param_1)

{
  undefined4 in_ECX;
  
  thunk_FUN_00b85cb4(in_ECX);
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// 00b9a845  FUN_00b9a845

void FUN_00b9a845(byte *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((*param_1 & 8) == 0) {
    FUN_00b97634(*(undefined4 *)(param_1 + 8),param_2,0xc);
  }
  else {
    iVar3 = *(int *)(param_1 + 8);
    uVar1 = *(undefined4 *)(iVar3 + 8);
    uVar2 = *(undefined4 *)(iVar3 + 0xc);
    *param_2 = *(undefined4 *)(iVar3 + 4);
    param_2[1] = uVar1;
    param_2[2] = uVar2;
  }
  return;
}



// 00b9a8c4  FUN_00b9a8c4

void FUN_00b9a8c4(ushort *param_1)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = *param_1;
  if ((uVar1 & 4) != 0) {
    if ((uVar1 & 0x10) == 0) {
      FUN_00ba277b(*(undefined4 *)(param_1 + 4),FUN_00b9a8c4);
      return;
    }
    piVar2 = *(int **)(param_1 + 4);
    iVar3 = 0;
    if (*piVar2 < 1) {
      return;
    }
    do {
      FUN_00b9a8c4(piVar2[1] * iVar3 + 8 + (int)piVar2);
      piVar2 = *(int **)(param_1 + 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *piVar2);
    return;
  }
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 2) == 0) {
      if ((uVar1 & 8) == 0) {
        return;
      }
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        return;
      }
      thunk_FUN_00b85cb4(iVar3);
      goto LAB_00b9a934;
    }
    if ((uVar1 & 0x10) != 0) {
      FUN_00b97136();
      return;
    }
  }
  iVar3 = *(int *)(param_1 + 4);
LAB_00b9a934:
  FUN_00427720(iVar3);
  return;
}



// 00b9a93e  FUN_00b9a93e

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



// 00b9aa22  FUN_00b9aa22

undefined4 FUN_00b9aa22(undefined4 *param_1,short *param_2,short *param_3)

{
  short *psVar1;
  short *psVar2;
  undefined4 uVar3;
  short *psVar4;
  short sVar5;
  
  *param_1 = 0;
  psVar2 = param_2;
  do {
    sVar5 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar5 != 0);
  psVar1 = param_3;
  do {
    sVar5 = *psVar1;
    psVar1 = psVar1 + 1;
  } while (sVar5 != 0);
  psVar2 = (short *)FUN_00427700((((int)psVar1 - (int)(param_3 + 1) >> 1) +
                                 ((int)psVar2 - (int)(param_2 + 1) >> 1)) * 2 + 4);
  if (psVar2 == (short *)0x0) {
    uVar3 = 0x8007000e;
  }
  else {
    psVar1 = param_2;
    do {
      sVar5 = *psVar1;
      psVar1 = psVar1 + 1;
    } while (sVar5 != 0);
    for (psVar1 = param_2 + ((int)psVar1 - (int)(param_2 + 1) >> 1); psVar4 = psVar2,
        param_2 < psVar1; psVar1 = psVar1 + -1) {
      if ((*psVar1 == 0x5c) || (*psVar1 == 0x2f)) {
        psVar1 = psVar1 + 1;
        break;
      }
    }
    for (; param_2 < psVar1; param_2 = param_2 + 1) {
      *psVar4 = *param_2;
      psVar4 = psVar4 + 1;
    }
    sVar5 = *param_3;
    if (sVar5 != 0) {
      do {
        param_3 = param_3 + 1;
        *psVar4 = sVar5;
        sVar5 = *param_3;
        psVar4 = psVar4 + 1;
      } while (sVar5 != 0);
    }
    *psVar4 = 0x2f;
    while( true ) {
      psVar4 = psVar4 + 1;
      if (*param_2 == 0) break;
      *psVar4 = *param_2;
      param_2 = param_2 + 1;
    }
    *psVar4 = 0;
    *param_1 = psVar2;
    uVar3 = 0;
  }
  return uVar3;
}



// 00b9ab04  FUN_00b9ab04

void FUN_00b9ab04(undefined4 param_1)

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



// 00b9ab1f  FUN_00b9ab1f

void FUN_00b9ab1f(void)

{
  void *in_EAX;
  int unaff_ESI;
  size_t unaff_EDI;
  
  *(void **)(unaff_ESI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_EDI);
  *(size_t *)(unaff_ESI + 0xc) = unaff_EDI;
  return;
}



// 00b9ab32  FUN_00b9ab32

void FUN_00b9ab32(void)

{
  FUN_00b9ab04(6);
  FUN_00b9ab1f();
  return;
}



// 00b9ab50  FUN_00b9ab50

void FUN_00b9ab50(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0x12);
  FUN_00b9ab1f();
  *unaff_EBX = param_1;
  return;
}



// 00b9ab72  FUN_00b9ab72

void FUN_00b9ab72(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0xe);
  FUN_00b9ab1f();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// 00b9ab9b  FUN_00b9ab9b

void FUN_00b9ab9b(void)

{
  FUN_00b9ab04(0x7d2);
  FUN_00b9ab1f();
  return;
}



// 00b9abbc  FUN_00b9abbc

void FUN_00b9abbc(void)

{
  FUN_00b9ab04(0x7d7);
  FUN_00b9ab1f();
  return;
}



// 00b9abdd  FUN_00b9abdd

void FUN_00b9abdd(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0x7d8);
  FUN_00b9ab1f();
  *unaff_EBX = param_1;
  return;
}



// 00b9ac02  FUN_00b9ac02

void FUN_00b9ac02(void)

{
  FUN_00b9ab04(0x7da);
  FUN_00b9ab1f();
  return;
}



// 00b9ac23  FUN_00b9ac23

void FUN_00b9ac23(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0x7db);
  FUN_00b9ab1f();
  *unaff_EBX = param_1;
  return;
}



// 00b9ac48  FUN_00b9ac48

void FUN_00b9ac48(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0x7df);
  FUN_00b9ab1f();
  unaff_EBX[4] = 0xbf800000;
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  return;
}



// 00b9ac84  FUN_00b9ac84

void FUN_00b9ac84(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0x7e0);
  FUN_00b9ab1f();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  unaff_EBX[3] = param_4;
  return;
}



// 00b9acbe  FUN_00b9acbe

void FUN_00b9acbe(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0x7e7);
  FUN_00b9ab1f();
  *unaff_EBX = param_1;
  return;
}



// 00b9ad48  FUN_00b9ad48

void FUN_00b9ad48(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *(undefined2 *)(in_ECX + 5) = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  return;
}



// 00b9addb  FUN_00b9addb

void FUN_00b9addb(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) <= param_1) {
    param_1 = *(int *)(in_ECX + 0x20) + -1;
  }
  if (param_1 < 0) {
    param_1 = 0;
  }
  *(int *)(in_ECX + 0x68) = param_1;
  return;
}



// 00b9ae25  FUN_00b9ae25

int FUN_00b9ae25(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_20 [8];
  int local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00b9ab32(&local_c);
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



// 00b9ae97  FUN_00b9ae97

void FUN_00b9ae97(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b9ab50(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// 00b9aefd  FUN_00b9aefd

undefined4 FUN_00b9aefd(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined1 local_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00b9abbc(&local_c);
  FUN_00b7adf4(param_1,local_20);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_8;
  }
  return local_c;
}



// 00b9af2b  FUN_00b9af2b

void FUN_00b9af2b(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b9abdd(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// 00b9af5c  FUN_00b9af5c

int FUN_00b9af5c(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00b75505(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 6) {
      *(int *)(param_2 + 4 + param_1 * 4) = param_3[1];
      iVar1 = param_1 * 4 + 0x1c;
      piVar2 = (int *)(param_2 + iVar1);
      if (*piVar2 != 0) {
        FUN_00ba4908(*piVar2);
        *(undefined4 *)(iVar1 + param_2) = 0;
      }
      iVar1 = 0;
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// 00b9afc4  FUN_00b9afc4

undefined4 FUN_00b9afc4(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b9ac02(&local_8);
  iVar1 = FUN_00b7adf4(param_1,local_1c);
  if (iVar1 < 0) {
    local_8 = 0xffffffff;
  }
  return local_8;
}



// 00b9affe  FUN_00b9affe

void FUN_00b9affe(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b9ac23(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// 00b9b03c  FUN_00b9b03c

undefined4 FUN_00b9b03c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_34;
  undefined1 local_18 [20];
  
  FUN_00b9ac48(0,0,0);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return local_34;
}



// 00b9b06d  FUN_00b9b06d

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



// 00b9b0c1  FUN_00b9b0c1

undefined4 FUN_00b9b0c1(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b9ab9b(&local_8);
  FUN_00b7adf4(param_1,local_1c);
  return local_8;
}



// 00b9b0f0  FUN_00b9b0f0

void FUN_00b9b0f0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 3;
  *in_ECX = &PTR_FUN_00ff28fc;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  return;
}



// 00b9b124  FUN_00b9b124

void FUN_00b9b124(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ff28fc;
  FUN_00427720(in_ECX[9]);
  *in_ECX = &PTR_LAB_00ff2860;
  return;
}



// 00b9b13d  FUN_00b9b13d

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



// 00b9b1b3  FUN_00b9b1b3

void FUN_00b9b1b3(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b9b124();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// 00b9b1d8  FUN_00b9b1d8

void FUN_00b9b1d8(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 2;
  *in_ECX = &PTR_FUN_00ff2908;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  return;
}



// 00b9b209  FUN_00b9b209

void FUN_00b9b209(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ff2908;
  FUN_00427720(in_ECX[4]);
  *in_ECX = &PTR_LAB_00ff2860;
  return;
}



// 00b9b222  FUN_00b9b222

undefined4 FUN_00b9b222(int param_1,short *param_2,int param_3)

{
  short sVar1;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int local_10;
  int local_c;
  short *local_8;
  
  *(int *)(in_ECX + 0xc) = param_1;
  psVar2 = (short *)FUN_00427700(param_3 * 2 + 2);
  *(short **)(in_ECX + 0x10) = psVar2;
  if (psVar2 == (short *)0x0) {
    uVar3 = 0x8007000e;
  }
  else {
    sVar1 = *param_2;
    local_c = 0;
    local_10 = 0;
    while ((sVar1 != 0 && (local_10 < param_3))) {
      sVar1 = param_2[local_10];
      local_8 = psVar2;
      if ((sVar1 != 0xd) &&
         (((sVar1 == 10 || (*(int *)(param_1 + 0x7c) == 0)) ||
          (iVar4 = FUN_00b88004(sVar1), iVar4 != 0)))) {
        local_8 = psVar2 + 1;
        local_c = local_c + 1;
        *psVar2 = sVar1;
      }
      local_10 = local_10 + 1;
      sVar1 = param_2[local_10];
      psVar2 = local_8;
    }
    *(undefined2 *)(*(int *)(in_ECX + 0x10) + local_c * 2) = 0;
    *(int *)(in_ECX + 0x14) = local_c;
    iVar4 = *(int *)(in_ECX + 0xc);
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(iVar4 + 0x9c);
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(iVar4 + 0xa0);
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(iVar4 + 0x98);
    uVar3 = 0;
  }
  return uVar3;
}



// 00b9b2df  FUN_00b9b2df

void FUN_00b9b2df(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b9b209();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



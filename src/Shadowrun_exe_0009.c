// Ghidra decompile of Shadowrun.exe - chunk 9

// 004cdad0  Adept::Network::vf04

void Adept::Network::vf04(void)

{
  int iVar1;
  int *in_ECX;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32f9e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_01278c5c;
  if (DAT_01278c5c == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_01278c5c == (int *)0x0) {
      if ((DAT_01278c58 & 1) == 0) {
        DAT_01278c58 = DAT_01278c58 | 1;
        local_4 = 0;
        FUN_00473140(1,"adeptNetwork");
        local_4 = 0xffffffff;
      }
      DAT_01278c5c = &DAT_01278c4c;
    }
    piVar2 = DAT_01278c5c;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    FUN_00472900(piVar2,"client started");
  }
  (**(code **)(*in_ECX + 0x18))();
  ExceptionList = local_c;
  return;
}



// 004cdba0  Adept::Network::vf05

void Adept::Network::vf05(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e32fce;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_01278c70;
  if (DAT_01278c70 == (int *)0x0) {
    FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_01278c70 == (int *)0x0) {
      if ((DAT_01278c6c & 1) == 0) {
        DAT_01278c6c = DAT_01278c6c | 1;
        local_4 = 0;
        FUN_00473140(1,"adeptNetwork");
        local_4 = 0xffffffff;
      }
      DAT_01278c70 = &DAT_01278c60;
    }
    piVar2 = DAT_01278c70;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    FUN_00472900(piVar2,"disconnect from game for reason %s",param_1);
  }
  (**(code **)(*in_ECX + 0x1c))();
  ExceptionList = local_c;
  return;
}



// 004cdc70  FUN_004cdc70

void FUN_004cdc70(int param_1,undefined4 param_2,byte param_3)

{
  FUN_004f61f0(1,DAT_012791e4,param_2,"%d\t%s\t%d\t0\t?",(uint)param_3,(&DAT_01278038)[param_3],
               *(int *)(param_1 + 0x18) + 7U >> 3);
  return;
}



// 004cdcb0  FUN_004cdcb0

void FUN_004cdcb0(int param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_004f61f0(1,DAT_012791e4,param_2,"%d\t%s\t0\t%d\t%d",(uint)*(byte *)(param_1 + 0x38),
               (&DAT_01278038)[*(byte *)(param_1 + 0x38)],*(int *)(param_1 + 0x18) + 7U >> 3,param_3
              );
  return;
}



// 004cdd30  Adept::SectorMap::vf29

void Adept::SectorMap::vf29(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  undefined4 unaff_retaddr;
  
  (**(code **)(*in_ECX + 0x9c))(param_2);
  (**(code **)(*in_ECX + 0xa0))(unaff_retaddr);
  return;
}



// 004cdd90  Adept::SectorMap::vf32

void Adept::SectorMap::vf32(void)

{
  return;
}



// 004cdf60  FUN_004cdf60

void FUN_004cdf60(float *param_1,float *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[3];
  param_1[2] = param_2[6];
  param_1[3] = param_2[1];
  param_1[4] = param_2[4];
  param_1[5] = param_2[7];
  param_1[6] = param_2[2];
  param_1[7] = param_2[5];
  param_1[8] = param_2[8];
  param_1[9] = ((-0.0 - param_2[9]) * *param_2 - param_2[10] * param_2[1]) -
               param_2[0xb] * param_2[2];
  param_1[10] = ((-0.0 - param_2[9]) * param_2[3] - param_2[10] * param_2[4]) -
                param_2[0xb] * param_2[5];
  param_1[0xb] = ((-0.0 - param_2[9]) * param_2[6] - param_2[7] * param_2[10]) -
                 param_2[8] * param_2[0xb];
  return;
}



// 004ce200  FUN_004ce200

undefined4 FUN_004ce200(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004ce260  FUN_004ce260

void FUN_004ce260(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004ce360  Adept::SectorMap::vf23

void Adept::SectorMap::vf23(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *in_ECX;
  
  if ((*(uint *)(param_1 + 0x28) >> 0x13 & 1) == 0) {
    uVar1 = FUN_004ce200();
    piVar2 = (int *)(**(code **)(*in_ECX + 0xac))(uVar1,1);
    if ((piVar2 != (int *)0x0) && (piVar2 != in_ECX)) {
      (**(code **)(*piVar2 + 0x8c))(param_1);
      return;
    }
  }
  CellBlock::vf23(param_1);
  return;
}



// 004ce3e0  FUN_004ce3e0

void FUN_004ce3e0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004ce410  FUN_004ce410

void FUN_004ce410(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004ce460  FUN_004ce460

undefined4 FUN_004ce460(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004ce4d0  FUN_004ce4d0

undefined4 FUN_004ce4d0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004ce590  FUN_004ce590

undefined4 FUN_004ce590(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004ce910  FUN_004ce910

void FUN_004ce910(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// 004ce960  FUN_004ce960

void FUN_004ce960(undefined4 *param_1)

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
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  return;
}



// 004ceb80  FUN_004ceb80

void FUN_004ceb80(undefined4 *param_1)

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
  in_ECX[0xb] = param_1[0xb];
  return;
}



// 004cebd0  FUN_004cebd0

void FUN_004cebd0(void)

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
  float *in_ECX;
  float fVar11;
  
  fVar1 = in_ECX[5];
  fVar2 = in_ECX[0xb];
  fVar3 = in_ECX[4];
  fVar4 = in_ECX[2];
  fVar5 = in_ECX[6];
  fVar6 = *in_ECX;
  fVar7 = in_ECX[3];
  fVar8 = in_ECX[7];
  fVar9 = in_ECX[8];
  fVar10 = in_ECX[10];
  in_ECX[4] = fVar3;
  in_ECX[5] = fVar8;
  *in_ECX = fVar6;
  in_ECX[7] = fVar1;
  in_ECX[8] = fVar9;
  fVar11 = -0.0 - in_ECX[9];
  in_ECX[3] = in_ECX[1];
  in_ECX[2] = fVar5;
  in_ECX[9] = (fVar11 * fVar6 - fVar10 * in_ECX[1]) - fVar2 * fVar4;
  in_ECX[6] = fVar4;
  in_ECX[10] = (fVar11 * fVar7 - fVar10 * fVar3) - fVar2 * fVar1;
  in_ECX[1] = fVar7;
  in_ECX[0xb] = (fVar11 * fVar5 - fVar10 * fVar8) - fVar2 * fVar9;
  return;
}



// 004ced40  FUN_004ced40

void FUN_004ced40(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  return;
}



// 004cee30  FUN_004cee30

void FUN_004cee30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  in_ECX[0x11] = param_2;
  in_ECX[0x10] = param_4;
  in_ECX[0x12] = param_3;
  in_ECX[0x13] = 0;
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  uVar1 = param_1[3];
  in_ECX[0xf] = 0xff7fffff;
  in_ECX[3] = uVar1;
  return;
}



// 004ceed0  FUN_004ceed0

void FUN_004ceed0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 004cf010  Adept::SectorMap::ctor_dtor

void Adept::SectorMap::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_004f8640(param_1);
  *in_ECX = vftable;
  in_ECX[0x5d] = 0;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0;
  in_ECX[0x61] = 0;
  return;
}



// 004cf050  Adept::SectorMap::vf2A

undefined4 Adept::SectorMap::vf2A(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x120);
}



// 004cf060  Adept::SectorMap::vf19

int Adept::SectorMap::vf19(void)

{
  int in_ECX;
  
  return in_ECX + 0x40;
}



// 004cf070  Adept::SectorMap::vf1E

undefined1 Adept::SectorMap::vf1E(void)

{
  return 1;
}



// 004cf080  Adept::SectorMap::vf20

float10 Adept::SectorMap::vf20(void)

{
  return (float10)0;
}



// 004cf090  Adept::SectorMap::vf21

undefined4 Adept::SectorMap::vf21(void)

{
  return 0;
}



// 004cf0a0  Adept::SectorMap::vf22

undefined4 Adept::SectorMap::vf22(void)

{
  return 0;
}



// 004cf0b0  Adept::SectorMap::vf2D

undefined4 Adept::SectorMap::vf2D(void)

{
  return 1;
}



// 004cf0c0  Adept::SectorMap::vf2E

undefined4 Adept::SectorMap::vf2E(void)

{
  return 1;
}



// 004cf0d0  Adept::SectorMap::vf30

void Adept::SectorMap::vf30(void)

{
  return;
}



// 004cf0e0  Adept::SectorMap::vf16

void Adept::SectorMap::vf16(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x90) = *param_1;
  *(undefined4 *)(in_ECX + 0x94) = param_1[1];
  *(undefined4 *)(in_ECX + 0x98) = param_1[2];
  *(undefined4 *)(in_ECX + 0x9c) = param_1[3];
  *(undefined4 *)(in_ECX + 0xa0) = param_1[4];
  *(undefined4 *)(in_ECX + 0xa4) = param_1[5];
  *(undefined4 *)(in_ECX + 0xa8) = param_1[6];
  *(undefined4 *)(in_ECX + 0xac) = param_1[7];
  *(undefined4 *)(in_ECX + 0xb0) = param_1[8];
  *(undefined4 *)(in_ECX + 0xb4) = param_1[9];
  *(undefined4 *)(in_ECX + 0xb8) = param_1[10];
  *(undefined4 *)(in_ECX + 0xbc) = param_1[0xb];
  return;
}



// 004cf160  Adept::SectorMap::vf1A

void Adept::SectorMap::vf1A(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x50) = param_1[4];
  *(undefined4 *)(in_ECX + 0x54) = param_1[5];
  *(undefined4 *)(in_ECX + 0x58) = param_1[6];
  *(undefined4 *)(in_ECX + 0x5c) = param_1[7];
  *(undefined4 *)(in_ECX + 0x60) = param_1[8];
  *(undefined4 *)(in_ECX + 100) = param_1[9];
  *(undefined4 *)(in_ECX + 0x68) = param_1[10];
  *(undefined4 *)(in_ECX + 0x40) = *param_1;
  *(undefined4 *)(in_ECX + 0x44) = param_1[1];
  *(undefined4 *)(in_ECX + 0x48) = param_1[2];
  *(undefined4 *)(in_ECX + 0x4c) = param_1[3];
  return;
}



// 004cf1b0  Adept::SectorMap::vf02

void Adept::SectorMap::vf02(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  int unaff_EBX;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined1 auStack_a [2];
  undefined4 uStack_8;
  int iStack_4;
  
  iVar2 = param_2;
  piVar1 = param_1;
  FUN_004f7a30(param_1,param_2);
  if (*(int *)(iVar2 + 0xc) < 1) {
    FUN_0046e150(piVar1,iVar2);
    param_1 = *(int **)(in_ECX + 0x178);
    (**(code **)(*piVar1 + 0x1c))(&param_1,4);
    iVar2 = 0;
    if (0 < iStack_4) {
      do {
        FUN_0046e150(piVar1,unaff_retaddr);
        iVar2 = iVar2 + 1;
      } while (iVar2 < iStack_4);
    }
    (**(code **)(*piVar1 + 0x1c))(auStack_a + -10,4);
    if (0 < unaff_EBX) {
      iVar2 = 0;
      do {
        FUN_0046e150(piVar1,uStack_8);
        iVar2 = iVar2 + 1;
      } while (iVar2 < unaff_EBX);
    }
  }
  return;
}



// 004cf2f0  FUN_004cf2f0

void FUN_004cf2f0(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0xb0))(param_1);
  if (iVar1 == 0) {
    if ((short)in_ECX[0x58] != -1) {
      FUN_004ce4d0();
      return;
    }
    FUN_004f9ae0(*(undefined4 *)(in_ECX[0x5c] + 0x48));
    FUN_004ce4d0();
  }
  return;
}



// 004cf3c0  Adept::SectorMap::vf27

void Adept::SectorMap::vf27(int *param_1)

{
  int *piVar1;
  int *in_ECX;
  
  if (in_ECX[0x43] != 0x30) {
    (**(code **)(*in_ECX + 0x94))(0x30);
  }
  piVar1 = (int *)FUN_004cf2f0(param_1);
  (**(code **)(*piVar1 + 0x9c))(param_1);
  in_ECX[0x48] = in_ECX[0x48] + 1;
  in_ECX[0x50] = param_1[4];
  in_ECX[0x51] = param_1[5];
  in_ECX[0x52] = param_1[6];
  in_ECX[0x53] = param_1[7];
  in_ECX[0x54] = param_1[8];
  in_ECX[0x55] = param_1[9];
  in_ECX[0x56] = param_1[10];
  in_ECX[0x4c] = *param_1;
  in_ECX[0x4d] = param_1[1];
  in_ECX[0x4e] = param_1[2];
  in_ECX[0x4f] = param_1[3];
  *(short *)(in_ECX + 0x58) = (short)piVar1[0x50];
  in_ECX[0x59] = *param_1;
  in_ECX[0x5a] = param_1[1];
  in_ECX[0x5b] = param_1[2];
  return;
}



// 004cf490  Adept::SectorMap::vf28

void Adept::SectorMap::vf28(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)FUN_004cf2f0(param_1);
  (**(code **)(*piVar1 + 0xa0))(param_1);
  *(int *)(in_ECX + 0x120) = *(int *)(in_ECX + 0x120) + -1;
  return;
}



// 004cf4c0  Adept::SectorMap::vf2C

undefined4 Adept::SectorMap::vf2C(void)

{
  uint *puVar1;
  short sVar2;
  int in_ECX;
  uint uVar3;
  
  sVar2 = FUN_004f9ae0(*(undefined4 *)(*(int *)(in_ECX + 0x170) + 0x48));
  puVar1 = (uint *)(*(int *)(in_ECX + 0x174) + sVar2 * 4);
  uVar3 = *puVar1 & 0xffff;
  if ((&DAT_011e8cf4)[uVar3 * 2] == *puVar1) {
    return (&DAT_011e8cf0)[uVar3 * 2];
  }
  return 0;
}



// 004cf590  Adept::SectorMap::vf17

void Adept::SectorMap::vf17(uint param_1)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  Hell::vf17(param_1);
  if ((param_1 & 4) != 0) {
    iVar4 = 0;
    if (0 < *(int *)(in_ECX + 0x178)) {
      do {
        uVar2 = *(uint *)(*(int *)(in_ECX + 0x174) + iVar4 * 4) & 0xffff;
        piVar3 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
        if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(*(int *)(in_ECX + 0x174) + iVar4 * 4)) {
          piVar3 = (int *)0x0;
        }
        (**(code **)(*piVar3 + 0x5c))(param_1);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(in_ECX + 0x178));
    }
    iVar4 = 0;
    if (0 < *(int *)(in_ECX + 0x180)) {
      do {
        puVar1 = (uint *)(*(int *)(in_ECX + 0x17c) + iVar4 * 4);
        uVar2 = *puVar1 & 0xffff;
        piVar3 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
        if ((&DAT_011e8cf4)[uVar2 * 2] != *puVar1) {
          piVar3 = (int *)0x0;
        }
        (**(code **)(*piVar3 + 0x5c))(param_1);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(in_ECX + 0x180));
    }
  }
  return;
}



// 004cf690  Adept::SectorMap::vf1D

void Adept::SectorMap::vf1D(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *in_ECX;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  float fVar11;
  uint local_9c;
  uint uStack_98;
  undefined4 uStack_94;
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
  float local_4c;
  float local_48;
  float local_44;
  
  uVar2 = DAT_01279214;
  if (DAT_010f1bc4 == '\0') {
    DAT_01279214 = 1;
    if (DAT_010f1bc8 == 0xffffffff) {
      uVar10 = 0;
      if (0 < in_ECX[0x5e]) {
        uVar5 = 0;
        do {
          uVar7 = *(uint *)(in_ECX[0x5d] + uVar5 * 4) & 0xffff;
          uVar4 = (&DAT_011e8cf0)[uVar7 * 2];
          if ((&DAT_011e8cf4)[uVar7 * 2] != *(int *)(in_ECX[0x5d] + uVar5 * 4)) {
            uVar4 = 0;
          }
          (**(code **)(*in_ECX + 0xc4))(param_1,param_2,uVar4);
          uVar10 = uVar10 + 1;
          uVar5 = uVar10 & 0xffff;
        } while ((int)uVar5 < in_ECX[0x5e]);
      }
      uVar10 = 0;
      if (0 < in_ECX[0x60]) {
        uVar5 = 0;
        do {
          puVar1 = (uint *)(in_ECX[0x5f] + uVar5 * 4);
          uVar5 = *puVar1 & 0xffff;
          piVar8 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
          if ((&DAT_011e8cf4)[uVar5 * 2] != *puVar1) {
            piVar8 = (int *)0x0;
          }
          (**(code **)(*piVar8 + 0x74))(param_1,param_2,0);
          uVar10 = uVar10 + 1;
          uVar5 = uVar10 & 0xffff;
        } while ((int)uVar5 < in_ECX[0x60]);
      }
      (**(code **)(*in_ECX + 200))(param_2);
    }
    else {
      uVar4 = FUN_004ce4d0();
      uVar10 = DAT_010f1bc8;
      if (DAT_01278c79 == '\0') {
        (**(code **)(*in_ECX + 0xc4))(param_1,param_2,uVar4);
        (**(code **)(*in_ECX + 200))(param_2);
        uVar10 = 0;
        if (0 < in_ECX[0x60]) {
          uVar5 = 0;
          do {
            puVar1 = (uint *)(in_ECX[0x5f] + uVar5 * 4);
            uVar5 = *puVar1 & 0xffff;
            piVar8 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
            if ((&DAT_011e8cf4)[uVar5 * 2] != *puVar1) {
              piVar8 = (int *)0x0;
            }
            (**(code **)(*piVar8 + 0x74))(param_1,param_2,0);
            uVar10 = uVar10 + 1;
            uVar5 = uVar10 & 0xffff;
          } while ((int)uVar5 < in_ECX[0x60]);
        }
      }
      else {
        if (DAT_01278c78 != '\0') {
          DAT_010f1bc8 = 0xffffffff;
          (**(code **)(*in_ECX + 200))(param_2);
        }
        piVar8 = DAT_012799ac;
        local_9c = 0;
        DAT_010f1bc8 = uVar10;
        if (0 < in_ECX[0x5e]) {
          uVar10 = 0;
          do {
            cVar3 = FUN_004ffa60(uVar10);
            if ((cVar3 != '\0') || (uStack_94 = 0, uVar10 == DAT_010f1bc8)) {
              uStack_94 = 1;
            }
            cVar3 = (**(code **)(*piVar8 + 0x74))(uStack_94,local_9c,DAT_010f1bc8);
            if (cVar3 != '\0') {
              iVar6 = FUN_004ce4d0();
              (**(code **)(*in_ECX + 0xc4))(param_1,param_2,iVar6);
              uVar5 = DAT_010f1bc8;
              uVar7 = 0;
              uStack_98 = 0;
              DAT_010f1bc8 = uVar10;
              if (0 < *(int *)(iVar6 + 0x124)) {
                do {
                  uVar7 = (uint)*(ushort *)(uVar7 * 0x80 + 0x70 + *(int *)(iVar6 + 0x120));
                  uVar10 = *(uint *)(in_ECX[0x5f] + uVar7 * 4) & 0xffff;
                  piVar9 = (int *)(&DAT_011e8cf0)[uVar10 * 2];
                  if ((&DAT_011e8cf4)[uVar10 * 2] != *(int *)(in_ECX[0x5f] + uVar7 * 4)) {
                    piVar9 = (int *)0x0;
                  }
                  (**(code **)(*piVar9 + 0x74))(param_1,param_2,0);
                  if (DAT_01278c78 == '\0') {
                    (**(code **)(*in_ECX + 200))(param_2);
                  }
                  uStack_98 = uStack_98 + 1;
                  uVar7 = uStack_98 & 0xffff;
                } while ((int)uVar7 < *(int *)(iVar6 + 0x124));
              }
              DAT_010f1bc8 = uVar5;
            }
            local_9c = local_9c + 1;
            uVar10 = local_9c & 0xffff;
          } while ((int)uVar10 < in_ECX[0x5e]);
        }
      }
    }
    DAT_01279214 = uVar2;
  }
  else {
    FUN_004ceb80(param_1 + 0x60);
    fVar11 = -0.0 - local_6c;
    local_4c = (local_90 * fVar11 - local_68 * local_8c) - local_64 * local_88;
    local_48 = (fVar11 * local_84 - local_68 * local_80) - local_64 * local_7c;
    local_44 = (fVar11 * local_78 - local_68 * local_74) - local_64 * local_70;
    uVar4 = (**(code **)(*in_ECX + 0xb0))(&local_4c);
    (**(code **)(*in_ECX + 0xc4))(param_1,param_2,uVar4);
  }
  if (((&DAT_011e8cf4)[(in_ECX[0x61] & 0xffffU) * 2] == in_ECX[0x61]) &&
     ((int *)(&DAT_011e8cf0)[(in_ECX[0x61] & 0xffffU) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[(in_ECX[0x61] & 0xffffU) * 2] + 0x74))
              (param_1,param_2,param_3);
  }
  if (DAT_012799ac != (int *)0x0) {
    (**(code **)(*DAT_012799ac + 0x3c))(param_1,param_2,param_3);
  }
  return;
}



// 004cfc60  FUN_004cfc60

void FUN_004cfc60(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x184) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x184)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    Connect::ParamErrorBase::ctor_dtor();
    return;
  }
  return;
}



// 004cfcc0  FUN_004cfcc0

void FUN_004cfcc0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x184) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x184)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    FUN_00505630();
    return;
  }
  return;
}



// 004d0440  FUN_004d0440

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



// 004d0580  FUN_004d0580

void FUN_004d0580(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  uVar1 = in_ECX[1];
  iVar4 = *in_ECX;
  if (uVar1 != in_ECX[5]) {
    if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[4],DAT_011e86d8);
    }
    iVar3 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
    if (in_ECX[4] != 0) {
      iVar2 = in_ECX[5];
      if (iVar4 < in_ECX[5]) {
        iVar2 = iVar4;
      }
      while (iVar2 != 0) {
        *(undefined4 *)(iVar3 + (iVar2 + -1) * 4) = *(undefined4 *)(in_ECX[4] + -4 + iVar2 * 4);
        iVar2 = iVar2 + -1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[4],DAT_011e86d8);
    }
    in_ECX[4] = iVar3;
    in_ECX[5] = uVar1;
  }
  uVar1 = in_ECX[1];
  iVar4 = *in_ECX;
  if (uVar1 == in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[2],DAT_011e86d8);
  }
  iVar3 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 0x40 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 0x40),&DAT_011e86e0);
  if (in_ECX[2] == 0) {
    in_ECX[3] = uVar1;
    in_ECX[2] = iVar3;
    *in_ECX = param_1;
    return;
  }
  if (in_ECX[3] <= iVar4) {
    iVar4 = in_ECX[3];
  }
  if (iVar4 != 0) {
    iVar3 = iVar4 << 6;
    do {
      iVar3 = iVar3 + -0x40;
      iVar4 = iVar4 + -1;
      FUN_004ce960(in_ECX[2] + iVar3);
    } while (iVar4 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[2],DAT_011e86d8);
}



// 004d0750  Adept::SectorMap::ctor_dtor

void Adept::SectorMap::ctor_dtor(void)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e33014;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_16 + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 2;
  (**(code **)(*(int *)in_ECX[0x5c] + 0x1c))(uVar2);
  iVar3 = 0;
  if (0 < (int)in_ECX[0x5e]) {
    do {
      uVar2 = *(uint *)(in_ECX[0x5d] + iVar3 * 4) & 0xffff;
      if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX[0x5d] + iVar3 * 4)) &&
         ((int *)(&DAT_011e8cf0)[uVar2 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&DAT_011e8cf0)[uVar2 * 2] + 0x1c))();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)in_ECX[0x5e]);
  }
  iVar3 = 0;
  if (0 < (int)in_ECX[0x60]) {
    do {
      puVar1 = (uint *)(in_ECX[0x5f] + iVar3 * 4);
      uVar2 = *puVar1 & 0xffff;
      if (((&DAT_011e8cf4)[uVar2 * 2] == *puVar1) &&
         ((int *)(&DAT_011e8cf0)[uVar2 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&DAT_011e8cf0)[uVar2 * 2] + 0x1c))();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)in_ECX[0x60]);
  }
  if (((&DAT_011e8cf4)[(in_ECX[0x61] & 0xffff) * 2] == in_ECX[0x61]) &&
     ((&DAT_011e8cf0)[(in_ECX[0x61] & 0xffff) * 2] != 0)) {
    FUN_00505630();
  }
  if (((&DAT_011e8cf4)[(in_ECX[0x61] & 0xffff) * 2] == in_ECX[0x61]) &&
     ((int *)(&DAT_011e8cf0)[(in_ECX[0x61] & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[(in_ECX[0x61] & 0xffff) * 2] + 0x1c))();
  }
  if (in_ECX[0x5f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x5f],DAT_011e86d8);
  }
  if (in_ECX[0x5d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x5d],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  FUN_004f7cd0();
  ExceptionList = local_c;
  return;
}



// 004d0940  Adept::SectorMap::vf01

void Adept::SectorMap::vf01(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  uint unaff_EDI;
  int iVar6;
  int *unaff_retaddr;
  int *piVar7;
  uint uVar8;
  exception aeStack_12 [18];
  
  piVar5 = param_3;
  piVar7 = param_3;
  uVar2 = FUN_0048dec0(param_2,DAT_01278c74);
  FUN_004f7950(param_1,uVar2,piVar7);
  if (piVar5[3] < 1) {
    uVar2 = FUN_0046dfc0(param_1,piVar5,4,DAT_01279240);
    *(undefined4 *)(in_ECX + 0x170) = uVar2;
    (**(code **)(*param_1 + 0x18))(&param_2,4);
    if (unaff_retaddr != *(int **)(in_ECX + 0x178)) {
      if ((int)unaff_retaddr < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x174),DAT_011e86d8);
      }
      pvVar3 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)(ZEXT48(unaff_retaddr) * 4 >> 0x20) != 0) |
                                  (uint)(ZEXT48(unaff_retaddr) * 4),&DAT_011e86e0);
      if (pvVar3 == (void *)0x0) {
        pvVar3 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_
                  (pvVar3,4,(int)unaff_retaddr,(_func_void_ptr_void_ptr *)&LAB_004ce9d0);
      }
      if (*(int *)(in_ECX + 0x174) != 0) {
        piVar5 = *(int **)(in_ECX + 0x178);
        if ((int)unaff_retaddr < (int)*(int **)(in_ECX + 0x178)) {
          piVar5 = unaff_retaddr;
        }
        while (piVar5 != (int *)0x0) {
          *(undefined4 *)((int)pvVar3 + ((int)piVar5 + -1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x174) + -4 + (int)piVar5 * 4);
          piVar5 = (int *)((int)piVar5 + -1);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x174),DAT_011e86d8);
      }
      *(void **)(in_ECX + 0x174) = pvVar3;
      *(int **)(in_ECX + 0x178) = unaff_retaddr;
      piVar5 = param_1;
    }
    iVar6 = 0;
    if (0 < (int)unaff_retaddr) {
      do {
        iVar4 = FUN_0046dfc0(param_1,piVar5,4,DAT_01279218);
        puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x174) + iVar6 * 4);
        if (iVar4 == 0) {
          *puVar1 = 0;
        }
        else {
          *puVar1 = *(undefined4 *)(iVar4 + 4);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)unaff_retaddr);
    }
    (**(code **)(*param_1 + 0x18))(aeStack_12 + -10,4);
    uVar8 = unaff_EDI;
    if (unaff_EDI != *(uint *)(in_ECX + 0x180)) {
      if ((int)unaff_EDI < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x17c),DAT_011e86d8);
      }
      pvVar3 = (void *)FUN_004665d0(-(uint)((int)((ulonglong)unaff_EDI * 4 >> 0x20) != 0) |
                                    (uint)((ulonglong)unaff_EDI * 4),DAT_011e86e0);
      if (pvVar3 == (void *)0x0) {
        std::exception::exception(aeStack_12 + -10,&PTR_s_bad_allocation_010f1bcc,1);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(aeStack_12 + -10,(ThrowInfo *)&DAT_01050758);
      }
      _vector_constructor_iterator_(pvVar3,4,unaff_EDI,(_func_void_ptr_void_ptr *)&LAB_004ce9f0);
      if (*(int *)(in_ECX + 0x17c) != 0) {
        uVar8 = *(uint *)(in_ECX + 0x180);
        if ((int)unaff_EDI < (int)*(uint *)(in_ECX + 0x180)) {
          uVar8 = unaff_EDI;
        }
        while (uVar8 != 0) {
          *(undefined4 *)((int)pvVar3 + (uVar8 - 1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x17c) + -4 + uVar8 * 4);
          uVar8 = uVar8 - 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x17c),DAT_011e86d8);
      }
      *(void **)(in_ECX + 0x17c) = pvVar3;
      *(uint *)(in_ECX + 0x180) = unaff_EDI;
      piVar5 = unaff_retaddr;
    }
    iVar6 = 0;
    if (0 < (int)uVar8) {
      do {
        iVar4 = FUN_0046dfc0(param_1,piVar5,4,DAT_0127923c);
        puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x17c) + iVar6 * 4);
        if (iVar4 == 0) {
          *puVar1 = 0;
        }
        else {
          *puVar1 = *(undefined4 *)(iVar4 + 4);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uVar8);
    }
    *(undefined2 *)(in_ECX + 0x160) = 0xffff;
  }
  return;
}



// 004d0c00  Adept::SectorMap::vf26

void Adept::SectorMap::vf26(int *param_1)

{
  uint *puVar1;
  int *piVar2;
  int *in_ECX;
  uint uVar3;
  int *unaff_EBX;
  int *local_8;
  
  if (in_ECX[0x43] != 0x30) {
    (**(code **)(*in_ECX + 0x94))(0x30);
  }
  puVar1 = (uint *)(in_ECX[0x5d] + (uint)*(ushort *)(in_ECX + 0x58) * 4);
  uVar3 = *puVar1 & 0xffff;
  local_8 = (int *)(&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *puVar1) {
    local_8 = (int *)0x0;
  }
  piVar2 = (int *)FUN_004cf2f0(param_1);
  if (local_8 != piVar2) {
    (**(code **)(*piVar2 + 0x9c))(param_1);
    (**(code **)(*unaff_EBX + 0xa0))(in_ECX + 0x4c);
    *(short *)(in_ECX + 0x58) = (short)piVar2[0x50];
  }
  in_ECX[0x50] = param_1[4];
  in_ECX[0x51] = param_1[5];
  in_ECX[0x52] = param_1[6];
  in_ECX[0x53] = param_1[7];
  in_ECX[0x54] = param_1[8];
  in_ECX[0x55] = param_1[9];
  in_ECX[0x56] = param_1[10];
  in_ECX[0x4c] = *param_1;
  in_ECX[0x4d] = param_1[1];
  in_ECX[0x4e] = param_1[2];
  in_ECX[0x4f] = param_1[3];
  in_ECX[0x59] = *param_1;
  in_ECX[0x5a] = param_1[1];
  in_ECX[0x5b] = param_1[2];
  return;
}



// 004d0d20  std::bad_alloc::ctor_dtor

int std::bad_alloc::ctor_dtor(int *param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  undefined **local_c [3];
  
  piVar6 = param_1;
  iVar9 = *param_1;
  if (0 < iVar9 + -1) {
    iVar8 = 0;
    param_1 = (int *)0x1;
    do {
      sVar10 = *(short *)(iVar8 + piVar6[2]);
      iVar7 = (int)param_1;
      if ((int)param_1 < iVar9) {
        do {
          iVar3 = piVar6[2];
          sVar2 = *(short *)(iVar3 + iVar7 * 2);
          if (sVar10 == sVar2) {
            iVar1 = iVar9 * 2;
            iVar9 = iVar9 + -1;
            *(undefined2 *)(iVar3 + iVar7 * 2) = *(undefined2 *)(iVar3 + -2 + iVar1);
            iVar7 = iVar7 + -1;
          }
          else if (sVar2 < sVar10) {
            *(short *)(iVar8 + iVar3) = sVar2;
            *(short *)(piVar6[2] + iVar7 * 2) = sVar10;
            sVar10 = sVar2;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar9);
      }
      iVar8 = iVar8 + 2;
      bVar5 = (int)param_1 < iVar9 + -1;
      param_1 = (int *)((int)param_1 + 1);
    } while (bVar5);
  }
  if (piVar6[1] < iVar9) {
    piVar6[1] = iVar9;
  }
  if (piVar6[3] < iVar9) {
    uVar4 = piVar6[1];
    iVar8 = *piVar6;
    if (uVar4 != piVar6[3]) {
      if ((int)uVar4 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piVar6[2],DAT_011e86d8);
      }
      iVar7 = FUN_004665d0(-(uint)((int)((ulonglong)uVar4 * 2 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar4 * 2),DAT_011e86e0);
      if (iVar7 == 0) {
        std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1bcc,1);
        local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
      }
      if (piVar6[2] == 0) {
        piVar6[2] = iVar7;
        piVar6[3] = uVar4;
        *piVar6 = iVar9;
        return iVar9;
      }
      iVar9 = piVar6[3];
      if (iVar8 < piVar6[3]) {
        iVar9 = iVar8;
      }
      while (iVar9 != 0) {
        *(undefined2 *)(iVar7 + (iVar9 + -1) * 2) = *(undefined2 *)(piVar6[2] + -2 + iVar9 * 2);
        iVar9 = iVar9 + -1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar6[2],DAT_011e86d8);
    }
  }
  *piVar6 = iVar9;
  return iVar9;
}



// 004d0eb0  FUN_004d0eb0

void FUN_004d0eb0(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  if (param_1[1] < 0) {
    param_1[1] = 0;
  }
  if (param_1[3] < 0) {
    uVar1 = param_1[1];
    iVar2 = *param_1;
    if (uVar1 != param_1[3]) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_1[2],DAT_011e86d8);
      }
      iVar4 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 2 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 2),&DAT_011e86e0);
      if (param_1[2] != 0) {
        iVar3 = param_1[3];
        if (iVar2 < param_1[3]) {
          iVar3 = iVar2;
        }
        while (iVar3 != 0) {
          *(undefined2 *)(iVar4 + (iVar3 + -1) * 2) = *(undefined2 *)(param_1[2] + -2 + iVar3 * 2);
          iVar3 = iVar3 + -1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_1[2],DAT_011e86d8);
      }
      param_1[2] = iVar4;
      param_1[3] = uVar1;
    }
  }
  *param_1 = 0;
  FUN_004cee30(param_2,*(int *)(in_ECX + 0x170) + 0x40,*(int *)(in_ECX + 0x170) + 0x48,0x38d1b717);
  FUN_004fa4d0(param_1,*(undefined4 *)(*(int *)(in_ECX + 0x170) + 0x48));
  std::bad_alloc::ctor_dtor(param_1);
  return;
}



// 004d0fc0  FUN_004d0fc0

void FUN_004d0fc0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x24),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x1c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x1c),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0xc),DAT_011e86d8);
  }
  return;
}



// 004d1000  FUN_004d1000

void * FUN_004d1000(byte param_1)

{
  void *in_ECX;
  
  if ((param_1 & 2) != 0) {
    _eh_vector_destructor_iterator_(in_ECX,0x34,*(int *)((int)in_ECX + -4),FUN_004d0fc0);
    if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((void *)((int)in_ECX + -4),DAT_011e86d8);
    }
    return (void *)((int)in_ECX + -4);
  }
  if (*(int *)((int)in_ECX + 0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)((int)in_ECX + 0x24),DAT_011e86d8);
  }
  if (*(int *)((int)in_ECX + 0x1c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)((int)in_ECX + 0x1c),DAT_011e86d8);
  }
  if (*(int *)((int)in_ECX + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)((int)in_ECX + 0xc),DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return in_ECX;
}



// 004d12f0  FUN_004d12f0

void FUN_004d12f0(char param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  *in_ECX = 0;
  if ((int)in_ECX[2] < 0) {
    in_ECX[2] = 0;
  }
  if ((int)in_ECX[4] < 0) {
    uVar1 = in_ECX[2];
    iVar3 = in_ECX[1];
    if (uVar1 != in_ECX[4]) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[3],DAT_011e86d8);
      }
      iVar2 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 0x10),&DAT_011e86e0);
      if (in_ECX[3] != 0) {
        iVar6 = in_ECX[4];
        if (iVar3 < (int)in_ECX[4]) {
          iVar6 = iVar3;
        }
        if (iVar6 != 0) {
          puVar4 = (undefined4 *)(iVar6 * 0x10 + 8 + iVar2);
          do {
            puVar5 = puVar4 + -4;
            iVar3 = in_ECX[3] + (-8 - iVar2);
            puVar4[-6] = *(undefined4 *)(iVar3 + (int)puVar5);
            iVar6 = iVar6 + -1;
            puVar4[-5] = *(undefined4 *)((int)puVar5 + iVar3 + 4);
            *puVar5 = *(undefined4 *)((int)puVar5 + iVar3 + 8);
            puVar4[-3] = *(undefined4 *)((int)puVar5 + iVar3 + 0xc);
            puVar4 = puVar5;
          } while (iVar6 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(in_ECX[3],DAT_011e86d8);
      }
      in_ECX[3] = iVar2;
      in_ECX[4] = uVar1;
    }
  }
  in_ECX[1] = 0;
  FUN_004d0580(0);
  *(undefined1 *)(in_ECX + 0xc) = 0;
  in_ECX[0xb] = -(uint)(param_1 != '\0');
  return;
}



// 004d1400  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_30 [2];
  undefined4 *local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33054;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_30[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010f1bcc,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_28 = puVar1;
  FUN_00467320(L"Adept::SectorMap");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_30[1] = 1;
  Connect::ClassData::ctor_dtor(local_30,DAT_01279210,8,0x2b,6,&DAT_00f1ec7c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_004d06f0;
  local_4 = 0xffffffff;
  DAT_01278c74 = puVar1;
  if (local_30[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_30[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_30[0] + -4,DAT_011e86d8);
    }
  }
  DAT_01278c7c = TlsAlloc();
  puVar1 = (undefined4 *)FUN_004665d0(0x10,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1bcc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  TlsSetValue(DAT_01278c7c,puVar1);
  ExceptionList = local_c;
  return;
}



// 004d1560  FUN_004d1560

void FUN_004d1560(void)

{
  LPVOID pvVar1;
  
  pvVar1 = TlsGetValue(DAT_01278c7c);
  if (pvVar1 == (LPVOID)0x0) {
    TlsFree(DAT_01278c7c);
    if (DAT_01278c74 != (undefined4 *)0x0) {
      (**(code **)*DAT_01278c74)(1);
    }
    DAT_01278c74 = (undefined4 *)0x0;
    return;
  }
  if (*(int *)((int)pvVar1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(pvVar1,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)((int)pvVar1 + 8),DAT_011e86d8);
}



// 004d15c0  Adept::SectorMap::vf00

void Adept::SectorMap::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004d15f0  Adept::SectorMap::vf2B

int Adept::SectorMap::vf2B(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  LPVOID pvVar5;
  int iVar6;
  int *in_ECX;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  
  piVar1 = TlsGetValue(DAT_01278c7c);
  uVar2 = *(uint *)(param_1 + 0x84) & 0x18;
  if (uVar2 == 0) {
    if (piVar1[1] < 0) {
      piVar1[1] = 0;
    }
    if (piVar1[3] < 0) {
      uVar2 = piVar1[1];
      iVar3 = *piVar1;
      if (uVar2 != piVar1[3]) {
        if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(piVar1[2],DAT_011e86d8);
        }
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 2 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 2),&DAT_011e86e0);
        if (piVar1[2] != 0) {
          iVar6 = piVar1[3];
          if (iVar3 < piVar1[3]) {
            iVar6 = iVar3;
          }
          while (iVar6 != 0) {
            *(undefined2 *)(iVar4 + (iVar6 + -1) * 2) = *(undefined2 *)(piVar1[2] + -2 + iVar6 * 2);
            iVar6 = iVar6 + -1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_00466680(piVar1[2],DAT_011e86d8);
        }
        piVar1[2] = iVar4;
        piVar1[3] = uVar2;
      }
    }
    *piVar1 = 0;
    local_40 = 0x38d1b717;
    local_50 = *(undefined4 *)(param_1 + 0x40);
    local_4c = *(undefined4 *)(param_1 + 0x44);
    local_48 = *(undefined4 *)(param_1 + 0x48);
    local_3c = in_ECX[0x5c] + 0x40;
    local_44 = *(undefined4 *)(param_1 + 0x4c);
    local_38 = in_ECX[0x5c] + 0x48;
    local_34 = 0;
    local_54 = 0xff7fffff;
    FUN_004f9ff0(piVar1,*(undefined4 *)(in_ECX[0x5c] + 0x48));
  }
  else {
    if (uVar2 != 8) {
      local_78 = *(undefined4 *)(param_1 + 0x40);
      local_74 = *(undefined4 *)(param_1 + 0x44);
      local_70 = *(undefined4 *)(param_1 + 0x48);
      iVar3 = (**(code **)(*in_ECX + 0xb0))(&local_78);
      return iVar3;
    }
    if (piVar1[1] < 0) {
      piVar1[1] = 0;
    }
    if (piVar1[3] < 0) {
      iVar3 = *piVar1;
      uVar2 = piVar1[1];
      if (uVar2 != piVar1[3]) {
        if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(piVar1[2],DAT_011e86d8);
        }
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 2 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 2),&DAT_011e86e0);
        if (piVar1[2] != 0) {
          iVar6 = piVar1[3];
          if (iVar3 < piVar1[3]) {
            iVar6 = iVar3;
          }
          while (iVar6 != 0) {
            *(undefined2 *)(iVar4 + (iVar6 + -1) * 2) = *(undefined2 *)(piVar1[2] + -2 + iVar6 * 2);
            iVar6 = iVar6 + -1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_00466680(piVar1[2],DAT_011e86d8);
        }
        piVar1[2] = iVar4;
        piVar1[3] = uVar2;
      }
    }
    *piVar1 = 0;
    FUN_004cee30(param_1 + 0x40,in_ECX[0x5c] + 0x40,in_ECX[0x5c] + 0x48,0x38d1b717);
    FUN_004fa4d0(piVar1,*(undefined4 *)(in_ECX[0x5c] + 0x48));
  }
  pvVar5 = TlsGetValue(DAT_01278c7c);
  iVar3 = std::bad_alloc::ctor_dtor(pvVar5);
  if (iVar3 == 1) {
    iVar3 = FUN_004ce4d0();
    return iVar3;
  }
  local_6c = *(undefined4 *)(param_1 + 0x40);
  local_68 = *(undefined4 *)(param_1 + 0x44);
  local_64 = *(undefined4 *)(param_1 + 0x48);
  iVar3 = (**(code **)(*in_ECX + 0xb0))(&local_6c);
  iVar4 = 0;
  if (0 < *piVar1) {
    while (iVar6 = FUN_004ce4d0(), iVar6 != iVar3) {
      iVar4 = iVar4 + 1;
      if (*piVar1 <= iVar4) {
        return iVar3;
      }
    }
    iVar4 = FUN_004ff730(param_1);
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  return iVar3;
}



// 004d1c00  FUN_004d1c00

void FUN_004d1c00(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *in_ECX;
  undefined4 *puVar6;
  
  *in_ECX = *param_1;
  piVar1 = in_ECX + 2;
  in_ECX[1] = param_1[1];
  if (piVar1 != param_1 + 2) {
    uVar2 = param_1[3];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = param_1[2];
      if (uVar2 != in_ECX[3]) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        in_ECX[3] = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 0x10 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 0x10),&DAT_011e86e0);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < (int)in_ECX[3]) {
        puVar6 = (undefined4 *)(iVar3 + 8);
        do {
          puVar5 = (undefined4 *)(*piVar1 + (-8 - iVar3) + (int)puVar6);
          *puVar5 = puVar6[-2];
          iVar4 = iVar4 + 1;
          puVar5[1] = puVar6[-1];
          puVar5[2] = *puVar6;
          puVar5[3] = puVar6[1];
          puVar6 = puVar6 + 4;
        } while (iVar4 < (int)in_ECX[3]);
      }
    }
  }
  return;
}



// 004d1ce0  FUN_004d1ce0

void FUN_004d1ce0(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *in_ECX;
  undefined4 *puVar6;
  
  *in_ECX = *param_1;
  piVar1 = in_ECX + 2;
  in_ECX[1] = param_1[1];
  if (piVar1 != param_1 + 2) {
    uVar2 = param_1[3];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = param_1[2];
      if (uVar2 != in_ECX[3]) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        in_ECX[3] = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 0x40 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 0x40),&DAT_011e86e0);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < (int)in_ECX[3]) {
        puVar6 = (undefined4 *)(iVar3 + 0x18);
        do {
          puVar5 = (undefined4 *)((int)puVar6 + *piVar1 + (-0x18 - iVar3));
          iVar4 = iVar4 + 1;
          *puVar5 = puVar6[-6];
          puVar5[1] = puVar6[-5];
          puVar5[2] = puVar6[-4];
          puVar5[3] = puVar6[-3];
          puVar5[4] = puVar6[-2];
          puVar5[5] = puVar6[-1];
          puVar5[6] = *puVar6;
          puVar5[7] = puVar6[1];
          puVar5[8] = puVar6[2];
          puVar5[9] = puVar6[3];
          puVar5[10] = puVar6[4];
          puVar5[0xb] = puVar6[5];
          puVar5[0xc] = puVar6[6];
          puVar5[0xd] = puVar6[7];
          puVar5[0xe] = puVar6[8];
          puVar5[0xf] = puVar6[9];
          puVar6 = puVar6 + 0x10;
        } while (iVar4 < (int)in_ECX[3]);
      }
    }
  }
  return;
}



// 004d1e00  FUN_004d1e00

void FUN_004d1e00(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  FUN_004d1ce0(param_1);
  piVar1 = (int *)(in_ECX + 0x10);
  if (piVar1 != (int *)(param_1 + 0x10)) {
    uVar2 = *(uint *)(param_1 + 0x14);
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0x10);
      if (uVar2 != *(uint *)(in_ECX + 0x14)) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        *(uint *)(in_ECX + 0x14) = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < *(int *)(in_ECX + 0x14)) {
        do {
          *(undefined4 *)(*piVar1 + iVar4 * 4) = *(undefined4 *)(iVar3 + iVar4 * 4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(in_ECX + 0x14));
      }
    }
  }
  return;
}



// 004d1ef0  FUN_004d1ef0

void FUN_004d1ef0(uint param_1,int param_2)

{
  void *pvVar1;
  uint *puVar2;
  int *in_ECX;
  uint uVar3;
  uint *puVar4;
  uint *local_8;
  
  if (param_1 != in_ECX[1]) {
    if (0 < (int)param_1) {
      uVar3 = -(uint)((int)((ulonglong)param_1 * 0x34 >> 0x20) != 0) |
              (uint)((ulonglong)param_1 * 0x34);
      puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar3) | uVar3 + 4,&DAT_011e86e0);
      if (puVar2 == (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = puVar2 + 1;
        *puVar2 = param_1;
        _eh_vector_constructor_iterator_
                  (local_8,0x34,param_1,(_func_void_void_ptr *)&LAB_004d1bd0,FUN_004d0fc0);
      }
      if (*in_ECX != 0) {
        if (in_ECX[1] <= param_2) {
          param_2 = in_ECX[1];
        }
        if (param_2 != 0) {
          puVar2 = local_8 + param_2 * 0xd + 5;
          do {
            puVar4 = (uint *)((int)(puVar2 + -0xd) + *in_ECX + (-0x14 - (int)local_8));
            param_2 = param_2 + -1;
            puVar2[-0x12] = *puVar4;
            FUN_004d1c00(puVar4 + 1);
            FUN_004d1e00(puVar4 + 5);
            puVar2[-7] = puVar4[0xb];
            *(char *)(puVar2 + -6) = (char)puVar4[0xc];
            puVar2 = puVar2 + -0xd;
          } while (param_2 != 0);
        }
        if (*in_ECX != 0) {
          FUN_004d1000(3);
        }
      }
      *in_ECX = (int)local_8;
      in_ECX[1] = param_1;
      return;
    }
    pvVar1 = (void *)*in_ECX;
    if (pvVar1 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar1,0x34,*(int *)((int)pvVar1 + -4),FUN_004d0fc0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
    }
    *in_ECX = 0;
    in_ECX[1] = param_1;
  }
  return;
}



// 004d2030  FUN_004d2030

void FUN_004d2030(int param_1)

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
      _eh_vector_destructor_iterator_(pvVar2,0x34,*(int *)((int)pvVar2 + -4),FUN_004d0fc0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
    }
    in_ECX[3] = uVar1;
    in_ECX[2] = 0;
    *in_ECX = param_1;
    return;
  }
  uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x34 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x34);
  puVar3 = (uint *)std::bad_alloc::ctor_dtor(-(uint)(0xfffffffb < uVar4) | uVar4 + 4,&DAT_011e86e0);
  if (puVar3 == (uint *)0x0) {
    local_c = (uint *)0x0;
  }
  else {
    local_c = puVar3 + 1;
    *puVar3 = uVar1;
    _eh_vector_constructor_iterator_
              (local_c,0x34,uVar1,(_func_void_void_ptr *)&LAB_004d1bd0,FUN_004d0fc0);
  }
  if (in_ECX[2] != 0) {
    if (in_ECX[3] <= iVar5) {
      iVar5 = in_ECX[3];
    }
    if (iVar5 != 0) {
      puVar3 = local_c + iVar5 * 0xd + 5;
      while( true ) {
        puVar7 = puVar3 + -0xd;
        iVar6 = in_ECX[2] + (-0x14 - (int)local_c);
        iVar5 = iVar5 + -1;
        puVar3[-0x12] = *(uint *)(iVar6 + (int)puVar7);
        FUN_004d1c00((int)puVar7 + iVar6 + 4);
        FUN_004d1e00((int)puVar7 + iVar6 + 0x14);
        puVar3[-7] = *(uint *)((int)puVar7 + iVar6 + 0x2c);
        *(undefined1 *)(puVar3 + -6) = *(undefined1 *)((int)puVar7 + iVar6 + 0x30);
        if (iVar5 == 0) break;
        puVar3 = puVar7;
      }
    }
    if (in_ECX[2] != 0) {
      FUN_004d1000(3);
    }
  }
  in_ECX[2] = (int)local_c;
  in_ECX[3] = uVar1;
  *in_ECX = param_1;
  return;
}



// 004d21c0  Adept::SectorMap::vf31

void Adept::SectorMap::vf31(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auStack_a2 [10];
  uint *local_98;
  undefined **local_88 [3];
  undefined **local_7c [3];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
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
  void *local_2c;
  undefined4 local_28;
  undefined1 local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e33078;
  local_1c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_a2 + -0xe);
  ExceptionList = &local_1c;
  if (param_3 != (int *)0x0) {
    local_70 = 0x38d1b717;
    local_6c = 0x38d1b717;
    local_68 = 0x38d1b717;
    local_64 = 0x38d1b717;
    if (DAT_01279214 != '\0') {
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = (void *)0x0;
      local_54 = 0;
      local_28 = 0xffffffff;
      local_24 = 0;
      local_14 = 0;
      FUN_00500660(param_3);
      (**(code **)(*param_3 + 0xcc))(param_1,param_2,&local_54,&local_70);
      FUN_004d0fc0();
      ExceptionList = local_2c;
      return;
    }
    uVar12 = *(uint *)(in_ECX + 0x178);
    if (*(int *)(param_1 + 0x304) < (int)uVar12) {
      *(uint *)(param_1 + 0x304) = uVar12;
    }
    if (*(int *)(param_1 + 0x30c) < (int)uVar12) {
      uVar11 = *(uint *)(param_1 + 0x304);
      iVar9 = *(int *)(param_1 + 0x300);
      if (uVar11 != *(uint *)(param_1 + 0x30c)) {
        if ((int)uVar11 < 1) {
          pvVar4 = *(void **)(param_1 + 0x308);
          if (pvVar4 != (void *)0x0) {
            _eh_vector_destructor_iterator_(pvVar4,0x34,*(int *)((int)pvVar4 + -4),FUN_004d0fc0);
                    /* WARNING: Subroutine does not return */
            FUN_00466680((int)pvVar4 + -4,DAT_011e86d8);
          }
          *(undefined4 *)(param_1 + 0x308) = 0;
        }
        else {
          uVar6 = -(uint)((int)((ulonglong)uVar11 * 0x34 >> 0x20) != 0) |
                  (uint)((ulonglong)uVar11 * 0x34);
          puVar3 = (uint *)std::bad_alloc::ctor_dtor
                                     (-(uint)(0xfffffffb < uVar6) | uVar6 + 4,&DAT_011e86e0,uVar2);
          if (puVar3 == (uint *)0x0) {
            local_98 = (uint *)0x0;
          }
          else {
            local_98 = puVar3 + 1;
            *puVar3 = uVar11;
            _eh_vector_constructor_iterator_
                      (local_98,0x34,uVar11,(_func_void_void_ptr *)&LAB_004d1bd0,FUN_004d0fc0);
          }
          if (*(int *)(param_1 + 0x308) != 0) {
            if (*(int *)(param_1 + 0x30c) <= iVar9) {
              iVar9 = *(int *)(param_1 + 0x30c);
            }
            if (iVar9 != 0) {
              puVar3 = local_98 + iVar9 * 0xd + 5;
              do {
                puVar10 = (uint *)((int)(puVar3 + -0xd) +
                                  *(int *)(param_1 + 0x308) + (-0x14 - (int)local_98));
                puVar3[-0x12] = *puVar10;
                iVar9 = iVar9 + -1;
                FUN_004d1c00(puVar10 + 1);
                FUN_004d1e00(puVar10 + 5);
                puVar3[-7] = puVar10[0xb];
                *(char *)(puVar3 + -6) = (char)puVar10[0xc];
                puVar3 = puVar3 + -0xd;
              } while (iVar9 != 0);
            }
            if (*(int *)(param_1 + 0x308) != 0) {
              FUN_004d1000(3);
            }
          }
          *(uint **)(param_1 + 0x308) = local_98;
        }
        *(uint *)(param_1 + 0x30c) = uVar11;
      }
    }
    uVar11 = 0;
    *(uint *)(param_1 + 0x300) = uVar12;
    if (uVar12 != 0) {
      do {
        uVar6 = 1 << ((byte)uVar11 & 0x1f);
        FUN_004d12f0(CONCAT31((int3)(uVar6 >> 8),
                              (*(uint *)(param_3[0x4c] + (uVar11 >> 5) * 4) & uVar6) != 0));
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar12);
    }
    uVar11 = *(uint *)(in_ECX + 0x180);
    if (*(int *)(param_1 + 0x314) < (int)uVar11) {
      *(uint *)(param_1 + 0x314) = uVar11;
    }
    if (*(int *)(param_1 + 0x31c) < (int)uVar11) {
      uVar6 = *(uint *)(param_1 + 0x314);
      iVar9 = *(int *)(param_1 + 0x310);
      if (uVar6 != *(uint *)(param_1 + 0x31c)) {
        if ((int)uVar6 < 1) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*(undefined4 *)(param_1 + 0x318),DAT_011e86d8);
        }
        pvVar4 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uVar6 * 0xc >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar6 * 0xc),&DAT_011e86e0,uVar2);
        if (pvVar4 == (void *)0x0) {
          pvVar4 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar4,0xc,uVar6,(_func_void_ptr_void_ptr *)&LAB_004ce170);
        }
        if (*(int *)(param_1 + 0x318) != 0) {
          if (*(int *)(param_1 + 0x31c) <= iVar9) {
            iVar9 = *(int *)(param_1 + 0x31c);
          }
          if (iVar9 != 0) {
            iVar7 = iVar9 * 0xc;
            do {
              iVar1 = *(int *)(param_1 + 0x318);
              iVar8 = iVar7 + -0xc;
              *(undefined8 *)(iVar8 + (int)pvVar4) = *(undefined8 *)(iVar1 + iVar8);
              iVar9 = iVar9 + -1;
              *(undefined4 *)(iVar7 + -4 + (int)pvVar4) = *(undefined4 *)(iVar1 + iVar8 + 8);
              iVar7 = iVar8;
            } while (iVar9 != 0);
          }
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*(undefined4 *)(param_1 + 0x318),DAT_011e86d8);
        }
        *(void **)(param_1 + 0x318) = pvVar4;
        *(uint *)(param_1 + 0x31c) = uVar6;
      }
    }
    *(uint *)(param_1 + 0x310) = uVar11;
    if (uVar11 != 0) {
      iVar9 = 0;
      uVar2 = uVar11;
      do {
        puVar5 = (undefined4 *)(*(int *)(param_1 + 0x318) + iVar9);
        iVar9 = iVar9 + 0xc;
        uVar2 = uVar2 - 1;
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
      } while (uVar2 != 0);
    }
    puVar3 = (uint *)(param_1 + 800);
    if ((int)uVar12 < *(int *)(param_1 + 800)) {
      *puVar3 = uVar12;
    }
    if ((int)uVar12 < *(int *)(param_1 + 0x32c)) {
      if ((int)uVar12 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(param_1 + 0x328),DAT_011e86d8);
      }
      iVar9 = FUN_004665d0(-(uint)((int)((ulonglong)uVar12 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar12 * 4),DAT_011e86e0);
      if (iVar9 == 0) {
        std::exception::exception((exception *)local_88,&PTR_s_bad_allocation_010f1bcc,1);
        local_88[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_88,(ThrowInfo *)&DAT_01050758);
      }
      if (*(int *)(param_1 + 0x328) != 0) {
        uVar2 = *(uint *)(param_1 + 0x32c);
        if ((int)uVar12 < (int)*(uint *)(param_1 + 0x32c)) {
          uVar2 = uVar12;
        }
        while (uVar2 != 0) {
          *(undefined4 *)(iVar9 + (uVar2 - 1) * 4) =
               *(undefined4 *)(*(int *)(param_1 + 0x328) + -4 + uVar2 * 4);
          uVar2 = uVar2 - 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(param_1 + 0x328),DAT_011e86d8);
      }
      *(int *)(param_1 + 0x328) = iVar9;
      *(uint *)(param_1 + 0x32c) = uVar12;
    }
    puVar10 = (uint *)(param_1 + 0x330);
    *(uint *)(param_1 + 0x324) = uVar12;
    if ((int)uVar11 < (int)*puVar10) {
      *puVar10 = uVar11;
    }
    if ((int)uVar11 < *(int *)(param_1 + 0x33c)) {
      if ((int)uVar11 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(param_1 + 0x338),DAT_011e86d8);
      }
      iVar9 = FUN_004665d0(-(uint)((int)((ulonglong)uVar11 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar11 * 4),DAT_011e86e0);
      if (iVar9 == 0) {
        std::exception::exception((exception *)local_7c,&PTR_s_bad_allocation_010f1bcc,1);
        local_7c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_7c,(ThrowInfo *)&DAT_01050758);
      }
      if (*(int *)(param_1 + 0x338) != 0) {
        uVar2 = *(uint *)(param_1 + 0x33c);
        if ((int)uVar11 < (int)*(uint *)(param_1 + 0x33c)) {
          uVar2 = uVar11;
        }
        while (uVar2 != 0) {
          *(undefined4 *)(iVar9 + (uVar2 - 1) * 4) =
               *(undefined4 *)(*(int *)(param_1 + 0x338) + -4 + uVar2 * 4);
          uVar2 = uVar2 - 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(param_1 + 0x338),DAT_011e86d8);
      }
      *(int *)(param_1 + 0x338) = iVar9;
      *(uint *)(param_1 + 0x33c) = uVar11;
    }
    *(uint *)(param_1 + 0x334) = uVar11;
    (**(code **)(*param_3 + 200))(param_1,param_3,puVar3,param_1 + 0x300,puVar10,param_1 + 0x310);
    uVar2 = *puVar3;
    uVar12 = 0;
    if (uVar2 != 0) {
      do {
        puVar5 = *(undefined4 **)(*(int *)(param_1 + 0x328) + uVar12 * 4);
        (**(code **)(*(int *)*puVar5 + 0xcc))(param_1,param_2,puVar5,&local_70);
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar2);
    }
    uVar2 = *puVar10;
    uVar12 = 0;
    if (uVar2 != 0) {
      do {
        puVar5 = *(undefined4 **)(*(int *)(param_1 + 0x338) + uVar12 * 4);
        (**(code **)(*(int *)*puVar5 + 0xc4))(param_1,param_2,puVar5,&local_70);
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar2);
    }
  }
  ExceptionList = local_1c;
  return;
}



// 004d2860  FUN_004d2860

void FUN_004d2860(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_01278c84 + 1;
  bVar2 = DAT_01278c84 == 0;
  DAT_01278c84 = iVar1;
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
    FUN_004cd830();
    FUN_004eaa80();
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
    return;
  }
  return;
}



// 004d2be0  FUN_004d2be0

void FUN_004d2be0(void)

{
  DAT_01278c84 = DAT_01278c84 + -1;
  if (DAT_01278c84 != 0) {
    return;
  }
  FUN_0050aa30();
  FUN_0050b3d0();
  FUN_0050bd80();
  FUN_0050c1d0();
  FUN_0050c8b0();
  if (DAT_01278d00 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278d00)(1);
  }
  DAT_01278d00 = (undefined4 *)0x0;
  if (DAT_01278cfc != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cfc)(1);
  }
  DAT_01278cfc = (undefined4 *)0x0;
  if (DAT_01278cf8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cf8)(1);
  }
  DAT_01278cf8 = (undefined4 *)0x0;
  if (DAT_01278cf4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cf4)(1);
  }
  DAT_01278cf4 = (undefined4 *)0x0;
  if (DAT_01278cf0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cf0)(1);
  }
  DAT_01278cf0 = (undefined4 *)0x0;
  if (DAT_01278cec != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cec)(1);
  }
  DAT_01278cec = (undefined4 *)0x0;
  if (DAT_01278ce8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278ce8)(1);
  }
  DAT_01278ce8 = (undefined4 *)0x0;
  if (DAT_01278ce4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278ce4)(1);
  }
  DAT_01278ce4 = (undefined4 *)0x0;
  if (DAT_01278ce0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278ce0)(1);
  }
  DAT_01278ce0 = (undefined4 *)0x0;
  if (DAT_01278cdc != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cdc)(1);
  }
  DAT_01278cdc = (undefined4 *)0x0;
  if (DAT_01278cd8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cd8)(1);
  }
  DAT_01278cd8 = (undefined4 *)0x0;
  if (DAT_01278cd4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cd4)(1);
  }
  DAT_01278cd4 = (undefined4 *)0x0;
  if (DAT_01278cd0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278cd0)(1);
  }
  DAT_01278cd0 = (undefined4 *)0x0;
  if (DAT_01278ccc != (undefined4 *)0x0) {
    (**(code **)*DAT_01278ccc)(1);
  }
  DAT_01278ccc = (undefined4 *)0x0;
  FUN_0050ce40();
  FUN_0050e290();
  FUN_0050e8b0();
  FUN_0050f740();
  FUN_005101a0();
  FUN_00504a90();
  FUN_00511400();
  FUN_00512210();
  FUN_00513410();
  FUN_00517e50();
  FUN_005190b0();
  FUN_00519830();
  FUN_0051af70();
  FUN_004ca0e0();
  FUN_004eaa90();
  FUN_004cd880();
  FUN_0051b110();
  FUN_0051b7c0();
  FUN_0051d4d0();
  FUN_004e5450();
  FUN_0051ece0();
  FUN_0051fbb0();
  FUN_0051f740();
  FUN_005203b0();
  FUN_00520890();
  FUN_00520d70();
  FUN_00525680();
  FUN_005260b0();
  FUN_004f1090();
  FUN_004d1560();
  FUN_00509db0();
  FUN_004fa920();
  FUN_005265b0();
  FUN_00526cf0();
  FUN_004f7400();
  FUN_00528190();
  FUN_00528160();
  FUN_00528130();
  FUN_00528100();
  FUN_00529360();
  FUN_004d34f0();
  FUN_0052c520();
  FUN_0052dcb0();
  FUN_004e4f60();
  FUN_004e4d90();
  FUN_0052e3b0();
  FUN_0052e430();
  FUN_0052e8e0();
  FUN_0052eb40();
  FUN_004eec20();
  FUN_0050a000();
  FUN_004cbf00();
  FUN_004ea830();
  return;
}



// 004d2e70  FUN_004d2e70

void FUN_004d2e70(byte param_1)

{
  undefined4 in_ECX;
  
  IO::ResourceManager::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004d2f30  thunk_FUN_00402cf0
// (thunk/external - skipped)

// 004d3070  Generic::TriggeredThread::ctor_dtor

void Generic::TriggeredThread::ctor_dtor(void)

{
  HANDLE pvVar1;
  undefined4 *in_ECX;
  
  Thread::ctor_dtor("Render");
  *in_ECX = vftable;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  in_ECX[7] = pvVar1;
  *in_ECX = Adept::RenderThread::vftable;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  in_ECX[9] = pvVar1;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  in_ECX[8] = pvVar1;
  *(undefined1 *)(in_ECX + 10) = 0;
  *(undefined1 *)((int)in_ECX + 0x29) = 0;
  in_ECX[0xb] = 0;
  return;
}



// 004d30d0  Generic::TriggeredThread::ctor_dtor

void Generic::TriggeredThread::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = Adept::RenderThread::vftable;
  CloseHandle((HANDLE)in_ECX[8]);
  *in_ECX = vftable;
  CloseHandle((HANDLE)in_ECX[7]);
  Thread::ctor_dtor();
  return;
}



// 004d3100  FUN_004d3100

void FUN_004d3100(byte param_1)

{
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 4))(1);
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004d3130  FUN_004d3130

void FUN_004d3130(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00530b30();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004d3160  FUN_004d3160

void FUN_004d3160(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_0052f6f0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004d3190  Adept::RenderThread::vf00

void Adept::RenderThread::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  CloseHandle((HANDLE)in_ECX[8]);
  *in_ECX = Generic::TriggeredThread::vftable;
  CloseHandle((HANDLE)in_ECX[7]);
  Generic::Thread::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004d31e0  FUN_004d31e0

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



// 004d32b0  Adept::RenderThread::vf01

undefined4 Adept::RenderThread::vf01(void)

{
  LPVOID pvVar1;
  DWORD DVar2;
  int in_ECX;
  
  pvVar1 = TlsGetValue(DAT_01268e00);
  do {
    DVar2 = WaitForSingleObject(*(HANDLE *)(in_ECX + 0x1c),500);
    if (DVar2 != 0x102) {
      FUN_004ca350();
      FUN_004d31e0();
      if (pvVar1 != (LPVOID)0x0) {
        FUN_00474f90(0x3ba3d70a);
      }
      if (*(char *)(in_ECX + 0x29) != '\0') {
        *(undefined1 *)(in_ECX + 0x29) = 0;
        DAT_01279688 = *(undefined4 *)(DAT_01279050 + 0x10);
      }
      SetEvent(*(HANDLE *)(in_ECX + 0x20));
    }
  } while (*(int *)(in_ECX + 0x14) == 0);
  (**(code **)(*DAT_0127967c + 4))();
  FUN_004d31e0();
  DAT_01279688 = *(undefined4 *)(DAT_01279050 + 0x10);
  return 0;
}



// 004d3370  Netlib::Transaction::vf03

void Netlib::Transaction::vf03(void)

{
  return;
}



// 004d3380  Netlib::Transaction::vf04

undefined1 Netlib::Transaction::vf04(void)

{
  return 1;
}



// 004d33e0  Netlib::Transaction::ctor_dtor

void Netlib::Transaction::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  return;
}



// 004d3430  FUN_004d3430

undefined4 * FUN_004d3430(void)

{
  undefined4 *in_ECX;
  
  if (*(char *)(in_ECX + 1) == '\0') {
    (**(code **)*in_ECX)();
  }
  return in_ECX + 1;
}



// 004d34f0  FUN_004d34f0

void FUN_004d34f0(void)

{
  if (DAT_01278d04 != (undefined4 *)0x0) {
    (**(code **)*DAT_01278d04)(1);
  }
  DAT_01278d04 = (undefined4 *)0x0;
  return;
}



// 004d3520  Adept::VoiceManager::vf01

void Adept::VoiceManager::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01278d04);
  FUN_0046d8a0(param_1,uVar1,param_3);
  return;
}



// 004d3550  thunk_FUN_0046df80
// (thunk/external - skipped)

// 004d3560  FUN_004d3560

undefined1 FUN_004d3560(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  void *unaff_EBX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e330a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
  uVar4 = 0;
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    cVar1 = FUN_0063d930(param_1 + 0x60);
    if (cVar1 != '\0') {
      cVar1 = FUN_0063d930(param_2 + 0x60);
      if (cVar1 != '\0') {
        iVar2 = FUN_0063d940(param_1 + 0x60);
        iVar3 = FUN_0063d940(param_2 + 0x60);
        if (((*(uint *)(iVar2 + 0x138) & 1 << ((byte)*(undefined4 *)(iVar3 + 0x50) & 0x1f)) != 0) ||
           ((*(uint *)(iVar3 + 0x138) & 1 << ((byte)*(undefined4 *)(iVar2 + 0x50) & 0x1f)) != 0)) {
          uVar4 = 1;
        }
        local_c = (void *)0xffffffff;
        FUN_00631560();
        ExceptionList = unaff_EBX;
        return uVar4;
      }
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return 0;
}



// 004d37d0  FUN_004d37d0

void FUN_004d37d0(int param_1)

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



// 004d37f0  FUN_004d37f0

void FUN_004d37f0(int *param_1)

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



// 004d3830  FUN_004d3830

void FUN_004d3830(int *param_1)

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



// 004d3b30  FUN_004d3b30

void FUN_004d3b30(void)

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



// 004d3b90  FUN_004d3b90

void FUN_004d3b90(int *param_1)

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



// 004d3bc0  FUN_004d3bc0

void FUN_004d3bc0(int *param_1)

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



// 004d3c60  FUN_004d3c60

void FUN_004d3c60(int param_1)

{
  if (*(char *)(param_1 + 0x21) == '\0') {
    FUN_004d3c60(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// 004d3cd0  FUN_004d3cd0

void FUN_004d3cd0(void)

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



// 004d3d30  FUN_004d3d30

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



// 004d3d90  FUN_004d3d90

void FUN_004d3d90(void)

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



// 004d3fa0  FUN_004d3fa0

void FUN_004d3fa0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x38);
  return;
}



// 004d3fc0  Netlib::Transaction::vf00

void Netlib::Transaction::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 004d4070  Netlib::UserIndex::vf00

void Netlib::UserIndex::vf00(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x44) == -0x80000000) {
    w__vsnprintf_s();
    return;
  }
  w__vsnprintf_s();
  return;
}



// 004d40a0  FUN_004d40a0

void FUN_004d40a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33108;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x2010) == 0) {
    piVar5 = DAT_01278d4c;
    if (DAT_01278d4c == (int *)0x0) {
      FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
      if (DAT_01278d4c == (int *)0x0) {
        if ((DAT_01278d48 & 1) == 0) {
          DAT_01278d48 = DAT_01278d48 | 1;
          local_4 = 0;
          FUN_00473140(1,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278d4c = &DAT_01278d3c;
      }
      piVar5 = DAT_01278d4c;
      FUN_00471d80();
    }
    iVar1 = *piVar5;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
      FUN_00472900(piVar5,"VoiceManager::UnregisterLocalTalker -- XHV engine not created");
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0xb94);
    iVar1 = iVar2 * 0x6c + in_ECX;
    if (*(char *)(iVar2 * 0x6c + 0x2018 + in_ECX) == '\0') {
      piVar5 = DAT_01278d18;
      if (DAT_01278d18 == (int *)0x0) {
        FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
        if (DAT_01278d18 == (int *)0x0) {
          if ((DAT_01278d48 & 8) == 0) {
            DAT_01278d48 = DAT_01278d48 | 8;
            local_4 = 3;
            FUN_00473140(3,"voice");
            local_4 = 0xffffffff;
          }
          DAT_01278d18 = &DAT_01278d0c;
        }
        piVar5 = DAT_01278d18;
        FUN_00471d80();
      }
      iVar1 = *piVar5;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
        FUN_00472900(piVar5,"Local user %d was not registered",iVar2);
      }
    }
    else {
      iVar4 = (**(code **)(**(int **)(in_ECX + 0x2010) + 0x24))(*(int **)(in_ECX + 0x2010),iVar2);
      if (iVar4 < 0) {
        piVar5 = DAT_01278d28;
        if (DAT_01278d28 == (int *)0x0) {
          FUN_00471d60();
          if (DAT_01278d28 == (int *)0x0) {
            if ((DAT_01278d48 & 4) == 0) {
              DAT_01278d48 = DAT_01278d48 | 4;
              local_4 = 2;
              FUN_00473140(3,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278d28 = &DAT_01278d1c;
          }
          piVar5 = DAT_01278d28;
          FUN_00471d80();
        }
        iVar3 = *piVar5;
        if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
            (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
          FUN_00472900(piVar5,"UnregisterLocalTalker(%d) failed, hr=0x%x",iVar2,iVar4);
        }
      }
      else {
        piVar5 = DAT_01278d38;
        if (DAT_01278d38 == (int *)0x0) {
          FUN_00471d60();
          if (DAT_01278d38 == (int *)0x0) {
            if ((DAT_01278d48 & 2) == 0) {
              DAT_01278d48 = DAT_01278d48 | 2;
              local_4 = 1;
              FUN_00473140(1,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278d38 = &DAT_01278d2c;
          }
          piVar5 = DAT_01278d38;
          FUN_00471d80();
        }
        iVar4 = *piVar5;
        if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
            (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar5[1])) {
          FUN_00472900(piVar5,"Unregistered local talker %d",iVar2);
        }
      }
      *(undefined1 *)(iVar1 + 0x2018) = 0;
      *(undefined4 *)(iVar1 + 0x2080) = 0;
    }
  }
  ExceptionList = local_c;
  return;
}



// 004d4370  Adept::VoiceManager::vf0F

void Adept::VoiceManager::vf0F(undefined4 param_1,uint *param_2)

{
  int iVar1;
  int in_ECX;
  char *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x2014)) {
    pcVar2 = (char *)(in_ECX + 0x2018);
    do {
      if ((*pcVar2 != '\0') && (iVar1 = FUN_004ec4e0((&DAT_0153cdc0)[iVar3] + 8), iVar1 == 0)) {
        *param_2 = *param_2 | 1 << ((byte)iVar3 & 0x1f);
      }
      iVar3 = iVar3 + 1;
      pcVar2 = pcVar2 + 0x6c;
    } while (iVar3 < *(int *)(in_ECX + 0x2014));
  }
  return;
}



// 004d43e0  Adept::VoiceManager::vf10

void Adept::VoiceManager::vf10(uint *param_1,char param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  char *pcVar3;
  
  if ((param_2 == '\0') && (iVar2 = 0, 0 < *(int *)(in_ECX + 0x2014))) {
    pcVar3 = (char *)(in_ECX + 0x2018);
    do {
      if ((*pcVar3 != '\0') && (iVar1 = FUN_004ec4e0((&DAT_0153cdc0)[iVar2] + 8), iVar1 != 0)) {
        *param_1 = *param_1 | 1 << ((byte)iVar2 & 0x1f);
      }
      iVar2 = iVar2 + 1;
      pcVar3 = pcVar3 + 0x6c;
    } while (iVar2 < *(int *)(in_ECX + 0x2014));
  }
  return;
}



// 004d4450  FUN_004d4450

undefined1 FUN_004d4450(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  int iVar10;
  int *piVar11;
  bool bVar12;
  undefined4 local_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3315a;
  local_c = ExceptionList;
  uVar7 = DAT_01106d90 ^ (int)register0x00000010 - 0x30U;
  ExceptionList = &local_c;
  iVar10 = 0;
  if (*(int *)(in_ECX + 0x2010) == 0) {
    piVar11 = DAT_01278d80;
    if (DAT_01278d80 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01278d80 == (int *)0x0) {
        if ((DAT_01278d7c & 1) == 0) {
          DAT_01278d7c = DAT_01278d7c | 1;
          local_4 = 0;
          FUN_00473140(1,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278d80 = &DAT_01278d70;
      }
      piVar11 = DAT_01278d80;
      FUN_00471d80();
    }
    iVar10 = *piVar11;
    if ((((*(char *)(iVar10 + 9) != '\0') || (*(char *)(iVar10 + 10) != '\0')) ||
        (*(char *)(iVar10 + 0xb) != '\0')) && (*(int *)(iVar10 + 0x6c) <= piVar11[1])) {
      FUN_00472900(piVar11,"VoiceManager::SetAudibility -- XHV engine not created");
    }
    uVar6 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 0xa0);
    uVar2 = *(undefined4 *)(param_2 + 0xa4);
    uVar3 = *(uint *)(param_2 + 0x138);
    uVar6 = 0;
    if (0 < *(int *)(in_ECX + 0x2014)) {
      local_20 = (char *)(in_ECX + 0x2018);
      do {
        if (*local_20 == '\0') {
LAB_004d45ab:
          bVar12 = true;
        }
        else {
          iVar8 = (&DAT_0153cdc0)[iVar10];
          cVar5 = FUN_0063d930(iVar8 + 8,uVar7);
          if (cVar5 == '\0') {
            bVar12 = ((byte)param_3 & 1) == 1;
          }
          else {
            iVar8 = FUN_0063d940(iVar8 + 8);
            if (((param_3 & 1) != 0) ||
               ((uVar3 & 1 << ((byte)*(undefined4 *)(iVar8 + 0x50) & 0x1f)) != 0))
            goto LAB_004d45ab;
            bVar12 = false;
          }
        }
        iVar8 = -(uint)bVar12;
        if (!bVar12) {
          uVar6 = 1;
        }
        iVar9 = (**(code **)(**(int **)(in_ECX + 0x2010) + 0x48))
                          (*(int **)(in_ECX + 0x2010),uVar1,uVar2,iVar10,iVar8);
        if (iVar9 < 0) {
          piVar11 = DAT_01278d5c;
          if (DAT_01278d5c == (int *)0x0) {
            FUN_00471d60();
            if (DAT_01278d5c == (int *)0x0) {
              if ((DAT_01278d7c & 4) == 0) {
                DAT_01278d7c = DAT_01278d7c | 4;
                local_4 = 2;
                FUN_00473140(3,"voice");
                local_4 = 0xffffffff;
              }
              DAT_01278d5c = &DAT_01278d50;
            }
            piVar11 = DAT_01278d5c;
            FUN_00471d80();
          }
          iVar4 = *piVar11;
          if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
              (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar11[1])) {
            FUN_00472900(piVar11,"SetPlaybackPriority(0x%I64x, %d, 0x%x) failed, hr=0x%x",uVar1,
                         uVar2,iVar10,iVar8,iVar9);
          }
        }
        else {
          piVar11 = DAT_01278d6c;
          if (DAT_01278d6c == (int *)0x0) {
            FUN_00471d60();
            if (DAT_01278d6c == (int *)0x0) {
              if ((DAT_01278d7c & 2) == 0) {
                DAT_01278d7c = DAT_01278d7c | 2;
                local_4 = 1;
                FUN_00473140(0,"voice");
                local_4 = 0xffffffff;
              }
              DAT_01278d6c = &DAT_01278d60;
            }
            piVar11 = DAT_01278d6c;
            FUN_00471d80();
          }
          iVar9 = *piVar11;
          if ((((*(char *)(iVar9 + 9) != '\0') || (*(char *)(iVar9 + 10) != '\0')) ||
              (*(char *)(iVar9 + 0xb) != '\0')) && (*(int *)(iVar9 + 0x6c) <= piVar11[1])) {
            FUN_00472900(piVar11,"Set playback priority, xuid=%I64x, local user=%d, priority=%d",
                         uVar1,uVar2,iVar10,iVar8);
          }
        }
        param_3 = param_3 >> 1;
        local_20 = local_20 + 0x6c;
        iVar10 = iVar10 + 1;
      } while (iVar10 < *(int *)(in_ECX + 0x2014));
    }
  }
  ExceptionList = local_c;
  return uVar6;
}



// 004d4750  FUN_004d4750

int FUN_004d4750(void)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)DAT_0127905c >> 8);
  if ((DAT_0127905c == 0) || (*(int *)(DAT_0127905c + 0xa8) != 9)) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}



// 004d4800  FUN_004d4800

void FUN_004d4800(int param_1)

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



// 004d48c0  FUN_004d48c0

undefined4 * FUN_004d48c0(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar2[1] + 0x21) == '\0') {
    puVar1 = puVar2;
    puVar3 = (undefined4 *)puVar2[1];
    do {
      puVar2 = puVar3;
      if ((param_1[1] < (uint)puVar2[5]) ||
         ((param_1[1] <= (uint)puVar2[5] && (*param_1 <= (uint)puVar2[4])))) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[2];
        puVar2 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  return puVar2;
}



// 004d4900  FUN_004d4900

void FUN_004d4900(void)

{
  FUN_004d3b30();
  return;
}



// 004d4940  FUN_004d4940

void FUN_004d4940(void)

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



// 004d49a0  FUN_004d49a0

void FUN_004d49a0(void)

{
  int in_ECX;
  
  FUN_004d3c60(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 004d49d0  FUN_004d49d0

void FUN_004d49d0(void)

{
  FUN_004d3cd0();
  return;
}



// 004d49f0  FUN_004d49f0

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



// 004d4a40  FUN_004d4a40

void FUN_004d4a40(void)

{
  FUN_004d3d90();
  return;
}



// 004d4ab0  FUN_004d4ab0

void FUN_004d4ab0(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_004d4ab0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// 004d4ba0  Netlib::DyconetHiveTransaction::vf00

void Netlib::DyconetHiveTransaction::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = Transaction::vftable;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 004d4bd0  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_0153dcac;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[6] = NetworkTrunkPortAddress::vftable;
  in_ECX[0x17] = NetworkAddress::vftable;
  *(undefined1 *)(in_ECX + 0x28) = 1;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  in_ECX[0x32] = 4;
  in_ECX[0x33] = 0x80000000;
  *in_ECX = UserTransaction::vftable;
  in_ECX[0x34] = 4;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x37) = 0;
  in_ECX[0x36] = vftable;
  in_ECX[0x5b] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x4b) = 0;
  in_ECX[0x4a] = UserIndex::vftable;
  in_ECX[0x6d] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x5d) = 0;
  in_ECX[0x5c] = DyconetConnectionIndex::vftable;
  in_ECX[0x6e] = 4;
  memset(in_ECX + 0x6f,0,0x40);
  in_ECX[0x7f] = 0x80000000;
  return;
}



// 004d4d80  Netlib::UserTransaction::vf00

void Netlib::UserTransaction::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = Transaction::vftable;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 004d4df0  FUN_004d4df0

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



// 004d4e90  FUN_004d4e90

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



// 004d4fd0  FUN_004d4fd0

void FUN_004d4fd0(void)

{
  FUN_004d3b30();
  return;
}



// 004d5010  FUN_004d5010

void FUN_004d5010(void)

{
  FUN_004d4940();
  return;
}



// 004d5020  FUN_004d5020

void FUN_004d5020(void)

{
  FUN_004d3cd0();
  return;
}



// 004d5030  FUN_004d5030

void FUN_004d5030(void)

{
  FUN_004d3d90();
  return;
}



// 004d5040  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x28,DAT_01278cc4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1c38,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 8) = 1;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  return;
}



// 004d50b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x28,DAT_01278cc4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1c38,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *(undefined8 *)(puVar1 + 4) = *param_4;
  *(undefined8 *)(puVar1 + 6) = param_4[1];
  *(undefined1 *)(puVar1 + 8) = param_5;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  return;
}



// 004d5160  FUN_004d5160

void FUN_004d5160(void)

{
  int in_ECX;
  
  FUN_004d4ab0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 004d5190  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x18,DAT_01278cc4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1c38,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 5) = 1;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 004d5200  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x18,DAT_01278cc4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1c38,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[3] = *param_4;
  puVar1[4] = param_4[1];
  *(undefined1 *)(puVar1 + 5) = param_5;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 004d5280  FUN_004d5280

void FUN_004d5280(int *param_1)

{
  int *piVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  piVar1 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    FUN_0065cca0((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      FUN_0062ed90(param_1);
      return;
    }
  }
  else {
    param_1 = (int *)CONCAT31(param_1._1_3_,*param_1 == -0x80000000);
    FUN_0065cc60(&param_1);
    if ((char)param_1 == '\0') {
      FUN_0062eb50(piVar1);
    }
  }
  return;
}



// 004d52e0  Netlib::UserTransaction::vf01

void Netlib::UserTransaction::vf01(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  Transaction::vf01(param_1);
  piVar1 = (int *)(in_ECX + 0xd0);
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0065e220(piVar1);
  }
  else {
    FUN_0065e210(piVar1);
  }
  if (*(int *)(param_1 + 4) == 2) {
    FUN_0062f9a0();
  }
  else {
    FUN_0062f990(in_ECX + 0xd8);
  }
  if (*piVar1 == 0) {
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0063cfc0(in_ECX + 0x170);
    }
    else {
      FUN_0063cfa0(in_ECX + 0x170);
    }
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0062f780(in_ECX + 0x1b8);
    }
    else {
      FUN_0062f770(in_ECX + 0x1b8);
    }
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0065e350(in_ECX + 0x1bc);
    }
    else {
      FUN_0065e320(in_ECX + 0x1bc);
    }
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0062f970(in_ECX + 0x128);
    }
    else {
      FUN_0062f950(in_ECX + 0x128);
    }
  }
  if ((*piVar1 == 0) || (*piVar1 == 2)) {
    FUN_004d5280(in_ECX + 0x1fc);
  }
  if ((*piVar1 == 0) || (*piVar1 == 3)) {
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0065d2a0(in_ECX + 0x200);
      return;
    }
    FUN_0065d250(in_ECX + 0x200);
  }
  return;
}



// 004d53f0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x004d54fe) */
/* WARNING: Removing unreachable block (ram,0x004d550e) */
/* WARNING: Removing unreachable block (ram,0x004d5517) */
/* WARNING: Removing unreachable block (ram,0x004d551a) */
/* WARNING: Removing unreachable block (ram,0x004d550a) */
/* WARNING: Removing unreachable block (ram,0x004d5528) */
/* WARNING: Removing unreachable block (ram,0x004d5535) */
/* WARNING: Removing unreachable block (ram,0x004d5540) */
/* WARNING: Removing unreachable block (ram,0x004d553c) */
/* WARNING: Removing unreachable block (ram,0x004d5530) */
/* WARNING: Removing unreachable block (ram,0x004d5543) */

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
  puStack_8 = &LAB_00e33189;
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
  FUN_004d3b30(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)FUN_004d37f0(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x21) == '\0') {
      uVar4 = FUN_004d37d0(piVar6);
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
            FUN_004d4800(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) == '\x01') && (*(char *)(piVar5[2] + 0x20) == '\x01'))
            goto LAB_004d560e;
            if (*(char *)(piVar5[2] + 0x20) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              FUN_004d3830(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 8) = (char)piVar3[8];
            *(undefined1 *)(piVar3 + 8) = 1;
            *(undefined1 *)(piVar5[2] + 0x20) = 1;
            FUN_004d4800(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            FUN_004d3830(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) != '\x01') || (*(char *)(*piVar5 + 0x20) != '\x01')) {
              if (*(char *)(*piVar5 + 0x20) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                FUN_004d4800(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 8) = (char)piVar3[8];
              *(undefined1 *)(piVar3 + 8) = 1;
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              FUN_004d3830(piVar3);
              break;
            }
LAB_004d560e:
            *(undefined1 *)(piVar5 + 8) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 8) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_2,DAT_011e86d8);
}



// 004d56a0  FUN_004d56a0

void FUN_004d56a0(int *param_1,uint *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_004d48c0(param_2);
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



// 004d5700  FUN_004d5700

void FUN_004d5700(undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((uint)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (uint)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 004d5770  FUN_004d5770

void FUN_004d5770(void)

{
  FUN_004d4940();
  return;
}



// 004d57a0  FUN_004d57a0

void FUN_004d57a0(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_004d3c60(piVar6[1]);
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



// 004d5860  FUN_004d5860

void FUN_004d5860(void)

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



// 004d5890  std::length_error::ctor_dtor

void std::length_error::ctor_dtor
               (undefined4 *param_1,char param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e331b9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0xffffffd < *(uint *)(in_ECX + 8)) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"map/set<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  piVar5 = (int *)bad_alloc::ctor_dtor
                            (*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4),param_4
                             ,0);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  if (param_3 == *(undefined4 **)(in_ECX + 4)) {
    (*(undefined4 **)(in_ECX + 4))[1] = piVar5;
    **(undefined4 **)(in_ECX + 4) = piVar5;
    *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
  }
  else if (param_2 == '\0') {
    param_3[2] = piVar5;
    if (param_3 == *(undefined4 **)(*(int *)(in_ECX + 4) + 8)) {
      *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
    }
  }
  else {
    *param_3 = piVar5;
    if (param_3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      **(int **)(in_ECX + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x20);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_004d4800(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_004d3830(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_004d3830(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x21) == '\0') {
          *(int *)(*piVar2 + 4) = iVar4;
        }
        piVar2[1] = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(*(int *)(in_ECX + 4) + 4)) {
          *(int **)(*(int *)(in_ECX + 4) + 4) = piVar2;
        }
        else {
          piVar3 = *(int **)(iVar4 + 4);
          if (iVar4 == *piVar3) {
            *piVar3 = (int)piVar2;
          }
          else {
            piVar3[2] = (int)piVar2;
          }
        }
        *piVar2 = iVar4;
        *(int **)(iVar4 + 4) = piVar2;
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x20);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x20) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 004d5a90  FUN_004d5a90

void FUN_004d5a90(void)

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



// 004d5ac0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor
               (undefined4 *param_1,char param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e331e9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0x1ffffffd < *(uint *)(in_ECX + 8)) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"map/set<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  piVar5 = (int *)bad_alloc::ctor_dtor
                            (*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4),param_4
                             ,0);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  if (param_3 == *(undefined4 **)(in_ECX + 4)) {
    (*(undefined4 **)(in_ECX + 4))[1] = piVar5;
    **(undefined4 **)(in_ECX + 4) = piVar5;
    *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
  }
  else if (param_2 == '\0') {
    param_3[2] = piVar5;
    if (param_3 == *(undefined4 **)(*(int *)(in_ECX + 4) + 8)) {
      *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
    }
  }
  else {
    *param_3 = piVar5;
    if (param_3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      **(int **)(in_ECX + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x14);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_004d49f0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        FUN_004d3bc0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_004d3bc0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x15) == '\0') {
          *(int *)(*piVar2 + 4) = iVar4;
        }
        piVar2[1] = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(*(int *)(in_ECX + 4) + 4)) {
          *(int **)(*(int *)(in_ECX + 4) + 4) = piVar2;
        }
        else {
          piVar3 = *(int **)(iVar4 + 4);
          if (iVar4 == *piVar3) {
            *piVar3 = (int)piVar2;
          }
          else {
            piVar3[2] = (int)piVar2;
          }
        }
        *piVar2 = iVar4;
        *(int **)(iVar4 + 4) = piVar2;
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x14);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x14) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 004d5cc0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x004d5dce) */
/* WARNING: Removing unreachable block (ram,0x004d5dde) */
/* WARNING: Removing unreachable block (ram,0x004d5de7) */
/* WARNING: Removing unreachable block (ram,0x004d5dea) */
/* WARNING: Removing unreachable block (ram,0x004d5dda) */
/* WARNING: Removing unreachable block (ram,0x004d5df8) */
/* WARNING: Removing unreachable block (ram,0x004d5e05) */
/* WARNING: Removing unreachable block (ram,0x004d5e10) */
/* WARNING: Removing unreachable block (ram,0x004d5e0c) */
/* WARNING: Removing unreachable block (ram,0x004d5e00) */
/* WARNING: Removing unreachable block (ram,0x004d5e13) */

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
  puStack_8 = &LAB_00e33219;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x15) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  FUN_004d4940(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar6 = (int *)*param_2;
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
    if (*(char *)(param_2[2] + 0x15) == '\0') {
      piVar6 = (int *)param_2[2];
    }
  }
  else {
    piVar6 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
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
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      piVar3 = (int *)FUN_004d3b90(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      uVar4 = FUN_004d3d30(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[5] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[5] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_004d49f0(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_004d5ede;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              FUN_004d3bc0(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            FUN_004d49f0(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_004d3bc0(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                FUN_004d49f0(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              FUN_004d3bc0(piVar3);
              break;
            }
LAB_004d5ede:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 5) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_2,DAT_011e86d8);
}



// 004d5f90  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *in_ECX;
  undefined *puVar7;
  float10 fVar8;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  uint local_74;
  undefined4 local_70;
  uint local_6c;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined **local_60;
  undefined1 local_5c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e332c2;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_80;
  uVar2 = DAT_01106d90 ^ (uint)(local_64 + -0x2c);
  ExceptionList = &local_c;
  local_80 = param_1;
  local_68 = param_2;
  if ((DAT_0193e588 == 7) && (DAT_0193e52c != 3)) {
    if (DAT_0193f324 != '\0') {
      puVar7 = DAT_01278e14;
      if (DAT_01278e14 == (undefined *)0x0) {
        FUN_00471d60(uVar2);
        if (DAT_01278e14 == (undefined *)0x0) {
          if ((DAT_01278e10 & 1) == 0) {
            DAT_01278e10 = DAT_01278e10 | 1;
            local_4 = 0;
            FUN_00473140(0,"voice");
            local_4 = 0xffffffff;
          }
          DAT_01278e14 = &DAT_01278e04;
        }
        puVar7 = DAT_01278e14;
        FUN_00471d80();
      }
      cVar1 = FUN_0043e760();
      if (cVar1 != '\0') {
        FUN_00472900(puVar7,
                     "Voice> Throwing out incoming voice data for User ID%0x; we are leaving the game"
                     ,*(undefined4 *)(local_80 + 0x44));
      }
      goto LAB_004d6755;
    }
LAB_004d609b:
    iVar3 = FUN_0064cd70(param_1);
    if (iVar3 != 0) {
      local_60 = vftable;
      if (iVar3 == -0x58) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)(iVar3 + 0xa0);
      }
      local_7c = *puVar4;
      local_78 = puVar4[1];
      local_5c = 0;
      local_18 = local_7c;
      local_14 = local_78;
      piVar5 = (int *)FUN_004d56a0(local_64,&local_7c);
      if (*piVar5 == in_ECX[0x825]) {
        piVar5 = DAT_01278dd0;
        if (DAT_01278dd0 == (int *)0x0) {
          FUN_00471d60();
          if (DAT_01278dd0 == (int *)0x0) {
            if ((DAT_01278e10 & 0x10) == 0) {
              DAT_01278e10 = DAT_01278e10 | 0x10;
              local_4 = 4;
              FUN_00473140(2,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278dd0 = &DAT_01278dc4;
          }
          piVar5 = DAT_01278dd0;
          FUN_00471d80();
        }
        iVar3 = *piVar5;
        if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
            (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
          FUN_00472900(piVar5,"No state found for incoming voice data from xuid 0x%I64x",local_7c,
                       local_78);
        }
        goto LAB_004d6755;
      }
      uVar2 = (uint)*(byte *)(*piVar5 + 0x18);
      local_74 = 0;
      local_6c = uVar2;
      if ((DAT_0193e588 == 7) && (DAT_0193e52c != 3)) {
        if (((char)in_ECX[3] == '\0') || (DAT_019401c8 != 7)) {
          cVar1 = thunk_FUN_0063d930(&local_60);
          if (cVar1 == '\0') {
            puVar7 = DAT_01278db0;
            if (DAT_01278db0 == (undefined *)0x0) {
              FUN_00471d60();
              if (DAT_01278db0 == (undefined *)0x0) {
                if ((DAT_01278e10 & 0x20) == 0) {
                  DAT_01278e10 = DAT_01278e10 | 0x20;
                  local_4 = 5;
                  FUN_00473140(0,"voice");
                  local_4 = 0xffffffff;
                }
                DAT_01278db0 = &DAT_01278da4;
              }
              puVar7 = DAT_01278db0;
              FUN_00471d80();
            }
            cVar1 = FUN_0043e760();
            if (cVar1 != '\0') {
              FUN_00472900(puVar7,
                           "Voice> Throwing out incoming voice data for User ID%0x; they aren\'t part of the game"
                           ,*(undefined4 *)(local_80 + 0x44));
            }
            goto LAB_004d6755;
          }
          cVar1 = FUN_004d4750();
          local_80 = CONCAT31(local_80._1_3_,cVar1);
          iVar3 = FUN_004ec4e0(&local_60);
          if ((iVar3 == 0) || (cVar1 != '\0')) {
            (**(code **)(*in_ECX + 0x40))(&local_74,local_80);
          }
          else {
            (**(code **)(*in_ECX + 0x3c))(iVar3,&local_74);
          }
          iVar6 = FUN_0063d940(&local_68);
          cVar1 = FUN_004d4450(&DAT_0193e520,iVar6,local_74 | local_6c);
          if (cVar1 != '\0') {
            if (iVar3 != 0) {
              *(undefined8 *)(iVar3 + 0x120) = *(undefined8 *)(DAT_0126deec + 0x30);
            }
            fVar8 = (float10)FUN_00671f90();
            *(double *)(iVar6 + 0x140) = (double)fVar8;
          }
        }
        else {
LAB_004d65f6:
          cVar1 = thunk_FUN_0063d930(&local_60);
          if (cVar1 == '\0') {
            puVar7 = DAT_01278da0;
            if (DAT_01278da0 == (undefined *)0x0) {
              FUN_00471d60();
              if (DAT_01278da0 == (undefined *)0x0) {
                if ((DAT_01278e10 & 0x40) == 0) {
                  DAT_01278e10 = DAT_01278e10 | 0x40;
                  local_4 = 6;
                  FUN_00473140(0,"voice");
                  local_4 = 0xffffffff;
                }
                DAT_01278da0 = &DAT_01278d94;
              }
              puVar7 = DAT_01278da0;
              FUN_00471d80();
            }
            cVar1 = FUN_0043e760();
            if (cVar1 != '\0') {
              FUN_00472900(puVar7,
                           "Voice> Throwing out incoming voice data for User ID%0x; they aren\'t part of the party"
                           ,*(undefined4 *)(local_80 + 0x44));
            }
            goto LAB_004d6755;
          }
          iVar3 = FUN_0063d940(&local_60);
          cVar1 = FUN_004d4450(&DAT_01940160,iVar3,uVar2);
          if (cVar1 != '\0') {
            fVar8 = (float10)FUN_00671f90();
            *(double *)(iVar3 + 0x140) = (double)fVar8;
          }
        }
      }
      else if (DAT_019401c8 == 7) goto LAB_004d65f6;
      local_70 = param_3;
      iVar3 = (**(code **)(*(int *)in_ECX[0x804] + 0x4c))
                        ((int *)in_ECX[0x804],local_7c,local_78,local_68,&local_70);
      if (iVar3 < 0) {
        puVar7 = DAT_01278d90;
        if (DAT_01278d90 == (undefined *)0x0) {
          FUN_00471d60();
          if (DAT_01278d90 == (undefined *)0x0) {
            if ((DAT_01278e10 & 0x100) == 0) {
              DAT_01278e10 = DAT_01278e10 | 0x100;
              local_4 = 8;
              FUN_00473140(3,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278d90 = &DAT_01278d84;
          }
          puVar7 = DAT_01278d90;
          FUN_00471d80();
        }
        cVar1 = FUN_0043e760();
        if (cVar1 != '\0') {
          FUN_00472900(puVar7,"SubmitIncomingChatData(0x%I64x, ..., %u) failed, hr=0x%x",local_7c,
                       local_78,param_3,iVar3);
        }
      }
      else {
        puVar7 = DAT_01278dc0;
        if (DAT_01278dc0 == (undefined *)0x0) {
          FUN_00471d60();
          if (DAT_01278dc0 == (undefined *)0x0) {
            if ((DAT_01278e10 & 0x80) == 0) {
              DAT_01278e10 = DAT_01278e10 | 0x80;
              local_4 = 7;
              FUN_00473140(0,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278dc0 = &DAT_01278db4;
          }
          puVar7 = DAT_01278dc0;
          FUN_00471d80();
        }
        cVar1 = FUN_0043e760();
        if (cVar1 != '\0') {
          FUN_00472900(puVar7,"Submitted incoming chat data, xuid=%I64x, size=%d",local_7c,local_78,
                       param_3);
        }
      }
      goto LAB_004d6755;
    }
  }
  else {
    if (DAT_019401c8 == 7) {
      if (DAT_01940f64 != '\0') {
        piVar5 = DAT_01278df0;
        if (DAT_01278df0 == (int *)0x0) {
          FUN_00471d60(uVar2);
          if (DAT_01278df0 == (int *)0x0) {
            if ((DAT_01278e10 & 2) == 0) {
              DAT_01278e10 = DAT_01278e10 | 2;
              local_4 = 1;
              FUN_00473140(0,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278df0 = &DAT_01278de4;
          }
          piVar5 = DAT_01278df0;
          FUN_00471d80();
        }
        iVar3 = *piVar5;
        if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
            (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
          FUN_00472900(piVar5,
                       "Voice> Throwing out incoming voice data for User ID%0x; we are leaving the party"
                       ,*(undefined4 *)(local_80 + 0x44));
        }
        goto LAB_004d6755;
      }
      goto LAB_004d609b;
    }
    piVar5 = DAT_01278de0;
    if (DAT_01278de0 == (int *)0x0) {
      FUN_00471d60(uVar2);
      if (DAT_01278de0 == (int *)0x0) {
        if ((DAT_01278e10 & 4) == 0) {
          DAT_01278e10 = DAT_01278e10 | 4;
          local_4 = 2;
          FUN_00473140(0,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278de0 = &DAT_01278dd4;
      }
      piVar5 = DAT_01278de0;
      FUN_00471d80();
    }
    iVar3 = *piVar5;
    if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
        (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
      FUN_00472900(piVar5,
                   "Voice> Throwing out incoming voice data for User ID%0x; we have neither a game nor a party"
                   ,*(undefined4 *)(local_80 + 0x44));
    }
  }
  piVar5 = DAT_01278e00;
  if (DAT_01278e00 == (int *)0x0) {
    FUN_00471d60(uVar2);
    if (DAT_01278e00 == (int *)0x0) {
      if ((DAT_01278e10 & 8) == 0) {
        DAT_01278e10 = DAT_01278e10 | 8;
        local_4 = 3;
        FUN_00473140(0,"voice");
        local_4 = 0xffffffff;
      }
      DAT_01278e00 = &DAT_01278df4;
    }
    piVar5 = DAT_01278e00;
    FUN_00471d80();
  }
  iVar3 = *piVar5;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
    FUN_00472900(piVar5,
                 "Voice> Throwing out incoming voice data for User ID%0x; we can\'t find the user",
                 *(undefined4 *)(local_80 + 0x44));
  }
LAB_004d6755:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_80);
  return;
}



// 004d6780  FUN_004d6780

void FUN_004d6780(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = FUN_0063d950();
  if (iVar3 != 0) {
    iVar6 = *(int *)(iVar3 + 0x54);
    if (iVar6 != iVar3 + 0x60) {
      do {
        iVar1 = *(int *)(iVar6 + 0x50);
        iVar6 = *(int *)(iVar6 + 0x54);
        if (iVar1 != 0) {
          cVar2 = FUN_00641a60(iVar1 + 0xa8);
          if (((cVar2 != '\0') && (iVar4 = FUN_00641a70(iVar1 + 0xa8), iVar4 != 0)) &&
             (*(char *)(iVar4 + 0x1b0) == '\0')) {
            uStack_8 = *(undefined4 *)(iVar1 + 0xa0);
            uStack_4 = *(undefined4 *)(iVar1 + 0xa4);
            piVar5 = (int *)FUN_004d56a0(auStack_c,&uStack_8);
            if (*piVar5 != *(int *)(in_ECX + 0x2094)) {
              FUN_004d4e90(param_1,iVar1,*(undefined1 *)(*piVar5 + 0x18));
            }
          }
        }
      } while (iVar6 != iVar3 + 0x60);
    }
  }
  return;
}



// 004d6850  Netlib::UserIndex::ctor_dtor

void Netlib::UserIndex::ctor_dtor(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 local_60;
  undefined4 local_5c;
  undefined **local_58;
  undefined1 local_54;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int *piStack_4;
  
  piStack_4 = (int *)0xffffffff;
  puStack_8 = &LAB_00e332fe;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_60;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x6cU;
  ExceptionList = &local_c;
  local_5c = param_3;
  local_58 = vftable;
  if (param_2 == -0xc) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)(param_2 + 0x50);
  }
  local_60 = *(int **)(param_1 + 4);
  local_14 = *puVar5;
  local_54 = 0;
  piVar6 = (int *)*local_60;
  if (piVar6 != local_60) {
    do {
      (**(code **)(**(int **)(piVar6[3] + 0xb10) + 4))(piVar6[4],&local_58,local_5c,param_4,uVar4);
      piVar7 = DAT_01278e28;
      if (DAT_01278e28 == (int *)0x0) {
        FUN_00471d60();
        if (DAT_01278e28 == (int *)0x0) {
          if ((DAT_01278e24 & 1) == 0) {
            DAT_01278e24 = DAT_01278e24 | 1;
            piStack_4 = DAT_01278e28;
            FUN_00473140(0,"voice");
            piStack_4 = (int *)0xffffffff;
          }
          DAT_01278e28 = &DAT_01278e18;
        }
        piVar7 = DAT_01278e28;
        FUN_00471d80();
      }
      iVar2 = *piVar7;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar7[1])) {
        FUN_00472900(piVar7,"AddVoiceData(0x%x, %u, ..., %u)",piVar6[4],local_14,param_4);
      }
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        piVar7 = (int *)piVar6[2];
        if (*(char *)((int)piVar7 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar7 + 0x15);
          piVar6 = piVar7;
          piVar7 = (int *)*piVar7;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar7 + 0x15);
            piVar6 = piVar7;
            piVar7 = (int *)*piVar7;
          }
        }
        else {
          cVar1 = *(char *)(piVar6[1] + 0x15);
          piVar3 = (int *)piVar6[1];
          piVar7 = piVar6;
          while ((piVar6 = piVar3, cVar1 == '\0' && (piVar7 == (int *)piVar6[2]))) {
            cVar1 = *(char *)(piVar6[1] + 0x15);
            piVar3 = (int *)piVar6[1];
            piVar7 = piVar6;
          }
        }
      }
    } while (piVar6 != local_60);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_60);
  return;
}



// 004d69f0  FUN_004d69f0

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



// 004d6a60  FUN_004d6a60

void FUN_004d6a60(void)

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



// 004d6a90  FUN_004d6a90

void FUN_004d6a90(undefined4 *param_1,uint *param_2)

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
    FUN_004d3cd0();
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



// 004d6b70  FUN_004d6b70

void FUN_004d6b70(undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  uint *puVar2;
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
      bVar5 = *param_2 < (uint)puVar4[3];
      if (bVar5) {
        puVar3 = (undefined4 *)*puVar4;
      }
      else {
        puVar3 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  param_2 = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar4,puVar2);
      uVar1 = *puVar4;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    FUN_004d3d90();
  }
  if (param_2[3] < *puVar2) {
    puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar5,puVar4,puVar2);
    *param_1 = *puVar4;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// 004d6c30  FUN_004d6c30

void FUN_004d6c30(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_004d4ab0(piVar6[1]);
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



// 004d6d30  FUN_004d6d30

undefined4 * FUN_004d6d30(undefined4 *param_1,int *param_2,uint *param_3)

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
    if ((param_3[1] <= (uint)param_2[5]) &&
       ((param_3[1] < (uint)param_2[5] || (*param_3 < (uint)param_2[4])))) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = FUN_00454360(iVar2 + 0x10,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = FUN_00454360(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      FUN_004d3cd0();
      cVar3 = FUN_00454360(param_2 + 4,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = FUN_00454360(param_2 + 4,param_3);
    if (cVar3 != '\0') {
      FUN_004d3b30();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_00454360(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_004d6eb2;
      }
      if (*(char *)(param_2[2] + 0x21) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_004d6eb2:
  puVar4 = (undefined4 *)FUN_004d6a90(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 004d6ee0  FUN_004d6ee0

undefined4 * FUN_004d6ee0(undefined4 *param_1,int *param_2,uint *param_3)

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
      FUN_004d3d90();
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
      FUN_004d4940();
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
  puVar4 = (undefined4 *)FUN_004d6b70(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 004d7090  FUN_004d7090

void FUN_004d7090(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_004d57a0(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 004d70d0  FUN_004d70d0

void FUN_004d70d0(void)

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



// 004d7100  FUN_004d7100

int FUN_004d7100(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  puVar1 = param_1;
  iVar2 = FUN_004d48c0(param_1);
  if ((iVar2 == *(int *)(in_ECX + 4)) ||
     ((puVar1[1] <= *(uint *)(iVar2 + 0x14) &&
      ((puVar1[1] < *(uint *)(iVar2 + 0x14) || (*puVar1 < *(uint *)(iVar2 + 0x10))))))) {
    local_10 = *puVar1;
    local_c = puVar1[1];
    local_8 = 0;
    piVar3 = (int *)FUN_004d6d30(&param_1,iVar2,&local_10);
    iVar2 = *piVar3;
  }
  return iVar2 + 0x18;
}



// 004d7160  FUN_004d7160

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



// 004d7210  Adept::VoiceManager::ctor_dtor

void Adept::VoiceManager::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33338;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  FUN_0046e410(param_1);
  *in_ECX = vftable;
  local_4 = 0;
  *(undefined1 *)(in_ECX + 0x806) = 0;
  in_ECX[0x820] = 0;
  iVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[0x825] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(undefined4 *)(in_ECX[0x825] + 4) = in_ECX[0x825];
  *(undefined4 *)in_ECX[0x825] = in_ECX[0x825];
  *(undefined4 *)(in_ECX[0x825] + 8) = in_ECX[0x825];
  in_ECX[0x826] = 0;
  DAT_01278d08 = in_ECX;
  in_ECX[0x805] = 1;
  *(undefined1 *)(in_ECX + 3) = 0;
  *(undefined8 *)(in_ECX + 0x822) = 0;
  in_ECX[0x804] = 0;
  memset(in_ECX + 4,0,0x2000);
  ExceptionList = local_c;
  return;
}



// 004d7310  FUN_004d7310

void FUN_004d7310(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int in_ECX;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uStack_5c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  uint local_3c;
  int local_38;
  char *pcStack_34;
  int local_30;
  undefined1 local_2c [4];
  undefined1 auStack_28 [4];
  uint local_24;
  uint local_20;
  uint uStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e333c2;
  local_c = ExceptionList;
  uStack_5c = DAT_01106d90 ^ (uint)(local_2c + -0x2c);
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x2010) == 0) {
    piVar4 = DAT_01278e9c;
    if (DAT_01278e9c == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01278e9c == (int *)0x0) {
        if ((DAT_01278e98 & 1) == 0) {
          DAT_01278e98 = DAT_01278e98 | 1;
          local_4 = 0;
          FUN_00473140(1,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278e9c = &DAT_01278e8c;
      }
      piVar4 = DAT_01278e9c;
      FUN_00471d80();
    }
    iVar5 = *piVar4;
    if (((*(char *)(iVar5 + 9) == '\0') && (*(char *)(iVar5 + 10) == '\0')) &&
       (*(char *)(iVar5 + 0xb) == '\0')) {
      ExceptionList = local_c;
      return;
    }
    if (piVar4[1] < *(int *)(iVar5 + 0x6c)) {
      ExceptionList = local_c;
      return;
    }
    FUN_00472900(piVar4,"VoiceManager::RegisterRemoteTalker -- XHV engine not created");
    ExceptionList = local_c;
    return;
  }
  uVar9 = *(uint *)(param_2 + 0xa0);
  uVar10 = *(uint *)(param_2 + 0xa4);
  local_30 = in_ECX + 0x2090;
  local_38 = in_ECX;
  local_24 = uVar9;
  local_20 = uVar10;
  piVar4 = (int *)FUN_004d56a0(local_2c,&local_24);
  if (*piVar4 != *(int *)(in_ECX + 0x2094)) {
    uVar3 = *(uint *)(*piVar4 + 0x18);
    local_3c = (uVar3 & 0xff00) + 0x100 | uVar3 & 0xffff00ff;
    goto LAB_004d792c;
  }
  iVar5 = (**(code **)(**(int **)(in_ECX + 0x2010) + 0x28))
                    (*(int **)(in_ECX + 0x2010),uVar9,uVar10,0,0,0);
  if (iVar5 < 0) {
    piVar4 = DAT_01278e78;
    if (DAT_01278e78 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01278e78 == (int *)0x0) {
        if ((DAT_01278e98 & 4) == 0) {
          DAT_01278e98 = DAT_01278e98 | 4;
          uStack_1c = 2;
          FUN_00473140(3,"voice");
          uStack_1c = 0xffffffff;
        }
        DAT_01278e78 = &DAT_01278e6c;
      }
      piVar4 = DAT_01278e78;
      FUN_00471d80();
    }
    iVar2 = *piVar4;
    if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
        (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
      if (*(char *)(iStack_10 + 0x5c) == '\0') {
        (*(code *)**(undefined4 **)(iStack_10 + 0x58))();
      }
      FUN_00472900(piVar4,"RegisterRemoteTalker(0x%I64x) {gamerTag=%s} failed, hr=0x%x",local_3c,
                   local_38,iStack_10 + 0x5c,iVar5);
    }
  }
  else {
    piVar4 = DAT_01278e88;
    if (DAT_01278e88 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01278e88 == (int *)0x0) {
        if ((DAT_01278e98 & 2) == 0) {
          DAT_01278e98 = DAT_01278e98 | 2;
          uStack_1c = 1;
          FUN_00473140(1,"voice");
          uStack_1c = 0xffffffff;
        }
        DAT_01278e88 = &DAT_01278e7c;
      }
      piVar4 = DAT_01278e88;
      FUN_00471d80();
    }
    iVar5 = *piVar4;
    if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
        (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar4[1])) {
      if (*(char *)(iStack_10 + 0x5c) == '\0') {
        (*(code *)**(undefined4 **)(iStack_10 + 0x58))();
      }
      FUN_00472900(piVar4,"Registered remote talker, xuid=%I64x, gamerTag=%s",local_3c,local_38,
                   iStack_10 + 0x5c);
    }
  }
  uStack_5c = 2;
  iVar5 = (**(code **)(**(int **)(in_ECX + 0x2010) + 0x14))
                    (*(int **)(in_ECX + 0x2010),local_3c,local_38,&uStack_5c,1);
  if (iVar5 < 0) {
    piVar4 = DAT_01278e58;
    if (DAT_01278e58 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01278e58 == (int *)0x0) {
        if ((DAT_01278e98 & 0x10) == 0) {
          DAT_01278e98 = DAT_01278e98 | 0x10;
          local_4 = 4;
          FUN_00473140(3,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278e58 = &DAT_01278e4c;
      }
      piVar4 = DAT_01278e58;
      FUN_00471d80();
    }
    iVar2 = *piVar4;
    if ((((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
        (*(char *)(iVar2 + 0xb) == '\0')) || (piVar4[1] < *(int *)(iVar2 + 0x6c)))
    goto LAB_004d7707;
    if (*(char *)(param_2 + 0x5c) == '\0') {
      (*(code *)**(undefined4 **)(param_2 + 0x58))();
    }
    uVar10 = local_20;
    uVar9 = local_24;
    FUN_00472900(piVar4,"StartRemoteProcessingModes(0x%I64x, 0x%x) {gamerTag=%s} failed, hr=0x%x",
                 local_24,local_20,uStack_44,param_2 + 0x5c,iVar5);
  }
  else {
    piVar4 = DAT_01278e68;
    if (DAT_01278e68 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01278e68 == (int *)0x0) {
        if ((DAT_01278e98 & 8) == 0) {
          DAT_01278e98 = DAT_01278e98 | 8;
          local_4 = 3;
          FUN_00473140(1,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278e68 = &DAT_01278e5c;
      }
      piVar4 = DAT_01278e68;
      FUN_00471d80();
    }
    uVar10 = local_20;
    uVar9 = local_24;
    iVar5 = *piVar4;
    if ((((*(char *)(iVar5 + 9) == '\0') && (*(char *)(iVar5 + 10) == '\0')) &&
        (*(char *)(iVar5 + 0xb) == '\0')) || (piVar4[1] < *(int *)(iVar5 + 0x6c))) {
LAB_004d7707:
      uVar9 = local_24;
      uVar10 = local_20;
    }
    else {
      FUN_00472900(piVar4,"Started remote processing mode, xuid=%I64x, mode=%d",local_24,local_20,
                   uStack_44);
    }
  }
  local_3c = 0;
  iStack_48 = 0;
  if (0 < *(int *)(local_38 + 0x2014)) {
    do {
      pcStack_34 = (char *)Ordinal_5314(iStack_48,uVar9,uVar10,&iStack_40);
      if (pcStack_34 == (char *)0x0) {
        piVar4 = DAT_01278e48;
        if (DAT_01278e48 == (int *)0x0) {
          FUN_00471d60();
          if (DAT_01278e48 == (int *)0x0) {
            if ((DAT_01278e98 & 0x20) == 0) {
              DAT_01278e98 = DAT_01278e98 | 0x20;
              local_4 = 5;
              FUN_00473140(1,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278e48 = &DAT_01278e3c;
          }
          piVar4 = DAT_01278e48;
          FUN_00471d80();
        }
        uVar10 = local_20;
        uVar9 = local_24;
        iVar5 = *piVar4;
        if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
            (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar4[1])) {
          pcStack_34 = "true";
          if (iStack_40 == 0) {
            pcStack_34 = "false";
          }
          if (*(char *)(param_2 + 0x5c) == '\0') {
            (*(code *)**(undefined4 **)(param_2 + 0x58))();
          }
          FUN_00472900(piVar4,"XUserMuteListQuery(%d, 0x%I64x) {gamerTag=%s} -> %s",iStack_48,uVar9,
                       uVar10,param_2 + 0x5c,pcStack_34);
        }
        if (iStack_40 != 0) {
          local_3c = local_3c | 1 << ((byte)iStack_48 & 0x1f);
        }
      }
      else {
        piVar4 = DAT_01278e38;
        if (DAT_01278e38 == (int *)0x0) {
          FUN_00471d60();
          if (DAT_01278e38 == (int *)0x0) {
            if ((DAT_01278e98 & 0x40) == 0) {
              DAT_01278e98 = DAT_01278e98 | 0x40;
              local_4 = 6;
              FUN_00473140(3,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278e38 = &DAT_01278e2c;
          }
          piVar4 = DAT_01278e38;
          FUN_00471d80();
        }
        uVar10 = local_20;
        uVar9 = local_24;
        iVar5 = *piVar4;
        if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
            (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar4[1])) {
          if (*(char *)(param_2 + 0x5c) == '\0') {
            (*(code *)**(undefined4 **)(param_2 + 0x58))();
          }
          FUN_00472900(piVar4,"XUserMuteListQuery(%d, 0x%I64x) {gamerTag=%s} failed, dwResult=0x%x",
                       iStack_48,uVar9,uVar10,param_2 + 0x5c,pcStack_34);
        }
        iStack_40 = 0;
      }
      iStack_48 = iStack_48 + 1;
    } while (iStack_48 < *(int *)(local_38 + 0x2014));
  }
  local_3c = local_3c | 0x100;
LAB_004d792c:
  if (*(int *)(param_1 + 0x68) == 7) {
    FUN_004d4e90(param_1,param_2,local_3c & 0xff);
  }
  puVar8 = (undefined4 *)(*(undefined4 **)(local_30 + 4))[1];
  cVar1 = *(char *)((int)puVar8 + 0x21);
  puVar7 = *(undefined4 **)(local_30 + 4);
  while (cVar1 == '\0') {
    if ((uVar10 < (uint)puVar8[5]) || ((uVar10 <= (uint)puVar8[5] && (uVar9 <= (uint)puVar8[4])))) {
      puVar6 = (undefined4 *)*puVar8;
    }
    else {
      puVar6 = (undefined4 *)puVar8[2];
      puVar8 = puVar7;
    }
    puVar7 = puVar8;
    puVar8 = puVar6;
    cVar1 = *(char *)((int)puVar6 + 0x21);
  }
  if ((puVar7 == *(undefined4 **)(local_30 + 4)) ||
     ((uVar10 <= (uint)puVar7[5] && ((uVar10 < (uint)puVar7[5] || (uVar9 < (uint)puVar7[4])))))) {
    uStack_14 = 0;
    uStack_1c = uVar9;
    uStack_18 = uVar10;
    puVar7 = (undefined4 *)FUN_004d6d30(auStack_28,puVar7,&uStack_1c);
    puVar7 = (undefined4 *)*puVar7;
  }
  puVar7[6] = local_3c;
  ExceptionList = local_c;
  return;
}



// 004d79e0  FUN_004d79e0

void FUN_004d79e0(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int in_ECX;
  int iVar5;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3340a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x2010) == 0) {
    piVar3 = DAT_01278ed0;
    if (DAT_01278ed0 == (int *)0x0) {
      FUN_00471d60(DAT_01106d90 ^ (int)register0x00000010 - 0x2cU);
      if (DAT_01278ed0 == (int *)0x0) {
        if ((DAT_01278ecc & 1) == 0) {
          DAT_01278ecc = DAT_01278ecc | 1;
          local_4 = 0;
          FUN_00473140(1,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278ed0 = &DAT_01278ec0;
      }
      piVar3 = DAT_01278ed0;
      FUN_00471d80();
    }
    iVar5 = *piVar3;
    if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
        (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar3[1])) {
      FUN_00472900(piVar3,"VoiceManager::UnregisterRemoteTalker -- XHV engine not created");
    }
  }
  else {
    local_14 = *(undefined4 *)(param_1 + 0xa0);
    local_10 = *(undefined4 *)(param_1 + 0xa4);
    piVar3 = (int *)FUN_004d56a0(&local_1c,&local_14);
    uVar1 = *(uint *)(*piVar3 + 0x18);
    iVar5 = (uVar1 >> 8 & 0xff) - 1;
    if (iVar5 == 0) {
      std::out_of_range::ctor_dtor(&local_18,*piVar3);
      iVar5 = (**(code **)(**(int **)(in_ECX + 0x2010) + 0x2c))
                        (*(int **)(in_ECX + 0x2010),local_1c,local_18);
      if (iVar5 < 0) {
        piVar3 = DAT_01278eac;
        if (DAT_01278eac == (int *)0x0) {
          FUN_00471d60();
          if (DAT_01278eac == (int *)0x0) {
            if ((DAT_01278ecc & 4) == 0) {
              DAT_01278ecc = DAT_01278ecc | 4;
              local_4 = 2;
              FUN_00473140(3,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278eac = &DAT_01278ea0;
          }
          piVar3 = DAT_01278eac;
          FUN_00471d80();
        }
        iVar2 = *piVar3;
        if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
            (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar3[1])) {
          if (*(char *)(param_1 + 0x5c) == '\0') {
            (*(code *)**(undefined4 **)(param_1 + 0x58))();
          }
          FUN_00472900(piVar3,"UnregisterRemoteTalker(0x%I64x) {gamerTag=%s} failed, hr=0x%x",
                       local_14,local_10,param_1 + 0x5c,iVar5);
        }
      }
      else {
        piVar3 = DAT_01278ebc;
        if (DAT_01278ebc == (int *)0x0) {
          FUN_00471d60();
          if (DAT_01278ebc == (int *)0x0) {
            if ((DAT_01278ecc & 2) == 0) {
              DAT_01278ecc = DAT_01278ecc | 2;
              local_4 = 1;
              FUN_00473140(1,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278ebc = &DAT_01278eb0;
          }
          piVar3 = DAT_01278ebc;
          FUN_00471d80();
        }
        iVar5 = *piVar3;
        if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
            (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar3[1])) {
          if (*(char *)(param_1 + 0x5c) == '\0') {
            (*(code *)**(undefined4 **)(param_1 + 0x58))();
          }
          FUN_00472900(piVar3,"Unregistered remote talker xuid=%I64x, gamerTag=%s",local_14,local_10
                       ,param_1 + 0x5c);
        }
      }
    }
    else {
      puVar4 = (uint *)FUN_004d7100(&local_14);
      *puVar4 = uVar1 & 0xffff00ff | iVar5 * 0x100;
    }
  }
  ExceptionList = local_c;
  return;
}



// 004d7ca0  FUN_004d7ca0

void FUN_004d7ca0(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_004d6c30(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 004d7ce0  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 **ppuVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int in_ECX;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  undefined1 auStack_11c [2];
  undefined1 auStack_11a [2];
  int local_118;
  uint uStack_114;
  uint uStack_110;
  int iStack_10c;
  uint uStack_108;
  char *pcStack_104;
  uint uStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_dc [4];
  uint auStack_d8 [30];
  undefined **ppuStack_60;
  undefined1 uStack_5c;
  uint uStack_18;
  uint uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33481;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_11c;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x2010) == 0) {
    piVar11 = DAT_01278f24;
    if (DAT_01278f24 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01278f24 == (int *)0x0) {
        if ((DAT_01278f20 & 1) == 0) {
          DAT_01278f20 = DAT_01278f20 | 1;
          local_4 = 0;
          FUN_00473140(1,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278f24 = &DAT_01278f14;
      }
      piVar11 = DAT_01278f24;
      FUN_00471d80();
    }
    iVar10 = *piVar11;
    if ((((*(char *)(iVar10 + 9) != '\0') || (*(char *)(iVar10 + 10) != '\0')) ||
        (*(char *)(iVar10 + 0xb) != '\0')) && (*(int *)(iVar10 + 0x6c) <= piVar11[1])) {
      FUN_00472900(piVar11,"VoiceManager::ProcessMuteList -- XHV engine not created");
    }
    goto LAB_004d82c6;
  }
  local_118 = in_ECX;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_11c + -0x10));
  uStack_110 = 0xf;
  local_4 = 1;
  uVar3 = (**(code **)(**(int **)(in_ECX + 0x2010) + 0x30))
                    (*(int **)(in_ECX + 0x2010),&uStack_110,auStack_d8);
  if ((int)uVar3 < 0) {
    piVar11 = DAT_01278f00;
    if (DAT_01278f00 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01278f00 == (int *)0x0) {
        if ((DAT_01278f20 & 4) == 0) {
          DAT_01278f20 = DAT_01278f20 | 4;
          local_4._0_1_ = 3;
          FUN_00473140(3,"voice");
          local_4 = CONCAT31(local_4._1_3_,1);
        }
        DAT_01278f00 = &DAT_01278ef4;
      }
      piVar11 = DAT_01278f00;
      FUN_00471d80();
    }
    iVar10 = *piVar11;
    if ((((*(char *)(iVar10 + 9) != '\0') || (*(char *)(iVar10 + 10) != '\0')) ||
        (*(char *)(iVar10 + 0xb) != '\0')) && (*(int *)(iVar10 + 0x6c) <= piVar11[1])) {
      pcVar14 = "GetRemoteTalkers failed, hr=0x%x";
      goto LAB_004d7efe;
    }
  }
  else {
    piVar11 = DAT_01278f10;
    if (DAT_01278f10 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01278f10 == (int *)0x0) {
        if ((DAT_01278f20 & 2) == 0) {
          DAT_01278f20 = DAT_01278f20 | 2;
          local_4._0_1_ = 2;
          FUN_00473140(1,"voice");
          local_4 = CONCAT31(local_4._1_3_,1);
        }
        DAT_01278f10 = &DAT_01278f04;
      }
      piVar11 = DAT_01278f10;
      FUN_00471d80();
    }
    iVar10 = *piVar11;
    if ((((*(char *)(iVar10 + 9) != '\0') || (*(char *)(iVar10 + 10) != '\0')) ||
        (*(char *)(iVar10 + 0xb) != '\0')) && (*(int *)(iVar10 + 0x6c) <= piVar11[1])) {
      pcVar14 = "GetRemoteTalkers succeeded -> %u remote talkers";
      uVar3 = uStack_110;
LAB_004d7efe:
      FUN_00472900(piVar11,pcVar14,uVar3);
    }
  }
  uStack_108 = 0;
  if (uStack_110 != 0) {
    while( true ) {
      uStack_fc = auStack_d8[uStack_108 * 2 + 1];
      uVar3 = auStack_d8[uStack_108 * 2];
      puVar9 = (undefined4 *)(*(undefined4 **)(in_ECX + 0x2094))[1];
      cVar2 = *(char *)((int)puVar9 + 0x21);
      puStack_f8 = *(undefined4 **)(in_ECX + 0x2094);
      while (cVar2 == '\0') {
        if ((uStack_fc < (uint)puVar9[5]) ||
           ((uStack_fc <= (uint)puVar9[5] && (uVar3 <= (uint)puVar9[4])))) {
          puVar8 = (undefined4 *)*puVar9;
        }
        else {
          puVar8 = (undefined4 *)puVar9[2];
          puVar9 = puStack_f8;
        }
        puStack_f8 = puVar9;
        puVar9 = puVar8;
        cVar2 = *(char *)((int)puVar8 + 0x21);
      }
      if (((puStack_f8 == *(undefined4 **)(in_ECX + 0x2094)) || (uStack_fc < (uint)puStack_f8[5]))
         || ((uStack_fc <= (uint)puStack_f8[5] && (uVar3 < (uint)puStack_f8[4])))) {
        puStack_f4 = *(undefined4 **)(in_ECX + 0x2094);
        ppuVar4 = &puStack_f4;
      }
      else {
        ppuVar4 = &puStack_f8;
      }
      uStack_f0 = (*ppuVar4)[6];
      iVar10 = 0;
      uStack_114 = 0;
      if (0 < *(int *)(local_118 + 0x2014)) {
        pcStack_104 = (char *)(local_118 + 0x2018);
        do {
          if (*pcStack_104 != '\0') {
            iVar5 = Ordinal_5314(iVar10,uVar3,uStack_fc,&iStack_10c);
            if (iVar5 == 0) {
              piVar11 = DAT_01278ef0;
              if (DAT_01278ef0 == (int *)0x0) {
                FUN_00471d60();
                if (DAT_01278ef0 == (int *)0x0) {
                  if ((DAT_01278f20 & 8) == 0) {
                    DAT_01278f20 = DAT_01278f20 | 8;
                    local_4._0_1_ = 4;
                    FUN_00473140(1,"voice");
                    local_4 = CONCAT31(local_4._1_3_,1);
                  }
                  DAT_01278ef0 = &DAT_01278ee4;
                }
                piVar11 = DAT_01278ef0;
                FUN_00471d80();
              }
              iVar5 = *piVar11;
              if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
                  (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar11[1])) {
                pcVar14 = "true";
                if (iStack_10c == 0) {
                  pcVar14 = "false";
                }
                FUN_00472900(piVar11,"XUserMuteListQuery(%d, 0x%I64x) -> %s",iVar10,uVar3,uStack_fc,
                             pcVar14);
              }
              if (iStack_10c != 0) {
                uStack_114 = uStack_114 | 1 << ((byte)iVar10 & 0x1f);
              }
            }
            else {
              piVar11 = DAT_01278ee0;
              if (DAT_01278ee0 == (int *)0x0) {
                FUN_00471d60();
                if (DAT_01278ee0 == (int *)0x0) {
                  if ((DAT_01278f20 & 0x10) == 0) {
                    DAT_01278f20 = DAT_01278f20 | 0x10;
                    local_4._0_1_ = 5;
                    FUN_00473140(3,"voice");
                    local_4 = CONCAT31(local_4._1_3_,1);
                  }
                  DAT_01278ee0 = &DAT_01278ed4;
                }
                piVar11 = DAT_01278ee0;
                FUN_00471d80();
              }
              iVar1 = *piVar11;
              if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
                  (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar11[1])) {
                FUN_00472900(piVar11,"XUserMuteListQuery(%d, 0x%I64x) failed, dwResult=0x%x",iVar10,
                             uVar3,uStack_fc,iVar5);
              }
              iStack_10c = 0;
            }
          }
          pcStack_104 = pcStack_104 + 0x6c;
          iVar10 = iVar10 + 1;
        } while (iVar10 < *(int *)(local_118 + 0x2014));
      }
      uStack_5c = 0;
      ppuStack_60 = vftable;
      uStack_14 = uStack_fc;
      uStack_18 = uVar3;
      DyconetIdentifier::vf00_dup();
      if ((DAT_019401c8 == 7) && (cVar2 = FUN_0063d930(&ppuStack_60), cVar2 != '\0')) {
        uVar6 = FUN_0063d940(&ppuStack_60);
        uVar13 = uStack_114;
        iVar10 = local_118;
        FUN_004d4e90(&DAT_01940160,uVar6,uStack_114);
      }
      else {
        iVar10 = local_118;
        uVar13 = uStack_114;
      }
      if ((DAT_0193e588 == 7) && (cVar2 = FUN_0063d930(&ppuStack_60), cVar2 != '\0')) {
        uVar6 = FUN_0063d940(&ppuStack_60);
        FUN_004d4e90(&DAT_0193e520,uVar6,uVar13);
      }
      puVar9 = (undefined4 *)(*(undefined4 **)(iVar10 + 0x2094))[1];
      uVar12 = uStack_f0 & 0xffffff00;
      cVar2 = *(char *)((int)puVar9 + 0x21);
      puVar8 = *(undefined4 **)(iVar10 + 0x2094);
      while (cVar2 == '\0') {
        if ((uStack_fc < (uint)puVar9[5]) ||
           ((uStack_fc <= (uint)puVar9[5] && (uVar3 <= (uint)puVar9[4])))) {
          puVar7 = (undefined4 *)*puVar9;
        }
        else {
          puVar7 = (undefined4 *)puVar9[2];
          puVar9 = puVar8;
        }
        puVar8 = puVar9;
        puVar9 = puVar7;
        cVar2 = *(char *)((int)puVar7 + 0x21);
      }
      if ((puVar8 == *(undefined4 **)(iVar10 + 0x2094)) ||
         ((uStack_fc <= (uint)puVar8[5] &&
          ((uStack_fc < (uint)puVar8[5] || (uVar3 < (uint)puVar8[4])))))) {
        uStack_e8 = uStack_fc;
        uStack_e4 = 0;
        uStack_ec = uVar3;
        puVar8 = (undefined4 *)FUN_004d6d30(auStack_dc,puVar8,&uStack_ec);
        puVar8 = (undefined4 *)*puVar8;
      }
      puVar8[6] = uVar12 | uVar13;
      uStack_108 = uStack_108 + 1;
      if (uStack_110 <= uStack_108) break;
      in_ECX = local_118;
    }
  }
  local_4 = 0xffffffff;
  FUN_00631560();
LAB_004d82c6:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_11c);
  return;
}



// 004d82f0  FUN_004d82f0

void FUN_004d82f0(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  uint *puVar13;
  byte bVar14;
  int in_ECX;
  undefined *puVar15;
  uint uVar16;
  undefined4 uVar17;
  char *pcVar18;
  undefined1 auStack_2e [22];
  undefined1 local_18 [4];
  double local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar7 = param_3;
  iVar6 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e334e8;
  local_c = ExceptionList;
  uVar9 = DAT_01106d90 ^ (uint)(auStack_2e + -0x12);
  ExceptionList = &local_c;
  param_2 = FUN_00648de0(param_2,param_3);
  iVar1 = *(int *)(iVar6 + 0xdc);
  iVar2 = *(int *)(iVar7 + 0xdc);
  param_3 = iVar1 * 0x20 + iVar2;
  if (0x3ff < param_3) {
    param_3 = 0x3ff;
  }
  local_14 = *(double *)(DAT_0126deec + 0x30);
  if (param_2 == 0) {
    if (local_14 - *(double *)(in_ECX + 0x10 + param_3 * 8) <= 5.0) {
      ExceptionList = local_c;
      return;
    }
    if (*(char *)(iVar6 + 0x1b1) == '\0') {
      piVar12 = DAT_01278f54;
      if (DAT_01278f54 == (int *)0x0) {
        FUN_00471d60(uVar9);
        if (DAT_01278f54 == (int *)0x0) {
          if ((DAT_01278f64 & 2) == 0) {
            DAT_01278f64 = DAT_01278f64 | 2;
            local_4 = 1;
            FUN_00473140(1,"voice");
            local_4 = 0xffffffff;
          }
          DAT_01278f54 = &DAT_01278f48;
        }
        piVar12 = DAT_01278f54;
        FUN_00471d80();
      }
      iVar2 = *piVar12;
      if ((((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
          (*(char *)(iVar2 + 0xb) == '\0')) || (piVar12[1] < *(int *)(iVar2 + 0x6c)))
      goto LAB_004d853b;
      param_2 = iVar7 + 0x4c;
      if (*(char *)(iVar7 + 0x4c) == '\0') {
        (*(code *)**(undefined4 **)(iVar7 + 0x48))();
      }
      uVar17 = *(undefined4 *)(iVar7 + 0xdc);
      if (*(char *)(iVar6 + 0x4c) == '\0') {
        (*(code *)**(undefined4 **)(iVar6 + 0x48))();
      }
      uVar11 = *(undefined4 *)(iVar6 + 0x1c0);
      pcVar18 = 
      "Voice> No repeater found for Client #%u [connectivity 0x%0x, %s] to Client #%u [%s]";
    }
    else {
      piVar12 = DAT_01278f68;
      if (DAT_01278f68 == (int *)0x0) {
        FUN_00471d60(uVar9);
        if (DAT_01278f68 == (int *)0x0) {
          if ((DAT_01278f64 & 1) == 0) {
            DAT_01278f64 = DAT_01278f64 | 1;
            local_4 = 0;
            FUN_00473140(1,"voice");
            local_4 = 0xffffffff;
          }
          DAT_01278f68 = &DAT_01278f58;
        }
        piVar12 = DAT_01278f68;
        FUN_00471d80();
      }
      iVar2 = *piVar12;
      if ((((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
          (*(char *)(iVar2 + 0xb) == '\0')) || (piVar12[1] < *(int *)(iVar2 + 0x6c)))
      goto LAB_004d853b;
      param_2 = iVar7 + 0x4c;
      if (*(char *)(iVar7 + 0x4c) == '\0') {
        (*(code *)**(undefined4 **)(iVar7 + 0x48))();
      }
      uVar17 = *(undefined4 *)(iVar7 + 0xdc);
      if (*(char *)(iVar6 + 0x4c) == '\0') {
        (*(code *)**(undefined4 **)(iVar6 + 0x48))();
      }
      uVar11 = *(undefined4 *)(iVar6 + 0x1c0);
      pcVar18 = 
      "Voice> No repeater found for Client #%u [connectivity 0x%0x, server, %s] to Client #%u [%s]";
    }
    FUN_00472900(piVar12,pcVar18,iVar1,uVar11,iVar6 + 0x4c,uVar17,param_2);
LAB_004d853b:
    *(double *)(in_ECX + 0x10 + param_3 * 8) = local_14;
    ExceptionList = local_c;
    return;
  }
  if ((param_2 == iVar7) || (local_14 - *(double *)(in_ECX + 0x10 + param_3 * 8) <= 5.0))
  goto LAB_004d8747;
  if (*(char *)(iVar6 + 0x1b1) == '\0') {
    puVar15 = DAT_01278f34;
    if (DAT_01278f34 == (undefined *)0x0) {
      FUN_00471d60(uVar9);
      if (DAT_01278f34 == (undefined *)0x0) {
        if ((DAT_01278f64 & 8) == 0) {
          DAT_01278f64 = DAT_01278f64 | 8;
          local_4 = 3;
          FUN_00473140(0,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278f34 = &DAT_01278f28;
      }
      puVar15 = DAT_01278f34;
      FUN_00471d80();
    }
    cVar8 = FUN_0043e760();
    if (cVar8 != '\0') {
      uVar11 = *(undefined4 *)(iVar7 + 0xdc);
      uVar3 = *(undefined4 *)(iVar6 + 0x1c0);
      uVar4 = *(undefined4 *)(iVar6 + 0xdc);
      uVar5 = *(undefined4 *)(param_2 + 0x1c0);
      uVar17 = *(undefined4 *)(param_2 + 0xdc);
      uVar10 = FUN_004d3430();
      uVar11 = FUN_004d3430(uVar3,uVar11,uVar10);
      uVar11 = FUN_004d3430(uVar5,uVar4,uVar11);
      pcVar18 = 
      "Voice> Using Client #%u [%s, connectivity 0x%0x] as repeater for Client #%u [%s, connectivity 0x%0x] to Client #%u [%s]"
      ;
      goto LAB_004d8726;
    }
  }
  else {
    puVar15 = DAT_01278f44;
    if (DAT_01278f44 == (undefined *)0x0) {
      FUN_00471d60(uVar9);
      if (DAT_01278f44 == (undefined *)0x0) {
        if ((DAT_01278f64 & 4) == 0) {
          DAT_01278f64 = DAT_01278f64 | 4;
          local_4 = 2;
          FUN_00473140(0,"voice");
          local_4 = 0xffffffff;
        }
        DAT_01278f44 = &DAT_01278f38;
      }
      puVar15 = DAT_01278f44;
      FUN_00471d80();
    }
    cVar8 = FUN_0043e760();
    if (cVar8 != '\0') {
      uVar11 = *(undefined4 *)(iVar6 + 0x1c0);
      uVar3 = *(undefined4 *)(iVar7 + 0xdc);
      uVar4 = *(undefined4 *)(iVar6 + 0xdc);
      uVar17 = *(undefined4 *)(param_2 + 0xdc);
      uVar5 = *(undefined4 *)(param_2 + 0x1c0);
      uVar10 = FUN_004d3430();
      uVar11 = FUN_004d3430(uVar11,uVar3,uVar10);
      uVar11 = FUN_004d3430(uVar5,uVar4,uVar11);
      pcVar18 = 
      "Voice> Using Client #%u [%s, connectivity 0x%0x] as repeater for Client #%u [server, %s, connectivity 0x%0x] to Client #%u [%s]"
      ;
LAB_004d8726:
      FUN_00472900(puVar15,pcVar18,uVar17,uVar11);
    }
  }
  *(double *)(in_ECX + 0x10 + param_3 * 8) = local_14;
LAB_004d8747:
  iVar1 = param_4;
  piVar12 = (int *)FUN_004d5700(local_18,&param_2);
  bVar14 = (byte)iVar2;
  if (*piVar12 == *(int *)(iVar1 + 4)) {
    piVar12 = (int *)FUN_004d7160(&param_2);
    *piVar12 = 1 << (bVar14 & 0x1f);
    ExceptionList = local_c;
    return;
  }
  uVar9 = *(uint *)(*piVar12 + 0x10);
  uVar16 = 1 << (bVar14 & 0x1f);
  if ((uVar16 & uVar9) == 0) {
    puVar13 = (uint *)FUN_004d7160(&param_2);
    *puVar13 = uVar9 | uVar16;
    ExceptionList = local_c;
    return;
  }
  ExceptionList = local_c;
  return;
}



// 004d87c0  FUN_004d87c0

void FUN_004d87c0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_00641a80();
  iVar2 = *(int *)(iVar3 + 0xbc);
  while (iVar2 != iVar3 + 0xc4) {
    piVar1 = (int *)(iVar2 + 0xb8);
    iVar2 = *(int *)(iVar2 + 0xbc);
    if (*piVar1 != param_2) {
      FUN_004d82f0(param_1,param_2,*piVar1,param_3);
    }
  }
  return;
}



// 004d8820  FUN_004d8820

void FUN_004d8820(void)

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



// 004d8850  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33534;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1c38,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"Adept::VoiceManager");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,8,0xbf,0,&DAT_00f1eda0);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_004d72e0;
  DAT_01278d04 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004d8960  FUN_004d8960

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
        piVar5 = DAT_01278f78;
        FUN_00471d80();
      }
      iVar2 = *piVar5;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar5[1])) {
        FUN_00472900(piVar5,"Failed to register local talker %d; hr=0x%x",iVar4,iVar3);
      }
    }
    else {
      piVar5 = DAT_01278fa8;
      if (DAT_01278fa8 == (int *)0x0) {
        FUN_00471d60();
        if (DAT_01278fa8 == (int *)0x0) {
          if ((DAT_01278fc8 & 4) == 0) {
            DAT_01278fc8 = DAT_01278fc8 | 4;
            local_4 = 2;
            FUN_00473140(1,"voice");
            local_4 = 0xffffffff;
          }
          DAT_01278fa8 = &DAT_01278f9c;
        }
        piVar5 = DAT_01278fa8;
        FUN_00471d80();
      }
      iVar3 = *piVar5;
      if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
          (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
        FUN_00472900(piVar5,"Registered local talker %d",iVar4);
      }
      param_1 = 2;
      iVar4 = (**(code **)(**(int **)(in_ECX + 0x2010) + 0xc))
                        (*(int **)(in_ECX + 0x2010),iVar4,&param_1,1);
      if (iVar4 < 0) {
        piVar5 = DAT_01278f88;
        if (DAT_01278f88 == (int *)0x0) {
          FUN_00471d60();
          if (DAT_01278f88 == (int *)0x0) {
            if ((DAT_01278fc8 & 0x10) == 0) {
              DAT_01278fc8 = DAT_01278fc8 | 0x10;
              local_4 = 4;
              FUN_00473140(3,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278f88 = &DAT_01278f7c;
          }
          piVar5 = DAT_01278f88;
          FUN_00471d80();
        }
        iVar3 = *piVar5;
        if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
            (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
          FUN_00472900(piVar5,"StartLocalProcessingModes(0x%x) failed, hr=0x%x",param_1,iVar4);
        }
      }
      else {
        piVar5 = DAT_01278f98;
        if (DAT_01278f98 == (int *)0x0) {
          FUN_00471d60();
          if (DAT_01278f98 == (int *)0x0) {
            if ((DAT_01278fc8 & 8) == 0) {
              DAT_01278fc8 = DAT_01278fc8 | 8;
              local_4 = 3;
              FUN_00473140(1,"voice");
              local_4 = 0xffffffff;
            }
            DAT_01278f98 = &DAT_01278f8c;
          }
          piVar5 = DAT_01278f98;
          FUN_00471d80();
        }
        iVar4 = *piVar5;
        if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
            (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar5[1])) {
          FUN_00472900(piVar5,"Local processing modes %x started",param_1);
          *puVar1 = 1;
          Netlib::UserIdentifier::ctor_dtor();
          ExceptionList = local_c;
          return;
        }
      }
      *puVar1 = 1;
      Netlib::UserIdentifier::ctor_dtor();
    }
  }
  ExceptionList = local_c;
  return;
}



// 004d8d80  FUN_004d8d80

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
          if ((((*(char *)(iVar8 + 9) != '\0') || (*(char *)(iVar8 + 10) != '\0')) ||
              (*(char *)(iVar8 + 0xb) != '\0')) && (*(int *)(iVar8 + 0x6c) <= piVar6[1])) {
            uVar2 = *puVar7;
            pcVar9 = "No space available in user %d\'s chat data buffer; %u bytes used";
LAB_004d9061:
            in_stack_ffffff94 = (int *)0x4d9067;
            FUN_00472900(piVar6,pcVar9,iStack_40,uVar2);
          }
        }
        else {
          in_stack_ffffff94 = (int *)in_ECX[0x804];
          iVar8 = (**(code **)(*in_stack_ffffff94 + 0x44))
                            (in_stack_ffffff94,iStack_40,
                             (int)puVar7 + iStack_30 + *puVar7 + 0x2019 + (int)in_ECX,&uStack_3c,
                             &dStack_2c);
          piVar6 = DAT_01279000;
          if (iVar8 < 0) {
            piVar6 = DAT_01278fec;
            if (DAT_01278fec == (int *)0x0) {
              FUN_00471d60();
              if (DAT_01278fec == (int *)0x0) {
                if ((DAT_01278ffc & 2) == 0) {
                  DAT_01278ffc = DAT_01278ffc | 2;
                  uStack_4 = 3;
                  FUN_00473140(3,"voice");
                  uStack_4 = 0xffffffff;
                }
                DAT_01278fec = &DAT_01278fe0;
              }
              piVar6 = DAT_01278fec;
              FUN_00471d80();
            }
            iVar3 = *piVar6;
            if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
                (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar6[1])) {
              FUN_00472900(piVar6,"GetLocalChatData(%d, ..., %u) failed, hr=0x%x",iStack_40,
                           uStack_3c,iVar8);
              in_stack_ffffff94 = piVar6;
            }
          }
          else {
            *puVar7 = *puVar7 + uStack_3c;
            if (piVar6 == (int *)0x0) {
              FUN_00471d60();
              if (DAT_01279000 == (int *)0x0) {
                if ((DAT_01278ffc & 1) == 0) {
                  DAT_01278ffc = DAT_01278ffc | 1;
                  uStack_4 = 2;
                  FUN_00473140(0,"voice");
                  uStack_4 = 0xffffffff;
                }
                DAT_01279000 = &DAT_01278ff0;
              }
              piVar6 = DAT_01279000;
              FUN_00471d80();
            }
            iVar8 = *piVar6;
            if ((((*(char *)(iVar8 + 9) != '\0') || (*(char *)(iVar8 + 10) != '\0')) ||
                (*(char *)(iVar8 + 0xb) != '\0')) && (*(int *)(iVar8 + 0x6c) <= piVar6[1])) {
              pcVar9 = "Retrieved local chat data, localUser=%d, size=%d";
              uVar2 = uStack_3c;
              goto LAB_004d9061;
            }
          }
        }
        if (0x46 < *puVar7) {
          uStack_44 = CONCAT13(1,(uint3)uStack_44);
        }
      }
      iVar8 = iStack_34 + *puVar7;
      uStack_38 = uStack_38 >> 1;
      iStack_40 = iStack_40 + 1;
      puVar7 = puVar7 + 0x1b;
      iStack_34 = iVar8;
    } while (iStack_40 < in_ECX[0x805]);
  }
  dStack_2c = *(double *)(DAT_0126deec + 0x30);
  if (uStack_44._3_1_ == '\0') {
    if (iVar8 == 0) {
      ExceptionList = local_c;
      return;
    }
    if (dStack_2c - *(double *)(in_ECX + 0x822) <= 0.20000000298023224) {
      ExceptionList = local_c;
      return;
    }
  }
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 5;
  if (DAT_0193e588 == 7) {
    if (((char)in_ECX[3] == '\0') || (DAT_019401c8 != 7)) {
      iStack_30 = DAT_01279074;
      if (DAT_0127905c == 0) {
LAB_004d9123:
        uStack_44 = uStack_44 & 0xffffff;
      }
      else {
        uStack_44 = CONCAT13(1,(uint3)uStack_44);
        if (*(int *)(DAT_0127905c + 0xa8) != 9) goto LAB_004d9123;
      }
      iStack_40 = 0;
      if (0 < in_ECX[0x805]) {
        piVar6 = in_ECX + 0x820;
        do {
          if (((char)piVar6[-0x1a] != '\0') && (iStack_34 = *piVar6, iStack_34 != 0)) {
            iVar8 = (&DAT_0153cdc0)[iStack_40] + 8;
            *piVar6 = 0;
            cVar1 = thunk_FUN_0063d930(iVar8);
            if (cVar1 != '\0') {
              FUN_004d8820();
              uStack_4 = CONCAT31(uStack_4._1_3_,6);
              iVar3 = FUN_00680ca0(iVar8);
              iVar8 = FUN_004ec4e0(iVar8);
              if ((iVar8 == 0) || (uStack_44._3_1_ != '\0')) {
                uVar4 = FUN_00641a70(iVar3 + 0xa8,auStack_24);
                FUN_004d87c0(&DAT_0193e520,uVar4,in_stack_ffffff94);
LAB_004d91ea:
                Netlib::UserIndex::ctor_dtor(&iStack_34,iVar3,(int)piVar6 + -0x67,uStack_44);
              }
              else {
                cVar1 = (**(code **)(*in_ECX + 0x38))(iVar8,&DAT_0193e520,iVar3,auStack_24);
                if (cVar1 != '\0') goto LAB_004d91ea;
              }
              uStack_14 = 5;
              in_stack_ffffff94 = (int *)0x4d920e;
              FUN_004d7ca0();
            }
          }
          iStack_40 = iStack_40 + 1;
          piVar6 = piVar6 + 0x1b;
        } while (iStack_40 < in_ECX[0x805]);
      }
      goto LAB_004d9324;
    }
  }
  else if (DAT_019401c8 != 7) {
    iVar8 = 0;
    if (0 < in_ECX[0x805]) {
      piVar6 = in_ECX + 0x820;
      do {
        *piVar6 = 0;
        iVar8 = iVar8 + 1;
        piVar6 = piVar6 + 0x1b;
      } while (iVar8 < in_ECX[0x805]);
    }
    goto LAB_004d9324;
  }
  iStack_40 = 0;
  if (0 < in_ECX[0x805]) {
    piVar6 = in_ECX + 0x820;
    do {
      if (((char)piVar6[-0x1a] != '\0') && (iVar8 = *piVar6, iVar8 != 0)) {
        iVar3 = (&DAT_0153cdc0)[iStack_40];
        *piVar6 = 0;
        cVar1 = thunk_FUN_0063d930(iVar3 + 8);
        if (cVar1 != '\0') {
          FUN_004d8820();
          uStack_4 = CONCAT31(uStack_4._1_3_,7);
          iVar5 = FUN_0068cee0(iVar3 + 8);
          iVar3 = iVar5 + 0xa8;
          uVar4 = FUN_00641a70(iVar3,auStack_18);
          FUN_004d87c0(&DAT_01940160,uVar4,iVar3);
          Netlib::UserIndex::ctor_dtor(auStack_1c,iVar5,(int)piVar6 + -0x67,iVar8);
          puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,5);
          FUN_004d7ca0();
        }
      }
      iStack_40 = iStack_40 + 1;
      piVar6 = piVar6 + 0x1b;
    } while (iStack_40 < in_ECX[0x805]);
  }
LAB_004d9324:
  *(double *)(in_ECX + 0x822) = dStack_2c;
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  return;
}



// 004d9360  Adept::VoiceManager::vf0E

undefined4 Adept::VoiceManager::vf0E(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00641a70(param_3 + 0xa8);
  FUN_004d87c0(param_2,uVar1,param_3);
  return 1;
}



// 004d9390  FUN_004d9390

undefined4 FUN_004d9390(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *puStack_2c;
  undefined4 local_28;
  undefined4 *puStack_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3364c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  _local_30 = CONCAT44(&local_3c,*(undefined4 *)(in_ECX + 0x2014));
  local_3c = 1;
  local_20 = 1;
  local_18 = 0;
  local_34 = 0xf;
  local_38 = 2;
  local_40 = 2;
  _local_28 = CONCAT44(&local_40,2);
  local_10 = param_1;
  puStack_8 = (undefined1 *)
              Ordinal_5008(&local_34,0,in_ECX + 0x2010,
                           DAT_01106d90 ^ (int)register0x00000010 - 0x4cU);
  if ((int)puStack_8 < 0) {
    piVar2 = DAT_01279024;
    if (DAT_01279024 == (int *)0x0) {
      FUN_00471d60();
      if (DAT_01279024 == (int *)0x0) {
        if ((DAT_01279020 & 1) == 0) {
          DAT_01279020 = DAT_01279020 | 1;
          local_10 = 0;
          FUN_00473140(3,"voice");
          local_10 = 0xffffffff;
        }
        DAT_01279024 = &DAT_01279014;
      }
      piVar2 = DAT_01279024;
      FUN_00471d80();
    }
    iVar1 = *piVar2;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
      FUN_00472900(piVar2,"XHVCreateEngine failed, hr=0x%x",puStack_8);
    }
    ExceptionList = (void *)local_18;
    return 0;
  }
  piVar2 = DAT_01279010;
  if (DAT_01279010 == (int *)0x0) {
    FUN_00471d60();
    if (DAT_01279010 == (int *)0x0) {
      if ((DAT_01279020 & 2) == 0) {
        DAT_01279020 = DAT_01279020 | 2;
        local_10 = 1;
        FUN_00473140(1,"voice");
        local_10 = 0xffffffff;
      }
      DAT_01279010 = &DAT_01279004;
    }
    piVar2 = DAT_01279010;
    FUN_00471d80();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    FUN_00472900(piVar2,"XHVCreateEngine succeeded");
  }
  FUN_006372e0(0x11,&LAB_004d8950,in_ECX);
  ExceptionList = (void *)local_18;
  return 1;
}



// 004d9590  FUN_004d9590

void FUN_004d9590(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x2010);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)(in_ECX + 0x2010) = 0;
    FUN_00637540(0x11,&LAB_004d8950,in_ECX);
  }
  return;
}



// 004d95d0  Adept::VoiceManager::ctor_dtor

void Adept::VoiceManager::ctor_dtor(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 *in_ECX;
  undefined1 auStack_12 [2];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e33686;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_12 + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  piVar1 = (int *)in_ECX[0x804];
  local_4 = 1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1,uVar2);
    in_ECX[0x804] = 0;
    FUN_00637540(0x11,&LAB_004d8950,in_ECX);
  }
  DAT_01278d08 = 0;
  local_4 = local_4 & 0xffffff00;
  FUN_004d57a0(local_10,*(undefined4 *)in_ECX[0x825],(undefined4 *)in_ECX[0x825]);
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[0x825],DAT_011e86d8);
}



// 004d96a0  Adept::VoiceManager::vf00

void Adept::VoiceManager::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004d9740  Generic::TriggeredThread::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Generic::TriggeredThread::ctor_dtor(undefined4 param_1)

{
  HANDLE pvVar1;
  undefined4 *in_ECX;
  
  Thread::ctor_dtor("Simulation");
  *in_ECX = vftable;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  in_ECX[7] = pvVar1;
  *in_ECX = Adept::SimThread::vftable;
  _DAT_01279028 = in_ECX;
  in_ECX[9] = param_1;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  in_ECX[8] = pvVar1;
  return;
}



// 004d9790  Generic::TriggeredThread::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Generic::TriggeredThread::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e336b8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = Adept::SimThread::vftable;
  local_4 = 0;
  if (in_ECX[3] != 0) {
    FUN_0047aab0(uVar1);
  }
  CloseHandle((HANDLE)in_ECX[8]);
  _DAT_01279028 = 0;
  local_4 = 0xffffffff;
  *in_ECX = vftable;
  CloseHandle((HANDLE)in_ECX[7]);
  Thread::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 004d9820  Adept::SimThread::vf01

undefined4 Adept::SimThread::vf01(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  DWORD DVar5;
  LPVOID pvVar6;
  int in_ECX;
  int iVar7;
  
  iVar1 = *(int *)(DAT_01279050 + 0x1c);
  iVar2 = *(int *)(DAT_01279050 + 0x24);
  piVar3 = *(int **)(in_ECX + 0x24);
  iVar7 = *(int *)(in_ECX + 0x14);
  while (iVar7 == 0) {
    DVar5 = WaitForSingleObject(*(HANDLE *)(in_ECX + 0x1c),0x1e);
    if (DVar5 != 0x102) {
      if (*(int *)(in_ECX + 0x14) != 0) break;
      (**(code **)(*piVar3 + 0x5c))();
      iVar7 = iVar2;
      if (0 < iVar2) {
        do {
          FUN_004802d0(&LAB_004d96f0,0);
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      pvVar6 = TlsGetValue(DAT_01268e00);
      if (pvVar6 != (LPVOID)0x0) {
        FUN_00474f90(0x3c23d70a);
      }
      if (0 < iVar2) {
        do {
          WaitForSingleObject(*(HANDLE *)(iVar1 + 4),0xffffffff);
          EnterCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x20));
          iVar4 = *(int *)(iVar1 + 0x18);
          iVar7 = *(int *)(iVar1 + 0x1c);
          LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x20));
        } while (iVar4 != iVar7);
      }
      SetEvent(*(HANDLE *)(in_ECX + 0x20));
    }
    iVar7 = *(int *)(in_ECX + 0x14);
  }
  do {
  } while (*(int *)(in_ECX + 0x14) == 0);
  return 0;
}



// 004d9930  Adept::SimThread::vf00

void Adept::SimThread::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  Generic::TriggeredThread::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004d99a0  FUN_004d99a0

void FUN_004d99a0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 7);
  EnterCriticalSection(lpCriticalSection);
  iVar2 = in_ECX[4];
  iVar1 = in_ECX[3];
  in_ECX[0xe] = 1;
  if (iVar1 < iVar2) {
    iVar2 = iVar2 - iVar1;
  }
  else if (iVar2 < iVar1) {
    iVar2 = (in_ECX[2] - iVar1) + iVar2;
  }
  else {
    iVar2 = 0;
  }
  in_ECX[4] = iVar1;
  if (iVar2 < (int)(in_ECX[5] - in_ECX[6])) {
    ResetEvent((HANDLE)*in_ECX);
    in_ECX[6] = in_ECX[5] + -1;
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  SetEvent((HANDLE)*in_ECX);
  in_ECX[6] = in_ECX[5];
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 004d9a20  FUN_004d9a20

void FUN_004d9a20(undefined4 *param_1)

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
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0xc] = param_1[0xc];
  in_ECX[0xd] = param_1[0xd];
  return;
}



// 004d9a80  FUN_004d9a80

void FUN_004d9a80(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
  *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
  iVar1 = *(int *)(in_ECX + 0x10);
  iVar2 = *(int *)(in_ECX + 4);
  iVar4 = iVar1 * 0x40;
  *(undefined4 *)(iVar2 + 0x30 + iVar4) = *param_1;
  *(undefined4 *)(iVar2 + 0x34 + iVar4) = param_1[1];
  puVar3 = (undefined4 *)(*(int *)(in_ECX + 4) + iVar4);
  uVar5 = iVar1 + 1;
  *puVar3 = *param_2;
  puVar3[1] = param_2[1];
  puVar3[2] = param_2[2];
  puVar3[3] = param_2[3];
  puVar3[4] = param_2[4];
  puVar3[5] = param_2[5];
  puVar3[6] = param_2[6];
  puVar3[7] = param_2[7];
  puVar3[8] = param_2[8];
  puVar3[9] = param_2[9];
  puVar3[10] = param_2[10];
  puVar3[0xb] = param_2[0xb];
  uVar5 = -(uint)(uVar5 != *(uint *)(in_ECX + 8)) & uVar5;
  *(uint *)(in_ECX + 0x10) = uVar5;
  if (uVar5 == *(uint *)(in_ECX + 0xc)) {
    *(uint *)(in_ECX + 0xc) = -(uint)(uVar5 + 1 != *(uint *)(in_ECX + 8)) & uVar5 + 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
  return;
}



// 004d9b50  Generic::TriggeredThread::ctor_dtor

void Generic::TriggeredThread::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  HANDLE pvVar1;
  undefined4 *in_ECX;
  
  Thread::ctor_dtor(param_1);
  *in_ECX = vftable;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  in_ECX[7] = pvVar1;
  *in_ECX = Adept::DecalThread::vftable;
  in_ECX[10] = param_2;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  return;
}



// 004d9ba0  Generic::TriggeredThread::ctor_dtor

void Generic::TriggeredThread::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  CloseHandle((HANDLE)in_ECX[7]);
  Thread::ctor_dtor();
  return;
}



// 004d9bd0  FUN_004d9bd0

void FUN_004d9bd0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004d9d10  FUN_004d9d10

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
  ExceptionList = local_c;
  return;
}



// 004d9ea0  FUN_004d9ea0

void FUN_004d9ea0(void)

{
  undefined4 *in_ECX;
  
  CloseHandle((HANDLE)*in_ECX);
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 7));
  if (in_ECX[1] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[1],DAT_011e86d8);
  }
  return;
}



// 004d9ed0  FUN_004d9ed0

undefined4 FUN_004d9ed0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x1c);
  EnterCriticalSection(lpCriticalSection);
  iVar1 = *(int *)(in_ECX + 0xc);
  if (iVar1 == *(int *)(in_ECX + 0x10)) {
    LeaveCriticalSection(lpCriticalSection);
    return 0;
  }
  FUN_004d9a20(iVar1 * 0x40 + *(int *)(in_ECX + 4));
  *(uint *)(in_ECX + 0xc) = -(uint)(iVar1 + 1U != *(uint *)(in_ECX + 8)) & iVar1 + 1U;
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// 004d9f30  FUN_004d9f30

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



// 004da070  Adept::DecalThread::vf00

void Adept::DecalThread::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = Generic::TriggeredThread::vftable;
  CloseHandle((HANDLE)in_ECX[7]);
  Generic::Thread::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004da0b0  Adept::DecalThread::vf01

undefined4 Adept::DecalThread::vf01(void)

{
  DWORD DVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    return 0;
  }
  do {
    *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + 1;
    if (*(int *)(in_ECX + 0x20) == 6) {
      *(undefined4 *)(in_ECX + 0x20) = 0;
    }
    DVar1 = WaitForSingleObject(*(HANDLE *)(in_ECX + 0x1c),0x21);
    if (DVar1 != 0x102) {
      if (*(int *)(in_ECX + 0x14) != 0) {
        return 0;
      }
      if (*(int *)(in_ECX + 0x24) != 0) {
        FUN_004d9f30(*(int *)(in_ECX + 0x24));
      }
    }
  } while (*(int *)(in_ECX + 0x14) == 0);
  return 0;
}



// 004da1a0  FUN_004da1a0

void FUN_004da1a0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  return;
}



// 004da1c0  FUN_004da1c0

void FUN_004da1c0(float param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AK::SoundEngine::SetRTPCValue(L"MasterMusicVol",param_1,0xffffffff);
  }
  return;
}



// 004da1e0  FUN_004da1e0

void FUN_004da1e0(float param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AK::SoundEngine::SetRTPCValue(L"MasterSFXVol",param_1,0xffffffff);
  }
  return;
}



// 004da200  FUN_004da200

void FUN_004da200(float param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AK::SoundEngine::SetRTPCValue(L"MasterAnnouncerVol",param_1,0xffffffff);
  }
  return;
}



// 004da220  FUN_004da220

void FUN_004da220(float param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AK::SoundEngine::SetRTPCValue(L"MasterSAVol",param_1,0xffffffff);
  }
  return;
}



// 004da240  FUN_004da240

void FUN_004da240(float param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AK::SoundEngine::SetRTPCValue(L"MasterCombatVol",param_1,0xffffffff);
  }
  return;
}



// 004da260  FUN_004da260

void FUN_004da260(wchar_t *param_1,wchar_t *param_2)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AK::SoundEngine::SetState(param_1,param_2);
  }
  return;
}



// 004da2a0  FUN_004da2a0

void FUN_004da2a0(wchar_t *param_1,float param_2,ulong param_3)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    if (param_3 == 0) {
      param_3 = 0xffffffff;
    }
    AK::SoundEngine::SetRTPCValue(param_1,param_2,param_3);
  }
  return;
}



// 004da2d0  FUN_004da2d0

undefined4 FUN_004da2d0(wchar_t *param_1,undefined4 param_2,void *param_3,ulong param_4)

{
  ulong uVar1;
  
  uVar1 = AK::SoundEngine::PostEvent
                    (param_1,param_4,1,FUN_004e2820,param_3,(AkCustomParamType *)0x0);
  if (uVar1 == 0) {
    return 0;
  }
  FUN_004e5240(param_2,param_4);
  return 1;
}



// 004da340  Adept::WSoundIO::vf04

undefined4 Adept::WSoundIO::vf04(void)

{
  return 2;
}



// 004da350  Adept::WSoundIO::vf06

undefined4 Adept::WSoundIO::vf06(void)

{
  return 0x8000;
}



// 004da3a0  w_VirtualAlloc

void w_VirtualAlloc(LPVOID param_1,SIZE_T param_2,DWORD param_3,DWORD param_4)

{
  if (param_4 == 0x40) {
    param_4 = 4;
  }
  VirtualAlloc(param_1,param_2,param_3,param_4);
  return;
}



// 004da3d0  w_VirtualFree

void w_VirtualFree(LPVOID param_1,SIZE_T param_2,DWORD param_3)

{
  VirtualFree(param_1,param_2,param_3);
  return;
}



// 004da570  FUN_004da570

void FUN_004da570(int param_1)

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



// 004da590  FUN_004da590

void FUN_004da590(int *param_1)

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



// 004da5d0  FUN_004da5d0

void FUN_004da5d0(int *param_1)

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



// 004da760  FUN_004da760

void FUN_004da760(int param_1)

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



// 004da780  FUN_004da780

void FUN_004da780(int *param_1)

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



// 004da7c0  FUN_004da7c0

void FUN_004da7c0(int *param_1)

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



// 004daa60  FUN_004daa60

void FUN_004daa60(int param_1)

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



// 004daa80  FUN_004daa80

void FUN_004daa80(int *param_1)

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



// 004daac0  FUN_004daac0

void FUN_004daac0(int *param_1)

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



// 004dabc0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33729;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<T> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 004dad80  FUN_004dad80

void FUN_004dad80(int param_1)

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



// 004dada0  FUN_004dada0

void FUN_004dada0(int *param_1)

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



// 004dade0  FUN_004dade0

void FUN_004dade0(int *param_1)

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



// 004dafd0  FUN_004dafd0

void FUN_004dafd0(void)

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



// 004db140  FUN_004db140

void FUN_004db140(void)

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



// 004db190  FUN_004db190

void FUN_004db190(void)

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



// 004db2f0  FUN_004db2f0

void FUN_004db2f0(void)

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



// 004db340  FUN_004db340

void FUN_004db340(void)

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



// 004db3a0  FUN_004db3a0

void FUN_004db3a0(void)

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



// 004db430  FUN_004db430

void FUN_004db430(void)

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



// 004db590  FUN_004db590

void FUN_004db590(void)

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



// 004db650  w__vsnprintf_s

void w__vsnprintf_s(char *param_1,size_t param_2,char *param_3,char param_4)

{
  _vsnprintf_s(param_1,param_2,param_2,param_3,&param_4);
  return;
}



// 004db670  w__vsnwprintf_s

void w__vsnwprintf_s(wchar_t *param_1,size_t param_2,wchar_t *param_3,char param_4)

{
  _vsnwprintf_s(param_1,0x200,param_2,param_3,&param_4);
  return;
}



// 004db6a0  w__vsnprintf_s

void w__vsnprintf_s(char *param_1,size_t param_2,char *param_3,char param_4)

{
  _vsnprintf_s(param_1,param_2,param_2,param_3,&param_4);
  return;
}



// 004db7c0  FUN_004db7c0

void FUN_004db7c0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3 = param_3 + 4;
  }
  return;
}



// 004db810  FUN_004db810

void FUN_004db810(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
  }
  return;
}



// 004db8b0  FUN_004db8b0

void FUN_004db8b0(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x20) {
    param_3[-4] = *(undefined8 *)(param_2 + -0x20);
    param_3[-3] = *(undefined8 *)(param_2 + -0x18);
    param_3[-2] = *(undefined8 *)(param_2 + -0x10);
    param_3[-1] = *(undefined8 *)(param_2 + -8);
    param_3 = param_3 + -4;
  }
  return;
}



// 004db900  FUN_004db900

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



// 004db9f0  w__CIsqrt

float10 w__CIsqrt(void)

{
  float *in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)_CIsqrt(in_ECX[2] * in_ECX[2] + *in_ECX * *in_ECX + in_ECX[1] * in_ECX[1]);
  return (float10)(float)fVar1;
}



// 004dbac0  FUN_004dbac0

void FUN_004dbac0(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// 004dbae0  FUN_004dbae0

undefined4 FUN_004dbae0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004dbb50  Adept::WSoundManager::vf01

void Adept::WSoundManager::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_0127902c);
  FUN_0046d8a0(param_1,uVar1,param_3);
  return;
}



// 004dbb80  thunk_FUN_0046df80
// (thunk/external - skipped)

// 004dbc00  FUN_004dbc00

void FUN_004dbc00(ulong param_1)

{
  int in_ECX;
  ulong uVar1;
  
  if (*(char *)(in_ECX + 0xd) != '\0') {
    uVar1 = (ulong)(**(char **)(in_ECX + 0x38) != '\0');
    if ((*(char **)(in_ECX + 0x38))[1] != '\0') {
      uVar1 = uVar1 | 2;
    }
    AK::SoundEngine::SetActiveListeners(param_1,uVar1);
    AK::SoundEngine::SetGameObjectDryLevelValue(param_1,1.0);
    AK::SoundEngine::SetObjectObstructionAndOcclusion(param_1,0,0.0,0.0);
    AK::SoundEngine::SetGameObjectEnvironmentsValues(param_1,(AkEnvironmentValue *)0x0,0);
  }
  return;
}



// 004dbc60  Adept::WSoundIO::vf05

int Adept::WSoundIO::vf05(uint param_1,undefined4 *param_2)

{
  uint *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  char cVar5;
  BOOL BVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  DWORD DVar11;
  LPDWORD lpNumberOfBytesTransferred;
  uint local_40;
  int local_3c;
  _OVERLAPPED local_34;
  undefined1 local_20 [32];
  
  piVar2 = *(int **)(param_1 + 0x14);
  if ((((piVar2 == (int *)0x0) || (puVar3 = (undefined8 *)*param_2, puVar3 == (undefined8 *)0x0)) ||
      (*(int *)(puVar3 + 2) == 0)) || (*piVar2 != 1)) {
    return 0x1f;
  }
  local_34._0_8_ = *puVar3;
  local_34.hEvent = *(HANDLE *)(puVar3 + 2);
  puVar1 = (uint *)(piVar2[2] + 0x10);
  uVar10 = *(uint *)(puVar3 + 1) + *puVar1;
  DVar11 = *(int *)((int)puVar3 + 0xc) + *(int *)(piVar2[2] + 0x14) +
           (uint)CARRY4(*(uint *)(puVar3 + 1),*puVar1);
  lpNumberOfBytesTransferred = param_2 + 2;
  local_34.u.s.OffsetHigh = DVar11;
  local_34.u.s.Offset = uVar10;
  BVar6 = GetOverlappedResult((HANDLE)piVar2[1],&local_34,lpNumberOfBytesTransferred,0);
  if (BVar6 == 0) {
    DVar11 = GetLastError();
    if (DVar11 == 0x26) {
      return 0x11;
    }
    if ((DVar11 == 0x3e5) || (DVar11 == 0x3e4)) {
      return 0x2e;
    }
    return 2;
  }
  uVar9 = *(uint *)(piVar2[2] + 8);
  uVar8 = uVar9 - uVar10;
  if ((*(int *)(piVar2[2] + 0xc) - DVar11 == (uint)(uVar9 < uVar10)) &&
     (uVar8 < *lpNumberOfBytesTransferred)) {
    *lpNumberOfBytesTransferred = uVar8;
  }
  param_1 = *lpNumberOfBytesTransferred;
  uVar9 = (param_1 + 0x27fff) / 0x28000;
  local_40 = 0;
  if (uVar9 != 0) {
    local_3c = 0;
    do {
      uVar8 = param_1;
      if (0x27fff < param_1) {
        uVar8 = 0x28000;
      }
      FUN_00487660(piVar2[6] + local_3c,uVar8,local_20);
      iVar4 = piVar2[2];
      iVar7 = __aulldiv(uVar10 - *(uint *)(iVar4 + 0x10),
                        (DVar11 - *(int *)(iVar4 + 0x14)) - (uint)(uVar10 < *(uint *)(iVar4 + 0x10))
                        ,0x28000,0);
      cVar5 = FUN_00484bd0((iVar7 + local_40) * 0x20 + *(int *)(iVar4 + 0x1c));
      if (cVar5 == '\0') {
        return 2;
      }
      param_1 = param_1 - 0x28000;
      local_3c = local_3c + 0x28000;
      local_40 = local_40 + 1;
    } while (local_40 < uVar9);
  }
  puVar1 = (uint *)(piVar2[2] + 0x10);
  uVar9 = param_2[2] - *puVar1;
  piVar2[5] = (-(uint)((uint)param_2[2] < *puVar1) - *(int *)(piVar2[2] + 0x14)) + DVar11 +
              (uint)CARRY4(uVar9,uVar10);
  piVar2[4] = uVar9 + uVar10;
  return (-(uint)((uint)param_2[2] < (uint)param_2[1]) & 0xffffffe4) + 0x2d;
}



// 004dbe30  Adept::WSoundIO::vf07

undefined4 Adept::WSoundIO::vf07(int param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 4)) {
    *(undefined1 *)((int)param_2 + 5) = 1;
    *(undefined1 *)(param_2 + 1) = 0;
    *param_2 = *(undefined4 *)(in_ECX + 4);
    wcsncpy_s((wchar_t *)((int)param_2 + 6),0x10,(wchar_t *)(AK::IAkLowLevelIO::vftable + 8),0x10);
    *(undefined2 *)(param_2 + 9) = 0;
    param_2[10] = 0xc;
    return 1;
  }
  return 0x1f;
}



// 004dbe80  FUN_004dbe80

void FUN_004dbe80(undefined4 param_1)

{
  FUN_004665d0(param_1,DAT_0127903c);
  return;
}



// 004dbea0  FUN_004dbea0

void FUN_004dbea0(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_0127903c);
}



// 004dbf00  FUN_004dbf00

undefined4 FUN_004dbf00(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004dbf50  FUN_004dbf50

void FUN_004dbf50(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  FUN_00480fc0();
  return;
}



// 004dbf80  FUN_004dbf80

void FUN_004dbf80(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004dbfb0  FUN_004dbfb0

void FUN_004dbfb0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004dc000  FUN_004dc000

undefined4 FUN_004dc000(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004dc060  FUN_004dc060

void FUN_004dc060(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004dc090  FUN_004dc090

void FUN_004dc090(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004dc0c0  FUN_004dc0c0

void FUN_004dc0c0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004dc0e0  FUN_004dc0e0

void FUN_004dc0e0(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  InterlockedDecrement((LONG *)(iVar1 + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// 004dc210  FUN_004dc210

void FUN_004dc210(int param_1)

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



// 004dc290  FUN_004dc290

void FUN_004dc290(int param_1)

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



// 004dc390  FUN_004dc390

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



// 004dc410  FUN_004dc410

void FUN_004dc410(void)

{
  FUN_004dafd0();
  return;
}



// 004dc470  FUN_004dc470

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



// 004dc4e0  FUN_004dc4e0

void FUN_004dc4e0(void)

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



// 004dc560  FUN_004dc560

void FUN_004dc560(int param_1)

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



// 004dc5e0  FUN_004dc5e0

void FUN_004dc5e0(void)

{
  FUN_004db140();
  return;
}



// 004dc5f0  FUN_004dc5f0

void FUN_004dc5f0(void)

{
  FUN_004db190();
  return;
}



// 004dc600  FUN_004dc600

undefined4 * FUN_004dc600(undefined4 *param_1)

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
LAB_004dc646:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_004dc64b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_004dc646;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_004dc64b:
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



// 004dc820  FUN_004dc820

void FUN_004dc820(void)

{
  FUN_004db2f0();
  return;
}



// 004dc830  FUN_004dc830

void FUN_004dc830(void)

{
  FUN_004db340();
  return;
}



// 004dc840  FUN_004dc840

void FUN_004dc840(void)

{
  FUN_004db3a0();
  return;
}



// 004dc860  FUN_004dc860

void FUN_004dc860(void)

{
  FUN_004db430();
  return;
}



// 004dc8d0  FUN_004dc8d0

void FUN_004dc8d0(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_004dc8d0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// 004dc930  FUN_004dc930

void FUN_004dc930(void)

{
  FUN_004db590();
  return;
}



// 004dcc90  FUN_004dcc90

void FUN_004dcc90(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
        param_1[3] = param_3[3];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 4;
    } while (param_2 != 0);
  }
  return;
}



// 004dcd90  FUN_004dcd90

void FUN_004dcd90(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  if (param_1 == 0) {
    in_ECX[1] = 0;
    return;
  }
  in_ECX[1] = *(undefined4 *)(param_1 + 4);
  return;
}



// 004dcdc0  FUN_004dcdc0

void FUN_004dcdc0(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  FUN_00480fc0();
  return;
}



// 004dcde0  FUN_004dcde0

void FUN_004dcde0(ulong param_1,float param_2,undefined4 *param_3,float param_4,float param_5,
                 wchar_t *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  ulong uVar7;
  float fVar8;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(in_ECX + 0xd) == '\0') {
    return;
  }
  local_c = *(undefined4 *)((int)param_2 + 0x18);
  local_8 = *(undefined4 *)((int)param_2 + 0x1c);
  local_4 = *(undefined4 *)((int)param_2 + 0x20);
  local_30 = *(float *)((int)param_2 + 0x24);
  local_2c = *(float *)((int)param_2 + 0x28);
  local_28 = *(float *)((int)param_2 + 0x2c);
  local_18 = *param_3;
  local_14 = param_3[1];
  local_10 = param_3[2];
  local_24 = local_30;
  local_20 = local_2c;
  local_1c = local_28;
  AK::SoundEngine::SetPosition(param_1,(AkSoundPosition *)&local_24,0xffffffff);
  fVar8 = 250.0;
  uVar7 = 0;
  iVar5 = 0;
  iVar6 = 0;
  do {
    if (*(char *)(iVar5 + *(int *)(in_ECX + 0x38)) != '\0') {
      iVar4 = *(int *)(in_ECX + 0x40) + iVar6;
      fVar1 = *(float *)(*(int *)(in_ECX + 0x40) + iVar6) - local_30;
      fVar2 = *(float *)(iVar4 + 4) - local_2c;
      fVar3 = *(float *)(iVar4 + 8) - local_28;
      fVar1 = SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
      if (fVar1 < fVar8) {
        fVar8 = fVar1;
      }
      uVar7 = uVar7 | 1 << ((byte)iVar5 & 0x1f);
    }
    iVar6 = iVar6 + 0xc;
    iVar5 = iVar5 + 1;
  } while (iVar6 < 0x18);
  param_2 = 0.0;
  if ((0.0 <= fVar8) && (param_2 = fVar8, 250.0 < fVar8)) {
    param_2 = 250.0;
  }
  AK::SoundEngine::SetActiveListeners(param_1,uVar7);
  AK::SoundEngine::SetGameObjectDryLevelValue(param_1,(250.0 - param_2) / 250.0);
  AK::SoundEngine::SetObjectObstructionAndOcclusion(param_1,0,param_4,param_5);
  if (((param_6 == (wchar_t *)0x0) || (*param_6 == L'\0')) ||
     (uVar7 = AK::SoundEngine::EnvNameToID(param_6), uVar7 == 0xf)) {
    AK::SoundEngine::SetGameObjectEnvironmentsValues(param_1,(AkEnvironmentValue *)0x0,0);
    return;
  }
  local_2c = 1.0;
  local_28 = 0.0;
  local_30 = (float)uVar7;
  AK::SoundEngine::SetGameObjectEnvironmentsValues(param_1,(AkEnvironmentValue *)&local_30,1);
  return;
}



// 004dd040  Adept::WSoundIO::vf03

int Adept::WSoundIO::vf03(HANDLE param_1,LPVOID param_2,int *param_3)

{
  LPDWORD lpNumberOfBytesRead;
  uint *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  uint nNumberOfBytesToRead;
  DWORD DVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  DWORD DVar14;
  int local_44;
  _OVERLAPPED local_34;
  undefined1 local_20 [32];
  
  piVar2 = *(int **)((int)param_1 + 0x14);
  if (((piVar2 == (int *)0x0) || (param_2 == (LPVOID)0x0)) ||
     (puVar3 = (undefined8 *)*param_3, puVar3 == (undefined8 *)0x0)) {
    return 0x1f;
  }
  if (*piVar2 == 0) {
    iVar6 = FUN_004dc000();
    if (iVar6 != 0) {
      if ((char)param_3[3] == '\0') {
        piVar2[2] = *(int *)(*param_3 + 8);
      }
      cVar5 = FUN_0052de50(param_2,piVar2[2],param_3[1],param_3 + 2);
      if (cVar5 != '\0') {
        piVar2[2] = piVar2[2] + param_3[2];
        return (-(uint)((uint)param_3[2] < (uint)param_3[1]) & 0xffffffe4) + 0x2d;
      }
    }
    return 2;
  }
  param_1 = (HANDLE)0x0;
  if (*(int *)(puVar3 + 2) == 0) {
    param_1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    if (param_1 == (HANDLE)0x0) {
      return 2;
    }
    local_34.Internal = 0;
    local_34.InternalHigh = 0;
    local_34.u.s.Offset = 0;
    local_34.u.s.OffsetHigh = 0;
    local_34.hEvent = param_1;
  }
  else {
    local_34._0_8_ = *puVar3;
    local_34.u.s = *(_struct_519 *)(puVar3 + 1);
    local_34.hEvent = *(HANDLE *)(puVar3 + 2);
    piVar2[6] = (int)param_2;
  }
  if ((char)param_3[3] == '\0') {
    uVar12 = *(uint *)(*param_3 + 0xc);
    uVar11 = *(uint *)(*param_3 + 8);
  }
  else {
    uVar11 = piVar2[4];
    uVar12 = piVar2[5];
  }
  iVar6 = piVar2[2];
  uVar8 = *(uint *)(iVar6 + 0xc);
  uVar4 = *(uint *)(iVar6 + 8);
  if ((uVar8 <= uVar12) && ((uVar8 < uVar12 || (uVar4 <= uVar11)))) {
    if (param_1 != (HANDLE)0x0) {
      CloseHandle(param_1);
    }
    return 0x11;
  }
  uVar10 = uVar4 - uVar11;
  nNumberOfBytesToRead = param_3[1];
  if ((uVar8 - uVar12 == (uint)(uVar4 < uVar11)) && (uVar10 < nNumberOfBytesToRead)) {
    nNumberOfBytesToRead = uVar10 + 0x7fff & 0xffff8000;
  }
  uVar13 = uVar11 + *(uint *)(iVar6 + 0x10);
  DVar14 = uVar12 + *(int *)(iVar6 + 0x14) + (uint)CARRY4(uVar11,*(uint *)(iVar6 + 0x10));
  lpNumberOfBytesRead = (LPDWORD)(param_3 + 2);
  local_34.u.s.OffsetHigh = DVar14;
  local_34.u.s.Offset = uVar13;
  local_44 = ReadFile((HANDLE)piVar2[1],param_2,nNumberOfBytesToRead,lpNumberOfBytesRead,&local_34);
  if (*(int *)(*param_3 + 0x10) == 0) {
    if ((local_44 == 0) && (DVar7 = GetLastError(), DVar7 == 0x3e5)) {
      local_44 = GetOverlappedResult((HANDLE)piVar2[1],&local_34,lpNumberOfBytesRead,1);
    }
    CloseHandle(param_1);
    if (local_44 == 0) {
      return 2;
    }
  }
  else if (local_44 == 0) {
    DVar14 = GetLastError();
    if (DVar14 == 0x26) {
      return 0x11;
    }
    return (-(uint)(DVar14 != 0x3e5) & 0xffffffd4) + 0x2e;
  }
  if ((uVar8 - uVar12 == (uint)(uVar4 < uVar11)) && (uVar10 < *lpNumberOfBytesRead)) {
    *lpNumberOfBytesRead = uVar10;
  }
  param_1 = (HANDLE)*lpNumberOfBytesRead;
  uVar11 = ((int)param_1 + 0x27fffU) / 0x28000;
  uVar12 = 0;
  if (uVar11 != 0) {
    do {
      uVar8 = (uint)param_1;
      if (0x27fff < param_1) {
        uVar8 = 0x28000;
      }
      FUN_00487660(param_2,uVar8,local_20);
      iVar6 = piVar2[2];
      iVar9 = __aulldiv(uVar13 - *(uint *)(iVar6 + 0x10),
                        (DVar14 - *(int *)(iVar6 + 0x14)) - (uint)(uVar13 < *(uint *)(iVar6 + 0x10))
                        ,0x28000,0);
      cVar5 = FUN_00484bd0((iVar9 + uVar12) * 0x20 + *(int *)(iVar6 + 0x1c));
      if (cVar5 == '\0') {
        return 2;
      }
      param_1 = (HANDLE)((int)param_1 - 0x28000);
      param_2 = (LPVOID)((int)param_2 + 0x28000);
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar11);
  }
  uVar11 = param_3[2];
  puVar1 = (uint *)(piVar2[2] + 0x10);
  uVar12 = *puVar1;
  uVar8 = uVar11 - *puVar1;
  iVar6 = *(int *)(piVar2[2] + 0x14);
  piVar2[4] = uVar8 + uVar13;
  piVar2[5] = (-(uint)(uVar11 < uVar12) - iVar6) + DVar14 + (uint)CARRY4(uVar8,uVar13);
  return (-(uint)((uint)param_3[2] < (uint)param_3[1]) & 0xffffffe4) + 0x2d;
}



// 004dd420  FUN_004dd420

void FUN_004dd420(void)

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



// 004dd4c0  FUN_004dd4c0

void FUN_004dd4c0(void)

{
  FUN_004dafd0();
  return;
}



// 004dd4d0  FUN_004dd4d0

void FUN_004dd4d0(void)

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



// 004dd500  FUN_004dd500

void FUN_004dd500(void)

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



// 004dd5a0  FUN_004dd5a0

void FUN_004dd5a0(void)

{
  int in_ECX;
  
  FUN_004dc4e0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 004dd620  FUN_004dd620

void FUN_004dd620(void)

{
  int in_ECX;
  
  FUN_004dd420();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 004dd640  FUN_004dd640

void FUN_004dd640(void)

{
  FUN_004db140();
  return;
}



// 004dd650  FUN_004dd650

void FUN_004dd650(void)

{
  FUN_004db190();
  return;
}



// 004dd6f0  FUN_004dd6f0

void FUN_004dd6f0(void)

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
  return;
}



// 004dd730  FUN_004dd730

void FUN_004dd730(void)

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
  return;
}



// 004dd780  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1 << 5,DAT_0127903c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 004dd7d0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33759;
  local_c = ExceptionList;
  if (0x3fffffffU - *(int *)(in_ECX + 8) < param_1) {
    ExceptionList = &local_c;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"list<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  *(uint *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_1;
  return;
}



// 004dd8f0  FUN_004dd8f0

void FUN_004dd8f0(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_004dd8f0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// 004dd930  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33789;
  local_c = ExceptionList;
  if (0x3fffffffU - *(int *)(in_ECX + 8) < param_1) {
    ExceptionList = &local_c;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"list<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  *(uint *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_1;
  return;
}



// 004dda20  FUN_004dda20

void FUN_004dda20(void)

{
  FUN_004db2f0();
  return;
}



// 004dda30  FUN_004dda30

void FUN_004dda30(void)

{
  FUN_004db340();
  return;
}



// 004dda40  FUN_004dda40

void FUN_004dda40(void)

{
  FUN_004db3a0();
  return;
}



// 004dda50  FUN_004dda50

void FUN_004dda50(void)

{
  FUN_004db430();
  return;
}



// 004ddaa0  FUN_004ddaa0

void FUN_004ddaa0(void)

{
  int in_ECX;
  
  FUN_004dc8d0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 004ddae0  FUN_004ddae0

void FUN_004ddae0(void)

{
  FUN_004db590();
  return;
}



// 004ddf50  FUN_004ddf50

void FUN_004ddf50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004db8b0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 004ddfd0  FUN_004ddfd0

void FUN_004ddfd0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = param_2;
  if (*(int *)(in_ECX + 0x1c) == 0) {
    local_4 = 0;
    local_8 = 0;
    param_2 = 0;
  }
  else {
    (**(code **)(**(int **)(in_ECX + 0x1c) + 8))(param_2 + 0x24,&local_4,&local_8,&param_2);
  }
  FUN_004dcde0(param_1,iVar1,param_3,local_4,local_8,param_2);
  return;
}



// 004de050  Adept::WSoundIO::vf02

undefined4 Adept::WSoundIO::vf02(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 == (int *)0x0) {
    return 0x1f;
  }
  if ((*piVar1 == 0) && (iVar2 = FUN_004dc000(), iVar2 != 0)) {
    FUN_0052dce0();
  }
  piVar3 = (int *)**(int **)(in_ECX + 0x18);
  if (piVar3 != *(int **)(in_ECX + 0x18)) {
    do {
      if ((int *)piVar3[2] == piVar1) {
        piVar4 = (int *)*piVar3;
        if (piVar3 != *(int **)(in_ECX + 0x18)) {
          *(int **)piVar3[1] = piVar4;
          *(int *)(*piVar3 + 4) = piVar3[1];
                    /* WARNING: Subroutine does not return */
          FUN_00466680(piVar3,DAT_011e86d8);
        }
      }
      else {
        piVar4 = (int *)*piVar3;
      }
      piVar3 = piVar4;
    } while (piVar4 != *(int **)(in_ECX + 0x18));
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(piVar1,DAT_011e86d8);
}



// 004de0e0  FUN_004de0e0

void FUN_004de0e0(char param_1)

{
  char cVar1;
  float *pfVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if ((param_1 != '\0') &&
     (piVar5 = (int *)**(int **)(DAT_01279038 + 4), piVar5 != *(int **)(DAT_01279038 + 4))) {
    do {
      pfVar2 = (float *)piVar5[4];
      if (*(char *)(pfVar2 + 1) != '\0') {
        AK::SoundEngine::SetRTPCValue((wchar_t *)piVar5[3],*pfVar2,0xffffffff);
        *(undefined1 *)(pfVar2 + 1) = 0;
      }
      if (*(char *)((int)piVar5 + 0x15) == '\0') {
        piVar3 = (int *)piVar5[2];
        if (*(char *)((int)piVar3 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar3 + 0x15);
          piVar5 = piVar3;
          piVar3 = (int *)*piVar3;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar3 + 0x15);
            piVar5 = piVar3;
            piVar3 = (int *)*piVar3;
          }
        }
        else {
          cVar1 = *(char *)(piVar5[1] + 0x15);
          piVar4 = (int *)piVar5[1];
          piVar3 = piVar5;
          while ((piVar5 = piVar4, cVar1 == '\0' && (piVar3 == (int *)piVar5[2]))) {
            cVar1 = *(char *)(piVar5[1] + 0x15);
            piVar4 = (int *)piVar5[1];
            piVar3 = piVar5;
          }
        }
      }
    } while (piVar5 != *(int **)(DAT_01279038 + 4));
  }
  return;
}



// 004de170  FUN_004de170

void FUN_004de170(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = FUN_004dc470(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_004de1b6:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_004de1bb;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_004de1b6;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_004de1bb:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// 004de1f0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x004de2fe) */
/* WARNING: Removing unreachable block (ram,0x004de30e) */
/* WARNING: Removing unreachable block (ram,0x004de317) */
/* WARNING: Removing unreachable block (ram,0x004de31a) */
/* WARNING: Removing unreachable block (ram,0x004de30a) */
/* WARNING: Removing unreachable block (ram,0x004de328) */
/* WARNING: Removing unreachable block (ram,0x004de335) */
/* WARNING: Removing unreachable block (ram,0x004de340) */
/* WARNING: Removing unreachable block (ram,0x004de33c) */
/* WARNING: Removing unreachable block (ram,0x004de330) */
/* WARNING: Removing unreachable block (ram,0x004de343) */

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
  puStack_8 = &LAB_00e337b9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x15) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  FUN_004db140(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar6 = (int *)*param_2;
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
    if (*(char *)(param_2[2] + 0x15) == '\0') {
      piVar6 = (int *)param_2[2];
    }
  }
  else {
    piVar6 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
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
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      piVar3 = (int *)FUN_004da780(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      uVar4 = FUN_004da760(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[5] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[5] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_004dc290(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_004de40e;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              FUN_004da7c0(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            FUN_004dc290(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_004da7c0(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                FUN_004dc290(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              FUN_004da7c0(piVar3);
              break;
            }
LAB_004de40e:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 5) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_2,DAT_011e86d8);
}



// 004de4a0  FUN_004de4a0

void FUN_004de4a0(undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((uint)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (uint)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 004de530  FUN_004de530

void FUN_004de530(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = FUN_004dc600(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_004de576:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_004de57b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_004de576;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_004de57b:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// 004de650  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(0xc,DAT_0127903c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *(int *)iVar1 = iVar1;
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// 004de6b0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x004de7be) */
/* WARNING: Removing unreachable block (ram,0x004de7ce) */
/* WARNING: Removing unreachable block (ram,0x004de7d7) */
/* WARNING: Removing unreachable block (ram,0x004de7da) */
/* WARNING: Removing unreachable block (ram,0x004de7ca) */
/* WARNING: Removing unreachable block (ram,0x004de7e8) */
/* WARNING: Removing unreachable block (ram,0x004de7f5) */
/* WARNING: Removing unreachable block (ram,0x004de800) */
/* WARNING: Removing unreachable block (ram,0x004de7fc) */
/* WARNING: Removing unreachable block (ram,0x004de7f0) */
/* WARNING: Removing unreachable block (ram,0x004de803) */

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
  puStack_8 = &LAB_00e337e9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x15) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  FUN_004db2f0(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar6 = (int *)*param_2;
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
    if (*(char *)(param_2[2] + 0x15) == '\0') {
      piVar6 = (int *)param_2[2];
    }
  }
  else {
    piVar6 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar6 + 0x15) == '\0') {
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
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      piVar3 = (int *)FUN_004dada0(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x15) == '\0') {
      uVar4 = FUN_004dad80(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[5] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[5] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_004dc560(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_004de8ce;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              FUN_004dade0(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            FUN_004dc560(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_004dade0(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                FUN_004dc560(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              FUN_004dade0(piVar3);
              break;
            }
LAB_004de8ce:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 5) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_2,DAT_011e86d8);
}



// 004de960  FUN_004de960

void FUN_004de960(void)

{
  int in_ECX;
  
  FUN_004dd8f0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 004de990  FUN_004de990

void FUN_004de990(undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((uint)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (uint)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 004dea40  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(0xc,DAT_0127903c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *(int *)iVar1 = iVar1;
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// 004deaa0  FUN_004deaa0

void FUN_004deaa0(byte param_1)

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



// 004deb00  FUN_004deb00

void FUN_004deb00(byte param_1)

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



// 004deb70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0xc,DAT_0127903c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = *param_3;
  }
  return;
}



// 004debe0  FUN_004debe0

void FUN_004debe0(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_004dc8d0(piVar6[1]);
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



// 004decb0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0xc,DAT_0127903c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = *param_3;
  }
  return;
}



// 004ded30  FUN_004ded30

int FUN_004ded30(int param_1,int param_2,undefined4 param_3)

{
  FUN_004dcc90(param_1,param_2,param_3);
  return param_2 * 0x20 + param_1;
}



// 004ded70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x18,DAT_0127903c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 5) = 1;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 004dede0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x18,DAT_0127903c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 5) = 1;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 004dee50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x18,DAT_0127903c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[3] = *param_4;
  puVar1[4] = param_4[1];
  *(undefined1 *)(puVar1 + 5) = param_5;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 004deec0  FUN_004deec0

void FUN_004deec0(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_004dd8f0(piVar6[1]);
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



// 004def90  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x18,DAT_0127903c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 5) = 1;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 004df000  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 5) = 1;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 004df070  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)FUN_004665d0(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[3] = *param_4;
  puVar1[4] = param_4[1];
  *(undefined1 *)(puVar1 + 5) = param_5;
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  return;
}



// 004df1b0  FUN_004df1b0

undefined4 FUN_004df1b0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  LONG LVar4;
  int local_14;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e33818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_14 = 0;
  local_4 = 0;
  std::bad_alloc::ctor_dtor(param_1);
  iVar2 = DAT_01279038;
  piVar3 = (int *)FUN_004de530(local_10,&local_14);
  if (*piVar3 == *(int *)(iVar2 + 4)) {
    if (local_14 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_14 + -4,DAT_011e86d8);
      }
    }
    ExceptionList = local_c;
    return 0;
  }
  uVar1 = *(undefined4 *)(*piVar3 + 0x10);
  if (local_14 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 004df2a0  FUN_004df2a0

void FUN_004df2a0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004df2c0  FUN_004df2c0

void FUN_004df2c0(void)

{
  int in_ECX;
  
  FUN_004dc4e0();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 004df2e0  FUN_004df2e0

void FUN_004df2e0(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  InterlockedIncrement((LONG *)(in_ECX + 0x24));
  FUN_004dd8f0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  InterlockedDecrement((LONG *)(in_ECX + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// 004df340  FUN_004df340

void FUN_004df340(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 004df360  FUN_004df360

void FUN_004df360(void)

{
  int in_ECX;
  
  FUN_004dd420();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 004df380  FUN_004df380

void FUN_004df380(void)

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



// 004df3b0  FUN_004df3b0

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



// 004df420  FUN_004df420

void FUN_004df420(void)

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



// 004df570  FUN_004df570

void FUN_004df570(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = FUN_004db7c0(param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// 004df5b0  FUN_004df5b0

void FUN_004df5b0(void)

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



// 004df5e0  FUN_004df5e0

void FUN_004df5e0(void)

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



// 004df610  std::length_error::ctor_dtor

void std::length_error::ctor_dtor
               (undefined4 *param_1,char param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33849;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0x1ffffffd < *(uint *)(in_ECX + 8)) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"map/set<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  piVar5 = (int *)bad_alloc::ctor_dtor
                            (*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4),param_4
                             ,0);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  if (param_3 == *(undefined4 **)(in_ECX + 4)) {
    (*(undefined4 **)(in_ECX + 4))[1] = piVar5;
    **(undefined4 **)(in_ECX + 4) = piVar5;
    *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
  }
  else if (param_2 == '\0') {
    param_3[2] = piVar5;
    if (param_3 == *(undefined4 **)(*(int *)(in_ECX + 4) + 8)) {
      *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
    }
  }
  else {
    *param_3 = piVar5;
    if (param_3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      **(int **)(in_ECX + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x14);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_004dc290(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        FUN_004da7c0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_004da7c0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x15) == '\0') {
          *(int *)(*piVar2 + 4) = iVar4;
        }
        piVar2[1] = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(*(int *)(in_ECX + 4) + 4)) {
          *(int **)(*(int *)(in_ECX + 4) + 4) = piVar2;
        }
        else {
          piVar3 = *(int **)(iVar4 + 4);
          if (iVar4 == *piVar3) {
            *piVar3 = (int)piVar2;
          }
          else {
            piVar3[2] = (int)piVar2;
          }
        }
        *piVar2 = iVar4;
        *(int **)(iVar4 + 4) = piVar2;
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x14);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x14) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 004df840  FUN_004df840

void FUN_004df840(void)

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



// 004df870  std::bad_alloc::ctor_dtor

undefined4 *
std::bad_alloc::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined1 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **local_c [3];
  
  puVar2 = (undefined4 *)FUN_004665d0(0x18,DAT_0127903c);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar2 = param_1;
  puVar2[1] = param_2;
  puVar2[2] = param_3;
  iVar1 = *param_4;
  puVar2[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  puVar2[4] = param_4[1];
  *(undefined1 *)(puVar2 + 5) = param_5;
  *(undefined1 *)((int)puVar2 + 0x15) = 0;
  return puVar2;
}



// 004df900  FUN_004df900

void FUN_004df900(void)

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



// 004df930  std::length_error::ctor_dtor

void std::length_error::ctor_dtor
               (undefined4 *param_1,char param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33879;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0x1ffffffd < *(uint *)(in_ECX + 8)) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"map/set<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  piVar5 = (int *)bad_alloc::ctor_dtor
                            (*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4),param_4
                             ,0);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  if (param_3 == *(undefined4 **)(in_ECX + 4)) {
    (*(undefined4 **)(in_ECX + 4))[1] = piVar5;
    **(undefined4 **)(in_ECX + 4) = piVar5;
    *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
  }
  else if (param_2 == '\0') {
    param_3[2] = piVar5;
    if (param_3 == *(undefined4 **)(*(int *)(in_ECX + 4) + 8)) {
      *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
    }
  }
  else {
    *param_3 = piVar5;
    if (param_3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      **(int **)(in_ECX + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x14);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_004dc560(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        FUN_004dade0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_004dade0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x15) == '\0') {
          *(int *)(*piVar2 + 4) = iVar4;
        }
        piVar2[1] = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(*(int *)(in_ECX + 4) + 4)) {
          *(int **)(*(int *)(in_ECX + 4) + 4) = piVar2;
        }
        else {
          piVar3 = *(int **)(iVar4 + 4);
          if (iVar4 == *piVar3) {
            *piVar3 = (int)piVar2;
          }
          else {
            piVar3[2] = (int)piVar2;
          }
        }
        *piVar2 = iVar4;
        *(int **)(iVar4 + 4) = piVar2;
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x14);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x14) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 004dfb20  std::bad_alloc::ctor_dtor

undefined4 *
std::bad_alloc::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined1 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **local_c [3];
  
  puVar2 = (undefined4 *)FUN_004665d0(0x18,DAT_0127903c);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar2 = param_1;
  puVar2[1] = param_2;
  puVar2[2] = param_3;
  iVar1 = *param_4;
  puVar2[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  puVar2[4] = param_4[1];
  *(undefined1 *)(puVar2 + 5) = param_5;
  *(undefined1 *)((int)puVar2 + 0x15) = 0;
  return puVar2;
}



// 004dfbb0  FUN_004dfbb0

void FUN_004dfbb0(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x15) != '\0') {
    return;
  }
  FUN_004dfbb0(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0xc) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(param_1 + 0xc) + -4,DAT_011e86d8);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e86d8);
}



// 004dfc20  FUN_004dfc20

void FUN_004dfc20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004db900(param_1,param_2,param_3);
  return;
}



// 004dfc50  FUN_004dfc50

void FUN_004dfc50(ulong param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  undefined1 auStackY_b4 [128];
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e338a8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c);
  ExceptionList = &local_c;
  local_14 = in_ECX + 0x58;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  InterlockedIncrement((LONG *)(in_ECX + 0x7c));
  piVar3 = (int *)FUN_004de990(local_18,&param_1);
  iVar1 = *piVar3;
  local_4 = 0;
  local_10 = iVar1;
  if (iVar1 != *(int *)(in_ECX + 0x5c)) {
    if (*(char *)(in_ECX + 0xd) != '\0') {
      AK::SoundEngine::UnregisterGameObj(param_1);
    }
    std::out_of_range::ctor_dtor(&param_1,iVar1,uVar2);
  }
  InterlockedDecrement((LONG *)(in_ECX + 0x7c));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  ExceptionList = local_c;
  return;
}



// 004dfd00  FUN_004dfd00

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



// 004dfd90  FUN_004dfd90

void FUN_004dfd90(void)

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



// 004dfdc0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x004dfecb) */
/* WARNING: Removing unreachable block (ram,0x004dfedc) */
/* WARNING: Removing unreachable block (ram,0x004dfee5) */
/* WARNING: Removing unreachable block (ram,0x004dfee8) */
/* WARNING: Removing unreachable block (ram,0x004dfed8) */
/* WARNING: Removing unreachable block (ram,0x004dfef6) */
/* WARNING: Removing unreachable block (ram,0x004dff03) */
/* WARNING: Removing unreachable block (ram,0x004dff0e) */
/* WARNING: Removing unreachable block (ram,0x004dff0a) */
/* WARNING: Removing unreachable block (ram,0x004dfefe) */
/* WARNING: Removing unreachable block (ram,0x004dff11) */

void std::out_of_range::ctor_dtor(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  LONG LVar6;
  int in_ECX;
  int *piVar7;
  undefined1 auStackY_f0 [128];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e338d9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x15) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  FUN_004db190(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar7 = (int *)*param_2;
  if (*(char *)((int)piVar7 + 0x15) == '\0') {
    if (*(char *)(param_2[2] + 0x15) == '\0') {
      piVar7 = (int *)param_2[2];
    }
  }
  else {
    piVar7 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar7 + 0x15) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(in_ECX + 4) + 4) == param_2) {
    *(int **)(*(int *)(in_ECX + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == param_2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if ((int *)*puVar1 == param_2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      piVar3 = (int *)FUN_004da590(piVar7);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      uVar4 = FUN_004da570(piVar7);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[5] == '\x01') {
    if (piVar7 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar7[5] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_004dc210(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_004dffe4;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              FUN_004da5d0(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            FUN_004dc210(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_004da5d0(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                FUN_004dc210(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              FUN_004da5d0(piVar3);
              break;
            }
LAB_004dffe4:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar7 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 5) = 1;
  }
  if ((param_2[3] == 0) || (LVar6 = InterlockedDecrement((LONG *)(param_2[3] + -4)), LVar6 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_2,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_2[3] + -4,DAT_011e86d8);
}



// 004e00a0  Havok::hk_008f4910_dup

void Havok::hk_008f4910_dup(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 004e0160  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x004e026b) */
/* WARNING: Removing unreachable block (ram,0x004e027c) */
/* WARNING: Removing unreachable block (ram,0x004e0285) */
/* WARNING: Removing unreachable block (ram,0x004e0288) */
/* WARNING: Removing unreachable block (ram,0x004e0278) */
/* WARNING: Removing unreachable block (ram,0x004e0296) */
/* WARNING: Removing unreachable block (ram,0x004e02a3) */
/* WARNING: Removing unreachable block (ram,0x004e02ae) */
/* WARNING: Removing unreachable block (ram,0x004e02aa) */
/* WARNING: Removing unreachable block (ram,0x004e029e) */
/* WARNING: Removing unreachable block (ram,0x004e02b1) */

void std::out_of_range::ctor_dtor(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  LONG LVar6;
  int in_ECX;
  int *piVar7;
  undefined1 auStackY_f0 [128];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33909;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x15) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  FUN_004dafd0(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar7 = (int *)*param_2;
  if (*(char *)((int)piVar7 + 0x15) == '\0') {
    if (*(char *)(param_2[2] + 0x15) == '\0') {
      piVar7 = (int *)param_2[2];
    }
  }
  else {
    piVar7 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar7 + 0x15) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(in_ECX + 4) + 4) == param_2) {
    *(int **)(*(int *)(in_ECX + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == param_2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if ((int *)*puVar1 == param_2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      piVar3 = (int *)FUN_004daa80(piVar7);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      uVar4 = FUN_004daa60(piVar7);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[5] == '\x01') {
    if (piVar7 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar7[5] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_004dc390(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_004e0384;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              FUN_004daac0(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            FUN_004dc390(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            FUN_004daac0(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                FUN_004dc390(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              FUN_004daac0(piVar3);
              break;
            }
LAB_004e0384:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar7 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 5) = 1;
  }
  if ((param_2[3] == 0) || (LVar6 = InterlockedDecrement((LONG *)(param_2[3] + -4)), LVar6 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_2,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_2[3] + -4,DAT_011e86d8);
}



// 004e0440  FUN_004e0440

void FUN_004e0440(void)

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



// 004e0530  FUN_004e0530

void FUN_004e0530(void)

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



// 004e0560  FUN_004e0560

void FUN_004e0560(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x15) != '\0') {
    return;
  }
  FUN_004e0560(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0xc) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(param_1 + 0xc) + -4,DAT_011e86d8);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(param_1,DAT_011e86d8);
}



// 004e05d0  FUN_004e05d0

void FUN_004e05d0(void)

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



// 004e0640  FUN_004e0640

void FUN_004e0640(void)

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



// 004e0670  FUN_004e0670

void FUN_004e0670(int param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  uint uStack_44;
  undefined8 local_34;
  undefined8 local_2c;
  undefined8 local_24;
  undefined8 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e33930;
  local_10 = ExceptionList;
  uStack_44 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  local_34 = *param_3;
  local_2c = param_3[1];
  local_24 = param_3[2];
  local_1c = param_3[3];
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(in_ECX + 0xc) - iVar2 >> 5;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 5;
    }
    puVar1 = &uStack_44;
    if (0x7ffffffU - iVar5 < param_2) {
      iVar2 = std::length_error::ctor_dtor();
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 5;
    }
    if (uVar6 < iVar5 + param_2) {
      if (0x7ffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(in_ECX + 8) - iVar2 >> 5;
      }
      if (uVar6 < iVar5 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 5;
        }
        uVar6 = iVar2 + param_2;
      }
      iVar5 = std::bad_alloc::ctor_dtor(uVar6);
      local_8 = 0;
      uVar3 = FUN_004db900(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = FUN_004ded30(uVar3,param_2,&local_34);
      FUN_004db900(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 5;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar2,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = uVar6 * 0x20 + iVar5;
      *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x20 + iVar5;
      *(int *)(in_ECX + 4) = iVar5;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(in_ECX + 8);
    if ((uint)(iVar2 - param_1 >> 5) < param_2) {
      FUN_004dfc20(param_1,iVar2,param_2 * 0x20 + param_1);
      local_8 = 2;
      FUN_004ded30(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 5),&local_34);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x20;
      FUN_004db810(param_1,*(int *)(in_ECX + 8) + param_2 * -0x20,&local_34);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar2 + param_2 * -0x20;
    uVar3 = FUN_004dfc20(iVar5,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    FUN_004ddf50(param_1,iVar5,iVar2);
    FUN_004db810(param_1,param_2 * 0x20 + param_1,&local_34);
  }
  ExceptionList = local_10;
  return;
}



// 004e0808  Catch_All@004e0808

void Catch_All_004e0808(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
}



// 004e0817  Catch_All@004e0817

void Catch_All_004e0817(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 004e08e0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor
               (undefined4 *param_1,char param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33959;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0x1ffffffd < *(uint *)(in_ECX + 8)) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"map/set<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  piVar5 = (int *)bad_alloc::ctor_dtor
                            (*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4),param_4
                             ,0);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  if (param_3 == *(undefined4 **)(in_ECX + 4)) {
    (*(undefined4 **)(in_ECX + 4))[1] = piVar5;
    **(undefined4 **)(in_ECX + 4) = piVar5;
    *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
  }
  else if (param_2 == '\0') {
    param_3[2] = piVar5;
    if (param_3 == *(undefined4 **)(*(int *)(in_ECX + 4) + 8)) {
      *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
    }
  }
  else {
    *param_3 = piVar5;
    if (param_3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      **(int **)(in_ECX + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x14);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_004dc210(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        FUN_004da5d0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_004da5d0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x15) == '\0') {
          *(int *)(*piVar2 + 4) = iVar4;
        }
        piVar2[1] = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(*(int *)(in_ECX + 4) + 4)) {
          *(int **)(*(int *)(in_ECX + 4) + 4) = piVar2;
        }
        else {
          piVar3 = *(int **)(iVar4 + 4);
          if (iVar4 == *piVar3) {
            *piVar3 = (int)piVar2;
          }
          else {
            piVar3[2] = (int)piVar2;
          }
        }
        *piVar2 = iVar4;
        *(int **)(iVar4 + 4) = piVar2;
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x14);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x14) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 004e0ad0  FUN_004e0ad0

void FUN_004e0ad0(undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  uint *puVar2;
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
      bVar5 = *param_2 < (uint)puVar4[3];
      if (bVar5) {
        puVar3 = (undefined4 *)*puVar4;
      }
      else {
        puVar3 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  param_2 = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar4,puVar2);
      uVar1 = *puVar4;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    FUN_004db340();
  }
  if (param_2[3] < *puVar2) {
    puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar5,puVar4,puVar2);
    *param_1 = *puVar4;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// 004e0b90  FUN_004e0b90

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



// 004e0bc0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor
               (undefined4 *param_1,char param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33989;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0x1ffffffd < *(uint *)(in_ECX + 8)) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"map/set<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  piVar5 = (int *)bad_alloc::ctor_dtor
                            (*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4),param_4
                             ,0);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  if (param_3 == *(undefined4 **)(in_ECX + 4)) {
    (*(undefined4 **)(in_ECX + 4))[1] = piVar5;
    **(undefined4 **)(in_ECX + 4) = piVar5;
    *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
  }
  else if (param_2 == '\0') {
    param_3[2] = piVar5;
    if (param_3 == *(undefined4 **)(*(int *)(in_ECX + 4) + 8)) {
      *(int **)(*(int *)(in_ECX + 4) + 8) = piVar5;
    }
  }
  else {
    *param_3 = piVar5;
    if (param_3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      **(int **)(in_ECX + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x14);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_004dc390(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        FUN_004daac0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_004daac0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x15) == '\0') {
          *(int *)(*piVar2 + 4) = iVar4;
        }
        piVar2[1] = *(int *)(iVar4 + 4);
        if (iVar4 == *(int *)(*(int *)(in_ECX + 4) + 4)) {
          *(int **)(*(int *)(in_ECX + 4) + 4) = piVar2;
        }
        else {
          piVar3 = *(int **)(iVar4 + 4);
          if (iVar4 == *piVar3) {
            *piVar3 = (int)piVar2;
          }
          else {
            piVar3[2] = (int)piVar2;
          }
        }
        *piVar2 = iVar4;
        *(int **)(iVar4 + 4) = piVar2;
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x14);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x14) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 004e0db0  FUN_004e0db0

void FUN_004e0db0(undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  uint *puVar2;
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
      bVar5 = *param_2 < (uint)puVar4[3];
      if (bVar5) {
        puVar3 = (undefined4 *)*puVar4;
      }
      else {
        puVar3 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  param_2 = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar4,puVar2);
      uVar1 = *puVar4;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    FUN_004db590();
  }
  if (param_2[3] < *puVar2) {
    puVar4 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar5,puVar4,puVar2);
    *param_1 = *puVar4;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// 004e0e70  FUN_004e0e70

void FUN_004e0e70(void)

{
  int in_ECX;
  
  FUN_004dfbb0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 004e0eb0  FUN_004e0eb0

void FUN_004e0eb0(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e339b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x90));
  iVar1 = *(int *)(in_ECX + 0x84);
  local_4 = 0;
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x90));
  ExceptionList = local_c;
  return;
}



// 004e0f40  FUN_004e0f40

int * FUN_004e0f40(wchar_t *param_1,undefined4 param_2,ulong param_3,wchar_t *param_4,int param_5)

{
  int iVar1;
  ulong uVar2;
  undefined4 uVar3;
  ulong uVar4;
  int in_ECX;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar5 = (int *)0x0;
  if (*(char *)(in_ECX + 0xd) != '\0') {
    piVar5 = (int *)Adept::WSoundInstance::ctor_dtor(4);
    uVar2 = param_3;
    if (param_3 == 0) {
      uVar2 = FUN_004dfd00();
      iVar1 = param_5;
      if (uVar2 == 0xffffffff) goto LAB_004e1053;
      if (param_5 == 0) {
        FUN_004dbc00(uVar2);
      }
      else {
        if (*(int *)(in_ECX + 0x1c) == 0) {
          local_4 = 0;
          local_8 = 0;
          param_5 = 0;
        }
        else {
          (**(code **)(**(int **)(in_ECX + 0x1c) + 8))(param_5 + 0x24,&local_4,&local_8,&param_5);
        }
        uVar6 = local_4;
        uVar7 = local_8;
        iVar8 = param_5;
        uVar3 = FUN_004a8ec0(local_4,local_8,param_5);
        FUN_004dcde0(uVar2,iVar1,uVar3,uVar6,uVar7,iVar8);
      }
    }
    if (param_4 != (wchar_t *)0x0) {
      AK::SoundEngine::SetSwitch(L"material",param_4,uVar2);
    }
    uVar4 = AK::SoundEngine::PostEvent(param_1,uVar2,1,FUN_004e2820,piVar5,(AkCustomParamType *)0x0)
    ;
    if (uVar4 == 0) {
      if ((param_3 == 0) && (uVar2 != 0xffffffff)) {
        FUN_004e0eb0(uVar2);
      }
LAB_004e1053:
      (**(code **)(*piVar5 + 0x1c))();
      return (int *)0x0;
    }
    FUN_004e5240(param_2,uVar2);
  }
  return piVar5;
}



// 004e1070  FUN_004e1070

void FUN_004e1070(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_004debe0(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 004e10b0  FUN_004e10b0

void FUN_004e10b0(void)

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



// 004e1120  Adept::WSoundIO::vf00

undefined4
Adept::WSoundIO::vf00
          (undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  int local_4;
  
  uVar4 = param_1;
  if (param_2 != (undefined4 *)0x0) {
    return 0x1f;
  }
  param_2 = param_1;
  piVar1 = (int *)FUN_004de4a0(&param_1,&param_2);
  iVar2 = *piVar1;
  if (iVar2 == *(int *)(in_ECX + 0x38)) {
    param_2 = (undefined4 *)uVar4;
    piVar1 = (int *)FUN_004de4a0(&local_4,&param_2);
    iVar2 = *piVar1;
    if (iVar2 == *(int *)(in_ECX + 0x28)) {
      return 0x42;
    }
    uVar4 = *(undefined4 *)(in_ECX + 0x20);
  }
  else {
    uVar4 = *(undefined4 *)(in_ECX + 0x30);
  }
  iVar2 = *(int *)(iVar2 + 0x10);
  local_4 = iVar2;
  param_2 = (undefined4 *)std::bad_alloc::ctor_dtor(0x20);
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    *param_2 = 1;
    param_2[1] = uVar4;
    param_2[2] = iVar2;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
  }
  iVar2 = *(int *)(in_ECX + 0x18);
  param_1 = param_2;
  iVar3 = std::bad_alloc::ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar2 + 4) = iVar3;
  **(int **)(iVar3 + 4) = iVar3;
  uVar4 = *(undefined4 *)(in_ECX + 4);
  param_4[5] = param_2;
  param_4[6] = uVar4;
  *param_4 = *(undefined4 *)(local_4 + 8);
  param_4[1] = *(undefined4 *)(local_4 + 0xc);
  param_4[4] = 0;
  param_4[3] = 0;
  param_4[2] = 0;
  return 1;
}



// 004e1230  Adept::WSoundIO::vf01

undefined4 Adept::WSoundIO::vf01(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  LONG LVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e339e8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  local_10 = 0;
  local_4 = 0;
  if ((param_1 == 0) || (param_2 != 0)) {
    return 0x1f;
  }
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor(param_1);
  piVar3 = (int *)FUN_004de170(&param_1,&local_10);
  if (*piVar3 != *(int *)(in_ECX + 0xc)) {
    uVar5 = FUN_004dc000(uVar2);
    cVar1 = FUN_0052dd30(&param_2);
    if (cVar1 == '\0') {
      thunk_FUN_004020f0();
      ExceptionList = local_c;
      return 2;
    }
    iVar6 = std::bad_alloc::ctor_dtor(0xc,&DAT_0127903c);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_004dcd90(uVar5);
    }
    param_1 = iVar6;
    Havok::hk_008f4910_dup(&param_1);
    param_4[6] = *(int *)(in_ECX + 4);
    param_4[5] = iVar6;
    *param_4 = param_2;
    param_4[1] = 0;
    param_4[4] = 0;
    param_4[3] = 0;
    param_4[2] = 0;
    thunk_FUN_004020f0();
    ExceptionList = local_c;
    return 1;
  }
  if (local_10 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return 0x42;
}



// 004e13b0  FUN_004e13b0

void FUN_004e13b0(void)

{
  int in_ECX;
  
  FUN_004e0560(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 004e13e0  FUN_004e13e0

void FUN_004e13e0(void)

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



// 004e1420  FUN_004e1420

void FUN_004e1420(int param_1)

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



// 004e14b0  FUN_004e14b0

void FUN_004e14b0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return;
}



// 004e14e0  FUN_004e14e0

void FUN_004e14e0(uint param_1,undefined1 param_2)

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
    FUN_004e0670(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 5))) {
    FUN_004df570(&param_1,param_1 * 0x20 + iVar2,*(int *)(in_ECX + 8));
  }
  return;
}



// 004e1550  FUN_004e1550

undefined4 * FUN_004e1550(undefined4 *param_1,int *param_2,uint *param_3)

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
      FUN_004db340();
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
      FUN_004db140();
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
  puVar4 = (undefined4 *)FUN_004e0ad0(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 004e16c0  FUN_004e16c0

void FUN_004e16c0(void)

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



// 004e16f0  FUN_004e16f0

void FUN_004e16f0(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  ushort *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar8 = true;
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar7 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar7;
      puVar6 = (ushort *)puVar5[3];
      puVar3 = (ushort *)*param_2;
      do {
        uVar1 = *puVar3;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_004e1746:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_004e174b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_004e1746;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_004e174b:
      bVar8 = iVar4 < 0;
      if (bVar8) {
        puVar7 = (undefined4 *)*puVar5;
      }
      else {
        puVar7 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar7 + 0x15) == '\0');
  }
  if (bVar8) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,param_2);
      *param_1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    FUN_004db3a0();
  }
  puVar7 = param_2;
  cVar2 = FUN_00438410(puVar5 + 3,param_2);
  if (cVar2 == '\0') {
    *param_1 = puVar5;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
  puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar8,puVar5,puVar7);
  *param_1 = *puVar5;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}



// 004e1800  FUN_004e1800

void FUN_004e1800(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_004e0560(piVar6[1]);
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



// 004e18c0  FUN_004e18c0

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



// 004e1a30  FUN_004e1a30

void FUN_004e1a30(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  ushort *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar8 = true;
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar7 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar7;
      puVar6 = (ushort *)puVar5[3];
      puVar3 = (ushort *)*param_2;
      do {
        uVar1 = *puVar3;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_004e1a86:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_004e1a8b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_004e1a86;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_004e1a8b:
      bVar8 = iVar4 < 0;
      if (bVar8) {
        puVar7 = (undefined4 *)*puVar5;
      }
      else {
        puVar7 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar7 + 0x15) == '\0');
  }
  if (bVar8) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,param_2);
      *param_1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    FUN_004db430();
  }
  puVar7 = param_2;
  cVar2 = FUN_00438410(puVar5 + 3,param_2);
  if (cVar2 == '\0') {
    *param_1 = puVar5;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
  puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar8,puVar5,puVar7);
  *param_1 = *puVar5;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}



// 004e1b40  FUN_004e1b40

void FUN_004e1b40(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_004dfbb0(piVar6[1]);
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



// 004e1c00  FUN_004e1c00

void FUN_004e1c00(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  
  puVar2 = param_1;
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AK::SoundEngine::UnloadBank((wchar_t *)*param_1,(AkBankStatus *)&param_1,(long *)0x0);
  }
  iVar1 = *(int *)(in_ECX + 0x10);
  piVar3 = (int *)FUN_004de170(&param_1,puVar2);
  if (*piVar3 != *(int *)(iVar1 + 0xc)) {
    std::out_of_range::ctor_dtor(&param_1,*piVar3);
  }
  return;
}



// 004e1c50  FUN_004e1c50

void FUN_004e1c50(int param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined1 local_404 [1022];
  undefined2 local_6;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_404;
  if ((param_1 != 0) && (param_2 != (undefined4 *)0x0)) {
    w__vsnwprintf_s(local_404,0x1ff,L"Play_%s",*param_2);
    local_6 = 0;
    if (*(char *)(in_ECX + 0xd) != '\0') {
      piVar2 = (int *)Adept::WSoundInstance::ctor_dtor(4);
      iVar3 = FUN_004dfd00();
      if (iVar3 != -1) {
        std::bad_alloc::ctor_dtor(param_1,param_2);
        cVar1 = FUN_004da2d0(local_404,*param_2,piVar2,iVar3);
        if (cVar1 != '\0') goto LAB_004e1d03;
        FUN_004e0eb0(iVar3);
      }
      (**(code **)(*piVar2 + 0x1c))();
    }
  }
LAB_004e1d03:
  __security_check_cookie(local_4 ^ (uint)local_404);
  return;
}



// 004e1d30  FUN_004e1d30

void FUN_004e1d30(int param_1,undefined4 param_2)

{
  undefined1 local_404 [1022];
  undefined2 local_6;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_404;
  if (param_1 != 0) {
    w__vsnwprintf_s(local_404,0x1ff,L"Play_%s",param_1);
    local_6 = 0;
    FUN_004e0f40(local_404,param_1,param_2,0,0);
  }
  __security_check_cookie(local_4 ^ (uint)local_404);
  return;
}



// 004e1e50  FUN_004e1e50

void FUN_004e1e50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_408;
  undefined1 local_404 [1022];
  undefined2 local_6;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_408;
  local_408 = param_4;
  if (param_1 != 0) {
    w__vsnwprintf_s(local_404,0x1ff,L"Play_%s",param_1);
    local_6 = 0;
    FUN_004e0f40(local_404,param_1,param_3,local_408,param_2);
  }
  __security_check_cookie(local_4 ^ (uint)&local_408);
  return;
}



// 004e1ef0  FUN_004e1ef0

void FUN_004e1ef0(void)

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
                      (L"pause_all",uVar2,1,FUN_004e2820,piVar1,(AkCustomParamType *)0x0);
    if (uVar3 != 0) {
      FUN_004e5240(0,uVar2);
      return;
    }
    FUN_004e0eb0(uVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x004e1f58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x1c))();
  return;
}



// 004e1f60  FUN_004e1f60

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



// 004e1fd0  Adept::WSoundManager::vf04

void Adept::WSoundManager::vf04(void)

{
  int iVar1;
  int *piVar2;
  ulong uVar3;
  ulong uVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  
  iVar6 = 0;
  do {
    iVar1 = iVar6 * 4;
    uVar5 = *(uint *)(*(int *)(in_ECX + 0x28) + iVar1) & 0xffff;
    if (((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(*(int *)(in_ECX + 0x28) + iVar1)) &&
       ((&DAT_011e8cf0)[uVar5 * 2] != 0)) {
      FUN_004e5050();
    }
    std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
    *(undefined1 *)(iVar6 + *(int *)(in_ECX + 0x38)) = 0;
    *(undefined4 *)(iVar1 + *(int *)(in_ECX + 0x48)) = 0;
    iVar6 = iVar6 + 1;
    *(undefined4 *)(iVar1 + *(int *)(in_ECX + 0x50)) = 0;
  } while (iVar6 < 2);
  *(undefined8 *)(in_ECX + 0x30) = 0;
  if (*(char *)(in_ECX + 0xd) == '\0') {
    return;
  }
  piVar2 = (int *)WSoundInstance::ctor_dtor(4);
  uVar3 = FUN_004dfd00();
  if (uVar3 != 0xffffffff) {
    FUN_004dbc00(uVar3);
    uVar4 = AK::SoundEngine::PostEvent
                      (L"stop_all",uVar3,1,FUN_004e2820,piVar2,(AkCustomParamType *)0x0);
    if (uVar4 != 0) {
      FUN_004e5240(0,uVar3);
      return;
    }
    FUN_004e0eb0(uVar3);
  }
                    /* WARNING: Could not recover jumptable at 0x004e20d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x1c))();
  return;
}



// 004e20e0  FUN_004e20e0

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
      local_7c = *(undefined4 *)(local_98 + 0x9c);
      local_78 = *(undefined4 *)(local_98 + 0xa0);
      local_74 = *(undefined4 *)(local_98 + 0xa4);
      local_88 = *(undefined4 *)(local_98 + 0xa8);
      local_84 = *(undefined4 *)(local_98 + 0xac);
      local_c0 = *(float *)(local_98 + 0xb8);
      local_bc = *(float *)(local_98 + 0xbc);
      local_e0 = *(undefined4 *)(local_98 + 0xb0);
      local_c4 = *(float *)(local_98 + 0xb4);
LAB_004e22d9:
      local_50 = local_e0;
      local_80 = local_e0;
      if (local_b8 == 0.0) {
        local_5c = 0.0;
        local_64 = 0.0;
        local_60 = 0.0;
      }
      else {
        pfVar5 = (float *)(*(int *)(in_ECX + 0x40) + local_104);
        local_5c = 1.0 / (float)local_b8;
        local_64 = local_5c * (local_c4 - *pfVar5);
        local_60 = local_5c * (local_c0 - pfVar5[1]);
        local_5c = local_5c * (local_bc - pfVar5[2]);
      }
      pfVar5 = (float *)(*(int *)(in_ECX + 0x40) + local_104);
      *pfVar5 = local_c4;
      pfVar5[1] = local_c0;
      pfVar5[2] = local_bc;
      local_70 = local_c4;
      local_6c = local_c0;
      local_68 = local_bc;
      local_58 = local_88;
      local_54 = local_84;
      local_4c = local_7c;
      local_48 = local_78;
      local_44 = local_74;
      if (*(undefined4 **)(in_ECX + 0x1c) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(in_ECX + 0x1c))(local_10c,&local_c4);
        piVar6 = (int *)(**(code **)(**(int **)(in_ECX + 0x1c) + 4))(local_10c);
        puVar7 = *(ushort **)(iVar3 + *(int *)(in_ECX + 0x20));
        puVar9 = (ushort *)*piVar6;
        if (puVar9 == (ushort *)0x0) {
LAB_004e2512:
          if (puVar7 == (ushort *)0x0) goto LAB_004e27d9;
        }
        else if (puVar7 != (ushort *)0x0) {
          do {
            uVar1 = *puVar9;
            bVar15 = uVar1 < *puVar7;
            if (uVar1 != *puVar7) {
LAB_004e2506:
              puVar7 = (ushort *)((1 - (uint)bVar15) - (uint)(bVar15 != 0));
              goto LAB_004e2512;
            }
            if (uVar1 == 0) break;
            uVar1 = puVar9[1];
            bVar15 = uVar1 < puVar7[1];
            if (uVar1 != puVar7[1]) goto LAB_004e2506;
            puVar9 = puVar9 + 2;
            puVar7 = puVar7 + 2;
          } while (uVar1 != 0);
          puVar7 = (ushort *)0x0;
          goto LAB_004e2512;
        }
        if (*(char *)(in_ECX + 0xd) != '\0') {
          uVar12 = 0;
          do {
            if (uVar12 != local_10c) {
              iVar3 = uVar12 * 4;
              puVar7 = *(ushort **)(iVar3 + *(int *)(in_ECX + 0x20));
              puVar9 = *(ushort **)(*(int *)(in_ECX + 0x20) + local_10c * 4);
              if (puVar9 != (ushort *)0x0) {
                if (puVar7 == (ushort *)0x0) goto LAB_004e25c8;
                do {
                  uVar1 = *puVar9;
                  bVar15 = uVar1 < *puVar7;
                  if (uVar1 != *puVar7) {
LAB_004e257b:
                    puVar7 = (ushort *)((1 - (uint)bVar15) - (uint)(bVar15 != 0));
                    goto joined_r0x004e2587;
                  }
                  if (uVar1 == 0) break;
                  uVar1 = puVar9[1];
                  bVar15 = uVar1 < puVar7[1];
                  if (uVar1 != puVar7[1]) goto LAB_004e257b;
                  puVar9 = puVar9 + 2;
                  puVar7 = puVar7 + 2;
                } while (uVar1 != 0);
                puVar7 = (ushort *)0x0;
              }
joined_r0x004e2587:
              if (puVar7 == (ushort *)0x0) {
                uVar11 = *(uint *)(*(int *)(in_ECX + 0x28) + iVar3) & 0xffff;
                iStack_a8 = (&DAT_011e8cf0)[uVar11 * 2];
                iStack_a4 = (&DAT_011e8cf4)[uVar11 * 2];
                if ((iStack_a4 == *(int *)(*(int *)(in_ECX + 0x28) + iVar3)) && (iStack_a8 != 0))
                break;
              }
            }
LAB_004e25c8:
            uVar12 = uVar12 + 1;
          } while ((int)uVar12 < 2);
          if (((uVar12 == 2) &&
              (puVar8 = (uint *)(*(int *)(in_ECX + 0x28) + local_10c * 4), uVar11 = *puVar8 & 0xffff
              , (&DAT_011e8cf4)[uVar11 * 2] == *puVar8)) && ((&DAT_011e8cf0)[uVar11 * 2] != 0)) {
            FUN_004e5050();
          }
          cVar2 = FUN_00466dc0();
          if (cVar2 == '\0') {
            uVar12 = 0;
            do {
              if (uVar12 != local_10c) {
                puVar7 = (ushort *)*piVar6;
                iVar3 = uVar12 * 4;
                puVar9 = *(ushort **)(iVar3 + *(int *)(in_ECX + 0x20));
                if (puVar7 != (ushort *)0x0) {
                  if (puVar9 == (ushort *)0x0) goto LAB_004e26ef;
                  do {
                    uVar1 = *puVar7;
                    bVar15 = uVar1 < *puVar9;
                    if (uVar1 != *puVar9) {
LAB_004e2696:
                      puVar9 = (ushort *)((1 - (uint)bVar15) - (uint)(bVar15 != 0));
                      goto joined_r0x004e26a2;
                    }
                    if (uVar1 == 0) break;
                    uVar1 = puVar7[1];
                    bVar15 = uVar1 < puVar9[1];
                    if (uVar1 != puVar9[1]) goto LAB_004e2696;
                    puVar7 = puVar7 + 2;
                    puVar9 = puVar9 + 2;
                  } while (uVar1 != 0);
                  puVar9 = (ushort *)0x0;
                }
joined_r0x004e26a2:
                if (puVar9 == (ushort *)0x0) {
                  uVar11 = *(uint *)(*(int *)(in_ECX + 0x28) + iVar3) & 0xffff;
                  iStack_a0 = (&DAT_011e8cf0)[uVar11 * 2];
                  iStack_9c = (&DAT_011e8cf4)[uVar11 * 2];
                  if ((iStack_9c == *(int *)(*(int *)(in_ECX + 0x28) + iVar3)) && (iStack_a0 != 0))
                  break;
                }
              }
LAB_004e26ef:
              uVar12 = uVar12 + 1;
            } while ((int)uVar12 < 2);
            if (uVar12 == 2) {
              puVar13 = (undefined4 *)(*(int *)(in_ECX + 0x28) + local_10c * 4);
              iVar3 = FUN_004e1d30(*piVar6,0);
              if (iVar3 == 0) {
                *puVar13 = 0;
              }
              else {
                *puVar13 = *(undefined4 *)(iVar3 + 4);
              }
            }
            else {
              uVar11 = *(uint *)(*(int *)(in_ECX + 0x28) + uVar12 * 4) & 0xffff;
              iStack_b0 = (&DAT_011e8cf0)[uVar11 * 2];
              iStack_ac = (&DAT_011e8cf4)[uVar11 * 2];
              if (iStack_ac == *(int *)(*(int *)(in_ECX + 0x28) + uVar12 * 4)) {
                iVar3 = iStack_b0;
              }
              else {
                iVar3 = 0;
              }
              puVar13 = (undefined4 *)(*(int *)(in_ECX + 0x28) + local_10c * 4);
              if (iVar3 == 0) {
                *puVar13 = 0;
              }
              else {
                *puVar13 = *(undefined4 *)(iVar3 + 4);
              }
            }
          }
        }
        piVar14 = (int *)(*(int *)(in_ECX + 0x20) + local_10c * 4);
        if ((*piVar14 != 0) && (LVar10 = InterlockedDecrement((LONG *)(*piVar14 + -4)), LVar10 == 0)
           ) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar14 + -4,DAT_011e86d8);
        }
        iVar3 = *piVar6;
        *piVar14 = iVar3;
        if (iVar3 != 0) {
          InterlockedIncrement((LONG *)(iVar3 + -4));
        }
      }
LAB_004e27d9:
      if (*(char *)(in_ECX + 0xd) != '\0') {
        AK::SoundEngine::SetListenerPosition((AkListenerPosition *)&local_88,local_10c);
      }
    }
    else {
      uVar11 = *(uint *)(*(int *)(in_ECX + 0x48) + iVar3) & 0xffff;
      local_90 = (int *)(&DAT_011e8cf0)[uVar11 * 2];
      local_8c = (&DAT_011e8cf4)[uVar11 * 2];
      if ((local_8c == *(int *)(*(int *)(in_ECX + 0x48) + iVar3)) && (local_90 != (int *)0x0)) {
        iVar4 = (**(code **)(*local_90 + 0x8c))(local_40);
        local_7c = *(undefined4 *)(iVar4 + 0xc);
        local_78 = *(undefined4 *)(iVar4 + 0x10);
        local_74 = *(undefined4 *)(iVar4 + 0x14);
        local_88 = *(undefined4 *)(iVar4 + 0x18);
        local_84 = *(undefined4 *)(iVar4 + 0x1c);
        local_c0 = *(float *)(iVar4 + 0x28);
        local_bc = *(float *)(iVar4 + 0x2c);
        local_e0 = *(undefined4 *)(iVar4 + 0x20);
        local_c4 = *(float *)(iVar4 + 0x24);
        goto LAB_004e22d9;
      }
    }
    local_10c = local_10c + 1;
    local_104 = local_104 + 0xc;
    if (0x17 < local_104) {
      return;
    }
  } while( true );
}



// 004e2820  FUN_004e2820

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



// 004e2930  FUN_004e2930

void FUN_004e2930(byte param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x1c),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004e2980  FUN_004e2980

void FUN_004e2980(undefined4 param_1)

{
  FUN_004e14e0(param_1,0,0,0,0);
  return;
}



// 004e29b0  FUN_004e29b0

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



// 004e2a20  FUN_004e2a20

void FUN_004e2a20(void)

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
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  *(undefined4 *)(in_ECX + 0x24) = 0;
  return;
}



// 004e2a60  FUN_004e2a60

void FUN_004e2a60(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  FUN_004deec0(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 004e2aa0  FUN_004e2aa0

void FUN_004e2aa0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return;
}



// 004e2ad0  FUN_004e2ad0

undefined4 * FUN_004e2ad0(undefined4 *param_1,int *param_2,undefined4 param_3)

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
    cVar3 = FUN_00438410(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = FUN_00438410(iVar2 + 0xc,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = FUN_00438410(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      FUN_004db3a0();
      cVar3 = FUN_00438410(param_2 + 3,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = FUN_00438410(param_2 + 3,param_3);
    if (cVar3 != '\0') {
      FUN_004db190();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_00438410(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_004e2c4b;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_004e2c4b:
  puVar4 = (undefined4 *)FUN_004e16f0(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 004e2cb0  FUN_004e2cb0

undefined4 * FUN_004e2cb0(uint *param_1)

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
    piVar3 = (int *)FUN_004e18c0(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// 004e2d20  FUN_004e2d20

undefined4 * FUN_004e2d20(undefined4 *param_1,int *param_2,undefined4 param_3)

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
    cVar3 = FUN_00438410(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = FUN_00438410(iVar2 + 0xc,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = FUN_00438410(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      FUN_004db430();
      cVar3 = FUN_00438410(param_2 + 3,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = FUN_00438410(param_2 + 3,param_3);
    if (cVar3 != '\0') {
      FUN_004dafd0();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_00438410(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_004e2e9b;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_004e2e9b:
  puVar4 = (undefined4 *)FUN_004e1a30(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 004e2f00  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  LONG LVar6;
  void *pvVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined4 *in_ECX;
  undefined4 *puVar11;
  int local_20;
  undefined **local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33acf;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_18 + -6);
  ExceptionList = &local_c;
  FUN_0046e410(param_1);
  *in_ECX = Adept::WSoundManager::vftable;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  local_4 = 6;
  iVar3 = ctor_dtor(uVar2);
  in_ECX[0x17] = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0x17] + 4) = in_ECX[0x17];
  *(undefined4 *)in_ECX[0x17] = in_ECX[0x17];
  *(undefined4 *)(in_ECX[0x17] + 8) = in_ECX[0x17];
  in_ECX[0x18] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x19));
  in_ECX[0x1f] = 0;
  local_4._0_1_ = 7;
  uVar4 = ctor_dtor();
  in_ECX[0x21] = uVar4;
  in_ECX[0x22] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  local_4._0_1_ = 9;
  uVar4 = ctor_dtor();
  in_ECX[0x2c] = uVar4;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2f));
  DAT_01279030 = in_ECX;
  *(undefined1 *)((int)in_ECX + 0xe) = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *(undefined1 *)((int)in_ECX + 0xd) = 0;
  in_ECX[6] = 0xffffffff;
  in_ECX[7] = 0;
  *(undefined8 *)(in_ECX + 0xc) = 0;
  local_4 = CONCAT31(local_4._1_3_,10);
  if (in_ECX[9] != 2) {
    puVar5 = (undefined4 *)ctor_dtor(0xc,&DAT_011e86e0);
    if (puVar5 == (undefined4 *)0x0) {
      param_1 = (undefined4 *)0x0;
    }
    else {
      param_1 = puVar5 + 1;
      *puVar5 = 2;
      _eh_vector_constructor_iterator_
                (param_1,4,2,(_func_void_void_ptr *)&LAB_00410480,thunk_FUN_004020f0);
    }
    if (in_ECX[8] != 0) {
      local_20 = in_ECX[9];
      if (local_20 < 3) {
        if (local_20 != 0) goto LAB_004e3094;
      }
      else {
        local_20 = 2;
LAB_004e3094:
        do {
          iVar3 = in_ECX[8];
          local_20 = local_20 + -1;
          if ((param_1[local_20] != 0) &&
             (LVar6 = InterlockedDecrement((LONG *)(param_1[local_20] + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(param_1[local_20] + -4,DAT_011e86d8);
          }
          iVar3 = *(int *)(iVar3 + local_20 * 4);
          param_1[local_20] = iVar3;
          if (iVar3 != 0) {
            InterlockedIncrement((LONG *)(iVar3 + -4));
          }
        } while (local_20 != 0);
      }
      pvVar7 = (void *)in_ECX[8];
      if (pvVar7 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar7,4,*(int *)((int)pvVar7 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar7 + -4,DAT_011e86d8);
      }
    }
    in_ECX[8] = param_1;
    in_ECX[9] = 2;
  }
  if (in_ECX[0xb] != 2) {
    pvVar7 = (void *)ctor_dtor(8,&DAT_011e86e0);
    if (pvVar7 == (void *)0x0) {
      pvVar7 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar7,4,2,(_func_void_ptr_void_ptr *)&LAB_004104f0);
    }
    if (in_ECX[10] != 0) {
      iVar3 = in_ECX[0xb];
      if (iVar3 < 3) {
        if (iVar3 == 0) goto LAB_004e318f;
      }
      else {
        iVar3 = 2;
      }
      do {
        iVar8 = iVar3 * 4;
        iVar3 = iVar3 + -1;
        *(undefined4 *)((int)pvVar7 + iVar3 * 4) = *(undefined4 *)(in_ECX[10] + -4 + iVar8);
      } while (iVar3 != 0);
LAB_004e318f:
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[10],DAT_011e86d8);
    }
    in_ECX[10] = pvVar7;
    in_ECX[0xb] = 2;
  }
  if (in_ECX[0xf] != 2) {
    iVar3 = ctor_dtor(2,&DAT_011e86e0);
    if (in_ECX[0xe] != 0) {
      iVar8 = in_ECX[0xf];
      if (iVar8 < 3) {
        if (iVar8 == 0) goto LAB_004e31df;
      }
      else {
        iVar8 = 2;
      }
      do {
        iVar1 = iVar8 + -1;
        iVar8 = iVar8 + -1;
        *(undefined1 *)(iVar8 + iVar3) = *(undefined1 *)(iVar1 + in_ECX[0xe]);
      } while (iVar8 != 0);
LAB_004e31df:
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0xe],DAT_011e86d8);
    }
    in_ECX[0xe] = iVar3;
    in_ECX[0xf] = 2;
  }
  if (in_ECX[0x11] != 2) {
    iVar3 = ctor_dtor(0x18,&DAT_011e86e0);
    if (in_ECX[0x10] != 0) {
      iVar8 = in_ECX[0x11];
      if (iVar8 < 3) {
        if (iVar8 == 0) goto LAB_004e3266;
      }
      else {
        iVar8 = 2;
      }
      puVar5 = (undefined4 *)(iVar3 + 8 + iVar8 * 0xc);
      do {
        puVar11 = puVar5 + -3;
        puVar9 = (undefined4 *)((int)puVar11 + in_ECX[0x10] + (-8 - iVar3));
        iVar8 = iVar8 + -1;
        puVar5[-5] = *puVar9;
        puVar5[-4] = puVar9[1];
        *puVar11 = puVar9[2];
        puVar5 = puVar11;
      } while (iVar8 != 0);
LAB_004e3266:
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x10],DAT_011e86d8);
    }
    in_ECX[0x10] = iVar3;
    in_ECX[0x11] = 2;
  }
  iVar8 = 0;
  iVar3 = 0;
  do {
    *(undefined1 *)(iVar8 + in_ECX[0xe]) = 0;
    if ((DAT_0127904c & 1) == 0) {
      DAT_0127904c = DAT_0127904c | 1;
      DAT_01279040 = 0;
      DAT_01279044 = 0;
      DAT_01279048 = 0;
    }
    puVar5 = (undefined4 *)(in_ECX[0x10] + iVar3);
    *puVar5 = DAT_01279040;
    iVar3 = iVar3 + 0xc;
    puVar5[1] = DAT_01279044;
    iVar8 = iVar8 + 1;
    puVar5[2] = DAT_01279048;
  } while (iVar3 < 0x18);
  if (in_ECX[0x13] != 2) {
    puVar10 = (undefined8 *)FUN_004665d0(8,DAT_011e86e0);
    if (puVar10 == (undefined8 *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1db0,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    *puVar10 = 0;
    if (in_ECX[0x12] != 0) {
      iVar3 = in_ECX[0x13];
      if (iVar3 < 3) {
        if (iVar3 == 0) goto LAB_004e3373;
      }
      else {
        iVar3 = 2;
      }
      do {
        iVar8 = iVar3 * 4;
        iVar3 = iVar3 + -1;
        *(undefined4 *)((int)puVar10 + iVar3 * 4) = *(undefined4 *)(in_ECX[0x12] + -4 + iVar8);
      } while (iVar3 != 0);
LAB_004e3373:
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x12],DAT_011e86d8);
    }
    in_ECX[0x12] = puVar10;
    in_ECX[0x13] = 2;
  }
  if (in_ECX[0x15] == 2) {
LAB_004e3424:
    in_ECX[0x23] = 1;
    ExceptionList = local_c;
    return;
  }
  puVar10 = (undefined8 *)FUN_004665d0(8,DAT_011e86e0);
  if (puVar10 == (undefined8 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1db0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *puVar10 = 0;
  if (in_ECX[0x14] == 0) {
    in_ECX[0x14] = puVar10;
    in_ECX[0x15] = 2;
    goto LAB_004e3424;
  }
  iVar3 = in_ECX[0x15];
  if (iVar3 < 3) {
    if (iVar3 == 0) goto LAB_004e340f;
  }
  else {
    iVar3 = 2;
  }
  do {
    iVar8 = iVar3 * 4;
    iVar3 = iVar3 + -1;
    *(undefined4 *)((int)puVar10 + iVar3 * 4) = *(undefined4 *)(in_ECX[0x14] + -4 + iVar8);
  } while (iVar3 != 0);
LAB_004e340f:
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[0x14],DAT_011e86d8);
}



// 004e3450  FUN_004e3450

undefined4 FUN_004e3450(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0xd8,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = std::bad_alloc::ctor_dtor(DAT_0127902c);
  return uVar2;
}



// 004e3480  FUN_004e3480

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



// 004e3560  FUN_004e3560

void FUN_004e3560(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  
  puVar2 = (undefined4 *)(*(int *)(in_ECX + 0x50) + param_1 * 4);
  if (param_2 == 0) {
    *puVar2 = 0;
    iVar1 = *(int *)(in_ECX + 0x38);
    iVar3 = FUN_004dbf00();
    *(bool *)(iVar1 + param_1) = iVar3 != 0;
    FUN_004e20e0();
    return;
  }
  *puVar2 = *(undefined4 *)(param_2 + 4);
  *(undefined1 *)(param_1 + *(int *)(in_ECX + 0x38)) = 1;
  FUN_004e20e0();
  return;
}



// 004e35c0  FUN_004e35c0

void FUN_004e35c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_50 [20];
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 8) - iVar1 >> 2;
  }
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      local_50[iVar2] = *(undefined4 *)(iVar1 + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  FUN_004e1c50(iVar3,local_50);
  return;
}



// 004e3620  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(HANDLE param_1)

{
  undefined8 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  BOOL BVar4;
  DWORD DVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined8 *puVar12;
  uint local_b4;
  undefined4 *local_b0;
  undefined4 *local_ac;
  undefined4 *local_a8;
  HANDLE local_a4;
  _OVERLAPPED local_a0;
  undefined **local_8c [3];
  undefined4 local_80 [32];
  
  puVar3 = (undefined4 *)FUN_004665d0(0x8000,DAT_0127903c);
  local_ac = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_8c,&PTR_s_bad_allocation_010f1db0,1);
    local_8c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_8c,(ThrowInfo *)&DAT_01050758);
  }
  local_a8 = puVar3;
  local_a4 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  if (local_a4 != (HANDLE)0x0) {
    local_a0.Internal = 0;
    local_a0.InternalHigh = 0;
    local_a0.u.s.Offset = 0;
    local_a0.u.s.OffsetHigh = 0;
    local_a0.hEvent = local_a4;
    BVar4 = ReadFile(param_1,puVar3,0x8000,&local_b4,&local_a0);
    if (((BVar4 != 0) ||
        ((DVar5 = GetLastError(), DVar5 == 0x3e5 &&
         (BVar4 = GetOverlappedResult(param_1,&local_a0,&local_b4,1), BVar4 != 0)))) &&
       (0x7f < local_b4)) {
      puVar10 = puVar3;
      puVar6 = local_80;
      for (iVar8 = 0x20; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar6 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar6 = puVar6 + 1;
      }
      if (3 < local_b4 - 0x80) {
        local_b0 = (undefined4 *)puVar3[0x20];
        puVar10 = (undefined4 *)(local_b4 - 0x84);
        puVar6 = puVar3 + 0x21;
        if (puVar10 < local_b0) {
          uVar11 = (int)local_b0 + (0x7fff - (int)puVar10) & 0xffff8000;
          puVar6 = (undefined4 *)ctor_dtor((int)puVar10 + uVar11,&DAT_0127903c);
          if (puVar6 == (undefined4 *)0x0) goto LAB_004e3908;
          memcpy(puVar6,puVar3 + 0x21,(size_t)puVar10);
          thunk_FUN_00402a60(local_ac);
          local_a0.u.s.Offset = local_b4;
          local_a8 = puVar6;
          ResetEvent(local_a0.hEvent);
          BVar4 = ReadFile(param_1,(LPVOID)((int)puVar6 + (int)puVar10),uVar11,&local_b4,&local_a0);
          if ((BVar4 == 0) &&
             ((DVar5 = GetLastError(), DVar5 != 0x3e5 ||
              (BVar4 = GetOverlappedResult(param_1,&local_a0,&local_b4,1), BVar4 == 0))))
          goto LAB_004e3908;
          puVar10 = local_b0;
        }
        cVar2 = FUN_00487730(puVar6,local_b0,local_80);
        if ((cVar2 != '\0') && ((undefined4 *)0x3 < puVar10)) {
          local_ac = (undefined4 *)*puVar6;
          puVar12 = (undefined8 *)(puVar6 + 1);
          puVar10 = puVar10 + -1;
          local_b0 = (undefined4 *)0x0;
          if (local_ac != (undefined4 *)0x0) {
            do {
              puVar6 = (undefined4 *)ctor_dtor(0x28,&DAT_0127903c);
              puVar3 = (undefined4 *)0x0;
              if (puVar6 != (undefined4 *)0x0) {
                puVar6[7] = 0;
                puVar6[8] = 0;
                puVar6[9] = 0;
                puVar3 = puVar6;
              }
              if (puVar10 < (undefined4 *)0x14) break;
              *puVar3 = *(undefined4 *)puVar12;
              puVar3[2] = *(undefined4 *)((int)puVar12 + 4);
              puVar3[3] = *(undefined4 *)(puVar12 + 1);
              puVar3[4] = *(undefined4 *)((int)puVar12 + 0xc);
              puVar1 = puVar12 + 2;
              puVar12 = (undefined8 *)((int)puVar12 + 0x14);
              puVar10 = puVar10 + -5;
              puVar3[5] = *(undefined4 *)puVar1;
              uVar11 = __alldiv(puVar3[2] + 0x27fff,puVar3[3] + (uint)(0xfffd8000 < (uint)puVar3[2])
                                ,0x28000,0);
              FUN_004e2980(uVar11);
              uVar9 = 0;
              if (uVar11 != 0) {
                iVar8 = 0;
                do {
                  if (puVar10 < (undefined4 *)0x20) goto LAB_004e3908;
                  puVar7 = (undefined8 *)(puVar3[7] + iVar8);
                  *puVar7 = *puVar12;
                  puVar7[1] = puVar12[1];
                  puVar7[2] = puVar12[2];
                  puVar1 = puVar12 + 3;
                  uVar9 = uVar9 + 1;
                  puVar12 = puVar12 + 4;
                  puVar10 = puVar10 + -8;
                  iVar8 = iVar8 + 0x20;
                  puVar7[3] = *puVar1;
                } while (uVar9 < uVar11);
              }
              puVar6 = (undefined4 *)FUN_004e29b0(puVar3);
              *puVar6 = puVar3;
              local_b0 = (undefined4 *)((int)local_b0 + 1);
            } while (local_b0 < local_ac);
          }
        }
      }
    }
  }
LAB_004e3908:
                    /* WARNING: Subroutine does not return */
  FUN_00466680(local_a8,DAT_011e86d8);
}



// 004e3940  FUN_004e3940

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
  *(undefined4 *)(in_ECX + 0x30) = uVar1;
  if (unaff_ESI != 0) {
    LVar2 = InterlockedDecrement((LONG *)(unaff_ESI + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(unaff_ESI + -4,DAT_011e86d8);
    }
  }
  local_14 = 0xffffffff;
  if (unaff_EDI != 0) {
    LVar2 = InterlockedDecrement((LONG *)(unaff_EDI + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(unaff_EDI + -4,DAT_011e86d8);
    }
  }
  iVar3 = *(int *)(in_ECX + 0x30);
  if (iVar3 == -1) {
    w__vsnprintf_s(&local_128,0x104,"%S.pws",PTR_u_EN_US_010f07a0);
    uStack_24 = 0;
    FUN_00467360(&local_128);
    local_14 = 4;
    uVar1 = (**(code **)(*DAT_0126de9c + 4))(local_140 + -4,local_140 + -8);
    local_14 = CONCAT31(local_14._1_3_,5);
    uVar1 = w_CreateFileW(uVar1,0x80000000,1,0,3,0x60000000,0);
    *(undefined4 *)(in_ECX + 0x30) = uVar1;
    if (unaff_EBX != 0) {
      LVar2 = InterlockedDecrement((LONG *)(unaff_EBX + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(unaff_EBX + -4,DAT_011e86d8);
      }
    }
    local_14 = 0xffffffff;
    if (unaff_EBP != 0) {
      LVar2 = InterlockedDecrement((LONG *)(unaff_EBP + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(unaff_EBP + -4,DAT_011e86d8);
      }
    }
    iVar3 = *(int *)(in_ECX + 0x30);
    if (iVar3 == -1) goto LAB_004e3c63;
  }
  std::bad_alloc::ctor_dtor(iVar3,in_ECX + 0x34);
LAB_004e3c63:
  ExceptionList = pvStack_1c;
  __security_check_cookie(uStack_20 ^ (uint)(local_140 + -0x10));
  return;
}



// 004e3c90  FUN_004e3c90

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



// 004e3db0  FUN_004e3db0

void FUN_004e3db0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  InterlockedIncrement((LONG *)(in_ECX + 0x24));
  puVar1 = (undefined4 *)FUN_004e2cb0(param_1);
  *puVar1 = *param_2;
  InterlockedDecrement((LONG *)(in_ECX + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// 004e3e00  FUN_004e3e00

int FUN_004e3e00(int *param_1)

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
  puStack_8 = &LAB_00e33bc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_004dc600(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_004e3e66:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_004e3e6b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_004e3e66;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_004e3e6b:
    if (-1 < iVar4) goto LAB_004e3ec6;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)FUN_004e2d20(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_004e3ec6:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// 004e3f20  FUN_004e3f20

void FUN_004e3f20(ulong param_1)

{
  uint uVar1;
  int *piVar2;
  AKRESULT AVar3;
  ulong *puVar4;
  int in_ECX;
  undefined4 local_a0;
  undefined1 local_9c [4];
  int local_98;
  int local_94;
  char local_90 [127];
  undefined1 local_11;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33bfb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_a0;
  uVar1 = DAT_01106d90 ^ (uint)(local_9c + -0x14);
  ExceptionList = &local_c;
  local_98 = in_ECX + 0x58;
  local_a0 = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  InterlockedIncrement((LONG *)(in_ECX + 0x7c));
  piVar2 = (int *)FUN_004de990(local_9c,&local_a0);
  local_94 = *piVar2;
  local_4 = 0;
  if (local_94 == *(int *)(in_ECX + 0x5c)) {
    if (*(char *)(in_ECX + 0xd) != '\0') {
      w__vsnprintf_s(local_90,0x80,"%S %08x",*(undefined4 *)(*(int *)(param_1 + 8) + 4),param_1,
                     uVar1);
      local_11 = 0;
      AVar3 = AK::SoundEngine::RegisterGameObj(param_1,local_90);
      if (AVar3 != 1) goto LAB_004e4024;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
    InterlockedIncrement((LONG *)(in_ECX + 0x7c));
    puVar4 = (ulong *)FUN_004e2cb0(&local_a0);
    *puVar4 = param_1;
    InterlockedDecrement((LONG *)(in_ECX + 0x7c));
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  }
LAB_004e4024:
  InterlockedDecrement((LONG *)(in_ECX + 0x7c));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_a0);
  return;
}



// 004e4060  FUN_004e4060

void FUN_004e4060(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  FUN_004e1800(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 004e40a0  Adept::WSoundIO::ctor_dtor

void Adept::WSoundIO::ctor_dtor(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *in_ECX;
  undefined1 auStack_16 [6];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e33c5c;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_16 + -0x12);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 3;
  if (in_ECX[1] != -1) {
    FUN_009d9e60(in_ECX[1],uVar2);
  }
  FUN_004e0560(*(undefined4 *)(in_ECX[3] + 4));
  *(undefined4 *)(in_ECX[3] + 4) = in_ECX[3];
  in_ECX[4] = 0;
  *(undefined4 *)in_ECX[3] = in_ECX[3];
  *(undefined4 *)(in_ECX[3] + 8) = in_ECX[3];
  piVar3 = *(int **)in_ECX[6];
  if (piVar3 != (int *)in_ECX[6]) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar3[2],DAT_011e86d8);
  }
  piVar3 = *(int **)in_ECX[10];
  if (piVar3 != (int *)in_ECX[10]) {
    do {
      iVar1 = *(int *)((int)piVar3 + 0x10);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x1c) == 0) {
          *(undefined4 *)(iVar1 + 0x1c) = 0;
          *(undefined4 *)(iVar1 + 0x20) = 0;
          *(undefined4 *)(iVar1 + 0x24) = 0;
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iVar1,DAT_011e86d8);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(int *)(iVar1 + 0x1c),DAT_011e86d8);
      }
      piVar3 = (int *)std::out_of_range::ctor_dtor(local_10,piVar3);
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)in_ECX[10]);
  }
  piVar3 = *(int **)in_ECX[0xe];
  if (piVar3 != (int *)in_ECX[0xe]) {
    do {
      iVar1 = *(int *)((int)piVar3 + 0x10);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x1c) == 0) {
          *(undefined4 *)(iVar1 + 0x1c) = 0;
          *(undefined4 *)(iVar1 + 0x20) = 0;
          *(undefined4 *)(iVar1 + 0x24) = 0;
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iVar1,DAT_011e86d8);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(int *)(iVar1 + 0x1c),DAT_011e86d8);
      }
      piVar3 = (int *)std::out_of_range::ctor_dtor(local_10,piVar3);
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)in_ECX[0xe]);
  }
  if ((HANDLE)in_ECX[8] != (HANDLE)0xffffffff) {
    CloseHandle((HANDLE)in_ECX[8]);
  }
  if ((HANDLE)in_ECX[0xc] != (HANDLE)0xffffffff) {
    CloseHandle((HANDLE)in_ECX[0xc]);
  }
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_004debe0(local_10,*(undefined4 *)in_ECX[0xe],(undefined4 *)in_ECX[0xe]);
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[0xe],DAT_011e86d8);
}



// 004e4390  std::bad_alloc::ctor_dtor

float * std::bad_alloc::ctor_dtor(undefined4 param_1,float param_2)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 *puVar4;
  LONG LVar5;
  int local_20;
  undefined1 local_1c [4];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e33c88;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_20 = 0;
  local_4 = 0;
  ctor_dtor(param_1);
  iVar1 = DAT_01279038;
  piVar2 = (int *)FUN_004de530(local_1c,&local_20);
  if (*piVar2 == *(int *)(iVar1 + 4)) {
    pfVar3 = (float *)FUN_004665d0(8,DAT_011e86d8);
    if (pfVar3 == (float *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1db0,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    *pfVar3 = param_2;
    *(undefined1 *)(pfVar3 + 1) = 1;
    puVar4 = (undefined4 *)FUN_004e3e00(&local_20);
    *puVar4 = pfVar3;
  }
  else {
    pfVar3 = *(float **)(*piVar2 + 0x10);
    if (*pfVar3 != param_2) {
      *(undefined1 *)(pfVar3 + 1) = 1;
    }
    *pfVar3 = param_2;
  }
  if (local_20 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_20 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_20 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return pfVar3;
}



// 004e44b0  FUN_004e44b0

void FUN_004e44b0(void)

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



// 004e44e0  FUN_004e44e0

void FUN_004e44e0(void)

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



// 004e4510  FUN_004e4510

void FUN_004e4510(byte param_1)

{
  undefined4 in_ECX;
  
  Adept::WSoundIO::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004e4540  FUN_004e4540

undefined4 FUN_004e4540(undefined4 *param_1,AkBankStatus param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  AKRESULT AVar5;
  int in_ECX;
  
  puVar2 = param_1;
  iVar1 = *(int *)(in_ECX + 0x10);
  piVar3 = (int *)FUN_004de170(&param_1,param_1);
  if (*piVar3 == *(int *)(iVar1 + 0xc)) {
    puVar4 = (undefined4 *)FUN_004e3c90(puVar2);
    if (param_2 == 0) {
      *puVar4 = 0;
    }
    else {
      *puVar4 = *(undefined4 *)(param_2 + 4);
    }
  }
  if (*(char *)(in_ECX + 0xd) != '\0') {
    AVar5 = AK::SoundEngine::LoadBank((wchar_t *)*puVar2,-1,&param_2,(ulong *)&param_1);
    if (AVar5 != 1) {
      return 0;
    }
  }
  return 1;
}



// 004e45c0  Adept::WSoundIO::ctor_dtor

void Adept::WSoundIO::ctor_dtor(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined1 auStackY_a0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33cd1;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a0 + 0x84);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  iVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[3] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(in_ECX[3] + 4) = in_ECX[3];
  *(undefined4 *)in_ECX[3] = in_ECX[3];
  *(undefined4 *)(in_ECX[3] + 8) = in_ECX[3];
  in_ECX[4] = 0;
  local_4 = 0;
  uVar3 = std::bad_alloc::ctor_dtor();
  in_ECX[6] = uVar3;
  in_ECX[7] = 0;
  local_4._0_1_ = 1;
  iVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[10] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(in_ECX[10] + 4) = in_ECX[10];
  *(undefined4 *)in_ECX[10] = in_ECX[10];
  *(undefined4 *)(in_ECX[10] + 8) = in_ECX[10];
  in_ECX[0xb] = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  iVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0xe] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(in_ECX[0xe] + 4) = in_ECX[0xe];
  *(undefined4 *)in_ECX[0xe] = in_ECX[0xe];
  *(undefined4 *)(in_ECX[0xe] + 8) = in_ECX[0xe];
  in_ECX[0xf] = 0;
  in_ECX[1] = 0xffffffff;
  in_ECX[8] = 0xffffffff;
  in_ECX[0xc] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  ExceptionList = local_c;
  return;
}



// 004e46b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  undefined **local_c [3];
  
  lpCriticalSection = (LPCRITICAL_SECTION)FUN_004665d0(0x18,DAT_0127903c);
  if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  DAT_01279034 = lpCriticalSection;
  InitializeCriticalSection(lpCriticalSection);
  iVar1 = FUN_004665d0(0xc,DAT_0127903c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1db0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  iVar2 = ctor_dtor();
  *(int *)(iVar1 + 4) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(iVar1 + 4) + 4) = *(int *)(iVar1 + 4);
  *(undefined4 *)*(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar1 + 4);
  *(int *)(*(int *)(iVar1 + 4) + 8) = *(int *)(iVar1 + 4);
  *(undefined4 *)(iVar1 + 8) = 0;
  DAT_01279038 = iVar1;
  return;
}



// 004e47c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *puVar2;
  LONG LVar3;
  int local_24;
  undefined **local_20;
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33d14;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_18 + -4);
  ExceptionList = &local_c;
  local_20 = (undefined **)0x0;
  puVar2 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1db0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar2;
  FUN_00467320(L"Adept::WSoundManager");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_20 = (undefined **)0x1;
  Connect::ClassData::ctor_dtor(&local_24,DAT_01268cf0,8,0xc1,0,&PTR_00f1f9d4);
  *puVar2 = Connect::NodeClassData::vftable;
  puVar2[8] = FUN_004e3450;
  local_4 = 0xffffffff;
  DAT_0127902c = puVar2;
  if (local_24 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_24 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24 + -4,DAT_011e86d8);
    }
  }
  ctor_dtor(uVar1);
  ExceptionList = local_c;
  return;
}



// 004e48d0  Adept::WSoundManager::ctor_dtor

void Adept::WSoundManager::ctor_dtor(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_ECX;
  undefined1 auStackY_b0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e33db7;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 10;
  FUN_004df2e0(uVar2);
  FUN_004dd420();
  if (*(char *)((int)in_ECX + 0xd) != '\0') {
    AK::SoundEngine::Term();
  }
  if ((undefined4 *)in_ECX[5] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[5])();
  }
  iVar1 = in_ECX[4];
  if (iVar1 != 0) {
    WSoundIO::ctor_dtor();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  if (*(char *)(in_ECX + 3) != '\0') {
    if (in_ECX[6] != -1) {
      AK::MemoryMgr::DestroyPool(in_ECX[6]);
    }
    AK::MemoryMgr::Term();
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2f));
  local_4._0_1_ = 0xb;
  FUN_004e0440();
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2f));
  DAT_01279030 = 0;
  local_4 = CONCAT31(local_4._1_3_,9);
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2f));
  FUN_00480fc0();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  FUN_004dd420();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[0x21],DAT_011e86d8);
}



// 004e4ad0  std::bad_alloc::ctor_dtor

AKRESULT std::bad_alloc::ctor_dtor
                   (undefined4 param_1,undefined4 param_2,char param_3,undefined1 param_4)

{
  undefined4 in_EAX;
  undefined3 uVar3;
  int iVar1;
  AKRESULT AVar2;
  undefined3 extraout_var;
  int in_ECX;
  undefined4 local_48;
  undefined4 local_44;
  undefined **local_40 [3];
  undefined4 local_34 [3];
  undefined4 local_28;
  int local_24;
  undefined1 local_1e;
  AkInitSettings local_1c [12];
  undefined4 local_10;
  undefined4 local_c;
  
  uVar3 = (undefined3)((uint)in_EAX >> 8);
  *(char *)(in_ECX + 0xe) = (char)param_2;
  if ((char)param_2 != '\0') {
LAB_004e4cdf:
    return CONCAT31(uVar3,1);
  }
  iVar1 = FUN_004665d0(0x44,DAT_0127903c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_40,&PTR_s_bad_allocation_010f1db0,1);
    local_40[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_40,(ThrowInfo *)&DAT_01050758);
  }
  iVar1 = Adept::WSoundIO::ctor_dtor();
  *(int *)(in_ECX + 0x10) = iVar1;
  AVar2 = 0;
  if (iVar1 != 0) {
    param_2 = 0x19;
    AVar2 = FUN_009d94c0(&param_2);
    if (AVar2 == 1) {
      *(undefined1 *)(in_ECX + 0xc) = 1;
    }
    else {
      *(undefined1 *)(in_ECX + 0xc) = 0;
    }
    if (*(char *)(in_ECX + 0xc) != '\0') {
      local_48 = *(undefined4 *)(in_ECX + 0x10);
      local_44 = 0x8000;
      iVar1 = FUN_009d9cf0(&local_48);
      *(int *)(in_ECX + 0x14) = iVar1;
      AVar2 = 0;
      if (iVar1 != 0) {
        AVar2 = AK::MemoryMgr::CreatePool((void *)0x0,0x10000,0x30,1,0);
        *(AKRESULT *)(in_ECX + 0x18) = AVar2;
        if (AVar2 != 0xffffffff) {
          AK::MemoryMgr::SetPoolName(AVar2,L"Communication");
          AK::SoundEngine::GetDefaultInitSettings(local_1c);
          local_10 = 0x300000;
          local_c = 0xc0000;
          AK::SoundEngine::GetDefaultPlatformInitSettings((AkPlatformInitSettings *)local_34);
          local_24 = local_24 + -0x40000;
          local_34[0] = param_1;
          local_1e = param_4;
          local_28 = 0x3c0000;
          AVar2 = AK::SoundEngine::Init(local_1c,(AkPlatformInitSettings *)local_34);
          if (AVar2 == 1) {
            *(undefined1 *)(in_ECX + 0xd) = 1;
          }
          else {
            *(undefined1 *)(in_ECX + 0xd) = 0;
          }
          if (*(char *)(in_ECX + 0xd) != '\0') {
            if (param_3 == '\0') {
              AK::SoundEngine::RegisterPlugin
                        (3,0,0x6b,(_func_IAkPlugin_ptr_IAkPluginMemAlloc_ptr *)&LAB_009e2490,
                         (_func_IAkPluginParam_ptr_IAkPluginMemAlloc_ptr *)&LAB_009e27f0);
              AK::SoundEngine::RegisterPlugin
                        (3,0,0x67,(_func_IAkPlugin_ptr_IAkPluginMemAlloc_ptr *)&LAB_009f7b30,
                         (_func_IAkPluginParam_ptr_IAkPluginMemAlloc_ptr *)&LAB_009f7ed0);
              AK::SoundEngine::RegisterPlugin
                        (3,0,0x68,(_func_IAkPlugin_ptr_IAkPluginMemAlloc_ptr *)&LAB_00a06be0,
                         (_func_IAkPluginParam_ptr_IAkPluginMemAlloc_ptr *)&LAB_00a06ec0);
            }
            AK::SoundEngine::RegisterPlugin
                      (3,0,0x6a,(_func_IAkPlugin_ptr_IAkPluginMemAlloc_ptr *)&LAB_009e0990,
                       (_func_IAkPluginParam_ptr_IAkPluginMemAlloc_ptr *)&LAB_009e0dc0);
            AK::SoundEngine::RegisterPlugin
                      (3,0,0x69,(_func_IAkPlugin_ptr_IAkPluginMemAlloc_ptr *)&LAB_009f6320,
                       (_func_IAkPluginParam_ptr_IAkPluginMemAlloc_ptr *)&LAB_009f67b0);
            AK::SoundEngine::RegisterPlugin
                      (2,0,0x66,(_func_IAkPlugin_ptr_IAkPluginMemAlloc_ptr *)&LAB_00a0e920,
                       (_func_IAkPluginParam_ptr_IAkPluginMemAlloc_ptr *)&LAB_00a0edc0);
            AK::SoundEngine::RegisterPlugin
                      (2,0,0x65,(_func_IAkPlugin_ptr_IAkPluginMemAlloc_ptr *)&LAB_00a11170,
                       (_func_IAkPluginParam_ptr_IAkPluginMemAlloc_ptr *)&LAB_00a11140);
            AK::SoundEngine::RegisterPlugin
                      (3,0,0x6e,(_func_IAkPlugin_ptr_IAkPluginMemAlloc_ptr *)&LAB_00a124e0,
                       (_func_IAkPluginParam_ptr_IAkPluginMemAlloc_ptr *)&LAB_00a12820);
            FUN_004e3940();
            uVar3 = extraout_var;
            goto LAB_004e4cdf;
          }
        }
      }
    }
  }
  return AVar2 & 0xffffff00;
}



// 004e4cf0  FUN_004e4cf0

void FUN_004e4cf0(void)

{
  DeleteCriticalSection(DAT_01279034);
                    /* WARNING: Subroutine does not return */
  FUN_00466680(DAT_01279034,DAT_011e86d8);
}



// 004e4d90  FUN_004e4d90

void FUN_004e4d90(void)

{
  FUN_004e4cf0();
  if (DAT_0127902c != (undefined4 *)0x0) {
    (**(code **)*DAT_0127902c)(1);
  }
  DAT_0127902c = (undefined4 *)0x0;
  return;
}



// 004e4dc0  Adept::WSoundManager::vf00

void Adept::WSoundManager::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004e4e10  w_GetCurrentThreadId

undefined4 w_GetCurrentThreadId(void)

{
  DWORD DVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  
  DVar1 = GetCurrentThreadId();
  if (*(DWORD *)(*(int *)(in_ECX + 0x38) + 0x10) == DVar1) {
    return 1;
  }
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x24)) {
    piVar3 = *(int **)(in_ECX + 0x20);
    do {
      if (*(DWORD *)(*piVar3 + 0x10) == DVar1) {
        return 1;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x24));
  }
  return 0;
}



// 004e4e80  Adept::MainThread::ctor_dtor

void Adept::MainThread::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  std::bad_alloc::ctor_dtor(param_1,param_2);
  *in_ECX = vftable;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[7] = 0;
  in_ECX[10] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x11] = 0;
  DAT_01279050 = in_ECX;
  return;
}



// 004e4ed0  Adept::MainThread::ctor_dtor

void Adept::MainThread::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  in_ECX[3] = 0;
  in_ECX[5] = 1;
  DAT_01279050 = 0;
  if (in_ECX[0xb] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0xb],DAT_011e86d8);
  }
  if (in_ECX[8] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[8],DAT_011e86d8);
  }
  Generic::Thread::ctor_dtor();
  return;
}



// 004e4f30  Adept::MainThread::vf00

void Adept::MainThread::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004e4f60  FUN_004e4f60

void FUN_004e4f60(void)

{
  if (DAT_01279054 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279054)(1);
  }
  DAT_01279054 = (undefined4 *)0x0;
  return;
}



// 004e4fd0  Adept::WSoundInstance::ctor_dtor

undefined4 * Adept::WSoundInstance::ctor_dtor(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(0x20,param_1);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_0046e410(DAT_01279054);
  *puVar1 = vftable;
  puVar1[3] = 0xffffffff;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 1;
  return puVar1;
}



// 004e5050  FUN_004e5050

void FUN_004e5050(void)

{
  int in_ECX;
  
  if (*(ulong *)(in_ECX + 0xc) != 0xffffffff) {
    AK::SoundEngine::PostEvent
              (*(ulong *)(in_ECX + 0xc),*(ulong *)(in_ECX + 0x10),(AkCustomParamType *)0x0);
    *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x14);
  }
  return;
}



// 004e5080  FUN_004e5080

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



// 004e50a0  Adept::WSoundInstance::ctor_dtor

void Adept::WSoundInstance::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((int)in_ECX[5] < 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[6],DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)in_ECX[6],DAT_011e86d8);
}



// 004e50f0  Adept::WSoundInstance::vf01

void Adept::WSoundInstance::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0048dec0(param_2,DAT_01279054);
  FUN_0046d8a0(param_1,uVar1,param_3);
  return;
}



// 004e5120  thunk_FUN_0046df80
// (thunk/external - skipped)

// 004e5130  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(uint param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  size_t sVar3;
  int in_ECX;
  int iVar4;
  undefined **local_c [3];
  
  *(uint *)(in_ECX + 0x14) = param_1;
  iVar2 = FUN_004665d0(-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)param_1 * 4),DAT_011e86d8);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1e3c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  iVar4 = 0;
  *(int *)(in_ECX + 0x18) = iVar2;
  if (0 < (int)param_1) {
    do {
      sVar3 = wcsnlen(*(wchar_t **)(param_2 + iVar4 * 4),0x7fffffff);
      lVar1 = (ulonglong)(sVar3 + 1) * 2;
      iVar2 = FUN_004665d0(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,DAT_011e86d8)
      ;
      if (iVar2 == 0) {
        std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1e3c,1);
        local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
      }
      *(int *)(*(int *)(in_ECX + 0x18) + iVar4 * 4) = iVar2;
      memcpy(*(void **)(*(int *)(in_ECX + 0x18) + iVar4 * 4),*(void **)(param_2 + iVar4 * 4),
             sVar3 * 2 + 2);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)param_1);
  }
  return;
}



// 004e5240  FUN_004e5240

void FUN_004e5240(int param_1,undefined4 param_2)

{
  ulong uVar1;
  int in_ECX;
  wchar_t local_404 [511];
  undefined2 local_6;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_404;
  *(undefined4 *)(in_ECX + 0x10) = param_2;
  if (param_1 != 0) {
    w__vsnwprintf_s(local_404,0x1ff,L"Stop_%s",param_1);
    local_6 = 0;
    uVar1 = AK::SoundEngine::EventNameToID(local_404);
    *(ulong *)(in_ECX + 0xc) = uVar1;
  }
  __security_check_cookie(local_4 ^ (uint)local_404);
  return;
}



// 004e52c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_24 [2];
  undefined4 *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33e04;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1e3c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"Adept::WSoundInstance");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,8,0xc0,0,&PTR_00f1fbe8);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = Adept::WSoundInstance::ctor_dtor;
  DAT_01279054 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004e53c0  Adept::WSoundInstance::vf00

void Adept::WSoundInstance::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 004e5450  FUN_004e5450

void FUN_004e5450(void)

{
  if (DAT_01279058 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279058)(1);
  }
  DAT_01279058 = (undefined4 *)0x0;
  return;
}



// 004e5480  Adept::GameType::vf46

void Adept::GameType::vf46(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x59) = 0;
  *(undefined1 *)(in_ECX + 0x5c) = 0;
  *(undefined1 *)(in_ECX + 0x5a) = 0;
  return;
}



// 004e5490  Adept::GameType::vf13

void Adept::GameType::vf13(void)

{
  if (DAT_01279348 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004e549f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_01279348 + 0x38))();
  return;
}



// 004e54b0  Adept::GameType::vf14

void Adept::GameType::vf14(void)

{
  if (DAT_01279348 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004e54bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_01279348 + 0x3c))();
  return;
}



// 004e54d0  Adept::GameType::vf25

void Adept::GameType::vf25(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x58) = 1;
  *(undefined1 *)(in_ECX + 0x59) = 1;
  if (*(char *)(in_ECX + 0x34) == '\0') {
    *(undefined8 *)(in_ECX + 0x50) = 0;
    return;
  }
  *(double *)(in_ECX + 0x50) = (double)*(float *)(in_ECX + 0x38);
  return;
}



// 004e5510  Adept::GameType::vf1A

undefined4 Adept::GameType::vf1A(void)

{
  char cVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x8c))();
  if ((cVar1 != '\0') || (uVar2 = 1, (char)in_ECX[0xb] != '\x01')) {
    uVar2 = 0;
  }
  return uVar2;
}



// 004e5530  Adept::GameType::vf26

void Adept::GameType::vf26(void)

{
  return;
}



// 004e5560  Adept::GameType::vf15

bool Adept::GameType::vf15(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0x100))();
  return iVar1 == 0;
}



// 004e5570  Adept::GameType::vf16

void Adept::GameType::vf16(void)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = (int *)(**(code **)(*in_ECX + 0x100))();
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004e5585. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x44))();
  return;
}



// 004e5590  Adept::GameType::vf17

void Adept::GameType::vf17(void)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = (int *)(**(code **)(*in_ECX + 0x100))();
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004e55a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x48))();
  return;
}



// 004e55d0  Adept::GameType::vf18

void Adept::GameType::vf18(void)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = (int *)(**(code **)(*in_ECX + 0x100))();
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004e55e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x4c))();
  return;
}



// 004e55f0  Adept::GameType::vf3F

float10 Adept::GameType::vf3F(void)

{
  return (float10)0;
}



// 004e5600  Adept::GameType::vf3E

undefined4 Adept::GameType::vf3E(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0xffffffff;
  return 0;
}



// 004e5a50  FUN_004e5a50

void FUN_004e5a50(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_ECX;
  
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  fVar5 = fVar1 * fVar1;
  fVar6 = fVar3 * fVar3;
  *in_ECX = ((fVar2 * fVar2 + fVar4 * fVar4) - fVar5) - fVar6;
  in_ECX[3] = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  in_ECX[6] = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
  in_ECX[1] = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  fVar7 = fVar4 * fVar4 - fVar2 * fVar2;
  in_ECX[4] = (fVar5 + fVar7) - fVar6;
  in_ECX[7] = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
  in_ECX[5] = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  in_ECX[2] = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  in_ECX[8] = (fVar7 - fVar5) + fVar6;
  return;
}



// 004e5c50  FUN_004e5c50

void FUN_004e5c50(float *param_1)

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
  
  if (ABS((param_1[8] * param_1[8] + param_1[9] * param_1[9] + param_1[10] * param_1[10]) - 0.0) <=
      0.0001) {
    fVar1 = param_1[3];
    *in_ECX = *param_1 - fVar1;
    in_ECX[3] = *param_1 + fVar1;
    in_ECX[1] = param_1[1] - fVar1;
    in_ECX[4] = param_1[1] + fVar1;
    in_ECX[2] = param_1[2] - fVar1;
    in_ECX[5] = fVar1 + param_1[2];
    return;
  }
  fVar1 = param_1[5];
  fVar2 = param_1[4];
  fVar3 = param_1[6];
  fVar4 = param_1[7];
  fVar8 = fVar1 * fVar1;
  fVar9 = fVar3 * fVar3;
  fVar10 = fVar4 * fVar4 - fVar2 * fVar2;
  fVar5 = param_1[1];
  fVar6 = *param_1;
  fVar7 = param_1[2];
  fVar11 = ABS((fVar2 * fVar1 - fVar4 * fVar3) * 2.0) * param_1[9] +
           ABS(((fVar2 * fVar2 + fVar4 * fVar4) - fVar8) - fVar9) * param_1[8] +
           ABS((fVar4 * fVar1 + fVar3 * fVar2) * 2.0) * param_1[10];
  in_ECX[3] = fVar6 + fVar11;
  *in_ECX = fVar6 - fVar11;
  fVar6 = ABS((fVar8 + fVar10) - fVar9) * param_1[9] +
          ABS((fVar4 * fVar3 + fVar2 * fVar1) * 2.0) * param_1[8] +
          ABS((fVar3 * fVar1 - fVar4 * fVar2) * 2.0) * param_1[10];
  in_ECX[4] = fVar5 + fVar6;
  in_ECX[1] = fVar5 - fVar6;
  fVar1 = ABS((fVar4 * fVar2 + fVar3 * fVar1) * 2.0) * param_1[9] +
          ABS((fVar3 * fVar2 - fVar4 * fVar1) * 2.0) * param_1[8] +
          ABS((fVar10 - fVar8) + fVar9) * param_1[10];
  in_ECX[2] = fVar7 - fVar1;
  in_ECX[5] = fVar7 + fVar1;
  return;
}



// 004e6260  Adept::GameType::vf03

void Adept::GameType::vf03(void)

{
  (**(code **)(*DAT_01279074 + 0x10))();
  return;
}



// 004e6270  Adept::GameType::vf22

void Adept::GameType::vf22(void)

{
  int *in_ECX;
  double dVar1;
  
  if ((char)in_ECX[0xd] != '\0') {
    dVar1 = *(double *)(in_ECX + 0x14) - *(double *)(DAT_0126deec + 0x40);
    *(double *)(in_ECX + 0x14) = dVar1;
    if (dVar1 < 0.0) {
      in_ECX[0x14] = 0;
      in_ECX[0x15] = 0;
    }
    if (((char)in_ECX[0xd] != '\0') && (*(double *)(in_ECX + 0x14) <= 0.0)) {
      (**(code **)(*in_ECX + 0x98))(0);
    }
  }
  return;
}



// 004e62d0  FUN_004e62d0

void FUN_004e62d0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004e6300  FUN_004e6300

void FUN_004e6300(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004e6330  FUN_004e6330

void FUN_004e6330(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 004e6370  FUN_004e6370

undefined4 FUN_004e6370(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004e63e0  FUN_004e63e0

undefined4 FUN_004e63e0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004e6450  FUN_004e6450

undefined4 FUN_004e6450(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 004e64f0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33e29;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<T> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 004e6660  FUN_004e6660

void FUN_004e6660(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 004e6680  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined **local_c [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 4) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = FUN_004665d0((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f1e64,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 004e6750  FUN_004e6750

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



// 004e6980  FUN_004e6980

void FUN_004e6980(void)

{
  float *in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)_CIatan2();
  *in_ECX = (float)fVar1;
  fVar1 = (float10)_CIatan2();
  in_ECX[1] = (float)fVar1;
  in_ECX[2] = 0.0;
  return;
}



// 004e6b00  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33e74;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  DAT_0127905c = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f1e64,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"Adept::GameType");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279058 = ctor_dtor(local_24,DAT_01279084,8,0x38,3,&DAT_00f1fc64,0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 004e6c00  Adept::GameType::ctor_dtor

void Adept::GameType::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e33eb9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Receiver::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  local_4 = 2;
  FUN_004ea950(0);
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_004e8df0(0xff);
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  DAT_0127905c = in_ECX;
  *(undefined8 *)(in_ECX + 0x14) = 0;
  *(undefined1 *)((int)in_ECX + 0x5b) = 0;
  *(undefined1 *)(in_ECX + 0x16) = 0;
  *(undefined1 *)((int)in_ECX + 0x59) = 0;
  *(undefined1 *)(in_ECX + 0x17) = 0;
  *(undefined1 *)((int)in_ECX + 0x5a) = 0;
  *(undefined1 *)(in_ECX + 0xb) = 0;
  in_ECX[0xc] = 0;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  in_ECX[0xe] = 0;
  in_ECX[0x18] = 0x10;
  *(undefined1 *)(in_ECX + 0x1a) = 0;
  in_ECX[0x10] = 0xff;
  ExceptionList = local_c;
  return;
}



// 004e6cd0  Adept::GameType::vf1B

undefined1 Adept::GameType::vf1B(void)

{
  return 0;
}



// 004e6ce0  Adept::GameType::vf1C

void Adept::GameType::vf1C(void)

{
  return;
}



// 004e6cf0  Adept::GameType::vf1D

void Adept::GameType::vf1D(void)

{
  return;
}



// 004e6d00  Adept::GameType::vf1E

void Adept::GameType::vf1E(void)

{
  return;
}



// 004e6d10  Adept::GameType::vf1F

void Adept::GameType::vf1F(void)

{
  return;
}



// 004e6d20  Adept::GameType::vf20

void Adept::GameType::vf20(void)

{
  return;
}



// 004e6d30  Adept::GameType::vf21

void Adept::GameType::vf21(void)

{
  return;
}



// 004e6d50  Adept::GameType::vf23

undefined4 Adept::GameType::vf23(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x58) == '\0') && (*(char *)(in_ECX + 0x59) != '\0')) {
    return 1;
  }
  return 0;
}



// 004e6d70  Adept::GameType::vf24

undefined1 Adept::GameType::vf24(void)

{
  return 0;
}



// 004e6d80  Adept::GameType::vf27

void Adept::GameType::vf27(void)

{
  return;
}



// 004e6d90  Adept::GameType::vf28

void Adept::GameType::vf28(void)

{
  return;
}



// 004e6da0  Adept::GameType::vf29

undefined1 Adept::GameType::vf29(void)

{
  return 1;
}



// 004e6db0  Adept::GameType::vf2A

undefined1 Adept::GameType::vf2A(void)

{
  return 1;
}



// 004e6dc0  Adept::GameType::vf2B

undefined1 Adept::GameType::vf2B(void)

{
  return 1;
}



// 004e6dd0  Adept::GameType::vf2C

void Adept::GameType::vf2C(void)

{
  return;
}



// 004e6de0  Adept::GameType::vf2D

undefined4 Adept::GameType::vf2D(void)

{
  return 0;
}



// 004e6df0  Adept::GameType::vf2E

float10 Adept::GameType::vf2E(void)

{
  return (float10)0;
}



// 004e6e00  Adept::GameType::vf2F

undefined4 Adept::GameType::vf2F(void)

{
  return 0;
}



// 004e6e10  Adept::GameType::vf30

float10 Adept::GameType::vf30(void)

{
  return (float10)0;
}



// 004e6e20  Adept::GameType::vf31

float10 Adept::GameType::vf31(void)

{
  return (float10)0;
}



// 004e6e30  Adept::GameType::vf32

undefined4 Adept::GameType::vf32(undefined4 param_1)

{
  FUN_004e8df0(0xff);
  return param_1;
}



// 004e6e50  Adept::GameType::vf33

undefined4 Adept::GameType::vf33(undefined4 param_1)

{
  FUN_004e8df0(0xff);
  return param_1;
}



// 004e6e70  Adept::GameType::vf35

undefined1 Adept::GameType::vf35(void)

{
  return 1;
}



// 004e6e80  Adept::GameType::vf36

undefined1 Adept::GameType::vf36(void)

{
  return 0;
}



// 004e6e90  Adept::GameType::vf37

void Adept::GameType::vf37(void)

{
  return;
}



// 004e6ea0  Adept::GameType::vf38

undefined1 Adept::GameType::vf38(void)

{
  return 1;
}



// 004e6eb0  Adept::GameType::vf39

void Adept::GameType::vf39(void)

{
  return;
}



// 004e6ec0  Adept::GameType::vf3A

undefined1 Adept::GameType::vf3A(void)

{
  return 1;
}



// 004e6ed0  Adept::GameType::vf3B

undefined4 * Adept::GameType::vf3B(void)

{
  return &DAT_01277b08;
}



// 004e6ee0  Adept::GameType::vf3C

void Adept::GameType::vf3C(void)

{
  return;
}



// 004e6ef0  Adept::GameType::vf4A

void Adept::GameType::vf4A(void)

{
  return;
}



// 004e6f00  Adept::GameType::vf34

undefined4 Adept::GameType::vf34(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x48);
}



// 004e6f10  Adept::GameType::vf41

undefined4 Adept::GameType::vf41(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x28);
}



// 004e6f20  Adept::GameType::vf49

void Adept::GameType::vf49(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)(in_ECX + 0x48);
  iVar3 = 0;
  *(undefined8 *)(in_ECX + 0x50) = 0;
  *(undefined1 *)(in_ECX + 0x58) = 0;
  *(undefined1 *)(in_ECX + 0x59) = 0;
  if (0 < iVar1) {
    do {
      uVar2 = *(uint *)(*(int *)(in_ECX + 0x44) + iVar3 * 4) & 0xffff;
      if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(*(int *)(in_ECX + 0x44) + iVar3 * 4)) &&
         ((&DAT_011e8cf0)[uVar2 * 2] != 0)) {
        FUN_0051fbe0();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  *(undefined1 *)(in_ECX + 0x5a) = 1;
  return;
}



// 004e6fa0  FUN_004e6fa0

int FUN_004e6fa0(int param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x48)) {
    do {
      uVar2 = *(uint *)(*(int *)(in_ECX + 0x44) + iVar3 * 4) & 0xffff;
      iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
      if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(*(int *)(in_ECX + 0x44) + iVar3 * 4)) {
        iVar1 = 0;
      }
      if (iVar1 != param_1) {
        return iVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x48));
  }
  return 0;
}



// 004e7010  FUN_004e7010

int FUN_004e7010(uint *param_1)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(in_ECX + 0x48);
  if (0 < iVar1) {
    iVar5 = 0;
    do {
      uVar3 = *(uint *)(*(int *)(in_ECX + 0x44) + iVar5 * 4) & 0xffff;
      iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
      if ((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(*(int *)(in_ECX + 0x44) + iVar5 * 4)) {
        if ((iVar4 != 0) && (cVar2 = FUN_004e9f90(param_1), cVar2 != '\0')) {
          return iVar4;
        }
      }
      else {
        iVar4 = 0;
      }
      if ((((*(int *)(iVar4 + 0x2c) == 0) && (9 < *param_1)) && (*param_1 < 99)) ||
         (((*(int *)(iVar4 + 0x2c) == 1 && (99 < *param_1)) && (*param_1 < 199)))) {
        return iVar4;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  return 0;
}



// 004e70e0  FUN_004e70e0

undefined4 FUN_004e70e0(int param_1)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x44) + param_1 * 4);
  uVar2 = *puVar1 & 0xffff;
  if ((&DAT_011e8cf4)[uVar2 * 2] == *puVar1) {
    return (&DAT_011e8cf0)[uVar2 * 2];
  }
  return 0;
}



// 004e7140  Adept::GameType::vf42

int Adept::GameType::vf42(int param_1)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x24) + param_1 * 4);
  uVar2 = *puVar1 & 0xffff;
  if ((&DAT_011e8cf4)[uVar2 * 2] == *puVar1) {
    return (&DAT_011e8cf0)[uVar2 * 2] + 0x24;
  }
  return 0x24;
}



// 004e71a0  Adept::GameType::vf43

int Adept::GameType::vf43(int param_1)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  
  puVar1 = (uint *)(*(int *)(in_ECX + 0x24) + param_1 * 4);
  uVar2 = *puVar1 & 0xffff;
  if ((&DAT_011e8cf4)[uVar2 * 2] == *puVar1) {
    return (&DAT_011e8cf0)[uVar2 * 2] + 0x38;
  }
  return 0x38;
}



// 004e7200  FUN_004e7200

int FUN_004e7200(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  int local_10;
  
  iVar1 = *(int *)(in_ECX + 0x48);
  iVar4 = 0;
  if (iVar1 == 0) {
    return 0;
  }
  iVar3 = -0x80000000;
  local_10 = 0;
  if (0 < iVar1) {
    do {
      uVar5 = *(uint *)(*(int *)(in_ECX + 0x44) + iVar4 * 4) & 0xffff;
      iVar2 = (&DAT_011e8cf0)[uVar5 * 2];
      if ((((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(*(int *)(in_ECX + 0x44) + iVar4 * 4)) &&
          (iVar2 != 0)) && (iVar3 < *(int *)(iVar2 + 0x54))) {
        iVar3 = *(int *)(iVar2 + 0x54);
        local_10 = iVar2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return local_10;
}



// 004e72a0  FUN_004e72a0

int FUN_004e72a0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_004e7200();
  iVar2 = FUN_004e6fa0(iVar1);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = FUN_004808c0();
  }
  if (iVar2 != 0) {
    iVar1 = FUN_004808c0();
    iVar3 = iVar3 + iVar1;
  }
  return iVar3;
}



// 004e7500  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _Dst = (void *)(param_3 + iVar1 * -4);
  if (0 < iVar1) {
    memmove_s(_Dst,iVar1 * 4,param_1,iVar1 * 4);
  }
  return _Dst;
}



// 004e7530  FUN_004e7530

int * FUN_004e7530(int *param_1,int *param_2)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] * 8);
  iVar2 = 0;
  if (0 < unaff_EBX) {
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2 * 8,8);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}



// 004e75f0  Adept::GameType::ctor_dtor

void Adept::GameType::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStackY_b4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e33f14;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b4 + 0x8c);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  iVar3 = 0;
  DAT_0127905c = 0;
  iVar4 = in_ECX[0x12];
  local_4 = 4;
  if (0 < iVar4) {
    do {
      uVar2 = *(uint *)(in_ECX[0x11] + iVar3 * 4) & 0xffff;
      if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX[0x11] + iVar3 * 4)) &&
         ((int *)(&DAT_011e8cf0)[uVar2 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&DAT_011e8cf0)[uVar2 * 2] + 0x1c))(uVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  iVar4 = 0;
  if (in_ECX[0x12] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x11],DAT_011e86d8);
  }
  iVar3 = in_ECX[10];
  if (0 < iVar3) {
    do {
      uVar1 = *(uint *)(in_ECX[9] + iVar4 * 4) & 0xffff;
      if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX[9] + iVar4 * 4)) &&
         ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x1c))();
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  if (in_ECX[10] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[9],DAT_011e86d8);
  }
  FUN_0052c760();
  (**(code **)(*(int *)in_ECX[0x19] + 0x1c))();
  if (in_ECX[0x11] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x11],DAT_011e86d8);
  }
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_004eaa00();
  if (in_ECX[9] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[9],DAT_011e86d8);
  }
  if (in_ECX[7] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[7],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Receiver::ctor_dtor();
  ExceptionList = local_c;
  return;
}



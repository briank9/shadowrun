// Ghidra decompile of Shadowrun.exe - chunk 18

// 005c2f4a  Catch_All@005c2f4a

void Catch_All_005c2f4a(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x1c),DAT_011e86d8);
}



// 005c2f5a  Catch_All@005c2f5a

void Catch_All_005c2f5a(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005c3020  FUN_005c3020

void FUN_005c3020(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  iVar2 = iVar3 - (param_2 - param_1 >> 0x1f) >> 1;
  while (0 < iVar2) {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + -1;
    FUN_005c27e0(param_1,iVar2,iVar3,*(undefined4 *)(param_1 + -4 + iVar1),param_3);
  }
  return;
}



// 005c30c0  gaia::MoverAI::vf31

/* WARNING: Removing unreachable block (ram,0x005c311c) */

void gaia::MoverAI::vf31(void)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  int *piVar3;
  
  piVar3 = (int *)in_ECX[0x93];
  if (piVar3 != (int *)in_ECX[0x94]) {
    do {
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        Threat::ctor_dtor();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != (int *)in_ECX[0x94]);
  }
  if (in_ECX[0x93] != in_ECX[0x94]) {
    in_ECX[0x94] = in_ECX[0x93];
  }
  AI::vf31();
  cVar2 = (**(code **)(*in_ECX + 0x108))();
  if (cVar2 == '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005c3153. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x234))();
  return;
}



// 005c3160  FUN_005c3160

/* WARNING: Removing unreachable block (ram,0x005c3261) */
/* WARNING: Removing unreachable block (ram,0x005c3299) */

void FUN_005c3160(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0x22c);
  if (piVar2 != *(int **)(in_ECX + 0x230)) {
    do {
      iVar1 = *piVar2;
      if (*(int *)(iVar1 + 0x4c8) != 0) {
        gaia::Threat::ctor_dtor();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(in_ECX + 0x230));
  }
  piVar2 = *(int **)(in_ECX + 0x22c);
  if (piVar2 != *(int **)(in_ECX + 0x230)) {
    do {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        gaia::Threat::ctor_dtor();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(in_ECX + 0x230));
  }
  piVar2 = *(int **)(in_ECX + 0x23c);
  if (piVar2 != *(int **)(in_ECX + 0x240)) {
    do {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        gaia::Threat::ctor_dtor();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(in_ECX + 0x240));
  }
  if (*(int *)(in_ECX + 0x22c) != *(int *)(in_ECX + 0x230)) {
    *(int *)(in_ECX + 0x230) = *(int *)(in_ECX + 0x22c);
  }
  if (*(int *)(in_ECX + 0x23c) != *(int *)(in_ECX + 0x240)) {
    *(int *)(in_ECX + 0x240) = *(int *)(in_ECX + 0x23c);
  }
  return;
}



// 005c32b0  FUN_005c32b0

undefined4 * FUN_005c32b0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 005c3330  FUN_005c3330

void FUN_005c3330(undefined4 *param_1,undefined4 *param_2,code *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  
  puVar2 = param_1;
  if (param_1 != param_2) {
    while (puVar2 = puVar2 + 1, puVar2 != param_2) {
      cVar3 = (*param_3)(*puVar2,*param_1);
      if (cVar3 == '\0') {
        cVar3 = (*param_3)(*puVar2,puVar2[-1]);
        puVar1 = puVar2;
        if (cVar3 != '\0') {
          do {
            puVar4 = puVar1 + -1;
            cVar3 = (*param_3)(*puVar2,puVar1[-2]);
            puVar1 = puVar4;
          } while (cVar3 != '\0');
          if ((puVar4 != puVar2) && (puVar2 != puVar2 + 1)) {
            FUN_005c15b0(puVar4,puVar2,puVar2 + 1,0,0);
          }
        }
      }
      else if ((param_1 != puVar2) && (puVar2 != puVar2 + 1)) {
        FUN_005c15b0(param_1,puVar2,puVar2 + 1,0,0);
      }
    }
  }
  return;
}



// 005c3420  gaia::MoverAI::vf04

void gaia::MoverAI::vf04(void)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x184) + 4))();
  Encounter::vf04();
  (**(code **)(**(int **)(in_ECX + 0x180) + 4))();
  (**(code **)(**(int **)(in_ECX + 0x184) + 4))();
  *(undefined8 *)(in_ECX + 600) = 0;
  FUN_005eff40();
  FUN_005c3160();
  FUN_004f0300();
  return;
}



// 005c3480  gaia::MoverAI::vf32

void gaia::MoverAI::vf32(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int *in_ECX;
  float10 fVar7;
  undefined8 *puVar8;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float afStack_34 [4];
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e0f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar1 = (**(code **)(*in_ECX + 0xdc))(DAT_01106d90 ^ (uint)(afStack_34 + -8));
  if (cVar1 == '\0') {
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0;
      DAT_012779fc = 0;
      DAT_01277a00 = 0;
    }
    (**(code **)(*in_ECX + 0x1e4))(&DAT_012779f8);
  }
  cVar1 = (**(code **)(*in_ECX + 0x108))();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*in_ECX + 0xdc))();
    if ((cVar1 == '\0') && (in_ECX[0x76] != 0)) {
      FUN_005f4c90();
    }
    goto LAB_005c385f;
  }
  uStack_48 = (double)(float)in_ECX[0x89];
  *(undefined1 *)(in_ECX + 0xe) = 0;
  fVar7 = (float10)FUN_005c6d70();
  if ((float10)uStack_48 <= fVar7) {
    in_ECX[0x89] = 0;
  }
  else {
    uStack_48 = (double)(float)in_ECX[0x89];
    fVar7 = (float10)FUN_005c6d70();
    in_ECX[0x89] = (int)(float)((float10)uStack_48 - fVar7);
  }
  (**(code **)(*(int *)in_ECX[0x60] + 0x6c))();
  cVar1 = (**(code **)(*in_ECX + 0xdc))();
  if ((cVar1 != '\0') || (DAT_01279d80 == 0)) goto LAB_005c385f;
  cVar1 = FUN_00594550(*(undefined4 *)(in_ECX[0x76] + 0x178));
  if ((cVar1 == '\0') || (0 < in_ECX[0x2c])) goto LAB_005c385f;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_4 = 0;
  (**(code **)(*in_ECX + 0x26c))(auStack_24);
  puVar2 = (undefined4 *)FUN_005a3f30();
  uStack_40 = *puVar2;
  uStack_3c = puVar2[1];
  uStack_38 = puVar2[2];
  iVar3 = (**(code **)(*in_ECX + 0x24c))(1);
  if (iVar3 != 0) {
    (**(code **)(*in_ECX + 0x24c))(1);
    iVar3 = FUN_005bd820();
    uStack_3c = *(undefined4 *)(iVar3 + 0x24);
    uStack_38 = *(undefined4 *)(iVar3 + 0x28);
    afStack_34[0] = *(float *)(iVar3 + 0x2c);
  }
  if (*(int *)in_ECX[0x74] != 0) {
    if (*(int *)(in_ECX[0x74] + 0x48) != 0) {
      iVar3 = (**(code **)(*in_ECX + 0x1cc))();
      cVar1 = FUN_005f1b70(iVar3 + 0x24,&uStack_3c,auStack_24,(char *)((int)in_ECX + 0x1cd));
      if (cVar1 == '\0') {
        FUN_005eff40();
        iVar3 = DAT_01279270;
        *(undefined4 *)(DAT_01279270 + 4) = 7;
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar3 + 0xc) = 0;
        *(int **)(iVar3 + 0x10) = in_ECX;
        (**(code **)(*in_ECX + 0x38))(iVar3);
        if (*(char *)((int)in_ECX + 0x1cd) != '\0') {
          puVar8 = &uStack_48;
          uStack_48 = 3.814698724013965e-07;
          uStack_40 = 0x3dcccccd;
          uVar4 = FUN_004a8ec0(puVar8);
          cVar1 = FUN_004a8f40(uVar4,puVar8);
          if (cVar1 != '\0') {
            FUN_005eff40();
            iVar3 = DAT_01279270;
            *(undefined4 *)(DAT_01279270 + 4) = 7;
            *(undefined4 *)(iVar3 + 8) = 0;
            *(undefined4 *)(iVar3 + 0xc) = 0;
            *(int **)(iVar3 + 0x10) = in_ECX;
            (**(code **)(*in_ECX + 0x38))(iVar3);
            uVar5 = FUN_00487f60();
            uVar5 = uVar5 & 0x80000003;
            if ((int)uVar5 < 0) {
              uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
            }
            uVar6 = FUN_00487f60();
            uVar6 = uVar6 & 0x80000003;
            if ((int)uVar6 < 0) {
              uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
            }
            afStack_34[0] = (float)(int)(uVar6 - 2);
            afStack_34[1] = 0.3;
            afStack_34[2] = (float)(int)(uVar5 - 2);
            FUN_005f4d70(afStack_34);
            (**(code **)(*in_ECX + 0x1e4))(afStack_34);
          }
        }
        goto LAB_005c37d9;
      }
    }
    if ((0.5 < *(float *)(in_ECX[0x76] + 0x100)) || (0.5 < *(float *)(in_ECX[0x76] + 0x108))) {
      *(undefined1 *)((int)in_ECX + 0x1cd) = 0;
    }
  }
LAB_005c37d9:
  cVar1 = FUN_005f0480();
  if (cVar1 != '\0') {
    FUN_005eff40();
    iVar3 = DAT_01279270;
    *(undefined4 *)(DAT_01279270 + 4) = 6;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(int **)(iVar3 + 0x10) = in_ECX;
    (**(code **)(*in_ECX + 0x38))(iVar3);
  }
  if (*(int *)(in_ECX[0x74] + 0x48) == 0) {
    iVar3 = *in_ECX;
    uVar4 = FUN_004a0620();
    (**(code **)(iVar3 + 0x1e4))(uVar4);
  }
  uStack_4 = 0xffffffff;
  FUN_00599460();
LAB_005c385f:
  AI::vf32();
  ExceptionList = local_c;
  return;
}



// 005c3880  gaia::MoverAI::vf36

void gaia::MoverAI::vf36(void)

{
  Encounter::vf36();
  FUN_005f7660(8);
  FUN_005c3160();
  return;
}



// 005c38a0  FUN_005c38a0

void FUN_005c38a0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 005c38c0  FUN_005c38c0

void FUN_005c38c0(int param_1)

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



// 005c3910  FUN_005c3910

void FUN_005c3910(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_005c32b0(uVar3,param_2,&param_3);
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
    iVar2 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar2 + param_1);
      FUN_005c32b0(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      FUN_005bf5f0(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    FUN_005bf5f0(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 005c3ad0  FUN_005c3ad0

void FUN_005c3ad0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 >> 2; param_2 = param_2 + -4) {
    uVar1 = *(undefined4 *)((int)param_1 + param_2 + -4);
    *(undefined4 *)((int)param_1 + param_2 + -4) = *param_1;
    FUN_005c27e0(param_1,0,param_2 + -4 >> 2,uVar1,param_3);
  }
  return;
}



// 005c3b20  FUN_005c3b20

void FUN_005c3b20(int param_1)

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
  iVar1 = *(int *)(in_ECX + 0x180);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 005c3b70  gaia::MoverAI::vf3E

void gaia::MoverAI::vf3E(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  undefined4 auStack_8 [2];
  
  Encounter::vf3E();
  (**(code **)(*in_ECX + 0x21c))(in_ECX + 0x75);
  cVar1 = FUN_00466dc0();
  if (cVar1 == '\0') {
    iVar2 = FUN_004b7160(in_ECX + 0x9c,1);
    if (iVar2 == 0) {
      in_ECX[0xa1] = 0;
    }
    else {
      in_ECX[0xa1] = *(int *)(iVar2 + 4);
    }
  }
  iVar2 = 0;
  if (in_ECX[0x99] == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = in_ECX[0x9a] - in_ECX[0x99] >> 2;
  }
  if (0 < iVar5) {
    do {
      iVar3 = FUN_004b7160(in_ECX[0x99] + iVar2 * 4,1);
      if (iVar3 == 0) {
        auStack_8[0] = 0;
      }
      else {
        auStack_8[0] = *(undefined4 *)(iVar3 + 4);
      }
      iVar3 = in_ECX[0x9e];
      iVar4 = std::bad_alloc::ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),auStack_8);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar3 + 4) = iVar4;
      iVar2 = iVar2 + 1;
      **(int **)(iVar4 + 4) = iVar4;
    } while (iVar2 < iVar5);
  }
  return;
}



// 005c3c60  gaia::MoverAI::vf88

void gaia::MoverAI::vf88(int *param_1)

{
  int iVar1;
  int *piVar2;
  LONG LVar3;
  int *in_ECX;
  uint uVar4;
  
  uVar4 = *(uint *)(in_ECX[0x76] + 0x10) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX[0x76] + 0x10)) {
    piVar2 = (int *)0x0;
  }
  if (piVar2 == param_1) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
    if ((in_ECX[0x75] != 0) &&
       (LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x75] + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x75] + -4,DAT_011e86d8);
    }
    iVar1 = *piVar2;
    in_ECX[0x75] = iVar1;
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x005c3d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      InterlockedIncrement((LONG *)(iVar1 + -4));
      return;
    }
  }
  else {
    (**(code **)(*(int *)in_ECX[0x76] + 0x14))();
    (**(code **)(*(int *)in_ECX[0x76] + 0x18))(param_1);
    piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
    if ((in_ECX[0x75] != 0) &&
       (LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x75] + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x75] + -4,DAT_011e86d8);
    }
    iVar1 = *piVar2;
    in_ECX[0x75] = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    FUN_005c3b20(param_1);
    (**(code **)(*(int *)in_ECX[0x76] + 4))();
    (**(code **)(*in_ECX + 0x1c8))();
    (**(code **)(*(int *)in_ECX[0x61] + 4))();
  }
  return;
}



// 005c3dc0  FUN_005c3dc0

void FUN_005c3dc0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00480840(param_1);
  if (cVar1 == '\0') {
    FUN_005c38c0(param_1);
  }
  return;
}



// 005c3df0  FUN_005c3df0

void FUN_005c3df0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005c3910(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 005c3e50  FUN_005c3e50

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



// 005c4020  FUN_005c4020

void FUN_005c4020(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_005c3910(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// 005c4070  FUN_005c4070

void FUN_005c4070(int param_1,int param_2,int param_3,undefined4 param_4)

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
            FUN_005c3020(param_1,param_2,param_4,0,0);
          }
          FUN_005c3ad0(param_1,param_2,param_4);
          return;
        }
        break;
      }
      FUN_005c2600(&local_8,param_1,param_2,param_4);
      iVar1 = local_4;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((int)(local_8 - param_1 & 0xfffffffcU) < (int)(param_2 - local_4 & 0xfffffffcU)) {
        FUN_005c4070(param_1,local_8,param_3,param_4);
        param_1 = iVar1;
      }
      else {
        FUN_005c4070(local_4,param_2,param_3,param_4);
        param_2 = local_8;
      }
      iVar1 = param_2 - param_1 >> 2;
    } while (0x20 < iVar1);
  }
  if (1 < iVar1) {
    FUN_005c3330(param_1,param_2,param_4);
  }
  return;
}



// 005c4160  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined8 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  int in_ECX;
  undefined **local_c [3];
  
  puVar3 = (undefined8 *)FUN_004665d0(0x30,DAT_011e86d8);
  if (puVar3 == (undefined8 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3d90,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar3 = *param_1;
  puVar3[1] = param_1[1];
  puVar3[2] = param_1[2];
  puVar3[3] = param_1[3];
  puVar3[4] = param_1[4];
  puVar3[5] = param_1[5];
  iVar1 = *(int *)(in_ECX + 0x88);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0x90) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0x8c) - iVar1 >> 2)))
  {
    param_1 = puVar3;
    FUN_005a02c0(*(undefined4 *)(in_ECX + 0x8c),1,&param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x8c);
  *puVar2 = puVar3;
  *(undefined4 **)(in_ECX + 0x8c) = puVar2 + 1;
  return;
}



// 005c4240  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e195;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -0xe);
  ExceptionList = &local_c;
  gaia::AI::ctor_dtor(param_1);
  *in_ECX = gaia::MoverAI::vftable;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x75] = 0;
  in_ECX[0x8b] = 0;
  in_ECX[0x8c] = 0;
  in_ECX[0x8d] = 0;
  in_ECX[0x8f] = 0;
  in_ECX[0x90] = 0;
  in_ECX[0x91] = 0;
  in_ECX[0x93] = 0;
  in_ECX[0x94] = 0;
  in_ECX[0x95] = 0;
  in_ECX[0x99] = 0;
  in_ECX[0x9a] = 0;
  in_ECX[0x9b] = 0;
  in_ECX[0x9c] = 0;
  local_4 = 6;
  uVar2 = ctor_dtor(uVar1);
  in_ECX[0x9e] = uVar2;
  in_ECX[0x9f] = 0;
  in_ECX[0xa0] = 0xffffffff;
  local_4._0_1_ = 7;
  in_ECX[0xa1] = 0;
  gaia::MoverAI::vf85();
  gaia::MoverAI::vf7F();
  gaia::MoverAI::vf80();
  uVar2 = FUN_005a1320(4);
  in_ECX[0x62] = uVar2;
  uVar2 = FUN_005a1320(4);
  in_ECX[99] = uVar2;
  uVar2 = FUN_005a1320(4);
  in_ECX[100] = uVar2;
  in_ECX[0x66] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x73) = 1;
  *(undefined1 *)(in_ECX + 0xe) = 0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  in_ECX[0x70] = DAT_01279cdc;
  in_ECX[0x71] = DAT_01279ce0;
  in_ECX[0x72] = DAT_01279ce4;
  iVar3 = FUN_004665d0(0x80,DAT_011e86d8);
  if (iVar3 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3d90,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4._0_1_ = 8;
  uVar2 = ctor_dtor(in_ECX);
  *(undefined8 *)(in_ECX + 0x96) = 0;
  in_ECX[0x77] = 0x43fa0000;
  in_ECX[0x74] = uVar2;
  in_ECX[0x78] = 0x3fc90fdb;
  in_ECX[0x79] = 0x3fc90fdb;
  in_ECX[0x7c] = 0x3f800000;
  in_ECX[0x7d] = 0x3f800000;
  in_ECX[0x7e] = 0x3f800000;
  in_ECX[0x7f] = 0x3f800000;
  in_ECX[0x80] = 0x3f800000;
  in_ECX[0x81] = 0x3f800000;
  in_ECX[0x82] = 0x3f800000;
  in_ECX[0x83] = 0x3f800000;
  in_ECX[0x84] = 0x3f800000;
  in_ECX[0x85] = 0x3f800000;
  in_ECX[0x7a] = 0x3f800000;
  local_4 = CONCAT31(local_4._1_3_,7);
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  in_ECX[0x86] = DAT_01279cdc;
  in_ECX[0x87] = DAT_01279ce0;
  in_ECX[0x88] = DAT_01279ce4;
  in_ECX[0x89] = 0;
  *(undefined1 *)(in_ECX + 0x67) = 0;
  *(undefined1 *)((int)in_ECX + 0x1cd) = 0;
  in_ECX[0x7b] = 0;
  ctor_dtor(9,DAT_01279d84);
  ctor_dtor(0xf,DAT_01279d84);
  ctor_dtor(0x14,DAT_01279d84);
  ctor_dtor(0x1a,DAT_01279d84);
  ExceptionList = local_c;
  return;
}



// 005c4580  gaia::MoverAI::vf7E

int gaia::MoverAI::vf7E(void)

{
  int in_ECX;
  
  return in_ECX + 0x178;
}



// 005c4590  gaia::MoverAI::vf5B

undefined4 gaia::MoverAI::vf5B(void)

{
  return 1;
}



// 005c45a0  gaia::MoverAI::vf5C

undefined4 gaia::MoverAI::vf5C(void)

{
  return 1;
}



// 005c45b0  gaia::MoverAI::vf5E

void gaia::MoverAI::vf5E(void)

{
  int *in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x005c45b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x174))();
  return;
}



// 005c45c0  gaia::MoverAI::vf60

void gaia::MoverAI::vf60(void)

{
  int *in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x005c45c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x17c))();
  return;
}



// 005c45d0  gaia::MoverAI::vf81

undefined1 gaia::MoverAI::vf81(void)

{
  return 0;
}



// 005c45e0  gaia::MoverAI::vf83

undefined1 gaia::MoverAI::vf83(void)

{
  return 1;
}



// 005c45f0  gaia::MoverAI::vf84

void gaia::MoverAI::vf84(undefined4 *param_1)

{
  *param_1 = DAT_01279ea0;
  return;
}



// 005c4600  gaia::MoverAI::vf8B

float10 gaia::MoverAI::vf8B(void)

{
  return (float10)9999.0;
}



// 005c4610  gaia::MoverAI::vf8C

undefined1 gaia::MoverAI::vf8C(void)

{
  return 0;
}



// 005c4620  gaia::MoverAI::vf9B

void gaia::MoverAI::vf9B(void)

{
  return;
}



// 005c4630  gaia::MoverAI::vf9C

void gaia::MoverAI::vf9C(void)

{
  return;
}



// 005c4640  gaia::MoverAI::vf9D

undefined1 gaia::MoverAI::vf9D(void)

{
  return 1;
}



// 005c4650  gaia::MoverAI::vf41

void gaia::MoverAI::vf41(void)

{
  return;
}



// 005c4660  gaia::MoverAI::vf97

void gaia::MoverAI::vf97(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x22c);
  return;
}



// 005c4670  gaia::MoverAI::vf99

void gaia::MoverAI::vf99(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x230);
  return;
}



// 005c4680  gaia::MoverAI::vf98

void gaia::MoverAI::vf98(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x22c);
  return;
}



// 005c4690  gaia::MoverAI::vf9A

void gaia::MoverAI::vf9A(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x230);
  return;
}



// 005c46a0  gaia::MoverAI::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x005c48b9) */
/* WARNING: Removing unreachable block (ram,0x005c4729) */
/* WARNING: Removing unreachable block (ram,0x005c48f1) */

void gaia::MoverAI::ctor_dtor(void)

{
  int iVar1;
  uint uVar2;
  LONG LVar3;
  undefined4 *in_ECX;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3e21a;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  puVar5 = (undefined4 *)in_ECX[0x40];
  local_4 = 7;
  if (puVar5 != (undefined4 *)in_ECX[0x41]) {
    do {
      (**(code **)(*(int *)*puVar5 + 0x1c))(uVar2);
      puVar5 = puVar5 + 1;
    } while (puVar5 != (undefined4 *)in_ECX[0x41]);
  }
  if (in_ECX[0x40] != in_ECX[0x41]) {
    in_ECX[0x41] = in_ECX[0x40];
  }
  iVar1 = in_ECX[0x74];
  if (iVar1 != 0) {
    FUN_005eff10();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  if ((undefined4 *)in_ECX[0x76] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x76])(1);
  }
  if ((undefined4 *)in_ECX[0x61] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x61])(1);
  }
  if ((undefined4 *)in_ECX[0x60] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x60])(1);
  }
  (**(code **)(*(int *)in_ECX[0x62] + 0x1c))();
  (**(code **)(*(int *)in_ECX[99] + 0x1c))();
  (**(code **)(*(int *)in_ECX[100] + 0x1c))();
  piVar4 = (int *)in_ECX[0x8b];
  if (piVar4 != (int *)in_ECX[0x8c]) {
    do {
      iVar1 = *piVar4;
      if (*(int *)(iVar1 + 0x4c8) != 0) {
        Threat::ctor_dtor();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)in_ECX[0x8c]);
  }
  piVar4 = (int *)in_ECX[0x8b];
  if (piVar4 != (int *)in_ECX[0x8c]) {
    do {
      iVar1 = *piVar4;
      if (iVar1 != 0) {
        Threat::ctor_dtor();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)in_ECX[0x8c]);
  }
  piVar4 = (int *)in_ECX[0x8f];
  if (piVar4 != (int *)in_ECX[0x90]) {
    do {
      iVar1 = *piVar4;
      if (iVar1 != 0) {
        Threat::ctor_dtor();
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)in_ECX[0x90]);
  }
  if (in_ECX[0x8b] != in_ECX[0x8c]) {
    in_ECX[0x8c] = in_ECX[0x8b];
  }
  if (in_ECX[0x8f] != in_ECX[0x90]) {
    in_ECX[0x90] = in_ECX[0x8f];
  }
  FUN_004f0300();
  local_4 = CONCAT31(local_4._1_3_,6);
  FUN_00480fc0();
  if ((in_ECX[0x9c] != 0) && (LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x9c] + -4)), LVar3 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x9c] + -4,DAT_011e86d8);
  }
  if (in_ECX[0x99] != 0) {
    FUN_005b5fd0(in_ECX[0x99],in_ECX[0x9a],in_ECX + 0x98,in_ECX);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x99],DAT_011e86d8);
  }
  in_ECX[0x99] = 0;
  in_ECX[0x9a] = 0;
  in_ECX[0x9b] = 0;
  if (in_ECX[0x93] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x93],DAT_011e86d8);
  }
  in_ECX[0x93] = 0;
  in_ECX[0x94] = 0;
  in_ECX[0x95] = 0;
  if (in_ECX[0x8f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x8f],DAT_011e86d8);
  }
  in_ECX[0x8f] = 0;
  in_ECX[0x90] = 0;
  in_ECX[0x91] = 0;
  if (in_ECX[0x8b] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x8b],DAT_011e86d8);
  }
  in_ECX[0x8b] = 0;
  in_ECX[0x8c] = 0;
  in_ECX[0x8d] = 0;
  if ((in_ECX[0x75] != 0) && (LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x75] + -4)), LVar3 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x75] + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  AI::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 005c4a50  FUN_005c4a50

void FUN_005c4a50(void)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  undefined4 *puVar7;
  
  uVar5 = *(uint *)(in_ECX + 0xc4) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  if (((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(in_ECX + 0xc4)) && (piVar1 != (int *)0x0)) {
    if (**(int **)(in_ECX + 0x1d0) != 0) {
      FUN_005eff40();
    }
    cVar3 = FUN_005f0440();
    if (cVar3 == '\0') {
      FUN_005a0480();
      FUN_005a0480();
      FUN_005a0480();
      *(int *)(in_ECX + 0x198) = piVar1[0xd6];
      (**(code **)(*piVar1 + 0x200))();
      FUN_00480c70();
      iVar6 = FUN_00480de0();
      while (iVar6 != 0) {
        FUN_00480d20();
        puVar2 = *(undefined4 **)(iVar6 + 0x8c);
        for (puVar7 = *(undefined4 **)(iVar6 + 0x88); puVar7 != puVar2; puVar7 = puVar7 + 1) {
          std::bad_alloc::ctor_dtor(*puVar7);
        }
        iVar6 = FUN_00480de0();
      }
      (**(code **)(*piVar1 + 0x204))();
      FUN_00480c70();
      iVar6 = FUN_00480de0();
      while (iVar6 != 0) {
        FUN_00480d20();
        puVar7 = *(undefined4 **)(iVar6 + 0x88);
        puVar2 = *(undefined4 **)(iVar6 + 0x8c);
        if (puVar7 != puVar2) {
          do {
            std::bad_alloc::ctor_dtor(*puVar7);
            puVar7 = puVar7 + 1;
          } while (puVar7 != puVar2);
        }
        iVar6 = FUN_00480de0();
      }
      (**(code **)(*piVar1 + 0x208))();
      FUN_00480c70();
      iVar6 = FUN_00480de0();
      while (iVar6 != 0) {
        FUN_00480d20();
        puVar7 = *(undefined4 **)(iVar6 + 0x88);
        puVar2 = *(undefined4 **)(iVar6 + 0x8c);
        if (puVar7 != puVar2) {
          do {
            std::bad_alloc::ctor_dtor(*puVar7);
            puVar7 = puVar7 + 1;
          } while (puVar7 != puVar2);
        }
        iVar6 = FUN_00480de0();
      }
      *(undefined1 *)(in_ECX + 0x194) = *(undefined1 *)((int)piVar1 + 0x281);
      uVar4 = FUN_005c0830();
      *(undefined1 *)(in_ECX + 0x195) = uVar4;
    }
  }
  return;
}



// 005c4c80  gaia::MoverAI::vf68

void gaia::MoverAI::vf68(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *local_10;
  
  uVar1 = *(uint *)(in_ECX + 0xc0) & 0xffff;
  local_10 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0xc0)) {
    local_10 = (int *)0x0;
  }
  uVar1 = *(uint *)(in_ECX + 0xbc) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0xbc)) {
    piVar3 = (int *)0x0;
  }
  Encounter::vf68(param_1);
  uVar1 = *(uint *)(in_ECX + 0xc0) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0xc0)) {
    piVar2 = (int *)0x0;
  }
  uVar1 = *(uint *)(in_ECX + 0xbc) & 0xffff;
  piVar4 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0xbc)) {
    piVar4 = (int *)0x0;
  }
  FUN_005c4a50();
  if (local_10 != piVar2) {
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 0x1fc))();
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x1f8))();
    }
  }
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x1fc))();
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x1f8))();
    }
  }
  return;
}



// 005c4e00  FUN_005c4e00

int * FUN_005c4e00(int *param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  LONG LVar5;
  int in_ECX;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uStack_1c;
  int iStack_18;
  int local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e248;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x2cU;
  ExceptionList = &local_c;
  uVar6 = param_1[7] & 0xffff;
  local_14 = (&DAT_011e8cf0)[uVar6 * 2];
  local_10 = (&DAT_011e8cf4)[uVar6 * 2];
  if (((local_10 == param_1[7]) && (local_14 != 0)) &&
     (cVar1 = FUN_00480840(local_14), cVar1 != '\0')) {
LAB_005c4e79:
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_1;
    piVar8 = *(int **)(in_ECX + 0x22c);
    if (piVar8 != *(int **)(in_ECX + 0x230)) {
      do {
        piVar7 = (int *)*piVar8;
        cVar1 = FUN_005cfc70(piVar3);
        if (cVar1 != '\0') {
LAB_005c4f14:
          (**(code **)(*piVar7 + 0x20))(piVar3);
          ExceptionList = local_c;
          return piVar7;
        }
        if ((piVar3[0x132] == 0) && ((char)piVar3[0x52] == '\0')) {
          if (piVar3[0x11b] == 6) goto LAB_005c4f36;
          if (((piVar7[0x132] == 0) && ((char)piVar7[0x52] == '\0')) &&
             ((piVar7[0x11b] != 6 &&
              ((piVar7[0x12d] == 0 && (cVar1 = (**(code **)(*piVar7 + 0x24))(), cVar1 == '\0'))))))
          {
            cVar1 = FUN_005ce770(piVar7);
            if (cVar1 != '\0') {
              ExceptionList = local_c;
              return piVar7;
            }
            goto LAB_005c4f14;
          }
        }
        else if (piVar3[0x11b] == 6) {
LAB_005c4f36:
          if (piVar3[0x11a] == 0xe) {
            if ((DAT_01279ce8 & 1) == 0) {
              DAT_01279ce8 = DAT_01279ce8 | 1;
              DAT_01279cdc = 3.4028235e+38;
              DAT_01279ce0 = 3.4028235e+38;
              DAT_01279ce4 = 3.4028235e+38;
            }
            cVar1 = FUN_005ce750();
            if ((cVar1 != '\0') || (piVar7 = piVar3 + 0x44, (char)piVar3[0x111] != '\0')) {
              piVar7 = piVar3 + 0x38;
            }
            if ((((float)piVar7[9] == DAT_01279cdc) && ((float)piVar7[10] == DAT_01279ce0)) &&
               ((float)piVar7[0xb] == DAT_01279ce4)) goto LAB_005c4e79;
          }
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(in_ECX + 0x230));
    }
    if (((char)piVar3[0x52] != '\0') &&
       (puVar9 = *(undefined4 **)(in_ECX + 0x23c), puVar9 != *(undefined4 **)(in_ECX + 0x240))) {
      do {
        piVar8 = (int *)*puVar9;
        cVar1 = FUN_005cfc70(piVar3);
        if (cVar1 != '\0') {
          (**(code **)(*piVar8 + 0x20))(piVar3);
          ExceptionList = local_c;
          return piVar8;
        }
        puVar9 = puVar9 + 1;
      } while (puVar9 != *(undefined4 **)(in_ECX + 0x240));
    }
    FUN_00467320(L"new threat - ");
    uStack_4 = 0;
    uVar4 = FUN_005cfb60(uVar2);
    FUN_005c11f0(&iStack_18,&uStack_1c,uVar4);
    if ((iStack_18 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_18 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iStack_18 + -4,DAT_011e86d8);
    }
    FUN_005c4020(&param_1);
    if ((uStack_1c != 0) && (LVar5 = InterlockedDecrement((LONG *)(uStack_1c + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(uStack_1c + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return piVar3;
}



// 005c50f0  FUN_005c50f0

int FUN_005c50f0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0x240))(param_1);
  if ((*(char *)((int)in_ECX + 0xae) != '\0') || (iVar1 == 0)) {
    return 0;
  }
  if (param_1 != 0) {
    FUN_005cfe80(param_1,param_2);
  }
  iVar2 = FUN_005c4e00(iVar1);
  if (iVar2 != iVar1) {
    gaia::Threat::ctor_dtor();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  return iVar2;
}



// 005c5160  FUN_005c5160

int FUN_005c5160(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (*(char *)((int)in_ECX + 0xae) != '\0') {
    return 0;
  }
  iVar1 = (**(code **)(*in_ECX + 0x23c))(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_1 != 0) {
    FUN_005cfe80(param_1,param_2);
  }
  iVar2 = FUN_005c4e00(iVar1);
  if (iVar2 != iVar1) {
    gaia::Threat::ctor_dtor();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  return iVar2;
}



// 005c51f0  FUN_005c51f0

int FUN_005c51f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (*(char *)((int)in_ECX + 0xae) != '\0') {
    return 0;
  }
  iVar1 = (**(code **)(*in_ECX + 0x238))(param_1,param_2,param_3);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_005c4e00(iVar1);
  if (iVar2 != iVar1) {
    gaia::Threat::ctor_dtor();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar1,DAT_011e86d8);
  }
  return iVar2;
}



// 005c5260  FUN_005c5260

void FUN_005c5260(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x184) + 8))();
  iVar1 = *(int *)(in_ECX + 0x24c);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0x254) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0x250) - iVar1 >> 2)
     )) {
    FUN_005c3910(*(undefined4 *)(in_ECX + 0x250),1,&param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x250);
  *puVar2 = param_1;
  *(undefined4 **)(in_ECX + 0x250) = puVar2 + 1;
  return;
}



// 005c52d0  gaia::MoverAI::vf21

void gaia::MoverAI::vf21(int param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  cVar1 = FUN_005bfb10();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*in_ECX + 0xec))();
    if (cVar1 == '\0') {
      iVar2 = FUN_004dbf00();
      if (iVar2 == 0) {
        (**(code **)(*(int *)in_ECX[0x60] + 8))
                  (*(undefined4 *)(param_1 + 0x20),0,*(undefined4 *)(param_1 + 0x24));
        return;
      }
      iVar2 = FUN_004f1460();
      if (iVar2 == 0) {
        (**(code **)(*(int *)in_ECX[0x60] + 8))
                  (*(undefined4 *)(param_1 + 0x20),0,*(undefined4 *)(param_1 + 0x24));
        return;
      }
      iVar2 = FUN_005c0a20(iVar2,1);
      if (iVar2 == 0) {
        iVar2 = FUN_005c5160(param_1 + 0x10,param_1 + 0x1c,*(float *)(param_1 + 0x20) * 50.0,4,0,0);
        if (iVar2 != 0) {
          (**(code **)(*(int *)in_ECX[0x60] + 8))
                    (*(undefined4 *)(param_1 + 0x20),iVar2,*(undefined4 *)(param_1 + 0x24));
          *(undefined1 *)(in_ECX + 0x56) = 1;
          return;
        }
      }
      else {
        FUN_005d1740();
        (**(code **)(*(int *)in_ECX[0x60] + 8))
                  (*(undefined4 *)(param_1 + 0x20),iVar2,*(undefined4 *)(param_1 + 0x24));
      }
      *(undefined1 *)(in_ECX + 0x56) = 1;
    }
  }
  return;
}



// 005c5400  gaia::MoverAI::vf23

void gaia::MoverAI::vf23(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *in_ECX;
  float10 fVar7;
  undefined8 uStack_48;
  float fStack_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  int iStack_1c;
  undefined4 uStack_c;
  float fStack_8;
  float fStack_4;
  
  cVar4 = FUN_005bfb10();
  if ((cVar4 != '\0') && (*(char *)((int)in_ECX + 0xae) == '\0')) {
    FUN_005bf930();
    local_38 = *(float *)((int)param_1 + 0x14);
    local_3c = *(undefined4 *)((int)param_1 + 0x10);
    local_2c = *(undefined4 *)((int)param_1 + 0x20);
    local_34 = *(float *)((int)param_1 + 0x18);
    local_28 = *(int *)((int)param_1 + 0x24);
    local_30 = *(float *)((int)param_1 + 0x1c);
    local_24 = *(undefined4 *)((int)param_1 + 0x28);
    iVar5 = (**(code **)(*in_ECX + 0x1cc))();
    fVar1 = local_38 - *(float *)(iVar5 + 0x24);
    fVar2 = local_34 - *(float *)(iVar5 + 0x28);
    fVar3 = local_30 - *(float *)(iVar5 + 0x2c);
    param_1 = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
    if (param_1 < 2.0) {
      uVar6 = (**(code **)(*in_ECX + 0x154))();
      cVar4 = FUN_004e9f90(uVar6);
      if (cVar4 != '\0') {
        return;
      }
    }
    uStack_48 = (double)param_1;
    fVar7 = (float10)FUN_005cc8a0(local_3c);
    if ((float10)uStack_48 < fVar7) {
      param_1 = (float)local_2c;
      if (local_28 == 0) {
        uVar6 = (**(code **)(*in_ECX + 0x154))();
        cVar4 = FUN_004e9f90(uVar6);
        if (cVar4 != '\0') {
          return;
        }
      }
      uStack_48 = (double)CONCAT44(local_34,local_38);
      fStack_40 = local_30;
      cVar4 = FUN_00594550(*(undefined4 *)(in_ECX[0x76] + 0x178));
      if (cVar4 != '\0') {
        FUN_005e6e40();
        cVar4 = FUN_00595cf0(&uStack_48,*(undefined4 *)(in_ECX[0x76] + 0x178));
        if (cVar4 == '\0') {
          FUN_00594c20(&uStack_48,*(undefined4 *)(in_ECX[0x76] + 0x178),auStack_20,1,0);
        }
        if (iStack_1c != -1) {
          fStack_40 = fStack_4;
          uStack_48 = (double)CONCAT44(*(float *)(in_ECX[0x76] + 0x14c) + fStack_8,uStack_c);
        }
      }
      iVar5 = FUN_005c5160(&uStack_48,&param_1,local_24,local_28,0,0);
      if (iVar5 != 0) {
        (**(code **)(*(int *)in_ECX[0x60] + 0x54))(iVar5,local_28);
        FUN_005d1740();
        *(undefined1 *)(iVar5 + 0x492) = 1;
      }
    }
  }
  return;
}



// 005c5700  gaia::MoverAI::vf00

void gaia::MoverAI::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005c5730  FUN_005c5730

int FUN_005c5730(void)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  undefined1 uVar4;
  
  if (*(int **)(in_ECX + 0xec) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xec) + 0xf8))();
    iVar3 = FUN_0058c480();
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  if (*(int *)(*(int *)(in_ECX + 0x184) + 8) == 4) {
    return 0;
  }
  iVar3 = FUN_00586010();
  if (iVar3 == 0) {
    return 0;
  }
  if ((*(int *)(iVar3 + 0x358) != *(int *)(in_ECX + 0x198)) ||
     (*(char *)(in_ECX + 0x194) != *(char *)(iVar3 + 0x281))) {
    FUN_005c4a50();
  }
  cVar2 = FUN_005c0830();
  if ((cVar2 == '\0') || (*(char *)(in_ECX + 0x194) == '\0')) {
    uVar1 = 0;
  }
  else {
    iVar3 = *(int *)(in_ECX + 400);
    uVar4 = 1;
    uVar1 = 1;
    if ((*(int *)(iVar3 + 0x88) != 0) && (*(int *)(iVar3 + 0x8c) - *(int *)(iVar3 + 0x88) >> 2 != 0)
       ) goto LAB_005c57d4;
  }
  uVar4 = uVar1;
  iVar3 = *(int *)(in_ECX + 0x188);
LAB_005c57d4:
  *(undefined1 *)(in_ECX + 0x195) = uVar4;
  if ((*(int *)(iVar3 + 0x88) == 0) || (*(int *)(iVar3 + 0x8c) - *(int *)(iVar3 + 0x88) >> 2 == 0))
  {
    return 0;
  }
  return iVar3;
}



// 005c5800  FUN_005c5800

int FUN_005c5800(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0xc4) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar2 * 2];
  if (((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xc4)) && (iVar1 != 0)) {
    if ((*(int *)(iVar1 + 0x358) != *(int *)(in_ECX + 0x198)) ||
       (*(char *)(in_ECX + 0x194) != *(char *)(iVar1 + 0x281))) {
      FUN_005c4a50();
    }
    iVar1 = *(int *)(in_ECX + 0x18c);
    if ((*(int *)(iVar1 + 0x88) != 0) && (*(int *)(iVar1 + 0x8c) - *(int *)(iVar1 + 0x88) >> 2 != 0)
       ) {
      return iVar1;
    }
  }
  return 0;
}



// 005c58a0  FUN_005c58a0

void FUN_005c58a0(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  if (0.5 < *(double *)(in_ECX + 0xc) - *(double *)(in_ECX + 0x96)) {
    pcVar1 = *(code **)(*in_ECX + 0x24c);
    *(undefined1 *)((int)in_ECX + 0x1ce) = 0;
    iVar2 = (*pcVar1)(1);
    FUN_005c4070(in_ECX[0x8b],in_ECX[0x8c],in_ECX[0x8c] - in_ECX[0x8b] >> 2,&LAB_005bdba0);
    iVar3 = (**(code **)(*in_ECX + 0x24c))(1);
    *(undefined8 *)(in_ECX + 0x96) = *(undefined8 *)(in_ECX + 0xc);
    *(bool *)((int)in_ECX + 0x1ce) = iVar3 != iVar2;
    if (iVar3 != iVar2) {
      *(undefined1 *)(in_ECX + 0x56) = 1;
    }
  }
  return;
}



// 005c5930  gaia::MoverAI::vf8D

void gaia::MoverAI::vf8D(void)

{
  rsize_t rVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int *in_ECX;
  uint uVar8;
  int *piVar9;
  float10 fVar10;
  undefined1 auStack_76 [2];
  undefined1 uStack_6c;
  undefined1 uStack_6b;
  undefined1 uStack_6a;
  undefined1 uStack_69;
  int *piStack_68;
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  uint uStack_48;
  double dStack_44;
  int iStack_38;
  int *piStack_34;
  int iStack_30;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e3e280;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  cVar2 = FUN_005bfb10(DAT_01106d90 ^ (uint)(auStack_76 + -10));
  if (cVar2 != '\0') {
    uStack_58 = (**(code **)(*in_ECX + 0x24c))(0);
    iStack_54 = DAT_01279d80 + 0x17c;
    uStack_50 = 0;
    FUN_00480c70();
    iVar3 = FUN_004dbf00();
    iStack_28 = 0;
    piStack_24 = (int *)0x0;
    iStack_20 = 0;
    iStack_38 = 0;
    piStack_34 = (int *)0x0;
    iStack_30 = 0;
    puStack_10 = (undefined1 *)0x1;
    iVar4 = FUN_00480de0();
    while (iVar4 != 0) {
      FUN_00480d20();
      if (((iVar4 != iVar3) && (cVar2 = FUN_005c2220(iVar4), cVar2 == '\0')) &&
         (piVar5 = (int *)(**(code **)(*in_ECX + 0x240))(iVar4), piStack_68 = piVar5,
         piVar5 != (int *)0x0)) {
        (**(code **)(*piVar5 + 0x1c))();
        iVar4 = (**(code **)(*piVar5 + 0x18))(0);
        if ((iVar4 == 0) || (iVar4 == 1)) {
          FUN_005c4020(&uStack_6c);
        }
        else if (iVar4 == 2) {
          Threat::ctor_dtor();
                    /* WARNING: Subroutine does not return */
          FUN_00466680(piVar5,DAT_011e86d8);
        }
        (**(code **)(*piVar5 + 0x2c))();
      }
      iVar4 = FUN_00480de0();
    }
    piVar5 = (int *)in_ECX[0x8b];
    uVar8 = (uint)piStack_64 >> 8;
    piStack_64 = (int *)CONCAT31((int3)uVar8,1);
    if (piVar5 != (int *)in_ECX[0x8c]) {
      piVar9 = piVar5 + 1;
      do {
        piVar7 = (int *)*piVar5;
        piStack_60 = piVar7;
        (**(code **)(*piVar7 + 0x1c))();
        (**(code **)(*piVar7 + 0x2c))();
        if (((char)piStack_64 == '\0') && (DAT_01279de8 != piVar7[4])) {
LAB_005c5bb3:
          piVar5 = piVar5 + 1;
          piVar9 = piVar9 + 1;
        }
        else {
          iVar4 = (**(code **)(*(int *)*piVar5 + 0x18))(piStack_64);
          if (iVar4 == 0) {
            piStack_64 = (int *)((uint)piStack_64 & 0xffffff00);
            goto LAB_005c5bb3;
          }
          if (iVar4 == 1) {
            iVar4 = in_ECX[0x8c] - (int)piVar9 >> 2;
            if (0 < iVar4) {
              rVar1 = iVar4 * 4;
              memmove_s(piVar5,rVar1,piVar9,rVar1);
            }
            in_ECX[0x8c] = in_ECX[0x8c] + -4;
            if ((iStack_38 == 0) ||
               ((uint)(iStack_30 - iStack_38 >> 2) <= (uint)((int)piStack_34 - iStack_38 >> 2))) {
              FUN_005c3910(piStack_34,1,&piStack_60);
            }
            else {
              *piStack_34 = (int)piVar7;
              piStack_34 = piStack_34 + 1;
            }
          }
          else if (iVar4 == 2) {
            iVar4 = in_ECX[0x8c] - (int)piVar9 >> 2;
            if (0 < iVar4) {
              rVar1 = iVar4 * 4;
              memmove_s(piVar5,rVar1,piVar9,rVar1);
            }
            in_ECX[0x8c] = in_ECX[0x8c] + -4;
            FUN_005c5260(piVar7);
          }
        }
      } while (piVar5 != (int *)in_ECX[0x8c]);
    }
    piVar5 = (int *)in_ECX[0x8f];
    if (piVar5 != (int *)in_ECX[0x90]) {
      piVar9 = piVar5 + 1;
      do {
        piVar7 = (int *)*piVar5;
        piStack_5c = piVar7;
        (**(code **)(*piVar7 + 0x1c))();
        (**(code **)(*piVar7 + 0x2c))();
        if ((DAT_01279de8 == piVar7[4]) || (cVar2 = (**(code **)(*piVar7 + 0x14))(), cVar2 != '\0'))
        {
          iVar4 = (**(code **)(*(int *)*piVar5 + 0x18))(0);
          if (iVar4 == 0) {
            FUN_005cf340();
            iVar4 = in_ECX[0x90] - (int)piVar9 >> 2;
            uStack_6c = 0;
            if (0 < iVar4) {
              rVar1 = iVar4 * 4;
              memmove_s(piVar5,rVar1,piVar9,rVar1);
            }
            in_ECX[0x90] = in_ECX[0x90] + -4;
            if ((iStack_28 == 0) ||
               ((uint)(iStack_20 - iStack_28 >> 2) <= (uint)((int)piStack_24 - iStack_28 >> 2))) {
              FUN_005c3910(piStack_24,1,&piStack_5c);
            }
            else {
              *piStack_24 = (int)piVar7;
              piStack_24 = piStack_24 + 1;
              uStack_6b = 0;
              uStack_6a = 0;
              uStack_69 = 0;
            }
          }
          else {
            if (iVar4 == 1) goto LAB_005c5c11;
            if (iVar4 == 2) {
              iVar4 = in_ECX[0x90] - (int)piVar9 >> 2;
              if (0 < iVar4) {
                rVar1 = iVar4 * 4;
                memmove_s(piVar5,rVar1,piVar9,rVar1);
              }
              in_ECX[0x90] = in_ECX[0x90] + -4;
              FUN_005c5260(piVar7);
            }
          }
        }
        else {
LAB_005c5c11:
          piVar5 = piVar5 + 1;
          piVar9 = piVar9 + 1;
        }
      } while (piVar5 != (int *)in_ECX[0x90]);
    }
    FUN_005c2de0(in_ECX[0x8c],iStack_28,piStack_24,uStack_58);
    FUN_005c2de0(in_ECX[0x90],iStack_38,piStack_34,uStack_58);
    piStack_64 = (int *)in_ECX[0x8b];
    if (piStack_64 != (int *)in_ECX[0x8c]) {
      do {
        piVar9 = piStack_64;
        piVar5 = (int *)*piStack_64;
        (**(code **)(*piVar5 + 0x2c))();
        if (*(char *)((int)piVar5 + 0x492) == '\0') {
          dStack_44 = *(double *)(in_ECX + 0xc) - *(double *)(piVar5 + 0x122);
          fVar10 = (float10)(**(code **)(*in_ECX + 0x278))(piVar5);
          if (fVar10 <= (float10)dStack_44) {
            cVar2 = FUN_005ce750();
            if ((cVar2 != '\0') || (piVar7 = piVar5 + 0x80, (char)piVar5[0x111] != '\0')) {
              piVar7 = piVar5 + 0x5c;
            }
            if ((float)piVar7[3] <= (float)in_ECX[0x7b] * (float)in_ECX[0x7b]) {
              *(undefined1 *)((int)piVar5 + 0x492) = 1;
              (**(code **)(*(int *)in_ECX[0x60] + 100))(piVar5);
            }
          }
          if (*(char *)((int)piVar5 + 0x492) != '\0') goto LAB_005c5dfe;
        }
        else {
LAB_005c5dfe:
          if ((char)piVar5[0x125] != '\0') {
            uVar6 = (**(code **)(*in_ECX + 0x154))();
            cVar2 = FUN_004e9f90(uVar6);
            if (cVar2 != '\0') {
              uVar8 = piVar5[7] & 0xffff;
              piStack_4c = (int *)(&DAT_011e8cf0)[uVar8 * 2];
              uStack_48 = (&DAT_011e8cf4)[uVar8 * 2];
              if (((uStack_48 == piVar5[7]) && (piStack_4c != (int *)0x0)) &&
                 ((char)piStack_4c[0x32] != '\0')) {
                (**(code **)(*piStack_4c + 0x198))();
                iVar4 = FUN_005988c0();
                (**(code **)(*in_ECX + 0x198))();
                iVar3 = FUN_005988c0();
                if (iVar4 == iVar3) {
                  (**(code **)(*(int *)in_ECX[0x60] + 0x3c))(piVar5);
                }
              }
              piVar9 = piStack_64;
            }
            cVar2 = FUN_005ce750();
            if (cVar2 != '\0') {
              uVar6 = (**(code **)(*in_ECX + 0x154))();
              cVar2 = FUN_004e9f90(uVar6);
              if (((cVar2 == '\0') || (cVar2 = FUN_005ce760(), cVar2 != '\0')) ||
                 ((char)piVar5[0x111] != '\0')) {
                (**(code **)(*(int *)in_ECX[0x60] + 0x3c))(piVar5);
              }
            }
          }
          if ((*(char *)((int)piVar5 + 0x447) != '\0') && (cVar2 = FUN_005ce750(), cVar2 != '\0')) {
            (**(code **)(*(int *)in_ECX[0x60] + 0x38))(piVar5);
          }
          if (*(char *)((int)piVar5 + 0x446) != '\0') {
            (**(code **)(*(int *)in_ECX[0x60] + 0x68))(piVar5);
          }
        }
        cVar2 = FUN_005ce750();
        if (cVar2 != '\0') {
          cVar2 = FUN_005ce750();
          if ((cVar2 != '\0') || (piVar7 = piVar5 + 0x80, (char)piVar5[0x111] != '\0')) {
            piVar7 = piVar5 + 0x5c;
          }
          if ((float)piVar7[3] < *(float *)(DAT_01279dc0 + 0xc) * *(float *)(DAT_01279dc0 + 0xc)) {
            uVar6 = (**(code **)(*in_ECX + 0x154))();
            cVar2 = FUN_004e9f30(uVar6);
            if ((cVar2 != '\0') && ((char)piVar5[0x52] != '\0')) {
              (**(code **)(*(int *)in_ECX[0x60] + 0x60))(piVar5);
            }
          }
        }
        piStack_64 = piVar9 + 1;
      } while (piStack_64 != (int *)in_ECX[0x8c]);
    }
    FUN_005c58a0();
    piVar5 = (int *)in_ECX[0x8b];
    if (((piVar5 != (int *)0x0) && (3 < (uint)(in_ECX[0x8c] - (int)piVar5 >> 2))) &&
       (piStack_64 = (int *)0x0, piVar5 != (int *)in_ECX[0x8c])) {
      piVar9 = piVar5 + 1;
      do {
        piVar7 = (int *)*piVar5;
        (**(code **)(*piVar7 + 0x2c))();
        if (((char)piVar7[0x52] == '\0') && (piVar7[0x11b] != 6)) {
          if ((int)piStack_64 < 3) {
            piStack_64 = (int *)((int)piStack_64 + 1);
            goto LAB_005c6053;
          }
          iVar4 = in_ECX[0x8c] - (int)piVar9 >> 2;
          if (0 < iVar4) {
            rVar1 = iVar4 * 4;
            memmove_s(piVar5,rVar1,piVar9,rVar1);
          }
          in_ECX[0x8c] = in_ECX[0x8c] + -4;
        }
        else {
LAB_005c6053:
          piVar5 = piVar5 + 1;
          piVar9 = piVar9 + 1;
        }
      } while (piVar5 != (int *)in_ECX[0x8c]);
    }
    iVar4 = (**(code **)(*in_ECX + 0x24c))(0);
    if (iStack_54 != iVar4) {
      (**(code **)(*in_ECX + 0x244))();
    }
    if (piStack_34 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piStack_34,DAT_011e86d8);
    }
    if (piStack_24 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piStack_24,DAT_011e86d8);
    }
  }
  ExceptionList = local_14;
  return;
}



// 005c60c0  gaia::MoverAI::vf01

/* WARNING: Removing unreachable block (ram,0x005c6364) */
/* WARNING: Removing unreachable block (ram,0x005c6372) */

void gaia::MoverAI::vf01(int *param_1,int param_2,int param_3)

{
  int in_ECX;
  int iVar1;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e2a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piStack_2c = (int *)DAT_01279d84;
  piStack_30 = (int *)param_2;
  iStack_34 = 0x5c6100;
  piStack_2c = (int *)FUN_0048dec0();
  piStack_30 = param_1;
  iStack_34 = 0x5c610d;
  AI::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    piStack_2c = param_1;
    piStack_30 = (int *)0x5c6124;
    FUN_00490460();
    piStack_2c = (int *)(in_ECX + 0x178);
    piStack_30 = (int *)0x5c6139;
    (**(code **)(*param_1 + 0x18))();
    piStack_30 = (int *)0x1;
    iStack_34 = in_ECX + 0x1cc;
    uStack_38 = 0x5c614b;
    (**(code **)(*param_1 + 0x18))();
    uStack_38 = 0xc;
    iStack_3c = in_ECX + 0x1c0;
    uStack_40 = 0x5c615d;
    (**(code **)(*param_1 + 0x18))();
    uStack_40 = 4;
    iStack_44 = in_ECX + 0x1a8;
    uStack_48 = 0x5c616f;
    (**(code **)(*param_1 + 0x18))();
    uStack_48 = 4;
    iStack_4c = in_ECX + 0x1ac;
    uStack_50 = 0x5c6181;
    (**(code **)(*param_1 + 0x18))();
    uStack_50 = 4;
    iStack_54 = in_ECX + 0x1a0;
    uStack_58 = 0x5c6193;
    (**(code **)(*param_1 + 0x18))();
    uStack_58 = 4;
    iStack_5c = in_ECX + 0x1a4;
    uStack_60 = 0x5c61a5;
    (**(code **)(*param_1 + 0x18))();
    uStack_60 = 4;
    iStack_64 = in_ECX + 0x1b0;
    uStack_68 = 0x5c61b7;
    (**(code **)(*param_1 + 0x18))();
    uStack_68 = 4;
    iStack_6c = in_ECX + 0x1b4;
    uStack_70 = 0x5c61c9;
    (**(code **)(*param_1 + 0x18))();
    uStack_70 = 1;
    iStack_74 = in_ECX + 0x19d;
    uStack_78 = 0x5c61db;
    (**(code **)(*param_1 + 0x18))();
    iStack_7c = in_ECX + 0x1b8;
    uStack_78 = 4;
    uStack_80 = 0x5c61ed;
    (**(code **)(*param_1 + 0x18))();
    uStack_80 = 4;
    iStack_84 = in_ECX + 0x1bc;
    uStack_88 = 0x5c61ff;
    (**(code **)(*param_1 + 0x18))();
    uStack_88 = 4;
    iStack_8c = in_ECX + 0x1dc;
    uStack_90 = 0x5c6211;
    (**(code **)(*param_1 + 0x18))();
    uStack_90 = 4;
    iStack_94 = in_ECX + 0x1e0;
    uStack_98 = 0x5c6223;
    (**(code **)(*param_1 + 0x18))();
    uStack_98 = 4;
    iStack_9c = in_ECX + 0x1e4;
    uStack_a0 = 0x5c6235;
    (**(code **)(*param_1 + 0x18))();
    uStack_a0 = 4;
    iStack_a4 = in_ECX + 0x1e8;
    uStack_a8 = 0x5c6247;
    (**(code **)(*param_1 + 0x18))();
    uStack_a8 = 4;
    iStack_ac = in_ECX + 0x1ec;
    uStack_b0 = 0x5c6259;
    (**(code **)(*param_1 + 0x18))();
    uStack_b0 = 4;
    iStack_b4 = in_ECX + 0x1f0;
    uStack_b8 = 0x5c626b;
    (**(code **)(*param_1 + 0x18))();
    uStack_b8 = 4;
    iStack_bc = in_ECX + 500;
    uStack_c0 = 0x5c627d;
    (**(code **)(*param_1 + 0x18))();
    uStack_c0 = 4;
    iStack_c4 = in_ECX + 0x1f8;
    uStack_c8 = 0x5c628f;
    (**(code **)(*param_1 + 0x18))();
    uStack_c8 = 4;
    iStack_cc = in_ECX + 0x1fc;
    uStack_d0 = 0x5c62a1;
    (**(code **)(*param_1 + 0x18))();
    uStack_d0 = 4;
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x200);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x204,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x208,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x20c,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x210,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x214,4);
    (**(code **)(*param_1 + 0x18))(&uStack_d0,4);
    iVar1 = 0;
    if (0 < param_2) {
      do {
        uStack_4 = 0;
        piStack_2c = param_1;
        piStack_30 = (int *)0x5c6345;
        FUN_00490460();
        piStack_2c = (int *)0x5c6354;
        FUN_005b77a0();
        uStack_4 = 0xffffffff;
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_2);
    }
    piStack_2c = param_1;
    piStack_30 = (int *)0x5c639c;
    FUN_00490460();
  }
  ExceptionList = local_c;
  return;
}



// 005c63c0  FUN_005c63c0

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



// 005c6420  FUN_005c6420

void FUN_005c6420(void)

{
  if (DAT_01279db4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279db4)(1);
  }
  DAT_01279db4 = (undefined4 *)0x0;
  return;
}



// 005c6440  gaia::Encounter::vf35

void gaia::Encounter::vf35(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x14c))();
  Adept::AIInterface::vf35();
  return;
}



// 005c6470  gaia::Encounter::vf43

undefined1 gaia::Encounter::vf43(void)

{
  return 1;
}



// 005c6480  FUN_005c6480

undefined4 FUN_005c6480(int param_1)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x78) == '\0') ||
     (((*(int *)(in_ECX + 0x44) == 0 || (param_1 == 1)) &&
      ((*(int *)(in_ECX + 0x40) == 0 || (param_1 == 0)))))) {
    return 0;
  }
  return 1;
}



// 005c64b0  gaia::Platoon::vf4E

void gaia::Platoon::vf4E(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xad) = 0;
  return;
}



// 005c64c0  gaia::Encounter::vf72

void gaia::Encounter::vf72(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xec) != 0) {
    (**(code **)(**(int **)(in_ECX + 0xec) + 0x10))();
  }
  if (*(int *)(in_ECX + 0xf0) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005c64ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0xf0) + 0x10))();
  return;
}



// 005c6500  FUN_005c6500

void FUN_005c6500(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0xb0) = *(int *)(in_ECX + 0xb0) + 1;
  return;
}



// 005c6510  FUN_005c6510

void FUN_005c6510(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0xb0);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    *(undefined4 *)(in_ECX + 0xb0) = 0;
  }
  return;
}



// 005c6530  gaia::Encounter::vf59

float10 gaia::Encounter::vf59(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int *in_ECX;
  float10 fVar3;
  
  switch(param_1) {
  case 0:
    fVar3 = (float10)(**(code **)(*in_ECX + 0x17c))();
    return fVar3;
  case 1:
    fVar3 = (float10)(**(code **)(*in_ECX + 0x174))();
    return fVar3;
  case 2:
    fVar3 = (float10)(**(code **)(*in_ECX + 0x184))();
    return fVar3;
  case 3:
    bVar1 = (**(code **)(*in_ECX + 0x18c))();
    return (float10)bVar1;
  case 4:
    iVar2 = (**(code **)(*in_ECX + 0x170))();
    return (float10)iVar2;
  case 5:
    iVar2 = (**(code **)(*in_ECX + 0x16c))();
    return (float10)iVar2;
  case 6:
    fVar3 = (float10)(**(code **)(*in_ECX + 0x188))(6);
    return fVar3;
  case 7:
    fVar3 = (float10)(**(code **)(*in_ECX + 0x188))(7);
    return fVar3;
  case 8:
    fVar3 = (float10)(**(code **)(*in_ECX + 0x188))(8);
    return fVar3;
  case 9:
    fVar3 = (float10)(**(code **)(*in_ECX + 0x188))(9);
    return fVar3;
  case 10:
    fVar3 = (float10)(**(code **)(*in_ECX + 0x188))(10);
    return fVar3;
  case 0xb:
    fVar3 = (float10)(**(code **)(*in_ECX + 0x188))(0xb);
    return fVar3;
  case 0xc:
    fVar3 = (float10)(**(code **)(*in_ECX + 0x188))(0xc);
    return fVar3;
  default:
    return (float10)0;
  }
}



// 005c6690  FUN_005c6690

int FUN_005c6690(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 3;
}



// 005c6730  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e2d9;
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



// 005c67f0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e309;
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



// 005c6870  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e339;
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



// 005c6d70  FUN_005c6d70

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



// 005c6db0  gaia::Encounter::vf42

bool gaia::Encounter::vf42(void)

{
  char cVar1;
  int in_ECX;
  
  if ((((*(char *)(in_ECX + 0xac) == '\0') && (*(char *)(in_ECX + 0xad) == '\0')) &&
      (*(char *)(in_ECX + 0xae) == '\0')) && (*(char *)(DAT_01279d80 + 0x178) == '\0')) {
    cVar1 = (**(code **)(*DAT_0127905c + 0x1ec))();
    if (cVar1 != '\0') {
      if (*(char *)(in_ECX + 0x38) == '\0') {
        return *(int *)(in_ECX + 0x3c) == DAT_01279db0;
      }
      return true;
    }
  }
  return false;
}



// 005c6e40  gaia::Encounter::vf4C

void gaia::Encounter::vf4C(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e36b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_004665d0(0x18,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3ec0,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  uVar2 = AIBlackboard::ctor_dtor(in_ECX);
  *(undefined4 *)(in_ECX + 0x88) = uVar2;
  ExceptionList = local_c;
  return;
}



// 005c6ed0  FUN_005c6ed0

float10 FUN_005c6ed0(float *param_1,char param_2)

{
  int iVar1;
  int *in_ECX;
  float10 fVar2;
  float fVar3;
  
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  iVar1 = (**(code **)(*in_ECX + 0x1cc))();
  fVar3 = param_1[1] - *(float *)(iVar1 + 0x28);
  if (param_2 != '\0') {
    fVar3 = 0.0;
  }
  fVar2 = (float10)_CIsqrt(*param_1 - *(float *)(iVar1 + 0x24),fVar3,
                           param_1[2] - *(float *)(iVar1 + 0x2c));
  return (float10)(float)fVar2;
}



// 005c6fc0  FUN_005c6fc0

float10 FUN_005c6fc0(float *param_1,char param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *in_ECX;
  float fStack_8;
  
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  iVar3 = (**(code **)(*in_ECX + 0x1cc))();
  fVar1 = *param_1 - *(float *)(iVar3 + 0x24);
  fStack_8 = param_1[1] - *(float *)(iVar3 + 0x28);
  fVar2 = param_1[2] - *(float *)(iVar3 + 0x2c);
  if (param_2 != '\0') {
    fStack_8 = 0.0;
  }
  return (float10)(fVar2 * fVar2 + fStack_8 * fStack_8 + fVar1 * fVar1);
}



// 005c70a0  FUN_005c70a0

void FUN_005c70a0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = (**(code **)(*param_1 + 0x1cc))();
  uStack_c = *(undefined4 *)(iVar1 + 0x24);
  uStack_8 = *(undefined4 *)(iVar1 + 0x28);
  uStack_4 = *(undefined4 *)(iVar1 + 0x2c);
  FUN_005c6ed0(&uStack_c,param_2);
  return;
}



// 005c70f0  FUN_005c70f0

void FUN_005c70f0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = (**(code **)(*param_1 + 0x1cc))();
  uStack_c = *(undefined4 *)(iVar1 + 0x24);
  uStack_8 = *(undefined4 *)(iVar1 + 0x28);
  uStack_4 = *(undefined4 *)(iVar1 + 0x2c);
  FUN_005c6fc0(&uStack_c,param_2);
  return;
}



// 005c74b0  FUN_005c74b0

void FUN_005c74b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 005c74d0  FUN_005c74d0

void FUN_005c74d0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 005c76a0  FUN_005c76a0

undefined4 FUN_005c76a0(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x74) & 0xffff;
  uVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x74)) {
    uVar2 = 0;
  }
  FUN_005f5a20(param_1,uVar2);
  return param_1;
}



// 005c7700  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e3b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = FUN_004665d0(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3ec0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  FUN_00467320(L"gaia::AI");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01279db4 = ctor_dtor(local_24,DAT_01279264,10,0,0,&DAT_00f2d4c0,0,0,0);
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



// 005c7800  gaia::Encounter::vf40

void gaia::Encounter::vf40(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  LONG LVar3;
  int *in_ECX;
  undefined4 local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e3d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_14 = (&DAT_011e8cf0)[(in_ECX[0x31] & 0xffffU) * 2];
  local_10 = (&DAT_011e8cf4)[(in_ECX[0x31] & 0xffffU) * 2];
  if ((local_10 == in_ECX[0x31]) && (local_14 != 0)) {
    puVar2 = (undefined4 *)FUN_005a4d40(&local_18,in_ECX);
    local_4 = 0;
    thunk_FUN_00402130(*puVar2);
    local_4 = 0xffffffff;
    if ((local_18 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_18 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_18 + -4,DAT_011e86d8);
    }
  }
  else {
    (**(code **)(*in_ECX + 0x20))(DAT_01106d90 ^ (int)register0x00000010 - 0x24U);
    cVar1 = FUN_00466dc0();
    if (cVar1 != '\0') goto LAB_005c78ee;
    puVar2 = (undefined4 *)(**(code **)(*in_ECX + 0x20))();
    thunk_FUN_00402130(*puVar2);
  }
  thunk_FUN_00402130(&DAT_00f2cc64);
LAB_005c78ee:
  if ((char)param_2 != '\0') {
    if (in_ECX[0x3c] != 0) {
      (**(code **)(*(int *)in_ECX[0x3c] + 0x100))(param_1,param_2);
    }
    if (in_ECX[0x3b] != 0) {
      (**(code **)(*(int *)in_ECX[0x3b] + 0x100))(param_1,param_2);
    }
  }
  ExceptionList = local_c;
  return;
}



// 005c7950  gaia::Encounter::vf68

void gaia::Encounter::vf68(int *param_1)

{
  char cVar1;
  int *piVar2;
  int *in_ECX;
  undefined4 unaff_ESI;
  
  piVar2 = (int *)(&DAT_011e8cf0)[(in_ECX[0x31] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x31] & 0xffffU) * 2] != in_ECX[0x31]) {
    piVar2 = (int *)0x0;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x140))();
    (**(code **)(*in_ECX + 0x150))();
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x13c))();
    piVar2 = (int *)(**(code **)(*param_1 + 0x198))();
    in_ECX[0x30] = *piVar2;
    piVar2 = (int *)FUN_005988c0();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x194))();
    in_ECX[0x2f] = *piVar2;
    cVar1 = FUN_00466dc0();
    if (cVar1 == '\0') {
      thunk_FUN_00401ff0(param_1 + 0x67);
    }
    cVar1 = FUN_00466dc0();
    if (cVar1 == '\0') {
      thunk_FUN_00401ff0(param_1 + 0x68);
    }
    in_ECX[0x48] = 0;
    in_ECX[0x49] = 0;
    if ((char)((uint)unaff_ESI >> 0x18) != '\0') {
      piVar2 = (int *)FUN_005988c0();
      (**(code **)(*piVar2 + 0x148))();
    }
    if (param_1 != (int *)0x0) {
      in_ECX[0x31] = param_1[1];
      return;
    }
  }
  in_ECX[0x31] = 0;
  return;
}



// 005c7aa0  gaia::Squad::vf50

void gaia::Squad::vf50(void)

{
  FUN_00480b20();
  return;
}



// 005c7ab0  FUN_005c7ab0

undefined4 FUN_005c7ab0(undefined4 *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  char cVar3;
  ushort *puVar4;
  int in_ECX;
  ushort *puVar5;
  int *piVar6;
  bool bVar7;
  
  cVar3 = FUN_00466dc0();
  if (cVar3 != '\0') {
    return 0;
  }
  piVar6 = *(int **)(in_ECX + 0x100);
  if (piVar6 != *(int **)(in_ECX + 0x104)) {
    puVar2 = (ushort *)*param_1;
    do {
      puVar4 = *(ushort **)(*piVar6 + 0x1c);
      puVar5 = puVar2;
      if (puVar4 == (ushort *)0x0) {
LAB_005c7b27:
        if (puVar5 == (ushort *)0x0) {
          return *(undefined4 *)(*piVar6 + 8);
        }
      }
      else if (puVar2 != (ushort *)0x0) {
        do {
          uVar1 = *puVar4;
          bVar7 = uVar1 < *puVar5;
          if (uVar1 != *puVar5) {
LAB_005c7b1b:
            puVar5 = (ushort *)((1 - (uint)bVar7) - (uint)(bVar7 != 0));
            goto LAB_005c7b27;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar4[1];
          bVar7 = uVar1 < puVar5[1];
          if (uVar1 != puVar5[1]) goto LAB_005c7b1b;
          puVar4 = puVar4 + 2;
          puVar5 = puVar5 + 2;
        } while (uVar1 != 0);
        puVar5 = (ushort *)0x0;
        goto LAB_005c7b27;
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(in_ECX + 0x104));
  }
  return 0;
}



// 005c7b50  FUN_005c7b50

undefined4 FUN_005c7b50(int param_1)

{
  char cVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x100);
  if (puVar2 != *(undefined4 **)(in_ECX + 0x104)) {
    do {
      cVar1 = FUN_00488ca0(param_1);
      if (cVar1 != '\0') {
        return *puVar2;
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)(in_ECX + 0x104));
  }
  return 0;
}



// 005c7ba0  gaia::Platoon::vf4D

void gaia::Platoon::vf4D(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  
  uVar1 = FUN_005c7ab0(in_ECX + 0x43);
  piVar2 = (int *)FUN_005c7b50(uVar1);
  (**(code **)(*in_ECX + 0x1c4))(piVar2,1);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0xe4))();
    if (iVar3 == 2) goto LAB_005c7c07;
  }
  uVar1 = FUN_005c7ab0(in_ECX + 0x44);
  iVar3 = FUN_005c7b50(uVar1);
  if (iVar3 != 0) {
    (**(code **)(*in_ECX + 0x1c4))(iVar3,1);
  }
LAB_005c7c07:
  *(undefined1 *)(in_ECX + 0x2b) = 0;
  *(undefined1 *)((int)in_ECX + 0xad) = 1;
  return;
}



// 005c7c20  FUN_005c7c20

undefined4 FUN_005c7c20(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x120) == 0) {
    uVar1 = FUN_005c7ab0(in_ECX + 0x118);
    uVar1 = FUN_005c7b50(uVar1);
    *(undefined4 *)(in_ECX + 0x120) = uVar1;
  }
  return *(undefined4 *)(in_ECX + 0x120);
}



// 005c7c50  FUN_005c7c50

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



// 005c7c80  gaia::Encounter::vf58

undefined4 gaia::Encounter::vf58(undefined4 param_1,int *param_2)

{
  char cVar1;
  
  cVar1 = FUN_00429800(param_1,L"maxnumber");
  if (cVar1 == '\0') {
    *param_2 = 4;
    return 0;
  }
  cVar1 = FUN_00429800(param_1,L"currentnumber");
  if (cVar1 == '\0') {
    *param_2 = 5;
    return 0;
  }
  cVar1 = FUN_00429800(param_1,L"health");
  if (cVar1 == '\0') {
    *param_2 = 0;
    return 0;
  }
  cVar1 = FUN_00429800(param_1,L"vitality");
  if (cVar1 == '\0') {
    *param_2 = 1;
    return 0;
  }
  cVar1 = FUN_00429800(param_1,L"maxhealth");
  if (cVar1 == '\0') {
    *param_2 = 2;
    return 0;
  }
  cVar1 = FUN_00429800(param_1,L"alive");
  if (cVar1 == '\0') {
    *param_2 = 3;
    return 0;
  }
  cVar1 = FUN_00429800(param_1,L"passive");
  if (cVar1 == '\0') {
    *param_2 = 6;
    return 0;
  }
  cVar1 = FUN_00429800(param_1,L"panic");
  if (cVar1 == '\0') {
    *param_2 = 7;
    return 0;
  }
  cVar1 = FUN_00429800(param_1,L"combat");
  if (cVar1 == '\0') {
    *param_2 = 8;
    return 0;
  }
  cVar1 = FUN_00429800(param_1,L"berserk");
  if (cVar1 == '\0') {
    *param_2 = 9;
    return 0;
  }
  cVar1 = FUN_00429800(param_1,L"surprised");
  if (cVar1 == '\0') {
    *param_2 = 10;
    return 0;
  }
  cVar1 = FUN_00429800(param_1,L"helpless");
  if (cVar1 == '\0') {
    *param_2 = 0xb;
    return 0;
  }
  cVar1 = FUN_00429800(param_1,L"inquisitive");
  *param_2 = (-(uint)(cVar1 != '\0') & 0xfffffff3) + 0xc;
  return 0;
}



// 005c7e50  FUN_005c7e50

void FUN_005c7e50(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  LONG LVar7;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar2 = param_3;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e408;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  cVar3 = FUN_00488ca0(DAT_01279d84);
  if ((cVar3 == '\0') || (cVar3 = (**(code **)(*piVar2 + 0xe0))(uVar4), cVar3 == '\0')) {
    iVar5 = *(int *)(DAT_0127905c + 0x14c);
    *(int *)(DAT_0127905c + 0x14c) = iVar5 + 1;
    FUN_00412400(param_1,L"player:%s%d",*param_2,iVar5);
    ExceptionList = local_c;
    return;
  }
  (**(code **)(*piVar2 + 0x19c))();
  iVar5 = FUN_00586010();
  if (iVar5 == 0) {
    iVar5 = *(int *)(DAT_0127905c + 0x14c);
    *(int *)(DAT_0127905c + 0x14c) = iVar5 + 1;
    uVar1 = *param_2;
    puVar6 = (undefined4 *)(**(code **)(*piVar2 + 0x20))();
    FUN_00412400(param_1,L"%s:%s%d",*puVar6,uVar1,iVar5);
    ExceptionList = local_c;
    return;
  }
  puVar6 = (undefined4 *)FUN_005a4d40(&param_3,piVar2);
  iVar5 = *(int *)(DAT_0127905c + 0x14c);
  *(int *)(DAT_0127905c + 0x14c) = iVar5 + 1;
  uStack_4 = 0;
  FUN_00412400(param_1,L"%s:%s%d",*puVar6,*param_2,iVar5);
  if (param_3 == (int *)0x0) {
    ExceptionList = local_c;
    return;
  }
  LVar7 = InterlockedDecrement(param_3 + -1);
  if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_3 + -1,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 005c7fe0  FUN_005c7fe0

void FUN_005c7fe0(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  LONG LVar7;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar2 = param_3;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e438;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  cVar3 = FUN_00488ca0(DAT_01279d84);
  if ((cVar3 == '\0') || (cVar3 = (**(code **)(*piVar2 + 0xe0))(uVar4), cVar3 == '\0')) {
    FUN_00412400(param_1,L"player:%s%d",*param_2,param_4);
    ExceptionList = local_c;
    return;
  }
  (**(code **)(*piVar2 + 0x19c))();
  iVar5 = FUN_00586010();
  if (iVar5 == 0) {
    uVar1 = *param_2;
    puVar6 = (undefined4 *)(**(code **)(*piVar2 + 0x20))();
    FUN_00412400(param_1,L"%s:%s%d",*puVar6,uVar1,param_4);
    ExceptionList = local_c;
    return;
  }
  puVar6 = (undefined4 *)FUN_005a4d40(&param_3,piVar2);
  uStack_4 = 0;
  FUN_00412400(param_1,L"%s:%s%d",*puVar6,*param_2,param_4);
  if (param_3 == (int *)0x0) {
    ExceptionList = local_c;
    return;
  }
  LVar7 = InterlockedDecrement(param_3 + -1);
  if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_3 + -1,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 005c8140  FUN_005c8140

void FUN_005c8140(void)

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



// 005c81a0  FUN_005c81a0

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



// 005c81d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1 * 8,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3ec0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005c8250  FUN_005c8250

void FUN_005c8250(void)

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



// 005c8280  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1 * 4,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3ec0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005c82d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1 * 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3ec0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005c8380  w_memmove_s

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



// 005c83b0  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 3;
  _Dst = (void *)(param_3 + iVar1 * -8);
  if (0 < iVar1) {
    memmove_s(_Dst,iVar1 * 8,param_1,iVar1 * 8);
  }
  return _Dst;
}



// 005c84c0  FUN_005c84c0

void FUN_005c84c0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 005c84f0  FUN_005c84f0

void FUN_005c84f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 005c8520  FUN_005c8520

void FUN_005c8520(void)

{
  LONG LVar1;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e468;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00467320(&DAT_00f0d35c);
  local_4 = 0;
  FUN_00585c70(&local_10);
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



// 005c85b0  gaia::Encounter::vf04

void gaia::Encounter::vf04(void)

{
  int iVar1;
  int *piVar2;
  LONG LVar3;
  int *in_ECX;
  undefined4 *puVar4;
  
  (**(code **)(*in_ECX + 0x1c4))(0,1);
  puVar4 = (undefined4 *)in_ECX[0x40];
  if (puVar4 != (undefined4 *)in_ECX[0x41]) {
    do {
      (**(code **)(*(int *)*puVar4 + 0x10))();
      puVar4 = puVar4 + 1;
    } while (puVar4 != (undefined4 *)in_ECX[0x41]);
  }
  *(undefined1 *)((int)in_ECX + 0xad) = 1;
  *(undefined1 *)(in_ECX + 0x2b) = 1;
  *(undefined1 *)((int)in_ECX + 0xae) = 0;
  piVar2 = (int *)std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  if (in_ECX[0x5b] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x5b] + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[0x5b] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *piVar2;
  in_ECX[0x5b] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(undefined8 *)(in_ECX + 10) = *(undefined8 *)(DAT_0126deec + 0x30);
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  *(undefined1 *)(in_ECX + 0x5c) = 0;
  *(undefined1 *)(in_ECX + 0x56) = 0;
  *(undefined1 *)(in_ECX + 0x32) = 0;
  in_ECX[0x2c] = 0;
  (**(code **)(*(int *)in_ECX[0x22] + 0x20))(0xffffffff);
  (**(code **)(*in_ECX + 0x1a0))(0);
  if (DAT_01277b18 != 0) {
    FUN_004b7c10(in_ECX);
  }
  return;
}



// 005c86b0  gaia::Encounter::vf05

void gaia::Encounter::vf05(void)

{
  int in_ECX;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x100);
  if (puVar1 == *(undefined4 **)(in_ECX + 0x104)) {
    *(undefined8 *)(in_ECX + 0x28) = *(undefined8 *)(DAT_0126deec + 0x30);
    return;
  }
  do {
    (**(code **)(*(int *)*puVar1 + 0xd4))();
    puVar1 = puVar1 + 1;
  } while (puVar1 != *(undefined4 **)(in_ECX + 0x104));
  *(undefined8 *)(in_ECX + 0x28) = *(undefined8 *)(DAT_0126deec + 0x30);
  return;
}



// 005c8700  FUN_005c8700

void FUN_005c8700(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  if ((param_2 != 0) || (param_1 != 0)) {
    puVar1 = *(undefined4 **)(in_ECX + 0x104);
    for (puVar4 = *(undefined4 **)(in_ECX + 0x100); puVar4 != puVar1; puVar4 = puVar4 + 1) {
      uVar2 = *puVar4;
      if ((param_1 != 0) && (cVar3 = FUN_00488ca0(param_1), cVar3 != '\0')) {
        *(undefined4 *)(in_ECX + 0x40) = uVar2;
      }
      if ((param_2 != 0) && (cVar3 = FUN_00488ca0(param_2), cVar3 != '\0')) {
        *(undefined4 *)(in_ECX + 0x44) = uVar2;
      }
    }
    if (param_1 != 0) goto LAB_005c8774;
  }
  *(undefined4 *)(in_ECX + 0x40) = 0;
LAB_005c8774:
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0x44) = 0;
  }
  return;
}



// 005c87b0  gaia::Encounter::vf6E

void gaia::Encounter::vf6E(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 0x100);
  if (puVar3 != *(undefined4 **)(in_ECX + 0x104)) {
    do {
      piVar1 = (int *)*puVar3;
      iVar2 = (**(code **)(*piVar1 + 0xe8))();
      if (iVar2 == 3) {
        (**(code **)(*piVar1 + 0xcc))();
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(in_ECX + 0x104));
  }
  if ((*(int **)(in_ECX + 0xec) != (int *)0x0) && (*(char *)(in_ECX + 0x114) != '\0')) {
    (**(code **)(**(int **)(in_ECX + 0xec) + 0xcc))();
  }
  *(undefined1 *)(in_ECX + 0x114) = 0;
  if ((*(int **)(in_ECX + 0xf0) != (int *)0x0) && (*(char *)(in_ECX + 0x115) != '\0')) {
    (**(code **)(**(int **)(in_ECX + 0xf0) + 0xcc))();
  }
  *(undefined1 *)(in_ECX + 0x115) = 0;
  return;
}



// 005c8840  gaia::Encounter::vf6F

void gaia::Encounter::vf6F(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 0x100);
  if (puVar3 != *(undefined4 **)(in_ECX + 0x104)) {
    do {
      piVar1 = (int *)*puVar3;
      iVar2 = (**(code **)(*piVar1 + 0xe8))();
      if (iVar2 == 3) {
        (**(code **)(*piVar1 + 0xc4))();
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(in_ECX + 0x104));
  }
  if (*(int *)(in_ECX + 0xec) != 0) {
    (**(code **)(**(int **)(in_ECX + 0xec) + 0xc4))();
  }
  if (*(int *)(in_ECX + 0xf0) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005c88b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0xf0) + 0xc4))();
  return;
}



// 005c88c0  gaia::Encounter::vf70

void gaia::Encounter::vf70(void)

{
  int in_ECX;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x100);
  if (puVar1 != *(undefined4 **)(in_ECX + 0x104)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0xe0))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(in_ECX + 0x104));
  }
  return;
}



// 005c88f0  gaia::Encounter::vf36

void gaia::Encounter::vf36(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  undefined4 *puVar3;
  
  *(undefined1 *)(in_ECX + 0x2d) = 1;
  *(undefined1 *)((int)in_ECX + 0xb5) = 1;
  if (((&DAT_011e8cf4)[(in_ECX[0x30] & 0xffffU) * 2] == in_ECX[0x30]) &&
     ((&DAT_011e8cf0)[(in_ECX[0x30] & 0xffffU) * 2] != 0)) {
    FUN_005a3730(in_ECX);
  }
  (**(code **)(*in_ECX + 0x1c4))(0,1);
  puVar3 = (undefined4 *)in_ECX[0x40];
  if (puVar3 != (undefined4 *)in_ECX[0x41]) {
    do {
      piVar1 = (int *)*puVar3;
      iVar2 = (**(code **)(*piVar1 + 0xe4))();
      if (iVar2 == 3) {
        (**(code **)(*piVar1 + 0x10))();
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != (undefined4 *)in_ECX[0x41]);
  }
                    /* WARNING: Could not recover jumptable at 0x005c89a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x14c))();
  return;
}



// 005c89b0  gaia::Encounter::vf71

void gaia::Encounter::vf71(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  LONG LVar4;
  int iVar5;
  int in_ECX;
  undefined4 uStack_18;
  int *local_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar3 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e4a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = *(int **)(in_ECX + 0xf0);
  piVar2 = *(int **)(in_ECX + 0xec);
  local_14 = piVar1;
  if (param_1 == (int *)0x0) {
    FUN_00467320(L"leaving all states");
    if (param_2 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(param_2 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(param_2 + -4,DAT_011e86d8);
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xdc))();
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xdc))();
    }
    *(int **)(in_ECX + 0xf8) = piVar1;
    *(int **)(in_ECX + 0xf4) = piVar2;
    *(undefined4 *)(in_ECX + 0xec) = 0;
    *(undefined4 *)(in_ECX + 0xf0) = 0;
  }
  else {
    iVar5 = (**(code **)(*param_1 + 0xe4))(DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
    if (iVar5 == 0) {
      if (piVar2 != (int *)0x0) {
        iVar5 = (**(code **)(*piVar2 + 0xe4))();
        if (iVar5 == 2) goto LAB_005c8d23;
      }
      FUN_00467320(L"upper state change - ");
      uStack_4 = 0;
      FUN_00455500(&local_14,&param_1,piVar3 + 7);
      if (local_14 != (int *)0x0) {
        LVar4 = InterlockedDecrement(local_14 + -1);
        if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_14 + -1,DAT_011e86d8);
        }
      }
      uStack_4 = 0xffffffff;
      if (param_1 != (int *)0x0) {
        LVar4 = InterlockedDecrement(param_1 + -1);
        if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(param_1 + -1,DAT_011e86d8);
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xdc))();
      }
      *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(in_ECX + 0xf0);
      *(int **)(in_ECX + 0xf0) = piVar3;
      if ((char)param_2 != '\0') {
        (**(code **)(*piVar3 + 0xf0))();
      }
      (**(code **)(*piVar3 + 0xd8))();
      *(undefined8 *)(in_ECX + 0x150) = *(undefined8 *)(in_ECX + 0x30);
      *(undefined1 *)(in_ECX + 0x115) = 0;
    }
    else {
      iVar5 = (**(code **)(*piVar3 + 0xe4))();
      if (iVar5 == 1) {
        FUN_00467320(L"lower state change - ");
        uStack_4 = 1;
        FUN_00455500(&local_14,&param_1,piVar3 + 7);
        if (local_14 != (int *)0x0) {
          LVar4 = InterlockedDecrement(local_14 + -1);
          if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(local_14 + -1,DAT_011e86d8);
          }
        }
        uStack_4 = 0xffffffff;
        if (param_1 != (int *)0x0) {
          LVar4 = InterlockedDecrement(param_1 + -1);
          if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(param_1 + -1,DAT_011e86d8);
          }
        }
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xdc))();
        }
        *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(in_ECX + 0xec);
      }
      else {
        FUN_00467320(L"both state change - ");
        uStack_4 = 2;
        FUN_00455500(&iStack_10,&uStack_18,piVar3 + 7);
        if (iStack_10 != 0) {
          LVar4 = InterlockedDecrement((LONG *)(iStack_10 + -4));
          if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(iStack_10 + -4,DAT_011e86d8);
          }
        }
        uStack_4 = 0xffffffff;
        if (uStack_18 != 0) {
          LVar4 = InterlockedDecrement((LONG *)(uStack_18 + -4));
          if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(uStack_18 + -4,DAT_011e86d8);
          }
        }
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xdc))();
        }
        piVar1 = local_14;
        if (local_14 != (int *)0x0) {
          (**(code **)(*local_14 + 0xdc))();
        }
        *(int **)(in_ECX + 0xf4) = piVar2;
        *(int **)(in_ECX + 0xf8) = piVar1;
        *(undefined4 *)(in_ECX + 0xf0) = 0;
      }
      *(int **)(in_ECX + 0xec) = piVar3;
      if ((char)param_2 != '\0') {
        (**(code **)(*piVar3 + 0xf0))();
      }
      (**(code **)(*piVar3 + 0xd8))();
      *(undefined8 *)(in_ECX + 0x148) = *(undefined8 *)(in_ECX + 0x30);
      *(undefined1 *)(in_ECX + 0x114) = 0;
    }
  }
LAB_005c8d23:
  iVar5 = DAT_01279270;
  *(undefined4 *)(DAT_01279270 + 4) = 0xb;
  *(undefined4 *)(iVar5 + 8) = 0;
  *(undefined4 *)(iVar5 + 0xc) = 0;
  *(int *)(iVar5 + 0x10) = in_ECX;
  FUN_004efe20(iVar5,DAT_01279268);
  ExceptionList = local_c;
  return;
}



// 005c8d60  FUN_005c8d60

void FUN_005c8d60(void)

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



// 005c8dd0  FUN_005c8dd0

void FUN_005c8dd0(void)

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



// 005c8e00  FUN_005c8e00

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



// 005c9160  gaia::AI::vf02

void gaia::AI::vf02(int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  LONG LVar3;
  int in_ECX;
  int iVar4;
  undefined4 uStack_7c;
  int *piStack_78;
  int iStack_74;
  int **ppiStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  int iStack_5c;
  int *piStack_58;
  int iStack_54;
  int *piStack_50;
  int iStack_4c;
  int *piStack_48;
  int iStack_44;
  int *piStack_40;
  undefined1 auStack_22 [22];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e4d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piStack_40 = param_1;
  iStack_44 = 0x5c9198;
  thunk_FUN_0046df80();
  if (*(int *)(param_2 + 0xc) < 1) {
    piStack_40 = param_1;
    iStack_44 = 0x5c91af;
    FUN_004904b0();
    iStack_44 = in_ECX + 0x168;
    piStack_48 = param_1;
    iStack_4c = 0x5c91bc;
    FUN_004904b0();
    piStack_40 = (int *)(in_ECX + 0xae);
    iStack_44 = 0x5c91d1;
    (**(code **)(*param_1 + 0x1c))();
    iStack_44 = in_ECX + 0x10c;
    piStack_48 = param_1;
    iStack_4c = 0x5c91de;
    FUN_004904b0();
    iStack_4c = in_ECX + 0x110;
    piStack_50 = param_1;
    iStack_54 = 0x5c91eb;
    FUN_004904b0();
    iStack_54 = in_ECX + 0x118;
    piStack_58 = param_1;
    iStack_5c = 0x5c91f8;
    FUN_004904b0();
    iStack_5c = in_ECX + 0x11c;
    piStack_60 = param_1;
    uStack_64 = 0x5c9205;
    FUN_004904b0();
    iStack_44 = 4;
    piStack_48 = (int *)(auStack_22 + -10);
    iStack_4c = 0x5c9237;
    (**(code **)(*param_1 + 0x1c))();
    iVar4 = *(int *)(in_ECX + 0x100);
    if (iVar4 != *(int *)(in_ECX + 0x104)) {
      do {
        iStack_4c = param_2;
        piStack_50 = param_1;
        iStack_54 = 0x5c924e;
        FUN_0046e150();
        iVar4 = iVar4 + 4;
      } while (iVar4 != *(int *)(in_ECX + 0x104));
    }
    iStack_4c = 8;
    piStack_50 = (int *)(in_ECX + 0x138);
    iStack_54 = 0x5c926b;
    (**(code **)(*param_1 + 0x1c))();
    iStack_54 = 8;
    piStack_58 = (int *)(in_ECX + 0x128);
    iStack_5c = 0x5c927d;
    (**(code **)(*param_1 + 0x1c))();
    iStack_5c = 8;
    piStack_60 = (int *)(in_ECX + 0x140);
    uStack_64 = 0x5c928f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_64 = 8;
    iStack_68 = in_ECX + 0x130;
    uStack_6c = 0x5c92a1;
    (**(code **)(*param_1 + 0x1c))();
    uStack_6c = 0x5c92ae;
    uVar1 = FUN_004808c0();
    piStack_50 = (int *)(uVar1 & 0xffff);
    uStack_6c = 2;
    ppiStack_70 = &piStack_50;
    iStack_74 = 0x5c92c5;
    (**(code **)(*param_1 + 0x1c))();
    piStack_50 = (int *)0x0;
    iStack_74 = 0x5c92da;
    iStack_54 = in_ECX + 0xcc;
    FUN_00480c70();
    iStack_74 = 0x5c92e3;
    iVar4 = FUN_00480de0();
    while (iVar4 != 0) {
      iStack_74 = 0x5c92f9;
      FUN_00480d20();
      iStack_74 = param_2;
      piStack_78 = param_1;
      uStack_7c = 0x5c9302;
      FUN_0046e150();
      iStack_74 = 0x5c930b;
      iVar4 = FUN_00480de0();
    }
    iStack_74 = 8;
    piStack_78 = (int *)(in_ECX + 0x28);
    uStack_7c = 0x5c9320;
    (**(code **)(*param_1 + 0x1c))();
    uStack_7c = 8;
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x30);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x38,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xac,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xad,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xae,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 200,1);
    FUN_00467320(&DAT_00f0d35c);
    uVar1 = *(uint *)(in_ECX + 0xc4) & 0xffff;
    if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xc4)) &&
       ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
      piVar2 = (int *)(**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x20))();
      if ((piStack_78 != (int *)0x0) && (LVar3 = InterlockedDecrement(piStack_78 + -1), LVar3 == 0))
      {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piStack_78 + -1,DAT_011e86d8);
      }
      piStack_78 = (int *)*piVar2;
      if (piStack_78 != (int *)0x0) {
        InterlockedIncrement(piStack_78 + -1);
      }
    }
    FUN_004904b0(param_1,&piStack_78);
    uStack_7c = FUN_004808c0();
    (**(code **)(*param_1 + 0x1c))(&uStack_7c,4);
    iVar4 = 0;
    if (0 < (int)param_1) {
      do {
        piStack_40 = (int *)0x5c9488;
        piVar2 = (int *)FUN_00480a20();
        piVar2 = (int *)(**(code **)(*piVar2 + 0x20))();
        if (param_2 != 0) {
          piStack_40 = (int *)0x5c94a5;
          LVar3 = InterlockedDecrement((LONG *)(param_2 + -4));
          if (LVar3 == 0) {
            piStack_40 = (int *)(param_2 + -4);
                    /* WARNING: Subroutine does not return */
            iStack_44 = 0x5c94bd;
            FUN_00466680();
          }
        }
        param_2 = *piVar2;
        if (param_2 != 0) {
          piStack_40 = (int *)0x5c94d1;
          InterlockedIncrement((LONG *)(param_2 + -4));
        }
        piStack_40 = param_1;
        iStack_44 = 0x5c94dc;
        FUN_004904b0();
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)param_1);
    }
    if (param_2 != 0) {
      piStack_40 = (int *)0x5c94fa;
      LVar3 = InterlockedDecrement((LONG *)(param_2 + -4));
      if (LVar3 == 0) {
        piStack_40 = (int *)(param_2 + -4);
                    /* WARNING: Subroutine does not return */
        iStack_44 = 0x5c9512;
        FUN_00466680();
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 005c9530  gaia::Encounter::vf3E

void gaia::Encounter::vf3E(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  if (in_ECX[0x28] == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = in_ECX[0x29] - in_ECX[0x28] >> 2;
  }
  iVar5 = 0;
  if (0 < iVar4) {
    do {
      uVar2 = FUN_004b7160(in_ECX[0x28] + iVar5 * 4,1);
      (**(code **)(*in_ECX + 0x13c))(uVar2);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  cVar1 = FUN_00466dc0();
  if (cVar1 == '\0') {
    uVar2 = FUN_004b7160(in_ECX + 0x2e,1);
    (**(code **)(*in_ECX + 0x1a0))(uVar2);
  }
  FUN_00480c70();
  piVar3 = (int *)FUN_00480de0();
  while (piVar3 != (int *)0x0) {
    FUN_00480d20();
    (**(code **)(*piVar3 + 0xe4))();
    piVar3 = (int *)FUN_00480de0();
  }
  return;
}



// 005c9610  gaia::AI::vf31

void gaia::AI::vf31(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  undefined1 auStack_40 [60];
  
  Adept::AIInterface::vf31();
  iVar2 = *in_ECX;
  if ((char)in_ECX[0x2b] == '\0') {
    if (*(char *)((int)in_ECX + 0xad) == '\0') {
      cVar1 = (**(code **)(iVar2 + 0x108))();
      if (cVar1 != '\0') {
        (**(code **)(*in_ECX + 0x1c0))();
        (**(code **)(*in_ECX + 0x1bc))();
        if (((char)in_ECX[0x1e] != '\0') && ((in_ECX[0x11] != 0 || (in_ECX[0x10] != 0)))) {
          iVar2 = FUN_005c76a0(auStack_40);
          in_ECX[0x1f] = *(int *)(iVar2 + 0x24);
          in_ECX[0x20] = *(int *)(iVar2 + 0x28);
          in_ECX[0x21] = *(int *)(iVar2 + 0x2c);
        }
      }
    }
    else {
      (**(code **)(iVar2 + 0x138))();
    }
  }
  else {
    (**(code **)(iVar2 + 0x134))();
  }
  cVar1 = (**(code **)(*in_ECX + 0x10c))();
  if (cVar1 != '\0') {
    FUN_00480c70();
    piVar3 = (int *)FUN_00480de0();
    while (piVar3 != (int *)0x0) {
      FUN_00480d20();
      (**(code **)(*piVar3 + 0xc4))();
      piVar3 = (int *)FUN_00480de0();
    }
  }
  return;
}



// 005c9710  gaia::AI::vf32

undefined4 gaia::AI::vf32(void)

{
  char cVar1;
  int *piVar2;
  int *in_ECX;
  
  if (*(char *)((int)in_ECX + 0xc9) != '\0') {
    (**(code **)(*in_ECX + 0xd0))();
  }
  cVar1 = (**(code **)(*in_ECX + 0x108))();
  if (cVar1 != '\0') {
    *(undefined1 *)(in_ECX + 0xe) = 0;
    (**(code **)(*(int *)in_ECX[0x22] + 0x24))();
    (**(code **)(*in_ECX + 0x1b4))();
  }
  cVar1 = (**(code **)(*in_ECX + 0x10c))();
  if (cVar1 != '\0') {
    FUN_00480c70();
    piVar2 = (int *)FUN_00480de0();
    while (piVar2 != (int *)0x0) {
      FUN_00480d20();
      (**(code **)(*piVar2 + 200))();
      piVar2 = (int *)FUN_00480de0();
    }
  }
  return 1;
}



// 005c97d0  gaia::MissCineCoreAI::vf33

void gaia::MissCineCoreAI::vf33(void)

{
  int *piVar1;
  int *in_ECX;
  float fVar2;
  
  Adept::AIInterface::vf33();
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  if (piVar1 != (int *)0x0) {
    do {
      FUN_00480d20();
      (**(code **)(*piVar1 + 0xcc))();
      piVar1 = (int *)FUN_00480de0();
    } while (piVar1 != (int *)0x0);
  }
  (**(code **)(*in_ECX + 0x1b8))();
  fVar2 = 0.0;
  if (*(char *)(DAT_01279d80 + 0x178) == '\0') {
    fVar2 = (float)(*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 10));
  }
  *(double *)(in_ECX + 0xc) = (double)fVar2 + *(double *)(in_ECX + 0xc);
  *(undefined8 *)(in_ECX + 10) = *(undefined8 *)(DAT_0126deec + 0x30);
  return;
}



// 005c9890  FUN_005c9890

void FUN_005c9890(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  cVar1 = FUN_00466dc0();
  if (cVar1 == '\0') {
    uVar3 = FUN_00488ce0(param_1);
  }
  cVar1 = FUN_00466dc0();
  if (cVar1 == '\0') {
    uVar2 = FUN_00488ce0(param_2);
  }
  FUN_005c8700(uVar3,uVar2);
  return;
}



// 005c98f0  FUN_005c98f0

void FUN_005c98f0(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  undefined1 local_40 [60];
  
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0x74) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(param_2 + 4);
  }
  *(bool *)(in_ECX + 0x78) = param_1 != 0;
  if (param_1 != 0) {
    FUN_004461e0(param_1);
    iVar1 = FUN_005c76a0(local_40);
    *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(iVar1 + 0x24);
    *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(iVar1 + 0x28);
    *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(iVar1 + 0x2c);
    return;
  }
  FUN_005c8520();
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(in_ECX + 0x7c) = DAT_01279cdc;
  *(undefined4 *)(in_ECX + 0x80) = DAT_01279ce0;
  *(undefined4 *)(in_ECX + 0x84) = DAT_01279ce4;
  return;
}



// 005c99d0  gaia::Encounter::vf30

void gaia::Encounter::vf30(void)

{
  int *piVar1;
  
  Adept::AIInterface::vf30();
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while (piVar1 != (int *)0x0) {
    FUN_00480d20();
    (**(code **)(*piVar1 + 0xc0))();
    piVar1 = (int *)FUN_00480de0();
  }
  return;
}



// 005c9a40  gaia::Encounter::vf10

void gaia::Encounter::vf10(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0xf0);
  if (*(int **)(in_ECX + 0xec) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xec) + 0x40))(param_1);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x40))(param_1);
  }
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while (piVar1 != (int *)0x0) {
    FUN_00480d20();
    (**(code **)(*piVar1 + 0x40))(param_1);
    piVar1 = (int *)FUN_00480de0();
  }
  Adept::Application::vf10(param_1);
  return;
}



// 005c9ae0  gaia::Encounter::vf51

undefined4 gaia::Encounter::vf51(undefined4 param_1,char param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_2 != '\0') {
    FUN_00480c70();
    piVar2 = (int *)FUN_00480de0();
    while (piVar2 != (int *)0x0) {
      FUN_00480d20();
      cVar1 = (**(code **)(*piVar2 + 0x144))(param_1,0);
      if (cVar1 != '\0') {
        return 1;
      }
      piVar2 = (int *)FUN_00480de0();
    }
  }
  uVar3 = FUN_00480840(param_1);
  return uVar3;
}



// 005c9b70  gaia::Encounter::vf6C

void gaia::Encounter::vf6C(int *param_1)

{
  int *piVar1;
  rsize_t _DstSize;
  int *_Dst;
  int in_ECX;
  int iVar2;
  
  _Dst = *(int **)(in_ECX + 0x100);
  piVar1 = *(int **)(in_ECX + 0x104);
  if (_Dst != piVar1) {
    while ((int *)*_Dst != param_1) {
      _Dst = _Dst + 1;
      if (_Dst == piVar1) {
        (**(code **)(*param_1 + 0xd4))(0);
        return;
      }
    }
    iVar2 = (int)piVar1 - (int)(_Dst + 1) >> 2;
    if (0 < iVar2) {
      _DstSize = iVar2 * 4;
      memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
    }
    *(int *)(in_ECX + 0x104) = *(int *)(in_ECX + 0x104) + -4;
  }
  (**(code **)(*param_1 + 0xd4))(0);
  return;
}



// 005c9be0  gaia::Encounter::vf34

void gaia::Encounter::vf34(void)

{
  int *piVar1;
  int in_ECX;
  
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while (piVar1 != (int *)0x0) {
    FUN_00480d20();
    (**(code **)(*piVar1 + 0xd0))();
    piVar1 = (int *)FUN_00480de0();
  }
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while (piVar1 != (int *)0x0) {
    FUN_00480d20();
    (**(code **)(*piVar1 + 0xd0))();
    piVar1 = (int *)FUN_00480de0();
  }
  *(undefined1 *)(in_ECX + 0xc9) = 0;
  return;
}



// 005c9ca0  gaia::Encounter::vf52

void gaia::Encounter::vf52(void)

{
  int *piVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xb5) == '\0') {
    *(undefined1 *)(in_ECX + 0xae) = 0;
    FUN_00480c70();
    piVar1 = (int *)FUN_00480de0();
    while (piVar1 != (int *)0x0) {
      FUN_00480d20();
      (**(code **)(*piVar1 + 0x148))();
      piVar1 = (int *)FUN_00480de0();
    }
  }
  return;
}



// 005c9d10  gaia::Encounter::vf53

void gaia::Encounter::vf53(void)

{
  int *piVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xae) = 1;
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while (piVar1 != (int *)0x0) {
    FUN_00480d20();
    (**(code **)(*piVar1 + 0x14c))();
    piVar1 = (int *)FUN_00480de0();
  }
  return;
}



// 005c9d80  gaia::Encounter::vf5B

int gaia::Encounter::vf5B(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while (piVar1 != (int *)0x0) {
    FUN_00480d20();
    iVar2 = (**(code **)(*piVar1 + 0x16c))();
    iVar3 = iVar3 + iVar2;
    piVar1 = (int *)FUN_00480de0();
  }
  return iVar3;
}



// 005c9df0  gaia::Encounter::vf5C

int gaia::Encounter::vf5C(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while (piVar1 != (int *)0x0) {
    FUN_00480d20();
    iVar2 = (**(code **)(*piVar1 + 0x170))();
    iVar3 = iVar3 + iVar2;
    piVar1 = (int *)FUN_00480de0();
  }
  return iVar3;
}



// 005c9e60  gaia::Encounter::vf5F

float10 gaia::Encounter::vf5F(void)

{
  int *piVar1;
  int iVar2;
  float local_18;
  
  local_18 = 0.0;
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  if (piVar1 != (int *)0x0) {
    do {
      FUN_00480d20();
      (**(code **)(*piVar1 + 0x164))(0,0);
      iVar2 = (**(code **)(*piVar1 + 0x16c))();
      local_18 = (float)iVar2 + local_18;
      piVar1 = (int *)FUN_00480de0();
    } while (piVar1 != (int *)0x0);
    if (local_18 != 0.0) {
      local_18 = 0.0 / local_18;
    }
  }
  return (float10)local_18;
}



// 005c9f40  gaia::Encounter::vf60

float10 gaia::Encounter::vf60(void)

{
  int *piVar1;
  float10 fVar2;
  float local_14;
  
  local_14 = 0.0;
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while (piVar1 != (int *)0x0) {
    FUN_00480d20();
    fVar2 = (float10)(**(code **)(*piVar1 + 0x164))(0,0);
    local_14 = (float)(fVar2 + (float10)local_14);
    piVar1 = (int *)FUN_00480de0();
  }
  return (float10)local_14;
}



// 005c9fc0  gaia::Encounter::vf61

float10 gaia::Encounter::vf61(void)

{
  int *piVar1;
  float10 fVar2;
  float local_14;
  
  local_14 = 0.0;
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while (piVar1 != (int *)0x0) {
    FUN_00480d20();
    fVar2 = (float10)(**(code **)(*piVar1 + 0x164))(2,0);
    local_14 = (float)(fVar2 + (float10)local_14);
    piVar1 = (int *)FUN_00480de0();
  }
  return (float10)local_14;
}



// 005ca040  FUN_005ca040

float10 FUN_005ca040(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float local_14;
  
  iVar3 = 0;
  local_14 = 0.0;
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  if (piVar1 != (int *)0x0) {
    do {
      FUN_00480d20();
      iVar2 = (**(code **)(*piVar1 + 0x16c))();
      iVar3 = iVar3 + iVar2;
      iVar2 = (**(code **)(*piVar1 + 0x170))();
      local_14 = (float)iVar2 + local_14;
      piVar1 = (int *)FUN_00480de0();
    } while (piVar1 != (int *)0x0);
    if (local_14 != 0.0) {
      local_14 = (float)iVar3 / local_14;
    }
  }
  return (float10)local_14;
}



// 005ca110  gaia::Encounter::vf5D

float10 gaia::Encounter::vf5D(void)

{
  int *piVar1;
  float10 fVar2;
  float local_18;
  
  local_18 = 0.0;
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  if (piVar1 != (int *)0x0) {
    do {
      FUN_00480d20();
      (**(code **)(*piVar1 + 0x164))(0,0);
      fVar2 = (float10)(**(code **)(*piVar1 + 0x164))(2,0);
      local_18 = (float)(fVar2 + (float10)local_18);
      piVar1 = (int *)FUN_00480de0();
    } while (piVar1 != (int *)0x0);
    if (local_18 != 0.0) {
      local_18 = 0.0 / local_18;
    }
  }
  return (float10)local_18;
}



// 005ca1e0  gaia::Encounter::vf5E

float10 gaia::Encounter::vf5E(void)

{
  int *piVar1;
  float10 fVar2;
  float local_14;
  
  local_14 = 0.0;
  FUN_00480c70();
  piVar1 = (int *)FUN_00480de0();
  while (piVar1 != (int *)0x0) {
    FUN_00480d20();
    fVar2 = (float10)(**(code **)(*piVar1 + 0x164))(1,0);
    local_14 = (float)(fVar2 + (float10)local_14);
    piVar1 = (int *)FUN_00480de0();
  }
  return (float10)local_14;
}



// 005ca260  gaia::Encounter::vf63

undefined4 gaia::Encounter::vf63(void)

{
  char cVar1;
  int *piVar2;
  
  FUN_00480c70();
  piVar2 = (int *)FUN_00480de0();
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    FUN_00480d20();
    cVar1 = (**(code **)(*piVar2 + 0x18c))();
    if (cVar1 != '\0') break;
    piVar2 = (int *)FUN_00480de0();
  }
  return 1;
}



// 005ca2d0  gaia::Encounter::vf62

float10 gaia::Encounter::vf62(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  float local_18;
  
  local_18 = 0.0;
  iVar1 = FUN_004808c0();
  FUN_00480c70();
  piVar2 = (int *)FUN_00480de0();
  while (piVar2 != (int *)0x0) {
    FUN_00480d20();
    fVar3 = (float10)(**(code **)(*piVar2 + 0x164))(param_1,0);
    local_18 = (float)(fVar3 + (float10)local_18);
    piVar2 = (int *)FUN_00480de0();
  }
  if (iVar1 == 0) {
    return (float10)0;
  }
  return (float10)(local_18 / (float)iVar1);
}



// 005ca3a0  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x005ca3c4) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 005ca3f0  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x005ca414) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 005ca4b0  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (iVar1 != 0) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 005ca4f0  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 3;
  _DstSize = iVar1 * 8;
  if (iVar1 != 0) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 005ca530  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (iVar1 != 0) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 005ca5b0  w_EnterCriticalSection

void w_EnterCriticalSection(int *param_1)

{
  int in_ECX;
  
  *param_1 = in_ECX;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  param_1[1] = **(int **)(in_ECX + 4);
  return;
}



// 005ca5e0  FUN_005ca5e0

undefined4 * FUN_005ca5e0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 005ca610  FUN_005ca610

undefined8 * FUN_005ca610(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = param_2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    puVar2 = puVar2 + 1;
  }
  return param_1 + param_2;
}



// 005ca640  FUN_005ca640

undefined4 * FUN_005ca640(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 005ca670  FUN_005ca670

void FUN_005ca670(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_005ca5e0(uVar3,param_2,&param_3);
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
    iVar2 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar2 + param_1);
      FUN_005ca5e0(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      FUN_005c74b0(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    FUN_005c74b0(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 005ca830  FUN_005ca830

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
    iVar1 = *(int *)(in_ECX + 8);
    iVar2 = param_2 * 8;
    if ((uint)(iVar1 - param_1 >> 3) < param_2) {
      w_memmove_s(param_1,iVar1,iVar2 + param_1);
      FUN_005ca610(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 3),&local_8);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      FUN_005c74d0(param_1,*(int *)(in_ECX + 8) + param_2 * -8,&local_8);
      return;
    }
    iVar4 = iVar1 + param_2 * -8;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    FUN_005c74d0(param_1,iVar2 + param_1,&local_8);
  }
  return;
}



// 005caa00  FUN_005caa00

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
    iVar2 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar2 + param_1);
      FUN_005ca640(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      FUN_005c74b0(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    FUN_005c74b0(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 005cac20  FUN_005cac20

void FUN_005cac20(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int *local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = DAT_01277b18;
  puStack_8 = &LAB_00e3e508;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_01277b18 + 0xc);
  local_4 = 0;
  EnterCriticalSection(lpCriticalSection);
  local_18 = (int *)**(int **)(iVar1 + 4);
  piVar5 = (int *)(iVar1 + 4);
  if (local_18 != (int *)*piVar5) {
    do {
      iVar1 = (&DAT_011e8cf0)[(local_18[4] & 0xffffU) * 2];
      if ((((&DAT_011e8cf4)[(local_18[4] & 0xffffU) * 2] == local_18[4]) && (iVar1 != 0)) &&
         (cVar4 = FUN_00488ca0(DAT_01279db4), cVar4 != '\0')) {
        *(undefined4 *)(iVar1 + 0x3c) = 0;
      }
      if (*(char *)((int)local_18 + 0x15) == '\0') {
        piVar2 = (int *)local_18[2];
        if (*(char *)((int)piVar2 + 0x15) == '\0') {
          cVar4 = *(char *)(*piVar2 + 0x15);
          local_18 = piVar2;
          piVar2 = (int *)*piVar2;
          while (cVar4 == '\0') {
            cVar4 = *(char *)(*piVar2 + 0x15);
            local_18 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar4 = *(char *)(local_18[1] + 0x15);
          piVar3 = (int *)local_18[1];
          piVar2 = local_18;
          while ((local_18 = piVar3, cVar4 == '\0' && (piVar2 == (int *)local_18[2]))) {
            cVar4 = *(char *)(local_18[1] + 0x15);
            piVar3 = (int *)local_18[1];
            piVar2 = local_18;
          }
        }
      }
    } while (local_18 != (int *)*piVar5);
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 005cad50  FUN_005cad50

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



// 005cada0  FUN_005cada0

void FUN_005cada0(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 3 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 3;
  }
  FUN_005ca830(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// 005cadf0  FUN_005cadf0

void FUN_005cadf0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005caa00(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 005caea0  gaia::MissCineCoreAI::vf4F

void gaia::MissCineCoreAI::vf4F(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00480840(param_1);
  if (cVar1 == '\0') {
    FUN_00587230(param_1);
  }
  return;
}



// 005caf70  FUN_005caf70

void FUN_005caf70(uint param_1)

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
  puStack_c = &LAB_00e3e530;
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
    iVar2 = std::bad_alloc::ctor_dtor(uVar3);
    local_8 = 0;
    FUN_005c84c0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// 005cb03a  Catch_All@005cb03a

void Catch_All_005cb03a(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 005cb0b0  FUN_005cb0b0

void FUN_005cb0b0(uint param_1)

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
  puStack_c = &LAB_00e3e550;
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
    FUN_005c84f0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// 005cb17a  Catch_All@005cb17a

void Catch_All_005cb17a(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 005cb1f0  gaia::Encounter::vf6D

void gaia::Encounter::vf6D(void)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *in_ECX;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  float10 fVar12;
  double dVar13;
  undefined1 auStack_7e [2];
  int *local_70;
  int *local_6c;
  int *piStack_68;
  int *piStack_64;
  double dStack_60;
  double *local_54;
  double *local_50;
  int local_4c;
  double *local_44;
  double *local_40;
  int local_3c;
  int *local_34;
  int *piStack_30;
  int iStack_2c;
  int *local_24;
  int *local_20;
  int local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e3e590;
  local_14 = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_7e + -10);
  ExceptionList = &local_14;
  puVar10 = (undefined4 *)in_ECX[0x40];
  if ((puVar10 != (undefined4 *)0x0) && (in_ECX[0x41] - (int)puVar10 >> 2 != 0)) {
    if (puVar10 != (undefined4 *)in_ECX[0x41]) {
      do {
        piVar8 = (int *)*puVar10;
        iVar5 = (**(code **)(*piVar8 + 0xe4))(uVar4);
        if (iVar5 == 3) {
          (**(code **)(*piVar8 + 200))();
        }
        puVar10 = puVar10 + 1;
      } while (puVar10 != (undefined4 *)in_ECX[0x41]);
    }
    local_70 = (int *)in_ECX[0x3b];
    local_6c = (int *)in_ECX[0x3c];
    bVar3 = false;
    bVar2 = false;
    local_44 = (double *)0x0;
    local_40 = (double *)0x0;
    local_3c = 0;
    local_54 = (double *)0x0;
    local_50 = (double *)0x0;
    local_4c = 0;
    local_24 = (int *)0x0;
    local_20 = (int *)0x0;
    local_1c = 0;
    local_34 = (int *)0x0;
    piStack_30 = (int *)0x0;
    iStack_2c = 0;
    local_c = 3;
    FUN_005caf70(0x14);
    FUN_005caf70(0x14);
    FUN_005cb0b0(0x14);
    FUN_005cb0b0(0x14);
    iVar5 = in_ECX[0x10];
    if (iVar5 != 0) {
      if (iVar5 != in_ECX[0x3b]) {
        (**(code **)(*in_ECX + 0x1c4))(iVar5,1);
      }
      bVar2 = true;
      iVar5 = (**(code **)(*(int *)in_ECX[0x10] + 0xe4))();
      if (iVar5 == 2) {
        in_ECX[0x11] = 0;
        bVar3 = true;
      }
    }
    iVar5 = in_ECX[0x11];
    if (iVar5 != 0) {
      if (iVar5 != in_ECX[0x3c]) {
        (**(code **)(*in_ECX + 0x1c4))(iVar5,1);
      }
      bVar3 = true;
    }
    if ((!bVar2) || (!bVar3)) {
      if (local_44 != local_40) {
        local_40 = local_44;
      }
      if (local_54 != local_50) {
        local_50 = local_54;
      }
      if (local_24 != local_20) {
        local_20 = local_24;
      }
      if (local_34 != piStack_30) {
        piStack_30 = local_34;
      }
      piStack_68 = (int *)in_ECX[0x40];
      piVar8 = local_20;
      piVar9 = piStack_30;
      if (piStack_68 != (int *)in_ECX[0x41]) {
        do {
          piVar1 = (int *)*piStack_68;
          piStack_64 = piVar1;
          fVar12 = (float10)(**(code **)(*piVar1 + 0xec))();
          dStack_60 = (double)fVar12;
          if ((float10)0 < fVar12) {
            iVar5 = (**(code **)(*piVar1 + 0xe8))();
            dStack_60 = (double)(iVar5 * 2 + 1) * dStack_60;
            (**(code **)(*in_ECX + 0xe0))();
            iVar5 = (**(code **)(*piVar1 + 0xe4))();
            if (iVar5 == 0) {
              if (piVar1 == local_6c) {
                if ((*(double *)(in_ECX + 0xc) < *(double *)(in_ECX + 0x54) + 10.0) &&
                   ((char)in_ECX[0x56] == '\0')) {
                  dVar13 = (*(double *)(in_ECX + 0x54) + 10.0) - *(double *)(in_ECX + 0xc);
                  if (2.0 < dVar13) {
                    dVar13 = 2.0;
                  }
                  dStack_60 = dVar13 * dStack_60 + dStack_60;
                }
              }
              if ((local_54 == (double *)0x0) ||
                 ((uint)(local_4c - (int)local_54 >> 3) <=
                  (uint)((int)local_50 - (int)local_54 >> 3))) {
                FUN_005ca830(local_50,1,&dStack_60);
              }
              else {
                *local_50 = dStack_60;
                local_50 = local_50 + 1;
              }
              if ((local_34 == (int *)0x0) ||
                 ((uint)(iStack_2c - (int)local_34 >> 2) <= (uint)((int)piVar9 - (int)local_34 >> 2)
                 )) {
                FUN_005caa00(piVar9,1,&piStack_64);
                piVar9 = piStack_30;
              }
              else {
                *piVar9 = (int)piVar1;
                piStack_30 = piVar9 + 1;
                piVar9 = piStack_30;
              }
            }
            else {
              iVar5 = (**(code **)(*piVar1 + 0xe4))();
              if (iVar5 != 3) {
                if (piVar1 == local_70) {
                  if ((*(double *)(in_ECX + 0xc) < *(double *)(in_ECX + 0x52) + 10.0) &&
                     ((char)in_ECX[0x56] == '\0')) {
                    dVar13 = (*(double *)(in_ECX + 0x52) + 10.0) - *(double *)(in_ECX + 0xc);
                    if (2.0 < dVar13) {
                      dVar13 = 2.0;
                    }
                    dStack_60 = dVar13 * dStack_60 + dStack_60;
                  }
                }
                if ((local_44 == (double *)0x0) ||
                   ((uint)(local_3c - (int)local_44 >> 3) <=
                    (uint)((int)local_40 - (int)local_44 >> 3))) {
                  FUN_005ca830(local_40,1,&dStack_60);
                }
                else {
                  *local_40 = dStack_60;
                  local_40 = local_40 + 1;
                }
                if ((local_24 == (int *)0x0) ||
                   ((uint)(local_1c - (int)local_24 >> 2) <=
                    (uint)((int)piVar8 - (int)local_24 >> 2))) {
                  FUN_005caa00(piVar8,1,&piStack_64);
                  piVar8 = local_20;
                }
                else {
                  *piVar8 = (int)piVar1;
                  local_20 = piVar8 + 1;
                  piVar8 = local_20;
                }
              }
            }
          }
          piStack_68 = piStack_68 + 1;
        } while (piStack_68 != (int *)in_ECX[0x41]);
      }
      if (((local_44 != (double *)0x0) && ((int)local_40 - (int)local_44 >> 3 != 0)) && (!bVar2)) {
        dStack_60 = 0.0;
        uVar4 = 0;
        bVar2 = true;
        uVar11 = 0;
        uVar6 = FUN_005c6690();
        if (uVar6 != 0) {
          dVar13 = dStack_60;
          do {
            if (dVar13 < local_44[uVar11]) {
              uVar4 = uVar11;
              dVar13 = local_44[uVar11];
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar6);
        }
        piVar8 = (int *)local_24[uVar4];
        if (piVar8 != local_70) {
          (**(code **)(*in_ECX + 0x1c4))(piVar8,0);
          local_70 = piVar8;
        }
      }
      if ((((local_54 != (double *)0x0) && ((int)local_50 - (int)local_54 >> 3 != 0)) &&
          ((local_70 == (int *)0x0 || (iVar5 = (**(code **)(*local_70 + 0xe4))(), iVar5 != 2)))) &&
         (!bVar3)) {
        bVar3 = true;
        dStack_60 = 0.0;
        uVar4 = 0;
        uVar11 = 0;
        uVar6 = FUN_005c6690();
        if (uVar6 != 0) {
          dVar13 = dStack_60;
          do {
            if (dVar13 < local_54[uVar11]) {
              uVar4 = uVar11;
              dVar13 = local_54[uVar11];
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar6);
        }
        piVar8 = (int *)local_34[uVar4];
        if (piVar8 != local_6c) {
          (**(code **)(*in_ECX + 0x1c4))(piVar8,0);
          local_6c = piVar8;
        }
      }
    }
    *(undefined1 *)(in_ECX + 0x56) = 0;
    if (!bVar2) {
      if (in_ECX[0x48] == 0) {
        uVar7 = FUN_005c7ab0(in_ECX + 0x46);
        iVar5 = FUN_005c7b50(uVar7);
        in_ECX[0x48] = iVar5;
      }
      if ((int *)in_ECX[0x48] != local_70) {
        (**(code **)(*in_ECX + 0x1c4))((int *)in_ECX[0x48],1);
      }
    }
    if (!bVar3) {
      if (in_ECX[0x49] == 0) {
        uVar7 = FUN_005c7ab0(in_ECX + 0x47);
        iVar5 = FUN_005c7b50(uVar7);
        in_ECX[0x49] = iVar5;
      }
      if ((int *)in_ECX[0x49] != local_6c) {
        (**(code **)(*in_ECX + 0x1c4))((int *)in_ECX[0x49],1);
      }
    }
    if ((int *)in_ECX[0x3c] != (int *)0x0) {
      *(undefined1 *)((int)in_ECX + 0x115) = 1;
      (**(code **)(*(int *)in_ECX[0x3c] + 200))();
    }
    if ((int *)in_ECX[0x3b] != (int *)0x0) {
      *(undefined1 *)(in_ECX + 0x45) = 1;
      (**(code **)(*(int *)in_ECX[0x3b] + 200))();
    }
    if (local_34 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_34,DAT_011e86d8);
    }
    if (local_24 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24,DAT_011e86d8);
    }
    if (local_54 != (double *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_54,DAT_011e86d8);
    }
    if (local_44 != (double *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_44,DAT_011e86d8);
    }
  }
  ExceptionList = local_14;
  return;
}



// 005cb870  gaia::Encounter::vf6B

void gaia::Encounter::vf6B(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  
  piVar3 = param_1;
  iVar1 = *(int *)(in_ECX + 0x100);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0x108) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0x104) - iVar1 >> 2)
     )) {
    FUN_005ca670(*(undefined4 *)(in_ECX + 0x104),1,&param_1);
    (**(code **)(*piVar3 + 0xd4))();
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x104);
  *puVar2 = param_1;
  *(undefined4 **)(in_ECX + 0x104) = puVar2 + 1;
  (**(code **)(*param_1 + 0xd4))();
  return;
}



// 005cb8f0  gaia::AI::ctor_dtor

void gaia::AI::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e66b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88);
  ExceptionList = &local_c;
  Adept::AIInterface::ctor_dtor(param_1);
  local_4 = 0;
  *in_ECX = vftable;
  FUN_00586510(uVar1);
  local_4._0_1_ = 1;
  in_ECX[0x1d] = 0;
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x24] = uVar2;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0xffffffff;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  local_4._0_1_ = 4;
  in_ECX[0x31] = 0;
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x34] = uVar2;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0xffffffff;
  local_4._0_1_ = 5;
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[0x38] = uVar2;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0xffffffff;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x58] = 0;
  in_ECX[0x59] = 0;
  in_ECX[0x5a] = 0;
  in_ECX[0x5b] = 0;
  local_4 = CONCAT31(local_4._1_3_,0xd);
  Encounter::vf4C();
  *(undefined1 *)((int)in_ECX + 0xc9) = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  *(undefined1 *)(in_ECX + 0x1e) = 0;
  *(undefined1 *)((int)in_ECX + 0xb5) = 0;
  *(undefined1 *)(in_ECX + 0x2d) = 0;
  in_ECX[0xf] = DAT_01279db0;
  *(undefined1 *)((int)in_ECX + 0xae) = 0;
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  *(undefined8 *)(in_ECX + 10) = *(undefined8 *)(DAT_0126deec + 0x30);
  *(undefined8 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)(in_ECX + 0x2b) = 1;
  *(undefined1 *)((int)in_ECX + 0xad) = 0;
  *(undefined1 *)((int)in_ECX + 0xae) = 0;
  *(undefined1 *)(in_ECX + 0x5c) = 0;
  in_ECX[0x5d] = 0;
  *(undefined1 *)(in_ECX + 0xe) = 0;
  *(undefined1 *)(in_ECX + 0x56) = 0;
  *(undefined1 *)(in_ECX + 0x32) = 0;
  in_ECX[0x2c] = 0;
  *(undefined1 *)((int)in_ECX + 0xaf) = 0;
  in_ECX[0x58] = DAT_01277b08;
  in_ECX[0x59] = DAT_01277b0c;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3b] = 0;
  *(undefined1 *)((int)in_ECX + 0x159) = 1;
  ExceptionList = local_c;
  return;
}



// 005cbb30  gaia::AI::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x005cbbbb) */

void gaia::AI::ctor_dtor(void)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  undefined4 *puVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e3e74b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  puVar3 = (undefined4 *)in_ECX[0x40];
  local_4 = 0xd;
  if (puVar3 != (undefined4 *)in_ECX[0x41]) {
    do {
      (**(code **)(*(int *)*puVar3 + 0x1c))(uVar1);
      puVar3 = puVar3 + 1;
    } while (puVar3 != (undefined4 *)in_ECX[0x41]);
  }
  if (in_ECX[0x40] != in_ECX[0x41]) {
    in_ECX[0x41] = in_ECX[0x40];
  }
  FUN_00481030();
  if (DAT_01277b18 != 0) {
    FUN_004b7c10(in_ECX);
  }
  if ((int *)in_ECX[0x22] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x22] + 0xc))(1);
  }
  FUN_00481030();
  FUN_004f0300();
  if ((in_ECX[0x5b] != 0) && (LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x5b] + -4)), LVar2 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x5b] + -4,DAT_011e86d8);
  }
  if ((in_ECX[0x5a] != 0) && (LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x5a] + -4)), LVar2 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x5a] + -4,DAT_011e86d8);
  }
  if ((in_ECX[0x47] != 0) && (LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x47] + -4)), LVar2 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x47] + -4,DAT_011e86d8);
  }
  if ((in_ECX[0x46] != 0) && (LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x46] + -4)), LVar2 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x46] + -4,DAT_011e86d8);
  }
  if ((in_ECX[0x44] != 0) && (LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x44] + -4)), LVar2 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x44] + -4,DAT_011e86d8);
  }
  if ((in_ECX[0x43] != 0) && (LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x43] + -4)), LVar2 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x43] + -4,DAT_011e86d8);
  }
  if (in_ECX[0x40] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x40],DAT_011e86d8);
  }
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0;
  local_4._0_1_ = 5;
  FUN_00480fc0();
  local_4 = CONCAT31(local_4._1_3_,4);
  FUN_00480fc0();
  if ((in_ECX[0x2e] != 0) && (LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x2e] + -4)), LVar2 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x2e] + -4,DAT_011e86d8);
  }
  if (in_ECX[0x28] != 0) {
    FUN_005b5fd0(in_ECX[0x28],in_ECX[0x29],in_ECX + 0x27,in_ECX);
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x28],DAT_011e86d8);
  }
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  local_4._0_1_ = 1;
  FUN_00480fc0();
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_005865e0();
  local_4 = 0xffffffff;
  Adept::AIInterface::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 005cbe00  gaia::AI::vf00

void gaia::AI::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005cbe30  gaia::AI::vf01

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x005cc091) */
/* WARNING: Removing unreachable block (ram,0x005cc0ab) */
/* WARNING: Removing unreachable block (ram,0x005cc17e) */

void gaia::AI::vf01(int *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  LONG LVar4;
  int *in_ECX;
  int iVar5;
  int aiStack_66c4 [2];
  int *piStack_66bc;
  undefined4 uStack_66b8;
  int *piStack_66b4;
  undefined4 uStack_66b0;
  int *piStack_66ac;
  undefined4 uStack_66a8;
  int iStack_667c;
  int iStack_6640;
  int iStack_663c;
  uint local_6638;
  undefined4 uStack_44;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e791;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&iStack_6640;
  ExceptionList = &local_c;
  FUN_0048dec0();
  Adept::AIInterface::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    FUN_00490460();
    FUN_00490460();
    cVar1 = FUN_00466dc0();
    if (cVar1 != '\0') {
      thunk_FUN_00401ff0();
    }
    (**(code **)(*param_1 + 0x18))();
    FUN_00490460();
    FUN_00490460();
    FUN_00490460();
    FUN_00490460();
    (**(code **)(*param_1 + 0x18))();
    iVar5 = 0;
    if (0 < iStack_663c) {
      do {
        FUN_0046dfc0();
        (**(code **)(*in_ECX + 0x1ac))();
        iVar5 = iVar5 + 1;
      } while (iVar5 < iStack_663c);
    }
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    State_nullLower::ctor_dtor();
    (**(code **)(*in_ECX + 0x1ac))();
    State_nullUpper::ctor_dtor();
    (**(code **)(*in_ECX + 0x1ac))();
    cVar1 = FUN_00466dc0();
    if (cVar1 != '\0') {
      std::bad_alloc::ctor_dtor();
    }
    cVar1 = FUN_00466dc0();
    if (cVar1 != '\0') {
      std::bad_alloc::ctor_dtor();
    }
    (**(code **)(*param_1 + 0x18))();
    iStack_667c = 0;
    do {
      uStack_44 = 0;
      FUN_0048e5b0();
      uStack_44 = 1;
      uStack_66a8 = 0x5cc082;
      piVar2 = (int *)FUN_0046dfc0();
      cVar1 = FUN_00480840();
      if (cVar1 == '\0') {
        iVar5 = in_ECX[0x34];
        iVar3 = std::bad_alloc::ctor_dtor();
        std::length_error::ctor_dtor();
        *(int *)(iVar5 + 4) = iVar3;
        **(int **)(iVar3 + 4) = iVar3;
        iVar5 = in_ECX[0x38];
        iVar3 = std::bad_alloc::ctor_dtor();
        std::length_error::ctor_dtor();
        *(int *)(iVar5 + 4) = iVar3;
        **(int **)(iVar3 + 4) = iVar3;
        (**(code **)(*piVar2 + 0xdc))();
      }
      iStack_667c = iStack_667c + 1;
    } while (iStack_667c < 8);
    uStack_44 = 0xffffffff;
    (**(code **)(*param_1 + 0x18))();
    uStack_66a8 = 0x5cc1d7;
    (**(code **)(*param_1 + 0x18))();
    uStack_66a8 = 1;
    piStack_66ac = in_ECX + 0xe;
    uStack_66b0 = 0x5cc1e6;
    (**(code **)(*param_1 + 0x18))();
    uStack_66b0 = 4;
    piStack_66b4 = in_ECX + 0xf;
    uStack_66b8 = 0x5cc1f5;
    (**(code **)(*param_1 + 0x18))();
    uStack_66b8 = 1;
    piStack_66bc = in_ECX + 0x2b;
    aiStack_66c4[1] = 0x5cc207;
    (**(code **)(*param_1 + 0x18))();
    aiStack_66c4[1] = 1;
    aiStack_66c4[0] = (int)in_ECX + 0xad;
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))((int)in_ECX + 0xae,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x2c,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x32,1);
    FUN_00490460(param_1,in_ECX + 0x2e);
    (**(code **)(*param_1 + 0x18))(aiStack_66c4,4);
    iVar5 = 0;
    if (0 < iStack_663c) {
      do {
        iStack_6640 = 0;
        uStack_4 = 2;
        FUN_00490460();
        iVar3 = in_ECX[0x28];
        if ((iVar3 == 0) || ((uint)(in_ECX[0x2a] - iVar3 >> 2) <= (uint)(in_ECX[0x29] - iVar3 >> 2))
           ) {
          FUN_005b7010();
        }
        else {
          iVar3 = in_ECX[0x29];
          local_6638 = local_6638 & 0xffffff00;
          FUN_005b5f80();
          in_ECX[0x29] = iVar3 + 4;
        }
        uStack_4 = 0xffffffff;
        if ((iStack_6640 != 0) &&
           (LVar4 = InterlockedDecrement((LONG *)(iStack_6640 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680();
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iStack_663c);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&iStack_6640);
  return;
}



// 005cc370  FUN_005cc370

void FUN_005cc370(void)

{
  if (DAT_01279db8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279db8)(1);
  }
  DAT_01279db8 = (undefined4 *)0x0;
  return;
}



// 005cc390  gaia::Difficulty::ctor_dtor

void gaia::Difficulty::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Adept::Difficulty::ctor_dtor(param_1);
  *in_ECX = vftable;
  return;
}



// 005cc3b0  gaia::Difficulty::ctor_dtor

void gaia::Difficulty::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3e7c8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  (**(code **)(*(int *)in_ECX[4] + 0x1c))(uVar1);
  (**(code **)(*(int *)in_ECX[5] + 0x1c))();
  (**(code **)(*(int *)in_ECX[6] + 0x1c))();
  (**(code **)(*(int *)in_ECX[7] + 0x1c))();
  (**(code **)(*(int *)in_ECX[8] + 0x1c))();
  local_4 = 0xffffffff;
  Adept::Difficulty::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 005cc460  gaia::Difficulty::vf00

void gaia::Difficulty::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005cc490  gaia::Difficulty::vf01

void gaia::Difficulty::vf01(undefined4 param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = FUN_0048dec0(param_2,DAT_01279db8);
  Adept::Difficulty::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    uVar1 = FUN_0046dfc0(param_1,param_3,4,DAT_0127964c);
    *(undefined4 *)(in_ECX + 0x10) = uVar1;
    if ((*param_2 & 0xfff00000) < 0x200000) {
      uVar1 = Adept::DifficultyEntry::ctor_dtor(4);
    }
    else {
      uVar1 = FUN_0046dfc0(param_1,param_3,4,DAT_0127964c);
    }
    *(undefined4 *)(in_ECX + 0x14) = uVar1;
    uVar1 = FUN_0046dfc0(param_1,param_3,4,DAT_0127964c);
    *(undefined4 *)(in_ECX + 0x18) = uVar1;
    if (0xfffff < (*param_2 & 0xfff00000)) {
      uVar1 = FUN_0046dfc0(param_1,param_3,4,DAT_0127964c);
      *(undefined4 *)(in_ECX + 0x1c) = uVar1;
      uVar1 = FUN_0046dfc0(param_1,param_3,4,DAT_0127964c);
      *(undefined4 *)(in_ECX + 0x20) = uVar1;
      return;
    }
    uVar1 = Adept::DifficultyEntry::ctor_dtor(4);
    *(undefined4 *)(in_ECX + 0x1c) = uVar1;
    uVar1 = Adept::DifficultyEntry::ctor_dtor(4);
    *(undefined4 *)(in_ECX + 0x20) = uVar1;
  }
  return;
}



// 005cc590  gaia::Difficulty::vf02

void gaia::Difficulty::vf02(undefined4 param_1,int param_2)

{
  thunk_FUN_0046df80(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    FUN_0046e150(param_1,param_2);
    FUN_0046e150(param_1,param_2);
    FUN_0046e150(param_1,param_2);
    FUN_0046e150(param_1,param_2);
    FUN_0046e150(param_1,param_2);
  }
  return;
}



// 005cc600  gaia::Difficulty::vf0E

void gaia::Difficulty::vf0E(undefined4 param_1)

{
  int in_ECX;
  
  switch(param_1) {
  case 0:
    FUN_0052e460(*(undefined4 *)(in_ECX + 0xc));
    return;
  case 1:
    FUN_0052e460(*(undefined4 *)(in_ECX + 0xc));
    return;
  case 2:
    FUN_0052e460(*(undefined4 *)(in_ECX + 0xc));
    return;
  case 3:
    FUN_0052e460(*(undefined4 *)(in_ECX + 0xc));
    return;
  case 4:
    FUN_0052e460(*(undefined4 *)(in_ECX + 0xc));
    return;
  default:
    Adept::Difficulty::vf0E();
    return;
  }
}



// 005cc6c0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e3e814;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3ec4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"gaia::Difficulty");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01279648,10,0x55,2,&DAT_00f2d88c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = 0;
  DAT_01279db8 = puVar1;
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



// 005cc7c0  gaia::Difficulty::vf0F

undefined4 gaia::Difficulty::vf0F(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_00429800(param_1,L"bot vs bot damage scale");
  if (cVar1 == '\0') {
    *param_2 = 0;
  }
  cVar1 = FUN_00429800(param_1,L"bot vs player damage scale");
  if (cVar1 == '\0') {
    *param_2 = 1;
    return 0;
  }
  cVar1 = FUN_00429800(param_1,L"bot health scale");
  if (cVar1 == '\0') {
    *param_2 = 2;
    return 0;
  }
  cVar1 = FUN_00429800(param_1,L"speed scale");
  if (cVar1 == '\0') {
    *param_2 = 3;
    return 0;
  }
  cVar1 = FUN_00429800(param_1,L"turn scale");
  if (cVar1 == '\0') {
    *param_2 = 4;
    return 0;
  }
  uVar2 = Adept::Difficulty::vf0F(param_1,param_2);
  return uVar2;
}



// 005cc880  FUN_005cc880

void FUN_005cc880(void)

{
  if (DAT_01279dbc != (undefined4 *)0x0) {
    (**(code **)*DAT_01279dbc)(1);
  }
  DAT_01279dbc = (undefined4 *)0x0;
  return;
}



// 005cc8a0  FUN_005cc8a0

float10 FUN_005cc8a0(undefined4 param_1)

{
  int in_ECX;
  
  switch(param_1) {
  default:
    return (float10)0;
  case 1:
    return (float10)*(float *)(in_ECX + 0x6c);
  case 2:
    return (float10)*(float *)(in_ECX + 0x68);
  case 3:
    return (float10)*(float *)(in_ECX + 100);
  case 4:
    return (float10)*(float *)(in_ECX + 0x60);
  case 5:
    return (float10)*(float *)(in_ECX + 0x5c);
  }
}



// 005cc940  FUN_005cc940

void FUN_005cc940(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 005cc980  FUN_005cc980

undefined4 FUN_005cc980(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 005cc9f0  gaia::UserConstants::ctor_dtor

void gaia::UserConstants::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_0046e410(param_1);
  *in_ECX = vftable;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  DAT_01279dc0 = in_ECX;
  in_ECX[0x17] = 0x44480000;
  in_ECX[0x18] = 0x43480000;
  in_ECX[0x19] = 0x42480000;
  in_ECX[0x1a] = 0x41400000;
  in_ECX[5] = 0x42480000;
  in_ECX[0x1b] = 0x40400000;
  in_ECX[6] = 0x42c80000;
  in_ECX[8] = 0x42c80000;
  in_ECX[3] = 0x41200000;
  in_ECX[9] = 0x43fa0000;
  in_ECX[4] = 0x41c80000;
  in_ECX[7] = 0x41c80000;
  in_ECX[0x16] = 0x3f800000;
  return;
}



// 005ccb00  gaia::UserConstants::vf02

void gaia::UserConstants::vf02(int *param_1,int param_2)

{
  int in_ECX;
  uint uVar1;
  int iVar2;
  undefined1 auStack_aa [6];
  int aiStack_a4 [2];
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  int iStack_20;
  
  iStack_20 = param_2;
  piStack_24 = param_1;
  uStack_28 = 0x5ccb17;
  FUN_0046df80();
  if (*(int *)(param_2 + 0xc) < 1) {
    iStack_20 = 4;
    piStack_24 = (int *)(in_ECX + 0x5c);
    uStack_28 = 0x5ccb30;
    (**(code **)(*param_1 + 0x1c))();
    uStack_28 = 4;
    iStack_2c = in_ECX + 0x60;
    uStack_30 = 0x5ccb3f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_30 = 4;
    iStack_34 = in_ECX + 100;
    uStack_38 = 0x5ccb4e;
    (**(code **)(*param_1 + 0x1c))();
    uStack_38 = 4;
    iStack_3c = in_ECX + 0x68;
    uStack_40 = 0x5ccb5d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_40 = 4;
    iStack_44 = in_ECX + 0x6c;
    uStack_48 = 0x5ccb6c;
    (**(code **)(*param_1 + 0x1c))();
    uStack_48 = 4;
    iStack_4c = in_ECX + 0xc;
    uStack_50 = 0x5ccb7b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_50 = 4;
    iStack_54 = in_ECX + 0x10;
    uStack_58 = 0x5ccb8a;
    (**(code **)(*param_1 + 0x1c))();
    uStack_58 = 4;
    iStack_5c = in_ECX + 0x14;
    uStack_60 = 0x5ccb99;
    (**(code **)(*param_1 + 0x1c))();
    uStack_60 = 4;
    iStack_64 = in_ECX + 0x18;
    uStack_68 = 0x5ccba8;
    (**(code **)(*param_1 + 0x1c))();
    uStack_68 = 4;
    iStack_6c = in_ECX + 0x58;
    uStack_70 = 0x5ccbb7;
    (**(code **)(*param_1 + 0x1c))();
    uStack_70 = 4;
    iStack_74 = in_ECX + 0x1c;
    uStack_78 = 0x5ccbc6;
    (**(code **)(*param_1 + 0x1c))();
    uStack_78 = 4;
    iStack_7c = in_ECX + 0x20;
    uStack_80 = 0x5ccbd5;
    (**(code **)(*param_1 + 0x1c))();
    uStack_80 = 4;
    iStack_84 = in_ECX + 0x24;
    uStack_88 = 0x5ccbe4;
    (**(code **)(*param_1 + 0x1c))();
    uStack_88 = 8;
    iStack_8c = in_ECX + 0x28;
    uStack_90 = 0x5ccbf3;
    (**(code **)(*param_1 + 0x1c))();
    uStack_90 = 8;
    iStack_94 = in_ECX + 0x30;
    uStack_98 = 0x5ccc02;
    (**(code **)(*param_1 + 0x1c))();
    uStack_98 = 8;
    iStack_9c = in_ECX + 0x38;
    aiStack_a4[1] = 0x5ccc11;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_a4[1] = 8;
    aiStack_a4[0] = in_ECX + 0x40;
    (**(code **)(*param_1 + 0x1c))();
    (**(code **)(*param_1 + 0x1c))();
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x50,8);
    aiStack_a4[0] = *(int *)(in_ECX + 0x74);
    (**(code **)(*param_1 + 0x1c))(aiStack_a4,4);
    iVar2 = 0;
    if (0 < in_ECX + 0x48) {
      do {
        uVar1 = *(uint *)(*(int *)(in_ECX + 0x70) + iVar2 * 4) & 0xffff;
        aiStack_a4[0] = (&DAT_011e8cf4)[uVar1 * 2];
        if ((aiStack_a4[0] == *(int *)(*(int *)(in_ECX + 0x70) + iVar2 * 4)) &&
           ((&DAT_011e8cf0)[uVar1 * 2] != 0)) {
          iStack_9c = CONCAT31(iStack_9c._1_3_,1);
          (**(code **)(*param_1 + 0x1c))(&iStack_9c,1);
          FUN_0046e150(param_1,uStack_98);
        }
        else {
          (**(code **)(*param_1 + 0x1c))(auStack_aa + -3,1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < in_ECX + 0x48);
    }
  }
  return;
}



// 005ccdb0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e3e854;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)FUN_004665d0(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f3ee8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  FUN_00467320(L"gaia::UserConstants");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,10,0x2d,5,&DAT_00f2d9bc);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_005ccad0;
  DAT_01279dbc = puVar1;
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



// 005cceb0  gaia::UserConstants::ctor_dtor

void gaia::UserConstants::ctor_dtor(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_ECX;
  uint uVar3;
  int iVar4;
  undefined1 auStack_1a [14];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3e883;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_1a + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  DAT_01279dc0 = 0;
  iVar1 = in_ECX[0x1d];
  iVar4 = 0;
  local_4 = 1;
  if (0 < iVar1) {
    do {
      uVar3 = *(uint *)(in_ECX[0x1c] + iVar4 * 4) & 0xffff;
      if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX[0x1c] + iVar4 * 4)) &&
         ((int *)(&DAT_011e8cf0)[uVar3 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&DAT_011e8cf0)[uVar3 * 2] + 0x1c))(uVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  if (in_ECX[0x1d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x1c],DAT_011e86d8);
  }
  if (in_ECX[0x1c] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x1c],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  FUN_0046dee0();
  ExceptionList = local_c;
  return;
}



// 005ccfb0  gaia::UserConstants::vf01

void gaia::UserConstants::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int aiStack_60 [3];
  uint uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  int aiStack_48 [3];
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  uint *puStack_1c;
  int iStack_18;
  int iStack_14;
  
  iStack_14 = param_3;
  iStack_18 = DAT_01279dbc;
  puStack_1c = param_2;
  iStack_20 = 0x5ccfcf;
  iStack_18 = FUN_0048dec0();
  puStack_1c = (uint *)param_1;
  iStack_20 = 0x5ccfdc;
  FUN_0046d8a0();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_14 = 4;
    iStack_18 = in_ECX + 0x5c;
    puStack_1c = (uint *)0x5ccff5;
    (**(code **)(*param_1 + 0x18))();
    puStack_1c = (uint *)0x4;
    iStack_20 = in_ECX + 0x60;
    uStack_24 = 0x5cd004;
    (**(code **)(*param_1 + 0x18))();
    uStack_24 = 4;
    iStack_28 = in_ECX + 100;
    uStack_2c = 0x5cd013;
    (**(code **)(*param_1 + 0x18))();
    uStack_2c = 4;
    iStack_30 = in_ECX + 0x68;
    uStack_34 = 0x5cd022;
    (**(code **)(*param_1 + 0x18))();
    uStack_34 = 4;
    iStack_38 = in_ECX + 0x6c;
    uStack_3c = 0x5cd031;
    (**(code **)(*param_1 + 0x18))();
    uStack_3c = 4;
    aiStack_48[2] = in_ECX + 0xc;
    aiStack_48[1] = 0x5cd040;
    (**(code **)(*param_1 + 0x18))();
    aiStack_48[1] = 4;
    aiStack_48[0] = in_ECX + 0x10;
    uStack_4c = 0x5cd04f;
    (**(code **)(*param_1 + 0x18))();
    uStack_4c = 4;
    uStack_50 = in_ECX + 0x14;
    uStack_54 = 0x5cd05e;
    (**(code **)(*param_1 + 0x18))();
    uStack_54 = 4;
    aiStack_60[2] = in_ECX + 0x18;
    aiStack_60[1] = 0x5cd06d;
    (**(code **)(*param_1 + 0x18))();
    aiStack_60[1] = 4;
    aiStack_60[0] = in_ECX + 0x58;
    (**(code **)(*param_1 + 0x18))();
    if (0xfffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x1c,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x20,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x24,4);
    }
    if (0x4fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x28,8);
    }
    if (0x3fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x30,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x38,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x40,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x48,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x50,8);
    }
    if ((1 < *param_2 >> 0x14) && (*param_2 >> 0x14 < 3)) {
      (**(code **)(*param_1 + 0x18))(aiStack_48,4);
      (**(code **)(*param_1 + 0x18))(&uStack_50,4);
      (**(code **)(*param_1 + 0x18))(aiStack_60 + 2,4);
      (**(code **)(*param_1 + 0x18))(aiStack_60,4);
    }
    if (0x2fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(&uStack_4c,4);
      uVar3 = uStack_54;
      uStack_50 = uStack_54;
      if (uStack_54 != *(uint *)(in_ECX + 0x74)) {
        if ((int)uStack_54 < 1) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*(undefined4 *)(in_ECX + 0x70),DAT_011e86d8);
        }
        pvVar4 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uStack_54 * 4 >> 0x20) != 0) |
                                    (uint)((ulonglong)uStack_54 * 4),&DAT_011e86e0);
        if (pvVar4 == (void *)0x0) {
          pvVar4 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar4,4,uVar3,(_func_void_ptr_void_ptr *)&LAB_005cc9d0);
        }
        if (*(int *)(in_ECX + 0x70) != 0) {
          uVar2 = *(uint *)(in_ECX + 0x74);
          if ((int)uVar3 < (int)*(uint *)(in_ECX + 0x74)) {
            uVar2 = uVar3;
          }
          while (uVar2 != 0) {
            *(undefined4 *)((int)pvVar4 + (uVar2 - 1) * 4) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x70) + -4 + uVar2 * 4);
            uVar2 = uVar2 - 1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*(undefined4 *)(in_ECX + 0x70),DAT_011e86d8);
        }
        *(void **)(in_ECX + 0x70) = pvVar4;
        *(uint *)(in_ECX + 0x74) = uStack_50;
      }
      iVar6 = 0;
      if (0 < (int)uStack_54) {
        do {
          (**(code **)(*param_1 + 0x18))(&uStack_50,1);
          if ((char)uStack_50 != '\0') {
            puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x70) + iVar6 * 4);
            iVar5 = FUN_0046dfc0(param_1,uStack_4c,4,DAT_01268cf0);
            if (iVar5 == 0) {
              *puVar1 = 0;
            }
            else {
              *puVar1 = *(undefined4 *)(iVar5 + 4);
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)uStack_54);
      }
    }
  }
  return;
}



// 005cd2b0  gaia::UserConstants::vf00

void gaia::UserConstants::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005cd2e0  FUN_005cd2e0

void FUN_005cd2e0(void)

{
  undefined8 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  *(undefined4 *)(in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 0x2c) = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  return;
}



// 005cd310  FUN_005cd310

void FUN_005cd310(void)

{
  return;
}



// 005cd320  FUN_005cd320

void FUN_005cd320(void)

{
  DAT_01279db0 = 0;
  return;
}



// 005cd330  FUN_005cd330

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005cd330(undefined4 param_1)

{
  _DAT_01279dc4 = param_1;
  return;
}



// 005cd340  FUN_005cd340

void FUN_005cd340(void)

{
  return;
}



// 005cd380  FUN_005cd380

void FUN_005cd380(void)

{
  undefined8 *in_ECX;
  
  if (*(char *)((int)in_ECX + 0x2c) == '\0') {
    *(undefined1 *)((int)in_ECX + 0x2c) = 1;
    *(undefined4 *)(in_ECX + 5) = 0;
    in_ECX[4] = 0;
    in_ECX[2] = 0;
    in_ECX[3] = 0;
    *in_ECX = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  return;
}



// 005cd3b0  FUN_005cd3b0

void FUN_005cd3b0(void)

{
  undefined8 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x2c) != '\0') {
    uVar1 = *(undefined8 *)(DAT_0126deec + 0x30);
    *(undefined1 *)(in_ECX + 0x2c) = 0;
    *(undefined8 *)(in_ECX + 0x20) = uVar1;
  }
  return;
}



// 005cd3d0  FUN_005cd3d0

void FUN_005cd3d0(char param_1)

{
  int iVar1;
  int in_ECX;
  double dVar2;
  
  if (*(char *)(in_ECX + 0x2c) != '\0') {
    iVar1 = *(int *)(in_ECX + 0x28);
    if (param_1 != '\0') {
      if (iVar1 == 0) {
        *(undefined8 *)(in_ECX + 0x18) = *(undefined8 *)(DAT_0126deec + 0x30);
      }
      *(int *)(in_ECX + 0x28) = iVar1 + 1;
      return;
    }
    if ((iVar1 != 0) && (*(int *)(in_ECX + 0x28) = iVar1 + -1, iVar1 + -1 == 0)) {
      dVar2 = *(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x18);
      *(double *)(in_ECX + 0x10) = dVar2 + *(double *)(in_ECX + 0x10);
      *(double *)(in_ECX + 8) = dVar2 + *(double *)(in_ECX + 8);
    }
  }
  return;
}



// 005cd450  FUN_005cd450

float10 FUN_005cd450(void)

{
  double *in_ECX;
  
  if (*(int *)(in_ECX + 5) == 0) {
    if (*(char *)((int)in_ECX + 0x2c) != '\0') {
      return ((float10)*(double *)(DAT_0126deec + 0x30) - (float10)*in_ECX) - (float10)in_ECX[2];
    }
  }
  else if (*(char *)((int)in_ECX + 0x2c) != '\0') {
    return (((float10)*(double *)(DAT_0126deec + 0x30) - (float10)*in_ECX) - (float10)in_ECX[2]) -
           ((float10)*(double *)(DAT_0126deec + 0x30) - (float10)in_ECX[3]);
  }
  return ((float10)in_ECX[4] - (float10)*in_ECX) - (float10)in_ECX[2];
}



// 005cd4a0  FUN_005cd4a0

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



// 005cd520  FUN_005cd520

void FUN_005cd520(int param_1)

{
  float *in_ECX;
  float10 fVar1;
  float fVar2;
  
  fVar2 = -0.0 - *(float *)(param_1 + 0x1c);
  if (0.0001 < ABS(fVar2 - 1.0)) {
    if (0.0001 < ABS(fVar2 - -1.0)) {
      fVar1 = (float10)_CIasin();
      *in_ECX = (float)fVar1;
      fVar1 = (float10)_CIatan2();
      in_ECX[1] = (float)fVar1;
      fVar1 = (float10)_CIatan2();
      in_ECX[2] = (float)fVar1;
      return;
    }
    fVar1 = (float10)_CIatan2();
    in_ECX[1] = (float)fVar1;
    fVar2 = -1.5707964;
  }
  else {
    fVar1 = (float10)_CIatan2();
    in_ECX[1] = (float)fVar1;
    fVar2 = 1.5707964;
  }
  *in_ECX = fVar2;
  in_ECX[2] = 0.0;
  return;
}



// 005cd670  FUN_005cd670

void FUN_005cd670(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x16c) != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x16c) + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x16c) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(in_ECX + 0x16c) = iVar1;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005cd6b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InterlockedIncrement((LONG *)(iVar1 + -4));
  return;
}



// 005cd700  FUN_005cd700

float10 FUN_005cd700(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = ABS(param_1[1] - param_2[1]) * 0.5 + (param_2[1] - param_1[1]);
  return (float10)((param_2[2] - param_1[2]) * (param_2[2] - param_1[2]) +
                  fVar1 * fVar1 + (*param_2 - *param_1) * (*param_2 - *param_1));
}



// 005cd7d0  FUN_005cd7d0

float10 FUN_005cd7d0(float *param_1,float *param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)_CIsqrt((double)(*param_2 - *param_1),
                           (double)(ABS(param_1[1] - param_2[1]) * 0.5 + (param_2[1] - param_1[1])),
                           (double)(param_2[2] - param_1[2]));
  return (float10)(float)fVar1;
}



// 005cd8b0  FUN_005cd8b0

void FUN_005cd8b0(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x18))();
  (**(code **)(*param_1 + 0x18))(in_ECX + 8,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x10,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x18,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x20,8);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x28,4);
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x2c,1);
  return;
}



// 005cd930  FUN_005cd930

void FUN_005cd930(int *param_1)

{
  int in_ECX;
  
  (**(code **)(*param_1 + 0x1c))();
  (**(code **)(*param_1 + 0x1c))(in_ECX + 8,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x18,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x20,8);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x28,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x2c,1);
  return;
}



// 005cd9b0  FUN_005cd9b0

void FUN_005cd9b0(void)

{
  undefined4 uVar1;
  LONG LVar2;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e8a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_01279d80 == 0) {
    uVar1 = FUN_005bcbb0(4,DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_01277b18 != 0) {
      FUN_00467320(L"worldai");
      local_4 = 0;
      FUN_004b8060(uVar1,&local_10);
      if (local_10 != 0) {
        LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
        if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_10 + -4,DAT_011e86d8);
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 005cda60  FUN_005cda60

void FUN_005cda60(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  LONG LVar4;
  int unaff_EBX;
  int unaff_ESI;
  void *unaff_EDI;
  undefined4 local_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e8e0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_005cd9b0(DAT_01106d90 ^ (int)register0x00000010 - 0x24U);
  piVar1 = (int *)FUN_0059c700(4);
  piVar2 = (int *)FUN_005a2400(4);
  iVar3 = FUN_005a7f70(4);
  FUN_00467320(L"playerencounter");
  local_4 = 0;
  FUN_004b8060(piVar1,&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_14 + -4,DAT_011e86d8);
    }
  }
  FUN_00467320(L"playerencounter");
  if (piVar1[0x5b] != 0) {
    LVar4 = InterlockedDecrement((LONG *)(piVar1[0x5b] + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar1[0x5b] + -4,DAT_011e86d8);
    }
  }
  piVar1[0x5b] = local_14;
  if (local_14 != 0) {
    InterlockedIncrement((LONG *)(local_14 + -4));
    if (local_14 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_14 + -4,DAT_011e86d8);
      }
    }
  }
  (**(code **)(*DAT_01279d80 + 0x13c))(piVar1);
  FUN_00467320(L"playerplatoon");
  if (piVar2[0x5b] != 0) {
    LVar4 = InterlockedDecrement((LONG *)(piVar2[0x5b] + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar2[0x5b] + -4,DAT_011e86d8);
    }
  }
  piVar2[0x5b] = unaff_EBX;
  if (unaff_EBX != 0) {
    InterlockedIncrement((LONG *)(unaff_EBX + -4));
    if (unaff_EBX != 0) {
      LVar4 = InterlockedDecrement((LONG *)(unaff_EBX + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(unaff_EBX + -4,DAT_011e86d8);
      }
    }
  }
  FUN_00467320(L"playersquad");
  if (*(int *)(iVar3 + 0x16c) != 0) {
    LVar4 = InterlockedDecrement((LONG *)(*(int *)(iVar3 + 0x16c) + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(iVar3 + 0x16c) + -4,DAT_011e86d8);
    }
  }
  *(int *)(iVar3 + 0x16c) = unaff_EBX;
  if (unaff_EBX != 0) {
    InterlockedIncrement((LONG *)(unaff_EBX + -4));
    if (unaff_EBX != 0) {
      LVar4 = InterlockedDecrement((LONG *)(unaff_EBX + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(unaff_EBX + -4,DAT_011e86d8);
      }
    }
  }
  (**(code **)(*piVar1 + 0x13c))(piVar2);
  (**(code **)(*piVar2 + 0x13c))(iVar3);
  piVar1 = (int *)FUN_0059c700(4);
  piVar2 = (int *)FUN_005a2400(4);
  iVar3 = FUN_005a7f70(4);
  FUN_00467320(L"boundencounter");
  uStack_10 = 1;
  FUN_004b8060(piVar1,(int)register0x00000010 + -0x20);
  uStack_10 = 0xffffffff;
  if (unaff_ESI != 0) {
    LVar4 = InterlockedDecrement((LONG *)(unaff_ESI + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(unaff_ESI + -4,DAT_011e86d8);
    }
  }
  (**(code **)(*DAT_01279d80 + 0x13c))(piVar1);
  FUN_00467320(L"boundencounter");
  if (piVar1[0x5b] != 0) {
    LVar4 = InterlockedDecrement((LONG *)(piVar1[0x5b] + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar1[0x5b] + -4,DAT_011e86d8);
    }
  }
  piVar1[0x5b] = (int)unaff_EDI;
  if (unaff_EDI != (void *)0x0) {
    InterlockedIncrement((LONG *)((int)unaff_EDI + -4));
    if (unaff_EDI != (void *)0x0) {
      LVar4 = InterlockedDecrement((LONG *)((int)unaff_EDI + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)unaff_EDI + -4,DAT_011e86d8);
      }
    }
  }
  FUN_00467320(L"boundplatoon");
  if (piVar2[0x5b] != 0) {
    LVar4 = InterlockedDecrement((LONG *)(piVar2[0x5b] + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(piVar2[0x5b] + -4,DAT_011e86d8);
    }
  }
  piVar2[0x5b] = (int)unaff_EDI;
  if (unaff_EDI != (void *)0x0) {
    InterlockedIncrement((LONG *)((int)unaff_EDI + -4));
    if (unaff_EDI != (void *)0x0) {
      LVar4 = InterlockedDecrement((LONG *)((int)unaff_EDI + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)unaff_EDI + -4,DAT_011e86d8);
      }
    }
  }
  FUN_00467320(L"boundsquad");
  if (*(int *)(iVar3 + 0x16c) != 0) {
    LVar4 = InterlockedDecrement((LONG *)(*(int *)(iVar3 + 0x16c) + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(iVar3 + 0x16c) + -4,DAT_011e86d8);
    }
  }
  *(int *)(iVar3 + 0x16c) = unaff_ESI;
  if (unaff_ESI != 0) {
    InterlockedIncrement((LONG *)(unaff_ESI + -4));
    if (unaff_ESI != 0) {
      LVar4 = InterlockedDecrement((LONG *)(unaff_ESI + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(unaff_ESI + -4,DAT_011e86d8);
      }
    }
  }
  (**(code **)(*piVar1 + 0x13c))(piVar2);
  (**(code **)(*piVar2 + 0x13c))(iVar3);
  ExceptionList = unaff_EDI;
  return;
}



// 005cdeb0  gaia::OrderFormAI::ctor_dtor

void gaia::OrderFormAI::ctor_dtor(void)

{
  undefined4 *in_ECX;
  undefined1 auStackY_a8 [128];
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e921;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Adept::OrderForm::ctor_dtor(DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88));
  local_4 = 0;
  *in_ECX = vftable;
  FUN_004e8df0(0xff);
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  *(undefined1 *)(in_ECX + 0x18) = 0;
  FUN_004e8df0(0xff);
  in_ECX[0x1a] = local_14;
  *(undefined1 *)((int)in_ECX + 0x61) = 0;
  in_ECX[0x1c] = DAT_01277b08;
  in_ECX[0x1d] = DAT_01277b0c;
  *(undefined1 *)((int)in_ECX + 0x62) = 0;
  ExceptionList = local_c;
  return;
}



// 005cdf60  gaia::OrderFormAI::vf05

undefined1 gaia::OrderFormAI::vf05(void)

{
  return 0;
}



// 005cdf70  FUN_005cdf70

void FUN_005cdf70(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x80) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x80) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x80) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0x7c) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x7c) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 0x7c) + -4,DAT_011e86d8);
    }
  }
  Adept::OrderForm::ctor_dtor();
  return;
}



// 005cdfd0  gaia::OrderFormAI::ctor_dtor

void gaia::OrderFormAI::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e961;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Adept::OrderForm::ctor_dtor(param_1,param_2,param_3,param_4,0,param_5,param_6);
  local_4 = 0;
  *in_ECX = vftable;
  FUN_004e8df0(0xff);
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  *(undefined1 *)(in_ECX + 0x18) = 0;
  FUN_004e8df0(0xff);
  in_ECX[0x1a] = param_6;
  *(undefined1 *)((int)in_ECX + 0x61) = 0;
  in_ECX[0x1c] = DAT_01277b08;
  in_ECX[0x1d] = DAT_01277b0c;
  *(undefined1 *)((int)in_ECX + 0x62) = 0;
  ExceptionList = local_c;
  return;
}



// 005ce0a0  std::bad_alloc::ctor_dtor

undefined4
std::bad_alloc::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
          undefined4 param_13)

{
  int iVar1;
  undefined4 uVar2;
  undefined **local_5c [3];
  undefined1 local_50 [36];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3e98b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  FUN_004f11a0(param_5);
  local_2c = *param_4;
  local_28 = param_4[1];
  local_24 = param_4[2];
  iVar1 = FUN_004665d0(0xa0,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_5c,&PTR_s_bad_allocation_010f3f10,1);
    local_5c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_5c,(ThrowInfo *)&DAT_01050758);
  }
  local_14 = 0;
  uVar2 = gaia::OrderFormAI::ctor_dtor(param_3,1,0,local_50,param_1,param_2);
  local_14 = 0xffffffff;
  FUN_005cd4a0(param_6,param_7,param_8,param_9,param_10,param_11,param_12,param_13);
  ExceptionList = local_1c;
  return uVar2;
}



// 005ce1d0  gaia::OrderFormAI::vf00

void gaia::OrderFormAI::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_005cdf70();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005ce200  gaia::OrderFormAI::vf03

void gaia::OrderFormAI::vf03(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [12];
  
  local_18 = *(undefined4 *)(in_ECX + 0x44);
  local_14 = *(undefined4 *)(in_ECX + 0x48);
  local_10 = *(undefined4 *)(in_ECX + 0x4c);
  FUN_005cd520(in_ECX + 0x20);
  uVar1 = *(uint *)(in_ECX + 0x78) & 0xffff;
  uVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x78)) {
    uVar2 = 0;
  }
  FUN_0077b070(in_ECX + 8,&local_18,local_c,*(undefined1 *)(in_ECX + 0x60),in_ECX + 0x68,
               *(undefined1 *)(in_ECX + 0x61),in_ECX + 0x70,uVar2,in_ECX + 0x7c,in_ECX + 0x80,
               *(undefined1 *)(in_ECX + 0x62));
  if (*(code **)(in_ECX + 0x1c) != (code *)0x0) {
    (**(code **)(in_ECX + 0x1c))();
  }
  return;
}



// 005ce2d0  FUN_005ce2d0

void FUN_005ce2d0(int param_1,char param_2,char param_3)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  
  local_18 = DAT_01279074 + 0x9c;
  local_14 = 0;
  FUN_00480c70();
  piVar3 = (int *)FUN_00480de0();
  while (piVar3 != (int *)0x0) {
    FUN_00480d20();
    if ((param_2 == '\0') || (cVar2 = (**(code **)(*piVar3 + 0x4c))(), cVar2 != '\0')) {
      iVar4 = (&DAT_011e8cf0)[(piVar3[0x46] & 0xffffU) * 2];
      local_c = (&DAT_011e8cf4)[(piVar3[0x46] & 0xffffU) * 2];
      local_10 = iVar4;
      if (((local_c == piVar3[0x46]) && (iVar4 != 0)) &&
         ((param_3 == '\0' || (cVar2 = (**(code **)(*piVar3 + 0x80))(), cVar2 != '\0')))) {
        iVar1 = *(int *)(param_1 + 4);
        uStack_1c = *(undefined4 *)(iVar4 + 4);
        iVar4 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&uStack_1c);
        std::length_error::ctor_dtor(1);
        *(int *)(iVar1 + 4) = iVar4;
        **(int **)(iVar4 + 4) = iVar4;
      }
    }
    piVar3 = (int *)FUN_00480de0();
  }
  return;
}



// 005ce3d0  FUN_005ce3d0

undefined4 FUN_005ce3d0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_1c [2];
  undefined1 auStack_1a [2];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e9b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_18 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(local_1c + -4));
  local_14 = 0;
  local_10 = 0xffffffff;
  local_4 = 0;
  FUN_005ce2d0(local_1c,0,0);
  iVar1 = FUN_004808c0();
  if (iVar1 == 0) {
    local_4 = 0xffffffff;
    FUN_00480fc0();
    ExceptionList = local_c;
    return 0;
  }
  uVar2 = FUN_00480a20(0);
  local_4 = 0xffffffff;
  FUN_00480fc0();
  ExceptionList = local_c;
  return uVar2;
}



// 005ce4d0  FUN_005ce4d0

void FUN_005ce4d0(void)

{
  int *piVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    piVar1 = (int *)(*in_ECX + 0x4b4);
    *piVar1 = *piVar1 + -1;
  }
  return;
}



// 005ce580  FUN_005ce580

void FUN_005ce580(void)

{
  DAT_01279de8 = DAT_01279de8 + 1;
  if (0xe < DAT_01279de8) {
    DAT_01279de8 = 0;
  }
  return;
}



// 005ce5a0  gaia::Threat::ctor_dtor

void gaia::Threat::ctor_dtor(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3e9ee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  if (in_ECX[0x115] != -1) {
    FUN_00584e10(in_ECX[0x115]);
    in_ECX[0x115] = 0xffffffff;
  }
  if (in_ECX[0x114] != -1) {
    FUN_00584e10(in_ECX[0x114]);
    in_ECX[0x114] = 0xffffffff;
  }
  if (in_ECX[0x113] != -1) {
    FUN_00584e10(in_ECX[0x113]);
    in_ECX[0x113] = 0xffffffff;
  }
  if (in_ECX[0x132] != 0) {
    piVar1 = (int *)(in_ECX[0x132] + 0x4b4);
    *piVar1 = *piVar1 + -1;
  }
  ExceptionList = local_c;
  return;
}



// 005ce650  gaia::Threat::vf04

undefined1 gaia::Threat::vf04(void)

{
  return 0;
}



// 005ce660  gaia::Threat::vf05

undefined1 gaia::Threat::vf05(void)

{
  return 0;
}



// 005ce670  gaia::Threat::vf09

undefined1 gaia::Threat::vf09(void)

{
  return 0;
}



// 005ce680  gaia::Threat::vf0A

undefined1 gaia::Threat::vf0A(void)

{
  return 0;
}



// 005ce690  gaia::Threat::vf0D

float10 gaia::Threat::vf0D(void)

{
  return (float10)1;
}



// 005ce6a0  FUN_005ce6a0

void FUN_005ce6a0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x458) = 0xbf800000;
  *(undefined4 *)(in_ECX + 0x4b0) = 0;
  *(undefined1 *)(in_ECX + 0x495) = 1;
  *(undefined4 *)(in_ECX + 0x460) = 0x3f800000;
  return;
}



// 005ce6e0  gaia::Threat::vf03

float10 gaia::Threat::vf03(void)

{
  float fVar1;
  int in_ECX;
  
  fVar1 = *(float *)(in_ECX + 0x20c);
  if (10000.0 < fVar1) {
    return (float10)50.0;
  }
  if (3600.0 < fVar1) {
    return (float10)100.0;
  }
  if (1600.0 < fVar1) {
    return (float10)200.0;
  }
  if (400.0 < fVar1) {
    return (float10)300.0;
  }
  if (100.0 < fVar1) {
    return (float10)400.0;
  }
  return (float10)500.0;
}



// 005ce750  FUN_005ce750

undefined1 FUN_005ce750(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x442);
}



// 005ce760  FUN_005ce760

undefined1 FUN_005ce760(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0x443);
}



// 005ce770  FUN_005ce770

int FUN_005ce770(int param_1)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x4b0);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 <= *(int *)(param_1 + 0x4b0)) &&
     ((iVar1 < *(int *)(param_1 + 0x4b0) ||
      (*(float *)(param_1 + 0x458) <= *(float *)(in_ECX + 0x45c))))) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}



// 005ce7b0  gaia::Threat::vf02

wchar_t * gaia::Threat::vf02(undefined4 param_1)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x24))();
  if (cVar1 != '\0') {
    return L"Team";
  }
  switch(param_1) {
  case 0:
    return L"unknown";
  case 1:
    return L"enemy biped";
  case 2:
    return L"friend biped";
  case 3:
    return L"neutral biped";
  case 4:
    return L"body";
  case 5:
    return L"sound";
  case 6:
    return L"object";
  default:
    return L"";
  }
}



// 005ce9d0  FUN_005ce9d0

void FUN_005ce9d0(uint *param_1)

{
  uint *in_ECX;
  uint uVar1;
  
  *in_ECX = *in_ECX ^ (*param_1 ^ *in_ECX) & 1;
  uVar1 = (*param_1 ^ *in_ECX) & 2 ^ *in_ECX;
  *in_ECX = uVar1;
  uVar1 = (*param_1 ^ uVar1) & 4 ^ uVar1;
  *in_ECX = uVar1;
  *in_ECX = (*param_1 ^ uVar1) & 8 ^ uVar1;
  return;
}



// 005cea10  FUN_005cea10

float10 FUN_005cea10(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1e) == '\0') {
    *(float *)(in_ECX + 8) = SQRT(*(float *)(in_ECX + 0xc));
    *(undefined1 *)(in_ECX + 0x1e) = 1;
    return (float10)SQRT(*(float *)(in_ECX + 0xc));
  }
  return (float10)*(float *)(in_ECX + 8);
}



// 005ceaa0  FUN_005ceaa0

undefined4 FUN_005ceaa0(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 005ceaf0  FUN_005ceaf0

void FUN_005ceaf0(void)

{
  FUN_005f8db0();
  return;
}



// 005ceb00  FUN_005ceb00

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
  *(undefined1 *)(in_ECX + 0x148) = 0;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  *(undefined4 *)(in_ECX + 0x14c) = DAT_012779f8;
  *(undefined4 *)(in_ECX + 0x150) = DAT_012779fc;
  *(undefined4 *)(in_ECX + 0x154) = DAT_01277a00;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)(in_ECX + 0x15c) = DAT_01279cdc;
  *(undefined4 *)(in_ECX + 0x160) = DAT_01279ce0;
  *(undefined4 *)(in_ECX + 0x164) = DAT_01279ce4;
  *(undefined2 *)(in_ECX + 0x16c) = 0;
  *(undefined4 *)(in_ECX + 0x168) = 0;
  *(undefined4 *)(in_ECX + 0x158) = 0;
  *(undefined1 *)(in_ECX + 0x440) = 0;
  *(undefined1 *)(in_ECX + 0x441) = 0;
  *(undefined1 *)(in_ECX + 0x442) = 0;
  *(undefined1 *)(in_ECX + 0x443) = 0;
  *(undefined1 *)(in_ECX + 0x444) = 0;
  *(undefined1 *)(in_ECX + 0x149) = 0;
  *(undefined1 *)(in_ECX + 0x445) = 0;
  *(undefined4 *)(in_ECX + 0x44c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x450) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x454) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x114) = 0;
  *(undefined4 *)(in_ECX + 0x118) = 0;
  *(undefined4 *)(in_ECX + 0x110) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x11c) = 0;
  *(undefined4 *)(in_ECX + 0x124) = 0;
  *(undefined4 *)(in_ECX + 0x120) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x128) = 0;
  *(undefined4 *)(in_ECX + 300) = 0;
  *(undefined4 *)(in_ECX + 0x130) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x134) = 0;
  *(undefined4 *)(in_ECX + 0x138) = 0;
  *(undefined4 *)(in_ECX + 0x13c) = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined4 *)(in_ECX + 0xd0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0;
  *(undefined4 *)(in_ECX + 0x458) = 0;
  *(undefined4 *)(in_ECX + 0x45c) = 0;
  *(undefined4 *)(in_ECX + 0x468) = 0xe;
  *(undefined1 *)(in_ECX + 0x490) = 0;
  *(undefined4 *)(in_ECX + 0x460) = 0;
  *(undefined4 *)(in_ECX + 0x464) = 0;
  *(undefined1 *)(in_ECX + 0x446) = 0;
  *(undefined1 *)(in_ECX + 0x492) = 0;
  *(undefined1 *)(in_ECX + 0x491) = 0;
  *(undefined1 *)(in_ECX + 0x493) = 0;
  *(undefined8 *)(in_ECX + 0x488) = *(undefined8 *)(param_1 + 0xc);
  *(double *)(in_ECX + 0x478) = (double)(float)*(double *)(param_1 + 0xc);
  *(undefined8 *)(in_ECX + 0x480) = 0;
  *(undefined8 *)(in_ECX + 0x4a8) = 0;
  *(undefined1 *)(in_ECX + 0x494) = 0;
  *(undefined1 *)(in_ECX + 0x495) = 0;
  *(undefined8 *)(in_ECX + 0x498) = 0;
  *(undefined8 *)(in_ECX + 0x4a0) = 0;
  *(undefined4 *)(in_ECX + 0x4b4) = 0;
  *(undefined1 *)(in_ECX + 0x4cc) = 0;
  if (*(int *)(in_ECX + 0x4c8) != 0) {
    piVar1 = (int *)(*(int *)(in_ECX + 0x4c8) + 0x4b4);
    *piVar1 = *piVar1 + -1;
  }
  *(undefined4 *)(in_ECX + 0x4c8) = 0;
  *(uint *)(in_ECX + 0x448) = DAT_01279de0;
  DAT_01279de0 = DAT_01279de0 + 1 & 0x80000003;
  if ((int)DAT_01279de0 < 0) {
    DAT_01279de0 = (DAT_01279de0 - 1 | 0xfffffffc) + 1;
  }
  *(undefined1 *)(in_ECX + 0x4ce) = 0;
  *(undefined1 *)(in_ECX + 0x447) = 0;
  return;
}



// 005cefd0  FUN_005cefd0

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



// 005cf050  FUN_005cf050

void FUN_005cf050(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  if (param_1 == (int *)0x0) {
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  else {
    *(int *)(in_ECX + 0x18) = param_1[1];
  }
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x124))(0);
  *(undefined4 *)(in_ECX + 0xe0) = *puVar1;
  *(undefined4 *)(in_ECX + 0xe4) = puVar1[1];
  *(undefined4 *)(in_ECX + 0xe8) = puVar1[2];
  *(undefined4 *)(in_ECX + 0xec) = puVar1[3];
  *(undefined4 *)(in_ECX + 0xf0) = puVar1[4];
  *(undefined4 *)(in_ECX + 0xf4) = puVar1[5];
  *(undefined4 *)(in_ECX + 0xf8) = puVar1[6];
  *(undefined4 *)(in_ECX + 0xfc) = puVar1[7];
  *(undefined4 *)(in_ECX + 0x100) = puVar1[8];
  *(undefined4 *)(in_ECX + 0x104) = puVar1[9];
  *(undefined4 *)(in_ECX + 0x108) = puVar1[10];
  *(undefined4 *)(in_ECX + 0x10c) = puVar1[0xb];
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x128))();
  *(undefined4 *)(in_ECX + 0x80) = *puVar1;
  *(undefined4 *)(in_ECX + 0x84) = puVar1[1];
  *(undefined4 *)(in_ECX + 0x88) = puVar1[2];
  *(undefined4 *)(in_ECX + 0x8c) = puVar1[3];
  *(undefined4 *)(in_ECX + 0x90) = puVar1[4];
  *(undefined4 *)(in_ECX + 0x94) = puVar1[5];
  *(undefined4 *)(in_ECX + 0x98) = puVar1[6];
  *(undefined4 *)(in_ECX + 0x9c) = puVar1[7];
  *(undefined4 *)(in_ECX + 0xa0) = puVar1[8];
  *(undefined4 *)(in_ECX + 0xa4) = puVar1[9];
  *(undefined4 *)(in_ECX + 0xa8) = puVar1[10];
  *(undefined4 *)(in_ECX + 0xac) = puVar1[0xb];
  *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)(in_ECX + 0x80);
  *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(in_ECX + 0x84);
  *(undefined4 *)(in_ECX + 0xb8) = *(undefined4 *)(in_ECX + 0x88);
  *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(in_ECX + 0x8c);
  *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)(in_ECX + 0x90);
  *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(in_ECX + 0x94);
  *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(in_ECX + 0x98);
  *(undefined4 *)(in_ECX + 0xcc) = *(undefined4 *)(in_ECX + 0x9c);
  *(undefined4 *)(in_ECX + 0xd0) = *(undefined4 *)(in_ECX + 0xa0);
  *(undefined4 *)(in_ECX + 0xd4) = *(undefined4 *)(in_ECX + 0xa4);
  *(undefined4 *)(in_ECX + 0xd8) = *(undefined4 *)(in_ECX + 0xa8);
  *(undefined4 *)(in_ECX + 0xdc) = *(undefined4 *)(in_ECX + 0xac);
  *(undefined4 *)(in_ECX + 0x110) = *(undefined4 *)(in_ECX + 0xe0);
  *(undefined4 *)(in_ECX + 0x114) = *(undefined4 *)(in_ECX + 0xe4);
  *(undefined4 *)(in_ECX + 0x118) = *(undefined4 *)(in_ECX + 0xe8);
  *(undefined4 *)(in_ECX + 0x11c) = *(undefined4 *)(in_ECX + 0xec);
  *(undefined4 *)(in_ECX + 0x120) = *(undefined4 *)(in_ECX + 0xf0);
  *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(in_ECX + 0xf4);
  *(undefined4 *)(in_ECX + 0x128) = *(undefined4 *)(in_ECX + 0xf8);
  *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(in_ECX + 0xfc);
  *(undefined4 *)(in_ECX + 0x130) = *(undefined4 *)(in_ECX + 0x100);
  *(undefined4 *)(in_ECX + 0x134) = *(undefined4 *)(in_ECX + 0x104);
  *(undefined4 *)(in_ECX + 0x138) = *(undefined4 *)(in_ECX + 0x108);
  *(undefined4 *)(in_ECX + 0x13c) = *(undefined4 *)(in_ECX + 0x10c);
  uVar2 = (**(code **)(*param_1 + 300))();
  *(undefined4 *)(in_ECX + 0x168) = uVar2;
  if (((&DAT_011e8cf4)[(param_1[0x21] & 0xffffU) * 2] == param_1[0x21]) &&
     ((&DAT_011e8cf0)[(param_1[0x21] & 0xffffU) * 2] != 0)) {
    iVar3 = FUN_004f1460();
    if (iVar3 == 0) {
      *(undefined4 *)(in_ECX + 0x1c) = 0;
    }
    else {
      *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(iVar3 + 4);
    }
    iVar3 = FUN_005bf2d0();
    *(undefined2 *)(in_ECX + 0x16c) = *(undefined2 *)(*(int *)(iVar3 + 0x1d8) + 0x130);
    iVar3 = FUN_005bf2d0();
    *(undefined4 *)(in_ECX + 0x158) = *(undefined4 *)(*(int *)(iVar3 + 0x1d8) + 0x14c);
  }
  *(int *)(in_ECX + 0x144) = param_1[0x20];
  *(undefined1 *)(in_ECX + 0x148) = 1;
  *(undefined1 *)(in_ECX + 0x149) = 1;
  return;
}



// 005cf340  FUN_005cf340

void FUN_005cf340(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x14) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x14)) {
    iVar2 = 0;
  }
  *(undefined8 *)(in_ECX + 0x488) = *(undefined8 *)(iVar2 + 0x30);
  *(undefined1 *)(in_ECX + 0x4ce) = 0;
  return;
}



// 005cf3a0  FUN_005cf3a0

void FUN_005cf3a0(void)

{
  double dVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *in_ECX;
  float10 fVar8;
  int *local_20;
  int *local_1c;
  undefined8 uStack_14;
  int local_c;
  int local_8;
  int local_4;
  
  local_20 = (int *)(&DAT_011e8cf0)[(in_ECX[5] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[5] & 0xffffU) * 2] != in_ECX[5]) {
    local_20 = (int *)0x0;
  }
  local_c = in_ECX[0x41];
  local_8 = in_ECX[0x42];
  local_4 = in_ECX[0x43];
  FUN_005f9820(in_ECX + 0x14,&local_c);
  FUN_005f9820(in_ECX + 8,&local_c);
  local_c = in_ECX[0x1d];
  local_8 = in_ECX[0x1e];
  local_4 = in_ECX[0x1f];
  FUN_005f9820(in_ECX + 0x38,&local_c);
  FUN_005f9820(in_ECX + 0x20,&local_c);
  local_c = in_ECX[0x4d];
  local_8 = in_ECX[0x4e];
  local_4 = in_ECX[0x4f];
  FUN_005f9820(in_ECX + 0x14,&local_c);
  bVar3 = false;
  cVar4 = (**(code **)(*in_ECX + 0x28))();
  if (cVar4 != '\0') {
    (**(code **)(*local_20 + 0x194))();
    piVar5 = (int *)FUN_00591020();
    if ((piVar5 != (int *)0x0) && (cVar4 = (**(code **)(*piVar5 + 0x200))(), cVar4 != '\0')) {
      bVar3 = true;
    }
  }
  cVar4 = FUN_005f8eb0(1,1);
  if ((cVar4 != '\0') &&
     (*(undefined1 *)((int)in_ECX + 0x441) = 1,
     (float)in_ECX[0xcb] < (float)local_20[0x77] * (float)local_20[0x77])) {
    bVar3 = true;
  }
  local_1c = (int *)(&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  iVar2 = (&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2];
  if (iVar2 == in_ECX[7]) {
    if (local_1c != (int *)0x0) {
      in_ECX[0x56] = *(int *)(local_1c[0x76] + 0x14c);
      cVar4 = FUN_005f8eb0(1,1);
      if ((cVar4 != '\0') && ((float)in_ECX[0xa7] < (float)local_1c[0x77] * (float)local_1c[0x77]))
      {
        cVar4 = FUN_004e9f30(in_ECX + 0x51);
        if (cVar4 != '\0') {
          cVar4 = (**(code **)(*local_1c + 0xec))();
          if ((cVar4 == '\0') || ((float)in_ECX[0x5f] <= 400.0)) {
            if (in_ECX[0x113] == -1) {
              iVar6 = FUN_005beee0(in_ECX + 0x11,in_ECX + 0x41,
                                   *(undefined1 *)(local_1c[0x76] + 0x173),in_ECX + 0x110);
              in_ECX[0x113] = iVar6;
            }
            else {
              iVar6 = FUN_005bdcb0(in_ECX[0x113]);
              if (iVar6 == 0) {
                in_ECX[0x113] = -1;
                *(undefined1 *)(in_ECX + 0x110) = 0;
              }
              else if (iVar6 == 1) {
                in_ECX[0x113] = -1;
                *(undefined1 *)(in_ECX + 0x110) = 1;
              }
              else if (iVar6 == 3) {
                in_ECX[0x113] = -1;
              }
            }
          }
          else {
            in_ECX[0x113] = -1;
            *(undefined1 *)(in_ECX + 0x110) = 0;
          }
        }
        goto LAB_005cf690;
      }
    }
    *(undefined1 *)(in_ECX + 0x110) = 0;
  }
  else {
    local_1c = (int *)0x0;
    *(undefined1 *)(in_ECX + 0x110) = 0;
  }
LAB_005cf690:
  if (((float)in_ECX[0x5f] <= 2.25 && (float)in_ECX[0x5f] != 2.25) ||
     ((((float)in_ECX[0x83] <= 16.0 && (float)in_ECX[0x83] != 16.0 && ((char)in_ECX[0x124] != '\0'))
      && (*(char *)((int)in_ECX + 0x442) != '\0')))) {
    bVar3 = true;
  }
  if (in_ECX[0x114] == -1) {
    if ((bVar3) || (0.0 < (float)in_ECX[0x118])) {
      if (in_ECX[0x115] == -1) {
        cVar4 = FUN_004e9f90(in_ECX + 0x51);
        if (cVar4 == '\0') {
          iVar6 = FUN_005beee0(in_ECX + 0x29,in_ECX + 0x1d,*(undefined1 *)(local_20[0x76] + 0x173),
                               (int)in_ECX + 0x442);
          in_ECX[0x114] = iVar6;
        }
        else if (in_ECX[0x112] == 0) {
          iVar6 = FUN_005beee0(in_ECX + 0x29,in_ECX + 0x1d,*(undefined1 *)(local_20[0x76] + 0x173),
                               (int)in_ECX + 0x442);
          in_ECX[0x112] = in_ECX[0x112] + 1;
          in_ECX[0x114] = iVar6;
        }
        else {
          *(undefined1 *)((int)in_ECX + 0x442) = *(undefined1 *)((int)in_ECX + 0x445);
          in_ECX[0x112] = in_ECX[0x112] + 1;
        }
      }
      if (3 < in_ECX[0x112]) {
        in_ECX[0x112] = 0;
      }
    }
    else {
      *(undefined1 *)((int)in_ECX + 0x442) = 0;
      *(undefined1 *)((int)in_ECX + 0x445) = 0;
    }
  }
  else {
    iVar6 = FUN_005bdcb0(in_ECX[0x114]);
    if (iVar6 == 0) {
      in_ECX[0x114] = -1;
      *(undefined1 *)((int)in_ECX + 0x442) = 0;
      *(undefined1 *)((int)in_ECX + 0x445) = 0;
    }
    else if (iVar6 == 1) {
      in_ECX[0x114] = -1;
      *(undefined1 *)((int)in_ECX + 0x442) = 1;
      *(undefined1 *)((int)in_ECX + 0x445) = 1;
    }
    else if (iVar6 == 3) {
      in_ECX[0x114] = -1;
    }
  }
  if (in_ECX[0x115] == -1) {
    if (*(char *)((int)in_ECX + 0x442) == '\0') goto LAB_005cf8bb;
    if ((char)in_ECX[0x124] == '\0') {
      uVar7 = (**(code **)(*local_20 + 0x154))();
      cVar4 = FUN_004e9f30(uVar7);
      if (cVar4 != '\0') {
        *(undefined1 *)(local_20 + 0x56) = 1;
      }
    }
    *(undefined1 *)(in_ECX + 0x124) = 1;
    *(undefined1 *)((int)in_ECX + 0x441) = 0;
    cVar4 = FUN_004e9f90(in_ECX + 0x51);
    if (cVar4 == '\0') {
      if (in_ECX[0x115] == -1) {
        if (local_1c == (int *)0x0) {
          uStack_14._0_4_ = 0;
        }
        else {
          uStack_14._0_4_ = (uint)*(ushort *)(local_1c[0x76] + 0x130);
        }
        iVar6 = FUN_005c0d30(in_ECX + 0x29,&uStack_14,in_ECX + 0x1d,
                             *(undefined1 *)(local_20[0x76] + 0x173),(int)in_ECX + 0x443);
        in_ECX[0x115] = iVar6;
      }
      goto LAB_005cf8c2;
    }
  }
  else {
    iVar6 = FUN_005c2290(in_ECX[0x115]);
    if (iVar6 == 0) {
      in_ECX[0x115] = -1;
LAB_005cf8bb:
      *(undefined1 *)((int)in_ECX + 0x443) = 0;
      goto LAB_005cf8c2;
    }
    if (iVar6 != 1) {
      if (iVar6 == 3) {
        in_ECX[0x115] = -1;
      }
      goto LAB_005cf8c2;
    }
    in_ECX[0x115] = -1;
  }
  *(undefined1 *)((int)in_ECX + 0x443) = 1;
LAB_005cf8c2:
  if (((char)in_ECX[0x111] != '\0') &&
     (*(double *)(in_ECX + 0x12a) <= *(double *)(local_20 + 0xc) - 2.0 &&
      *(double *)(local_20 + 0xc) - 2.0 != *(double *)(in_ECX + 0x12a))) {
    *(undefined1 *)(in_ECX + 0x111) = 0;
  }
  if ((*(char *)((int)in_ECX + 0x442) == '\0') &&
     (cVar4 = (**(code **)(*in_ECX + 0x14))(), cVar4 != '\0')) {
    *(undefined1 *)((int)in_ECX + 0x442) = 1;
  }
  if (0.0 < (float)in_ECX[0x116]) {
    uStack_14 = (double)(float)in_ECX[0x116];
    fVar8 = (float10)FUN_005c6d70();
    in_ECX[0x118] = 0x3f800000;
    in_ECX[0x116] = (int)(float)((float10)uStack_14 - fVar8 * (float10)100.0);
    if (*(char *)((int)in_ECX + 0x442) != '\0') {
      in_ECX[0x116] = 0;
    }
  }
  if (((float)in_ECX[0x5f] <= (float)local_20[0x7a] * (float)local_20[0x7a]) &&
     (0.3 < (float)in_ECX[0x5f])) {
    dVar1 = *(double *)(local_20 + 0xc);
    uStack_14._0_4_ = SUB84(dVar1,0);
    uStack_14._4_4_ = (undefined4)((ulonglong)dVar1 >> 0x20);
    if (*(double *)(in_ECX + 0x12a) + 5.0 < dVar1) {
      *(double *)(in_ECX + 0x12a) = dVar1;
      return;
    }
    iVar6 = *in_ECX;
    uVar7 = (**(code **)(*local_20 + 0x154))();
    fVar8 = (float10)(**(code **)(iVar6 + 0x34))(uVar7);
    if (fVar8 * (float10)0.5 + (float10)*(double *)(in_ECX + 0x12a) <
        (float10)(double)CONCAT44((uint)uStack_14,iVar2)) {
      *(undefined1 *)(in_ECX + 0x111) = 1;
    }
  }
  return;
}



// 005cfae0  FUN_005cfae0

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



// 005cfb60  FUN_005cfb60

wchar_t * FUN_005cfb60(void)

{
  undefined4 *puVar1;
  wchar_t *pwVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x1c)) &&
     ((int *)(&DAT_011e8cf0)[uVar3 * 2] != (int *)0x0)) {
    puVar1 = (undefined4 *)(**(code **)(*(int *)(&DAT_011e8cf0)[uVar3 * 2] + 0x20))();
    return (wchar_t *)*puVar1;
  }
  if (*(char *)(in_ECX + 0x148) == '\0') {
    pwVar2 = L"Object";
    if (*(int *)(in_ECX + 0x46c) != 6) {
      pwVar2 = L"Sound";
    }
    return pwVar2;
  }
  if (*(char *)(in_ECX + 0x446) == '\0') {
    return L"Object";
  }
  return L"Dead Body";
}



// 005cfc00  FUN_005cfc00

uint FUN_005cfc00(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x18) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x18)) {
    return CONCAT31((int3)((uint)(&DAT_011e8cf0)[uVar1 * 2] >> 8),
                    (&DAT_011e8cf0)[uVar1 * 2] == param_1);
  }
  return (uint)(param_1 == 0);
}



// 005cfc70  FUN_005cfc70

bool FUN_005cfc70(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  
  if (in_ECX == param_1) {
    return true;
  }
  iVar4 = FUN_005ceaa0();
  if (iVar4 != 0) {
    iVar4 = FUN_005ceaa0();
    if (iVar4 != 0) {
      iVar4 = FUN_005ceaa0();
      iVar5 = FUN_005ceaa0();
      return iVar5 == iVar4;
    }
  }
  iVar4 = FUN_005ceaa0();
  if (iVar4 == 0) {
    if (((*(int *)(param_1 + 0x144) == *(int *)(in_ECX + 0x144)) &&
        (*(int *)(param_1 + 0x46c) == *(int *)(in_ECX + 0x46c))) &&
       (fVar1 = *(float *)(in_ECX + 0x104) - *(float *)(param_1 + 0x104),
       fVar2 = *(float *)(in_ECX + 0x108) - *(float *)(param_1 + 0x108),
       fVar3 = *(float *)(in_ECX + 0x10c) - *(float *)(param_1 + 0x10c),
       fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3 < 2.0)) {
      return true;
    }
  }
  return false;
}



// 005cfda0  FUN_005cfda0

bool FUN_005cfda0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return false;
  }
  iVar1 = FUN_005bf2d0();
  iVar2 = FUN_004f1460();
  return iVar2 == iVar1;
}



// 005cfdd0  FUN_005cfdd0

float10 FUN_005cfdd0(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(double *)(in_ECX + 0x498) == 0.0) {
    return (float10)0;
  }
  iVar1 = FUN_005bf2d0();
  return (float10)*(double *)(iVar1 + 0x30) - (float10)*(double *)(in_ECX + 0x498);
}



// 005cfe00  FUN_005cfe00

undefined1 FUN_005cfe00(double param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x495) != '\0') {
    return 1;
  }
  if (*(double *)(in_ECX + 0x498) == 0.0) {
    iVar1 = FUN_005bf2d0();
    *(undefined8 *)(in_ECX + 0x498) = *(undefined8 *)(iVar1 + 0x30);
  }
  iVar1 = FUN_005bf2d0();
  if (param_1 <= *(double *)(iVar1 + 0x30) - *(double *)(in_ECX + 0x498)) {
    *(undefined1 *)(in_ECX + 0x495) = 1;
    iVar1 = FUN_005bf2d0();
    *(undefined8 *)(in_ECX + 0x4a0) = *(undefined8 *)(iVar1 + 0x30);
  }
  return *(undefined1 *)(in_ECX + 0x495);
}



// 005cfe80  FUN_005cfe80

void FUN_005cfe80(int param_1,float param_2)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4c8) != 0) {
    piVar1 = (int *)(*(int *)(in_ECX + 0x4c8) + 0x4b4);
    *piVar1 = *piVar1 + -1;
  }
  *(int *)(in_ECX + 0x4c8) = param_1;
  if (param_1 != 0) {
    *(int *)(param_1 + 0x4b4) = *(int *)(param_1 + 0x4b4) + 1;
  }
  *(undefined1 *)(in_ECX + 0x4cc) = 1;
  *(double *)(in_ECX + 0x4c0) = (double)param_2;
  uVar2 = *(uint *)(in_ECX + 0x14) & 0xffff;
  if ((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x14)) {
    *(undefined8 *)(in_ECX + 0x4b8) = *(undefined8 *)((&DAT_011e8cf0)[uVar2 * 2] + 0x30);
    return;
  }
  *(undefined8 *)(in_ECX + 0x4b8) = uRam00000030;
  return;
}



// 005cff30  FUN_005cff30

void FUN_005cff30(float param_1)

{
  uint uVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x4cc) = 1;
  *(double *)(in_ECX + 0x4c0) = (double)param_1;
  uVar1 = *(uint *)(in_ECX + 0x14) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x14)) {
    *(undefined8 *)(in_ECX + 0x4b8) = *(undefined8 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x30);
    return;
  }
  *(undefined8 *)(in_ECX + 0x4b8) = uRam00000030;
  return;
}



// 005cffb0  gaia::Threat::vf0C

uint gaia::Threat::vf0C(void)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  ushort uVar6;
  uint uVar5;
  undefined2 uVar7;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x18) & 0xffff;
  uVar5 = (&DAT_011e8cf4)[uVar2 * 2];
  if ((uVar5 == *(uint *)(in_ECX + 0x18)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)) {
    piVar3 = (int *)FUN_005bf2d0();
    uVar5 = 0;
    if (piVar3 == (int *)0x0) goto LAB_005d009e;
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    iVar4 = (**(code **)(*piVar3 + 0x1cc))();
    uVar6 = (ushort)((uint)iVar4 >> 0x10);
    uVar5 = (uint)uVar6 << 0x10;
    if ((*(float *)(iVar4 + 0x24) == DAT_01279cdc) &&
       (uVar5 = (uint)uVar6 << 0x10, *(float *)(iVar4 + 0x28) == DAT_01279ce0)) {
      fVar1 = *(float *)(iVar4 + 0x2c);
      uVar5 = (uint)CONCAT21(uVar6,(fVar1 == DAT_01279ce4) << 6 |
                                   (NAN(fVar1) || NAN(DAT_01279ce4)) << 2 | 2U |
                                   fVar1 < DAT_01279ce4) << 8;
      if (fVar1 == DAT_01279ce4) goto LAB_005d009e;
    }
  }
  else if (*(char *)(in_ECX + 0x148) != '\0') goto LAB_005d009e;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  fVar1 = *(float *)(in_ECX + 0x104);
  uVar7 = (undefined2)(uVar5 >> 0x10);
  uVar5 = (uint)CONCAT21(uVar7,(fVar1 == DAT_01279cdc) << 6 | (NAN(fVar1) || NAN(DAT_01279cdc)) << 2
                               | 2U | fVar1 < DAT_01279cdc) << 8;
  if (fVar1 == DAT_01279cdc) {
    fVar1 = *(float *)(in_ECX + 0x108);
    uVar5 = (uint)CONCAT21(uVar7,(fVar1 == DAT_01279ce0) << 6 |
                                 (NAN(fVar1) || NAN(DAT_01279ce0)) << 2 | 2U | fVar1 < DAT_01279ce0)
            << 8;
    if (fVar1 == DAT_01279ce0) {
      fVar1 = *(float *)(in_ECX + 0x10c);
      uVar5 = (uint)CONCAT21(uVar7,(fVar1 == DAT_01279ce4) << 6 |
                                   (NAN(fVar1) || NAN(DAT_01279ce4)) << 2 | 2U |
                                   fVar1 < DAT_01279ce4) << 8;
      if (fVar1 == DAT_01279ce4) {
LAB_005d009e:
        return uVar5 & 0xffffff00;
      }
    }
  }
  return CONCAT31((int3)(uVar5 >> 8),1);
}



// 005d0150  gaia::Threat::vf0B

void gaia::Threat::vf0B(void)

{
  return;
}



// 005d0380  gaia::Threat::ctor_dtor

void gaia::Threat::ctor_dtor(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ea1e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  FUN_004e8df0(0xff);
  FUN_004e8df0(0xff);
  FUN_005f8db0(uVar1);
  FUN_005f8db0();
  FUN_005f8db0();
  FUN_005f8db0();
  FUN_005f8db0();
  in_ECX[0x11c] = in_ECX[0x11c] & 0xfffffff0;
  in_ECX[0x132] = 0;
  local_4 = 0;
  FUN_005ceb00(param_1);
  if (param_2 != 0) {
    FUN_005cf050(param_2);
  }
  ExceptionList = local_c;
  return;
}



// 005d0460  gaia::Threat::ctor_dtor

void gaia::Threat::ctor_dtor
               (int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined4 *in_ECX;
  undefined1 auStackY_b8 [128];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3ea4e;
  local_1c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_b8 + 0x88);
  ExceptionList = &local_1c;
  *in_ECX = vftable;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  FUN_004e8df0(0xff);
  FUN_004e8df0(0xff);
  FUN_005f8db0(uVar5);
  FUN_005f8db0();
  FUN_005f8db0();
  FUN_005f8db0();
  FUN_005f8db0();
  in_ECX[0x11c] = in_ECX[0x11c] & 0xfffffff0;
  in_ECX[0x132] = 0;
  local_14 = 0;
  FUN_005ceb00(param_1);
  in_ECX[0x51] = *param_3;
  in_ECX[0x116] = param_4;
  in_ECX[0x117] = param_4;
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  in_ECX[0x38] = 0x3f800000;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0x3f800000;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 0x3f800000;
  in_ECX[0x41] = uVar1;
  in_ECX[0x42] = uVar2;
  in_ECX[0x43] = uVar3;
  in_ECX[0x20] = 0x3f800000;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0x3f800000;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0x3f800000;
  in_ECX[0x29] = uVar1;
  in_ECX[0x2a] = uVar2;
  in_ECX[0x2b] = uVar3;
  in_ECX[0x44] = 0x3f800000;
  in_ECX[0x45] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0x3f800000;
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0x3f800000;
  in_ECX[0x4d] = uVar1;
  in_ECX[0x4e] = uVar2;
  in_ECX[0x4f] = uVar3;
  in_ECX[0x2c] = 0x3f800000;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0x3f800000;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0x3f800000;
  in_ECX[0x35] = uVar1;
  in_ECX[0x36] = uVar2;
  in_ECX[0x37] = uVar3;
  *(undefined1 *)(in_ECX + 0x111) = 1;
  uVar4 = *(undefined8 *)(param_1 + 0x30);
  *(undefined1 *)((int)in_ECX + 0x149) = 1;
  *(undefined8 *)(in_ECX + 0x12a) = uVar4;
  in_ECX[300] = param_5;
  *(undefined1 *)((int)in_ECX + 0x4ce) = 0;
  *(undefined1 *)((int)in_ECX + 0x447) = 0;
  ExceptionList = local_1c;
  return;
}



// 005d0720  gaia::Threat::ctor_dtor

void gaia::Threat::ctor_dtor(int param_1,undefined4 *param_2,undefined4 param_3,float param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *in_ECX;
  undefined1 auStackY_c8 [128];
  undefined4 local_28;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3ea7e;
  local_1c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStackY_c8 + 0x88);
  ExceptionList = &local_1c;
  *in_ECX = vftable;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  FUN_004e8df0(0xff);
  FUN_004e8df0(0xff);
  FUN_005f8db0(uVar4);
  FUN_005f8db0();
  FUN_005f8db0();
  FUN_005f8db0();
  FUN_005f8db0();
  in_ECX[0x11c] = in_ECX[0x11c] & 0xfffffff0;
  in_ECX[0x132] = 0;
  local_14 = 0;
  FUN_005ceb00(param_1);
  FUN_004e8df0(0xfc);
  in_ECX[0x116] = 0;
  in_ECX[0x117] = 0;
  in_ECX[0x51] = local_28;
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  in_ECX[0x38] = 0x3f800000;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0x3f800000;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 0x3f800000;
  in_ECX[0x41] = uVar1;
  in_ECX[0x42] = uVar2;
  in_ECX[0x43] = uVar3;
  in_ECX[0x20] = 0x3f800000;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0x3f800000;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0x3f800000;
  in_ECX[0x29] = uVar1;
  in_ECX[0x2a] = uVar2;
  in_ECX[0x2b] = uVar3;
  in_ECX[0x44] = 0x3f800000;
  in_ECX[0x45] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0x3f800000;
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0x3f800000;
  in_ECX[0x4d] = uVar1;
  in_ECX[0x4e] = uVar2;
  in_ECX[0x4f] = uVar3;
  in_ECX[0x2c] = 0x3f800000;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x30] = 0x3f800000;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0x3f800000;
  in_ECX[0x35] = uVar1;
  in_ECX[0x36] = uVar2;
  in_ECX[0x37] = uVar3;
  *(undefined1 *)(in_ECX + 0x111) = 1;
  *(undefined1 *)((int)in_ECX + 0x442) = 1;
  *(undefined1 *)((int)in_ECX + 0x443) = 1;
  *(undefined8 *)(in_ECX + 0x12a) = *(undefined8 *)(param_1 + 0x30);
  *(undefined1 *)((int)in_ECX + 0x149) = 1;
  in_ECX[0x11b] = 6;
  *(undefined1 *)((int)in_ECX + 0x4ce) = 0;
  *(undefined1 *)((int)in_ECX + 0x447) = 0;
  *(undefined8 *)(in_ECX + 0x12e) = *(undefined8 *)(param_1 + 0x30);
  *(double *)(in_ECX + 0x130) = (double)param_4;
  *(undefined1 *)((int)in_ECX + 0x495) = 1;
  *(bool *)(in_ECX + 0x133) = 0.0 < (double)param_4;
  in_ECX[0x118] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0x4cf) = 0;
  ExceptionList = local_1c;
  return;
}



// 005d0a40  FUN_005d0a40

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



// 005d0b00  gaia::Threat::vf00

void gaia::Threat::vf00(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  int *piVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x18) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x18)) {
    piVar3 = (int *)0x0;
  }
  uVar2 = (**(code **)(*piVar3 + 0x124))(0);
  FUN_00514b80(uVar2);
  uVar2 = (**(code **)(*piVar3 + 0x128))();
  FUN_00514b80(uVar2);
  return;
}



// 005d0b80  gaia::Threat::vf07

void gaia::Threat::vf07(void)

{
  char cVar1;
  BOOL BVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *in_ECX;
  undefined1 auStack_4 [4];
  
  BVar2 = TryEnterCriticalSection((LPCRITICAL_SECTION)&DAT_01279dc8);
  if (BVar2 == 0) {
    return;
  }
  piVar3 = (int *)FUN_005bf2d0();
  if (piVar3 == (int *)0x0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279dc8);
    return;
  }
  piVar4 = (int *)FUN_005bf2d0();
  puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x154))();
  in_ECX[0x50] = *puVar5;
  FUN_00514b80(piVar3[0x76] + 0x70);
  FUN_00514b80(piVar3[0x76] + 0xa0);
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  in_ECX[0x57] = DAT_01279cdc;
  in_ECX[0x58] = DAT_01279ce0;
  in_ECX[0x59] = DAT_01279ce4;
  piVar3 = (int *)FUN_005ceaa0();
  if (piVar3 == (int *)0x0) {
    if (*(char *)(in_ECX + 0x52) == '\0') goto LAB_005d0d8f;
  }
  else {
    (**(code **)*in_ECX)();
    in_ECX[0x51] = piVar3[0x20];
    if (piVar4 != (int *)0x0) {
      *(undefined1 *)((int)in_ECX + 0x4cf) = *(undefined1 *)(piVar4[0x76] + 0x17c);
      if (*(char *)((int)in_ECX + 0x446) == '\0') {
        puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x108))();
      }
      else {
        puVar5 = (undefined4 *)FUN_004a8ec0();
      }
      in_ECX[0x53] = *puVar5;
      in_ECX[0x54] = puVar5[1];
      in_ECX[0x55] = puVar5[2];
      uVar6 = (**(code **)(*piVar4 + 0x210))(auStack_4);
      FUN_005ce9d0(uVar6);
      FUN_005bdcd0();
      cVar1 = FUN_005f0500();
      if (cVar1 != '\0') {
        FUN_005bdcd0();
        iVar7 = FUN_005eff70();
        in_ECX[0x57] = *(undefined4 *)(iVar7 + 0x14);
        in_ECX[0x58] = *(undefined4 *)(iVar7 + 0x18);
        in_ECX[0x59] = *(undefined4 *)(iVar7 + 0x1c);
      }
      if (*(char *)(piVar4[0x76] + 0x169) == '\0') {
        *(undefined1 *)((int)in_ECX + 0x149) = 0;
      }
      else {
        *(undefined1 *)((int)in_ECX + 0x149) = 1;
      }
      if ((*(char *)((int)piVar4 + 0xaf) == '\0') &&
         (cVar1 = (**(code **)(*piVar4 + 0xdc))(), cVar1 == '\0')) {
        *(undefined1 *)((int)in_ECX + 0x149) = 0;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279dc8);
        return;
      }
      goto LAB_005d0d8f;
    }
  }
  in_ECX[0x11a] = 0xe;
LAB_005d0d8f:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279dc8);
  return;
}



// 005d0da0  gaia::Threat::vf06

int gaia::Threat::vf06(undefined4 param_1)

{
  char cVar1;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  
  BVar2 = TryEnterCriticalSection((LPCRITICAL_SECTION)&DAT_01279dc8);
  if (BVar2 == 0) {
    return 2;
  }
  iVar3 = FUN_005bf2d0();
  if (iVar3 == 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279dc8);
    return 2;
  }
  iVar3 = FUN_005bf2d0();
  iVar4 = FUN_005ceaa0();
  if (iVar4 == 0) {
    if ((char)in_ECX[0x52] == '\0') goto LAB_005d0e29;
  }
  else if (iVar3 != 0) {
LAB_005d0e29:
    cVar1 = FUN_00480840(iVar3);
    if (cVar1 == '\0') {
      FUN_005cf3a0();
      iVar4 = (**(code **)(*in_ECX + 4))(param_1);
      if (iVar4 != 0) {
        iVar5 = FUN_005bf390();
        if ((iVar5 != 0) && (iVar5 == iVar3)) {
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279dc8);
          return 0;
        }
      }
      if ((in_ECX[0x12d] == 0) || (iVar4 != 2)) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279dc8);
        return iVar4;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279dc8);
      return 1;
    }
    goto LAB_005d0e02;
  }
  in_ECX[0x11a] = 0xe;
LAB_005d0e02:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279dc8);
  return 2 - (uint)(in_ECX[0x12d] != 0);
}



// 005d0ec0  gaia::Threat::vf01

undefined4 gaia::Threat::vf01(void)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  int *piVar5;
  float10 fVar6;
  float fVar7;
  
  piVar5 = (int *)(&DAT_011e8cf0)[(in_ECX[5] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[5] & 0xffffU) * 2] != in_ECX[5]) {
    piVar5 = (int *)0x0;
  }
  if (((&DAT_011e8cf4)[(in_ECX[6] & 0xffffU) * 2] == in_ECX[6]) &&
     ((&DAT_011e8cf0)[(in_ECX[6] & 0xffffU) * 2] != 0)) {
    piVar2 = (int *)FUN_005ceaa0();
    cVar1 = (**(code **)(*piVar2 + 0x9c))();
    if (cVar1 != '\0') {
      in_ECX[0x11b] = 0;
      in_ECX[0x11a] = 0xe;
      return 2;
    }
  }
  else if ((char)in_ECX[0x52] != '\0') {
    in_ECX[0x11a] = 0xe;
    in_ECX[0x11b] = 0;
    return 2;
  }
  if ((((char)in_ECX[0x133] != '\0') &&
      (*(double *)(in_ECX + 0x130) <= *(double *)(piVar5 + 0xc) - *(double *)(in_ECX + 0x12e) &&
       *(double *)(piVar5 + 0xc) - *(double *)(in_ECX + 0x12e) != *(double *)(in_ECX + 0x130))) &&
     (*(char *)((int)in_ECX + 0x495) != '\0')) {
    return 2;
  }
  if (*(char *)((int)in_ECX + 0x491) == '\0') {
    if (*(char *)((int)in_ECX + 0x446) != '\0') {
      uVar3 = (**(code **)(*piVar5 + 0x154))();
      cVar1 = FUN_004e9f30(uVar3);
      if ((cVar1 == '\0') || (*(char *)((int)in_ECX + 0x442) == '\0')) {
        in_ECX[0x11a] = 0xc;
        return 1;
      }
      in_ECX[0x11b] = 4;
      if (*(char *)(piVar5[0x76] + 0x16b) == '\0') {
        in_ECX[0x11b] = 4;
        in_ECX[0x11a] = 1;
        return 0;
      }
      in_ECX[0x11a] = 5;
      return 1;
    }
    if (in_ECX[0x11b] != 6) {
      cVar1 = (**(code **)(*in_ECX + 0x24))();
      if (cVar1 == '\0') {
        if ((char)in_ECX[0x52] != '\0') {
          iVar4 = FUN_004ea140(in_ECX + 0x51);
          if (iVar4 == 1) {
            if (*(char *)((int)in_ECX + 0x149) == '\0') {
              in_ECX[0x11a] = 3;
            }
            else if ((char)in_ECX[0x124] == '\0') {
              iVar4 = FUN_005bd860();
              if (100.0 <= *(float *)(iVar4 + 0xc)) {
                iVar4 = FUN_005bd860();
                if (2500.0 < *(float *)(iVar4 + 0xc) || *(float *)(iVar4 + 0xc) == 2500.0) {
                  in_ECX[0x11a] = 5;
                }
                else {
                  in_ECX[0x11a] = 4;
                }
              }
              else {
                in_ECX[0x11a] = 3;
              }
            }
            else if (((0.8 < (float)in_ECX[0x118]) ||
                     ((float)in_ECX[0x5f] < (float)piVar5[0x7a] * (float)piVar5[0x7a])) ||
                    ((cVar1 = (**(code **)(*(int *)piVar5[0x60] + 0x18))((short)in_ECX[0x5b]),
                     cVar1 != '\0' &&
                     (cVar1 = (**(code **)(*(int *)piVar5[0x60] + 0xc))(0x40000000), cVar1 != '\0'))
                    )) {
              in_ECX[0x11a] = 0;
            }
            else if (((float)in_ECX[0x118] < 0.5) ||
                    (2.0 <= *(double *)(piVar5 + 0xc) - *(double *)(in_ECX + 0x11e))) {
              in_ECX[0x11a] = 2;
            }
            else {
              in_ECX[0x11a] = 1;
            }
          }
          else {
            iVar4 = FUN_004ea140(in_ECX + 0x51);
            in_ECX[0x11a] = (-(uint)(iVar4 != 0) & 0xfffffffd) + 0xc;
          }
          goto LAB_005d1389;
        }
        if ((*(char *)((int)in_ECX + 0x442) != '\0') && (*(char *)((int)in_ECX + 0x495) != '\0'))
        goto LAB_005d116e;
      }
      else {
        if (*(char *)((int)in_ECX + 0x442) != '\0') {
          FUN_005cefd0(1);
          in_ECX[0x116] = -0x40800000;
        }
        if ((float)in_ECX[0x116] <= 0.0) {
          FUN_005cefd0(1);
        }
        if ((*(char *)((int)in_ECX + 0x495) != '\0') &&
           (*(double *)(in_ECX + 0x128) <= *(double *)(piVar5 + 0xc) - 5.0 &&
            *(double *)(piVar5 + 0xc) - 5.0 != *(double *)(in_ECX + 0x128))) goto LAB_005d116e;
      }
      in_ECX[0x11b] = 5;
      if (in_ECX[300] < 3) {
        iVar4 = FUN_004ea140(in_ECX + 0x51);
        if (iVar4 == 1) {
          in_ECX[0x11a] = 7;
        }
        else {
          iVar4 = FUN_004ea140(in_ECX + 0x51);
          if (iVar4 != 0) {
LAB_005d116e:
            in_ECX[0x11a] = 0xe;
            return 2;
          }
          in_ECX[0x11a] = 8;
        }
      }
      else {
        in_ECX[0x11a] = 6;
      }
      goto LAB_005d1389;
    }
    iVar4 = FUN_005bd860();
    if (9.0 < *(float *)(iVar4 + 0xc) || *(float *)(iVar4 + 0xc) == 9.0) {
      in_ECX[0x11a] = 1;
    }
    else {
      in_ECX[0x11a] = 0;
    }
    fVar7 = 1.0;
  }
  else {
    in_ECX[0x11a] = 0xc;
LAB_005d1389:
    if ((float)in_ECX[0x118] <= 0.7) {
      *(undefined1 *)((int)in_ECX + 0x4ce) = 0;
    }
    if (((((in_ECX[0x114] != -1) && ((char)in_ECX[0x124] == '\0')) &&
         (*(char *)((int)in_ECX + 0x442) == '\0')) &&
        (((char)in_ECX[0x111] == '\0' && ((float)in_ECX[0x116] <= 0.0)))) &&
       (((char)in_ECX[0x52] != '\0' && (iVar4 = FUN_004ea140(in_ECX + 0x51), iVar4 != 2)))) {
      return 1;
    }
    if (((*(char *)((int)in_ECX + 0x442) == '\0') && ((char)in_ECX[0x111] == '\0')) &&
       ((float)in_ECX[0x118] < 0.8)) {
      if (((char)in_ECX[0x52] != '\0') && (*(char *)((int)in_ECX + 0x446) == '\0')) {
        if ((float)in_ECX[0x118] == 1.0) {
          *(undefined1 *)((int)in_ECX + 0x495) = 0;
        }
        fVar7 = 1.0 - (float)(*(double *)(piVar5 + 0xc) - *(double *)(in_ECX + 0x11e)) / 10.0;
        in_ECX[0x118] = (int)fVar7;
        if ((fVar7 < 0.0) || ((fVar7 < 0.8 && (*(char *)((int)in_ECX + 0x495) == '\x01')))) {
          in_ECX[0x118] = 0;
          *(undefined1 *)((int)in_ECX + 0x495) = 0;
        }
        in_ECX[0x120] = 0;
        in_ECX[0x121] = 0;
        in_ECX[0x119] = in_ECX[0x118];
        if (0.75 < (float)in_ECX[0x118]) {
          *(undefined1 *)((int)in_ECX + 0x441) = 0;
        }
        iVar4 = FUN_004ea140(in_ECX + 0x51);
        if (iVar4 == 2) {
          return 0;
        }
        if ((*(char *)((int)in_ECX + 0x492) == '\0') && ((float)in_ECX[0x116] <= 0.0)) {
          return 1;
        }
        if (0.0 < (float)in_ECX[0x118]) {
          return 0;
        }
        if ((float)in_ECX[0x116] <= 0.0) {
          return 1;
        }
        return 0;
      }
LAB_005d15e5:
      iVar4 = FUN_005ceaa0();
      if ((((iVar4 == 0) && (cVar1 = (**(code **)(*in_ECX + 0x24))(), cVar1 == '\0')) &&
          ((*(char *)((int)in_ECX + 0x495) != '\0' || (*(char *)((int)in_ECX + 0x442) != '\0')))) &&
         ((float)in_ECX[0x116] <= 0.0)) {
        return 2;
      }
      return 0;
    }
    if ((char)in_ECX[0x52] == '\0') goto LAB_005d15e5;
    if ((*(char *)((int)in_ECX + 0x442) != '\0') || ((char)in_ECX[0x111] != '\0')) {
      in_ECX[0x118] = 0x3f800000;
      *(double *)(in_ECX + 0x11e) = (double)(float)*(double *)(piVar5 + 0xc);
      fVar6 = (float10)FUN_005c6d70();
      *(undefined1 *)((int)in_ECX + 0x441) = 0;
      *(double *)(in_ECX + 0x120) = (double)(fVar6 + (float10)*(double *)(in_ECX + 0x120));
      goto LAB_005d10c6;
    }
    fVar7 = 1.0 - (float)(*(double *)(piVar5 + 0xc) - *(double *)(in_ECX + 0x11e)) / 10.0;
  }
  in_ECX[0x118] = (int)fVar7;
LAB_005d10c6:
  FUN_00514b80(in_ECX + 0x38);
  FUN_00514b80(in_ECX + 0x20);
  FUN_005d0a40(in_ECX + 0x5c);
  return 0;
}



// 005d1630  gaia::Threat::vf08

void gaia::Threat::vf08(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 != 0) {
    iVar1 = FUN_005bf2d0();
    if (*(float *)(in_ECX + 0x45c) < *(float *)(param_1 + 0x45c)) {
      *(float *)(in_ECX + 0x45c) = *(float *)(param_1 + 0x45c);
    }
    if (*(char *)(param_1 + 0x444) != '\0') {
      *(undefined1 *)(in_ECX + 0x444) = 1;
      *(undefined8 *)(in_ECX + 0x4a8) = *(undefined8 *)(iVar1 + 0x30);
    }
    *(undefined4 *)(in_ECX + 0x144) = *(undefined4 *)(param_1 + 0x144);
    *(undefined4 *)(in_ECX + 0x140) = *(undefined4 *)(param_1 + 0x140);
    FUN_00514b80(param_1 + 0xe0);
    FUN_00514b80(param_1 + 0x80);
    FUN_00514b80(param_1 + 0x110);
    FUN_00514b80(param_1 + 0xb0);
    *(undefined8 *)(in_ECX + 0x478) = *(undefined8 *)(iVar1 + 0x30);
    iVar1 = *(int *)(param_1 + 0x46c);
    *(int *)(in_ECX + 0x46c) = iVar1;
    *(undefined1 *)(in_ECX + 0x4cd) = 1;
    if (iVar1 == 5) {
      *(undefined4 *)(in_ECX + 0x458) = *(undefined4 *)(in_ECX + 0x45c);
      if (*(int *)(in_ECX + 0x4b0) < 3) {
        return;
      }
      *(undefined1 *)(in_ECX + 0x492) = 0;
      return;
    }
  }
  *(undefined4 *)(in_ECX + 0x458) = *(undefined4 *)(in_ECX + 0x45c);
  return;
}



// 005d1740  FUN_005d1740

void FUN_005d1740(void)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(in_ECX + 0x460) = 0x3f800000;
  uVar2 = *(uint *)(in_ECX + 0x14) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x14)) {
    iVar3 = 0;
  }
  *(double *)(in_ECX + 0x478) = (double)(float)*(double *)(iVar3 + 0x30);
  *(undefined1 *)(in_ECX + 0x490) = 1;
  *(undefined1 *)(in_ECX + 0x441) = 0;
  FUN_00514b80(in_ECX + 0xe0);
  FUN_00514b80(in_ECX + 0x80);
  local_c = *(undefined4 *)(in_ECX + 0x104);
  local_8 = *(undefined4 *)(in_ECX + 0x108);
  local_4 = *(undefined4 *)(in_ECX + 0x10c);
  FUN_005f9820(in_ECX + 0x50,&local_c);
  FUN_005f9820(in_ECX + 0x20,&local_c);
  local_c = *(undefined4 *)(in_ECX + 0x74);
  local_8 = *(undefined4 *)(in_ECX + 0x78);
  local_4 = *(undefined4 *)(in_ECX + 0x7c);
  FUN_005f9820(in_ECX + 0xe0,&local_c);
  FUN_005f9820(in_ECX + 0x80,&local_c);
  local_c = *(undefined4 *)(in_ECX + 0x134);
  local_8 = *(undefined4 *)(in_ECX + 0x138);
  local_4 = *(undefined4 *)(in_ECX + 0x13c);
  FUN_005f9820(in_ECX + 0x50,&local_c);
  FUN_005d0a40(in_ECX + 0x170);
  if (*(char *)(in_ECX + 0x18e) == '\0') {
    fVar1 = SQRT(*(float *)(in_ECX + 0x17c));
    *(float *)(in_ECX + 0x178) = fVar1;
    *(undefined1 *)(in_ECX + 0x18e) = 1;
  }
  else {
    fVar1 = *(float *)(in_ECX + 0x178);
  }
  fVar1 = *(float *)(in_ECX + 0x45c) - fVar1;
  *(float *)(in_ECX + 0x458) = fVar1;
  if (fVar1 < 0.0) {
    *(undefined4 *)(in_ECX + 0x458) = 0;
  }
  return;
}



// 005d1a40  w_EnterCriticalSection

void w_EnterCriticalSection(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x538));
  return;
}



// 005d1a50  w_LeaveCriticalSection

void w_LeaveCriticalSection(void)

{
  int in_ECX;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x538));
  return;
}



// 005d1a70  FUN_005d1a70

void FUN_005d1a70(void)

{
  return;
}



// 005d1a80  FUN_005d1a80

void FUN_005d1a80(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1a0) = 2;
  return;
}



// 005d1a90  FUN_005d1a90

void FUN_005d1a90(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1a0) = 0;
  *(undefined1 *)(in_ECX + 0x559) = 0;
  return;
}



// 005d1aa0  FUN_005d1aa0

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



// 005d1ad0  FUN_005d1ad0

void FUN_005d1ad0(int param_1,undefined4 param_2,undefined4 param_3)

{
  BOOL BVar1;
  undefined4 *in_ECX;
  
  *in_ECX = param_2;
  in_ECX[1] = param_3;
  if (*(char *)(param_1 + 0x60) == '\0') {
    in_ECX[0x68] = 2;
    in_ECX[0x69] = 2;
    return;
  }
  BVar1 = TryEnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x14e));
  if (BVar1 != 0) {
    std::bad_alloc::ctor_dtor(param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x14e));
    FUN_005849a0(in_ECX);
  }
  return;
}



// 005d1d50  FUN_005d1d50

void FUN_005d1d50(void)

{
  int in_ECX;
  
  FUN_005e6e40();
  *(undefined4 *)(in_ECX + 0x20) = 0;
  return;
}



// 005d1d70  FUN_005d1d70

void FUN_005d1d70(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_005e6e40();
  FUN_005e6eb0(param_1);
  *(undefined4 *)(in_ECX + 0x20) = param_2;
  return;
}



// 005d1e00  FUN_005d1e00

void FUN_005d1e00(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  undefined2 *puVar2;
  
  iVar1 = 0xf;
  puVar2 = (undefined2 *)(in_ECX + 4);
  do {
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    FUN_005d8cc0();
    FUN_005d8a20();
    puVar2 = puVar2 + 0x1c;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_005e7690(param_1);
  return;
}



// 005d1ea0  FUN_005d1ea0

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



// 005d1ee0  FUN_005d1ee0

void FUN_005d1ee0(void)

{
  LPVOID pvVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x520));
  *(undefined1 *)(in_ECX + 0x558) = 1;
  *(int *)(in_ECX + 0x550) = *(int *)(in_ECX + 0x550) + 1;
  pvVar1 = TlsGetValue(DAT_01268dec);
  *(LPVOID *)(in_ECX + 0x554) = pvVar1;
  return;
}



// 005d1f20  w_LeaveCriticalSection

void w_LeaveCriticalSection(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x550);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined4 *)(in_ECX + 0x554) = 0;
  }
  *(undefined1 *)(in_ECX + 0x558) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x520));
  return;
}



// 005d1fd0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3eaa9;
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



// 005d2110  FUN_005d2110

void FUN_005d2110(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    FUN_005e6eb0(param_3);
  }
  return;
}



// 005d2200  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1 << 5,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3fa0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005d2280  FUN_005d2280

int FUN_005d2280(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x20;
    param_3 = param_3 + -0x20;
    FUN_005e6eb0(param_2);
  }
  return param_3;
}



// 005d22b0  FUN_005d22b0

void FUN_005d22b0(int param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3eae1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1 != 0) {
    FUN_005e6eb0(param_2);
  }
  ExceptionList = local_c;
  return;
}



// 005d2310  FUN_005d2310

int FUN_005d2310(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e3eb11;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_005e6eb0(param_1);
    }
    param_3 = param_3 + 0x20;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// 005d236c  Catch_All@005d236c

void Catch_All_005d236c(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005d23f0  FUN_005d23f0

void FUN_005d23f0(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e3eb41;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_005e6eb0(param_3);
    }
    param_1 = param_1 + 0x20;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// 005d244e  Catch_All@005d244e

void Catch_All_005d244e(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005d24b0  FUN_005d24b0

void FUN_005d24b0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  if (param_2 != param_3) {
    iVar1 = *(int *)(in_ECX + 8);
    iVar2 = param_2;
    if (param_3 != iVar1) {
      do {
        FUN_005e6eb0(param_3);
        param_3 = param_3 + 0x20;
        iVar2 = iVar2 + 0x20;
      } while (param_3 != iVar1);
    }
    *(int *)(in_ECX + 8) = iVar2;
  }
  *param_1 = param_2;
  return;
}



// 005d2500  FUN_005d2500

void FUN_005d2500(void)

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



// 005d2580  FUN_005d2580

void FUN_005d2580(void)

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



// 005d25d0  FUN_005d25d0

int FUN_005d25d0(int param_1,int param_2,undefined4 param_3)

{
  FUN_005d23f0(param_1,param_2,param_3);
  return param_2 * 0x20 + param_1;
}



// 005d2640  FUN_005d2640

void FUN_005d2640(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3eb87;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_005fbc90(DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88));
  local_4 = 0;
  FUN_005fbc90();
  in_ECX[0x65] = 0;
  in_ECX[0x66] = 0;
  in_ECX[0x67] = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  puVar2 = in_ECX + 0x92;
  iVar1 = 0x13;
  do {
    FUN_005e6e40();
    puVar2[8] = 0;
    puVar2 = puVar2 + 9;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x148));
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x14e));
  in_ECX[0x68] = 2;
  in_ECX[0x69] = 2;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[0x154] = 0;
  in_ECX[0x155] = 0;
  *(undefined1 *)((int)in_ECX + 0x559) = 0;
  *(undefined8 *)(in_ECX + 0x146) = 0;
  *(undefined1 *)(in_ECX + 0x156) = 0;
  ExceptionList = local_c;
  return;
}



// 005d2730  FUN_005d2730

void FUN_005d2730(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3ebbb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  local_4 = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x538));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x520));
  if (*(int *)(in_ECX + 0x194) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x194),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x194) = 0;
  *(undefined4 *)(in_ECX + 0x198) = 0;
  *(undefined4 *)(in_ECX + 0x19c) = 0;
  FUN_005fbd50(uVar1);
  local_4 = 0xffffffff;
  FUN_005fbd50();
  ExceptionList = local_c;
  return;
}



// 005d27d0  FUN_005d27d0

void FUN_005d27d0(void)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 local_4 [4];
  
  *(undefined4 *)(in_ECX + 0x1a0) = 1;
  std::bad_alloc::ctor_dtor(in_ECX + 8);
  FUN_005d24b0(local_4,*(undefined4 *)(in_ECX + 0x194),*(undefined4 *)(in_ECX + 0x198));
  iVar3 = in_ECX + 0x248;
  puVar2 = (undefined4 *)(in_ECX + 0x1f8);
  iVar1 = 0x14;
  do {
    puVar2[-0x14] = 0xffffffff;
    *puVar2 = 0;
    FUN_005e6eb0(&DAT_010f4024);
    *(undefined4 *)(iVar3 + 0x20) = DAT_010f4044;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + 0x24;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 005d2860  FUN_005d2860

void FUN_005d2860(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d2310(param_1,param_2,param_3);
  return;
}



// 005d2890  FUN_005d2890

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



// 005d28c0  FUN_005d28c0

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
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 5;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar2,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = uVar5 * 0x20 + iVar1;
      *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x20 + iVar1;
      *(int *)(in_ECX + 4) = iVar1;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(in_ECX + 8);
    if ((uint)(iVar2 - param_1 >> 5) < param_2) {
      FUN_005d2860(param_1,iVar2,param_2 * 0x20 + param_1);
      local_8 = 2;
      FUN_005d25d0(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 5),local_34);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x20;
      local_8 = 0xffffffff;
      FUN_005d2110(param_1,*(int *)(in_ECX + 8) + param_2 * -0x20,local_34);
      ExceptionList = local_10;
      return;
    }
    iVar1 = iVar2 + param_2 * -0x20;
    uVar3 = FUN_005d2860(iVar1,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    FUN_005d2280(param_1,iVar1,iVar2);
    FUN_005d2110(param_1,param_2 * 0x20 + param_1,local_34);
  }
  ExceptionList = local_10;
  return;
}



// 005d2a3a  Catch_All@005d2a3a

void Catch_All_005d2a3a(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
}



// 005d2a49  Catch_All@005d2a49

void Catch_All_005d2a49(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005d2b20  FUN_005d2b20

void FUN_005d2b20(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 5 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 5;
  }
  FUN_005d28c0(param_2,1,param_3);
  *param_1 = iVar1 * 0x20 + *(int *)(in_ECX + 4);
  return;
}



// 005d2be0  gaia::AIMap_PositionInfo::ctor_dtor

void gaia::AIMap_PositionInfo::ctor_dtor(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 *in_ECX;
  int iVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  uint uVar11;
  float10 fVar12;
  undefined4 local_930;
  char cStack_929;
  int *local_928;
  float local_924;
  code *local_920;
  int *local_91c;
  uint local_918;
  undefined4 uStack_914;
  float fStack_910;
  undefined4 uStack_90c;
  undefined4 uStack_908;
  int iStack_904;
  uint uStack_900;
  undefined1 *puStack_8fc;
  undefined4 *puStack_8f8;
  int iStack_8f4;
  int iStack_8f0;
  float fStack_8ec;
  undefined4 uStack_8e8;
  undefined4 local_8e4;
  undefined4 local_8e0;
  undefined4 local_8dc;
  float fStack_8d8;
  undefined4 uStack_8d4;
  undefined4 local_8d0;
  undefined4 local_8cc;
  undefined4 local_8c8;
  undefined **ppuStack_8c4;
  undefined4 uStack_8c0;
  undefined4 uStack_8bc;
  float fStack_8b8;
  undefined4 uStack_8b4;
  undefined4 uStack_8b0;
  undefined4 uStack_8ac;
  undefined2 uStack_8a8;
  undefined8 local_8a0;
  undefined8 uStack_898;
  undefined4 uStack_890;
  undefined4 uStack_88c;
  undefined4 uStack_888;
  undefined4 uStack_884;
  undefined4 uStack_880;
  undefined4 uStack_87c;
  float fStack_878;
  undefined4 uStack_874;
  undefined4 uStack_870;
  float fStack_86c;
  undefined4 uStack_868;
  undefined4 uStack_864;
  undefined4 uStack_860;
  undefined4 uStack_85c;
  undefined **ppuStack_858;
  undefined4 uStack_854;
  undefined4 uStack_850;
  undefined4 uStack_84c;
  undefined4 uStack_848;
  undefined4 uStack_844;
  undefined4 uStack_840;
  undefined2 uStack_83c;
  double local_834;
  undefined **ppuStack_828;
  undefined4 uStack_824;
  float fStack_810;
  undefined1 local_804 [20];
  undefined1 local_7f0 [12];
  undefined1 auStack_7e4 [20];
  undefined4 uStack_7d0;
  undefined4 uStack_7cc;
  undefined4 uStack_7c8;
  undefined1 auStack_7c4 [32];
  float fStack_7a4;
  undefined1 auStack_7a0 [4];
  int iStack_79c;
  undefined4 auStack_780 [8];
  undefined4 local_760;
  undefined1 auStack_718 [8];
  ushort auStack_710 [896];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ec21;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_930;
  ExceptionList = &local_c;
  local_8a0 = w_QueryPerformanceCounter(DAT_01106d90 ^ (int)register0x00000010 - 0x940U);
  fVar12 = (float10)FUN_00671bd0(&local_8a0);
  local_834 = (double)fVar12;
  iVar7 = in_ECX[0x33];
  if (((iVar7 == 1) || (iVar7 == 4)) || (iVar7 == 3)) {
    iVar7 = 1;
  }
  else {
    iVar7 = 0;
  }
  piVar2 = (int *)(in_ECX[0x34] * 0x40 +
                  *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar7 * 8));
  FUN_005e6e40();
  if (*(char *)((int)in_ECX + 0x12d) == '\0') {
    FUN_005e6eb0(in_ECX + 0x33);
    local_928 = piVar2;
  }
  else {
    FUN_005e6eb0(in_ECX + 0x3b);
    iVar7 = in_ECX[0x3b];
    if (((iVar7 == 1) || (iVar7 == 4)) || (iVar7 == 3)) {
      local_928 = (int *)(in_ECX[0x3c] * 0x40 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x38));
    }
    else {
      local_928 = (int *)(in_ECX[0x3c] * 0x40 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30));
    }
  }
  if ((*local_928 != *piVar2) ||
     (local_918 = *(ushort *)
                   (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
                   (*(short *)(piVar2[8] + in_ECX[0x35] * 2) * 0x1c2 + in_ECX[0x37] +
                   in_ECX[0x36] * 0x1c) * 2) & 0xfff, 0xfee < local_918)) {
    local_918 = 0;
  }
  uVar11 = local_918;
  if ((in_ECX[0x57] != 0) && ((int)(in_ECX[0x58] - in_ECX[0x57]) >> 2 != 0)) {
    local_8e4 = in_ECX[0x48];
    local_8e0 = in_ECX[0x49];
    local_8dc = in_ECX[0x4a];
    cVar1 = FUN_0059ef50(in_ECX + 0x56,&local_8e4,0);
    if (cVar1 == '\0') {
      iVar7 = in_ECX[0x43];
      if (((iVar7 == 1) || (iVar7 == 4)) || (iVar7 == 3)) {
        iVar7 = 1;
      }
      else {
        iVar7 = 0;
      }
      local_920 = (code *)(in_ECX[0x44] * 0x40 +
                          *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar7 * 8));
      iVar7 = *(int *)((int)local_920 + 0x34);
      local_91c = (int *)0xbf800000;
      FUN_004fdb80(&local_8e4);
      if (0 < iVar7) {
        iVar10 = 0;
        do {
          FUN_005e6e40();
          FUN_005e8da0(*(undefined4 *)(*(int *)((int)local_920 + 0x30) + 4 + iVar10),local_804);
          cVar1 = FUN_0059ef50(in_ECX + 0x56,local_7f0,0);
          if (cVar1 != '\0') {
            uVar3 = FUN_00596180(local_804);
            if (uVar11 == uVar3) {
              fVar12 = (float10)FUN_005cd700(local_7f0,&local_8e4);
              local_924 = (float)fVar12;
              if ((local_924 < (float)local_91c) || ((float)local_91c < 0.0)) {
                FUN_005e6eb0(local_804);
                local_91c = (int *)local_924;
              }
            }
          }
          iVar10 = iVar10 + 0x160;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
  }
  if (in_ECX[0x3c] == -1) {
    FUN_005e6eb0(in_ECX + 0x43);
  }
  local_760 = 0;
  FUN_005d9870(local_928,in_ECX[0x45],in_ECX[0x55]);
  local_930 = (code *)FUN_005d9920();
  if (local_930 != (code *)0xffffffff) {
LAB_005d2f78:
    if (*(char *)((int)in_ECX + 0x559) == '\0') {
      puVar5 = in_ECX + 0x43;
      if (in_ECX[0x4e] != 0xc) {
        puVar5 = in_ECX + 0x3b;
      }
      local_920 = (code *)in_ECX[0x62];
      fVar12 = (float10)(*local_920)(local_928,local_930,in_ECX + 0x33,puVar5,in_ECX + 0x4c,uVar11);
      local_924 = (float)fVar12;
      if (0.0 < local_924) {
        FUN_005d1e00(*(short *)(local_928[8] + (int)local_930 * 2) * 900 +
                     *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18));
        iVar7 = 0;
        do {
          cVar1 = FUN_005fd010(0x10,local_918,in_ECX + 0x4c);
          if (cVar1 != '\0') {
            uVar4 = FUN_005fd6b0(local_918,in_ECX + 0x4c);
            FUN_005e6e40();
            FUN_005da4a0(local_930,iVar7,uVar4,auStack_7e4);
            uStack_864 = uStack_7d0;
            uStack_860 = uStack_7cc;
            uStack_85c = uStack_7c8;
            iVar10 = FUN_0059e640();
            if (iVar10 != 0) {
              cVar1 = FUN_0059ef50(in_ECX + 0x56,&uStack_864,(float)local_928[3] * 4.0);
              if (cVar1 == '\0') goto LAB_005d30e1;
            }
            iVar7 = 0;
            pfVar6 = (float *)(in_ECX + 0x7f);
            goto LAB_005d3103;
          }
LAB_005d30e1:
          iVar7 = iVar7 + 1;
        } while (iVar7 < 0x10);
      }
      goto LAB_005d322d;
    }
  }
LAB_005d3246:
  local_8d0 = in_ECX[0x40];
  local_8cc = in_ECX[0x41];
  local_8c8 = in_ECX[0x42];
  local_91c = in_ECX + 0x6a;
  local_920 = (code *)0x0;
  do {
    if ((*(char *)((int)in_ECX + 0x559) != '\0') || (*local_91c == -1)) break;
    FUN_005d1e00(*(short *)(local_928[8] + *local_91c * 2) * 900 +
                 *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18));
    puStack_8fc = auStack_718;
    local_924 = 0.0;
    iStack_904 = 0;
    do {
      iVar7 = iStack_904;
      cVar1 = FUN_005fd010(0x10,local_918,in_ECX + 0x4c);
      if (cVar1 != '\0') {
        iVar10 = FUN_005fd6b0(local_918,in_ECX + 0x4c);
        if ((auStack_710[iVar7 + iVar10] & 0xfff) != 0xff1) {
          FUN_005e6e40();
          FUN_005da4a0(*local_91c,local_924,iVar10,&uStack_890);
          uStack_914 = uStack_87c;
          fStack_910 = fStack_878;
          uStack_90c = uStack_874;
          cVar1 = FUN_0059ef50(in_ECX + 0x5c,&uStack_914,0);
          if (cVar1 == '\0') {
            fStack_8ec = (float)in_ECX[0x55];
            fStack_8d8 = fStack_8ec;
            fVar12 = (float10)FUN_005cd700(in_ECX + 0x48,&uStack_914);
            if (fVar12 <= (float10)fStack_8ec * (float10)fStack_8d8) {
              iVar10 = 0;
              local_930 = (code *)0x0;
              iVar7 = FUN_0059e640();
              if (iVar7 != 0) {
                cVar1 = FUN_0059ef50(in_ECX + 0x56,&uStack_914,0);
                if (cVar1 == '\0') {
                  local_930 = (code *)0x2;
                }
              }
              iStack_8f0 = in_ECX[0x51];
              iVar7 = in_ECX[0x50];
              puStack_8f8 = in_ECX + 0x4f;
              iStack_8f4 = iVar7;
              FUN_004e8df0(0xfe);
              uStack_8e8 = *in_ECX;
              ppuStack_8c4 = vftable;
              FUN_004e8df0(0xff);
              uStack_8bc = uStack_914;
              fStack_8b8 = fStack_910;
              uStack_8b4 = uStack_90c;
              uStack_8b0 = uStack_8e8;
              uStack_8ac = 0;
              uStack_8c0 = 0;
              uStack_8a8 = 0;
              iStack_4 = 0;
              cStack_929 = '\0';
              if ((in_ECX[0x4e] == 6) || (in_ECX[0x4e] == 8)) {
                FUN_004e8df0(0xfe);
                uStack_908 = *in_ECX;
                ppuStack_858 = vftable;
                FUN_004e8df0(0xff);
                uStack_850 = local_8d0;
                uStack_84c = local_8cc;
                uStack_848 = local_8c8;
                uStack_844 = uStack_908;
                uStack_840 = 0;
                uStack_854 = 0;
                uStack_83c = 0;
                iStack_4._0_1_ = 1;
                cVar1 = FUN_005e7230(&ppuStack_858);
                iStack_4 = (uint)iStack_4._1_3_ << 8;
                ctor_dtor();
                if (cVar1 != '\0') {
                  cStack_929 = '\x01';
                }
              }
              fVar9 = (float)local_930;
              if (iVar7 != iStack_8f0) {
                do {
                  if (fVar9 == 1.4013e-43) {
                    iStack_8f4 = iVar7;
                    goto LAB_005d3949;
                  }
                  cVar1 = FUN_005e7230(iVar7);
                  if (cVar1 != '\0') {
                    ppuStack_828 = vftable;
                    FUN_004e8df0(0xff);
                    uStack_824 = 0;
                    std::bad_alloc::ctor_dtor(iVar7);
                    if (fStack_810 == 1.4013e-43) {
                      iStack_4 = (uint)iStack_4._1_3_ << 8;
                      iStack_8f4 = iVar7;
                      ctor_dtor();
                      goto LAB_005d3949;
                    }
                    if ((cStack_929 == '\0') &&
                       ((((int)fVar9 < (int)fStack_810 && (fStack_810 != 0.0)) ||
                        (((int)fVar9 < 1 && ((int)fStack_810 < (int)fVar9)))))) {
                      fVar9 = fStack_810;
                    }
                    iStack_4 = (uint)iStack_4._1_3_ << 8;
                    ctor_dtor();
                  }
                  iVar7 = iVar7 + 0x24;
                } while (iVar7 != iStack_8f0);
                iStack_8f4 = iVar7;
              }
              if (fVar9 != 1.4013e-43) {
                FUN_005e6e40();
                FUN_005e7570(&uStack_914,uStack_890,uStack_88c,uStack_888,uStack_884,uStack_880);
                puVar5 = in_ECX + 0x43;
                if (in_ECX[0x4e] != 0xc) {
                  puVar5 = in_ECX + 0x3b;
                }
                local_930 = (code *)in_ECX[99];
                fVar12 = (float10)(*local_930)(local_928,auStack_780,in_ECX + 0x33,puVar5);
                local_930 = (code *)(float)fVar12;
                if (0.0 <= (float)local_930) {
                  if ((*(char *)((int)in_ECX + 0x12e) != '\0') && (in_ECX[0x3c] != -1)) {
                    FUN_005e6e40();
                    uStack_870 = uStack_914;
                    uStack_868 = uStack_90c;
                    fStack_86c = fStack_910 + 1.0;
                    FUN_005dc540(&uStack_870,auStack_7a0,auStack_780[0]);
                    if (iStack_79c != -1) {
                      cVar1 = ctor_dtor(auStack_7a0,in_ECX + 0x3b,0);
                      if (cVar1 != '\0') {
                        local_930 = (code *)((float)local_930 * 50.0);
                      }
                    }
                  }
                  switch(fVar9) {
                  case 2.8026e-45:
                    local_930 = (code *)((float)local_930 / 10.0);
                    break;
                  case 4.2039e-45:
                    local_930 = (code *)((float)local_930 / 100.0);
                    break;
                  case 8.40779e-45:
                    local_930 = (code *)((float)local_930 / 400.0);
                    break;
                  case -NAN:
                    local_930 = (code *)((float)local_930 * 20.0);
                    break;
                  case -NAN:
                    local_930 = (code *)((float)local_930 * 5.0);
                  }
                  if (0.0 < (float)local_930) {
                    FUN_005e6e40();
                    FUN_005e6eb0(&uStack_890);
                    fStack_7a4 = (float)local_930;
                    pfVar6 = (float *)(in_ECX + 0xa3);
                    do {
                      if (pfVar6[-9] < (float)local_930) {
LAB_005d38f1:
                        if (iVar10 < 0x14) {
                          if (iVar10 < 0x13) {
                            puVar5 = in_ECX + 0x145;
                            iVar7 = 0x13 - iVar10;
                            do {
                              FUN_005e6eb0(puVar5 + -0x11);
                              *puVar5 = puVar5[-9];
                              puVar5 = puVar5 + -9;
                              iVar7 = iVar7 + -1;
                            } while (iVar7 != 0);
                          }
                          FUN_005e6eb0(auStack_7c4);
                          in_ECX[iVar10 * 9 + 0x9a] = fStack_7a4;
                        }
                        break;
                      }
                      if (*pfVar6 < (float)local_930) {
                        iVar10 = iVar10 + 1;
                        goto LAB_005d38f1;
                      }
                      if (pfVar6[9] < (float)local_930) {
                        iVar10 = iVar10 + 2;
                        goto LAB_005d38f1;
                      }
                      if (pfVar6[0x12] < (float)local_930) {
                        iVar10 = iVar10 + 3;
                        goto LAB_005d38f1;
                      }
                      if (pfVar6[0x1b] < (float)local_930) {
                        iVar10 = iVar10 + 4;
                        goto LAB_005d38f1;
                      }
                      iVar10 = iVar10 + 5;
                      pfVar6 = pfVar6 + 0x2d;
                    } while (iVar10 < 0x14);
                  }
                }
              }
LAB_005d3949:
              iStack_4 = 0xffffffff;
              ctor_dtor();
            }
          }
        }
      }
      local_924 = (float)((int)local_924 + 1);
      iStack_904 = iStack_904 + 0x1c;
      puStack_8fc = puStack_8fc + 0x38;
    } while (iStack_904 < 0x1c0);
    local_91c = local_91c + 1;
    local_920 = (code *)((int)local_920 + 1);
  } while (local_920 < 0x14);
  local_920 = (code *)0x0;
  puVar5 = in_ECX + 0x92;
  do {
    if (puVar5[1] == -1) break;
    iVar7 = in_ECX[0x65];
    if ((iVar7 == 0) || ((uint)(in_ECX[0x67] - iVar7 >> 5) <= (uint)(in_ECX[0x66] - iVar7 >> 5))) {
      FUN_005d28c0(in_ECX[0x66],1,puVar5);
    }
    else {
      iVar7 = in_ECX[0x66];
      uStack_900 = uStack_900 & 0xffffff00;
      FUN_005d23f0(iVar7,1,puVar5,in_ECX + 100,uStack_8d4,uStack_900);
      in_ECX[0x66] = iVar7 + 0x20;
    }
    local_920 = (code *)((int)local_920 + 1);
    puVar5 = puVar5 + 9;
  } while ((int)local_920 < 0x14);
  if (((in_ECX[0x65] == 0) || ((int)(in_ECX[0x66] - in_ECX[0x65]) >> 5 == 0)) ||
     (uVar4 = 3, *(char *)((int)in_ECX + 0x559) != '\0')) {
    uVar4 = 2;
  }
  in_ECX[0x68] = uVar4;
  in_ECX[0x69] = uVar4;
  uStack_898 = w_QueryPerformanceCounter();
  fVar12 = (float10)FUN_00671bd0(&uStack_898);
  *(double *)(in_ECX + 0x146) = (double)(fVar12 - (float10)local_834);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_930);
  return;
  while( true ) {
    if (*pfVar6 < local_924) {
      iVar7 = iVar7 + 1;
      goto LAB_005d317e;
    }
    if (pfVar6[1] < local_924) {
      iVar7 = iVar7 + 2;
      goto LAB_005d317e;
    }
    if (pfVar6[2] < local_924) {
      iVar7 = iVar7 + 3;
      goto LAB_005d317e;
    }
    if (pfVar6[3] < local_924) {
      iVar7 = iVar7 + 4;
      goto LAB_005d317e;
    }
    iVar7 = iVar7 + 5;
    pfVar6 = pfVar6 + 5;
    if (0x13 < iVar7) break;
LAB_005d3103:
    if (pfVar6[-1] < local_924) {
LAB_005d317e:
      if (iVar7 < 0x14) {
        iVar10 = 0x12;
        if (3 < 0x13 - iVar7) {
          iVar8 = (0xfU - iVar7 >> 2) + 1;
          puVar5 = in_ECX + 0x90;
          iVar10 = iVar8 * -4 + 0x12;
          do {
            puVar5[1] = *puVar5;
            puVar5[-0x13] = puVar5[-0x14];
            *puVar5 = puVar5[-1];
            puVar5[-0x14] = puVar5[-0x15];
            puVar5[-1] = puVar5[-2];
            puVar5[-0x15] = puVar5[-0x16];
            puVar5[-2] = puVar5[-3];
            puVar5[-0x16] = puVar5[-0x17];
            puVar5 = puVar5 + -4;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        if (iVar7 <= iVar10) {
          puVar5 = in_ECX + iVar10 + 0x7f;
          iVar10 = (iVar10 - iVar7) + 1;
          do {
            *puVar5 = puVar5[-1];
            puVar5[-0x14] = puVar5[-0x15];
            puVar5 = puVar5 + -1;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        in_ECX[iVar7 + 0x7e] = local_924;
        in_ECX[iVar7 + 0x6a] = local_930;
      }
      break;
    }
  }
LAB_005d322d:
  local_930 = (code *)FUN_005d9920();
  if (local_930 == (code *)0xffffffff) goto LAB_005d3246;
  uVar11 = local_918;
  goto LAB_005d2f78;
}



// 005d3b00  w_EnterCriticalSection

void w_EnterCriticalSection(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa98));
  return;
}



// 005d3b10  w_LeaveCriticalSection

void w_LeaveCriticalSection(void)

{
  int in_ECX;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa98));
  return;
}



// 005d3b30  FUN_005d3b30

void FUN_005d3b30(void)

{
  return;
}



// 005d3e90  FUN_005d3e90

int FUN_005d3e90(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x24;
}



// 005d3ed0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ec59;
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



// 005d4020  FUN_005d4020

bool FUN_005d4020(void)

{
  BOOL BVar1;
  LPVOID pvVar2;
  int in_ECX;
  
  BVar1 = TryEnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa80));
  if (BVar1 == 1) {
    *(int *)(in_ECX + 0xab0) = *(int *)(in_ECX + 0xab0) + 1;
    pvVar2 = TlsGetValue(DAT_01268dec);
    *(LPVOID *)(in_ECX + 0xab4) = pvVar2;
  }
  return BVar1 == 1;
}



// 005d4060  FUN_005d4060

void FUN_005d4060(void)

{
  LPVOID pvVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa80));
  *(undefined1 *)(in_ECX + 0xa60) = 1;
  *(int *)(in_ECX + 0xab0) = *(int *)(in_ECX + 0xab0) + 1;
  pvVar1 = TlsGetValue(DAT_01268dec);
  *(LPVOID *)(in_ECX + 0xab4) = pvVar1;
  return;
}



// 005d40a0  w_LeaveCriticalSection

void w_LeaveCriticalSection(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0xab0);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined4 *)(in_ECX + 0xab4) = 0;
  }
  *(undefined1 *)(in_ECX + 0xa60) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa80));
  return;
}



// 005d40d0  FUN_005d40d0

void FUN_005d40d0(void)

{
  int in_ECX;
  
  FUN_00601950(in_ECX);
  *(undefined4 *)(in_ECX + 0x164) = 1;
  *(undefined4 *)(in_ECX + 0xb0) = 1;
  *(undefined4 *)(in_ECX + 0xa70) = 0;
  return;
}



// 005d4100  FUN_005d4100

void FUN_005d4100(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xb0) = 3;
  return;
}



// 005d4110  FUN_005d4110

void FUN_005d4110(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  return;
}



// 005d4120  FUN_005d4120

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



// 005d4170  FUN_005d4170

void FUN_005d4170(int param_1)

{
  BOOL BVar1;
  int in_ECX;
  
  if (*(char *)(param_1 + 0x60) == '\0') {
    *(undefined4 *)(in_ECX + 0xb0) = 3;
    *(undefined4 *)(in_ECX + 0xa5c) = 3;
    *(undefined4 *)(in_ECX + 0xa68) = 4;
    return;
  }
  BVar1 = TryEnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa98));
  if (BVar1 != 0) {
    FUN_00601950(param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa98));
    FUN_00584ab0(in_ECX);
  }
  return;
}



// 005d42a0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ec89;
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



// 005d4320  FUN_005d4320

int FUN_005d4320(int param_1,int param_2,int param_3)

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



// 005d43a0  FUN_005d43a0

void FUN_005d43a0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    FUN_005e6eb0(param_3);
    *(uint *)(param_1 + 0x20) =
         *(uint *)(param_1 + 0x20) ^ (*(uint *)(param_3 + 0x20) ^ *(uint *)(param_1 + 0x20)) & 1;
    uVar1 = (*(uint *)(param_3 + 0x20) ^ *(uint *)(param_1 + 0x20)) & 2 ^ *(uint *)(param_1 + 0x20);
    *(uint *)(param_1 + 0x20) = uVar1;
    uVar1 = (*(uint *)(param_3 + 0x20) ^ uVar1) & 4 ^ uVar1;
    *(uint *)(param_1 + 0x20) = uVar1;
    *(uint *)(param_1 + 0x20) = (*(uint *)(param_3 + 0x20) ^ uVar1) & 8 ^ uVar1;
  }
  return;
}



// 005d4400  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x10) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = FUN_004665d0((int)pcVar2 << 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3fa4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005d4490  FUN_005d4490

int FUN_005d4490(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar3 = param_2 + -0x24;
    iVar2 = param_3 + -0x24;
    FUN_005e6eb0(iVar3);
    *(uint *)(param_3 + -4) =
         *(uint *)(param_3 + -4) ^ (*(uint *)(param_2 + -4) ^ *(uint *)(param_3 + -4)) & 1;
    uVar1 = (*(uint *)(param_2 + -4) ^ *(uint *)(param_3 + -4)) & 2 ^ *(uint *)(param_3 + -4);
    *(uint *)(param_3 + -4) = uVar1;
    uVar1 = (*(uint *)(param_2 + -4) ^ uVar1) & 4 ^ uVar1;
    *(uint *)(param_3 + -4) = uVar1;
    *(uint *)(param_3 + -4) = (*(uint *)(param_2 + -4) ^ uVar1) & 8 ^ uVar1;
    param_3 = iVar2;
    param_2 = iVar3;
  } while (iVar3 != param_1);
  return iVar2;
}



// 005d4560  FUN_005d4560

void FUN_005d4560(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
    }
    param_3 = param_3 + 2;
  }
  return;
}



// 005d45a0  FUN_005d45a0

void FUN_005d45a0(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  FUN_005e6e40();
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) & 0xfffffff0;
  FUN_005e6eb0(param_1);
  *(uint *)(in_ECX + 0x20) =
       *(uint *)(in_ECX + 0x20) ^ (*(uint *)(param_1 + 0x20) ^ *(uint *)(in_ECX + 0x20)) & 1;
  uVar1 = (*(uint *)(param_1 + 0x20) ^ *(uint *)(in_ECX + 0x20)) & 2 ^ *(uint *)(in_ECX + 0x20);
  *(uint *)(in_ECX + 0x20) = uVar1;
  uVar1 = (*(uint *)(param_1 + 0x20) ^ uVar1) & 4 ^ uVar1;
  *(uint *)(in_ECX + 0x20) = uVar1;
  *(uint *)(in_ECX + 0x20) = (*(uint *)(param_1 + 0x20) ^ uVar1) & 8 ^ uVar1;
  return;
}



// 005d4630  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1 * 0x24,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3fa4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005d46f0  FUN_005d46f0

void FUN_005d46f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d4320(param_1,param_2,param_3,0,0,0);
  return;
}



// 005d47d0  FUN_005d47d0

void FUN_005d47d0(int param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3ecc1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1 != 0) {
    FUN_005d45a0(param_2);
  }
  ExceptionList = local_c;
  return;
}



// 005d4830  FUN_005d4830

void FUN_005d4830(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// 005d48a0  FUN_005d48a0

void FUN_005d48a0(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -4;
  }
  return;
}



// 005d48e0  FUN_005d48e0

int FUN_005d48e0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e3ecf1;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_005e6e40();
      *(uint *)(param_3 + 0x20) = *(uint *)(param_3 + 0x20) & 0xfffffff0;
      FUN_005e6eb0(param_1);
      *(uint *)(param_3 + 0x20) =
           *(uint *)(param_3 + 0x20) ^ (*(uint *)(param_1 + 0x20) ^ *(uint *)(param_3 + 0x20)) & 1;
      uVar1 = (*(uint *)(param_1 + 0x20) ^ *(uint *)(param_3 + 0x20)) & 2 ^
              *(uint *)(param_3 + 0x20);
      *(uint *)(param_3 + 0x20) = uVar1;
      uVar1 = (*(uint *)(param_1 + 0x20) ^ uVar1) & 4 ^ uVar1;
      *(uint *)(param_3 + 0x20) = uVar1;
      *(uint *)(param_3 + 0x20) = (*(uint *)(param_1 + 0x20) ^ uVar1) & 8 ^ uVar1;
    }
    param_3 = param_3 + 0x24;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// 005d497d  Catch_All@005d497d

void Catch_All_005d497d(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005d49f0  FUN_005d49f0

undefined4 FUN_005d49f0(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (0x71c71c7 < param_1) {
    std::length_error::ctor_dtor();
  }
  iVar1 = std::bad_alloc::ctor_dtor(param_1);
  *(int *)(in_ECX + 4) = iVar1;
  *(int *)(in_ECX + 8) = iVar1;
  *(uint *)(in_ECX + 0xc) = iVar1 + param_1 * 0x24;
  return 1;
}



// 005d4a70  FUN_005d4a70

void FUN_005d4a70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d4490(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 005d4aa0  FUN_005d4aa0

void FUN_005d4aa0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e3ed21;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_005e6e40();
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffff0;
      FUN_005e6eb0(param_3);
      *(uint *)(param_1 + 0x20) =
           *(uint *)(param_1 + 0x20) ^ (*(uint *)(param_3 + 0x20) ^ *(uint *)(param_1 + 0x20)) & 1;
      uVar1 = (*(uint *)(param_3 + 0x20) ^ *(uint *)(param_1 + 0x20)) & 2 ^
              *(uint *)(param_1 + 0x20);
      *(uint *)(param_1 + 0x20) = uVar1;
      uVar1 = (*(uint *)(param_3 + 0x20) ^ uVar1) & 4 ^ uVar1;
      *(uint *)(param_1 + 0x20) = uVar1;
      *(uint *)(param_1 + 0x20) = (*(uint *)(param_3 + 0x20) ^ uVar1) & 8 ^ uVar1;
    }
    param_1 = param_1 + 0x24;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// 005d4b47  Catch_All@005d4b47

void Catch_All_005d4b47(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005d4cb0  FUN_005d4cb0

void FUN_005d4cb0(void)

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



// 005d4d10  FUN_005d4d10

int FUN_005d4d10(int param_1,int param_2,undefined4 param_3)

{
  FUN_005d4830(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// 005d4d60  FUN_005d4d60

void FUN_005d4d60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 2;
    do {
      puVar2[-2] = *param_3;
      puVar2[-1] = param_3[1];
      *puVar2 = param_3[2];
      puVar2[1] = param_3[3];
      puVar1 = puVar2 + 2;
      puVar2 = puVar2 + 4;
    } while (puVar1 != param_2);
  }
  return;
}



// 005d4da0  FUN_005d4da0

void FUN_005d4da0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d48a0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 005d4e20  FUN_005d4e20

void FUN_005d4e20(void)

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



// 005d4e90  FUN_005d4e90

int FUN_005d4e90(int param_1,int param_2,undefined4 param_3)

{
  FUN_005d4aa0(param_1,param_2,param_3);
  return param_1 + param_2 * 0x24;
}



// 005d4f00  FUN_005d4f00

void FUN_005d4f00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d4560(param_1,param_2,param_3);
  return;
}



// 005d4f90  FUN_005d4f90

void FUN_005d4f90(void)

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



// 005d4fc0  FUN_005d4fc0

void FUN_005d4fc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d48e0(param_1,param_2,param_3);
  return;
}



// 005d4ff0  FUN_005d4ff0

void FUN_005d4ff0(int param_1,uint param_2,undefined8 *param_3)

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
  puStack_c = &LAB_00e3ed40;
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
      iVar5 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar3 = FUN_005d4560(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = FUN_005d4d10(uVar3,param_2,&local_24);
      FUN_005d4560(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar2,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = uVar6 * 0x10 + iVar5;
      *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x10 + iVar5;
      *(int *)(in_ECX + 4) = iVar5;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(in_ECX + 8);
    if ((uint)(iVar2 - param_1 >> 4) < param_2) {
      FUN_005d4f00(param_1,iVar2,param_2 * 0x10 + param_1);
      local_8 = 2;
      FUN_005d4d10(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),&local_24);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
      FUN_005d4d60(param_1,*(int *)(in_ECX + 8) + param_2 * -0x10,&local_24);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar2 + param_2 * -0x10;
    uVar3 = FUN_005d4f00(iVar5,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    FUN_005d4da0(param_1,iVar5,iVar2);
    FUN_005d4d60(param_1,param_2 * 0x10 + param_1,&local_24);
  }
  ExceptionList = local_10;
  return;
}



// 005d5173  Catch_All@005d5173

void Catch_All_005d5173(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
}



// 005d5182  Catch_All@005d5182

void Catch_All_005d5182(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005d5250  FUN_005d5250

void FUN_005d5250(void)

{
  FUN_00599460();
  return;
}



// 005d5260  gaia::AIMap_NodePath::ctor_dtor

void gaia::AIMap_NodePath::ctor_dtor(void)

{
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ed84;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AIUtil_AStar::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_e + -6));
  *in_ECX = vftable;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  local_4 = 1;
  FUN_006015e0();
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_005e6e40();
  FUN_005e6e40();
  ExceptionList = local_c;
  return;
}



// 005d5300  gaia::AIMap_NodePath::ctor_dtor

void gaia::AIMap_NodePath::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3edb6;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  FUN_00599460(uVar1);
  if (in_ECX[0x39] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x39],DAT_011e86d8);
  }
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  local_4 = 0xffffffff;
  AIUtil_AStar::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 005d53a0  gaia::AIMap_NodePath::vf00

void gaia::AIMap_NodePath::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005d53d0  FUN_005d53d0

void FUN_005d53d0(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  uint uVar5;
  uint uStack_48;
  undefined1 local_38 [36];
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3ede0;
  local_10 = ExceptionList;
  uStack_48 = DAT_01106d90 ^ (uint)(local_38 + 0x34);
  local_14 = (undefined1 *)&uStack_48;
  ExceptionList = &local_10;
  FUN_005d45a0(param_3);
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (*(int *)(in_ECX + 0xc) - iVar2) / 0x24;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x24;
    }
    if (0x71c71c7U - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x24;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x71c71c7 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x24;
      }
      if (uVar5 < iVar2 + param_2) {
        iVar2 = FUN_005d3e90();
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5);
      local_8 = 0;
      uVar3 = FUN_005d48e0(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_005d4e90(uVar3,param_2,local_38);
      FUN_005d48e0(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(in_ECX + 8) - iVar2) / 0x24;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar2,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar5 * 0x24;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 0x24;
      *(int *)(in_ECX + 4) = iVar1;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(in_ECX + 8);
    if ((uint)((iVar2 - param_1) / 0x24) < param_2) {
      FUN_005d4fc0(param_1,iVar2,param_2 * 0x24 + param_1);
      local_8 = 2;
      FUN_005d4e90(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x24,local_38);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x24;
      local_8 = 0xffffffff;
      FUN_005d43a0(param_1,*(int *)(in_ECX + 8) + param_2 * -0x24,local_38);
      ExceptionList = local_10;
      return;
    }
    iVar1 = iVar2 + param_2 * -0x24;
    uVar3 = FUN_005d4fc0(iVar1,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    FUN_005d4a70(param_1,iVar1,iVar2);
    FUN_005d43a0(param_1,param_2 * 0x24 + param_1,local_38);
  }
  ExceptionList = local_10;
  return;
}



// 005d558a  Catch_All@005d558a

void Catch_All_005d558a(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
}



// 005d5599  Catch_All@005d5599

void Catch_All_005d5599(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005d5690  FUN_005d5690

void FUN_005d5690(void)

{
  int in_ECX;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ee5c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006015e0(DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88));
  local_4 = 0;
  FUN_006015e0();
  local_4._0_1_ = 1;
  gaia::AIMap_GridPath::ctor_dtor();
  local_4._0_1_ = 2;
  gaia::AIMap_NodePath::ctor_dtor();
  local_4._0_1_ = 3;
  gaia::AIMap_NodePath::ctor_dtor();
  local_4._0_1_ = 4;
  gaia::AIMap_GridPath::ctor_dtor();
  local_4 = CONCAT31(local_4._1_3_,5);
  gaia::AIMap_FlyPath::ctor_dtor();
  *(undefined4 *)(in_ECX + 0xa4c) = 0;
  *(undefined4 *)(in_ECX + 0xa50) = 0;
  *(undefined4 *)(in_ECX + 0xa54) = 0;
  *(undefined4 *)(in_ECX + 0xa58) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa80));
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa98));
  *(int *)(in_ECX + 0xa6c) = DAT_01279df0;
  *(undefined8 *)(in_ECX + 0xa78) = 0;
  DAT_01279df0 = DAT_01279df0 + 1;
  *(undefined4 *)(in_ECX + 0xa5c) = 3;
  *(undefined4 *)(in_ECX + 0xa64) = 0;
  *(undefined4 *)(in_ECX + 0xab0) = 0;
  *(undefined4 *)(in_ECX + 0xab4) = 0;
  *(undefined1 *)(in_ECX + 0xa60) = 0;
  *(undefined4 *)(in_ECX + 0xa68) = 0;
  *(undefined4 *)(in_ECX + 0xa70) = 0;
  ExceptionList = local_c;
  return;
}



// 005d57c0  FUN_005d57c0

void FUN_005d57c0(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e3eece;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  local_4 = 5;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa98));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa80));
  if (*(int *)(in_ECX + 0xa4c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0xa4c),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xa4c) = 0;
  *(undefined4 *)(in_ECX + 0xa50) = 0;
  *(undefined4 *)(in_ECX + 0xa54) = 0;
  gaia::AIMap_FlyPath::ctor_dtor(uVar1);
  local_4._0_1_ = 4;
  gaia::AIMap_GridPath::ctor_dtor();
  local_4._0_1_ = 3;
  gaia::AIMap_NodePath::ctor_dtor();
  local_4._0_1_ = 2;
  gaia::AIMap_NodePath::ctor_dtor();
  local_4._0_1_ = 1;
  gaia::AIMap_GridPath::ctor_dtor();
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00599460();
  local_4 = 0xffffffff;
  FUN_00599460();
  ExceptionList = local_c;
  return;
}



// 005d58c0  FUN_005d58c0

int FUN_005d58c0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined1 auStack_c2 [2];
  undefined1 local_c0 [180];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3eefb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006015e0(DAT_01106d90 ^ (uint)(auStack_c2 + -0xe));
  local_4 = 0;
  if ((*(int *)(in_ECX + 0x5e4) == 0) ||
     (iVar2 = *(int *)(in_ECX + 0x5e8) - *(int *)(in_ECX + 0x5e4), iVar1 = iVar2 >> 0x1f,
     iVar2 / 0x24 + iVar1 == iVar1)) {
    FUN_00601950(in_ECX + 0xb4);
  }
  else {
    iVar1 = 0;
    if (*(int *)(in_ECX + 0x5e4) != 0) {
      iVar1 = (*(int *)(in_ECX + 0x5e8) - *(int *)(in_ECX + 0x5e4)) / 0x24;
    }
    FUN_00601680(*(int *)(in_ECX + 0x5e4) + -0x24 + iVar1 * 0x24,in_ECX + 0xd4,in_ECX + 0xf4,
                 in_ECX + 0x128,in_ECX + 0x118,in_ECX + 300,0,*(undefined4 *)(in_ECX + 0x124),
                 *(undefined4 *)(in_ECX + 0x11c),0x461c3c00);
  }
  iVar1 = FUN_006080b0(local_c0,0,0);
  if (iVar1 != 1) {
    *(undefined4 *)(in_ECX + 0xa68) = 3;
  }
  local_4 = 0xffffffff;
  FUN_00599460();
  ExceptionList = local_c;
  return iVar1;
}



// 005d5a10  FUN_005d5a10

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



// 005d5a60  FUN_005d5a60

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



// 005d5ad0  FUN_005d5ad0

void FUN_005d5ad0(void)

{
  int in_ECX;
  
  if (DAT_01279c18 != 0) {
    FUN_00584b80(in_ECX);
    return;
  }
  if (in_ECX != 0) {
    FUN_005d57c0();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005d5b00  FUN_005d5b00

int FUN_005d5b00(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_c2 [2];
  undefined1 local_c0 [180];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ef2b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006015e0(DAT_01106d90 ^ (uint)(auStack_c2 + -10));
  local_4 = 0;
  if ((*(int *)(in_ECX + 0x3fc) == 0) ||
     (iVar2 = *(int *)(in_ECX + 0x400) - *(int *)(in_ECX + 0x3fc), iVar1 = iVar2 >> 0x1f,
     iVar2 / 0x24 + iVar1 == iVar1)) {
    uVar4 = *(undefined4 *)(in_ECX + 0x124);
    iVar1 = *(int *)(in_ECX + 0x11c);
    if (*(char *)(in_ECX + 0x115) != '\0') {
      iVar1 = iVar1 * 2;
      uVar3 = *(undefined4 *)(in_ECX + 0x5e4);
      iVar2 = in_ECX + 0x144;
      goto LAB_005d5c59;
    }
    uVar3 = *(undefined4 *)(in_ECX + 0x5e4);
  }
  else {
    uVar4 = *(undefined4 *)(in_ECX + 0x124);
    iVar1 = *(int *)(in_ECX + 0x11c);
    if (*(char *)(in_ECX + 0x115) != '\0') {
      iVar1 = iVar1 * 2;
      uVar3 = *(undefined4 *)(in_ECX + 0x3fc);
      iVar2 = in_ECX + 0x144;
      goto LAB_005d5c59;
    }
    uVar3 = *(undefined4 *)(in_ECX + 0x3fc);
  }
  iVar1 = iVar1 * 2;
  iVar2 = in_ECX + 0xb4;
LAB_005d5c59:
  FUN_00601680(iVar2,uVar3,in_ECX + 0xf4,in_ECX + 0x128,in_ECX + 0x118,in_ECX + 300,0,uVar4,iVar1,
               0x461c3c00);
  iVar1 = FUN_006080b0(local_c0,0,0);
  if (iVar1 == 1) {
    iVar1 = FUN_005d58c0();
    if ((iVar1 == -1) && (1 < *(int *)(in_ECX + 0xa70))) {
      local_4 = iVar1;
      FUN_00599460();
      ExceptionList = local_c;
      return 1;
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0xa68) = 2;
  }
  local_4 = 0xffffffff;
  FUN_00599460();
  ExceptionList = local_c;
  return iVar1;
}



// 005d5d00  FUN_005d5d00

void FUN_005d5d00(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 4) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 4))) {
    FUN_005d4ff0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_005d4830(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x10;
  return;
}



// 005d5d70  FUN_005d5d70

void FUN_005d5d70(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x24) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x24))) {
    FUN_005d5a60(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_005d4aa0(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x24;
  return;
}



// 005d5e00  FUN_005d5e00

void FUN_005d5e00(undefined4 param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  BOOL BVar3;
  LPVOID pvVar4;
  int in_ECX;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  BVar3 = TryEnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa80));
  if (BVar3 == 1) {
    *(int *)(in_ECX + 0xab0) = *(int *)(in_ECX + 0xab0) + 1;
    pvVar4 = TlsGetValue(DAT_01268dec);
    *(LPVOID *)(in_ECX + 0xab4) = pvVar4;
    FUN_005e98a0(param_1,param_2);
    if ((*(int *)(in_ECX + 0xa4c) != 0) &&
       (param_2 < (uint)((*(int *)(in_ECX + 0xa50) - *(int *)(in_ECX + 0xa4c)) / 0x24))) {
      iVar2 = *(int *)(in_ECX + 0xa4c);
      local_c = *(float *)(iVar2 + 0x18 + param_2 * 0x24) + 0.2;
      local_10 = *(float *)(iVar2 + 0x14 + param_2 * 0x24) - 0.2;
      local_8 = *(float *)(iVar2 + 0x1c + param_2 * 0x24) - 0.2;
      local_4 = 0xff96dcb4;
      FUN_005d5d00(&local_10);
      local_10 = local_10 + 0.4;
      FUN_005d5d00(&local_10);
      FUN_005d5d00(&local_10);
      local_8 = local_8 + 0.4;
      FUN_005d5d00(&local_10);
      FUN_005d5d00(&local_10);
      local_10 = local_10 - 0.4;
      FUN_005d5d00(&local_10);
      FUN_005d5d00(&local_10);
      local_8 = local_8 - 0.4;
      FUN_005d5d00(&local_10);
    }
    piVar1 = (int *)(in_ECX + 0xab0);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined4 *)(in_ECX + 0xab4) = 0;
    }
    *(undefined1 *)(in_ECX + 0xa60) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa80));
  }
  return;
}



// 005d5fe0  FUN_005d5fe0

void FUN_005d5fe0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar1 = FUN_006059c0(in_ECX + 0xb4);
  if (iVar1 != 1) {
    *(undefined4 *)(in_ECX + 0xa68) = 1;
    return;
  }
  if ((*(int *)(in_ECX + 0x5e4) == 0) ||
     (iVar2 = *(int *)(in_ECX + 0x5e8) - *(int *)(in_ECX + 0x5e4), iVar1 = iVar2 >> 0x1f,
     iVar2 / 0x24 + iVar1 == iVar1)) {
    FUN_005d58c0();
    return;
  }
  FUN_005d5b00();
  return;
}



// 005d6060  FUN_005d6060

void FUN_005d6060(void)

{
  undefined4 uVar1;
  uint in_ECX;
  int iVar2;
  uint local_4;
  
  iVar2 = *(int *)(in_ECX + 0xa50);
  if (*(int *)(in_ECX + 0xa4c) != iVar2) {
    local_4 = in_ECX & 0xffffff00;
    uVar1 = FUN_005d4320(iVar2,iVar2,*(int *)(in_ECX + 0xa4c),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 0xa50) = uVar1;
  }
  *(undefined4 *)(in_ECX + 0xa58) = 0;
  iVar2 = *(int *)(in_ECX + 0x24c);
  *(undefined4 *)(in_ECX + 0xa64) = 0;
  if (iVar2 != *(int *)(in_ECX + 0x250)) {
    do {
      FUN_005d5d70(iVar2);
      iVar2 = iVar2 + 0x24;
    } while (iVar2 != *(int *)(in_ECX + 0x250));
  }
  iVar2 = *(int *)(in_ECX + 0x3fc);
  *(float *)(in_ECX + 0xa64) = *(float *)(in_ECX + 600) + *(float *)(in_ECX + 0xa64);
  if (iVar2 != *(int *)(in_ECX + 0x400)) {
    do {
      FUN_005d5d70(iVar2);
      iVar2 = iVar2 + 0x24;
    } while (iVar2 != *(int *)(in_ECX + 0x400));
  }
  iVar2 = *(int *)(in_ECX + 0x97c);
  *(float *)(in_ECX + 0xa64) = *(float *)(in_ECX + 0x408) + *(float *)(in_ECX + 0xa64);
  if (iVar2 != *(int *)(in_ECX + 0x980)) {
    do {
      FUN_005d5d70(iVar2);
      iVar2 = iVar2 + 0x24;
    } while (iVar2 != *(int *)(in_ECX + 0x980));
  }
  iVar2 = *(int *)(in_ECX + 0x5e4);
  *(float *)(in_ECX + 0xa64) = *(float *)(in_ECX + 0x988) + *(float *)(in_ECX + 0xa64);
  if (iVar2 != *(int *)(in_ECX + 0x5e8)) {
    do {
      FUN_005d5d70(iVar2);
      iVar2 = iVar2 + 0x24;
    } while (iVar2 != *(int *)(in_ECX + 0x5e8));
  }
  iVar2 = *(int *)(in_ECX + 0x7cc);
  *(float *)(in_ECX + 0xa64) = *(float *)(in_ECX + 0x5f0) + *(float *)(in_ECX + 0xa64);
  if (iVar2 != *(int *)(in_ECX + 2000)) {
    do {
      FUN_005d5d70(iVar2);
      iVar2 = iVar2 + 0x24;
    } while (iVar2 != *(int *)(in_ECX + 2000));
  }
  *(float *)(in_ECX + 0xa64) = *(float *)(in_ECX + 0x7d8) + *(float *)(in_ECX + 0xa64);
  FUN_00607640();
  FUN_006058e0();
  FUN_006058e0();
  FUN_00607640();
  return;
}



// 005d6260  FUN_005d6260

void FUN_005d6260(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined4 local_70;
  undefined8 local_6c;
  undefined8 local_64;
  double local_5c;
  undefined1 local_54 [36];
  undefined1 local_30 [36];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ef60;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_6c = w_QueryPerformanceCounter(DAT_01106d90 ^ (uint)(local_74 + -0x14));
  fVar4 = (float10)FUN_00671bd0(&local_6c);
  local_5c = (double)fVar4;
  *(undefined4 *)(in_ECX + 0xa68) = 0;
  iVar3 = *(int *)(in_ECX + 0xa50);
  if (*(int *)(in_ECX + 0xa4c) != iVar3) {
    local_78 = local_78 & 0xffffff00;
    uVar2 = FUN_005d4320(iVar3,iVar3,*(int *)(in_ECX + 0xa4c),local_70,local_70,local_78);
    *(undefined4 *)(in_ECX + 0xa50) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xa58) = 0;
  FUN_00607640();
  FUN_00607640();
  FUN_006058e0();
  FUN_006058e0();
  FUN_00606860();
  iVar3 = *(int *)(in_ECX + 0x124);
  *(undefined8 *)(in_ECX + 0xa78) = 0;
  *(undefined4 *)(in_ECX + 0xa74) = 0;
  *(undefined4 *)(in_ECX + 0xa64) = 0;
  if (iVar3 == 1) {
    iVar3 = FUN_006080b0(in_ECX + 0xb4,0,0);
LAB_005d63ef:
    if (iVar3 == -1) goto LAB_005d63f8;
    if ((iVar3 == 1) && (*(char *)(in_ECX + 0x504) == '\0')) {
      FUN_005d6060();
      uVar2 = 2;
      goto LAB_005d657d;
    }
  }
  else {
    if (iVar3 == 2) {
      iVar3 = FUN_006059c0(in_ECX + 0xb4);
      goto LAB_005d63ef;
    }
    if (iVar3 != 3) {
      if ((*(uint *)(in_ECX + 0x128) >> 3 & 1) == 0) {
        cVar1 = FUN_005946f0(in_ECX + 0xb4,in_ECX + 0xd4,in_ECX + 300);
        if (cVar1 == '\0') {
          iVar3 = FUN_005d5fe0();
        }
        else {
          iVar3 = FUN_006080b0(in_ECX + 0xb4,0,0);
        }
      }
      else {
        iVar3 = FUN_006067c0(in_ECX + 0xb4,0,0);
      }
      goto LAB_005d63ef;
    }
LAB_005d63f8:
    if (((*(int *)(in_ECX + 0xa70) < 2) && (*(int *)(in_ECX + 0x5e4) != 0)) &&
       (1 < (uint)((*(int *)(in_ECX + 0x5e8) - *(int *)(in_ECX + 0x5e4)) / 0x24))) {
      *(int *)(in_ECX + 0xa70) = *(int *)(in_ECX + 0xa70) + 1;
      if (*(int *)(in_ECX + 0xa68) == 2) {
        FUN_004e8df0(0xfe);
        gaia::AIMap_PositionInfo::ctor_dtor(*(int *)(in_ECX + 0x5e4) + 0x14,0x3f800000,6,local_74);
        local_4 = 0;
        FUN_00599960(local_54);
        FUN_005d6260();
        local_4 = 0xffffffff;
        gaia::AIMap_PositionInfo::ctor_dtor();
        ExceptionList = local_c;
        return;
      }
      if (*(int *)(in_ECX + 0xa68) == 3) {
        FUN_004e8df0(0xfe);
        iVar3 = FUN_005d3e90();
        gaia::AIMap_PositionInfo::ctor_dtor
                  (*(int *)(in_ECX + 0x5e4) + iVar3 * 0x24 + -0x10,0x3f800000,6,&local_70);
        local_4 = 1;
        FUN_00599960(local_30);
        FUN_005d6260();
        local_4 = 0xffffffff;
        gaia::AIMap_PositionInfo::ctor_dtor();
        ExceptionList = local_c;
        return;
      }
    }
  }
  uVar2 = 3;
LAB_005d657d:
  *(undefined4 *)(in_ECX + 0xa5c) = uVar2;
  *(undefined4 *)(in_ECX + 0x164) = uVar2;
  local_64 = w_QueryPerformanceCounter();
  fVar4 = (float10)FUN_00671bd0(&local_64);
  *(double *)(in_ECX + 0xa78) =
       (double)((fVar4 - (float10)local_5c) + (float10)*(double *)(in_ECX + 0xa78));
  ExceptionList = local_c;
  return;
}



// 005d67c0  FUN_005d67c0

void FUN_005d67c0(int *param_1)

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



// 005d6870  FUN_005d6870

void FUN_005d6870(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x29) == '\0') {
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



// 005d6990  FUN_005d6990

void FUN_005d6990(int param_1)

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



// 005d69b0  FUN_005d69b0

void FUN_005d69b0(int *param_1)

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



// 005d69d0  FUN_005d69d0

void FUN_005d69d0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x29) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x29) == '\0');
  }
  return;
}



// 005d69f0  FUN_005d69f0

void FUN_005d69f0(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x29);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x29);
  }
  return;
}



// 005d6b20  sr::ProjectileCache::vf00
// (thunk/external - skipped)

// 005d6b60  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ef89;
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



// 005d6c10  FUN_005d6c10

undefined4 * FUN_005d6c10(uint *param_1)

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



// 005d6c50  FUN_005d6c50

undefined4 * FUN_005d6c50(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar2[1] + 0x29) == '\0') {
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
    } while (*(char *)((int)puVar3 + 0x29) == '\0');
  }
  return puVar2;
}



// 005d6d00  FUN_005d6d00

void FUN_005d6d00(int param_1)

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



// 005d6d60  FUN_005d6d60

void FUN_005d6d60(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x29) == '\0') {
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



// 005d6df0  FUN_005d6df0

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



// 005d6e50  FUN_005d6e50

void FUN_005d6e50(void)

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



// 005d6ea0  FUN_005d6ea0

void FUN_005d6ea0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  if (*(char *)((int)piVar2 + 0x29) != '\0') {
    *in_ECX = piVar2[2];
    return;
  }
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0x29) == '\0') {
    cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x29);
    iVar4 = *(int *)(iVar3 + 8);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x29);
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    *in_ECX = iVar3;
    return;
  }
  piVar2 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar2 + 0x29);
  while ((cVar1 == '\0' && (*in_ECX == *piVar2))) {
    *in_ECX = (int)piVar2;
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x29);
  }
  if (*(char *)(*in_ECX + 0x29) == '\0') {
    *in_ECX = (int)piVar2;
  }
  return;
}



// 005d6f00  FUN_005d6f00

void FUN_005d6f00(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x29) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x29) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x29);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x29);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x29);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x29);
    }
    *in_ECX = iVar2;
  }
  return;
}



// 005d6f80  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3fec,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005d7010  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x28) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = FUN_004665d0((int)pcVar2 * 0x28,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3fec,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005d70a0  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x30) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = FUN_004665d0((int)pcVar2 * 0x30,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3fec,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005d7180  FUN_005d7180

void FUN_005d7180(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 005d71b0  FUN_005d71b0

void FUN_005d71b0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int local_8;
  int local_4;
  
  if (DAT_012790c4 != 0) {
    FUN_004f3070(param_1);
  }
  piVar2 = (int *)FUN_0051c430(param_1);
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)FUN_0058b830();
    (**(code **)(*piVar3 + 0x140))(param_1);
    (**(code **)(*piVar2 + 0x44))(param_1);
  }
  local_8 = param_1[0x58];
  local_4 = param_1[0x59];
  cVar1 = gaia::AICache::vf02(param_1,&local_8);
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0x1c))();
  }
  return;
}



// 005d7360  FUN_005d7360

void FUN_005d7360(void)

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



// 005d7390  FUN_005d7390

void FUN_005d7390(void)

{
  FUN_005d6e50();
  return;
}



// 005d73a0  FUN_005d73a0

void FUN_005d73a0(void)

{
  FUN_005d6df0();
  return;
}



// 005d73b0  FUN_005d73b0

void FUN_005d73b0(void)

{
  FUN_005d6f00();
  return;
}



// 005d73c0  FUN_005d73c0

void FUN_005d73c0(void)

{
  FUN_005d6ea0();
  return;
}



// 005d7450  FUN_005d7450

void FUN_005d7450(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 005d74c0  FUN_005d74c0

void FUN_005d74c0(void)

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



// 005d74f0  FUN_005d74f0

void FUN_005d74f0(void)

{
  FUN_005d6e50();
  return;
}



// 005d7500  FUN_005d7500

void FUN_005d7500(void)

{
  FUN_005d6df0();
  return;
}



// 005d7510  FUN_005d7510

void FUN_005d7510(void)

{
  FUN_005d6f00();
  return;
}



// 005d7520  FUN_005d7520

void FUN_005d7520(void)

{
  FUN_005d6ea0();
  return;
}



// 005d7530  FUN_005d7530

void FUN_005d7530(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined1 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(1,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[2] = param_3;
    puVar1[1] = param_2;
    puVar1[4] = *param_4;
    puVar1[5] = param_4[1];
    puVar1[6] = param_4[2];
    *(undefined1 *)(puVar1 + 8) = param_5;
    *(undefined1 *)((int)puVar1 + 0x21) = 0;
  }
  return;
}



// 005d75d0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(undefined4 *param_1)

{
  int iVar1;
  undefined1 local_6660 [2];
  undefined1 auStack_665e [54];
  undefined **local_6628;
  void *local_6624;
  int local_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3efc6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_6660;
  ExceptionList = &local_c;
  ctor_dtor(DAT_01106d90 ^ (uint)(local_6660 + -8));
  local_4 = 0;
  IO::Resource::ctor_dtor(param_1,1,1);
  local_4 = CONCAT31(local_4._1_3_,1);
  iVar1 = FUN_0046dfc0(local_6660,&local_6628,4,DAT_01279db4);
  if (local_661c < 1) {
    *(undefined4 *)(iVar1 + 0x160) = *param_1;
    *(undefined4 *)(iVar1 + 0x164) = param_1[1];
  }
  else {
    FUN_0048e5a0();
  }
  local_4 = local_4 & 0xffffff00;
  IO::Stream::ctor_dtor();
  local_4 = 0xffffffff;
  local_6628 = vftable;
  if (local_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
    FUN_00466680((int)local_6624 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_6660);
  return;
}



// 005d7700  FUN_005d7700

int FUN_005d7700(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = gaia::AICache::vf03(param_1,4);
  if (iVar1 == 0) {
    iVar1 = Connect::ParamErrorBase::ctor_dtor(param_1);
  }
  if (DAT_012790c4 != (int *)0x0) {
    (**(code **)(*DAT_012790c4 + 0xf4))(iVar1);
  }
  return iVar1;
}



// 005d7740  FUN_005d7740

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



// 005d7770  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e3f009;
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
  piVar5 = (int *)FUN_005d7530(*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4),
                               param_4,0);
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
          FUN_005d6d00(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_005d67c0(*(undefined4 *)(piVar7[1] + 4));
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
          FUN_005d67c0(piVar2);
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



// 005d79c0  FUN_005d79c0

void FUN_005d79c0(undefined4 *param_1,uint *param_2)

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
    FUN_005d6df0();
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



// 005d7aa0  FUN_005d7aa0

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



// 005d7b53  Catch_All@005d7b53

void Catch_All_005d7b53(void)

{
  FUN_005d7360();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005d7bd0  FUN_005d7bd0

void FUN_005d7bd0(uint param_1)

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
  puStack_c = &LAB_00e3f050;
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
    FUN_005d7180(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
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



// 005d7c99  Catch_All@005d7c99

void Catch_All_005d7c99(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 005d7cc0  FUN_005d7cc0

undefined4 * FUN_005d7cc0(undefined4 *param_1,int *param_2,uint *param_3)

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
    cVar3 = FUN_0049b290(iVar2 + 0x10,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = FUN_0049b290(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      FUN_005d6df0();
      cVar3 = FUN_0049b290(param_2 + 4,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = FUN_0049b290(param_2 + 4,param_3);
    if (cVar3 != '\0') {
      FUN_005d6e50();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_0049b290(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_005d7e42;
      }
      if (*(char *)(param_2[2] + 0x21) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_005d7e42:
  puVar4 = (undefined4 *)FUN_005d79c0(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 005d7ef0  FUN_005d7ef0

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



// 005d7f50  FUN_005d7f50

undefined4 *
FUN_005d7f50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3f081;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(1,0);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[4] = *param_4;
    puVar1[5] = param_4[1];
    FUN_005d7aa0(param_4 + 2);
    *(undefined1 *)(puVar1 + 10) = param_5;
    *(undefined1 *)((int)puVar1 + 0x29) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// 005d7fe9  Catch_All@005d7fe9

void Catch_All_005d7fe9(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
}



// 005d8010  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e3f0a9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0xaaaaaa8 < *(uint *)(in_ECX + 8)) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"map/set<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  piVar5 = (int *)FUN_005d7f50(*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4),
                               param_4,0);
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
  cVar1 = *(char *)(piVar5[1] + 0x28);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x28) == '\0') {
        *(undefined1 *)(piVar2 + 10) = 1;
        *(undefined1 *)(iVar4 + 0x28) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x28) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_005d6d60(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x28) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x28) = 0;
        FUN_005d6870(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x28) == '\0') {
        *(undefined1 *)(piVar2 + 10) = 1;
        *(undefined1 *)(iVar4 + 0x28) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x28) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_005d6870(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x28) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x28) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x29) == '\0') {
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
    cVar1 = *(char *)(piVar7[1] + 0x28);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x28) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 005d8200  FUN_005d8200

void FUN_005d8200(undefined4 *param_1,uint *param_2)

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
  if (*(char *)((int)puVar5[1] + 0x29) == '\0') {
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
    } while (*(char *)((int)puVar4 + 0x29) == '\0');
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
    FUN_005d6ea0();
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



// 005d82e0  FUN_005d82e0

undefined4 * FUN_005d82e0(undefined4 *param_1,int *param_2,uint *param_3)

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
    cVar3 = FUN_0049b290(iVar2 + 0x10,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = FUN_0049b290(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      FUN_005d6ea0();
      cVar3 = FUN_0049b290(param_2 + 4,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x29) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = FUN_0049b290(param_2 + 4,param_3);
    if (cVar3 != '\0') {
      FUN_005d6f00();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = FUN_0049b290(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_005d8462;
      }
      if (*(char *)(param_2[2] + 0x29) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_005d8462:
  puVar4 = (undefined4 *)FUN_005d8200(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 005d8490  FUN_005d8490

int FUN_005d8490(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  int local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f0e0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_005d6c50(param_1);
  if ((iVar2 == *(int *)(in_ECX + 4)) ||
     ((puVar1[1] <= *(uint *)(iVar2 + 0x14) &&
      ((puVar1[1] < *(uint *)(iVar2 + 0x14) || (*puVar1 < *(uint *)(iVar2 + 0x10))))))) {
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = *puVar1;
    local_20 = puVar1[1];
    local_4 = 0;
    FUN_005d7aa0(local_34);
    local_4 = CONCAT31(local_4._1_3_,1);
    piVar3 = (int *)FUN_005d82e0(&param_1,iVar2,&local_24);
    iVar2 = *piVar3;
    if (local_18 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_18,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return iVar2 + 0x18;
}



// 005d8560  FUN_005d8560

void FUN_005d8560(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  uint *local_2c;
  undefined1 local_24 [4];
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  
  if ((*(int *)(in_ECX + 4) != 0) &&
     (local_2c = *(uint **)(param_1 + 0x74), local_2c != *(uint **)(param_1 + 0x78))) {
    do {
      local_20 = *local_2c;
      local_1c = local_2c[1];
      uVar5 = local_2c[2];
      puVar3 = *(undefined4 **)(*(int *)(in_ECX + 8) + 4);
      puVar1 = (undefined4 *)puVar3[1];
      if (*(char *)((int)puVar3[1] + 0x21) == '\0') {
        do {
          if ((local_1c < (uint)puVar1[5]) ||
             ((local_1c <= (uint)puVar1[5] && (local_20 <= (uint)puVar1[4])))) {
            puVar2 = (undefined4 *)*puVar1;
            puVar3 = puVar1;
          }
          else {
            puVar2 = (undefined4 *)puVar1[2];
          }
          puVar1 = puVar2;
        } while (*(char *)((int)puVar2 + 0x21) == '\0');
      }
      if ((puVar3 == *(undefined4 **)(*(int *)(in_ECX + 8) + 4)) ||
         ((local_1c <= (uint)puVar3[5] &&
          ((local_1c < (uint)puVar3[5] || (local_20 < (uint)puVar3[4])))))) {
        local_10 = 0;
        local_18 = local_20;
        local_14 = local_1c;
        puVar3 = (undefined4 *)FUN_005d7cc0(local_24,puVar3,&local_18);
        puVar3 = (undefined4 *)*puVar3;
      }
      puVar3[6] = uVar5;
      uVar6 = uVar5;
      FUN_005d8490(&local_20);
      FUN_005d7bd0(uVar6);
      if (0 < (int)uVar5) {
        do {
          iVar4 = Connect::ParamErrorBase::ctor_dtor(&local_20);
          if (iVar4 != 0) {
            if (DAT_012790c4 != 0) {
              FUN_004f3070(iVar4);
            }
            FUN_005d71b0(iVar4);
          }
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      local_2c = local_2c + 4;
    } while (local_2c != *(uint **)(param_1 + 0x78));
  }
  return;
}



// 005d8690  FUN_005d8690

void FUN_005d8690(void)

{
  int *in_ECX;
  
  if ((int *)*in_ECX != (int *)0x0) {
    (**(code **)(*(int *)*in_ECX + 0x1c))();
    *in_ECX = 0;
  }
  return;
}



// 005d86b0  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined **local_c [3];
  
  *(undefined1 *)((int)in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 6) = 0;
  *(undefined1 *)((int)in_ECX + 7) = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *(undefined1 *)((int)in_ECX + 10) = 0;
  *(undefined1 *)((int)in_ECX + 9) = 0;
  *in_ECX = 0;
  DAT_01279e2c = 0;
  _DAT_01279e28 = 0;
  _DAT_01279e24 = 0;
  _DAT_01279e20 = 0;
  _DAT_01279e1c = 0;
  _DAT_01279e18 = 0;
  _DAT_01279e14 = 0;
  _DAT_01279e10 = 0;
  _DAT_01279e0c = 0;
  _DAT_01279e08 = 0;
  FUN_005e6eb0(&DAT_010f4004);
  FUN_005e6eb0(&DAT_010f4004);
  FUN_005e6eb0(&DAT_010f4004);
  iVar1 = FUN_004665d0(0xab8,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f3ff0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  _DAT_01279e04 = FUN_005d5690();
  QueryPerformanceFrequency((LARGE_INTEGER *)&DAT_01279df8);
  return;
}



// 005d87a0  FUN_005d87a0

void FUN_005d87a0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_00466680(DAT_01279e2c,DAT_011e86d8);
}



// 005d8810  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined4 uStack_6630;
  int iStack_662c;
  undefined **ppuStack_6628;
  void *pvStack_6624;
  int iStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f10b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_6630;
  ExceptionList = &local_c;
  iVar1 = (**(code **)(*DAT_0127905c + 0x100))(DAT_01106d90 ^ (int)register0x00000010 - 0x6634U);
  uStack_6630 = *(int *)(iVar1 + 0x60);
  iStack_662c = *(int *)(iVar1 + 100);
  if ((uStack_6630 != DAT_01277b08) || (iStack_662c != DAT_01277b0c)) {
    ctor_dtor();
    uStack_4 = 0;
    uVar2 = FUN_0046e4e0(&uStack_6630,&ppuStack_6628,4,DAT_01268cf0);
    *in_ECX = uVar2;
    if (iStack_661c < 1) {
      FUN_00595330();
    }
    ppuStack_6628 = vftable;
    uStack_4 = 0xffffffff;
    if (pvStack_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),thunk_FUN_004020f0);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvStack_6624 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_6630);
  return;
}



// 005d8920  FUN_005d8920

undefined4 FUN_005d8920(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int local_8;
  int local_4;
  
  local_8 = 0;
  local_4 = 0;
  FUN_005efc30(param_2,&local_8,&local_4);
  local_8 = local_8 + *(int *)(&DAT_00f2ddb8 + param_1 * 8);
  local_4 = local_4 + *(int *)(&DAT_00f2ddbc + param_1 * 8);
  if (local_8 < 4) {
    if (local_8 < 0) {
      local_8 = 3;
      *param_3 = 0xffffffff;
    }
    else {
      *param_3 = 0;
    }
  }
  else {
    local_8 = 0;
    *param_3 = 1;
  }
  if (3 < local_4) {
    *param_4 = 1;
    return (&DAT_00f2de38)[local_8 * 4];
  }
  if (local_4 < 0) {
    *param_4 = 0xffffffff;
    return (&DAT_00f2de38)[local_8 * 4 + 3];
  }
  *param_4 = 0;
  return (&DAT_00f2de38)[local_4 + local_8 * 4];
}



// 005d89e0  FUN_005d89e0

void FUN_005d89e0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(&DAT_00f2ddb8 + param_1 * 8);
  *param_3 = *(undefined4 *)(&DAT_00f2ddbc + param_1 * 8);
  return;
}



// 005d8a00  FUN_005d8a00

undefined4 FUN_005d8a00(int param_1,int param_2)

{
  return (&DAT_00f2de38)[param_2 + param_1 * 4];
}



// 005d8a20  FUN_005d8a20

void FUN_005d8a20(void)

{
  undefined8 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  return;
}



// 005d8a30  FUN_005d8a30

void FUN_005d8a30(int param_1,float param_2,float param_3,char param_4)

{
  byte bVar1;
  int in_ECX;
  
  bVar1 = (byte)(int)((param_2 * 127.0) / param_3 + 0.99);
  *(byte *)(param_1 + in_ECX) = bVar1;
  if (param_4 != '\0') {
    *(byte *)(param_1 + in_ECX) = bVar1 | 0x80;
  }
  return;
}



// 005d8a70  FUN_005d8a70

void FUN_005d8a70(int param_1)

{
  undefined1 *in_ECX;
  int iVar1;
  
  param_1 = param_1 - (int)in_ECX;
  iVar1 = 0x10;
  do {
    *in_ECX = in_ECX[param_1];
    in_ECX = in_ECX + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 005d8aa0  FUN_005d8aa0

uint FUN_005d8aa0(int param_1)

{
  char *in_ECX;
  int iVar1;
  
  iVar1 = 0;
  param_1 = param_1 - (int)in_ECX;
  do {
    if (in_ECX[param_1] != *in_ECX) {
      return (uint)in_ECX & 0xffffff00;
    }
    iVar1 = iVar1 + 1;
    in_ECX = in_ECX + 1;
  } while (iVar1 < 0x10);
  return CONCAT31((int3)((uint)in_ECX >> 8),1);
}



// 005d8af0  FUN_005d8af0

byte FUN_005d8af0(int param_1)

{
  int in_ECX;
  
  return *(byte *)(param_1 + in_ECX) >> 7;
}



// 005d8b00  FUN_005d8b00

void FUN_005d8b00(int *param_1)

{
  (**(code **)(*param_1 + 0x1c))();
  return;
}



// 005d8b20  FUN_005d8b20

void FUN_005d8b20(int *param_1)

{
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 005d8b40  FUN_005d8b40

void FUN_005d8b40(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  do {
    (**(code **)(*param_1 + 0x1c))(iVar1 + in_ECX,1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  return;
}



// 005d8b70  FUN_005d8b70

void FUN_005d8b70(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  do {
    (**(code **)(*param_1 + 0x18))(iVar1 + in_ECX,1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  return;
}



// 005d8ba0  FUN_005d8ba0

void FUN_005d8ba0(int param_1,int *param_2)

{
  int iVar1;
  undefined1 *in_ECX;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FUN_00412400(*(int *)(param_1 + 8) + iVar1 * 4,L"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",
               *in_ECX,in_ECX[1],in_ECX[2],in_ECX[3],in_ECX[4],in_ECX[5],in_ECX[6],in_ECX[7],
               in_ECX[8],in_ECX[9],in_ECX[10],in_ECX[0xb],in_ECX[0xc],in_ECX[0xd],in_ECX[0xe],
               in_ECX[0xf]);
  return;
}



// 005d8c20  FUN_005d8c20

bool FUN_005d8c20(int param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined1 local_40 [64];
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  iVar1 = swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar1 * 4),
                    L"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",local_40,local_40 + 4,
                    local_40 + 8,local_40 + 0xc,local_40 + 0x10,local_40 + 0x14,local_40 + 0x18,
                    local_40 + 0x1c,local_40 + 0x20,local_40 + 0x24,local_40 + 0x28,local_40 + 0x2c,
                    local_40 + 0x30,local_40 + 0x34,local_40 + 0x38,local_40 + 0x3c);
  iVar2 = 0;
  do {
    *(undefined1 *)(iVar2 + in_ECX) = local_40[iVar2 * 4];
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  return iVar1 == 0x10;
}



// 005d8cc0  FUN_005d8cc0

void FUN_005d8cc0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0xffe0ffe;
  in_ECX[1] = 0xffe0ffe;
  in_ECX[2] = 0xffe0ffe;
  in_ECX[3] = 0xffe0ffe;
  in_ECX[4] = 0xffe0ffe;
  in_ECX[5] = 0xffe0ffe;
  in_ECX[6] = 0xffe0ffe;
  in_ECX[7] = 0xffe0ffe;
  return;
}



// 005d8ce0  FUN_005d8ce0

void FUN_005d8ce0(int param_1,undefined2 param_2)

{
  int in_ECX;
  
  *(undefined2 *)(in_ECX + param_1 * 2) = param_2;
  return;
}



// 005d8cf0  FUN_005d8cf0

void FUN_005d8cf0(int param_1)

{
  ushort *puVar1;
  int in_ECX;
  
  puVar1 = (ushort *)(in_ECX + param_1 * 2);
  *puVar1 = *puVar1 | 0x8000;
  return;
}



// 005d8d00  FUN_005d8d00

void FUN_005d8d00(int param_1)

{
  ushort *puVar1;
  int in_ECX;
  
  puVar1 = (ushort *)(in_ECX + param_1 * 2);
  *puVar1 = *puVar1 | 0x4000;
  return;
}



// 005d8d10  FUN_005d8d10

void FUN_005d8d10(int param_1)

{
  undefined2 *in_ECX;
  int iVar1;
  
  param_1 = param_1 - (int)in_ECX;
  iVar1 = 0x10;
  do {
    *in_ECX = *(undefined2 *)(param_1 + (int)in_ECX);
    in_ECX = in_ECX + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 005d8d40  FUN_005d8d40

uint FUN_005d8d40(int param_1)

{
  uint uVar1;
  short *in_ECX;
  
  uVar1 = 0;
  param_1 = param_1 - (int)in_ECX;
  do {
    if (*(short *)(param_1 + (int)in_ECX) != *in_ECX) {
      return uVar1 & 0xffffff00;
    }
    uVar1 = uVar1 + 1;
    in_ECX = in_ECX + 1;
  } while ((int)uVar1 < 0x10);
  return CONCAT31((int3)(uVar1 >> 8),1);
}



// 005d8d90  FUN_005d8d90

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



// 005d8dc0  FUN_005d8dc0

void FUN_005d8dc0(int *param_1)

{
  int *piVar1;
  ushort *in_ECX;
  int iVar2;
  
  piVar1 = param_1;
  iVar2 = 0x10;
  do {
    if (DAT_010f3764 < 0x1d4db) {
      (**(code **)(*piVar1 + 0x18))(&param_1,1);
      switch((uint)param_1 & 0xff) {
      case 0xc5:
        *in_ECX = 0xff0;
        break;
      case 0xc6:
        *in_ECX = 0xff1;
        break;
      case 199:
        *in_ECX = 0xff2;
        break;
      case 200:
        *in_ECX = 0xff3;
        break;
      default:
        *in_ECX = (ushort)(byte)param_1;
        break;
      case 0xfc:
        *in_ECX = 0xffa;
        break;
      case 0xfd:
        *in_ECX = 0xffb;
        break;
      case 0xfe:
        *in_ECX = 0xffe;
        break;
      case 0xff:
        *in_ECX = 0xfff;
      }
    }
    else {
      (**(code **)(*piVar1 + 0x18))(in_ECX,2);
    }
    in_ECX = in_ECX + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (DAT_010f3764 - 0x1d4d9U < 2) {
    param_1 = (int *)((uint)param_1 & 0xffff0000);
    FUN_005d8b20(piVar1);
    FUN_005d8b20(piVar1);
  }
  return;
}



// 005d8f00  FUN_005d8f00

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



// 005d8f80  FUN_005d8f80

undefined4 FUN_005d8f80(int param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  undefined2 local_40 [2];
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (0x1d4da < DAT_010f3764) {
    iVar1 = *param_2;
    *param_2 = iVar1 + 1;
    swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar1 * 4),
              L"%hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu");
    return 1;
  }
  if (DAT_010f3764 < 0x1d4d9) {
    iVar1 = *param_2;
    *param_2 = iVar1 + 1;
    swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar1 * 4),
              L"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",local_40,local_3c,local_38,local_34
              ,local_30,local_2c,local_28,local_24,local_20,local_1c,local_18,local_14,local_10,
              local_c,local_8,local_4);
  }
  else if (DAT_010f3764 < 0x1d4db) {
    iVar1 = *param_2;
    *param_2 = iVar1 + 1;
    swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar1 * 4),
              L"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",local_40,local_3c,local_38,
              local_34,local_30,local_2c,local_28,local_24,local_20,local_1c,local_18,local_14,
              local_10,local_c,local_8,local_4,&param_1,&param_2);
  }
  iVar1 = 0;
  do {
    *(undefined2 *)(in_ECX + iVar1 * 2) = local_40[iVar1 * 2];
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  return 1;
}



// 005d9140  FUN_005d9140

bool FUN_005d9140(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = FUN_00595430(param_1,in_ECX[1]);
  return iVar1 == *in_ECX;
}



// 005d9170  FUN_005d9170

int FUN_005d9170(int param_1,int param_2,int param_3)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x14) <= param_1) || (param_1 < 0)) {
    return -1;
  }
  if ((param_2 < *(int *)(in_ECX + 0x18)) && (-1 < param_2)) {
    if ((param_3 < *(int *)(in_ECX + 0x1c)) && (-1 < param_3)) {
      return (*(int *)(in_ECX + 0x1c) * param_2 + param_3) * *(int *)(in_ECX + 0x14) + param_1;
    }
  }
  return -1;
}



// 005d9200  FUN_005d9200

void FUN_005d9200(int param_1)

{
  float fVar1;
  float *in_ECX;
  float10 fVar2;
  
  fVar2 = (float10)_CIsin();
  in_ECX[1] = -*(float *)(param_1 + 8) * (float)fVar2;
  fVar2 = (float10)_CIcos();
  fVar1 = (float)fVar2 * *(float *)(param_1 + 8);
  fVar2 = (float10)_CIsin();
  *in_ECX = (float)fVar2 * fVar1;
  fVar2 = (float10)_CIcos();
  in_ECX[2] = (float)fVar2 * fVar1;
  return;
}



// 005d94f0  FUN_005d94f0

undefined4 FUN_005d94f0(int param_1)

{
  ushort *in_ECX;
  
  if ((((uint)*in_ECX & 1 << ((byte)param_1 & 0x1f)) == 0) ||
     ((in_ECX[param_1 + 4] & 0xfff) == 0xfff)) {
    return 0;
  }
  return 1;
}



// 005d9570  FUN_005d9570

float10 FUN_005d9570(int param_1,float param_2)

{
  int in_ECX;
  
  return (float10)((float)(*(byte *)(param_1 + 0x28 + in_ECX) & 0x7f) * param_2);
}



// 005d95e0  FUN_005d95e0

void FUN_005d95e0(undefined4 param_1)

{
  ushort *in_ECX;
  ushort uVar1;
  
  uVar1 = ~(ushort)(1 << ((byte)param_1 & 0x1f));
  *in_ECX = *in_ECX & uVar1;
  in_ECX[1] = in_ECX[1] & uVar1;
  FUN_005d8ce0(param_1,0xfff);
  FUN_005d8cf0(param_1);
  FUN_005d8d00(param_1);
  in_ECX[2] = in_ECX[2] & uVar1;
  in_ECX[3] = in_ECX[3] & uVar1;
  return;
}



// 005d9870  FUN_005d9870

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



// 005d9920  FUN_005d9920

int FUN_005d9920(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 == 0) {
    return -1;
  }
  if (in_ECX[8] <= in_ECX[5] + in_ECX[2]) {
    do {
      if (in_ECX[9] <= in_ECX[3] + in_ECX[6]) {
        iVar2 = in_ECX[4];
        do {
          if (in_ECX[7] <= in_ECX[1] + iVar2) {
            iVar3 = in_ECX[9];
            iVar4 = in_ECX[8];
            do {
              iVar5 = in_ECX[7];
              if ((((iVar5 < *(int *)(iVar1 + 0x14)) && (-1 < iVar5)) &&
                  (iVar4 < *(int *)(iVar1 + 0x18))) &&
                 (((-1 < iVar4 && (iVar3 < *(int *)(iVar1 + 0x1c))) && (-1 < iVar3)))) {
                iVar6 = (*(int *)(iVar1 + 0x1c) * iVar4 + iVar3) * *(int *)(iVar1 + 0x14) + iVar5;
              }
              else {
                iVar6 = -1;
              }
              in_ECX[7] = iVar5 + 1;
              if (iVar6 != -1) {
                return iVar6;
              }
            } while (in_ECX[7] <= in_ECX[1] + iVar2);
          }
          in_ECX[9] = in_ECX[9] + 1;
          in_ECX[7] = iVar2 - in_ECX[1];
        } while (in_ECX[9] <= in_ECX[3] + in_ECX[6]);
      }
      in_ECX[8] = in_ECX[8] + 1;
      in_ECX[9] = in_ECX[6] - in_ECX[3];
    } while (in_ECX[8] <= in_ECX[5] + in_ECX[2]);
  }
  return -1;
}



// 005d9a00  FUN_005d9a00

void FUN_005d9a00(void)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  *(undefined4 *)(in_ECX + 0xc) =
       *(undefined4 *)(iVar3 * 0x5c + 0x44 + **(int **)(DAT_01279d80 + 0x3c0));
  if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  fVar1 = *(float *)(iVar2 * 0x5c + 0x48 + **(int **)(DAT_01279d80 + 0x3c0));
  *(float *)(in_ECX + 8) = fVar1;
  *(float *)(in_ECX + 0x10) = fVar1 / 127.0;
  return;
}



// 005d9b00  FUN_005d9b00

undefined4 FUN_005d9b00(float *param_1,float *param_2,undefined4 param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  int *in_ECX;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar1 = param_2;
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  local_c = *param_1;
  local_4 = param_1[2];
  local_8 = param_1[1];
  if (param_4 == 0) {
    local_8 = local_8 - (float)in_ECX[2];
  }
  else if (param_4 == 2) {
    local_8 = (float)in_ECX[2] + local_8;
  }
  FUN_005efc30(param_3,&param_1,&param_2);
  local_c = (float)(int)param_1 * (float)in_ECX[3] + local_c;
  local_4 = (float)(int)param_2 * (float)in_ECX[3] + local_4;
  iVar2 = FUN_00595430(&local_c,in_ECX[1]);
  if (iVar2 == *in_ECX) {
    *pfVar1 = local_c;
    pfVar1[1] = local_8;
    pfVar1[2] = local_4;
    return 1;
  }
  return 0;
}



// 005d9c30  FUN_005d9c30

int FUN_005d9c30(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x24;
}



// 005da2d0  FUN_005da2d0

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



// 005da3a0  FUN_005da3a0

void FUN_005da3a0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int in_ECX;
  ushort uVar5;
  int local_38c;
  ushort local_388 [450];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_38c;
  local_38c = in_ECX;
  FUN_005d1e00(*(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_1 + 8) * 2) * 900 +
               *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18));
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0xc);
  uVar5 = ~(ushort)(1 << ((byte)uVar1 & 0x1f));
  local_388[iVar2 * 0x1c] = local_388[iVar2 * 0x1c] & uVar5;
  local_388[iVar2 * 0x1c + 1] = local_388[iVar2 * 0x1c + 1] & uVar5;
  FUN_005d8ce0(uVar1,0xfff);
  FUN_005d8cf0(uVar1);
  FUN_005d8d00(uVar1);
  local_388[iVar2 * 0x1c + 2] = local_388[iVar2 * 0x1c + 2] & uVar5;
  local_388[iVar2 * 0x1c + 3] = local_388[iVar2 * 0x1c + 3] & uVar5;
  FUN_005946b0((int)*(short *)(*(int *)(local_38c + 0x20) + *(int *)(param_1 + 8) * 2));
  iVar2 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(local_38c + 0x20);
  uVar4 = std::bad_alloc::ctor_dtor(local_388);
  *(undefined2 *)(iVar3 + iVar2 * 2) = uVar4;
  __security_check_cookie(local_4 ^ (uint)&local_38c);
  return;
}



// 005da4a0  FUN_005da4a0

void FUN_005da4a0(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  undefined4 *in_ECX;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [12];
  
  FUN_00522930(local_c,&local_24);
  fVar1 = (float)in_ECX[4];
  bVar3 = *(byte *)(*(short *)(in_ECX[8] + param_1 * 2) * 900 +
                    *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + param_3 + 0x28 +
                   param_2 * 0x38);
  FUN_005d89e0(param_3,&local_34,&local_2c);
  FUN_005fcc50(param_2,&local_30,&local_28);
  iVar4 = in_ECX[5];
  fVar2 = (float)in_ECX[3];
  local_18 = (float)local_34 * fVar2 + fVar2 * 0.5 + (float)local_30 * fVar2 * 4.0 +
             (float)(param_1 % iVar4) * 16.0 * fVar2 + local_24;
  local_14 = (float)in_ECX[2] * (float)(param_1 / (in_ECX[7] * iVar4)) +
             (float)(bVar3 & 0x7f) * fVar1 + local_20;
  local_10 = (float)local_2c * fVar2 + fVar2 * 0.5 + (float)local_28 * fVar2 * 4.0 +
             (float)((param_1 % (in_ECX[7] * iVar4)) / iVar4) * 16.0 * fVar2 + local_1c;
  FUN_005e7570(&local_18,in_ECX[1],*in_ECX,param_1,param_2,param_3);
  return;
}



// 005da6c0  FUN_005da6c0

undefined4 FUN_005da6c0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  undefined4 uVar6;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar1 = param_1;
  FUN_005e6eb0(param_1);
  iVar4 = *(int *)(iVar1 + 8);
  local_8 = *(int *)(in_ECX + 0x14);
  local_4 = iVar4 % local_8;
  iVar5 = *(int *)(in_ECX + 0x1c) * local_8;
  iVar2 = iVar4 / iVar5;
  local_8 = (iVar4 % iVar5) / local_8;
  if (param_4 == 0) {
    iVar2 = iVar2 + -1;
  }
  else if (param_4 == 2) {
    iVar2 = iVar2 + 1;
  }
  if (iVar2 < 0) {
    return 0;
  }
  if (*(int *)(in_ECX + 0x18) <= iVar2) {
    return 0;
  }
  local_10 = 0;
  local_c = 0;
  local_14 = 0;
  local_18 = 0;
  param_4 = FUN_005d8920(*(undefined4 *)(iVar1 + 0x10),param_3,&local_10,&local_c);
  uVar3 = *(undefined4 *)(iVar1 + 0xc);
  if (local_10 == 1) {
    uVar6 = 2;
LAB_005da77e:
    uVar3 = FUN_005fcb90(uVar3,uVar6,&local_14,&param_1);
  }
  else if (local_10 == -1) {
    uVar6 = 6;
    goto LAB_005da77e;
  }
  if (local_c == 1) {
    uVar6 = 0;
  }
  else {
    if (local_c != -1) goto LAB_005da7bb;
    uVar6 = 4;
  }
  uVar3 = FUN_005fcb90(uVar3,uVar6,&param_1,&local_18);
LAB_005da7bb:
  iVar4 = FUN_005d9170(local_14 + local_4,iVar2,local_18 + local_8);
  if (iVar4 == -1) {
    return 0;
  }
  FUN_005da4a0(iVar4,uVar3,param_4,param_2);
  return 1;
}



// 005da810  FUN_005da810

undefined4 FUN_005da810(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int local_8;
  int local_4;
  
  iVar2 = param_1;
  FUN_005e6eb0(param_1);
  iVar5 = *(int *)(iVar2 + 8);
  iVar1 = *(int *)(in_ECX + 0x14);
  local_4 = iVar5 % iVar1;
  iVar6 = *(int *)(in_ECX + 0x1c) * iVar1;
  iVar3 = iVar5 / iVar6;
  if (param_4 == 0) {
    iVar3 = iVar3 + -1;
  }
  else if (param_4 == 2) {
    iVar3 = iVar3 + 1;
  }
  if ((-1 < iVar3) && (iVar3 < *(int *)(in_ECX + 0x18))) {
    local_8 = 0;
    param_1 = 0;
    uVar4 = FUN_005fcb90(*(undefined4 *)(iVar2 + 0xc),param_3,&local_8,&param_1);
    iVar5 = FUN_005d9170(local_8 + local_4,iVar3,param_1 + (iVar5 % iVar6) / iVar1);
    if (iVar5 != -1) {
      FUN_005da4a0(iVar5,uVar4,0,param_2);
      return 1;
    }
  }
  return 0;
}



// 005da8e0  FUN_005da8e0

uint FUN_005da8e0(int param_1)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  ushort *puVar7;
  undefined1 local_18 [4];
  float local_14;
  undefined1 local_c [12];
  
  iVar3 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(in_ECX + 0x1c);
  iVar5 = *(int *)(in_ECX + 0x14);
  fVar1 = *(float *)(in_ECX + 0x10);
  puVar7 = (ushort *)
           (*(short *)(*(int *)(in_ECX + 0x20) + iVar3 * 2) * 900 + *(int *)(param_1 + 0xc) * 0x38 +
           *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18));
  bVar2 = *(byte *)(*(int *)(param_1 + 0x10) + 0x28 + (int)puVar7);
  uVar6 = FUN_00522930(local_c,local_18);
  if (0.1 < (local_14 + (float)(bVar2 & 0x7f) * fVar1 +
            *(float *)(in_ECX + 8) * (float)(iVar3 / (iVar4 * iVar5))) - *(float *)(param_1 + 0x18))
  {
    return uVar6 & 0xffffff00;
  }
  if ((((uint)*puVar7 & 1 << ((byte)*(int *)(param_1 + 0x10) & 0x1f)) == 0) ||
     ((puVar7[*(int *)(param_1 + 0x10) + 4] & 0xfff) == 0xfff)) {
    return 0;
  }
  return 1;
}



// 005daa10  FUN_005daa10

void FUN_005daa10(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005fd010(*(undefined4 *)(param_1 + 0x10),param_2,param_3);
  return;
}



// 005daa60  FUN_005daa60

ushort FUN_005daa60(int param_1)

{
  int in_ECX;
  
  return *(ushort *)
          (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
          (*(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_1 + 8) * 2) * 0x1c2 +
           *(int *)(param_1 + 0xc) * 0x1c + *(int *)(param_1 + 0x10)) * 2) & 0xfff;
}



// 005daab0  FUN_005daab0

void FUN_005daab0(void)

{
  FUN_00521ab0();
  return;
}



// 005daad0  FUN_005daad0

bool FUN_005daad0(int param_1,float *param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(short *)(*(int *)(in_ECX + 0x28) + *(int *)(param_1 + 8) * 2) == -1) {
    return false;
  }
  local_18 = *param_2 - *(float *)(param_1 + 0x14);
  local_14 = param_2[1] - *(float *)(param_1 + 0x18);
  local_10 = param_2[2] - *(float *)(param_1 + 0x1c);
  FUN_00598270(&local_18);
  local_1c = local_8;
  FUN_005efc80(&local_1c);
  local_1c = local_c;
  FUN_00608c40(&local_1c);
  iVar1 = FUN_006083a0(0,1,0,param_3);
  return 0 < iVar1;
}



// 005dabf0  FUN_005dabf0

undefined4 FUN_005dabf0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_20 [32];
  
  FUN_005e6e40();
  if ((*(ushort *)
        (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
        (*(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_1 + 8) * 2) * 0x1c2 +
         *(int *)(param_1 + 0xc) * 0x1c + *(int *)(param_1 + 0x10)) * 2) & 0xfff) == 0xfef) {
    return 1;
  }
  cVar1 = FUN_005da6c0(param_1,local_20,param_2,1);
  if (cVar1 != '\0') {
    iVar2 = FUN_005daa60(local_20);
    if (iVar2 == 0xfef) {
      return 1;
    }
    cVar1 = FUN_005da6c0(local_20,local_20,param_2,1);
    if (cVar1 != '\0') {
      iVar2 = FUN_005daa60(local_20);
      if (iVar2 == 0xfef) {
        return 1;
      }
      cVar1 = FUN_005da6c0(local_20,local_20,param_2,1);
      if ((cVar1 != '\0') && (iVar2 = FUN_005daa60(local_20), iVar2 == 0xfef)) {
        return 1;
      }
    }
  }
  return 0;
}



// 005dace0  FUN_005dace0

uint FUN_005dace0(int *param_1)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int local_28;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  piVar2 = param_1;
  FUN_005e6e40();
  iVar5 = *param_1;
  local_28 = 0;
  cVar4 = FUN_005fd010(param_1[4],0xff3,&DAT_01279e9c);
  uVar3 = (uint)(iVar5 == 1);
  if (cVar4 != '\0') {
    iVar6 = *param_1;
    if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
      iVar6 = 1;
    }
    else {
      iVar6 = 0;
    }
    uVar1 = *(ushort *)
             (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
             (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar6 * 8) +
                                  0x20 + param_1[1] * 0x40) + param_1[2] * 2) * 0x1c2 + param_1[4] +
             param_1[3] * 0x1c) * 2);
    if (0xfee < (uVar1 & 0xfff)) {
      return CONCAT22((short)((uint)(param_1[3] * 7) >> 0x10),uVar1) & 0xffff0f00;
    }
    iVar6 = 0;
    param_1 = (int *)(uint)(iVar5 == 1);
    do {
      FUN_00594b20(piVar2,&local_20,iVar6,1);
      cVar4 = FUN_005e6d50(&local_20);
      if (cVar4 != '\0') {
        FUN_00594b20(piVar2,&local_20,iVar6,2);
      }
      cVar4 = FUN_005e6d90(&local_20);
      if (cVar4 != '\0') {
        if (((local_20 == 1) || (local_20 == 4)) || (local_20 == 3)) {
          iVar5 = 1;
        }
        else {
          iVar5 = 0;
        }
        if ((*(ushort *)
              (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
              (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8) +
                                   0x20 + local_1c * 0x40) + local_18 * 2) * 0x1c2 + local_10 +
              local_14 * 0x1c) * 2) & 0xfff) == 0xff1) {
          param_1 = (int *)((int)param_1 + 1);
        }
        else {
          cVar4 = FUN_005daa10(&local_20,0xff3,&DAT_01279e9c);
          if (cVar4 != '\0') {
            local_28 = local_28 + 1;
          }
        }
      }
      iVar6 = iVar6 + 1;
      uVar3 = (uint)param_1;
    } while (iVar6 < 8);
  }
  param_1 = (int *)uVar3;
  if (((int)param_1 < 3) || (local_28 < 2)) {
    return 0;
  }
  return 1;
}



// 005dafd0  FUN_005dafd0

void FUN_005dafd0(int param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  int in_ECX;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [12];
  
  FUN_00522930(local_c,&local_18);
  fVar1 = *(float *)(in_ECX + 0xc);
  local_18 = (float)param_1 * fVar1 * 16.0 + local_18;
  local_14 = (float)param_2 * *(float *)(in_ECX + 8) + local_14;
  *param_4 = local_18;
  local_10 = (float)param_3 * fVar1 * 16.0 + local_10;
  param_4[2] = local_10;
  param_4[1] = local_14;
  *param_4 = *(float *)(in_ECX + 0xc) * 4.0 * 4.0 * 0.5 + local_18;
  param_4[1] = *(float *)(in_ECX + 8) * 0.5 + local_14;
  param_4[2] = *(float *)(in_ECX + 0xc) * 4.0 * 4.0 * 0.5 + local_10;
  return;
}



// 005db110  FUN_005db110

undefined4 FUN_005db110(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float local_28;
  undefined1 local_20 [4];
  int local_1c;
  undefined1 local_c [12];
  
  local_28 = 3.4028235e+38;
  FUN_005e6e40();
  iVar2 = *(int *)(in_ECX + 0x34);
  iVar5 = 0;
  if (iVar2 < 1) {
    return param_1;
  }
  iVar4 = 0;
  do {
    iVar3 = *(int *)(in_ECX + 0x30);
    FUN_005e6e40();
    FUN_005e8da0(*(undefined4 *)(iVar3 + iVar4 + 4),local_20);
    if (local_1c != -1) {
      fVar6 = (float10)FUN_005cd700(param_2,local_c);
      fVar1 = (float)fVar6;
      if ((fVar1 < local_28) && (FUN_005e6eb0(local_20), local_28 = fVar1, fVar1 < 100.0)) {
        return param_1;
      }
    }
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + 0x160;
    if (iVar2 <= iVar5) {
      return param_1;
    }
  } while( true );
}



// 005db210  FUN_005db210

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
          local_50 = local_50 + 1;
        } while (local_50 < iVar2);
      }
      local_5c = local_5c + 0x160;
      local_4c = local_4c + -1;
    } while (local_4c != 0);
  }
  return;
}



// 005db430  FUN_005db430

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



// 005db4b0  FUN_005db4b0

void FUN_005db4b0(int *param_1)

{
  int *piVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  uStack_14 = 4;
  uStack_1c = 0x5db4c6;
  (**(code **)(*param_1 + 0x1c))();
  uStack_1c = 4;
  iStack_20 = in_ECX + 4;
  uStack_24 = 0x5db4d5;
  (**(code **)(*param_1 + 0x1c))();
  uStack_24 = 4;
  iStack_28 = in_ECX + 0x14;
  uStack_2c = 0x5db4e4;
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
  uStack_2c = 4;
  iStack_30 = in_ECX + 0x18;
  uStack_34 = 0x5db4f3;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))();
  uStack_34 = 4;
  iStack_38 = in_ECX + 0x1c;
  uStack_3c = 0x5db502;
  (**(code **)(*piVar1 + 0x1c))();
  uStack_24 = *(undefined4 *)(in_ECX + 0x24);
  uStack_3c = 4;
  (**(code **)(*param_1 + 0x1c))(&uStack_24);
  uVar2 = 0;
  if (uStack_2c != 0) {
    do {
      (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x20) + uVar2 * 2,2);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uStack_2c);
  }
  uStack_2c = *(uint *)(in_ECX + 0x2c);
  iVar4 = 4;
  (**(code **)(*param_1 + 0x1c))(&uStack_2c);
  uVar2 = 0;
  if (uStack_34 != 0) {
    do {
      (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x28) + uVar2 * 2,2);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uStack_34);
  }
  uStack_3c = *(undefined4 *)(in_ECX + 0x34);
  (**(code **)(*param_1 + 0x1c))(&uStack_3c,4);
  iVar3 = 0;
  if (0 < iVar4) {
    do {
      FUN_005ea940(param_1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  return;
}



// 005db5d0  FUN_005db5d0

void FUN_005db5d0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *in_ECX;
  uint uVar4;
  
  piVar3 = param_2;
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FUN_00412400(*(int *)(param_1 + 8) + iVar1 * 4,L"%d %d %d %d %d %d %d %d",*in_ECX,in_ECX[1],
               in_ECX[5],in_ECX[6],in_ECX[7],in_ECX[9],in_ECX[0xb],in_ECX[0xd]);
  uVar2 = in_ECX[9];
  uVar4 = 0;
  if (uVar2 != 0) {
    do {
      iVar1 = *param_2;
      *param_2 = iVar1 + 1;
      FUN_00412400(*(int *)(param_1 + 8) + iVar1 * 4,L"%d %d",(int)*(short *)(in_ECX[8] + uVar4 * 2)
                   ,(int)*(short *)(in_ECX[10] + uVar4 * 2));
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  param_2 = (int *)in_ECX[0xd];
  if (0 < (int)param_2) {
    do {
      FUN_005eaa80(param_1,piVar3);
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
  }
  return;
}



// 005db720  FUN_005db720

void FUN_005db720(int param_1)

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



// 005db850  FUN_005db850

int FUN_005db850(int param_1,int param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e3f140;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    gaia::AIMap_PositionInfo::ctor_dtor(param_3,param_1);
    param_3 = param_3 + 0x24;
  }
  ExceptionList = local_10;
  return param_3;
}



// 005db8a9  Catch_All@005db8a9

void Catch_All_005db8a9(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(unaff_EBP + 0x10);
  for (puVar2 = *(undefined4 **)(unaff_EBP + -0x14); puVar2 != puVar1; puVar2 = puVar2 + 9) {
    (**(code **)*puVar2)(0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005db8f0  FUN_005db8f0

void FUN_005db8f0(float *param_1,undefined4 param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *in_ECX;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  FUN_00522930(&local_c,&local_18);
  if (local_18 <= *param_1) {
    if (local_14 <= param_1[1]) {
      if ((((local_10 <= param_1[2]) && (*param_1 <= local_c)) && (param_1[1] <= local_8)) &&
         (param_1[2] <= local_4)) {
        fVar4 = (float)in_ECX[2];
        uVar11 = (uint)(((fVar3 - local_10) + 0.001) / (float)in_ECX[3]);
        uVar5 = uVar11 & 0x80000003;
        uVar10 = (uint)(((fVar1 - local_18) + 0.001) / (float)in_ECX[3]);
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
        }
        uVar8 = uVar10 & 0x80000003;
        if ((int)uVar8 < 0) {
          uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
        }
        uVar6 = FUN_005d8a00(uVar8,uVar5);
        uVar5 = (int)(uVar11 + ((int)uVar11 >> 0x1f & 3U)) >> 2 & 0x80000003;
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
        }
        uVar8 = (int)(uVar10 + ((int)uVar10 >> 0x1f & 3U)) >> 2 & 0x80000003;
        if ((int)uVar8 < 0) {
          uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
        }
        uVar7 = FUN_005fcc70(uVar8,uVar5);
        iVar9 = (int)(((fVar2 - local_14) + 0.001) / fVar4);
        if (in_ECX[6] == 1) {
          iVar9 = 0;
        }
        iVar9 = FUN_005d9170((int)(uVar10 + ((int)uVar10 >> 0x1f & 0xfU)) >> 4,iVar9,
                             (int)(uVar11 + ((int)uVar11 >> 0x1f & 0xfU)) >> 4);
        if ((iVar9 < 0) || ((int)in_ECX[9] <= iVar9)) {
          FUN_005e6eb0(&DAT_010f4004);
          return;
        }
        if (param_3 == '\0') {
          FUN_005e7570(param_1,in_ECX[1],*in_ECX,iVar9,uVar7,uVar6);
          return;
        }
        FUN_005da4a0(iVar9,uVar7,uVar6,param_2);
        return;
      }
    }
  }
  FUN_005e6eb0(&DAT_010f4004);
  return;
}



// 005dbb80  FUN_005dbb80

undefined1 FUN_005dbb80(undefined4 param_1,int param_2,char param_3,char param_4)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  undefined1 uVar3;
  undefined1 local_20 [8];
  int local_18;
  int local_14;
  int local_10;
  
  uVar3 = 0;
  FUN_005e6eb0(param_1);
  cVar1 = FUN_005fd010(*(undefined4 *)(param_2 + 0x10),0xff3,&DAT_01279e9c);
  if (cVar1 == '\0') {
    FUN_005e6eb0(param_2);
    if (param_3 == '\0') {
      iVar2 = *(short *)(*(int *)(in_ECX + 0x20) + local_18 * 2) * 900 +
              *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
      if ((((uint)*(ushort *)(iVar2 + local_14 * 0x38) & 1 << ((byte)local_10 & 0x1f)) == 0) ||
         ((*(ushort *)(iVar2 + local_14 * 0x38 + 8 + local_10 * 2) & 0xfff) == 0xfff))
      goto LAB_005dbcc9;
    }
    cVar1 = FUN_005da6c0(local_20,local_20,8,0);
    if (cVar1 != '\0') {
      iVar2 = *(short *)(*(int *)(in_ECX + 0x20) + local_18 * 2) * 900 +
              *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
      if ((((uint)*(ushort *)(iVar2 + local_14 * 0x38) & 1 << ((byte)local_10 & 0x1f)) != 0) &&
         ((*(ushort *)(iVar2 + local_14 * 0x38 + 8 + local_10 * 2) & 0xfff) != 0xfff)) {
        FUN_005e6eb0(local_20);
      }
    }
  }
  else {
    uVar3 = 1;
  }
LAB_005dbcc9:
  if ((param_4 != '\0') && (*(int *)(param_2 + 4) != -1)) {
    FUN_005da4a0(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                 *(undefined4 *)(param_2 + 0x10),param_2);
  }
  return uVar3;
}



// 005dbd00  FUN_005dbd00

undefined4 FUN_005dbd00(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  uint local_24;
  undefined1 local_20 [16];
  undefined4 local_10;
  float local_8;
  
  FUN_005e6eb0(param_1);
  bVar3 = false;
  local_24 = 0;
  FUN_005dbb80(param_1,param_2,param_4,param_3);
  iVar5 = *(int *)(in_ECX + 4);
  fVar1 = *(float *)(param_2 + 0x18);
  if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
  }
  fVar2 = *(float *)(iVar5 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
  cVar4 = FUN_005fd010(*(undefined4 *)(param_2 + 0x10),0xff3,&DAT_01279e9c);
  if (cVar4 != '\0') {
    return 1;
  }
  FUN_005e6e40();
  iVar5 = 0;
  do {
    cVar4 = FUN_005da6c0(param_2,local_20,iVar5,1);
    if (cVar4 != '\0') {
      FUN_005dbb80(local_20,local_20,1,param_3);
      cVar4 = FUN_005fd010(local_10,0xff3,&DAT_01279e9c);
      if (cVar4 != '\0') {
        uVar6 = 0;
        if ((local_8 <= fVar1) || (fVar2 <= local_8 - fVar1)) {
          if ((fVar1 < local_8) || (fVar2 + fVar1 < local_8)) {
            if (local_8 < fVar1) {
              uVar6 = 2;
            }
          }
          else {
            uVar6 = 3;
          }
        }
        else {
          uVar6 = 1;
        }
        if (local_24 < uVar6) {
          FUN_005e6eb0(local_20);
          bVar3 = true;
          local_24 = uVar6;
          if (uVar6 == 3) {
            return 1;
          }
        }
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 8);
  if (!bVar3) {
    iVar5 = 0;
    do {
      cVar4 = FUN_005da6c0(param_2,local_20,iVar5,1);
      if (((cVar4 != '\0') && (cVar4 = FUN_005da6c0(local_20,local_20,iVar5,1), cVar4 != '\0')) &&
         (cVar4 = FUN_005da6c0(local_20,local_20,iVar5,1), cVar4 != '\0')) {
        FUN_005dbb80(local_20,local_20,1,param_3);
        cVar4 = FUN_005fd010(local_10,0xff3,&DAT_01279e9c);
        if (cVar4 != '\0') {
          uVar6 = 0;
          if ((local_8 <= fVar1) || (fVar2 <= local_8 - fVar1)) {
            if ((fVar1 < local_8) || (fVar2 + fVar1 < local_8)) {
              if (local_8 < fVar1) {
                uVar6 = 2;
              }
            }
            else {
              uVar6 = 3;
            }
          }
          else {
            uVar6 = 1;
          }
          if ((local_24 < uVar6) && (FUN_005e6eb0(local_20), local_24 = uVar6, uVar6 == 3)) {
            return 1;
          }
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 8);
  }
  return 0;
}



// 005dc050  FUN_005dc050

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



// 005dc230  FUN_005dc230

undefined4 FUN_005dc230(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  FUN_005da6c0(param_1,param_2,param_3,param_4);
  cVar1 = FUN_005e6d90(param_2);
  if (cVar1 != '\0') {
    iVar2 = *(int *)(in_ECX + 4);
    if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
      iVar3 = 1;
    }
    else {
      iVar3 = 0;
    }
    if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
      iVar2 = 1;
    }
    else {
      iVar2 = 0;
    }
    cVar1 = FUN_005fd860(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),
                         *(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_2 + 8) * 2) * 900 +
                         *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) +
                         *(int *)(param_2 + 0xc) * 0x38,*(undefined4 *)(param_2 + 0x10),
                         *(undefined4 *)(param_2 + 0x18),
                         *(undefined4 *)(iVar2 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0)),
                         *(undefined4 *)(iVar3 * 0x5c + 0x80 + **(int **)(DAT_01279d80 + 0x3c0)),
                         *(undefined4 *)(in_ECX + 0xc));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// 005dc370  FUN_005dc370

undefined4 FUN_005dc370(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_005da6c0(param_1,param_2,param_3,1);
  if ((((cVar1 == '\0') ||
       (cVar1 = FUN_005fd010(*(undefined4 *)(param_2 + 0x10),0xff3,&DAT_01279e9c), cVar1 == '\0'))
      && ((cVar1 = FUN_005da6c0(param_1,param_2,param_3,2), cVar1 == '\0' ||
          (cVar1 = FUN_005daa10(param_2,0xff3,&DAT_01279e9c), cVar1 == '\0')))) &&
     ((cVar1 = FUN_005da6c0(param_1,param_2,param_3,0), cVar1 == '\0' ||
      (cVar1 = FUN_005daa10(param_2,0xff3,&DAT_01279e9c), cVar1 == '\0')))) {
    return 0;
  }
  return 1;
}



// 005dc440  FUN_005dc440

void FUN_005dc440(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_20 [16];
  undefined4 local_10;
  
  FUN_005e6e40();
  FUN_005db8f0(param_1,local_20,0);
  FUN_005fd010(local_10,param_2,param_3);
  return;
}



// 005dc540  FUN_005dc540

void FUN_005dc540(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((*(int **)(DAT_01279d80 + 0x3c0) != (int *)0x0) &&
     (iVar2 = **(int **)(DAT_01279d80 + 0x3c0), iVar2 != 0)) {
    if ((param_3 == 1) || ((param_3 == 4 || (param_3 == 3)))) {
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
    }
    if (*(char *)(iVar2 + 0x14 + iVar1) != '\0') {
      iVar2 = FUN_00595430(param_1,param_3);
      if (iVar2 == -1) {
        FUN_005e7570(param_1,param_3,0xffffffff,0xffffffff,0,0);
        return;
      }
      uVar3 = 1;
      FUN_00595210(iVar2,param_3);
      FUN_005db8f0(param_1,param_2,uVar3);
      return;
    }
  }
  FUN_005e6eb0(&DAT_010f4004);
  return;
}



// 005dcf70  FUN_005dcf70

undefined1 FUN_005dcf70(int param_1,int param_2,int *param_3)

{
  short sVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort *local_70;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_4c [12];
  undefined1 local_40 [16];
  undefined4 local_30;
  undefined1 local_20 [20];
  float local_c;
  float local_8;
  float local_4;
  
  sVar1 = *(short *)(in_ECX[8] + param_1 * 2);
  iVar8 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
  cVar4 = FUN_005fd010(0x10,0xff3,&DAT_01279e9c);
  if (cVar4 == '\0') {
    return 0;
  }
  local_70 = (ushort *)(sVar1 * 900 + iVar8 + param_2 * 0x38 + 8);
  iVar8 = 0;
  do {
    if (((*local_70 & 0xfff) != 0xffa) &&
       (cVar4 = FUN_005fd010(iVar8,0,&DAT_01279e9c), cVar4 != '\0')) {
      iVar7 = 0;
      do {
        FUN_005e6e40();
        FUN_005da4a0(param_1,param_2,iVar8,local_20);
        local_64 = local_c;
        local_60 = local_8;
        local_5c = local_4;
        FUN_005efe90(local_4c);
        FUN_005d9200(local_4c);
        fVar2 = 1.0 / SQRT(local_58 * local_58 + local_54 * local_54 + local_50 * local_50);
        fVar3 = (float)in_ECX[3] * 1.5;
        local_58 = fVar3 * local_58 * fVar2;
        local_50 = local_50 * fVar2 * fVar3;
        local_54 = local_54 * fVar2 * fVar3;
        local_64 = local_58 + local_64;
        local_5c = local_5c + local_50;
        iVar5 = in_ECX[1];
        if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
          iVar6 = 1;
        }
        else {
          iVar6 = 0;
        }
        local_60 = *(float *)(iVar6 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0)) * 1.5 +
                   local_54 + local_60;
        iVar5 = FUN_00595430(&local_64,iVar5);
        if ((iVar5 != -1) && (iVar5 != *in_ECX)) {
          FUN_005e6e40();
          FUN_005db8f0(&local_64,local_40,0);
          FUN_005dbb80(local_40,local_40,0,1);
          cVar4 = FUN_005fd010(local_30,0xff3,&DAT_01279e9c);
          if (cVar4 != '\0') {
            *param_3 = iVar8;
            return 1;
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 8);
    }
    local_70 = local_70 + 1;
    iVar8 = iVar8 + 1;
  } while (iVar8 < 0x10);
  return 0;
}



// 005dd310  FUN_005dd310

void FUN_005dd310(undefined4 param_1,float param_2)

{
  float fVar1;
  char cVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_134;
  undefined1 local_120 [8];
  int local_118;
  int local_114;
  int local_110;
  undefined4 local_100 [64];
  
  iVar3 = 7;
  do {
    FUN_005e6e40();
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  iVar3 = 0;
  local_134 = 0;
  do {
    FUN_005e6eb0(param_1);
    for (fVar1 = *(float *)(in_ECX + 0xc) * 4.0; fVar1 < param_2;
        fVar1 = *(float *)(in_ECX + 0xc) * 4.0 + fVar1) {
      cVar2 = FUN_005dc370(local_120,local_120,iVar3);
      for (iVar4 = 0; (cVar2 != '\0' && (iVar4 < 4)); iVar4 = iVar4 + 1) {
        cVar2 = FUN_005dc370(local_120,local_120,iVar3);
      }
      cVar2 = FUN_005fd010(local_110,0xff3,&DAT_01279e9c);
      if (((cVar2 != '\0') &&
          ((*(ushort *)
             (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
             (*(short *)(*(int *)(in_ECX + 0x20) + local_118 * 2) * 0x1c2 + local_110 +
             local_114 * 0x1c) * 2) & 0xfff) != 0xff1)) &&
         (iVar4 = FUN_006083a0(iVar3,1,0,0), 2 < iVar4)) {
        FUN_005e6eb0(local_120);
        local_134 = local_134 + 1;
        break;
      }
    }
    iVar3 = iVar3 + 1;
    if (7 < iVar3) {
      if (local_134 < 1) {
        puVar5 = &DAT_010f4004;
      }
      else {
        iVar3 = FUN_00487f60();
        puVar5 = local_100 + (iVar3 % local_134) * 8;
      }
      FUN_005e6eb0(puVar5);
      return;
    }
  } while( true );
}



// 005dd5e0  FUN_005dd5e0

undefined4 FUN_005dd5e0(int *param_1,float *param_2,int *param_3,float param_4)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  float *pfVar7;
  int *in_ECX;
  undefined4 *puVar9;
  undefined4 *puVar8;
  int iVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [16];
  undefined4 local_30;
  float local_28;
  undefined1 local_20 [4];
  int local_1c;
  
  iVar10 = 0;
  if (param_3 != (int *)0x0) {
    iVar10 = in_ECX[1];
    if (((iVar10 == 1) || (iVar10 == 4)) || (iVar10 == 3)) {
      iVar10 = 1;
    }
    else {
      iVar10 = 0;
    }
    uVar12 = (int)(param_4 / *(float *)(iVar10 * 0x5c + 0x6c + **(int **)(DAT_01279d80 + 0x3c0))) +
             1;
    if (uVar12 != param_3[1]) {
      if ((int)uVar12 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*param_3,DAT_011e86d8);
      }
      iVar10 = std::bad_alloc::ctor_dtor
                         (-(uint)((int)((ulonglong)uVar12 * 0xc >> 0x20) != 0) |
                          (uint)((ulonglong)uVar12 * 0xc),&DAT_011e86e0);
      if (*param_3 != 0) {
        uVar11 = param_3[1];
        if ((int)uVar12 < param_3[1]) {
          uVar11 = uVar12;
        }
        if (uVar11 != 0) {
          puVar8 = (undefined4 *)(iVar10 + 8 + uVar11 * 0xc);
          do {
            puVar9 = puVar8 + -3;
            puVar5 = (undefined4 *)((int)puVar9 + *param_3 + (-8 - iVar10));
            uVar11 = uVar11 - 1;
            puVar8[-5] = *puVar5;
            puVar8[-4] = puVar5[1];
            *puVar9 = puVar5[2];
            puVar8 = puVar9;
          } while (uVar11 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*param_3,DAT_011e86d8);
      }
      *param_3 = iVar10;
      param_3[1] = uVar12;
    }
    piVar2 = (int *)*param_3;
    *piVar2 = param_1[5];
    iVar10 = 1;
    piVar2[1] = param_1[6];
    piVar2[2] = param_1[7];
  }
  fVar13 = 0.0;
  iVar6 = *param_1;
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  fVar1 = *(float *)(iVar6 * 0x5c + 0x6c + **(int **)(DAT_01279d80 + 0x3c0));
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  local_4c = *param_2;
  local_44 = param_2[2];
  local_64 = DAT_01279cdc;
  local_60 = DAT_01279ce0;
  local_5c = DAT_01279ce4;
  local_48 = param_2[1];
  fVar3 = param_4 - fVar1;
  if (fVar3 < 0.0) {
    return 1;
  }
  iVar10 = iVar10 * 0xc;
  while( true ) {
    fVar13 = fVar1 + fVar13;
    local_58 = local_4c * fVar13 + (float)param_1[5];
    local_50 = local_44 * fVar13 + (float)param_1[7];
    local_54 = (local_48 * fVar13 + (float)param_1[6]) - DAT_010f41b0 * fVar13 * fVar13 * 0.5;
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    if (((local_64 != DAT_01279cdc) || (local_60 != DAT_01279ce0)) || (local_5c != DAT_01279ce4)) {
      local_58 = local_64;
      local_50 = local_5c;
    }
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    local_5c = DAT_01279ce4;
    local_60 = DAT_01279ce0;
    local_64 = DAT_01279cdc;
    if (param_3 != (int *)0x0) {
      pfVar7 = (float *)(*param_3 + iVar10);
      *pfVar7 = local_58;
      pfVar7[1] = local_54;
      pfVar7[2] = local_50;
      iVar10 = iVar10 + 0xc;
    }
    FUN_005e6e40();
    FUN_005dc540(&local_58,local_20,*param_1);
    if ((local_1c == -1) || (local_1c != *in_ECX)) {
      return 0;
    }
    FUN_005e6e40();
    cVar4 = FUN_005da6c0(local_20,local_40,8,2);
    if (cVar4 == '\0') {
      return 0;
    }
    cVar4 = FUN_005fd010(local_30,0xff3,&DAT_01279e9c);
    if ((cVar4 != '\0') && (iVar6 = FUN_00596180(local_40), iVar6 != 0xff1)) break;
    cVar4 = FUN_005da8e0(local_40);
    if (cVar4 == '\0') {
      return 0;
    }
    cVar4 = FUN_005da8e0(local_20);
    if ((cVar4 == '\0') && (1.0 < local_28 - local_54)) {
      if (param_4 / 3.0 < fVar13) {
        return 0;
      }
      local_60 = local_54;
      local_64 = local_58;
      local_5c = local_50;
      local_4c = local_4c * 0.5;
      local_44 = local_44 * 0.5;
      if ((ABS(local_4c) < 1.0) && (ABS(local_44) < 1.0)) {
        return 0;
      }
    }
    if (fVar3 < fVar13) {
      return 1;
    }
  }
  return 0;
}



// 005ddbe0  FUN_005ddbe0

undefined4 FUN_005ddbe0(int *param_1,float *param_2,int *param_3,float param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  int *in_ECX;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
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
  double local_74;
  undefined1 local_6c [4];
  int local_68;
  undefined4 local_5c;
  undefined1 local_4c [16];
  undefined4 local_3c;
  float local_28;
  undefined1 local_20 [4];
  int local_1c;
  
  iVar6 = *param_1;
  iVar12 = 0;
  local_8c = 0.0;
  local_9c = 0;
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar8 = 1;
  }
  else {
    iVar8 = 0;
  }
  local_78 = *(float *)(iVar8 * 0x5c + 0x90 + **(int **)(DAT_01279d80 + 0x3c0));
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  local_88 = *(float *)(iVar6 * 0x5c + **(int **)(DAT_01279d80 + 0x3c0) + 0x6c);
  fVar4 = 0.0;
  if (param_3 != (int *)0x0) {
    if (param_3[1] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*param_3,DAT_011e86d8);
    }
    uVar13 = (int)((param_4 + 0.005) / local_88) + 1;
    if (uVar13 != param_3[1]) {
      if ((int)uVar13 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*param_3,DAT_011e86d8);
      }
      iVar6 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar13 * 0xc >> 0x20) != 0) |
                         (uint)((ulonglong)uVar13 * 0xc),&DAT_011e86e0);
      if (*param_3 != 0) {
        uVar11 = param_3[1];
        if ((int)uVar13 < param_3[1]) {
          uVar11 = uVar13;
        }
        if (uVar11 != 0) {
          puVar9 = (undefined4 *)(iVar6 + 8 + uVar11 * 0xc);
          do {
            puVar10 = puVar9 + -3;
            iVar12 = *param_3 + (-8 - iVar6);
            puVar9[-5] = *(undefined4 *)(iVar12 + (int)puVar10);
            uVar11 = uVar11 - 1;
            puVar9[-4] = *(undefined4 *)((int)puVar10 + iVar12 + 4);
            *puVar10 = *(undefined4 *)((int)puVar10 + iVar12 + 8);
            puVar9 = puVar10;
          } while (uVar11 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*param_3,DAT_011e86d8);
      }
      *param_3 = iVar6;
      param_3[1] = uVar13;
    }
    piVar1 = (int *)*param_3;
    *piVar1 = param_1[5];
    local_9c = 1;
    iVar12 = 1;
    piVar1[1] = param_1[6];
    piVar1[2] = param_1[7];
    fVar4 = local_8c;
  }
  local_8c = fVar4;
  local_94 = (float)param_1[6];
  local_84 = (float)param_1[5];
  local_90 = (float)param_1[7];
  local_74 = (double)param_4 - (double)local_88;
  if (0.0 <= local_74) {
    iVar12 = iVar12 * 0xc;
    local_98 = local_84;
    do {
      local_8c = local_88 + local_8c;
      local_28 = param_2[1] * local_8c;
      local_84 = (float)param_1[5] + *param_2 * local_8c;
      local_7c = param_2[2] * local_8c + (float)param_1[7];
      local_80 = (local_28 + (float)param_1[6]) - local_78 * local_8c * local_8c * 0.5;
      if (param_3 != (int *)0x0) {
        local_9c = local_9c + 1;
        pfVar7 = (float *)(*param_3 + iVar12);
        *pfVar7 = local_84;
        pfVar7[1] = local_80;
        pfVar7[2] = local_7c;
        iVar12 = iVar12 + 0xc;
      }
      FUN_005e6e40();
      FUN_005dc540(&local_84,local_20,*param_1);
      if ((local_1c == -1) || (local_1c != *in_ECX)) {
        return 0;
      }
      cVar5 = FUN_005da8e0(local_20);
      if (cVar5 == '\0') {
        return 0;
      }
      FUN_005e6e40();
      cVar5 = FUN_005da6c0(local_20,local_4c,8,2);
      if (cVar5 == '\0') {
        return 0;
      }
      cVar5 = FUN_005da8e0(local_4c);
      if (cVar5 == '\0') {
        return 0;
      }
      cVar5 = FUN_005fd010(local_3c,0xff3,&DAT_01279e9c);
      if (cVar5 != '\0') {
        return 0;
      }
      if ((float)in_ECX[2] * 0.5 < ABS(local_94 - local_80)) {
        do {
          FUN_005e6e40();
          FUN_005dc540(&local_98,local_6c,*param_1);
          if (local_68 == -1) {
            return 0;
          }
          if (local_68 != *in_ECX) {
            return 0;
          }
          cVar5 = FUN_005da8e0(local_6c);
          if (cVar5 == '\0') {
            return 0;
          }
          cVar5 = FUN_005fd010(local_5c,0xff3,&DAT_01279e9c);
          if (cVar5 != '\0') {
            return 0;
          }
          fVar4 = (float)in_ECX[2] * 0.5;
          if (local_94 - local_80 <= 0.0) {
            local_94 = local_94 + fVar4;
            fVar2 = local_80;
            fVar3 = local_94;
          }
          else {
            local_94 = local_94 - fVar4;
            fVar2 = local_94;
            fVar3 = local_80;
          }
        } while ((0.0 < fVar2 - fVar3) && (fVar4 < ABS(local_94 - local_80)));
      }
      local_90 = local_7c;
      local_98 = local_84;
      local_94 = local_80;
    } while ((double)local_8c <= local_74);
    iVar12 = local_9c;
  }
  if ((param_3 != (int *)0x0) && (iVar12 < param_3[1])) {
    pfVar7 = (float *)(*param_3 + iVar12 * 0xc);
    *pfVar7 = local_84;
    pfVar7[1] = local_94;
    pfVar7[2] = local_90;
  }
  return 1;
}



// 005de1d0  FUN_005de1d0

undefined4 FUN_005de1d0(undefined4 *param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *in_ECX;
  float10 fVar5;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_10;
  
  fVar1 = *(float *)(param_2 + 0x14) - (float)param_1[5];
  fVar2 = *(float *)(param_2 + 0x18) - (float)param_1[6];
  fVar3 = *(float *)(param_2 + 0x1c) - (float)param_1[7];
  fVar1 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
  fVar2 = *param_3 * *param_3;
  if ((fVar2 <= fVar1) &&
     (((fVar1 <= param_3[1] * param_3[1] ||
       ((*param_4 < *(float *)(param_2 + 0x18) - (float)param_1[6] &&
        (fVar3 = param_3[1] + *param_4, fVar1 <= fVar3 * fVar3)))) && (fVar2 <= fVar1)))) {
    local_2c = *(float *)(param_2 + 0x14) - (float)param_1[5];
    local_24 = *(float *)(param_2 + 0x1c) - (float)param_1[7];
    if (1.0 <= *(float *)(param_2 + 0x18) - (float)param_1[6]) {
      local_28 = 0.0;
      fVar5 = (float10)w__CIsqrt();
      if (ABS((float)fVar5 - 0.0) <= 0.0001) {
        return 0;
      }
      fVar1 = 1.0 / (float)fVar5;
      local_2c = *(float *)(param_2 + 0x14) + fVar1 * local_2c + fVar1 * local_2c;
      local_28 = *(float *)(param_2 + 0x18) + fVar1 * 0.0 + fVar1 * 0.0;
      local_24 = *(float *)(param_2 + 0x1c) + local_24 * fVar1 + local_24 * fVar1;
      FUN_005e6e40();
      FUN_005dc540(&local_2c,local_20,*param_1);
      if (((local_1c != -1) && (local_1c == *in_ECX)) &&
         (cVar4 = FUN_005d94f0(local_10), cVar4 != '\0')) {
        FUN_005dbb80(local_20,local_20,0,1);
        cVar4 = FUN_005fd010(local_10,0xff3,&DAT_01279ea8);
        if (cVar4 == '\0') {
          return 0;
        }
      }
    }
    return 1;
  }
  return 0;
}



// 005de560  FUN_005de560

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



// 005de8f0  FUN_005de8f0

undefined4
FUN_005de8f0(int *param_1,int *param_2,float *param_3,float *param_4,float *param_5,float *param_6,
            undefined4 param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  float local_c;
  float local_8;
  float local_4;
  
  iVar11 = *param_2;
  iVar6 = **(int **)(DAT_01279d80 + 0x3c0);
  if (((iVar11 == 1) || (iVar11 == 4)) || (iVar11 == 3)) {
    iVar11 = 1;
  }
  else {
    iVar11 = 0;
  }
  if ((*(ushort *)
        (*(int *)(iVar6 + 0x18) + 8 +
        (*(short *)(*(int *)(*(int *)(iVar6 + 0x30 + iVar11 * 8) + 0x20 + param_2[1] * 0x40) +
                   param_2[2] * 2) * 0x1c2 + param_2[4] + param_2[3] * 0x1c) * 2) & 0xfff) != 0xff1)
  {
    fVar1 = (float)param_2[5];
    fVar2 = (float)param_1[5];
    fVar3 = (float)param_2[7];
    fVar4 = (float)param_1[7];
    iVar11 = *param_1;
    fVar7 = (fVar2 - fVar1) * (fVar2 - fVar1) +
            ((float)param_1[6] - (float)param_2[6]) * ((float)param_1[6] - (float)param_2[6]) +
            (fVar4 - fVar3) * (fVar4 - fVar3);
    fVar8 = (float)param_1[6] - (float)param_2[6];
    if (((iVar11 == 1) || (iVar11 == 4)) || (iVar11 == 3)) {
      iVar11 = 1;
    }
    else {
      iVar11 = 0;
    }
    fVar5 = *(float *)(iVar11 * 0x5c + 0x40 + iVar6);
    if (((*param_3 * *param_3 <= fVar7) || (2.0 < ABS(fVar8))) &&
       ((fVar7 <= param_3[1] * param_3[1] && (ABS(fVar8) < param_3[1])))) {
      bVar9 = false;
      if (fVar8 < 0.0) {
        fVar7 = fVar8 * -1.0 + fVar5;
        fVar5 = *param_4 + fVar5;
        if (fVar7 <= fVar5) {
          fVar7 = fVar5;
        }
        fVar5 = fVar7 + fVar8;
      }
      else {
        fVar5 = *param_4;
        fVar7 = fVar5 + fVar8;
        bVar9 = true;
      }
      fVar5 = SQRT((fVar5 * 2.0) / DAT_010f41b0);
      local_8 = SQRT((fVar7 * 2.0) / DAT_010f41b0);
      fVar7 = local_8 + fVar5;
      local_4 = 1.0 / fVar7;
      local_c = local_4 * (fVar1 - fVar2);
      local_4 = (fVar3 - fVar4) * local_4;
      if (bVar9) {
        local_8 = fVar5;
      }
      local_8 = DAT_010f41b0 * local_8;
      cVar10 = FUN_005dd5e0(param_1,&local_c,param_7,fVar7);
      if (cVar10 != '\0') {
        *param_5 = SQRT((fVar2 - fVar1) * (fVar2 - fVar1) + 0.0 + (fVar4 - fVar3) * (fVar4 - fVar3))
                   / ((param_3[1] - *param_3) * 0.5 + *param_3);
        *param_6 = fVar8 / *param_4;
        return 1;
      }
    }
  }
  return 0;
}



// 005ded50  FUN_005ded50

undefined4
FUN_005ded50(int *param_1,int *param_2,float *param_3,float *param_4,float param_5,
            undefined4 param_6)

{
  float fVar1;
  short sVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  float local_c;
  float local_8;
  float local_4;
  
  piVar6 = param_2;
  iVar8 = param_2[1];
  if (param_1[1] == iVar8) {
    iVar9 = *param_2;
    param_2 = (int *)0x0;
    if (((iVar9 == 1) || (iVar9 == 4)) || (iVar9 == 3)) {
      iVar9 = 1;
    }
    else {
      iVar9 = 0;
    }
    iVar9 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar9 * 8);
    cVar7 = FUN_005d8af0(piVar6[4]);
    if (cVar7 != '\0') {
      param_2 = (int *)0xbd4ccccd;
    }
    sVar2 = *(short *)(*(int *)(iVar8 * 0x40 + iVar9 + 0x20) + param_1[2] * 2);
    iVar8 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
    cVar7 = FUN_005d8af0(param_1[4]);
    if (cVar7 != '\0') {
      param_2 = (int *)((float)param_2 + 0.05);
    }
    if ((*(ushort *)(sVar2 * 900 + iVar8 + 8 + (param_1[4] + param_1[3] * 0x1c) * 2) & 0xfff) !=
        0xff1) {
      iVar8 = *param_1;
      fVar3 = (float)param_1[5] - (float)piVar6[5];
      fVar4 = (float)param_1[7] - (float)piVar6[7];
      fVar3 = fVar3 * fVar3 +
              ((float)param_1[6] - (float)piVar6[6]) * ((float)param_1[6] - (float)piVar6[6]) +
              fVar4 * fVar4;
      fVar4 = (float)param_1[6] - (float)piVar6[6];
      if (((iVar8 == 1) || (iVar8 == 4)) || (iVar8 == 3)) {
        iVar8 = 1;
      }
      else {
        iVar8 = 0;
      }
      fVar1 = *(float *)(iVar8 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0)) - (float)param_2;
      if ((((*param_3 - ABS(fVar4)) * (*param_3 - ABS(fVar4)) <= fVar3) &&
          (fVar3 <= (param_3[1] + fVar4) * (param_3[1] + fVar4))) &&
         (((0.0 <= fVar4 && (fVar4 < param_5)) ||
          ((fVar4 < 0.0 && (-0.0 - fVar4 < *param_4 + fVar1)))))) {
        bVar5 = false;
        if (fVar4 < 0.0) {
          fVar3 = (-0.0 - fVar4) + fVar1;
          if (fVar3 <= *param_4 + fVar1) {
            fVar3 = *param_4 + fVar1;
          }
          fVar1 = fVar3 + fVar4;
        }
        else {
          fVar1 = *param_4;
          fVar3 = fVar1 + fVar4;
          bVar5 = true;
        }
        local_8 = SQRT((fVar3 * 2.0) / DAT_010f41b0);
        fVar3 = SQRT((fVar1 * 2.0) / DAT_010f41b0);
        fVar4 = local_8 + fVar3;
        local_4 = 1.0 / fVar4;
        local_c = local_4 * ((float)piVar6[5] - (float)param_1[5]);
        local_4 = ((float)piVar6[7] - (float)param_1[7]) * local_4;
        if (bVar5) {
          local_8 = fVar3;
        }
        local_8 = DAT_010f41b0 * local_8;
        cVar7 = FUN_005dd5e0(param_1,&local_c,param_6,fVar4);
        if (cVar7 != '\0') {
          return 1;
        }
      }
    }
  }
  return 0;
}



// 005df1b0  FUN_005df1b0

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
        fVar2 = SQRT((fVar10 * 2.0) / fVar1);
        fVar3 = fVar2 + fVar9;
        local_1c = 1.0 / fVar3;
        local_24._0_4_ = local_1c * (local_18 - local_c);
        local_24._4_4_ = local_1c * 0.0;
        local_1c = (local_10 - local_4) * local_1c;
        iVar7 = FUN_005be950(*(undefined4 *)(in_ECX + 4));
        if (local_24._4_4_ * local_24._4_4_ + (float)local_24 * (float)local_24 +
            local_1c * local_1c <= *(float *)(iVar7 + 0x30) * *(float *)(iVar7 + 0x30)) {
          if (bVar4) {
            fVar2 = fVar9;
          }
          local_24 = (double)CONCAT44(fVar2 * fVar1,(float)local_24);
          cVar5 = FUN_005ddbe0(param_1,&local_24,param_5,fVar3);
          if (cVar5 != '\0') {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}



// 005df640  FUN_005df640

void FUN_005df640(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int *in_ECX;
  uint uVar7;
  uint *puVar8;
  uint *local_8;
  
  if (param_1 != in_ECX[1]) {
    if (0 < (int)param_1) {
      uVar7 = -(uint)((int)((ulonglong)param_1 * 8 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 8);
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_01279c10);
      if (puVar4 == (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = puVar4 + 1;
        *puVar4 = param_1;
        _eh_vector_constructor_iterator_
                  (local_8,8,param_1,(_func_void_void_ptr *)&LAB_00401460,
                   (_func_void_void_ptr *)&LAB_00401235);
      }
      if (*in_ECX != 0) {
        uVar7 = param_1;
        if (in_ECX[1] <= (int)param_1) {
          uVar7 = in_ECX[1];
        }
        if (uVar7 != 0) {
          puVar4 = local_8 + uVar7 * 2;
          do {
            uVar7 = uVar7 - 1;
            puVar8 = puVar4 + -2;
            puVar1 = (uint *)(*in_ECX + uVar7 * 8);
            if (puVar8 != puVar1) {
              uVar5 = puVar1[1];
              if ((int)uVar5 < 1) {
                if (*puVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00466680(*puVar8,DAT_011e86d8);
                }
              }
              else {
                uVar2 = *puVar1;
                if (uVar5 != puVar4[-1]) {
                  if (*puVar8 != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00466680(*puVar8,DAT_011e86d8);
                  }
                  puVar4[-1] = uVar5;
                  uVar5 = std::bad_alloc::ctor_dtor
                                    (-(uint)((int)((ulonglong)uVar5 * 2 >> 0x20) != 0) |
                                     (uint)((ulonglong)uVar5 * 2),&DAT_011e86e0);
                  *puVar8 = uVar5;
                }
                iVar6 = 0;
                if (0 < (int)puVar4[-1]) {
                  do {
                    *(undefined2 *)(*puVar8 + iVar6 * 2) = *(undefined2 *)(uVar2 + iVar6 * 2);
                    iVar6 = iVar6 + 1;
                  } while (iVar6 < (int)puVar4[-1]);
                }
              }
            }
            puVar4 = puVar8;
          } while (uVar7 != 0);
        }
        pvVar3 = (void *)*in_ECX;
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar3,8,*(int *)((int)pvVar3 + -4),(_func_void_void_ptr *)&LAB_00401235);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
        }
      }
      in_ECX[1] = param_1;
      *in_ECX = (int)local_8;
      return;
    }
    pvVar3 = (void *)*in_ECX;
    if (pvVar3 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar3,8,*(int *)((int)pvVar3 + -4),(_func_void_void_ptr *)&LAB_00401235);
                    /* WARNING: Subroutine does not return */
      FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
    }
    *in_ECX = 0;
    in_ECX[1] = param_1;
  }
  return;
}



// 005df830  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  void *pvVar4;
  uint *puVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  uint local_38;
  uint *local_34;
  undefined **local_2c [3];
  undefined1 local_20 [8];
  int local_18;
  
  uVar8 = (*(int *)(in_ECX + 0x18) / 3 + 1) * *(int *)(in_ECX + 0x1c) * *(int *)(in_ECX + 0x14);
  if (uVar8 != *(uint *)(in_ECX + 0x3c)) {
    if ((int)uVar8 < 1) {
      pvVar4 = *(void **)(in_ECX + 0x38);
      if (pvVar4 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar4,8,*(int *)((int)pvVar4 + -4),(_func_void_void_ptr *)&LAB_00401235);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar4 + -4,DAT_011e86d8);
      }
      *(undefined4 *)(in_ECX + 0x38) = 0;
    }
    else {
      uVar7 = -(uint)((int)((ulonglong)uVar8 * 8 >> 0x20) != 0) | (uint)((ulonglong)uVar8 * 8);
      puVar5 = (uint *)ctor_dtor(-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_01279c10);
      if (puVar5 == (uint *)0x0) {
        local_34 = (uint *)0x0;
      }
      else {
        local_34 = puVar5 + 1;
        *puVar5 = uVar8;
        _eh_vector_constructor_iterator_
                  (local_34,8,uVar8,(_func_void_void_ptr *)&LAB_00401460,
                   (_func_void_void_ptr *)&LAB_00401235);
      }
      if (*(int *)(in_ECX + 0x38) != 0) {
        local_38 = uVar8;
        if ((int)*(uint *)(in_ECX + 0x3c) <= (int)uVar8) {
          local_38 = *(uint *)(in_ECX + 0x3c);
        }
        if (local_38 != 0) {
          puVar5 = local_34 + local_38 * 2;
          do {
            local_38 = local_38 - 1;
            puVar9 = puVar5 + -2;
            puVar1 = (uint *)(*(int *)(in_ECX + 0x38) + local_38 * 8);
            if (puVar9 != puVar1) {
              uVar7 = puVar1[1];
              if ((int)uVar7 < 1) {
                if (*puVar9 != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00466680(*puVar9,DAT_011e86d8);
                }
              }
              else {
                uVar3 = *puVar1;
                if (uVar7 != puVar5[-1]) {
                  if (*puVar9 != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00466680(*puVar9,DAT_011e86d8);
                  }
                  puVar5[-1] = uVar7;
                  uVar7 = ctor_dtor(-(uint)((int)((ulonglong)uVar7 * 2 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar7 * 2),&DAT_011e86e0);
                  *puVar9 = uVar7;
                }
                iVar6 = 0;
                if (0 < (int)puVar5[-1]) {
                  do {
                    *(undefined2 *)(*puVar9 + iVar6 * 2) = *(undefined2 *)(uVar3 + iVar6 * 2);
                    iVar6 = iVar6 + 1;
                  } while (iVar6 < (int)puVar5[-1]);
                }
              }
            }
            puVar5 = puVar9;
          } while (local_38 != 0);
        }
        pvVar4 = *(void **)(in_ECX + 0x38);
        if (pvVar4 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar4,8,*(int *)((int)pvVar4 + -4),(_func_void_void_ptr *)&LAB_00401235);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar4 + -4,DAT_011e86d8);
        }
      }
      *(uint **)(in_ECX + 0x38) = local_34;
    }
    *(uint *)(in_ECX + 0x3c) = uVar8;
  }
  local_38 = 0;
  if (0 < *(int *)(in_ECX + 0x34)) {
    local_34 = (uint *)0x0;
    do {
      FUN_005e6e40();
      FUN_005e8da0(*(undefined4 *)(*(int *)(in_ECX + 0x30) + 4 + (int)local_34),local_20);
      iVar6 = *(int *)(in_ECX + 0x14);
      iVar10 = iVar6 * *(int *)(in_ECX + 0x1c);
      piVar2 = (int *)(*(int *)(in_ECX + 0x38) +
                      ((((local_18 / iVar10) / 3) * *(int *)(in_ECX + 0x1c) +
                       (local_18 % iVar10) / iVar6) * iVar6 + local_18 % iVar6) * 8);
      uVar7 = piVar2[1];
      uVar8 = uVar7 + 1;
      if (uVar8 != uVar7) {
        if ((int)uVar8 < 1) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar2,DAT_011e86d8);
        }
        iVar6 = FUN_004665d0(-(uint)((int)((ulonglong)uVar8 * 2 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar8 * 2),DAT_011e86e0);
        if (iVar6 == 0) {
          std::exception::exception((exception *)local_2c,&PTR_s_bad_allocation_010f3ffc,1);
          local_2c[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_2c,(ThrowInfo *)&DAT_01050758);
        }
        if (*piVar2 != 0) {
          uVar7 = piVar2[1];
          if ((int)uVar8 < piVar2[1]) {
            uVar7 = uVar8;
          }
          while (uVar7 != 0) {
            *(undefined2 *)(iVar6 + (uVar7 - 1) * 2) = *(undefined2 *)(*piVar2 + -2 + uVar7 * 2);
            uVar7 = uVar7 - 1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar2,DAT_011e86d8);
        }
        *piVar2 = iVar6;
        piVar2[1] = uVar8;
      }
      local_34 = (uint *)((int)local_34 + 0x160);
      *(short *)(*piVar2 + uVar7 * 2) = (short)local_38;
      local_38 = local_38 + 1;
    } while ((int)local_38 < *(int *)(in_ECX + 0x34));
  }
  return;
}



// 005dfb80  FUN_005dfb80

void FUN_005dfb80(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0043aec0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 005dfe10  FUN_005dfe10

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



// 005dfee0  FUN_005dfee0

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
                  FUN_005e6e40();
                  puVar12 = (undefined4 *)
                            (*(short *)(*(int *)(*(int *)(in_ECX + 0x38) + iVar10 * 8) + iVar8 * 2)
                             * 0x160 + *(int *)(in_ECX + 0x30));
                  FUN_005e8da0(puVar12[1],local_40);
                  if ((local_3c != -1) &&
                     (fVar2 = (local_2c - *param_2) * (local_2c - *param_2) +
                              (local_28 - param_2[1]) * (local_28 - param_2[1]) +
                              (local_24 - param_2[2]) * (local_24 - param_2[2]), fVar2 < local_74))
                  {
                    local_60 = *puVar12;
                    local_74 = fVar2;
                  }
                  iVar8 = iVar8 + 1;
                } while (iVar8 < iVar6);
              }
            }
          } while (iVar5 < 3);
        }
      } while (iVar7 < 3);
    }
    if (2 < iVar11) {
      return local_60;
    }
  } while( true );
}



// 005e01b0  std::bad_alloc::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x005e0528) */
/* WARNING: Removing unreachable block (ram,0x005e052f) */
/* WARNING: Removing unreachable block (ram,0x005e0556) */
/* WARNING: Removing unreachable block (ram,0x005e03c6) */

undefined4 std::bad_alloc::ctor_dtor(int *param_1)

{
  void *pvVar1;
  undefined **ppuVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined **ppuVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iStack_1c0;
  int iStack_1bc;
  undefined **ppuStack_1b8;
  int iStack_1b4;
  undefined **ppuStack_1b0;
  int *piStack_1ac;
  undefined4 uStack_1a8;
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  void *pvStack_4c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f1ab;
  local_c = ExceptionList;
  uStack_19c = DAT_01106d90 ^ (uint)(auStack_1a4 + 0xc);
  ExceptionList = &local_c;
  uStack_1a0 = 4;
  uStack_1a8 = 0x5e01f2;
  (**(code **)(*param_1 + 0x18))();
  uStack_1a8 = 4;
  piVar4 = (int *)(in_ECX + 4);
  ppuStack_1b0 = (undefined **)0x5e0201;
  piStack_1ac = piVar4;
  (**(code **)(*param_1 + 0x18))();
  iVar3 = *piVar4;
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  *piVar4 = iVar3;
  ppuStack_1b0 = (undefined **)0x4;
  iStack_1b4 = in_ECX + 0x14;
  ppuStack_1b8 = (undefined **)0x5e022c;
  piVar4 = (int *)(**(code **)(*param_1 + 0x18))();
  ppuStack_1b8 = (undefined **)0x4;
  iStack_1bc = in_ECX + 0x18;
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))();
  iStack_1c0 = 4;
  (**(code **)(*piVar4 + 0x18))(in_ECX + 0x1c);
  (**(code **)(*param_1 + 0x18))(&ppuStack_1b0,4);
  ppuVar6 = ppuStack_1b8;
  if (ppuStack_1b8 != *(undefined ***)(in_ECX + 0x24)) {
    if ((int)ppuStack_1b8 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x20),DAT_011e86d8);
    }
    iVar3 = ctor_dtor(-(uint)((int)(ZEXT48(ppuStack_1b8) * 2 >> 0x20) != 0) |
                      (uint)(ZEXT48(ppuStack_1b8) * 2),&DAT_01279c10);
    if (*(int *)(in_ECX + 0x20) != 0) {
      ppuVar2 = *(undefined ***)(in_ECX + 0x24);
      if ((int)ppuVar6 < (int)*(undefined ***)(in_ECX + 0x24)) {
        ppuVar2 = ppuVar6;
      }
      for (; ppuVar2 != (undefined **)0x0; ppuVar2 = (undefined **)((int)ppuVar2 - 1U)) {
        *(undefined2 *)(iVar3 + (int)((int)ppuVar2 - 1U) * 2) =
             *(undefined2 *)(*(int *)(in_ECX + 0x20) + -2 + (int)ppuVar2 * 2);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x20),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x20) = iVar3;
    *(undefined ***)(in_ECX + 0x24) = ppuVar6;
  }
  if (ppuStack_1b8 != (undefined **)0x0) {
    ppuVar6 = (undefined **)0x0;
    do {
      (**(code **)(*param_1 + 0x18))(&iStack_1b4,2);
      *(undefined2 *)(*(int *)(in_ECX + 0x20) + (int)ppuVar6 * 2) = (undefined2)iStack_1b4;
      ppuVar6 = (undefined **)((int)ppuVar6 + 1);
    } while (ppuVar6 < ppuStack_1b8);
  }
  (**(code **)(*param_1 + 0x18))(&ppuStack_1b8,4);
  if (*(int *)(in_ECX + 0x2c) != 4) {
    iVar3 = FUN_004665d0(8,DAT_01279c10);
    if (iVar3 == 0) {
      std::exception::exception((exception *)&ppuStack_1b0,&PTR_s_bad_allocation_010f3ffc,1);
      ppuStack_1b0 = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&ppuStack_1b0,(ThrowInfo *)&DAT_01050758);
    }
    if (*(int *)(in_ECX + 0x28) != 0) {
      iVar8 = *(int *)(in_ECX + 0x2c);
      if (4 < *(int *)(in_ECX + 0x2c)) {
        iVar8 = iStack_1c0;
      }
      for (; iVar8 != 0; iVar8 = iVar8 + -1) {
        *(undefined2 *)(iVar3 + (iVar8 + -1) * 2) =
             *(undefined2 *)(*(int *)(in_ECX + 0x28) + -2 + iVar8 * 2);
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x28),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x28) = iVar3;
    *(undefined4 *)(in_ECX + 0x2c) = 4;
  }
  uVar7 = 0;
  do {
    (**(code **)(*param_1 + 0x18))(&iStack_1bc,2);
    *(undefined2 *)(*(int *)(in_ECX + 0x28) + uVar7 * 2) = (undefined2)iStack_1bc;
    uVar7 = uVar7 + 1;
  } while (uVar7 < 4);
  (**(code **)(*param_1 + 0x18))(&ppuStack_1b8,4);
  iStack_1bc = 4;
  if (*(int *)(in_ECX + 0x34) != 4) {
    puVar5 = (undefined4 *)FUN_004665d0(0x584,DAT_01279c10);
    if (puVar5 == (undefined4 *)0x0) {
      std::exception::exception((exception *)&ppuStack_1b8,&PTR_s_bad_allocation_010f3ffc,1);
      ppuStack_1b8 = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&ppuStack_1b8,(ThrowInfo *)&DAT_01050758);
    }
    puVar9 = puVar5 + 1;
    *puVar5 = 4;
    puVar5 = puVar9;
    _eh_vector_constructor_iterator_
              (puVar9,0x160,4,FUN_005ec0c0,Concurrency::details::SubAllocator::~SubAllocator);
    if (*(int *)(in_ECX + 0x30) != 0) {
      iVar3 = *(int *)(in_ECX + 0x34);
      if (iStack_1bc < *(int *)(in_ECX + 0x34)) {
        iVar3 = iStack_1bc;
      }
      if (iVar3 != 0) {
        iVar8 = iVar3 * 0x160;
        puVar9 = puVar5;
        do {
          iVar8 = iVar8 + -0x160;
          iVar3 = iVar3 + -1;
          FUN_005ec190(*(int *)(in_ECX + 0x30) + iVar8);
        } while (iVar3 != 0);
      }
      pvVar1 = *(void **)(in_ECX + 0x30);
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar1,0x160,*(int *)((int)pvVar1 + -4),
                   Concurrency::details::SubAllocator::~SubAllocator);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
      }
    }
    *(undefined4 **)(in_ECX + 0x30) = puVar9;
    *(int *)(in_ECX + 0x34) = iStack_1bc;
  }
  iVar3 = 0;
  do {
    FUN_005ec0c0();
    FUN_005ec940(param_1);
    FUN_005ec190(&piStack_1ac);
    _eh_vector_destructor_iterator_(auStack_1a4,0x18,10,FUN_00596a00);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 4);
  ExceptionList = pvStack_4c;
  return 1;
}



// 005e05f0  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(int param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int in_ECX;
  uint uVar7;
  undefined4 local_18c;
  uint local_188;
  uint local_184;
  uint local_180;
  undefined2 local_17c [2];
  undefined **local_178 [3];
  undefined1 local_16c [8];
  undefined1 local_164 [344];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f1db;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(local_17c + -0x10);
  ExceptionList = &local_c;
  iVar5 = *param_2;
  *param_2 = iVar5 + 1;
  swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar5 * 4),L"%d %d %d %d %d %d %d %d");
  uVar7 = local_184;
  iVar5 = *(int *)(in_ECX + 4);
  if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
  }
  *(int *)(in_ECX + 4) = iVar5;
  if (local_184 != *(uint *)(in_ECX + 0x24)) {
    if ((int)local_184 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x20),DAT_011e86d8);
    }
    iVar5 = ctor_dtor(-(uint)((int)((ulonglong)local_184 * 2 >> 0x20) != 0) |
                      (uint)((ulonglong)local_184 * 2),&DAT_01279c10,uVar4);
    if (*(int *)(in_ECX + 0x20) != 0) {
      uVar4 = *(uint *)(in_ECX + 0x24);
      if ((int)uVar7 < (int)*(uint *)(in_ECX + 0x24)) {
        uVar4 = uVar7;
      }
      while (uVar4 != 0) {
        *(undefined2 *)(iVar5 + (uVar4 - 1) * 2) =
             *(undefined2 *)(*(int *)(in_ECX + 0x20) + -2 + uVar4 * 2);
        uVar4 = uVar4 - 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x20),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x20) = iVar5;
    *(uint *)(in_ECX + 0x24) = uVar7;
  }
  if (local_180 != *(uint *)(in_ECX + 0x2c)) {
    if ((int)local_180 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x28),DAT_011e86d8);
    }
    local_18c = 0;
    iVar5 = ctor_dtor(-(uint)((int)((ulonglong)local_180 * 2 >> 0x20) != 0) |
                      (uint)((ulonglong)local_180 * 2),&DAT_01279c10,uVar4);
    if (*(int *)(in_ECX + 0x28) != 0) {
      uVar7 = *(uint *)(in_ECX + 0x2c);
      if ((int)local_180 < (int)*(uint *)(in_ECX + 0x2c)) {
        uVar7 = local_180;
      }
      while (uVar7 != 0) {
        *(undefined2 *)(iVar5 + (uVar7 - 1) * 2) =
             *(undefined2 *)(*(int *)(in_ECX + 0x28) + -2 + uVar7 * 2);
        uVar7 = uVar7 - 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x28),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x28) = iVar5;
    *(uint *)(in_ECX + 0x2c) = local_180;
  }
  if (0 < (int)local_184) {
    iVar5 = 0;
    do {
      iVar1 = *param_2;
      *param_2 = iVar1 + 1;
      swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar1 * 4),L"%d %d",&local_18c,local_17c);
      *(undefined2 *)(*(int *)(in_ECX + 0x20) + iVar5 * 2) = (undefined2)local_18c;
      *(undefined2 *)(*(int *)(in_ECX + 0x28) + iVar5 * 2) = local_17c[0];
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)local_184);
  }
  uVar7 = local_188;
  local_18c = local_188;
  if (local_188 != *(uint *)(in_ECX + 0x34)) {
    if ((int)local_188 < 1) {
      pvVar2 = *(void **)(in_ECX + 0x30);
      if (pvVar2 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar2,0x160,*(int *)((int)pvVar2 + -4),
                   Concurrency::details::SubAllocator::~SubAllocator);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
      }
      *(undefined4 *)(in_ECX + 0x30) = 0;
    }
    else {
      uVar4 = -(uint)((int)((ulonglong)local_188 * 0x160 >> 0x20) != 0) |
              (uint)((ulonglong)local_188 * 0x160);
      puVar6 = (uint *)FUN_004665d0(-(uint)(0xfffffffb < uVar4) | uVar4 + 4,DAT_01279c10);
      if (puVar6 == (uint *)0x0) {
        std::exception::exception((exception *)local_178,&PTR_s_bad_allocation_010f3ffc,1);
        local_178[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_178,(ThrowInfo *)&DAT_01050758);
      }
      *puVar6 = uVar7;
      _eh_vector_constructor_iterator_
                (puVar6 + 1,0x160,uVar7,FUN_005ec0c0,
                 Concurrency::details::SubAllocator::~SubAllocator);
      if (*(int *)(in_ECX + 0x30) != 0) {
        if ((int)*(uint *)(in_ECX + 0x34) <= (int)uVar7) {
          uVar7 = *(uint *)(in_ECX + 0x34);
        }
        if (uVar7 != 0) {
          iVar5 = uVar7 * 0x160;
          do {
            iVar5 = iVar5 + -0x160;
            uVar7 = uVar7 - 1;
            FUN_005ec190(*(int *)(in_ECX + 0x30) + iVar5);
          } while (uVar7 != 0);
        }
        pvVar2 = *(void **)(in_ECX + 0x30);
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar2,0x160,*(int *)((int)pvVar2 + -4),
                     Concurrency::details::SubAllocator::~SubAllocator);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar2 + -4,DAT_011e86d8);
        }
        uVar7 = local_18c;
      }
      *(uint **)(in_ECX + 0x30) = puVar6 + 1;
    }
    *(uint *)(in_ECX + 0x34) = uVar7;
  }
  iVar5 = 0;
  if (0 < (int)local_188) {
    do {
      FUN_005ec0c0();
      local_4 = 0;
      cVar3 = FUN_005eca80(param_1,param_2);
      if (cVar3 == '\0') {
        local_4 = 0xffffffff;
        _eh_vector_destructor_iterator_(local_164,0x18,10,FUN_00596a00);
        ExceptionList = local_c;
        return 0;
      }
      FUN_005ec190(local_16c);
      local_4 = 0xffffffff;
      _eh_vector_destructor_iterator_(local_164,0x18,10,FUN_00596a00);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)local_188);
  }
  ExceptionList = local_c;
  return 1;
}



// 005e0a40  FUN_005e0a40

void FUN_005e0a40(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3f200;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x71c71c7 < param_1) {
    std::length_error::ctor_dtor();
  }
  uVar1 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    uVar1 = (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x24;
  }
  if (uVar1 < param_1) {
    iVar2 = std::bad_alloc::ctor_dtor(param_1);
    local_8 = 0;
    FUN_005db850(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    local_8 = 0xffffffff;
    if (*(int *)(in_ECX + 4) != 0) {
      FUN_00599050(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 0x24;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// 005e0b49  Catch_All@005e0b49

void Catch_All_005e0b49(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
}



// 005e0b70  FUN_005e0b70

void FUN_005e0b70(int param_1,uint param_2)

{
  void *pvVar1;
  uint *puVar2;
  undefined4 *in_ECX;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 != in_ECX[1]) {
    pvVar1 = (void *)*in_ECX;
    if ((int)param_2 < 1) {
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar1,0x160,*(int *)((int)pvVar1 + -4),
                   Concurrency::details::SubAllocator::~SubAllocator);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
      }
      *in_ECX = 0;
    }
    else {
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar1,0x160,*(int *)((int)pvVar1 + -4),
                   Concurrency::details::SubAllocator::~SubAllocator);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
      }
      in_ECX[1] = param_2;
      uVar3 = -(uint)((int)((ulonglong)param_2 * 0x160 >> 0x20) != 0) |
              (uint)((ulonglong)param_2 * 0x160);
      puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar3) | uVar3 + 4,&DAT_01279c10);
      if (puVar2 == (uint *)0x0) {
        *in_ECX = 0;
      }
      else {
        *puVar2 = param_2;
        _eh_vector_constructor_iterator_
                  (puVar2 + 1,0x160,param_2,FUN_005ec0c0,
                   Concurrency::details::SubAllocator::~SubAllocator);
        *in_ECX = puVar2 + 1;
      }
    }
  }
  iVar4 = 0;
  if (0 < (int)in_ECX[1]) {
    iVar5 = 0;
    do {
      FUN_005ec190(iVar5 + param_1);
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x160;
    } while (iVar4 < (int)in_ECX[1]);
  }
  return;
}



// 005e0c70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1,int param_2,uint param_3,int param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  int in_ECX;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int local_38;
  undefined **local_2c [3];
  undefined1 local_20 [16];
  undefined4 local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_38 = *(int *)(in_ECX + 0x34);
  piVar6 = (int *)FUN_004665d0(-(uint)((int)((ulonglong)param_3 * 4 >> 0x20) != 0) |
                               (uint)((ulonglong)param_3 * 4),DAT_011e86d8);
  if (piVar6 == (int *)0x0) {
    std::exception::exception((exception *)local_2c,&PTR_s_bad_allocation_010f3ffc,1);
    local_2c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_2c,(ThrowInfo *)&DAT_01050758);
  }
  puVar7 = (undefined4 *)
           FUN_004665d0(-(uint)((int)((ulonglong)param_3 * 4 >> 0x20) != 0) |
                        (uint)((ulonglong)param_3 * 4),DAT_011e86d8);
  if (puVar7 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_2c,&PTR_s_bad_allocation_010f3ffc,1);
    local_2c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_2c,(ThrowInfo *)&DAT_01050758);
  }
  if (0 < (int)param_3) {
    puVar8 = puVar7;
    uVar11 = param_3;
    do {
      *(undefined4 *)(((int)piVar6 - (int)puVar7) + (int)puVar8) = 0xffffffff;
      *puVar8 = param_4;
      puVar8 = puVar8 + 1;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  if (0 < local_38) {
    param_4 = 0;
    do {
      FUN_005e6e40();
      FUN_005e8da0(*(undefined4 *)(param_4 + 4 + *(int *)(in_ECX + 0x30)),local_20);
      if ((((*(char *)(param_4 + 0x15c + *(int *)(in_ECX + 0x30)) == '\0') &&
           (cVar5 = FUN_005fd010(local_10,0xff3,&DAT_01279e9c), cVar5 == '\x01')) &&
          (fVar2 = local_c - *(float *)(param_1 + 0x14),
          fVar3 = local_8 - *(float *)(param_1 + 0x18), fVar4 = local_4 - *(float *)(param_1 + 0x1c)
          , fVar2 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4) +
                    ABS(local_8 - *(float *)(param_1 + 0x18)) * 0.5,
          *(float *)(in_ECX + 0xc) <= fVar2)) && (iVar13 = 0, 0 < (int)param_3)) {
LAB_005e0ee0:
        if ((float)puVar7[iVar13] <= fVar2) goto code_r0x005e0ef2;
        iVar10 = param_3 - 1;
        if (3 < iVar10 - iVar13) {
          puVar8 = puVar7 + (param_3 - 3);
          iVar12 = ((iVar10 - iVar13) - 4U >> 2) + 1;
          iVar10 = iVar10 + iVar12 * -4;
          piVar9 = piVar6 + (param_3 - 2);
          do {
            puVar8[2] = *(undefined4 *)(((int)puVar7 - (int)piVar6) + (int)piVar9);
            piVar9[1] = *piVar9;
            *(undefined4 *)(((int)puVar7 - (int)piVar6) + 0x10 + (int)(piVar9 + -4)) = *puVar8;
            *piVar9 = piVar9[-1];
            *puVar8 = puVar8[-1];
            piVar9[-1] = piVar9[-2];
            puVar8[-1] = puVar8[-2];
            piVar9[-2] = piVar9[-3];
            puVar8 = puVar8 + -4;
            iVar12 = iVar12 + -1;
            piVar9 = piVar9 + -4;
          } while (iVar12 != 0);
        }
        if (iVar13 < iVar10) {
          piVar9 = piVar6 + iVar10 + -1;
          do {
            iVar12 = iVar10 + -1;
            puVar7[iVar10] = *(undefined4 *)((int)piVar9 + ((int)puVar7 - (int)piVar6));
            piVar9[1] = *piVar9;
            piVar9 = piVar9 + -1;
            iVar10 = iVar12;
          } while (iVar13 < iVar12);
        }
        piVar6[iVar13] = *(int *)(param_4 + *(int *)(in_ECX + 0x30));
        puVar7[iVar13] = fVar2;
      }
LAB_005e0fb7:
      param_4 = param_4 + 0x160;
      local_38 = local_38 + -1;
    } while (local_38 != 0);
  }
  if (0 < (int)param_3) {
    piVar9 = piVar6;
    do {
      if (*piVar9 != -1) {
        iVar13 = *(int *)(param_2 + 4);
        if ((iVar13 == 0) ||
           ((uint)(*(int *)(param_2 + 0xc) - iVar13 >> 2) <=
            (uint)(*(int *)(param_2 + 8) - iVar13 >> 2))) {
          FUN_0043aec0(*(undefined4 *)(param_2 + 8),1,piVar9);
        }
        else {
          piVar1 = *(int **)(param_2 + 8);
          *piVar1 = *piVar9;
          *(int **)(param_2 + 8) = piVar1 + 1;
        }
      }
      piVar9 = piVar9 + 1;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(piVar6,DAT_011e86d8);
code_r0x005e0ef2:
  iVar13 = iVar13 + 1;
  if ((int)param_3 <= iVar13) goto LAB_005e0fb7;
  goto LAB_005e0ee0;
}



// 005e1160  FUN_005e1160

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



// 005e12b0  FUN_005e12b0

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



// 005e15f0  FUN_005e15f0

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



// 005e1800  FUN_005e1800

void FUN_005e1800(int param_1,int param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  int local_30;
  int local_28;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  uint local_c;
  
  iVar4 = *(int *)(in_ECX + 4);
  iVar6 = 0;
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
  local_c = 0xff9acd32;
  FUN_005d5d00(&local_18);
  iVar4 = param_3[1];
  if (0 < iVar4) {
    local_30 = 0;
    do {
      puVar5 = (undefined4 *)(*param_3 + local_30);
      local_10 = puVar5[2];
      local_18 = *puVar5;
      fVar2 = (float)iVar6 / (float)iVar4;
      local_14 = fVar2 * 0.5 + (float)puVar5[1];
      FUN_005d5d00(&local_18);
      local_28 = (int)(longlong)ROUND(fVar2 * 100.0);
      iVar4 = -local_28;
      local_28 = (int)(longlong)ROUND(fVar2 * 140.0);
      iVar3 = -local_28;
      local_28 = (int)(longlong)ROUND(fVar2 * 30.0);
      local_c = ((iVar4 - 0x66U | 0xffffff00) << 8 | iVar3 - 0x33U & 0xff) << 8 |
                0x32U - local_28 & 0xff;
      FUN_005d5d00(&local_18);
      iVar4 = param_3[1];
      local_30 = local_30 + 0xc;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
  local_18 = *(undefined4 *)(param_2 + 0x14);
  local_10 = *(undefined4 *)(param_2 + 0x1c);
  local_14 = *(float *)(param_2 + 0x18) + fVar1;
  FUN_005d5d00(&local_18);
  return;
}



// 005e1b50  FUN_005e1b50

void FUN_005e1b50(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *in_ECX;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[3] = param_1[3];
  piVar1 = in_ECX + 8;
  in_ECX[2] = param_1[2];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  if (piVar1 != param_1 + 8) {
    uVar2 = param_1[9];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = param_1[8];
      if (uVar2 != in_ECX[9]) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        in_ECX[9] = uVar2;
        iVar5 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 2 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 2),&DAT_01279c10);
        *piVar1 = iVar5;
      }
      iVar5 = 0;
      if (0 < (int)in_ECX[9]) {
        do {
          *(undefined2 *)(*piVar1 + iVar5 * 2) = *(undefined2 *)(iVar3 + iVar5 * 2);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)in_ECX[9]);
      }
    }
  }
  piVar1 = in_ECX + 10;
  if (piVar1 != param_1 + 10) {
    uVar2 = param_1[0xb];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = param_1[10];
      if (uVar2 != in_ECX[0xb]) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*piVar1,DAT_011e86d8);
        }
        in_ECX[0xb] = uVar2;
        iVar5 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 2 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 2),&DAT_01279c10);
        *piVar1 = iVar5;
      }
      iVar5 = 0;
      if (0 < (int)in_ECX[0xb]) {
        do {
          *(undefined2 *)(*piVar1 + iVar5 * 2) = *(undefined2 *)(iVar3 + iVar5 * 2);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)in_ECX[0xb]);
      }
    }
  }
  piVar1 = in_ECX + 0xc;
  if (piVar1 != param_1 + 0xc) {
    uVar2 = param_1[0xd];
    if ((int)uVar2 < 1) {
      pvVar4 = (void *)*piVar1;
      if (pvVar4 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar4,0x160,*(int *)((int)pvVar4 + -4),
                   Concurrency::details::SubAllocator::~SubAllocator);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar4 + -4,DAT_011e86d8);
      }
    }
    else {
      iVar3 = param_1[0xc];
      if (uVar2 != in_ECX[0xd]) {
        pvVar4 = (void *)*piVar1;
        if (pvVar4 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar4,0x160,*(int *)((int)pvVar4 + -4),
                     Concurrency::details::SubAllocator::~SubAllocator);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar4 + -4,DAT_011e86d8);
        }
        in_ECX[0xd] = uVar2;
        uVar7 = -(uint)((int)((ulonglong)uVar2 * 0x160 >> 0x20) != 0) |
                (uint)((ulonglong)uVar2 * 0x160);
        puVar6 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_01279c10);
        if (puVar6 == (uint *)0x0) {
          puVar8 = (uint *)0x0;
        }
        else {
          puVar8 = puVar6 + 1;
          *puVar6 = uVar2;
          _eh_vector_constructor_iterator_
                    (puVar8,0x160,uVar2,FUN_005ec0c0,
                     Concurrency::details::SubAllocator::~SubAllocator);
        }
        *piVar1 = (int)puVar8;
      }
      iVar5 = 0;
      if (0 < (int)in_ECX[0xd]) {
        iVar9 = 0;
        do {
          FUN_005ec190(iVar9 + iVar3);
          iVar5 = iVar5 + 1;
          iVar9 = iVar9 + 0x160;
        } while (iVar5 < (int)in_ECX[0xd]);
        return;
      }
    }
  }
  return;
}



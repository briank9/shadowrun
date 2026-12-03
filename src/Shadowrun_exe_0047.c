// Ghidra decompile of Shadowrun.exe - chunk 47

// 0099fa00  FUN_0099fa00

void FUN_0099fa00(int param_1,uint param_2,float param_3,int param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  
  uVar8 = param_2;
  iVar7 = param_1;
  uVar2 = *(uint *)(param_1 + 0x14);
  uVar9 = (uVar2 ^ param_2) & 0xffff ^ param_2;
  *(uint *)(param_1 + 0x14) = uVar9;
  uVar9 = uVar9 & 0xffff;
  bVar1 = *(byte *)(param_1 + 0x38);
  if ((bVar1 & 1) == 0) {
    if ((bVar1 & 2) != 0) {
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x10);
    }
    if (param_5 == 2) {
      switch(uVar9) {
      case 1:
        param_3 = param_3 + *(float *)(param_1 + 0xc);
        break;
      case 2:
        param_3 = (float)(int)param_3 + *(float *)(param_1 + 0xc);
        break;
      default:
        goto switchD_0099fa7b_caseD_3;
      case 4:
        param_3 = (float)((uint)param_3 & 0xffff) + *(float *)(param_1 + 0xc);
        break;
      case 8:
        param_3 = (float)(int)param_3._0_2_ + *(float *)(param_1 + 0xc);
        break;
      case 0x10:
        param_3 = (float)((uint)param_3 & 0xff) + *(float *)(param_1 + 0xc);
      }
      goto LAB_0099fbf8;
    }
    switch(uVar9) {
    case 1:
      *(float *)(param_1 + 0xc) = param_3;
      goto switchD_0099fa7b_caseD_3;
    case 2:
      goto switchD_0099fae9_caseD_2;
    default:
      goto switchD_0099fa7b_caseD_3;
    case 4:
      param_3 = (float)((uint)param_3 & 0xffff);
      break;
    case 8:
      param_3 = (float)(int)param_3._0_2_;
      break;
    case 0x10:
      param_3 = (float)((uint)param_3 & 0xff);
    }
    goto LAB_0099fbf8;
  }
  if ((bVar1 & 2) == 0) {
    puVar10 = &param_1;
    param_1 = 0;
  }
  else {
    puVar10 = (undefined4 *)(param_1 + 8);
    *puVar10 = *(undefined4 *)(param_1 + 0x10);
  }
  FUN_0099f430(uVar9,puVar10,&param_3);
  if (param_5 == 2) {
    switch(uVar9) {
    case 1:
      param_3 = param_3 * *(float *)(iVar7 + 0xc);
      break;
    case 2:
      param_3 = (float)(int)param_3 * *(float *)(iVar7 + 0xc);
      break;
    default:
      goto switchD_0099fa7b_caseD_3;
    case 4:
      param_3 = (float)((uint)param_3 & 0xffff) * *(float *)(iVar7 + 0xc);
      break;
    case 8:
      param_3 = (float)(int)param_3._0_2_ * *(float *)(iVar7 + 0xc);
      break;
    case 0x10:
      param_3 = (float)((uint)param_3 & 0xff) * *(float *)(iVar7 + 0xc);
    }
    goto LAB_0099fbf8;
  }
  switch(uVar9) {
  case 1:
    *(float *)(iVar7 + 0xc) = param_3;
    goto switchD_0099fa7b_caseD_3;
  case 2:
switchD_0099fae9_caseD_2:
    param_3 = (float)(int)param_3;
    break;
  default:
    goto switchD_0099fa7b_caseD_3;
  case 4:
    param_3 = (float)((uint)param_3 & 0xffff);
    break;
  case 8:
    param_3 = (float)(int)param_3._0_2_;
    break;
  case 0x10:
    param_3 = (float)((uint)param_3 & 0xff);
  }
LAB_0099fbf8:
  *(float *)(iVar7 + 0xc) = param_3;
switchD_0099fa7b_caseD_3:
  fVar3 = (float)*(int *)(DAT_0195ae30 + 0x78);
  if (*(int *)(DAT_0195ae30 + 0x78) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  if (((uVar2 & 0xffff0000) == (*(uint *)(iVar7 + 0x14) & 0xffff0000)) && ((uVar8 & 0xf000000) != 0)
     ) {
    iVar6 = (param_4 + 0x14) / 0x15;
    fVar4 = *(float *)(iVar7 + 0x1c) - (fVar3 - *(float *)(iVar7 + 0x18));
    fVar5 = (float)iVar6;
    if (iVar6 < 0) {
      fVar5 = fVar5 + 4.2949673e+09;
    }
    if (fVar5 < fVar4) {
      *(float *)(iVar7 + 0x1c) = fVar5;
      *(float *)(iVar7 + 0x18) = fVar3;
      return;
    }
  }
  else {
    iVar6 = (param_4 + 0x14) / 0x15;
    fVar4 = (float)iVar6;
    if (iVar6 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
  }
  *(float *)(iVar7 + 0x1c) = fVar4;
  *(float *)(iVar7 + 0x18) = fVar3;
  return;
}



// 0099fd50  FUN_0099fd50

void FUN_0099fd50(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4)

{
  int in_ECX;
  
  *param_1 = (short)(*(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0xc) >> 2);
  *param_2 = *(undefined2 *)(in_ECX + 4);
  *param_3 = (short)(*(int *)(in_ECX + 0x1c) - *(int *)(in_ECX + 0x18) >> 2);
  *param_4 = *(undefined2 *)(in_ECX + 4);
  return;
}



// 0099fe20  FUN_0099fe20

undefined4 FUN_0099fe20(void)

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



// 0099fe60  FUN_0099fe60

undefined4 FUN_0099fe60(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 8);
  piVar2 = *(int **)(in_ECX + 4);
  piVar3 = piVar2;
  if (piVar2 != piVar1) {
    do {
      if (*piVar3 == param_1) break;
      piVar3 = piVar3 + 1;
    } while (piVar3 != piVar1);
    if (piVar3 != piVar1) {
      if (1 < (uint)((int)piVar1 - (int)piVar2 >> 2)) {
        *piVar3 = piVar1[-1];
      }
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
      return 1;
    }
  }
  return 2;
}



// 0099feb0  FUN_0099feb0

uint FUN_0099feb0(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_0099f7a0(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// 0099ff40  FUN_0099ff40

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



// 0099ffb0  FUN_0099ffb0

undefined4 FUN_0099ffb0(int param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x2c);
  uVar1 = 0x1d;
  if (piVar3 != *(int **)(param_1 + 0x30)) {
    while (*piVar3 != param_2) {
      piVar3 = piVar3 + 1;
      if (piVar3 == *(int **)(param_1 + 0x30)) {
        return uVar1;
      }
    }
    uVar1 = 1;
    if (1 < (uint)(*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 2)) {
      *piVar3 = *(int *)(*(int *)(param_1 + 0x30) + -4);
    }
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -4;
    cVar2 = *(char *)(param_1 + 0x39) + -1;
    *(char *)(param_1 + 0x39) = cVar2;
    if ((*(char *)(param_1 + 0x3a) == '\0') && (cVar2 == '\0')) {
      *(undefined4 *)(param_1 + 0x34) = 6;
    }
  }
  return uVar1;
}



// 009a0020  FUN_009a0020

void FUN_009a0020(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  int in_ECX;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)(param_2 + 4);
  if (puVar5 != *(undefined4 **)(param_2 + 8)) {
    do {
      puVar1 = (undefined4 *)*puVar5;
      iVar2 = puVar1[0xd];
      if (iVar2 == 6) {
        FUN_009bfc60();
        (**(code **)*puVar1)(1);
        AK::MemoryMgr::Free(*(long *)(in_ECX + 0x20),puVar1);
        if (1 < (uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2)) {
          *puVar5 = *(undefined4 *)(*(int *)(param_2 + 8) + -4);
        }
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -4;
      }
      else {
        if (iVar2 == 2) {
          puVar1[9] = param_1;
          puVar1[0xd] = 3;
        }
        else if (iVar2 == 4) {
          fVar3 = (float)(param_1 - puVar1[9]);
          if (param_1 - puVar1[9] < 0) {
            fVar3 = fVar3 + 4.2949673e+09;
          }
          puVar1[0xd] = 1;
          puVar1[6] = fVar3 + (float)puVar1[6];
        }
        if ((puVar1[0xd] == 1) && (cVar4 = FUN_009bfa60(param_1), cVar4 != '\0')) {
          if (*(char *)((int)puVar1 + 0x3a) == '\0') {
            FUN_009bfc60();
            if (1 < (uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2)) {
              *puVar5 = *(undefined4 *)(*(int *)(param_2 + 8) + -4);
            }
            *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -4;
            (**(code **)*puVar1)(1);
            AK::MemoryMgr::Free(*(long *)(in_ECX + 0x20),puVar1);
            goto LAB_009a00e0;
          }
          puVar1[0xd] = 5;
        }
        puVar5 = puVar5 + 1;
      }
LAB_009a00e0:
    } while (puVar5 != *(undefined4 **)(param_2 + 8));
  }
  return;
}



// 009a0130  FUN_009a0130

undefined4 * FUN_009a0130(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = FUN_0099f7a0(8);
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



// 009a01b0  FUN_009a01b0

void FUN_009a01b0(void)

{
  int in_ECX;
  
  FUN_0099ff40(in_ECX + 8);
  FUN_0099ff40(in_ECX + 0x14);
  if (*(int *)(in_ECX + 0x20) != -1) {
    AK::MemoryMgr::DestroyPool(*(int *)(in_ECX + 0x20));
    *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
  }
  return;
}



// 009a01f0  FUN_009a01f0

undefined4 * FUN_009a01f0(int param_1,char param_2,int param_3)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  undefined4 *puVar5;
  uint *puVar6;
  
  puVar6 = (uint *)(in_ECX + 0x14);
  if (param_3 != 1) {
    puVar6 = (uint *)(in_ECX + 8);
  }
  piVar4 = (int *)puVar6[1];
  puVar5 = (undefined4 *)0x0;
  if ((uint)((int)puVar6[2] - (int)piVar4 >> 2) < *(uint *)(in_ECX + 4)) {
    iVar3 = FUN_009c7590(0x3c,*(undefined4 *)(in_ECX + 0x20));
    if (iVar3 == 0) {
      return (undefined4 *)0x0;
    }
    puVar5 = (undefined4 *)FUN_009bfa20();
  }
  else {
    fVar1 = 0.0;
    if (piVar4 == (int *)puVar6[2]) {
      return (undefined4 *)0x0;
    }
    do {
      puVar2 = (undefined4 *)*piVar4;
      if (fVar1 < (float)puVar2[8]) {
        fVar1 = (float)puVar2[8];
        puVar5 = puVar2;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)puVar6[2]);
    if (puVar5 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar5[7] = 0;
    FUN_009bfa60(0);
    FUN_009bfbf0();
    FUN_0099fe60(puVar5);
  }
  if (puVar5 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  if (*(char *)(param_1 + 0x18) != '\0') {
    FUN_0099f430(*(uint *)(param_1 + 4) & 0xffff,param_1 + 8,param_1 + 0xc);
  }
  iVar3 = FUN_009bfca0(param_1,*(undefined4 *)(DAT_0195ae30 + 0x78));
  if (iVar3 == 2) {
    FUN_009bfc60();
    (**(code **)*puVar5)(1);
    AK::MemoryMgr::Free(*(long *)(in_ECX + 0x20),puVar5);
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)puVar6[2];
  if (((uint)((int)((int)puVar2 - puVar6[1]) >> 2) < *puVar6) &&
     (puVar6[2] = (uint)(puVar2 + 1), puVar2 != (undefined4 *)0x0)) {
    *puVar2 = puVar5;
  }
  if (param_2 == '\0') {
    return puVar5;
  }
  puVar5[0xd] = 1;
  return puVar5;
}



// 009a0340  FUN_009a0340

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



// 009a03b0  FUN_009a03b0

void FUN_009a03b0(undefined4 param_1)

{
  int in_ECX;
  
  FUN_009a0020(param_1,in_ECX + 8);
  FUN_009a0020(param_1,in_ECX + 0x14);
  return;
}



// 009a04c0  FUN_009a04c0

undefined4 FUN_009a04c0(int param_1,undefined4 param_2,long param_3)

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
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 << 3);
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
      piVar1 = piVar2 + 2;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-2] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// 009a05d0  FUN_009a05d0

void FUN_009a05d0(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  puVar1 = (undefined4 *)0x0;
  for (puVar2 = *(undefined4 **)(in_ECX + 4 + (param_2 % 0x1f) * 4);
      (puVar2 != (undefined4 *)0x0 && (puVar2[1] != param_2)); puVar2 = (undefined4 *)*puVar2) {
    puVar1 = puVar2;
  }
  *param_1 = in_ECX + 4;
  param_1[1] = param_2 % 0x1f;
  param_1[2] = (int)puVar2;
  param_1[3] = (int)puVar1;
  return;
}



// 009a0660  FUN_009a0660

undefined4 FUN_009a0660(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[0x20] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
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
  return 1;
}



// 009a06e0  FUN_009a06e0

void FUN_009a06e0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long *in_ECX;
  int iVar3;
  long *plVar4;
  
  iVar3 = 0x1f;
  plVar4 = in_ECX;
  do {
    plVar4 = plVar4 + 1;
    puVar2 = (undefined4 *)*plVar4;
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      AK::MemoryMgr::Free(*in_ECX,puVar2);
      puVar2 = puVar1;
    }
    *plVar4 = 0;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  in_ECX[0x20] = 0;
  return;
}



// 009a0870  FUN_009a0870

void FUN_009a0870(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 8) + -0xc);
  if (puVar3 < puVar1) {
    uVar2 = ((uint)((int)puVar1 + (-1 - (int)puVar3)) / 0xc + 1) * 0xc >> 2;
    puVar1 = puVar3 + 3;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0xc;
  *param_1 = *param_2;
  return;
}



// 009a0990  FUN_009a0990

undefined4 FUN_009a0990(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int *in_ECX;
  undefined4 *puVar6;
  int iVar7;
  
  iVar7 = *in_ECX + param_1;
  pvVar4 = AK::MemoryMgr::Malloc(DAT_01106dd8,iVar7 * 0xc);
  if (pvVar4 == (void *)0x0) {
    return 0;
  }
  iVar3 = (in_ECX[2] - in_ECX[1]) / 0xc;
  if (in_ECX[1] != 0) {
    if (iVar3 != 0) {
      iVar5 = 0;
      param_1 = iVar3;
      do {
        puVar6 = (undefined4 *)(in_ECX[1] + iVar5);
        puVar1 = (undefined4 *)(iVar5 + (int)pvVar4);
        *puVar1 = *puVar6;
        puVar1[1] = puVar6[1];
        puVar1[2] = puVar6[2];
        iVar5 = iVar5 + 0xc;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  pvVar2 = (void *)((int)pvVar4 + iVar3 * 0xc);
  in_ECX[1] = (int)pvVar4;
  in_ECX[2] = (int)pvVar2;
  *in_ECX = iVar7;
  return CONCAT31((int3)((uint)pvVar2 >> 8),1);
}



// 009a0ad0  FUN_009a0ad0

void FUN_009a0ad0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = param_1;
  if (*(int *)(DAT_0195aee0 + 0x20) != 0) {
    uVar1 = FUN_009926b0(param_1);
    *in_ECX = uVar1;
  }
  return;
}



// 009a0b00  FUN_009a0b00

void FUN_009a0b00(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f633c0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[8] = 0xffffffff;
  in_ECX[9] = 0xffffffff;
  in_ECX[0x29] = 0;
  return;
}



// 009a0b40  FUN_009a0b40

void FUN_009a0b40(void)

{
  int iVar1;
  
  iVar1 = FUN_009a04c0(8,0xffffffff,DAT_01106dd4);
  if (iVar1 == 1) {
    FUN_009a0660(DAT_01106dd4);
  }
  return;
}



// 009a0b70  FUN_009a0b70

void FUN_009a0b70(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) == -1) {
    return;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x28);
  uVar4 = 0;
  while ((puVar1 == (undefined4 *)0x0 && (uVar4 = uVar4 + 1, uVar4 < 0x1f))) {
    puVar1 = *(undefined4 **)(in_ECX + 0x28 + uVar4 * 4);
  }
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)puVar1[2];
    iVar3 = puVar2[0x35];
    puVar2[0x35] = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      (**(code **)*puVar2)(1);
      AK::MemoryMgr::Free(DAT_01106dd8,puVar2);
    }
    FUN_0098ea50(0,puVar1[1],0);
    puVar1 = (undefined4 *)*puVar1;
    while ((puVar1 == (undefined4 *)0x0 && (uVar4 = uVar4 + 1, uVar4 < 0x1f))) {
      puVar1 = (undefined4 *)((undefined4 *)(in_ECX + 0x28))[uVar4];
    }
  }
  FUN_009a06e0();
  return;
}



// 009a0c40  FUN_009a0c40

void FUN_009a0c40(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x28);
  uVar2 = 0;
  while ((puVar1 == (undefined4 *)0x0 && (uVar2 = uVar2 + 1, uVar2 < 0x1f))) {
    puVar1 = *(undefined4 **)(in_ECX + 0x28 + uVar2 * 4);
  }
  while (puVar1 != (undefined4 *)0x0) {
    FUN_009bb640(param_1);
    puVar1 = (undefined4 *)*puVar1;
    while ((puVar1 == (undefined4 *)0x0 && (uVar2 = uVar2 + 1, uVar2 < 0x1f))) {
      puVar1 = *(undefined4 **)(in_ECX + 0x28 + uVar2 * 4);
    }
  }
  return;
}



// 009a0cc0  FUN_009a0cc0

void FUN_009a0cc0(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 *local_24;
  uint local_14;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x28);
  uVar3 = 0;
  local_24 = (undefined4 *)0x0;
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
      if (0x1e < uVar3) break;
      puVar2 = *(undefined4 **)(in_ECX + 0x28 + uVar3 * 4);
    } while (puVar2 == (undefined4 *)0x0);
  }
  while (puVar2 != (undefined4 *)0x0) {
    if (*(int *)(puVar2[2] + 0x50) != -1) {
      local_24 = (undefined4 *)((int)local_24 + 1);
    }
    puVar2 = (undefined4 *)*puVar2;
    while ((puVar2 == (undefined4 *)0x0 && (uVar3 = uVar3 + 1, uVar3 < 0x1f))) {
      puVar2 = *(undefined4 **)(in_ECX + 0x28 + uVar3 * 4);
    }
  }
  iVar4 = (int)local_24 * 0x3c + 0xc;
  if ((*(int *)(DAT_0195aee0 + 0x20) != 0) &&
     (puVar2 = (undefined4 *)FUN_009926b0(iVar4), puVar2 != (undefined4 *)0x0)) {
    *puVar2 = 0x400000;
    puVar2[1] = DAT_0195aeec;
    puVar2[2] = local_24;
    piVar7 = *(int **)(in_ECX + 0x28);
    uVar3 = 0;
    while ((piVar7 == (int *)0x0 && (uVar3 = uVar3 + 1, uVar3 < 0x1f))) {
      piVar7 = *(int **)(in_ECX + 0x28 + uVar3 * 4);
    }
    if (piVar7 != (int *)0x0) {
      puVar6 = puVar2 + 4;
      local_24 = puVar6;
      local_14 = uVar3;
      do {
        puVar5 = (undefined4 *)(piVar7[2] + 0x50);
        if (*(int *)(piVar7[2] + 0x50) != -1) {
          puVar6[-1] = piVar7[1];
          *puVar6 = *(undefined4 *)(piVar7[2] + 0x8c);
          iVar8 = 0;
          puVar6 = puVar6 + 1;
          do {
            *puVar6 = *puVar5;
            puVar6[1] = puVar5[1];
            puVar6[2] = puVar5[2];
            uVar1 = FUN_00994050(*puVar5);
            *(undefined1 *)((int)local_24 + iVar8 + 0x34) = uVar1;
            iVar8 = iVar8 + 1;
            puVar6 = puVar6 + 3;
            puVar5 = puVar5 + 3;
          } while (iVar8 < 4);
          puVar6 = local_24 + 0xf;
          uVar3 = local_14;
          local_24 = puVar6;
        }
        piVar7 = (int *)*piVar7;
        if (piVar7 == (int *)0x0) {
          do {
            uVar3 = uVar3 + 1;
            if (0x1e < uVar3) break;
            piVar7 = (int *)((undefined4 *)(in_ECX + 0x28))[uVar3];
          } while (piVar7 == (int *)0x0);
          local_14 = uVar3;
        }
      } while (piVar7 != (int *)0x0);
    }
    iVar8 = DAT_0195aee0;
    FUN_00992850(puVar2,iVar4);
    SetEvent(*(HANDLE *)(iVar8 + 0xc));
  }
  return;
}



// 009a0ea0  FUN_009a0ea0

void FUN_009a0ea0(void)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  float *pfVar10;
  char *pcVar11;
  int iVar12;
  undefined4 *puVar13;
  int local_20;
  
  uVar8 = *(uint *)(in_ECX + 0xa4);
  local_20 = 0;
  pcVar4 = AK::MemoryMgr::Malloc(DAT_01106e04,uVar8);
  if (pcVar4 != (char *)0x0) {
    pcVar11 = pcVar4;
    for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      pcVar11[0] = '\0';
      pcVar11[1] = '\0';
      pcVar11[2] = '\0';
      pcVar11[3] = '\0';
      pcVar11 = pcVar11 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar11 = '\0';
      pcVar11 = pcVar11 + 1;
    }
    puVar5 = *(undefined4 **)(in_ECX + 0x28);
    uVar8 = 0;
    while ((pcVar11 = pcVar4, puVar5 == (undefined4 *)0x0 && (uVar8 = uVar8 + 1, uVar8 < 0x1f))) {
      puVar5 = *(undefined4 **)(in_ECX + 0x28 + uVar8 * 4);
    }
    while (puVar5 != (undefined4 *)0x0) {
      iVar12 = 0;
      pfVar10 = (float *)(puVar5[2] + 0xb0);
      do {
        if ((pfVar10[-8] != 0.0) || (*pfVar10 != 0.0)) {
          local_20 = local_20 + 1;
          *pcVar11 = '\x01';
          break;
        }
        iVar12 = iVar12 + 1;
        pfVar10 = pfVar10 + 1;
      } while (iVar12 < 8);
      puVar5 = (undefined4 *)*puVar5;
      pcVar11 = pcVar11 + 1;
      while ((puVar5 == (undefined4 *)0x0 && (uVar8 = uVar8 + 1, uVar8 < 0x1f))) {
        puVar5 = *(undefined4 **)(in_ECX + 0x28 + uVar8 * 4);
      }
    }
    iVar12 = local_20 * 0x44 + 0xc;
    if ((*(int *)(DAT_0195aee0 + 0x20) != 0) &&
       (puVar5 = (undefined4 *)FUN_009926b0(iVar12), puVar5 != (undefined4 *)0x0)) {
      *puVar5 = 0x1000000;
      puVar5[1] = DAT_0195aeec;
      puVar5[2] = local_20;
      puVar9 = *(undefined4 **)(in_ECX + 0x28);
      uVar8 = 0;
      while ((puVar9 == (undefined4 *)0x0 && (uVar8 = uVar8 + 1, uVar8 < 0x1f))) {
        puVar9 = *(undefined4 **)(in_ECX + 0x28 + uVar8 * 4);
      }
      if (puVar9 != (undefined4 *)0x0) {
        puVar13 = puVar5 + 3;
        puVar6 = puVar5 + 0xc;
        pcVar11 = pcVar4;
        do {
          cVar2 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          if (cVar2 != '\0') {
            *puVar13 = puVar9[1];
            uVar1 = *(undefined4 *)(puVar9[2] + 0xb0);
            puVar6[-8] = *(undefined4 *)(puVar9[2] + 0x90);
            *puVar6 = uVar1;
            uVar1 = *(undefined4 *)(puVar9[2] + 0xb4);
            puVar6[-7] = *(undefined4 *)(puVar9[2] + 0x94);
            puVar6[1] = uVar1;
            uVar1 = *(undefined4 *)(puVar9[2] + 0xb8);
            puVar6[-6] = *(undefined4 *)(puVar9[2] + 0x98);
            puVar6[2] = uVar1;
            uVar1 = *(undefined4 *)(puVar9[2] + 0xbc);
            puVar6[-5] = *(undefined4 *)(puVar9[2] + 0x9c);
            puVar6[3] = uVar1;
            uVar1 = *(undefined4 *)(puVar9[2] + 0xc0);
            puVar6[-4] = *(undefined4 *)(puVar9[2] + 0xa0);
            puVar6[4] = uVar1;
            uVar1 = *(undefined4 *)(puVar9[2] + 0xc4);
            puVar6[-3] = *(undefined4 *)(puVar9[2] + 0xa4);
            puVar6[5] = uVar1;
            uVar1 = *(undefined4 *)(puVar9[2] + 200);
            puVar6[-2] = *(undefined4 *)(puVar9[2] + 0xa8);
            puVar6[6] = uVar1;
            uVar1 = *(undefined4 *)(puVar9[2] + 0xcc);
            puVar6[-1] = *(undefined4 *)(puVar9[2] + 0xac);
            puVar6[7] = uVar1;
            puVar13 = puVar13 + 0x11;
            puVar6 = puVar6 + 0x11;
          }
          puVar9 = (undefined4 *)*puVar9;
          while ((puVar9 == (undefined4 *)0x0 && (uVar8 = uVar8 + 1, uVar8 < 0x1f))) {
            puVar9 = *(undefined4 **)(in_ECX + 0x28 + uVar8 * 4);
          }
        } while (puVar9 != (undefined4 *)0x0);
      }
      AK::MemoryMgr::Free(DAT_01106e04,pcVar4);
      iVar3 = DAT_0195aee0;
      FUN_00992850(puVar5,iVar12);
      SetEvent(*(HANDLE *)(iVar3 + 0xc));
    }
  }
  return;
}



// 009a1160  FUN_009a1160

void FUN_009a1160(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  iVar2 = *(int *)(in_ECX + 0xa4);
  iVar1 = iVar2 * 8 + 0xec;
  if ((*(int *)(DAT_0195aee0 + 0x20) != 0) &&
     (puVar3 = (undefined4 *)FUN_009926b0(iVar1), puVar3 != (undefined4 *)0x0)) {
    *puVar3 = 0x800000;
    puVar3[1] = DAT_0195aeec;
    *(undefined1 *)(puVar3 + 8) = DAT_0195b090;
    puVar3[2] = DAT_0195b078;
    puVar3[3] = DAT_0195b07c;
    puVar3[4] = DAT_0195b080;
    puVar3[5] = DAT_0195b084;
    puVar3[6] = DAT_0195b088;
    puVar3[7] = DAT_0195b08c;
    *(undefined1 *)(puVar3 + 0xf) = DAT_0195b108;
    puVar3[9] = DAT_0195b0f0;
    puVar3[10] = DAT_0195b0f4;
    puVar3[0xb] = DAT_0195b0f8;
    puVar3[0xc] = DAT_0195b0fc;
    puVar3[0xd] = DAT_0195b100;
    puVar3[0xe] = DAT_0195b104;
    *(undefined1 *)(puVar3 + 0x16) = DAT_0195b180;
    puVar3[0x10] = DAT_0195b168;
    puVar3[0x11] = DAT_0195b16c;
    puVar3[0x12] = DAT_0195b170;
    puVar3[0x13] = DAT_0195b174;
    puVar3[0x14] = DAT_0195b178;
    puVar3[0x15] = DAT_0195b17c;
    *(undefined1 *)(puVar3 + 0x1d) = DAT_0195b1f8;
    puVar3[0x17] = DAT_0195b1e0;
    puVar3[0x18] = DAT_0195b1e4;
    puVar3[0x19] = DAT_0195b1e8;
    puVar3[0x1a] = DAT_0195b1ec;
    puVar3[0x1b] = DAT_0195b1f0;
    puVar3[0x1c] = DAT_0195b1f4;
    *(undefined1 *)(puVar3 + 0x24) = DAT_0195b270;
    puVar3[0x1e] = DAT_0195b258;
    puVar3[0x1f] = DAT_0195b25c;
    puVar3[0x20] = DAT_0195b260;
    puVar3[0x21] = DAT_0195b264;
    puVar3[0x22] = DAT_0195b268;
    puVar3[0x23] = DAT_0195b26c;
    *(undefined1 *)(puVar3 + 0x2b) = DAT_0195b2e8;
    puVar3[0x25] = DAT_0195b2d0;
    puVar3[0x26] = DAT_0195b2d4;
    puVar3[0x27] = DAT_0195b2d8;
    puVar3[0x28] = DAT_0195b2dc;
    puVar3[0x29] = DAT_0195b2e0;
    puVar3[0x2a] = DAT_0195b2e4;
    *(undefined1 *)(puVar3 + 0x32) = DAT_0195b360;
    puVar3[0x2c] = DAT_0195b348;
    puVar3[0x2d] = DAT_0195b34c;
    puVar3[0x2e] = DAT_0195b350;
    puVar3[0x2f] = DAT_0195b354;
    puVar3[0x30] = DAT_0195b358;
    puVar3[0x31] = DAT_0195b35c;
    *(undefined1 *)(puVar3 + 0x39) = DAT_0195b3d8;
    puVar3[0x33] = DAT_0195b3c0;
    puVar3[0x34] = DAT_0195b3c4;
    puVar3[0x35] = DAT_0195b3c8;
    puVar3[0x36] = DAT_0195b3cc;
    puVar3[0x37] = DAT_0195b3d0;
    puVar3[0x38] = DAT_0195b3d4;
    puVar3[0x3a] = iVar2;
    puVar4 = *(undefined4 **)(in_ECX + 0x28);
    uVar5 = 0;
    while ((puVar4 == (undefined4 *)0x0 && (uVar5 = uVar5 + 1, uVar5 < 0x1f))) {
      puVar4 = *(undefined4 **)(in_ECX + 0x28 + uVar5 * 4);
    }
    if (puVar4 != (undefined4 *)0x0) {
      puVar6 = puVar3 + 0x3c;
      do {
        puVar6[-1] = puVar4[1];
        *puVar6 = *(undefined4 *)(puVar4[2] + 0x4c);
        puVar4 = (undefined4 *)*puVar4;
        puVar6 = puVar6 + 2;
        while ((puVar4 == (undefined4 *)0x0 && (uVar5 = uVar5 + 1, uVar5 < 0x1f))) {
          puVar4 = *(undefined4 **)(in_ECX + 0x28 + uVar5 * 4);
        }
      } while (puVar4 != (undefined4 *)0x0);
    }
    iVar2 = DAT_0195aee0;
    FUN_00992850(puVar3,iVar1);
    SetEvent(*(HANDLE *)(iVar2 + 0xc));
  }
  return;
}



// 009a14a0  FUN_009a14a0

void FUN_009a14a0(void)

{
  int *in_ECX;
  
  if (*in_ECX != -1) {
    FUN_009a06e0();
    *in_ECX = -1;
  }
  return;
}



// 009a14c0  FUN_009a14c0

undefined4 * FUN_009a14c0(uint param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4 + (param_1 % 0x1f) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (puVar1[1] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + 2;
}



// 009a1500  FUN_009a1500

long * FUN_009a1500(uint param_1)

{
  undefined4 *puVar1;
  long *plVar2;
  long *in_ECX;
  uint uVar3;
  
  uVar3 = param_1 % 0x1f;
  puVar1 = (undefined4 *)in_ECX[uVar3 + 1];
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009a1532:
      plVar2 = AK::MemoryMgr::Malloc(*in_ECX,0xc);
      if (plVar2 == (long *)0x0) {
        return (long *)0x0;
      }
      *plVar2 = in_ECX[uVar3 + 1];
      plVar2[1] = param_1;
      in_ECX[uVar3 + 1] = (long)plVar2;
      in_ECX[0x20] = in_ECX[0x20] + 1;
      return plVar2 + 2;
    }
    if (puVar1[1] == param_1) {
      if (puVar1 + 2 != (long *)0x0) {
        return puVar1 + 2;
      }
      goto LAB_009a1532;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009a1570  FUN_009a1570

void FUN_009a1570(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *in_ECX;
  
  iVar1 = param_2[1];
  uVar2 = *param_2;
  plVar3 = (long *)param_2[2];
  lVar4 = *plVar3;
  plVar5 = (long *)param_2[3];
  if (plVar5 == (long *)0x0) {
    in_ECX[iVar1 + 1] = *plVar3;
  }
  else {
    *plVar5 = lVar4;
  }
  AK::MemoryMgr::Free(*in_ECX,plVar3);
  in_ECX[0x20] = in_ECX[0x20] + -1;
  *param_1 = uVar2;
  param_1[1] = iVar1;
  param_1[2] = lVar4;
  param_1[3] = plVar5;
  return;
}



// 009a15e0  FUN_009a15e0

undefined4 FUN_009a15e0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),8), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// 009a1650  FUN_009a1650

uint FUN_009a1650(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0xc;
  if (*in_ECX <= uVar1) {
    cVar2 = FUN_009a0990(5);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0xc;
  return uVar1;
}



// 009a16f0  FUN_009a16f0

int FUN_009a16f0(uint param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0x28 + (param_1 % 0x1f) * 4);
  if (piVar2 != (int *)0x0) {
    while (piVar2[1] != param_1) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return 0;
      }
    }
    if (piVar2 + 2 != (int *)0x0) {
      iVar1 = piVar2[2];
      *(int *)(iVar1 + 0xd4) = *(int *)(iVar1 + 0xd4) + 1;
      return iVar1;
    }
  }
  return 0;
}



// 009a1750  FUN_009a1750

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



// 009a1810  FUN_009a1810

void FUN_009a1810(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_20 [16];
  undefined1 local_10 [8];
  int local_8;
  
  FUN_009a05d0(local_10,param_1);
  if (local_8 != 0) {
    puVar1 = *(undefined4 **)(local_8 + 8);
    FUN_009a1570(local_20,local_10);
    iVar2 = puVar1[0x35];
    puVar1[0x35] = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      (**(code **)*puVar1)(1);
      AK::MemoryMgr::Free(DAT_01106dd8,puVar1);
    }
    FUN_0098ea50(0,param_1,0);
  }
  return;
}



// 009a18a0  FUN_009a18a0

undefined4 FUN_009a18a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_009a14c0(param_1);
    if (iVar1 != 0) {
      FUN_009bb360(param_2,param_3);
      return 1;
    }
  }
  return 2;
}



// 009a18e0  FUN_009a18e0

undefined4 FUN_009a18e0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_009a14c0(param_1);
    if (iVar1 != 0) {
      FUN_009bb380(param_2);
      return 1;
    }
  }
  return 2;
}



// 009a1980  FUN_009a1980

undefined4 FUN_009a1980(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0x28 + (param_1 % 0x1f) * 4);
  if (piVar2 != (int *)0x0) {
    while (piVar2[1] != param_1) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return 2;
      }
    }
    if (piVar2 != (int *)0xfffffff8) {
      uVar1 = FUN_009bb390(param_2,param_3);
      return uVar1;
    }
  }
  return 2;
}



// 009a19e0  FUN_009a19e0

undefined4 FUN_009a19e0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0x28 + (param_1 % 0x1f) * 4);
  if (piVar2 != (int *)0x0) {
    while (piVar2[1] != param_1) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return 2;
      }
    }
    if (piVar2 != (int *)0xfffffff8) {
      uVar1 = FUN_009bb410(param_2);
      return uVar1;
    }
  }
  return 2;
}



// 009a1a40  FUN_009a1a40

undefined4 FUN_009a1a40(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0x28 + (param_1 % 0x1f) * 4);
  if (piVar2 != (int *)0x0) {
    while (piVar2[1] != param_1) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return 2;
      }
    }
    if (piVar2 != (int *)0xfffffff8) {
      uVar1 = FUN_009bb430(param_2,param_3,param_4);
      return uVar1;
    }
  }
  return 2;
}



// 009a1ab0  FUN_009a1ab0

undefined4 * FUN_009a1ab0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009a1adc:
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
    *(undefined4 *)(iVar1 + 4) = param_1;
    return (undefined4 *)(iVar1 + 4);
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar2 = AK::MemoryMgr::Malloc(in_ECX[7],8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = in_ECX[2];
      in_ECX[2] = puVar2;
      goto LAB_009a1adc;
    }
  }
  return (undefined4 *)0x0;
}



// 009a1b50  FUN_009a1b50

int * FUN_009a1b50(int param_1,int param_2,int param_3)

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
  piVar2 = (int *)FUN_009a1650();
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar2 = param_1;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  return piVar2 + 1;
}



// 009a1bb0  FUN_009a1bb0

int * FUN_009a1bb0(int param_1)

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
      piVar4 = piVar4 + 3;
    } while (piVar4 != piVar1);
    if (piVar4 != piVar1) {
      if (piVar4 < piVar1 + -3) {
        uVar2 = (int)(piVar1 + -3) + (-1 - (int)piVar4);
        piVar1 = (int *)(uVar2 * -0x55555555);
        piVar3 = piVar4 + 3;
        for (uVar2 = (uVar2 / 0xc + 1) * 0xc >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *piVar4 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
        }
      }
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0xc;
    }
  }
  return piVar1;
}



// 009a1c00  FUN_009a1c00

void FUN_009a1c00(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 2 <= puVar1)) {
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



// 009a1c50  FUN_009a1c50

void FUN_009a1c50(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  
  if (param_2 != 0) {
    piVar2 = *(int **)(param_2 + 0x84);
    piVar1 = *(int **)(param_2 + 0x88);
    if (piVar2 != piVar1) {
      do {
        if (*piVar2 == param_3) break;
        piVar2 = piVar2 + 3;
      } while (piVar2 != piVar1);
      if ((piVar2 != piVar1) && (piVar2 + 1 != (int *)0x0)) {
        *param_1 = piVar2[1];
        param_1[1] = piVar2[2];
        return;
      }
    }
  }
  *param_1 = -1;
  param_1[1] = 0;
  return;
}



// 009a1cb0  FUN_009a1cb0

int FUN_009a1cb0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 2;
  }
  iVar1 = FUN_009a1b50(param_2,*param_3,param_3[1]);
  return 2 - (uint)(iVar1 != 0);
}



// 009a1cf0  FUN_009a1cf0

undefined4 FUN_009a1cf0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  if (param_2 != 0) {
    FUN_009a1bb0(param_1);
    return 1;
  }
  piVar5 = *(int **)(in_ECX + 0x28);
  uVar3 = 0;
  while ((uVar2 = uVar3, piVar5 == (int *)0x0 && (uVar3 = uVar3 + 1, uVar2 = uVar3, uVar3 < 0x1f)))
  {
    piVar5 = *(int **)(in_ECX + 0x28 + uVar3 * 4);
  }
  do {
    do {
      if (piVar5 == (int *)0x0) {
        return 1;
      }
      iVar1 = piVar5[2];
      piVar7 = *(int **)(iVar1 + 0x84);
      piVar6 = *(int **)(iVar1 + 0x88);
      if (piVar7 != piVar6) {
        do {
          if (*piVar7 == param_1) break;
          piVar7 = piVar7 + 3;
        } while (piVar7 != piVar6);
        if (piVar7 != piVar6) {
          if (piVar7 < piVar6 + -3) {
            uVar4 = ((uint)((int)(piVar6 + -3) + (-1 - (int)piVar7)) / 0xc + 1) * 0xc >> 2;
            piVar6 = piVar7 + 3;
            for (; uVar3 = uVar2, uVar4 != 0; uVar4 = uVar4 - 1) {
              *piVar7 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar7 = piVar7 + 1;
            }
          }
          *(int *)(iVar1 + 0x88) = *(int *)(iVar1 + 0x88) + -0xc;
        }
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
    do {
      uVar3 = uVar3 + 1;
      uVar2 = uVar3;
      if (0x1e < uVar3) break;
      piVar5 = (int *)((undefined4 *)(in_ECX + 0x28))[uVar3];
    } while (piVar5 == (int *)0x0);
  } while( true );
}



// 009a1e10  FUN_009a1e10

void FUN_009a1e10(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 != (int *)0x0) {
    while (piVar1[1] != *(int *)(param_1 + 0xc)) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        FUN_009a1ab0();
        return;
      }
    }
    if (piVar1 != (int *)0xfffffffc) {
      return;
    }
  }
  FUN_009a1ab0();
  return;
}



// 009a1e50  FUN_009a1e50

void FUN_009a1e50(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  FUN_009a0c40(param_1);
  for (puVar1 = *(undefined4 **)(in_ECX + 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    FUN_009a1ab0(puVar1[1]);
  }
  return;
}



// 009a1e80  FUN_009a1e80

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



// 009a1ef0  FUN_009a1ef0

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



// 009a2000  FUN_009a2000

void FUN_009a2000(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 8) + -0x14);
  if (puVar3 < puVar1) {
    uVar2 = ((uint)((int)puVar1 + (-1 - (int)puVar3)) / 0x14 + 1) * 0x14 >> 2;
    puVar1 = puVar3 + 5;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x14;
  *param_1 = *param_2;
  return;
}



// 009a2070  FUN_009a2070

void FUN_009a2070(float param_1)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  float fVar4;
  undefined4 *in_ECX;
  uint uVar5;
  float *pfVar6;
  
  pfVar2 = (float *)*in_ECX;
  if ((pfVar2 != (float *)0x0) && (uVar3 = in_ECX[1], uVar3 != 0)) {
    if (uVar3 == 1) {
      param_1 = pfVar2[1];
    }
    else {
      uVar5 = 0;
      if (uVar3 != 0) {
        pfVar6 = pfVar2;
        do {
          fVar1 = *pfVar6;
          if ((!NAN(param_1) && !NAN(fVar1)) && param_1 < fVar1 != (param_1 == fVar1)) {
            param_1 = pfVar2[uVar5 * 3 + 1];
            break;
          }
          if ((uVar5 < uVar3 - 1) && (param_1 < pfVar6[3])) {
            pfVar2 = pfVar2 + uVar5 * 3;
            if (pfVar2[2] == 5.60519e-45) {
              param_1 = (float)FUN_009899f6();
            }
            else if (pfVar2[2] == 1.26117e-44) {
              param_1 = pfVar2[1];
            }
            else {
              fVar1 = (float)(int)pfVar2[4];
              if ((int)pfVar2[4] < 0) {
                fVar1 = fVar1 + 4.2949673e+09;
              }
              fVar4 = (float)(int)pfVar2[1];
              if ((int)pfVar2[1] < 0) {
                fVar4 = fVar4 + 4.2949673e+09;
              }
              FUN_009a65f0((param_1 - *pfVar2) / (pfVar2[3] - *pfVar2),fVar4,fVar1,pfVar2[2]);
              param_1 = (float)FUN_009899f6();
            }
            break;
          }
          if (uVar5 == uVar3 - 1) {
            param_1 = pfVar2[uVar5 * 3 + 1];
            break;
          }
          uVar5 = uVar5 + 1;
          pfVar6 = pfVar6 + 3;
        } while (uVar5 < uVar3);
      }
    }
  }
  if (in_ECX[2] == 1) {
    fVar1 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    FUN_009a68f0(fVar1);
    FUN_009899f6();
  }
  else if (in_ECX[2] == 2) {
    fVar1 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    FUN_009a6900(fVar1);
    FUN_009899f6();
    return;
  }
  return;
}



// 009a2200  FUN_009a2200

undefined4 FUN_009a2200(void)

{
  undefined4 *in_ECX;
  
  if ((void *)*in_ECX != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return 1;
}



// 009a2380  FUN_009a2380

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



// 009a2420  FUN_009a2420

undefined4 FUN_009a2420(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[0x20] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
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
  return 1;
}



// 009a24a0  FUN_009a24a0

void FUN_009a24a0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long *in_ECX;
  int iVar3;
  long *plVar4;
  
  iVar3 = 0x1f;
  plVar4 = in_ECX;
  do {
    plVar4 = plVar4 + 1;
    puVar2 = (undefined4 *)*plVar4;
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      AK::MemoryMgr::Free(*in_ECX,puVar2);
      puVar2 = puVar1;
    }
    *plVar4 = 0;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  in_ECX[0x20] = 0;
  return;
}



// 009a24f0  FUN_009a24f0

void FUN_009a24f0(int *param_1)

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



// 009a2560  FUN_009a2560

undefined4 FUN_009a2560(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[0x20] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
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
  return 1;
}



// 009a25e0  FUN_009a25e0

void FUN_009a25e0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long *in_ECX;
  int iVar3;
  long *plVar4;
  
  iVar3 = 0x1f;
  plVar4 = in_ECX;
  do {
    plVar4 = plVar4 + 1;
    puVar2 = (undefined4 *)*plVar4;
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      AK::MemoryMgr::Free(*in_ECX,puVar2);
      puVar2 = puVar1;
    }
    *plVar4 = 0;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  in_ECX[0x20] = 0;
  return;
}



// 009a2700  FUN_009a2700

undefined4 FUN_009a2700(int param_1,undefined4 param_2,long param_3)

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
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0xc);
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
      piVar1 = piVar2 + 3;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-3] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// 009a3070  FUN_009a3070

undefined4 FUN_009a3070(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *in_ECX;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,(iVar1 + param_1) * 4);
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
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar2 + uVar4 * 4);
  return 1;
}



// 009a3170  FUN_009a3170

undefined4 * FUN_009a3170(int param_1,int param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x10c);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if ((puVar1[1] == param_1) && (puVar1[2] == param_2)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + 1;
}



// 009a31c0  FUN_009a31c0

undefined4 FUN_009a31c0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  uint uVar2;
  int iVar3;
  
  if ((void *)*in_ECX != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  if (param_1 == (undefined4 *)0x0) {
    return 0x1f;
  }
  if (param_2 == 0) {
    return 0x1f;
  }
  puVar1 = AK::MemoryMgr::Malloc(DAT_01106dd8,param_2 * 0xc);
  *in_ECX = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    in_ECX[1] = 0;
    return 0x34;
  }
  for (uVar2 = (uint)(param_2 * 0xc) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar1 = *param_1;
    param_1 = param_1 + 1;
    puVar1 = puVar1 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)puVar1 = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  return 1;
}



// 009a3270  FUN_009a3270

void FUN_009a3270(void)

{
  int *in_ECX;
  
  if (*in_ECX != -1) {
    FUN_009a24a0();
    *in_ECX = -1;
  }
  return;
}



// 009a3290  FUN_009a3290

undefined4 * FUN_009a3290(int param_1,int param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4 + ((uint)(param_1 + param_2) % 0x1f) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if ((puVar1[1] == param_1) && (puVar1[2] == param_2)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + 3;
}



// 009a32e0  FUN_009a32e0

long * FUN_009a32e0(int param_1,int param_2)

{
  undefined4 *puVar1;
  long *plVar2;
  long *in_ECX;
  uint uVar3;
  
  uVar3 = (uint)(param_2 + param_1) % 0x1f;
  puVar1 = (undefined4 *)in_ECX[uVar3 + 1];
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009a331b:
      plVar2 = AK::MemoryMgr::Malloc(*in_ECX,0x10);
      if (plVar2 == (long *)0x0) {
        return (long *)0x0;
      }
      *plVar2 = in_ECX[uVar3 + 1];
      plVar2[1] = param_1;
      plVar2[2] = param_2;
      in_ECX[uVar3 + 1] = (long)plVar2;
      in_ECX[0x20] = in_ECX[0x20] + 1;
      return plVar2 + 3;
    }
    if ((puVar1[1] == param_1) && (puVar1[2] == param_2)) {
      if (puVar1 + 3 != (long *)0x0) {
        return puVar1 + 3;
      }
      goto LAB_009a331b;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009a3360  FUN_009a3360

void FUN_009a3360(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *in_ECX;
  
  iVar1 = param_2[1];
  uVar2 = *param_2;
  plVar3 = (long *)param_2[2];
  lVar4 = *plVar3;
  plVar5 = (long *)param_2[3];
  if (plVar5 == (long *)0x0) {
    in_ECX[iVar1 + 1] = *plVar3;
  }
  else {
    *plVar5 = lVar4;
  }
  AK::MemoryMgr::Free(*in_ECX,plVar3);
  in_ECX[0x20] = in_ECX[0x20] + -1;
  *param_1 = uVar2;
  param_1[1] = iVar1;
  param_1[2] = lVar4;
  param_1[3] = plVar5;
  return;
}



// 009a33d0  FUN_009a33d0

void FUN_009a33d0(void)

{
  int *in_ECX;
  
  if (*in_ECX != -1) {
    FUN_009a25e0();
    *in_ECX = -1;
  }
  return;
}



// 009a33f0  FUN_009a33f0

undefined4 * FUN_009a33f0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4 + ((uint)(param_1 + param_2) % 0x1f) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if ((puVar1[1] == param_1) && (puVar1[2] == param_2)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + 3;
}



// 009a3440  FUN_009a3440

long * FUN_009a3440(int param_1,int param_2)

{
  undefined4 *puVar1;
  long *plVar2;
  long *in_ECX;
  uint uVar3;
  
  uVar3 = (uint)(param_2 + param_1) % 0x1f;
  puVar1 = (undefined4 *)in_ECX[uVar3 + 1];
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009a347b:
      plVar2 = AK::MemoryMgr::Malloc(*in_ECX,0x10);
      if (plVar2 == (long *)0x0) {
        return (long *)0x0;
      }
      *plVar2 = in_ECX[uVar3 + 1];
      plVar2[1] = param_1;
      plVar2[2] = param_2;
      in_ECX[uVar3 + 1] = (long)plVar2;
      in_ECX[0x20] = in_ECX[0x20] + 1;
      return plVar2 + 3;
    }
    if ((puVar1[1] == param_1) && (puVar1[2] == param_2)) {
      if (puVar1 + 3 != (long *)0x0) {
        return puVar1 + 3;
      }
      goto LAB_009a347b;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009a34c0  FUN_009a34c0

void FUN_009a34c0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *in_ECX;
  
  iVar1 = param_2[1];
  uVar2 = *param_2;
  plVar3 = (long *)param_2[2];
  lVar4 = *plVar3;
  plVar5 = (long *)param_2[3];
  if (plVar5 == (long *)0x0) {
    in_ECX[iVar1 + 1] = *plVar3;
  }
  else {
    *plVar5 = lVar4;
  }
  AK::MemoryMgr::Free(*in_ECX,plVar3);
  in_ECX[0x20] = in_ECX[0x20] + -1;
  *param_1 = uVar2;
  param_1[1] = iVar1;
  param_1[2] = lVar4;
  param_1[3] = plVar5;
  return;
}



// 009a3550  FUN_009a3550

void FUN_009a3550(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0xffffffff;
  return;
}



// 009a35a0  FUN_009a35a0

undefined4 FUN_009a35a0(int param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *in_ECX;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = *in_ECX + param_1;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,iVar5 * 0x14);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  iVar1 = (in_ECX[2] - in_ECX[1]) / 0x14;
  if (in_ECX[1] != 0) {
    if (iVar1 != 0) {
      puVar3 = (undefined4 *)((int)pvVar2 + 0x10);
      param_1 = iVar1;
      do {
        if (puVar3 != (undefined4 *)0x10) {
          puVar3[-2] = 0;
          puVar3[-1] = 0;
          *puVar3 = 0;
        }
        puVar4 = (undefined4 *)((int)puVar3 + in_ECX[1] + (-0x10 - (int)pvVar2));
        puVar3[-4] = *puVar4;
        puVar3[-3] = puVar4[1];
        puVar3[-2] = puVar4[2];
        puVar3[-1] = puVar4[3];
        *puVar3 = puVar4[4];
        puVar3 = puVar3 + 5;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  pvVar2 = (void *)((int)pvVar2 + iVar1 * 0x14);
  in_ECX[2] = (int)pvVar2;
  *in_ECX = iVar5;
  return CONCAT31((int3)((uint)pvVar2 >> 8),1);
}



// 009a3690  FUN_009a3690

undefined4 FUN_009a3690(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),8), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// 009a3700  FUN_009a3700

undefined4 FUN_009a3700(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0x10) <= *(uint *)(in_ECX + 0xc)) ||
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0x20), puVar1 == (undefined4 *)0x0)) {
    return 0;
  }
  if (puVar1 != (undefined4 *)0xfffffffc) {
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
  }
  *puVar1 = *(undefined4 *)(in_ECX + 8);
  *(undefined4 **)(in_ECX + 8) = puVar1;
  return 1;
}



// 009a3750  FUN_009a3750

undefined4 FUN_009a3750(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0xc), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// 009a3850  FUN_009a3850

undefined4 FUN_009a3850(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0xc), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// 009a3890  FUN_009a3890

uint FUN_009a3890(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009a3070(0x10);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// 009a39a0  w_DeleteCriticalSection

void w_DeleteCriticalSection(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f633c4;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 99));
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// 009a39c0  FUN_009a39c0

undefined4 FUN_009a39c0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  iVar1 = param_3;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  if (param_3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(param_3 + 0xd0);
  }
  FUN_0098e9f0(param_1,param_2,uVar2);
  puVar3 = (undefined4 *)FUN_009a3440(param_1,param_3);
  if (puVar3 == (undefined4 *)0x0) {
    param_3 = 2;
  }
  else {
    *puVar3 = param_2;
    param_3 = 1;
  }
  for (puVar3 = *(undefined4 **)(in_ECX + 300); puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)*puVar3) {
    if (puVar3[2] == param_1) {
      (**(code **)(*(int *)puVar3[1] + 4))(param_2,iVar1);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  return param_3;
}



// 009a3a60  FUN_009a3a60

undefined4 FUN_009a3a60(int param_1,float param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  float *pfVar2;
  int in_ECX;
  undefined4 uVar3;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  EnterCriticalSection(lpCriticalSection);
  for (puVar1 = *(undefined4 **)(in_ECX + 0x14c); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (puVar1[1] == param_1) {
      pfVar2 = (float *)FUN_009a3290(puVar1[2],param_2);
      if (pfVar2 == (float *)0x0) {
        pfVar2 = (float *)puVar1[3];
        param_2 = 0.0;
        if ((pfVar2 != (float *)0x0) && (puVar1[4] != 0)) {
          param_2 = (pfVar2[puVar1[4] * 3 + -3] + *pfVar2) * 0.5;
        }
      }
      else {
        param_2 = *pfVar2;
      }
      uVar3 = FUN_009a2070(param_2);
      LeaveCriticalSection(lpCriticalSection);
      return uVar3;
    }
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x8c + ((uint)(param_1 + (int)param_2) % 0x1f) * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
LAB_009a3ac6:
      uVar3 = 0;
      if ((puVar1 != (undefined4 *)0x0) ||
         ((param_2 != 0.0 &&
          (puVar1 = (undefined4 *)FUN_009a33f0(param_1,0), puVar1 != (undefined4 *)0x0)))) {
        uVar3 = *puVar1;
      }
      LeaveCriticalSection(lpCriticalSection);
      return uVar3;
    }
    if ((puVar1[1] == param_1) && ((float)puVar1[2] == param_2)) {
      puVar1 = puVar1 + 3;
      goto LAB_009a3ac6;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009a3b70  FUN_009a3b70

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



// 009a3be0  FUN_009a3be0

void FUN_009a3be0(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  undefined4 *puVar3;
  int local_10;
  uint local_c;
  undefined4 *local_8;
  undefined4 *local_4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  if (param_1 == 0) {
    FUN_009a25e0();
  }
  else {
    FUN_009a24f0(&local_10);
    if (local_8 != (undefined4 *)0x0) {
      uVar2 = local_c;
      puVar3 = local_4;
      do {
        if (local_8[2] == param_1) {
          puVar1 = (undefined4 *)*local_8;
          if (puVar3 == (undefined4 *)0x0) {
            *(undefined4 **)(in_ECX + 0x8c + uVar2 * 4) = puVar1;
          }
          else {
            *puVar3 = puVar1;
          }
          AK::MemoryMgr::Free(*(long *)(in_ECX + 0x88),local_8);
          *(int *)(in_ECX + 0x108) = *(int *)(in_ECX + 0x108) + -1;
        }
        else {
          puVar1 = (undefined4 *)*local_8;
          puVar3 = local_8;
          while ((puVar1 == (undefined4 *)0x0 && (uVar2 = uVar2 + 1, uVar2 < 0x1f))) {
            puVar1 = *(undefined4 **)(local_10 + uVar2 * 4);
            puVar3 = (undefined4 *)0x0;
          }
        }
        local_8 = puVar1;
      } while (puVar1 != (undefined4 *)0x0);
    }
  }
  for (puVar3 = *(undefined4 **)(in_ECX + 300); puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)*puVar3) {
    (**(code **)(*(int *)puVar3[1] + 4))(0,param_1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  return;
}



// 009a3d00  FUN_009a3d00

undefined4 FUN_009a3d00(void)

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



// 009a3d40  FUN_009a3d40

uint FUN_009a3d40(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0x14;
  if (*in_ECX <= uVar1) {
    cVar2 = FUN_009a35a0(1);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  if (uVar1 != 0) {
    *(undefined4 *)(uVar1 + 8) = 0;
    *(undefined4 *)(uVar1 + 0xc) = 0;
    *(undefined4 *)(uVar1 + 0x10) = 0;
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0x14;
  return uVar1;
}



// 009a3de0  FUN_009a3de0

undefined4 * FUN_009a3de0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009a3e0c:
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
    *(undefined4 *)(iVar1 + 4) = param_1;
    return (undefined4 *)(iVar1 + 4);
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar2 = AK::MemoryMgr::Malloc(in_ECX[7],8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = in_ECX[2];
      in_ECX[2] = puVar2;
      goto LAB_009a3e0c;
    }
  }
  return (undefined4 *)0x0;
}



// 009a3e50  FUN_009a3e50

undefined4 FUN_009a3e50(int param_1,undefined4 param_2,long param_3)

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
  puVar1 = AK::MemoryMgr::Malloc(param_3,param_1 << 5);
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
    puVar2 = puVar1 + 7;
    do {
      if (puVar2 != (undefined4 *)0x18) {
        puVar2[-2] = 0;
        puVar2[-1] = 0;
        *puVar2 = 0;
      }
      *puVar1 = puVar2 + 1;
      puVar1 = puVar1 + 8;
      puVar2 = puVar2 + 8;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  puVar1[-8] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// 009a3f00  FUN_009a3f00

int FUN_009a3f00(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *in_ECX;
  
  cVar2 = FUN_009a3700();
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



// 009a3f90  FUN_009a3f90

undefined4 * FUN_009a3f90(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009a3fbc:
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
    puVar2 = (undefined4 *)(iVar1 + 4);
    *puVar2 = *param_1;
    *(undefined4 *)(iVar1 + 8) = param_1[1];
    return puVar2;
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar2 = AK::MemoryMgr::Malloc(in_ECX[7],0xc);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = in_ECX[2];
      in_ECX[2] = puVar2;
      goto LAB_009a3fbc;
    }
  }
  return (undefined4 *)0x0;
}



// 009a40f0  FUN_009a40f0

int FUN_009a40f0(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009a412b:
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
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0x38);
    if (puVar1 != (undefined4 *)0x0) {
      if (puVar1 != (undefined4 *)0xfffffffc) {
        FUN_009a3550();
      }
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      goto LAB_009a412b;
    }
  }
  return 0;
}



// 009a4170  FUN_009a4170

undefined4 FUN_009a4170(uint param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  int *piVar4;
  
  if (in_ECX[2] != 0) {
LAB_009a41a4:
    *(uint *)(in_ECX[2] + 4) = param_1;
    *(undefined4 *)(in_ECX[2] + 8) = *param_2;
    if ((int *)*in_ECX == (int *)0x0) {
      piVar2 = (int *)in_ECX[2];
      in_ECX[1] = (int)piVar2;
      in_ECX[2] = *piVar2;
      *piVar2 = 0;
      *in_ECX = in_ECX[1];
      in_ECX[3] = in_ECX[3] + 1;
      return 1;
    }
    piVar2 = (int *)*in_ECX;
    piVar4 = (int *)0x0;
    do {
      piVar3 = piVar2;
      piVar2 = piVar3;
      if (param_1 < (uint)piVar3[1]) break;
      piVar2 = (int *)*piVar3;
      piVar4 = piVar3;
    } while (piVar2 != (int *)0x0);
    puVar1 = (undefined4 *)in_ECX[2];
    if (piVar2 == (int *)0x0) {
      in_ECX[1] = (int)puVar1;
    }
    if (piVar4 == (int *)0x0) {
      *in_ECX = (int)puVar1;
    }
    else {
      *piVar4 = (int)puVar1;
    }
    in_ECX[2] = *(int *)in_ECX[2];
    *puVar1 = piVar2;
    in_ECX[3] = in_ECX[3] + 1;
    return 1;
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    piVar2 = AK::MemoryMgr::Malloc(in_ECX[7],0xc);
    if (piVar2 != (int *)0x0) {
      *piVar2 = in_ECX[2];
      in_ECX[2] = (int)piVar2;
      goto LAB_009a41a4;
    }
  }
  return 2;
}



// 009a4230  FUN_009a4230

undefined4 FUN_009a4230(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  
  piVar3 = (int *)*in_ECX;
  piVar2 = (int *)0x0;
  while( true ) {
    piVar1 = piVar3;
    if (piVar1 == (int *)0x0) {
      return 2;
    }
    if ((piVar1[1] == param_1) && (piVar1[2] == *param_2)) break;
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  }
  if (piVar1 == (int *)*in_ECX) {
    *in_ECX = *piVar1;
  }
  else {
    *piVar2 = *piVar1;
  }
  if (piVar1 == (int *)in_ECX[1]) {
    in_ECX[1] = (int)piVar2;
  }
  *piVar1 = in_ECX[2];
  in_ECX[2] = (int)piVar1;
  in_ECX[3] = in_ECX[3] + -1;
  return 1;
}



// 009a42a0  FUN_009a42a0

undefined4 FUN_009a42a0(void)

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



// 009a42e0  FUN_009a42e0

undefined4 * FUN_009a42e0(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = FUN_009a3070(0x10);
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



// 009a4370  FUN_009a4370

void FUN_009a4370(void)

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



// 009a43d0  FUN_009a43d0

void FUN_009a43d0(void)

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



// 009a4430  FUN_009a4430

void FUN_009a4430(void)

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



// 009a44c0  FUN_009a44c0

void FUN_009a44c0(void)

{
  void *pvVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x14);
  if (iVar2 != *(int *)(in_ECX + 0x18)) {
    do {
      if (*(void **)(iVar2 + 8) != (void *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(iVar2 + 8));
        *(undefined4 *)(iVar2 + 8) = 0;
      }
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      iVar2 = iVar2 + 0x14;
    } while (iVar2 != *(int *)(in_ECX + 0x18));
  }
  pvVar1 = *(void **)(in_ECX + 0x14);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0x18) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  return;
}



// 009a4530  FUN_009a4530

void FUN_009a4530(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f633c4;
  in_ECX[0x21] = 0;
  in_ECX[1] = 0xffffffff;
  in_ECX[0x42] = 0;
  in_ECX[0x22] = 0xffffffff;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x4a] = 0xffffffff;
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x52] = 0xffffffff;
  in_ECX[0x56] = 0;
  in_ECX[0x57] = 0;
  in_ECX[0x58] = 0;
  in_ECX[0x5a] = 0xffffffff;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0;
  in_ECX[0x60] = 0;
  in_ECX[0x62] = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 99));
  return;
}



// 009a45d0  FUN_009a45d0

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



// 009a4610  FUN_009a4610

void FUN_009a4610(undefined1 param_1,undefined4 param_2)

{
  FUN_009a4170(param_2,&param_1);
  return;
}



// 009a4630  FUN_009a4630

void FUN_009a4630(undefined1 param_1,undefined4 param_2)

{
  FUN_009a4230(param_2,&param_1);
  return;
}



// 009a4650  FUN_009a4650

void FUN_009a4650(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  puVar1 = *(undefined4 **)(in_ECX + 8);
  uVar5 = 0;
  while ((puVar1 == (undefined4 *)0x0 && (uVar5 = uVar5 + 1, uVar5 < 0x1f))) {
    puVar1 = *(undefined4 **)(in_ECX + 8 + uVar5 * 4);
  }
  while (puVar1 != (undefined4 *)0x0) {
    if (((puVar1[1] == param_1) && (iVar2 = puVar1[2], iVar2 != 0)) &&
       ((uVar6 = (int)(param_2[2] - param_2[1]) >> 2, uVar6 < *param_2 ||
        ((cVar4 = FUN_009a3070(0x10), cVar4 != '\0' && (uVar6 < *param_2)))))) {
      piVar3 = (int *)param_2[2];
      param_2[2] = (uint)(piVar3 + 1);
      if (piVar3 != (int *)0x0) {
        *piVar3 = iVar2;
      }
    }
    puVar1 = (undefined4 *)*puVar1;
    while ((puVar1 == (undefined4 *)0x0 && (uVar5 = uVar5 + 1, uVar5 < 0x1f))) {
      puVar1 = *(undefined4 **)(in_ECX + 8 + uVar5 * 4);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  return;
}



// 009a4730  FUN_009a4730

float10 FUN_009a4730(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  undefined1 local_9;
  float local_8;
  float local_4;
  
  if (param_3 != -1) {
    cVar3 = FUN_009a3b70(param_3,param_2,&local_8,&local_9);
    bVar2 = true;
    if (cVar3 != '\0') goto LAB_009a4767;
  }
  bVar2 = false;
LAB_009a4767:
  iVar5 = *(int *)(param_1 + 0x14);
  local_4 = 0.0;
  if (iVar5 != *(int *)(param_1 + 0x18)) {
    do {
      if ((param_3 == -1) || (*(int *)(iVar5 + 4) == param_3)) {
        if (!bVar2) {
          if (param_3 == -1) {
            cVar3 = FUN_009a3b70(*(undefined4 *)(iVar5 + 4),param_2,&local_8,&local_9);
            if (cVar3 == '\0') {
              pfVar4 = *(float **)(iVar5 + 8);
              local_8 = 0.0;
              if ((pfVar4 != (float *)0x0) && (*(int *)(iVar5 + 0xc) != 0)) {
                fVar1 = pfVar4[*(int *)(iVar5 + 0xc) * 3 + -3];
                goto LAB_009a47f5;
              }
            }
          }
          else {
            pfVar4 = *(float **)(iVar5 + 8);
            local_8 = 0.0;
            if ((pfVar4 != (float *)0x0) && (*(int *)(iVar5 + 0xc) != 0)) {
              fVar1 = pfVar4[*(int *)(iVar5 + 0xc) * 3 + -3];
LAB_009a47f5:
              local_8 = (fVar1 + *pfVar4) * 0.5;
            }
          }
        }
        fVar6 = (float10)FUN_00993a10(local_8);
        local_4 = (float)(fVar6 + (float10)local_4);
      }
      iVar5 = iVar5 + 0x14;
    } while (iVar5 != *(int *)(param_1 + 0x18));
  }
  return (float10)local_4;
}



// 009a4840  FUN_009a4840

float10 FUN_009a4840(int param_1,int param_2,undefined4 param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int in_ECX;
  float10 fVar2;
  float local_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  EnterCriticalSection(lpCriticalSection);
  piVar1 = *(int **)(in_ECX + 0x10c);
  local_4 = 0.0;
  if (piVar1 != (int *)0x0) {
    while ((piVar1[1] != param_1 || (piVar1[2] != param_2))) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        LeaveCriticalSection(lpCriticalSection);
        return (float10)0.0;
      }
    }
    fVar2 = (float10)FUN_009a4730(piVar1 + 1,param_3,0xffffffff);
    local_4 = (float)fVar2;
  }
  LeaveCriticalSection(lpCriticalSection);
  return (float10)local_4;
}



// 009a48c0  FUN_009a48c0

void FUN_009a48c0(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  EnterCriticalSection(lpCriticalSection);
  puVar5 = *(undefined4 **)(in_ECX + 300);
  puVar2 = (undefined4 *)0x0;
  while (puVar1 = puVar5, puVar1 != (undefined4 *)0x0) {
    if (puVar1[1] == param_1) {
      if (puVar1 == *(undefined4 **)(in_ECX + 300)) {
        *(undefined4 *)(in_ECX + 300) = *puVar1;
      }
      else {
        *puVar2 = *puVar1;
      }
      if (puVar1 == *(undefined4 **)(in_ECX + 0x130)) {
        *(undefined4 **)(in_ECX + 0x130) = puVar2;
      }
      *puVar1 = *(undefined4 *)(in_ECX + 0x134);
      *(undefined4 **)(in_ECX + 0x134) = puVar1;
      *(int *)(in_ECX + 0x138) = *(int *)(in_ECX + 0x138) + -1;
      LeaveCriticalSection(lpCriticalSection);
      return;
    }
    puVar2 = puVar1;
    puVar5 = (undefined4 *)*puVar1;
  }
  piVar7 = *(int **)(in_ECX + 0x14c);
  if (piVar7 == (int *)0x0) {
LAB_009a499f:
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  do {
    piVar6 = (int *)piVar7[6];
    piVar4 = (int *)0x0;
    while (piVar3 = piVar6, piVar3 != (int *)0x0) {
      if (piVar3[1] == param_1) {
        if (piVar3 == (int *)piVar7[6]) {
          piVar7[6] = *piVar3;
        }
        else {
          *piVar4 = *piVar3;
        }
        if (piVar3 == (int *)piVar7[7]) {
          piVar7[7] = (int)piVar4;
        }
        *piVar3 = piVar7[8];
        piVar7[8] = (int)piVar3;
        piVar7[9] = piVar7[9] + -1;
        goto LAB_009a499f;
      }
      piVar4 = piVar3;
      piVar6 = (int *)*piVar3;
    }
    piVar7 = (int *)*piVar7;
    if (piVar7 == (int *)0x0) {
      LeaveCriticalSection(lpCriticalSection);
      return;
    }
  } while( true );
}



// 009a4a10  FUN_009a4a10

void FUN_009a4a10(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  float in_ECX;
  float fVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float local_24;
  LPCRITICAL_SECTION local_20;
  int local_10;
  uint local_c;
  undefined4 *local_8;
  undefined4 *local_4;
  
  local_20 = (LPCRITICAL_SECTION)((int)in_ECX + 0x18c);
  local_24 = in_ECX;
  EnterCriticalSection(local_20);
  fVar3 = in_ECX;
  if (param_1 == 0) {
    FUN_009a24a0();
  }
  else {
    FUN_009a2380(&local_10);
    if (local_8 != (undefined4 *)0x0) {
      uVar4 = local_c;
      puVar6 = local_4;
      do {
        if (local_8[2] == param_1) {
          puVar2 = (undefined4 *)*local_8;
          if (puVar6 == (undefined4 *)0x0) {
            *(undefined4 **)((int)in_ECX + 8 + uVar4 * 4) = puVar2;
          }
          else {
            *puVar6 = puVar2;
          }
          AK::MemoryMgr::Free(*(long *)((int)in_ECX + 4),local_8);
          *(int *)((int)in_ECX + 0x84) = *(int *)((int)in_ECX + 0x84) + -1;
          fVar3 = local_24;
        }
        else {
          puVar2 = (undefined4 *)*local_8;
          puVar6 = local_8;
          while ((puVar2 == (undefined4 *)0x0 && (uVar4 = uVar4 + 1, uVar4 < 0x1f))) {
            puVar2 = *(undefined4 **)(local_10 + uVar4 * 4);
            puVar6 = (undefined4 *)0x0;
          }
        }
        local_8 = puVar2;
      } while (puVar2 != (undefined4 *)0x0);
    }
  }
  for (puVar6 = *(undefined4 **)((int)fVar3 + 0x10c); puVar6 != (undefined4 *)0x0;
      puVar6 = (undefined4 *)*puVar6) {
    iVar1 = puVar6[4];
    puVar2 = puVar6 + 1;
    if ((iVar1 == 2) || (iVar1 == 1)) {
      (**(code **)(*(int *)*puVar2 + 0x40))();
    }
    else if (iVar1 == 0) {
      fVar7 = (float10)FUN_009a4730(puVar2,puVar6[3],0xffffffff);
      local_24 = (float)fVar7;
      (*(code *)**(undefined4 **)*puVar2)(*(undefined2 *)(puVar6 + 2),&local_24,4);
    }
    else {
      FUN_009c0060();
    }
  }
  for (puVar6 = *(undefined4 **)((int)fVar3 + 0x14c); puVar6 != (undefined4 *)0x0;
      puVar6 = (undefined4 *)*puVar6) {
    piVar5 = (int *)puVar6[6];
    if (piVar5 != (int *)0x0) {
      do {
        (**(code **)(*(int *)piVar5[1] + 4))(0,param_1);
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
  LeaveCriticalSection(local_20);
  return;
}



// 009a4b90  FUN_009a4b90

undefined4 FUN_009a4b90(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009a4370();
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



// 009a4c40  FUN_009a4c40

undefined4 FUN_009a4c40(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  int *piVar4;
  
  piVar1 = (int *)*in_ECX;
  if (piVar1 != (int *)0x0) {
    piVar3 = piVar1;
    piVar4 = (int *)0x0;
    do {
      piVar2 = piVar3;
      if ((*param_1 == piVar2[1]) && (piVar3 = piVar2, param_1[1] == piVar2[2])) break;
      piVar3 = (int *)*piVar2;
      piVar4 = piVar2;
    } while (piVar3 != (int *)0x0);
    if (piVar3 != (int *)0x0) {
      if (piVar3 == piVar1) {
        *in_ECX = *piVar3;
      }
      else {
        *piVar4 = *piVar3;
      }
      if (piVar3 == (int *)in_ECX[1]) {
        in_ECX[1] = (int)piVar4;
      }
      *piVar3 = in_ECX[2];
      in_ECX[2] = (int)piVar3;
      in_ECX[3] = in_ECX[3] + -1;
      return 1;
    }
  }
  return 2;
}



// 009a4cb0  FUN_009a4cb0

undefined4 FUN_009a4cb0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009a43d0();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 3 <= puVar2)) {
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



// 009a4d60  FUN_009a4d60

undefined4 FUN_009a4d60(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009a4430();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 3 <= puVar2)) {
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



// 009a4dd0  FUN_009a4dd0

void FUN_009a4dd0(void)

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



// 009a4e00  FUN_009a4e00

void FUN_009a4e00(void)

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



// 009a4e30  FUN_009a4e30

undefined4 FUN_009a4e30(uint param_1,float param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  float *pfVar9;
  int in_ECX;
  int *piVar10;
  LPCRITICAL_SECTION lpCriticalSection;
  float10 fVar11;
  float local_24;
  int local_20;
  int *local_1c;
  LPCRITICAL_SECTION local_18;
  float *local_14;
  int local_10;
  undefined4 local_c;
  void *local_8;
  void *local_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  local_20 = in_ECX;
  local_18 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_10 = in_ECX + 4;
  local_14 = (float *)FUN_009a3290(param_1,param_3);
  if ((local_14 == (float *)0x0) || (*local_14 != param_2)) {
    local_1c = *(int **)(in_ECX + 0x10c);
    local_c = 0;
    local_8 = (void *)0x0;
    local_4 = (void *)0x0;
    bVar3 = false;
    if (local_1c != (int *)0x0) {
      do {
        piVar4 = local_1c;
        piVar10 = local_1c + 1;
        iVar8 = local_1c[6];
        for (iVar6 = iVar8; iVar6 != local_1c[7]; iVar6 = iVar6 + 0x14) {
          if (*(uint *)(iVar6 + 4) == param_1) {
            iVar6 = local_1c[3];
            if (((param_3 == iVar6) || (param_3 == 0)) || (iVar6 == 0)) {
              iVar1 = local_1c[4];
              local_24 = 0.0;
              if ((iVar1 == 2) || (iVar1 == 1)) {
                if (((param_3 == 0) || (iVar1 != 1)) && (*(short *)(*piVar10 + 0x18) != 0)) {
                  if (iVar8 != local_1c[7]) {
                    do {
                      if (*(uint *)(iVar8 + 4) == param_1) {
                        fVar11 = (float10)FUN_00993a10(param_2);
                        local_24 = (float)(fVar11 + (float10)local_24);
                      }
                      iVar8 = iVar8 + 0x14;
                    } while (iVar8 != piVar4[7]);
                  }
                  puVar7 = (undefined4 *)0x0;
                  if ((param_3 == 0) && (piVar4[4] != 1)) {
                    if (!bVar3) {
                      FUN_009a4650(param_1,&local_c);
                      bVar3 = true;
                    }
                    puVar7 = &local_c;
                  }
                  FUN_009b9f50(piVar10,piVar4[2],param_1,local_24,param_3,puVar7);
                }
              }
              else if (iVar1 == 0) {
                if ((param_3 == iVar6) ||
                   ((param_3 == 0 && (iVar8 = FUN_009a3290(param_1,iVar6), iVar8 == 0)))) {
                  fVar11 = (float10)FUN_00993a10(param_2);
                  local_24 = (float)fVar11;
                  (*(code *)**(undefined4 **)*piVar10)((short)piVar4[2],&local_24,4);
                }
              }
              else {
                cVar5 = FUN_009c0100();
                if (cVar5 != '\0') {
                  iVar8 = piVar4[6];
                  if (iVar8 != piVar4[7]) {
                    do {
                      if (*(uint *)(iVar8 + 4) == param_1) {
                        fVar11 = (float10)FUN_00993a10(param_2);
                        local_24 = (float)(fVar11 + (float10)local_24);
                      }
                      iVar8 = iVar8 + 0x14;
                    } while (iVar8 != piVar4[7]);
                  }
                  if ((param_3 == 0) && (!bVar3)) {
                    FUN_009a4650(param_1,&local_c);
                    bVar3 = true;
                  }
                  FUN_009c09d0(piVar10,piVar4[2],param_1,local_24,param_3,&local_c);
                }
              }
            }
            break;
          }
        }
        local_1c = (int *)*local_1c;
      } while (local_1c != (int *)0x0);
      local_1c = (int *)0x0;
      in_ECX = local_20;
      lpCriticalSection = local_18;
    }
    if (param_3 != 0) {
      puVar7 = *(undefined4 **)(in_ECX + 0x14c);
      in_ECX = local_20;
      lpCriticalSection = local_18;
      for (; local_18 = lpCriticalSection, puVar7 != (undefined4 *)0x0;
          puVar7 = (undefined4 *)*puVar7) {
        local_20 = in_ECX;
        if ((puVar7[2] == param_1) &&
           ((iVar8 = FUN_009a2070(param_2), local_14 == (float *)0x0 ||
            (iVar6 = FUN_009a2070(*local_14), iVar6 != iVar8)))) {
          for (puVar2 = (undefined4 *)puVar7[6]; puVar2 != (undefined4 *)0x0;
              puVar2 = (undefined4 *)*puVar2) {
            (**(code **)(*(int *)puVar2[1] + 4))(iVar8,param_3);
          }
        }
        in_ECX = local_20;
        lpCriticalSection = local_18;
      }
    }
    for (puVar7 = *(undefined4 **)(in_ECX + 0x16c);
        (puVar7 != (undefined4 *)0x0 && ((uint)puVar7[1] <= param_1));
        puVar7 = (undefined4 *)*puVar7) {
      if (puVar7[1] == param_1) {
        FUN_009c02a0(param_3,param_2);
      }
    }
    if (local_8 != (void *)0x0) {
      local_4 = local_8;
      AK::MemoryMgr::Free(DAT_01106dd8,local_8);
      local_8 = (void *)0x0;
      local_4 = (void *)0x0;
      local_c = 0;
    }
    if (local_14 == (float *)0x0) {
      pfVar9 = (float *)FUN_009a32e0(param_1,param_3);
      if (pfVar9 == (float *)0x0) {
        LeaveCriticalSection(lpCriticalSection);
        return 2;
      }
      *pfVar9 = param_2;
      LeaveCriticalSection(lpCriticalSection);
      return 1;
    }
    *local_14 = param_2;
  }
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// 009a51b0  FUN_009a51b0

int FUN_009a51b0(int param_1,int param_2,char param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  int local_8;
  int local_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  EnterCriticalSection(lpCriticalSection);
  if (param_3 == '\0') {
    for (puVar1 = *(undefined4 **)(in_ECX + 0x14c); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      if (puVar1[1] == param_2) {
        iVar2 = FUN_009a3de0(param_1);
        LeaveCriticalSection(lpCriticalSection);
        return 2 - (uint)(iVar2 != 0);
      }
    }
  }
  iVar2 = 0x1f;
  if (param_1 != 0) {
    FUN_009a48c0(param_1);
    local_8 = param_1;
    local_4 = param_2;
    iVar2 = FUN_009a3f90(&local_8);
    iVar2 = 2 - (uint)(iVar2 != 0);
  }
  LeaveCriticalSection(lpCriticalSection);
  return iVar2;
}



// 009a5260  FUN_009a5260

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



// 009a53e0  FUN_009a53e0

undefined4 FUN_009a53e0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  puVar1 = *(undefined4 **)(in_ECX + 0x10c);
  puVar3 = (undefined4 *)0x0;
  while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
    if (puVar2[1] == param_1) {
      FUN_009a44c0();
      puVar1 = (undefined4 *)*puVar2;
      if (puVar2 == *(undefined4 **)(in_ECX + 0x10c)) {
        *(undefined4 **)(in_ECX + 0x10c) = puVar1;
      }
      else {
        *puVar3 = *puVar2;
      }
      if (puVar2 == *(undefined4 **)(in_ECX + 0x110)) {
        *(undefined4 **)(in_ECX + 0x110) = puVar3;
      }
      *puVar2 = *(undefined4 *)(in_ECX + 0x114);
      *(undefined4 **)(in_ECX + 0x114) = puVar2;
      *(int *)(in_ECX + 0x118) = *(int *)(in_ECX + 0x118) + -1;
    }
    else {
      puVar1 = (undefined4 *)*puVar2;
      puVar3 = puVar2;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  return 1;
}



// 009a5480  FUN_009a5480

void FUN_009a5480(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  uint uVar3;
  undefined4 *puVar4;
  int local_10;
  uint local_c;
  undefined4 *local_8;
  undefined4 *local_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  EnterCriticalSection(lpCriticalSection);
  if (param_1 == 0) {
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  puVar4 = *(undefined4 **)(in_ECX + 0x10c);
  puVar2 = (undefined4 *)0x0;
  while (puVar1 = puVar4, puVar1 != (undefined4 *)0x0) {
    if (puVar1[3] == param_1) {
      FUN_009a44c0();
      puVar4 = (undefined4 *)*puVar1;
      if (puVar1 == *(undefined4 **)(in_ECX + 0x10c)) {
        *(undefined4 **)(in_ECX + 0x10c) = puVar4;
      }
      else {
        *puVar2 = *puVar1;
      }
      if (puVar1 == *(undefined4 **)(in_ECX + 0x110)) {
        *(undefined4 **)(in_ECX + 0x110) = puVar2;
      }
      *puVar1 = *(undefined4 *)(in_ECX + 0x114);
      *(undefined4 **)(in_ECX + 0x114) = puVar1;
      *(int *)(in_ECX + 0x118) = *(int *)(in_ECX + 0x118) + -1;
    }
    else {
      puVar4 = (undefined4 *)*puVar1;
      puVar2 = puVar1;
    }
  }
  FUN_009a24f0(&local_10);
  if (local_8 != (undefined4 *)0x0) {
    puVar2 = local_8;
    uVar3 = local_c;
    puVar4 = local_4;
    do {
      if (puVar2[2] == param_1) {
        puVar1 = (undefined4 *)*puVar2;
        if (puVar4 == (undefined4 *)0x0) {
          *(undefined4 **)(in_ECX + 0x8c + uVar3 * 4) = puVar1;
        }
        else {
          *puVar4 = puVar1;
        }
        AK::MemoryMgr::Free(*(long *)(in_ECX + 0x88),puVar2);
        *(int *)(in_ECX + 0x108) = *(int *)(in_ECX + 0x108) + -1;
      }
      else {
        puVar1 = (undefined4 *)*puVar2;
        puVar4 = puVar2;
        while ((puVar1 == (undefined4 *)0x0 && (uVar3 = uVar3 + 1, uVar3 < 0x1f))) {
          puVar1 = *(undefined4 **)(local_10 + uVar3 * 4);
          puVar4 = (undefined4 *)0x0;
        }
      }
      puVar2 = puVar1;
    } while (puVar1 != (undefined4 *)0x0);
  }
  FUN_009a2380(&local_10);
  if (local_8 != (undefined4 *)0x0) {
    uVar3 = local_c;
    puVar4 = local_4;
    do {
      if (local_8[2] == param_1) {
        puVar2 = (undefined4 *)*local_8;
        if (puVar4 == (undefined4 *)0x0) {
          *(undefined4 **)(in_ECX + 8 + uVar3 * 4) = puVar2;
        }
        else {
          *puVar4 = puVar2;
        }
        AK::MemoryMgr::Free(*(long *)(in_ECX + 4),local_8);
        *(int *)(in_ECX + 0x84) = *(int *)(in_ECX + 0x84) + -1;
      }
      else {
        puVar2 = (undefined4 *)*local_8;
        puVar4 = local_8;
        while ((puVar2 == (undefined4 *)0x0 && (uVar3 = uVar3 + 1, uVar3 < 0x1f))) {
          puVar2 = *(undefined4 **)(local_10 + uVar3 * 4);
          puVar4 = (undefined4 *)0x0;
        }
      }
      local_8 = puVar2;
    } while (puVar2 != (undefined4 *)0x0);
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 009a5690  FUN_009a5690

undefined4 FUN_009a5690(int param_1)

{
  int *piVar1;
  int iVar2;
  float in_ECX;
  int *piVar3;
  float10 fVar4;
  float local_4;
  
  local_4 = in_ECX;
  EnterCriticalSection((LPCRITICAL_SECTION)((int)in_ECX + 0x18c));
  piVar3 = *(int **)((int)in_ECX + 0x10c);
  if (piVar3 != (int *)0x0) {
    do {
      piVar1 = piVar3 + 1;
      if (piVar3[1] == param_1) {
        iVar2 = piVar3[4];
        if ((iVar2 == 2) || (iVar2 == 1)) {
          (**(code **)(*(int *)*piVar1 + 0x40))();
        }
        else if (iVar2 == 0) {
          fVar4 = (float10)FUN_009a4730(piVar1,piVar3[3],0xffffffff);
          local_4 = (float)fVar4;
          (*(code *)**(undefined4 **)*piVar1)((short)piVar3[2],&local_4,4);
        }
        else {
          FUN_009c0060();
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)in_ECX + 0x18c));
  return 1;
}



// 009a5730  FUN_009a5730

undefined4 FUN_009a5730(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009a4dd0();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 8 <= puVar2)) {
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



// 009a57a0  FUN_009a57a0

undefined4 FUN_009a57a0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009a4e00();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 0xe <= puVar2)) {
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



// 009a5810  FUN_009a5810

undefined4 FUN_009a5810(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x11c) != 0) {
    for (puVar1 = *(undefined4 **)(in_ECX + 0x10c); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      FUN_009a44c0();
    }
  }
  if (*(int *)(in_ECX + 0x15c) != 0) {
    for (puVar1 = *(undefined4 **)(in_ECX + 0x14c); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      FUN_009a4b90();
      if ((void *)puVar1[3] != (void *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,(void *)puVar1[3]);
        puVar1[3] = 0;
      }
      puVar1[4] = 0;
      puVar1[5] = 0;
    }
  }
  if (*(int *)(in_ECX + 0x88) != -1) {
    FUN_009a25e0();
    *(undefined4 *)(in_ECX + 0x88) = 0xffffffff;
  }
  if (*(int *)(in_ECX + 4) != -1) {
    FUN_009a24a0();
    *(undefined4 *)(in_ECX + 4) = 0xffffffff;
  }
  FUN_009a5730();
  FUN_009a4cb0();
  FUN_009a57a0();
  FUN_009a4d60();
  return 1;
}



// 009a58f0  FUN_009a58f0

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



// 009a5a20  FUN_009a5a20

int FUN_009a5a20(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                int param_7,int param_8,int param_9)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  int *piVar4;
  int local_c;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  local_c = 0x1f;
  if (param_1 != 0) {
    piVar1 = (int *)FUN_009a3170(param_1,param_3);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)FUN_009a3f00();
      if (piVar1 == (int *)0x0) {
        local_c = 0x34;
        goto LAB_009a5b4e;
      }
      *piVar1 = param_1;
      piVar1[1] = param_3;
      piVar1[3] = param_9;
      piVar1[2] = param_8;
    }
    else {
      piVar2 = (int *)piVar1[5];
      if (piVar2 != (int *)piVar1[6]) {
LAB_009a5a73:
        if (*piVar2 != param_4) goto code_r0x009a5a7b;
        if ((void *)piVar2[2] != (void *)0x0) {
          AK::MemoryMgr::Free(DAT_01106dd8,(void *)piVar2[2]);
          piVar2[2] = 0;
        }
        piVar2[3] = 0;
        piVar2[4] = 0;
        if (piVar2 < (int *)(piVar1[6] + -0x14)) {
          uVar3 = ((uint)(piVar1[6] + -0x14 + (-1 - (int)piVar2)) / 0x14 + 1) * 0x14 >> 2;
          piVar4 = piVar2 + 5;
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            *piVar2 = *piVar4;
            piVar4 = piVar4 + 1;
            piVar2 = piVar2 + 1;
          }
        }
        piVar1[6] = piVar1[6] + -0x14;
      }
    }
LAB_009a5b07:
    if ((param_6 != 0) && (param_7 != 0)) {
      piVar2 = (int *)FUN_009a3d40();
      if (piVar2 == (int *)0x0) {
        local_c = 0x34;
      }
      else {
        piVar2[1] = param_2;
        *piVar2 = param_4;
        local_c = FUN_009940c0(param_6,param_7,param_5);
        if (local_c == 1) {
          local_c = FUN_009a5690(param_1);
          goto LAB_009a5b4e;
        }
        piVar1[6] = piVar1[6] + -0x14;
      }
    }
    if (piVar1[6] == piVar1[5]) {
      FUN_009a44c0();
      FUN_009a4c40(piVar1);
    }
  }
LAB_009a5b4e:
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18c));
  return local_c;
code_r0x009a5a7b:
  piVar2 = piVar2 + 5;
  if (piVar2 == (int *)piVar1[6]) goto LAB_009a5b07;
  goto LAB_009a5a73;
}



// 009a5bb0  FUN_009a5bb0

int FUN_009a5bb0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18c);
  EnterCriticalSection(lpCriticalSection);
  iVar1 = FUN_009a2560(DAT_01106dd4);
  if (iVar1 == 1) {
    iVar1 = FUN_009a2420(DAT_01106dd4);
    if (iVar1 == 1) {
      iVar1 = FUN_009a3e50(0x40,0xffffffff,DAT_01106dd4);
      if (iVar1 == 1) {
        iVar1 = FUN_009a2700(0x10,0xffffffff,DAT_01106dd4);
        if (iVar1 == 1) {
          *(undefined4 *)(in_ECX + 0x168) = DAT_01106dd8;
          *(undefined4 *)(in_ECX + 0x158) = 0;
          *(undefined4 *)(in_ECX + 0x160) = 0;
          *(undefined4 *)(in_ECX + 0x15c) = 0xffffffff;
          *(undefined4 *)(in_ECX + 0x164) = 0;
          *(undefined4 *)(in_ECX + 0x154) = 0;
          *(undefined4 *)(in_ECX + 0x14c) = 0;
          *(undefined4 *)(in_ECX + 0x150) = 0;
          *(undefined4 *)(in_ECX + 0x188) = DAT_01106dd4;
          *(undefined4 *)(in_ECX + 0x178) = 0;
          *(undefined4 *)(in_ECX + 0x180) = 0;
          *(undefined4 *)(in_ECX + 0x17c) = 0xffffffff;
          *(undefined4 *)(in_ECX + 0x184) = 0;
          *(undefined4 *)(in_ECX + 0x174) = 0;
          *(undefined4 *)(in_ECX + 0x16c) = 0;
          *(undefined4 *)(in_ECX + 0x170) = 0;
          LeaveCriticalSection(lpCriticalSection);
          return 1;
        }
      }
    }
  }
  FUN_009a5810();
  LeaveCriticalSection(lpCriticalSection);
  return iVar1;
}



// 009a5cd0  FUN_009a5cd0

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
    *puVar7 = *(undefined4 *)(in_ECX + 0x134);
    *(undefined4 **)(in_ECX + 0x134) = puVar7;
    *(int *)(in_ECX + 0x138) = *(int *)(in_ECX + 0x138) + -1;
    EnterCriticalSection(lpCriticalSection);
    for (puVar7 = *(undefined4 **)(in_ECX + 0x14c); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)*puVar7) {
      if (puVar7[1] == param_1) {
        if (puVar7[8] == 0) {
          if (((uint)puVar7[9] < (uint)puVar7[10]) &&
             (puVar8 = AK::MemoryMgr::Malloc(puVar7[0xd],8), puVar8 != (undefined4 *)0x0)) {
            *puVar8 = puVar7[8];
            puVar7[8] = puVar8;
            goto LAB_009a5ef7;
          }
        }
        else {
LAB_009a5ef7:
          if ((undefined4 *)puVar7[7] == (undefined4 *)0x0) {
            puVar7[6] = puVar7[8];
          }
          else {
            *(undefined4 *)puVar7[7] = puVar7[8];
          }
          puVar8 = (undefined4 *)puVar7[8];
          puVar7[7] = puVar8;
          puVar7[8] = *puVar8;
          *puVar8 = 0;
          puVar7[9] = puVar7[9] + 1;
          *(int *)(puVar7[7] + 4) = iVar5;
        }
        LeaveCriticalSection(lpCriticalSection);
        goto joined_r0x009a5dd2;
      }
    }
    if (iVar5 != 0) {
      FUN_009a48c0(iVar5);
      if (*(int *)(in_ECX + 0x134) == 0) {
        if ((*(uint *)(in_ECX + 0x13c) <= *(uint *)(in_ECX + 0x138)) ||
           (puVar7 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x148),0xc),
           puVar7 == (undefined4 *)0x0)) goto LAB_009a5f79;
        *puVar7 = *(undefined4 *)(in_ECX + 0x134);
        *(undefined4 **)(in_ECX + 0x134) = puVar7;
      }
      if (*(undefined4 **)(in_ECX + 0x130) == (undefined4 *)0x0) {
        *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(in_ECX + 0x134);
      }
      else {
        **(undefined4 **)(in_ECX + 0x130) = *(undefined4 *)(in_ECX + 0x134);
      }
      puVar7 = *(undefined4 **)(in_ECX + 0x134);
      *(undefined4 **)(in_ECX + 0x130) = puVar7;
      *(undefined4 *)(in_ECX + 0x134) = *puVar7;
      *puVar7 = 0;
      iVar3 = *(int *)(in_ECX + 0x130);
      *(int *)(in_ECX + 0x138) = *(int *)(in_ECX + 0x138) + 1;
      *(int *)(iVar3 + 4) = iVar5;
      *(int *)(iVar3 + 8) = param_1;
    }
LAB_009a5f79:
    LeaveCriticalSection(lpCriticalSection);
  } while( true );
}



// 009a5fb0  FUN_009a5fb0

void FUN_009a5fb0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0xffffffff;
  return;
}



// 009a5fe0  FUN_009a5fe0

undefined4 FUN_009a5fe0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  int *in_ECX;
  
  iVar2 = 4;
  if ((param_4 & 1) != 0) {
    iVar2 = 5;
  }
  if ((param_4 & 2) != 0) {
    iVar2 = iVar2 + 1;
  }
  if ((param_4 & 4) != 0) {
    iVar2 = iVar2 + 1;
  }
  lVar3 = AK::MemoryMgr::CreatePool((void *)0x0,iVar2 << 5,0x20,1,0);
  in_ECX[7] = lVar3;
  if (lVar3 == -1) {
    return 2;
  }
  AK::MemoryMgr::SetPoolName(lVar3,L"Interpolation Table");
  if ((param_4 & 1) == 0) {
LAB_009a609d:
    if ((param_4 & 2) != 0) {
      iVar2 = FUN_009c7590(0x20,in_ECX[7]);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_009c1470(&LAB_009c1520,0,0x3f800000,param_1,param_3);
      }
      in_ECX[3] = iVar2;
      if ((iVar2 == 0) || (iVar2 = FUN_009c11d0(), iVar2 != 1)) goto LAB_009a612f;
    }
    bVar1 = false;
    if ((param_4 & 4) != 0) {
      iVar2 = FUN_009c7590(0x20,in_ECX[7]);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_009c1470(&LAB_009c1550,0,0x3f800000,param_1,param_3);
      }
      in_ECX[4] = iVar2;
      if ((iVar2 == 0) || (iVar2 = FUN_009c11d0(), iVar2 != 1)) goto LAB_009a612f;
      bVar1 = false;
    }
  }
  else {
    iVar2 = FUN_009c7590(0x20,in_ECX[7]);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_009c1470(&LAB_009c12f0,0,0x3f800000,param_1,param_3);
    }
    in_ECX[2] = iVar2;
    if ((iVar2 != 0) && (iVar2 = FUN_009c11d0(), iVar2 == 1)) goto LAB_009a609d;
LAB_009a612f:
    bVar1 = true;
  }
  iVar2 = FUN_009c7590(0x20,in_ECX[7]);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_009c1470(&LAB_009c1300,0xc2c0999a,0x42c0999a,param_2,1);
  }
  *in_ECX = iVar2;
  if ((bVar1) || (iVar2 == 0)) {
LAB_009a617a:
    bVar1 = true;
  }
  else {
    iVar2 = FUN_009c11d0();
    bVar1 = false;
    if (iVar2 != 1) goto LAB_009a617a;
  }
  iVar2 = FUN_009c7590(0x20,in_ECX[7]);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_009c1470(&LAB_009c1320,0x3f800000,0x41200000,param_2,1);
  }
  in_ECX[1] = iVar2;
  if ((!bVar1) && (iVar2 != 0)) {
    iVar2 = FUN_009c11d0();
    bVar1 = false;
    if (iVar2 == 1) goto LAB_009a61c4;
  }
  bVar1 = true;
LAB_009a61c4:
  iVar2 = FUN_009c7590(0x20,in_ECX[7]);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_009c1470(&LAB_009c1340,0,0x437f0000,0x100,0);
  }
  in_ECX[5] = iVar2;
  if (((bVar1) || (iVar2 == 0)) || (iVar2 = FUN_009c11d0(), bVar1 = false, iVar2 != 1)) {
    bVar1 = true;
  }
  iVar2 = FUN_009c7590(0x20,in_ECX[7]);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_009c1470(&LAB_009c13d0,0xc2c0999a,0x42c0999a,param_2,1);
  }
  in_ECX[6] = iVar2;
  if (((bVar1) || (iVar2 == 0)) || (iVar2 = FUN_009c11d0(), iVar2 != 1)) {
    return 2;
  }
  return 1;
}



// 009a6280  FUN_009a6280

void FUN_009a6280(void)

{
  int *in_ECX;
  
  if (in_ECX[2] != 0) {
    FUN_009c1280();
    if ((undefined4 *)in_ECX[2] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[2])(1);
    }
    AK::MemoryMgr::Free(in_ECX[7],(void *)in_ECX[2]);
    in_ECX[2] = 0;
  }
  if (in_ECX[3] != 0) {
    FUN_009c1280();
    if ((undefined4 *)in_ECX[3] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[3])(1);
    }
    AK::MemoryMgr::Free(in_ECX[7],(void *)in_ECX[3]);
    in_ECX[3] = 0;
  }
  if (in_ECX[4] != 0) {
    FUN_009c1280();
    if ((undefined4 *)in_ECX[4] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[4])(1);
    }
    AK::MemoryMgr::Free(in_ECX[7],(void *)in_ECX[4]);
    in_ECX[4] = 0;
  }
  if (*in_ECX != 0) {
    FUN_009c1280();
    if ((undefined4 *)*in_ECX != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*in_ECX)(1);
    }
    AK::MemoryMgr::Free(in_ECX[7],(void *)*in_ECX);
    *in_ECX = 0;
  }
  if (in_ECX[1] != 0) {
    FUN_009c1280();
    if ((undefined4 *)in_ECX[1] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[1])(1);
    }
    AK::MemoryMgr::Free(in_ECX[7],(void *)in_ECX[1]);
    in_ECX[1] = 0;
  }
  if (in_ECX[5] != 0) {
    FUN_009c1280();
    if ((undefined4 *)in_ECX[5] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[5])(1);
    }
    AK::MemoryMgr::Free(in_ECX[7],(void *)in_ECX[5]);
    in_ECX[5] = 0;
  }
  if (in_ECX[6] != 0) {
    FUN_009c1280();
    if ((undefined4 *)in_ECX[6] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[6])(1);
    }
    AK::MemoryMgr::Free(in_ECX[7],(void *)in_ECX[6]);
    in_ECX[6] = 0;
  }
  if (in_ECX[7] != -1) {
    AK::MemoryMgr::DestroyPool(in_ECX[7]);
  }
  return;
}



// 009a63d0  FUN_009a63d0

float10 FUN_009a63d0(float param_1,float param_2,float param_3,undefined4 param_4)

{
  float10 fVar1;
  
  fVar1 = (float10)0.0;
  switch(param_4) {
  case 0:
    fVar1 = (float10)FUN_009c14e0(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 1:
    fVar1 = (float10)FUN_009c14e0(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 2:
    fVar1 = (float10)FUN_009c14e0(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 3:
    if (param_1 < 0.5) {
      fVar1 = (float10)FUN_009c14e0(1.0 - (param_1 + param_1));
      return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) * (float10)0.5 +
             (float10)param_2;
    }
    fVar1 = (float10)FUN_009c14e0((param_1 - 0.5) + (param_1 - 0.5));
    break;
  case 4:
    return ((float10)param_3 - (float10)param_2) * (float10)param_1 + (float10)param_2;
  case 5:
    if (param_1 < 0.5) {
      fVar1 = (float10)FUN_009c14e0(param_1 + param_1);
      return ((float10)param_3 - (float10)param_2) * fVar1 * (float10)0.5 + (float10)param_2;
    }
    fVar1 = (float10)FUN_009c14e0(1.0 - ((param_1 - 0.5) + (param_1 - 0.5)));
    fVar1 = (float10)1.0 - fVar1;
    break;
  case 6:
    fVar1 = (float10)FUN_009c14e0(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  case 7:
    fVar1 = (float10)FUN_009c14e0(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  case 8:
    fVar1 = (float10)FUN_009c14e0(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  default:
    goto switchD_009a63e3_default;
  }
  fVar1 = fVar1 * (float10)0.5 + (float10)0.5;
switchD_009a63e3_default:
  return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
}



// 009a65f0  FUN_009a65f0

float10 FUN_009a65f0(float param_1,float param_2,float param_3,undefined4 param_4)

{
  float10 fVar1;
  
  fVar1 = (float10)0.0;
  switch(param_4) {
  case 0:
    fVar1 = (float10)FUN_009c12b0(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 1:
    fVar1 = (float10)FUN_009c12b0(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 2:
    fVar1 = (float10)FUN_009c12b0(1.0 - param_1);
    return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) + (float10)param_2;
  case 3:
    if (param_1 < 0.5) {
      fVar1 = (float10)FUN_009c12b0(1.0 - (param_1 + param_1));
      return ((float10)param_3 - (float10)param_2) * ((float10)1.0 - fVar1) * (float10)0.5 +
             (float10)param_2;
    }
    fVar1 = (float10)FUN_009c12b0((param_1 - 0.5) + (param_1 - 0.5));
    break;
  case 4:
    return ((float10)param_3 - (float10)param_2) * (float10)param_1 + (float10)param_2;
  case 5:
    if (param_1 < 0.5) {
      fVar1 = (float10)FUN_009c12b0(param_1 + param_1);
      return ((float10)param_3 - (float10)param_2) * fVar1 * (float10)0.5 + (float10)param_2;
    }
    fVar1 = (float10)FUN_009c12b0(1.0 - ((param_1 - 0.5) + (param_1 - 0.5)));
    fVar1 = (float10)1.0 - fVar1;
    break;
  case 6:
    fVar1 = (float10)FUN_009c12b0(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  case 7:
    fVar1 = (float10)FUN_009c12b0(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  case 8:
    fVar1 = (float10)FUN_009c12b0(param_1);
    return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
  default:
    goto switchD_009a6603_default;
  }
  fVar1 = fVar1 * (float10)0.5 + (float10)0.5;
switchD_009a6603_default:
  return ((float10)param_3 - (float10)param_2) * fVar1 + (float10)param_2;
}



// 009a6810  FUN_009a6810

void FUN_009a6810(void)

{
  FUN_009c14e0();
  return;
}



// 009a6820  FUN_009a6820

float10 FUN_009a6820(float param_1)

{
  float fVar1;
  float10 fVar2;
  float local_4;
  
  if (!NAN(param_1) && param_1 < 0.0 != (param_1 == 0.0)) {
    return (float10)-96.3;
  }
  local_4 = 0.0;
  fVar1 = 0.0;
  if (10.0 < param_1) {
    do {
      param_1 = param_1 * 0.1;
      fVar1 = fVar1 + 20.0;
    } while (10.0 < param_1);
    local_4 = fVar1;
  }
  if (param_1 < 1.0) {
    do {
      param_1 = param_1 * 10.0;
      local_4 = local_4 - 20.0;
    } while (param_1 < 1.0);
    fVar2 = (float10)FUN_009c14e0(param_1);
    return fVar2 + (float10)local_4;
  }
  fVar2 = (float10)FUN_009c14e0(param_1);
  return fVar2 + (float10)local_4;
}



// 009a68f0  FUN_009a68f0

void FUN_009a68f0(void)

{
  FUN_009c12b0();
  return;
}



// 009a6900  FUN_009a6900

void FUN_009a6900(void)

{
  FUN_009c14e0();
  return;
}



// 009a6910  FUN_009a6910

float10 FUN_009a6910(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  float10 fVar1;
  float10 fVar2;
  float local_4;
  
  local_4 = 0.0;
  fVar1 = (float10)FUN_009a63d0(param_1,param_2,param_3,param_4);
  fVar2 = (float10)0.0;
  if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) {
    return (float10)-96.3;
  }
  if ((float10)10.0 < fVar1) {
    do {
      fVar1 = fVar1 * (float10)0.1;
      local_4 = local_4 + 20.0;
    } while ((float10)10.0 < fVar1);
  }
  param_4 = (float)fVar1;
  if ((float10)1.0 <= fVar1) {
    fVar2 = (float10)FUN_009c14e0(param_4);
    return fVar2 + (float10)local_4;
  }
  do {
    fVar1 = fVar1 * (float10)10.0;
    local_4 = local_4 - 20.0;
  } while (fVar1 < (float10)1.0);
  fVar2 = (float10)FUN_009c14e0((float)fVar1);
  return fVar2 + (float10)local_4;
}



// 009a6a00  FUN_009a6a00

void FUN_009a6a00(void)

{
  if (DAT_0195af1c != (undefined4 *)0x0) {
    (**(code **)*DAT_0195af1c)(1);
    AK::MemoryMgr::Free(DAT_01106dd0,DAT_0195af1c);
    DAT_0195af1c = (undefined4 *)0x0;
  }
  return;
}



// 009a6a40  w_InterlockedIncrement

void w_InterlockedIncrement(void)

{
  int in_ECX;
  
  InterlockedIncrement((LONG *)(in_ECX + 0x324));
  return;
}



// 009a6aa0  FUN_009a6aa0

undefined4 FUN_009a6aa0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[0x1f] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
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
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  return 1;
}



// 009a6b30  w_InitializeCriticalSection

void w_InitializeCriticalSection(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  InitializeCriticalSection(in_ECX);
  in_ECX[6].LockCount = 0;
  return;
}



// 009a6b60  w_InitializeCriticalSection

void w_InitializeCriticalSection(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  InitializeCriticalSection(in_ECX);
  in_ECX[6].LockCount = 0;
  return;
}



// 009a6b90  w_InitializeCriticalSection

void w_InitializeCriticalSection(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  InitializeCriticalSection(in_ECX);
  in_ECX[6].LockCount = 0;
  return;
}



// 009a6bc0  w_InitializeCriticalSection

void w_InitializeCriticalSection(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  InitializeCriticalSection(in_ECX);
  in_ECX[6].LockCount = 0;
  return;
}



// 009a6bf0  w_InitializeCriticalSection

void w_InitializeCriticalSection(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  InitializeCriticalSection(in_ECX);
  in_ECX[6].LockCount = 0;
  return;
}



// 009a6c40  FUN_009a6c40

void FUN_009a6c40(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f633f4;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x99));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x73));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4d));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x27));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// 009a6c90  FUN_009a6c90

undefined4 FUN_009a6c90(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)(in_ECX + 0x1c);
  piVar1 = (int *)*puVar4;
  uVar2 = 0;
  while ((piVar1 == (int *)0x0 && (uVar2 = uVar2 + 1, uVar2 < 0x1f))) {
    piVar1 = (int *)puVar4[uVar2];
  }
  while (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 0x10))();
    if (iVar3 == 2) {
      FUN_009ad9f0();
    }
    piVar1 = (int *)piVar1[2];
    while ((piVar1 == (int *)0x0 && (uVar2 = uVar2 + 1, uVar2 < 0x1f))) {
      piVar1 = (int *)puVar4[uVar2];
    }
  }
  return 1;
}



// 009a6dc0  FUN_009a6dc0

undefined4 FUN_009a6dc0(void)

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



// 009a6e00  FUN_009a6e00

void FUN_009a6e00(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f633f4;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  in_ECX[0x26] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x27));
  in_ECX[0x4c] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4d));
  in_ECX[0x72] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x73));
  in_ECX[0x98] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x99));
  in_ECX[0xbe] = 0;
  in_ECX[0xbf] = 0;
  in_ECX[0xc0] = 0;
  in_ECX[0xc1] = 0;
  in_ECX[0xc2] = 0;
  in_ECX[0xc3] = 0;
  in_ECX[0xc4] = 0;
  in_ECX[0xc5] = 0;
  in_ECX[0xc6] = 0;
  in_ECX[199] = 0;
  in_ECX[200] = 0;
  in_ECX[0xc9] = 1;
  return;
}



// 009a6eb0  FUN_009a6eb0

void FUN_009a6eb0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f633f4;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x99));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x73));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4d));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x27));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009a6f10  FUN_009a6f10

void FUN_009a6f10(void)

{
  int iVar1;
  
  iVar1 = FUN_009a6aa0();
  if (iVar1 == 1) {
    iVar1 = FUN_009a6aa0();
    if (iVar1 == 1) {
      iVar1 = FUN_009a6aa0();
      if (iVar1 == 1) {
        iVar1 = FUN_009a6aa0();
        if (iVar1 == 1) {
          FUN_009a6aa0();
          return;
        }
      }
    }
  }
  return;
}



// 009a6f60  FUN_009a6f60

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



// 009a70b0  thunk_FUN_009a6f60
// (thunk/external - skipped)

// 009a70c0  FUN_009a70c0

void FUN_009a70c0(void)

{
  int iVar1;
  
  if (DAT_0195af1c == 0) {
    iVar1 = FUN_009c7590(0x328,DAT_01106dd0);
    if (iVar1 != 0) {
      DAT_0195af1c = FUN_009a6e00();
      return;
    }
    DAT_0195af1c = 0;
  }
  return;
}



// 009a7100  thunk_FUN_009a6f60
// (thunk/external - skipped)

// 009a7170  FUN_009a7170

void FUN_009a7170(void)

{
  LSTATUS LVar1;
  HKEY local_c;
  DWORD local_8;
  DWORD local_4;
  
  local_c = (HKEY)0x0;
  local_4 = 4;
  local_8 = 0;
  LVar1 = RegCreateKeyExW((HKEY)0x80000002,L"SOFTWARE\\Audiokinetic Inc.\\Audiolib\\PerfRate",0,
                          (LPWSTR)0x0,0,0xf003f,(LPSECURITY_ATTRIBUTES)0x0,&local_c,&local_8);
  if (LVar1 == 0) {
    if (local_8 == 2) {
      LVar1 = RegQueryValueExW(local_c,L"PerfRate",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_01106ef0,
                               &local_4);
      if (LVar1 != 0) {
        return;
      }
      if (local_4 != 4) {
        return;
      }
      if (DAT_01106ef0 == 0) {
        DAT_01106ef0 = 200;
        RegCloseKey(local_c);
        return;
      }
    }
    else {
      RegSetValueExW(local_c,L"PerfRate",0,4,(BYTE *)&DAT_01106ef0,4);
    }
    RegCloseKey(local_c);
  }
  return;
}



// 009a7230  FUN_009a7230

void FUN_009a7230(void)

{
  return;
}



// 009a7320  FUN_009a7320

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009a7320(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  if ((((*(uint *)(DAT_0195aee0 + 0xa8) & 0x4000) != 0) &&
      (iVar1 = DAT_01106de8 * 0xc + 0x10, *(int *)(DAT_0195aee0 + 0x20) != 0)) &&
     (puVar3 = (undefined4 *)FUN_009926b0(iVar1), puVar3 != (undefined4 *)0x0)) {
    *puVar3 = 0x4000;
    puVar3[1] = DAT_0195aeec;
    puVar3[3] = DAT_01106de8;
    puVar3[2] = (float)CONCAT44((param_2 - _DAT_0195af34) - (uint)(param_1 < DAT_0195af30),
                                param_1 - DAT_0195af30) / _DAT_0195aec0;
    if (DAT_01106ddc != (int *)0x0) {
      piVar4 = DAT_01106ddc;
      piVar5 = puVar3 + 4;
      do {
        piVar4[4] = piVar4[6];
        piVar4[5] = piVar4[7];
        piVar4[6] = 0;
        piVar4[7] = 0;
        *piVar5 = piVar4[2];
        piVar5[1] = (int)((float)*(longlong *)(piVar4 + 4) / _DAT_0195aec0);
        piVar5[2] = piVar4[10];
        piVar4 = (int *)*piVar4;
        piVar5 = piVar5 + 3;
      } while (piVar4 != (int *)0x0);
    }
    iVar2 = DAT_0195aee0;
    _DAT_0195af34 = param_2;
    DAT_0195af30 = param_1;
    FUN_00992850(puVar3,iVar1);
    SetEvent(*(HANDLE *)(iVar2 + 0xc));
  }
  return;
}



// 009a7430  FUN_009a7430

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009a7430(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  PoolStats *local_4;
  
  if ((char)((uint)*(undefined4 *)(DAT_0195aee0 + 0xa8) >> 8) < '\0') {
    uVar2 = AK::MemoryMgr::GetMaxPools();
    iVar4 = uVar2 * 0x1c + 0xc;
    if ((*(int *)(DAT_0195aee0 + 0x20) != 0) &&
       (puVar3 = (undefined4 *)FUN_009926b0(iVar4), puVar3 != (undefined4 *)0x0)) {
      *puVar3 = 0x8000;
      uVar5 = 0;
      puVar3[1] = DAT_0195aeec;
      puVar3[2] = uVar2;
      if (uVar2 != 0) {
        local_4 = (PoolStats *)(puVar3 + 3);
        do {
          AK::MemoryMgr::GetPoolStats(uVar5,local_4);
          uVar5 = uVar5 + 1;
          local_4 = local_4 + 0x1c;
        } while (uVar5 < uVar2);
      }
      iVar1 = DAT_0195aee0;
      _DAT_0195af38 = param_1;
      _DAT_0195af3c = param_2;
      FUN_00992850(puVar3,iVar4);
      SetEvent(*(HANDLE *)(iVar1 + 0xc));
    }
  }
  return;
}



// 009a74f0  FUN_009a74f0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009a74f0(uint param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  uint *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  uint *puVar22;
  uint *puVar23;
  uint auStack_240 [128];
  uint local_1c;
  uint local_14;
  int local_10;
  uint local_c;
  undefined4 *local_8;
  
  if (((*(uint *)(DAT_0195aee0 + 0xa8) & 0x1c0000) != 0) &&
     (piVar4 = (int *)(**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 4))(),
     piVar4 != (int *)0x0)) {
    local_1c = (**(code **)(*piVar4 + 8))();
    puVar16 = auStack_240 + local_1c * -2 + 0x80;
    local_10 = 0;
    local_c = 0;
    puVar22 = auStack_240 + local_1c * -2 + 0x80;
    if (local_1c != 0) {
      do {
        iVar9 = *piVar4;
        *(uint *)((int)puVar16 + -4) = local_c;
        pcVar1 = *(code **)(iVar9 + 0xc);
        puVar12 = (undefined1 *)((int)puVar16 + -8);
        *(undefined4 *)((int)puVar16 + -8) = 0x9a7568;
        piVar5 = (int *)(*pcVar1)();
        auStack_240[local_1c * -2 + local_c * 2 + 0x80] = (uint)piVar5;
        pcVar1 = *(code **)(*piVar5 + 4);
        puVar13 = puVar12 + -4;
        *(undefined4 *)(puVar12 + -4) = 0x9a7577;
        cVar3 = (*pcVar1)();
        if (cVar3 != '\0') {
          if (*(int *)(DAT_0195aee0 + 0x20) == 0) {
            return;
          }
          *(undefined4 *)(puVar13 + -4) = 0x34;
          *(undefined4 *)(puVar13 + -8) = 0x9a7595;
          puVar6 = (undefined4 *)FUN_009926b0();
          if (puVar6 == (undefined4 *)0x0) {
            return;
          }
          *puVar6 = 0x100000;
          puVar6[1] = DAT_0195aeec;
          puVar11 = (undefined4 *)*piVar5;
          *(undefined4 **)(puVar13 + -4) = puVar6 + 2;
          pcVar1 = (code *)*puVar11;
          puVar14 = puVar13 + -8;
          *(undefined4 *)(puVar13 + -8) = 0x9a75b7;
          (*pcVar1)();
          pcVar1 = *(code **)(*piVar5 + 8);
          puVar15 = puVar14 + -4;
          *(undefined4 *)(puVar14 + -4) = 0x9a75be;
          (*pcVar1)();
          iVar9 = DAT_0195aee0;
          *(undefined4 *)(puVar15 + -4) = 0x34;
          *(undefined4 **)(puVar15 + -8) = puVar6;
          *(undefined4 *)(puVar15 + -0xc) = 0x9a75cf;
          FUN_00992850();
          *(undefined4 *)(puVar15 + -4) = *(undefined4 *)(iVar9 + 0xc);
          puVar13 = puVar15 + -8;
          *(undefined4 *)(puVar15 + -8) = 0x9a75d9;
          SetEvent(*(HANDLE *)(puVar15 + -4));
        }
        pcVar1 = *(code **)(*piVar5 + 0xc);
        puVar16 = (uint *)(puVar13 + -4);
        *(undefined4 *)(puVar13 + -4) = 0x9a75e3;
        uVar7 = (*pcVar1)();
        auStack_240[local_1c * -2 + local_c * 2 + 0x81] = uVar7;
        local_10 = local_10 + uVar7;
        uVar10 = 0;
        local_8 = (undefined4 *)0x0;
        if (uVar7 != 0) {
          do {
            iVar9 = *piVar5;
            *(uint *)((int)puVar16 + -4) = uVar10;
            pcVar1 = *(code **)(iVar9 + 0x10);
            puVar17 = (undefined1 *)((int)puVar16 + -8);
            *(undefined4 *)((int)puVar16 + -8) = 0x9a760c;
            piVar8 = (int *)(*pcVar1)();
            pcVar1 = *(code **)(*piVar8 + 8);
            puVar16 = (uint *)(puVar17 + -4);
            *(undefined4 *)(puVar17 + -4) = 0x9a7613;
            cVar3 = (*pcVar1)();
            if (cVar3 != '\0') {
              local_8 = (undefined4 *)((int)local_8 + 1);
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar7);
          if (local_8 != (undefined4 *)0x0) {
            iVar9 = (int)local_8 * 0xa0 + 0x10;
            if (*(int *)(DAT_0195aee0 + 0x20) == 0) {
              return;
            }
            *(int *)((int)puVar16 + -4) = iVar9;
            *(undefined4 *)((int)puVar16 + -8) = 0x9a7650;
            puVar6 = (undefined4 *)FUN_009926b0();
            if (puVar6 == (undefined4 *)0x0) {
              return;
            }
            *puVar6 = 0x80000;
            puVar6[1] = DAT_0195aeec;
            puVar6[2] = local_8;
            local_14 = 0;
            puVar19 = (undefined1 *)puVar16;
            local_8 = puVar6 + 4;
            do {
              iVar2 = *piVar5;
              *(uint *)(puVar19 + -4) = local_14;
              pcVar1 = *(code **)(iVar2 + 0x10);
              puVar18 = puVar19 + -8;
              *(undefined4 *)(puVar19 + -8) = 0x9a768b;
              piVar8 = (int *)(*pcVar1)();
              pcVar1 = *(code **)(*piVar8 + 8);
              puVar19 = puVar18 + -4;
              *(undefined4 *)(puVar18 + -4) = 0x9a7694;
              cVar3 = (*pcVar1)();
              if (cVar3 != '\0') {
                puVar11 = (undefined4 *)*piVar8;
                *(undefined4 **)(puVar19 + -4) = local_8;
                pcVar1 = (code *)*puVar11;
                puVar20 = puVar19 + -8;
                *(undefined4 *)(puVar19 + -8) = 0x9a76a2;
                (*pcVar1)();
                pcVar1 = *(code **)(*piVar8 + 0xc);
                puVar19 = puVar20 + -4;
                *(undefined4 *)(puVar20 + -4) = 0x9a76a9;
                (*pcVar1)();
                local_8 = local_8 + 0x28;
              }
              iVar2 = DAT_0195aee0;
              local_14 = local_14 + 1;
            } while (local_14 < uVar7);
            *(int *)(puVar19 + -4) = iVar9;
            *(undefined4 **)(puVar19 + -8) = puVar6;
            *(undefined4 *)(puVar19 + -0xc) = 0x9a76d1;
            FUN_00992850();
            *(undefined4 *)(puVar19 + -4) = *(undefined4 *)(iVar2 + 0xc);
            puVar16 = (uint *)(puVar19 + -8);
            *(undefined4 *)(puVar19 + -8) = 0x9a76db;
            SetEvent(*(HANDLE *)(puVar19 + -4));
          }
        }
        local_c = local_c + 1;
        puVar22 = puVar16;
      } while (local_c < local_1c);
    }
    iVar9 = local_10 * 0x20 + 0x10;
    if (*(int *)(DAT_0195aee0 + 0x20) != 0) {
      *(int *)((int)puVar22 + -4) = iVar9;
      *(undefined4 *)((int)puVar22 + -8) = 0x9a7714;
      puVar6 = (undefined4 *)FUN_009926b0();
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0x40000;
        puVar6[1] = DAT_0195aeec;
        puVar6[3] = local_10;
        puVar6[2] = (float)CONCAT44((param_2 - DAT_0195af44) - (uint)(param_1 < DAT_0195af40),
                                    param_1 - DAT_0195af40) / _DAT_0195aec0;
        if (local_1c != 0) {
          puVar23 = auStack_240 + local_1c * -2 + 0x81;
          do {
            uVar7 = 0;
            if (*puVar23 != 0) {
              puVar11 = puVar6 + 4;
              do {
                iVar2 = *(int *)puVar23[-1];
                *(uint *)((int)puVar22 + -4) = uVar7;
                pcVar1 = *(code **)(iVar2 + 0x10);
                puVar21 = (undefined1 *)((int)puVar22 + -8);
                *(undefined4 *)((int)puVar22 + -8) = 0x9a7789;
                piVar4 = (int *)(*pcVar1)();
                iVar2 = *piVar4;
                *(undefined4 **)(puVar21 + -4) = puVar11;
                pcVar1 = *(code **)(iVar2 + 4);
                puVar22 = (uint *)(puVar21 + -8);
                *(undefined4 *)(puVar21 + -8) = 0x9a7791;
                (*pcVar1)();
                uVar7 = uVar7 + 1;
                puVar11 = puVar11 + 8;
              } while (uVar7 < *puVar23);
            }
            puVar23 = puVar23 + 2;
            local_1c = local_1c - 1;
          } while (local_1c != 0);
        }
        iVar2 = DAT_0195aee0;
        *(int *)((int)puVar22 + -4) = iVar9;
        *(undefined4 **)((int)puVar22 + -8) = puVar6;
        *(undefined4 *)((int)puVar22 + -0xc) = 0x9a77bd;
        FUN_00992850();
        *(undefined4 *)((int)puVar22 + -4) = *(undefined4 *)(iVar2 + 0xc);
        *(undefined4 *)((int)puVar22 + -8) = 0x9a77c7;
        SetEvent(*(HANDLE *)((int)puVar22 + -4));
        DAT_0195af40 = param_1;
        DAT_0195af44 = param_2;
      }
    }
  }
  return;
}



// 009a77f0  FUN_009a77f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009a77f0(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  undefined4 *puVar4;
  undefined4 local_10 [4];
  
  if ((*(uint *)(DAT_0195aee0 + 0xa8) & 0x200000) != 0) {
    uVar3 = FUN_009c8e10();
    iVar1 = (uint)uVar3 * 0x28 + 0x14;
    if ((*(int *)(DAT_0195aee0 + 0x20) != 0) &&
       (puVar4 = (undefined4 *)FUN_009926b0(iVar1), puVar4 != (undefined4 *)0x0)) {
      *puVar4 = 0x200000;
      puVar4[1] = DAT_0195aeec;
      puVar4[2] = (float)CONCAT44((param_2 - DAT_0195af4c) - (uint)(param_1 < DAT_0195af48),
                                  param_1 - DAT_0195af48) / _DAT_0195aec0;
      *(ushort *)(puVar4 + 3) = uVar3;
      FUN_009c15f0(local_10);
      puVar4[4] = local_10[0];
      FUN_009c8e40(puVar4 + 5);
      iVar2 = DAT_0195aee0;
      DAT_0195af4c = param_2;
      DAT_0195af48 = param_1;
      FUN_00992850(puVar4,iVar1);
      SetEvent(*(HANDLE *)(iVar2 + 0xc));
    }
  }
  return;
}



// 009a78e0  FUN_009a78e0

void FUN_009a78e0(void)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (((((*(uint *)(DAT_0195aee0 + 0xa8) & 0x4000000) != 0) && (*(int *)(DAT_0195afc0 + 0x14) != 0))
      && (*(int *)(DAT_0195aee0 + 0x20) != 0)) &&
     (puVar3 = (undefined4 *)FUN_009926b0(0x14), puVar3 != (undefined4 *)0x0)) {
    *puVar3 = 0x4000000;
    puVar3[1] = DAT_0195aeec;
    fVar1 = (float)*(int *)(DAT_0195afc0 + 0x14);
    if (*(int *)(DAT_0195afc0 + 0x14) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    puVar3[3] = *(float *)(DAT_0195afc0 + 0xc) / fVar1;
    fVar1 = ABS(*(float *)(DAT_0195afc0 + 4));
    if (ABS(*(float *)(DAT_0195afc0 + 4)) <= ABS(*(float *)(DAT_0195afc0 + 8))) {
      fVar1 = ABS(*(float *)(DAT_0195afc0 + 8));
    }
    puVar3[2] = fVar1;
    fVar1 = (float)*(int *)(DAT_0195afc0 + 0x14);
    if (*(int *)(DAT_0195afc0 + 0x14) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    puVar3[4] = SQRT(*(float *)(DAT_0195afc0 + 0x10) / fVar1);
    *(undefined4 *)(DAT_0195afc0 + 4) = 0x4f000000;
    *(undefined4 *)(DAT_0195afc0 + 8) = 0xcf000000;
    *(undefined4 *)(DAT_0195afc0 + 0xc) = 0;
    *(undefined4 *)(DAT_0195afc0 + 0x10) = 0;
    *(undefined4 *)(DAT_0195afc0 + 0x14) = 0;
    iVar2 = DAT_0195aee0;
    FUN_00992850(puVar3,0x14);
    SetEvent(*(HANDLE *)(iVar2 + 0xc));
  }
  return;
}



// 009a79f0  FUN_009a79f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009a79f0(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  LARGE_INTEGER local_8;
  
  if ((*(uint *)(DAT_0195aee0 + 0xa8) & 0x200) != 0) {
    QueryPerformanceCounter(&local_8);
    fVar1 = (float)CONCAT44((local_8.s.HighPart - DAT_0195af2c) -
                            (uint)(local_8.s.LowPart < DAT_0195af28),
                            local_8.s.LowPart - DAT_0195af28) / _DAT_0195aec0;
    fVar2 = (float)DAT_01106ef0;
    if (DAT_01106ef0 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    if (fVar2 <= fVar1) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
      if ((*(int *)(DAT_0195aee0 + 0x20) != 0) &&
         (puVar4 = (undefined4 *)FUN_009926b0(0x20), puVar4 != (undefined4 *)0x0)) {
        _DAT_0195aec8 = DAT_0195aed0;
        _DAT_0195aecc = DAT_0195aed4;
        DAT_0195aed0 = 0;
        DAT_0195aed4 = 0;
        *puVar4 = 0x200;
        puVar4[1] = DAT_0195aeec;
        puVar4[2] = *(undefined4 *)(DAT_0195aee0 + 0xa8);
        FUN_0099fd50(puVar4 + 3,(int)puVar4 + 0xe,puVar4 + 4,(int)puVar4 + 0x12);
        *(undefined2 *)(puVar4 + 5) = *(undefined2 *)(DAT_0195ae38 + 0xa4);
        puVar4[6] = fVar1;
        puVar4[7] = (float)CONCAT44(_DAT_0195aecc,_DAT_0195aec8) / _DAT_0195aec0;
        iVar3 = DAT_0195aee0;
        FUN_00992850(puVar4,0x20);
        SetEvent(*(HANDLE *)(iVar3 + 0xc));
        FUN_009a7430(local_8.s.LowPart,local_8.s.HighPart);
        FUN_009a7320(local_8.s.LowPart,local_8.s.HighPart);
        FUN_009a74f0(local_8.s.LowPart,local_8.s.HighPart);
        FUN_009a77f0(local_8.s.LowPart,local_8.s.HighPart);
        if ((*(uint *)(DAT_0195aee0 + 0xa8) & 0x400000) != 0) {
          FUN_009a0cc0();
        }
        if ((*(uint *)(DAT_0195aee0 + 0xa8) & 0x1000000) != 0) {
          FUN_009a0ea0();
        }
        if ((*(uint *)(DAT_0195aee0 + 0xa8) & 0x800000) != 0) {
          FUN_009a1160();
        }
        FUN_009a78e0();
        DAT_0195af28 = local_8.s.LowPart;
        DAT_0195af2c = local_8.s.HighPart;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    }
  }
  return;
}



// 009a7d20  FUN_009a7d20

undefined4 FUN_009a7d20(int param_1)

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



// 009a7e30  FUN_009a7e30

undefined4 * FUN_009a7e30(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x1c,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009c17c0(param_1);
  *puVar1 = &PTR_FUN_00f63474;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  return puVar1;
}



// 009a7f30  FUN_009a7f30

void FUN_009a7f30(PRTL_CRITICAL_SECTION_DEBUG param_1)

{
  LPCRITICAL_SECTION in_ECX;
  uint uVar1;
  
  EnterCriticalSection(in_ECX);
  uVar1 = (uint)(param_1->ProcessLocksList).Blink % 0x1f;
  (param_1->ProcessLocksList).Flink = (_LIST_ENTRY *)(&in_ECX[1].DebugInfo)[uVar1];
  (&in_ECX[1].DebugInfo)[uVar1] = param_1;
  in_ECX[6].LockCount = in_ECX[6].LockCount + 1;
  LeaveCriticalSection(in_ECX);
  return;
}



// 009a7f70  FUN_009a7f70

uint FUN_009a7f70(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009a7d20(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// 009a7fb0  FUN_009a7fb0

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



// 009a8010  FUN_009a8010

void FUN_009a8010(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  iVar1 = DAT_0195ae2c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 0x134);
  EnterCriticalSection(lpCriticalSection);
  uVar2 = *(uint *)(in_ECX + 0xc) % 0x1f;
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(iVar1 + 0x14c + uVar2 * 4);
  *(int *)(iVar1 + 0x14c + uVar2 * 4) = in_ECX;
  *(int *)(iVar1 + 0x1c8) = *(int *)(iVar1 + 0x1c8) + 1;
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 009a8050  FUN_009a8050

void FUN_009a8050(void)

{
  int in_ECX;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x14);
  if (puVar1 != *(undefined4 **)(in_ECX + 0x18)) {
    do {
      (**(code **)(*(int *)*puVar1 + 8))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(in_ECX + 0x18));
  }
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x14);
  return;
}



// 009a8080  FUN_009a8080

undefined4 FUN_009a8080(void)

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



// 009a80c0  FUN_009a80c0

undefined4 * FUN_009a80c0(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = FUN_009a7d20(8);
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



// 009a8110  FUN_009a8110

void FUN_009a8110(undefined4 param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  FUN_009a7fb0(param_1);
  LeaveCriticalSection(in_ECX);
  return;
}



// 009a8140  FUN_009a8140

void FUN_009a8140(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)in_ECX[5];
  *in_ECX = &PTR_FUN_00f63474;
  if (puVar2 != (undefined4 *)in_ECX[6]) {
    do {
      (**(code **)(*(int *)*puVar2 + 8))();
      puVar2 = puVar2 + 1;
    } while (puVar2 != (undefined4 *)in_ECX[6]);
  }
  pvVar1 = (void *)in_ECX[5];
  in_ECX[6] = pvVar1;
  if (pvVar1 != (void *)0x0) {
    in_ECX[6] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    in_ECX[5] = 0;
    in_ECX[6] = 0;
    in_ECX[4] = 0;
  }
  FUN_009c1760();
  return;
}



// 009a81a0  FUN_009a81a0

undefined4 * FUN_009a81a0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  puVar2 = (undefined4 *)FUN_009c7590(0x1c,DAT_01106dd8);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009c17c0(param_1);
  *puVar2 = &PTR_FUN_00f63474;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  iVar1 = DAT_0195ae2c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 0x134);
  EnterCriticalSection(lpCriticalSection);
  puVar2[2] = *(undefined4 *)(iVar1 + 0x14c + ((uint)puVar2[3] % 0x1f) * 4);
  *(undefined4 **)(iVar1 + 0x14c + ((uint)puVar2[3] % 0x1f) * 4) = puVar2;
  *(int *)(iVar1 + 0x1c8) = *(int *)(iVar1 + 0x1c8) + 1;
  LeaveCriticalSection(lpCriticalSection);
  return puVar2;
}



// 009a82d0  FUN_009a82d0

undefined4 FUN_009a82d0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == -1) {
    return 0xe;
  }
  piVar1 = (int *)FUN_0098cba0(param_1);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_009a80c0(piVar1);
    if (iVar2 != 0) {
      return 1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return 2;
}



// 009a8380  FUN_009a8380

int FUN_009a8380(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  void *pvVar6;
  int *piVar7;
  int in_ECX;
  int *piVar8;
  uint uVar9;
  uint local_8;
  
  uVar2 = *(uint *)(param_1 + 4);
  param_2 = param_2 + -8;
  piVar8 = (int *)(param_1 + 8);
  puVar1 = (uint *)(in_ECX + 0x10);
  if (uVar2 != 0) {
    pvVar6 = AK::MemoryMgr::Malloc(DAT_01106dd4,uVar2 * 4);
    *(void **)(in_ECX + 0x14) = pvVar6;
    *(void **)(in_ECX + 0x18) = pvVar6;
    if (pvVar6 == (void *)0x0) {
      return 2;
    }
    *puVar1 = uVar2;
  }
  param_1 = 1;
  local_8 = 0;
  if (uVar2 != 0) {
    param_1 = 1;
    do {
      iVar3 = *piVar8;
      param_2 = param_2 + -4;
      piVar8 = piVar8 + 1;
      if (iVar3 == -1) {
        param_1 = 0xe;
        break;
      }
      piVar7 = (int *)FUN_0098cba0(iVar3);
      if (piVar7 == (int *)0x0) {
LAB_009a8481:
        param_1 = 2;
        break;
      }
      uVar9 = *(int *)(in_ECX + 0x18) - *(int *)(in_ECX + 0x14) >> 2;
      if ((*puVar1 <= uVar9) && ((cVar5 = FUN_009a7d20(8), cVar5 == '\0' || (*puVar1 <= uVar9)))) {
LAB_009a847a:
        (**(code **)(*piVar7 + 8))();
        goto LAB_009a8481;
      }
      puVar4 = *(undefined4 **)(in_ECX + 0x18);
      *(undefined4 **)(in_ECX + 0x18) = puVar4 + 1;
      if (puVar4 == (undefined4 *)0x0) goto LAB_009a847a;
      *puVar4 = piVar7;
      local_8 = local_8 + 1;
    } while (local_8 < uVar2);
  }
  if ((param_2 != 0) && (param_1 == 1)) {
    param_1 = 2;
  }
  return param_1;
}



// 009a84b0  FUN_009a84b0

void FUN_009a84b0(byte param_1)

{
  FUN_009a8140();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009a8530  FUN_009a8530

undefined4 * FUN_009a8530(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x44,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009c1bc0(param_1,param_2);
  *puVar1 = &PTR_FUN_00f63484;
  FUN_009a97c0();
  return puVar1;
}



// 009a8680  FUN_009a8680

void FUN_009a8680(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63484;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009a8770  FUN_009a8770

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



// 009a87b0  FUN_009a87b0

void FUN_009a87b0(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x38) != 0) && (*(int *)(in_ECX + 0xa4) != 0)) {
    FUN_0099ffb0(*(int *)(in_ECX + 0x38),*(int *)(in_ECX + 0xa4));
  }
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(byte *)(in_ECX + 0x3c) = *(byte *)(in_ECX + 0x3c) & 0xfd;
  return;
}



// 009a87f0  FUN_009a87f0

void FUN_009a87f0(int *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0xffffffff;
  if (*param_1 != 0) {
    FUN_0099e970(*param_1);
  }
  *(int *)(in_ECX + 0x40) = *param_1;
  *(int *)(in_ECX + 0x44) = param_1[1];
  return;
}



// 009a8830  FUN_009a8830

undefined4 FUN_009a8830(byte *param_1)

{
  int in_ECX;
  
  *param_1 = *(byte *)(in_ECX + 0x3c) & 1;
  return *(undefined4 *)(in_ECX + 0x34);
}



// 009a8850  FUN_009a8850

undefined4 FUN_009a8850(byte *param_1)

{
  int in_ECX;
  
  *param_1 = *(byte *)(in_ECX + 0x3c) >> 1 & 1;
  return *(undefined4 *)(in_ECX + 0x38);
}



// 009a88a0  FUN_009a88a0

void FUN_009a88a0(uint *param_1)

{
  int in_ECX;
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  uVar2 = *param_1;
  *(uint *)(in_ECX + 0x4c) = uVar2;
  puVar4 = (uint *)(in_ECX + 0x50);
  puVar3 = param_1;
  for (uVar1 = uVar2 >> 2; puVar3 = puVar3 + 1, uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar4 = *puVar3;
    puVar4 = puVar4 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(char *)puVar4 = (char)*puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  uVar2 = *(uint *)(in_ECX + 0x4c);
  puVar3 = param_1 + 9;
  puVar4 = (uint *)(in_ECX + 0x70);
  for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(char *)puVar4 = (char)*puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  return;
}



// 009a88e0  FUN_009a88e0

void FUN_009a88e0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x98) = param_1;
  return;
}



// 009a88f0  FUN_009a88f0

undefined1 FUN_009a88f0(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xa0);
}



// 009a8900  FUN_009a8900

void FUN_009a8900(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xa1) = param_1;
  return;
}



// 009a8920  FUN_009a8920

void FUN_009a8920(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x90) = param_1;
  *(undefined4 *)(in_ECX + 0x94) = param_2;
  *(undefined1 *)(in_ECX + 0xa0) = 0;
  return;
}



// 009a8940  FUN_009a8940

void FUN_009a8940(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x9c) = param_1;
  return;
}



// 009a8950  FUN_009a8950

void FUN_009a8950(int param_1)

{
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0x90)) {
    *(undefined4 *)(in_ECX + 0x90) = 0;
  }
  return;
}



// 009a8970  FUN_009a8970

void FUN_009a8970(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x98) = 1;
  return;
}



// 009a8980  FUN_009a8980

void FUN_009a8980(void)

{
  int in_ECX;
  
  if (((*(byte *)(in_ECX + 0x3c) & 2) != 0) && (*(int *)(in_ECX + 0x38) != 0)) {
    if (*(int *)(in_ECX + 0xa4) != 0) {
      FUN_0099ffb0(*(int *)(in_ECX + 0x38),*(int *)(in_ECX + 0xa4));
    }
    *(undefined4 *)(in_ECX + 0x38) = 0;
    *(byte *)(in_ECX + 0x3c) = *(byte *)(in_ECX + 0x3c) & 0xfd;
  }
  return;
}



// 009a8a40  FUN_009a8a40

void FUN_009a8a40(int param_1,byte param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0xa4) = param_3;
  if ((*(int *)(in_ECX + 0x34) != 0) && (param_3 != 0)) {
    FUN_0099ffb0(*(int *)(in_ECX + 0x34),param_3);
  }
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(byte *)(in_ECX + 0x3c) = *(byte *)(in_ECX + 0x3c) & 0xfe;
  if (param_1 != 0) {
    FUN_0099f3b0(param_1);
    iVar1 = FUN_009a0340(param_1,*(undefined4 *)(in_ECX + 0xa4));
    if (iVar1 != 1) {
      FUN_0099f9d0(param_1);
      return;
    }
  }
  *(int *)(in_ECX + 0x34) = param_1;
  *(byte *)(in_ECX + 0x3c) = *(byte *)(in_ECX + 0x3c) ^ (*(byte *)(in_ECX + 0x3c) ^ param_2) & 1;
  return;
}



// 009a8ad0  FUN_009a8ad0

void FUN_009a8ad0(int param_1,char param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0xa4) = param_3;
  if ((*(int *)(in_ECX + 0x38) != 0) && (param_3 != 0)) {
    FUN_0099ffb0(*(int *)(in_ECX + 0x38),param_3);
  }
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(byte *)(in_ECX + 0x3c) = *(byte *)(in_ECX + 0x3c) & 0xfd;
  if (param_1 != 0) {
    FUN_0099f3b0(param_1);
    iVar1 = FUN_009a0340(param_1,*(undefined4 *)(in_ECX + 0xa4));
    if (iVar1 != 1) {
      FUN_0099f9d0(param_1);
      return;
    }
  }
  *(int *)(in_ECX + 0x38) = param_1;
  *(byte *)(in_ECX + 0x3c) =
       *(byte *)(in_ECX + 0x3c) ^ (param_2 << 1 ^ *(byte *)(in_ECX + 0x3c)) & 2;
  return;
}



// 009a8b60  FUN_009a8b60

void FUN_009a8b60(void)

{
  int in_ECX;
  
  FUN_009a9970();
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x14;
  return;
}



// 009a8b80  FUN_009a8b80

void FUN_009a8b80(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 4);
  iVar1 = *(int *)(in_ECX + 8);
  if (iVar2 == iVar1) {
    *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
    return;
  }
  do {
    FUN_009a9970();
    iVar2 = iVar2 + 0x14;
  } while (iVar2 != iVar1);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
  return;
}



// 009a8c20  FUN_009a8c20

void FUN_009a8c20(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 *in_ECX;
  
  FUN_009c1e50(param_1,param_2);
  *in_ECX = &PTR_FUN_00f634c0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  *(byte *)(in_ECX + 0xf) = *(byte *)(in_ECX + 0xf) & 0xfc;
  iVar1 = *param_3;
  in_ECX[0x12] = iVar1;
  if (iVar1 != 0) {
    w_InterlockedIncrement();
  }
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  *(undefined1 *)((int)in_ECX + 0xa1) = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x10] = 0;
  *(undefined1 *)(in_ECX + 0x28) = 1;
  in_ECX[0x11] = 0xffffffff;
  return;
}



// 009a8cb0  FUN_009a8cb0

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



// 009a8d50  FUN_009a8d50

int FUN_009a8d50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_009c7590(0xac,DAT_01106dd8);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_009a8c20(param_1,param_2,param_3);
  if (iVar1 != 0) {
    FUN_009a97c0();
  }
  return iVar1;
}



// 009a8db0  FUN_009a8db0

void FUN_009a8db0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009a9b10();
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  return;
}



// 009a8dd0  FUN_009a8dd0

undefined4 FUN_009a8dd0(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 auStack_40 [6];
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  int iStack_18;
  
  iVar4 = *(int *)(in_ECX + 0x48);
  if (iVar4 != 0) {
    if (*(int *)(iVar4 + 0xc) != *(int *)(iVar4 + 8)) {
      do {
        iVar4 = *(int *)(in_ECX + 0x48);
        iVar5 = *(int *)(iVar4 + 0xc);
        if (*(int *)(iVar5 + -8) == 0) {
          iStack_18 = 0;
          iStack_1c = param_1;
          puStack_20 = (undefined4 *)0x9a8e0e;
          cVar2 = FUN_009b6de0();
          if (cVar2 == '\0') {
            iStack_18 = iVar5 + -0xc;
            iStack_1c = iVar5 + -0x10;
            puStack_20 = &param_1;
            param_1 = 0;
            iStack_24 = param_2;
            uStack_28 = 0x9a8eea;
            piVar3 = (int *)(**(code **)(**(int **)(iVar5 + -0x14) + 0x148))();
            iVar4 = param_3;
            if (piVar3 != (int *)0x0) {
              if (*(char *)(in_ECX + 0xa0) != '\0') {
                iStack_1c = *(int *)(*(int *)(param_3 + 8) + 0xc);
                iStack_18 = 0;
                puVar6 = (undefined4 *)(in_ECX + 0x4c);
                puVar7 = auStack_40;
                for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
                  *puVar7 = *puVar6;
                  puVar6 = puVar6 + 1;
                  puVar7 = puVar7 + 1;
                }
                FUN_0098e850(*(undefined4 *)(param_3 + 0x28),*(undefined4 *)(param_2 + 0xd0),
                             *(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x1c),
                             *(undefined4 *)(param_3 + 0x20),*(undefined4 *)(param_3 + 0x24),0xc);
              }
              *(undefined1 *)(*(int *)(in_ECX + 0x4c) + 0x4f + in_ECX) = (undefined1)param_1;
              *(int *)(in_ECX + 0x10) = piVar3[3];
              if (*(char *)(in_ECX + 0xa0) != '\0') {
                iStack_1c = *(int *)(*(int *)(iVar4 + 8) + 0xc);
                iStack_18 = 0;
                puVar6 = (undefined4 *)(in_ECX + 0x4c);
                puVar7 = auStack_40;
                for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
                  *puVar7 = *puVar6;
                  puVar6 = puVar6 + 1;
                  puVar7 = puVar7 + 1;
                }
                FUN_0098e850(*(undefined4 *)(iVar4 + 0x28),*(undefined4 *)(param_2 + 0xd0),
                             *(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c),
                             *(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24),0xb);
              }
              iStack_18 = 0x9a8fc8;
              (**(code **)(*piVar3 + 8))();
              return 0;
            }
            break;
          }
          iVar4 = *(int *)(in_ECX + 0x4c) + -1;
          *(int *)(in_ECX + 0x4c) = iVar4;
          while ((iVar4 != 0 && (*(char *)(*(int *)(in_ECX + 0x4c) + 0x6f + in_ECX) == '\0'))) {
            iVar4 = *(int *)(in_ECX + 0x4c) + -1;
            *(int *)(in_ECX + 0x4c) = iVar4;
          }
          iVar4 = *(int *)(in_ECX + 0x48);
          iStack_18 = 0x9a8e4b;
          FUN_009a9970();
          piVar3 = (int *)(iVar4 + 0xc);
          *piVar3 = *piVar3 + -0x14;
        }
        else {
          iVar1 = *(int *)(iVar4 + 0xc);
          for (iVar5 = *(int *)(iVar4 + 8); iVar5 != iVar1; iVar5 = iVar5 + 0x14) {
            iStack_18 = 0x9a8e67;
            FUN_009a9970();
          }
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar4 + 8);
        }
      } while (*(int *)(*(int *)(in_ECX + 0x48) + 0xc) != *(int *)(*(int *)(in_ECX + 0x48) + 8));
    }
    if ((*(int *)(*(int *)(in_ECX + 0x48) + 0xc) - *(int *)(*(int *)(in_ECX + 0x48) + 8)) / 0x14 ==
        0) {
      if (*(int *)(in_ECX + 0x48) != 0) {
        iStack_18 = 0x9a8eb5;
        FUN_009a9b10();
      }
      *(undefined4 *)(in_ECX + 0x48) = 0;
    }
  }
  return 1;
}



// 009a8fe0  FUN_009a8fe0

void FUN_009a8fe0(byte param_1)

{
  FUN_009a8cb0();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009a9010  FUN_009a9010

undefined4 FUN_009a9010(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int unaff_ESI;
  int *piVar4;
  int aiStack_68 [3];
  undefined4 *puStack_5c;
  int *piStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  uint uStack_44;
  int *piStack_40;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int *local_20;
  int local_1c;
  byte local_18;
  byte local_17;
  int local_14;
  undefined4 local_10;
  
  if (*(int *)(in_ECX + 0x90) != 0) {
    local_2c = *(undefined4 *)(in_ECX + 0x94);
    piStack_40 = &local_2c;
    local_28 = 4;
    uStack_44 = 0x9a9041;
    FUN_009bd6f0();
  }
  piStack_40 = *(int **)(in_ECX + 0x10);
  uStack_44 = 0x9a9058;
  piVar1 = (int *)FUN_0098ca80();
  if (piVar1 == (int *)0x0) {
    uStack_44 = *(undefined4 *)(in_ECX + 0x10);
    piStack_40 = (int *)0x0;
    local_24 = 0;
    piVar1 = &local_24;
    piVar4 = aiStack_68;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar4 = *piVar1;
      piVar1 = piVar1 + 1;
      piVar4 = piVar4 + 1;
    }
    uVar2 = FUN_0098fcc0(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                         *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),0x13);
    FUN_0098e850(*(undefined4 *)(param_1 + 0x28),uVar2);
    FUN_0098e790(0x3eb);
    return 0xf;
  }
  piStack_40 = *(int **)(in_ECX + 0x34);
  local_20 = *(int **)(in_ECX + 0x38);
  local_10 = *(undefined4 *)(in_ECX + 0xa8);
  local_1c = in_ECX + 0x40;
  local_14 = 0;
  local_24 = (int)piStack_40;
  if (piStack_40 != (int *)0x0) {
    uStack_44 = 0x9a9095;
    FUN_0099f3b0();
  }
  if (local_20 != (int *)0x0) {
    uStack_44 = 0x9a90a9;
    piStack_40 = local_20;
    FUN_0099f3b0();
  }
  iVar3 = *(int *)(in_ECX + 0x48);
  local_18 = *(byte *)(in_ECX + 0x3c) & 1;
  local_17 = *(byte *)(in_ECX + 0x3c) >> 1 & 1;
  if (iVar3 != 0) {
    piStack_40 = (int *)0x9a90cb;
    w_InterlockedIncrement();
  }
  if (local_14 != 0) {
    piStack_40 = (int *)0x9a90d8;
    FUN_009a9b10();
  }
  aiStack_68[2] = *(undefined4 *)(param_1 + 0x34);
  local_2c = *(undefined4 *)(in_ECX + 0x94);
  uStack_44 = (uint)*(byte *)(in_ECX + 0xa1);
  piStack_40 = *(int **)(in_ECX + 0x9c);
  iStack_48 = *(int *)(param_1 + 0x10);
  iStack_54 = param_1 + 0x18;
  uStack_4c = *(undefined4 *)(in_ECX + 0x98);
  iStack_50 = in_ECX + 0x4c;
  piStack_58 = &local_24;
  puStack_5c = &local_2c;
  local_28 = 4;
  aiStack_68[1] = 0x9a912f;
  local_14 = iVar3;
  uVar2 = (**(code **)(*piVar1 + 0x18))();
  piVar4 = local_20;
  if (*(int *)(in_ECX + 0x48) != 0) {
    aiStack_68[1] = 0x9a9141;
    FUN_009a9b10();
  }
  *(undefined4 *)(in_ECX + 0x48) = 0;
  if ((DAT_0195ae40 != 0) && (iStack_48 != 0)) {
    aiStack_68[1] = iStack_48;
    aiStack_68[0] = 0x9a9160;
    FUN_0099f9d0();
    iStack_48 = 0;
  }
  aiStack_68[1] = *piVar4;
  if (aiStack_68[1] != 0) {
    aiStack_68[0] = 0x9a917a;
    FUN_0099f0e0();
    *piVar4 = 0;
    *(undefined4 *)(in_ECX + 0x44) = 0xffffffff;
  }
  aiStack_68[1] = 0x9a918f;
  (**(code **)(*piVar1 + 8))();
  if (unaff_ESI != 0) {
    aiStack_68[1] = 0x9a919c;
    FUN_009a9b10();
  }
  return uVar2;
}



// 009a9210  FUN_009a9210

void FUN_009a9210(int param_1)

{
  undefined8 uVar1;
  
  uVar1 = __allmul(param_1,param_1 >> 0x1f,48000,0);
  __alldiv(uVar1,1000,0);
  return;
}



// 009a9250  hkBinaryPackfileWriter::ctor_dtor_dup

void hkBinaryPackfileWriter::ctor_dtor_dup(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f634f4;
  FUN_009c1760();
  return;
}



// 009a9260  FUN_009a9260

undefined4 FUN_009a9260(uint param_1)

{
  undefined4 uVar1;
  
  param_1 = param_1 & 0xff000;
  if (param_1 < 0xe001) {
    if (param_1 == 0xe000) {
LAB_009a9362:
      uVar1 = FUN_009c30e0();
      return uVar1;
    }
    if (0x8000 < param_1) {
      if (0xb000 < param_1) {
        if ((param_1 == 0xc000) || (param_1 == 0xd000)) {
          uVar1 = FUN_009c36d0();
          return uVar1;
        }
        return 0;
      }
      if (param_1 != 0xb000) {
        if (param_1 == 0x9000) goto LAB_009a930e;
        if (param_1 != 0xa000) {
          return 0;
        }
      }
      uVar1 = FUN_009c40b0();
      return uVar1;
    }
    if (param_1 != 0x8000) {
      if (0x4000 < param_1) {
        if ((param_1 == 0x6000) || (param_1 == 0x7000)) {
          uVar1 = FUN_009c4160();
          return uVar1;
        }
        return 0;
      }
      if (param_1 == 0x4000) {
        uVar1 = FUN_009c1e90();
        return uVar1;
      }
      if (param_1 == 0x1000) {
        uVar1 = FUN_009a8530();
        return uVar1;
      }
      if (param_1 == 0x2000) {
        uVar1 = FUN_009c4570();
        return uVar1;
      }
      if (param_1 == 0x3000) {
        uVar1 = FUN_009c4780();
        return uVar1;
      }
      return 0;
    }
LAB_009a930e:
    uVar1 = FUN_009c3bf0();
    return uVar1;
  }
  if (param_1 < 0x40001) {
    if (param_1 == 0x40000) {
LAB_009a9382:
      uVar1 = FUN_009c28b0();
      return uVar1;
    }
    if (param_1 < 0x12001) {
      if (param_1 == 0x12000) {
        uVar1 = FUN_009c2b20();
        return uVar1;
      }
      if (param_1 == 0xf000) goto LAB_009a9362;
      if ((param_1 == 0x10000) || (param_1 == 0x11000)) {
        uVar1 = FUN_009c3190();
        return uVar1;
      }
    }
    else if ((param_1 == 0x20000) || (param_1 == 0x30000)) goto LAB_009a9382;
  }
  else if (param_1 < 0x70001) {
    if (param_1 == 0x70000) {
LAB_009a93ce:
      uVar1 = FUN_009c2030();
      return uVar1;
    }
    if (param_1 == 0x60000) {
      uVar1 = FUN_009c2600();
      return uVar1;
    }
    if (param_1 == 0x61000) {
      uVar1 = FUN_009c2750();
      return uVar1;
    }
  }
  else {
    if (param_1 == 0x80000) goto LAB_009a93ce;
    if (param_1 == 0x90000) {
      uVar1 = FUN_009c2470();
      return uVar1;
    }
  }
  return 0;
}



// 009a94b0  FUN_009a94b0

int FUN_009a94b0(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1[1] != *param_1) {
    rand();
    iVar1 = FUN_009899f6();
  }
  return *param_1 + iVar1;
}



// 009a9500  FUN_009a9500

void FUN_009a9500(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f634f4;
  FUN_009c1760();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009a9580  FUN_009a9580

int FUN_009a9580(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *in_ECX;
  int unaff_EBX;
  int *unaff_EBP;
  int unaff_EDI;
  undefined8 uVar7;
  int *unaff_retaddr;
  undefined1 auStack_2 [2];
  
  (**(code **)(*in_ECX + 0x14))(*(undefined4 *)(param_1 + 8));
  iVar1 = *unaff_retaddr;
  iVar2 = unaff_retaddr[1];
  iVar3 = *in_ECX;
  uVar7 = __allmul(unaff_retaddr[2],unaff_retaddr[2] >> 0x1f,48000,0);
  uVar4 = __alldiv(uVar7,1000,0);
  uVar7 = __allmul(iVar2,iVar2 >> 0x1f,48000,0);
  uVar5 = __alldiv(uVar7,1000,0);
  uVar7 = __allmul(iVar1,iVar1 >> 0x1f,48000,0);
  uVar6 = __alldiv(uVar7,1000,0);
  (**(code **)(iVar3 + 0x18))(uVar6,uVar5,uVar4);
  if (*unaff_EBP != 0) {
    unaff_EDI = (**(code **)(*in_ECX + 0x24))(auStack_2 + -10,auStack_2 + -6);
  }
  if ((unaff_EBX != 4) && (unaff_EDI == 1)) {
    unaff_EDI = 2;
  }
  return unaff_EDI;
}



// 009a9700  FUN_009a9700

void FUN_009a9700(PRTL_CRITICAL_SECTION_DEBUG param_1)

{
  LPCRITICAL_SECTION in_ECX;
  uint uVar1;
  
  EnterCriticalSection(in_ECX);
  uVar1 = (uint)(param_1->ProcessLocksList).Blink % 0x1f;
  (param_1->ProcessLocksList).Flink = (_LIST_ENTRY *)(&in_ECX[1].DebugInfo)[uVar1];
  (&in_ECX[1].DebugInfo)[uVar1] = param_1;
  in_ECX[6].LockCount = in_ECX[6].LockCount + 1;
  LeaveCriticalSection(in_ECX);
  return;
}



// 009a9740  FUN_009a9740

int FUN_009a9740(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1[2] != param_1[1]) {
    rand();
    iVar1 = FUN_009899f6();
  }
  return param_1[1] + *param_1 + iVar1;
}



// 009a9790  FUN_009a9790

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



// 009a97c0  FUN_009a97c0

void FUN_009a97c0(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  iVar1 = DAT_0195ae2c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 0x1cc);
  EnterCriticalSection(lpCriticalSection);
  uVar2 = *(uint *)(in_ECX + 0xc) % 0x1f;
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(iVar1 + 0x1e4 + uVar2 * 4);
  *(int *)(iVar1 + 0x1e4 + uVar2 * 4) = in_ECX;
  *(int *)(iVar1 + 0x260) = *(int *)(iVar1 + 0x260) + 1;
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 009a9800  FUN_009a9800

int FUN_009a9800(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x20) != *(int *)(in_ECX + 0x1c)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  return *(int *)(in_ECX + 0x1c) + *(int *)(in_ECX + 0x18) + iVar1;
}



// 009a9850  FUN_009a9850

void FUN_009a9850(undefined4 param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  FUN_009a7fb0(param_1);
  LeaveCriticalSection(in_ECX);
  return;
}



// 009a98b0  FUN_009a98b0

int FUN_009a98b0(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  LPCRITICAL_SECTION lpCriticalSection_00;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 0x1cc);
  EnterCriticalSection(lpCriticalSection);
  iVar2 = in_ECX[1] + -1;
  in_ECX[1] = iVar2;
  if (iVar2 == 0) {
    uVar1 = in_ECX[3];
    lpCriticalSection_00 = (LPCRITICAL_SECTION)(DAT_0195ae2c + 0x1cc);
    EnterCriticalSection(lpCriticalSection_00);
    FUN_009a7fb0(uVar1);
    LeaveCriticalSection(lpCriticalSection_00);
    (**(code **)*in_ECX)(1);
    AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  }
  LeaveCriticalSection(lpCriticalSection);
  return iVar2;
}



// 009a9950  FUN_009a9950

void FUN_009a9950(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  *(undefined2 *)(in_ECX + 2) = 0;
  *(byte *)((int)in_ECX + 10) = *(byte *)((int)in_ECX + 10) & 0xfc;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  return;
}



// 009a9970  FUN_009a9970

void FUN_009a9970(void)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 4) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x009a997b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 4) + 4))();
  return;
}



// 009a9980  w_InterlockedIncrement

void w_InterlockedIncrement(void)

{
  int in_ECX;
  
  InterlockedIncrement((LONG *)(in_ECX + 0x10));
  return;
}



// 009a99e0  FUN_009a99e0

undefined4 * FUN_009a99e0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x14,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = &PTR_LAB_00f63530;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 1;
  return puVar1;
}



// 009a9a40  FUN_009a9a40

undefined4 FUN_009a9a40(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX[1] != 0) {
    FUN_009a8b80();
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// 009a9a80  FUN_009a9a80

void FUN_009a9a80(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 8);
  if (iVar2 != *(int *)(in_ECX + 0xc)) {
    do {
      if ((*(int *)(iVar2 + 0xc) != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
        FUN_009b1050(*(int *)(iVar2 + 0x10));
      }
      iVar2 = iVar2 + 0x14;
    } while (iVar2 != *(int *)(in_ECX + 0xc));
  }
  iVar2 = *(int *)(in_ECX + 8);
  if (iVar2 != 0) {
    iVar1 = *(int *)(in_ECX + 0xc);
    for (; iVar2 != iVar1; iVar2 = iVar2 + 0x14) {
      if (*(int **)(iVar2 + 4) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 4) + 4))();
      }
    }
    *(void **)(in_ECX + 0xc) = *(void **)(in_ECX + 8);
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  return;
}



// 009a9b10  FUN_009a9b10

void FUN_009a9b10(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  LVar1 = InterlockedDecrement(in_ECX + 4);
  if (LVar1 == 0) {
    FUN_009a9a80();
    if (in_ECX != (undefined4 *)0x0) {
      (**(code **)*in_ECX)(1);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  }
  return;
}



// 009a9b50  FUN_009a9b50

void FUN_009a9b50(undefined4 param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,uint param_7)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = (((((param_7 & 3) << 2 | param_6 & 3) << 2 | param_5 & 3) << 5 | param_4 & 0x1f) << 6
              | param_3 & 0x3f) << 4 | param_2 & 0xf;
  return;
}



// 009a9ca0  FUN_009a9ca0

void FUN_009a9ca0(void)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 != (int *)0x0) {
    uVar2 = *(uint *)(in_ECX + 0x1c) & 0x1f;
    if (uVar2 != 1) {
      if (uVar2 == 2) {
        (**(code **)(*piVar1 + 0xc))(&PTR_PTR_0110c808);
        *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xffffffe0;
        *(undefined4 *)(in_ECX + 4) = 0;
        return;
      }
      if (uVar2 != 3) goto LAB_009a9cc8;
    }
    AK::MemoryMgr::Free(DAT_01106dd8,piVar1);
  }
LAB_009a9cc8:
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xffffffe0;
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 009a9cf0  FUN_009a9cf0

undefined4 FUN_009a9cf0(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x20) = *param_1;
  *(undefined4 *)(in_ECX + 0x24) = param_1[1];
  return 1;
}



// 009a9de0  FUN_009a9de0

undefined4 FUN_009a9de0(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *in_ECX;
  uint uVar5;
  
  iVar1 = *in_ECX;
  pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd4,(iVar1 + param_1) * 8);
  if (pvVar3 == (void *)0x0) {
    return 0;
  }
  uVar5 = in_ECX[2] - in_ECX[1] >> 3;
  if (in_ECX[1] != 0) {
    uVar4 = 0;
    if (uVar5 != 0) {
      do {
        iVar2 = in_ECX[1];
        *(undefined4 *)((int)pvVar3 + uVar4 * 8) = *(undefined4 *)(iVar2 + uVar4 * 8);
        *(undefined4 *)((int)pvVar3 + uVar4 * 8 + 4) = *(undefined4 *)(iVar2 + 4 + uVar4 * 8);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
    }
    AK::MemoryMgr::Free(DAT_01106dd4,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar3;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar3 + uVar5 * 8);
  return 1;
}



// 009a9e70  FUN_009a9e70

void FUN_009a9e70(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63534;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0xffffffff;
  in_ECX[7] = in_ECX[7] & 0xffffffa0;
  in_ECX[6] = 0xffffffff;
  in_ECX[8] = 48000;
  in_ECX[9] = 0x1201;
  return;
}



// 009a9f70  FUN_009a9f70

void FUN_009a9f70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x24) = param_4;
  piVar1 = *(int **)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 0x20) = param_3;
  if (piVar1 == (int *)0x0) goto LAB_009a9fc0;
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0x1f;
  if (uVar2 != 1) {
    if (uVar2 == 2) {
      (**(code **)(*piVar1 + 0xc))(&PTR_PTR_0110c808);
      goto LAB_009a9fc0;
    }
    if (uVar2 != 3) goto LAB_009a9fc0;
  }
  AK::MemoryMgr::Free(DAT_01106dd8,piVar1);
LAB_009a9fc0:
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = param_1;
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xffffffa1 | 1;
  *(undefined4 *)(in_ECX + 0x18) = param_2;
  return;
}



// 009a9ff0  FUN_009a9ff0

void FUN_009a9ff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x24) = param_5;
  piVar1 = *(int **)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 0x20) = param_4;
  if (piVar1 == (int *)0x0) goto LAB_009aa03d;
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0x1f;
  if (uVar2 != 1) {
    if (uVar2 == 2) {
      (**(code **)(*piVar1 + 0xc))(&PTR_PTR_0110c808);
      goto LAB_009aa03d;
    }
    if (uVar2 != 3) goto LAB_009aa03d;
  }
  AK::MemoryMgr::Free(DAT_01106dd8,piVar1);
LAB_009aa03d:
  *(undefined4 *)(in_ECX + 0x10) = param_2;
  *(undefined4 *)(in_ECX + 0x14) = param_3;
  *(undefined4 *)(in_ECX + 0xc) = param_1;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xffffffa3 | 3;
  *(undefined4 *)(in_ECX + 0x18) = 0xffffffff;
  return;
}



// 009aa080  FUN_009aa080

void FUN_009aa080(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int unaff_ESI;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 == (int *)0x0) goto LAB_009aa0b0;
  uVar4 = *(uint *)(in_ECX + 0x1c) & 0x1f;
  if (uVar4 != 1) {
    if (uVar4 == 2) {
      (**(code **)(*piVar1 + 0xc))(&PTR_PTR_0110c808);
      goto LAB_009aa0b0;
    }
    if (uVar4 != 3) goto LAB_009aa0b0;
  }
  AK::MemoryMgr::Free(DAT_01106dd8,piVar1);
LAB_009aa0b0:
  iVar3 = param_3;
  iVar6 = param_2;
  uVar2 = param_1;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(int **)(in_ECX + 0xc) = param_1;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xffffffa2 | 2;
  *(undefined4 *)(in_ECX + 0x18) = 0xffffffff;
  if ((param_3 != 0) && (param_2 != 0)) {
    param_1 = (int *)0x0;
    iVar5 = FUN_009cb750(&PTR_PTR_0110c808,uVar2,&param_1);
    if ((iVar5 == 1) && (param_1 != (int *)0x0)) {
      iVar6 = (**(code **)(*param_1 + 8))(&PTR_PTR_0110c808,iVar6,iVar3);
      if ((unaff_ESI == 0) || (iVar6 != 1)) {
        FUN_0098e790(0x3ee);
      }
      *(int *)(in_ECX + 4) = unaff_ESI;
      *(undefined4 *)(in_ECX + 8) = 4;
    }
  }
  return;
}



// 009aa160  FUN_009aa160

undefined4 FUN_009aa160(int param_1)

{
  int in_ECX;
  int *piVar1;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar3;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae3c + 4);
  EnterCriticalSection(lpCriticalSection);
  piVar3 = *(int **)(in_ECX + 0x2c);
  if (piVar3 != *(int **)(in_ECX + 0x30)) {
    while (*piVar3 != param_1) {
      piVar3 = piVar3 + 2;
      if (piVar3 == *(int **)(in_ECX + 0x30)) {
        LeaveCriticalSection(lpCriticalSection);
        return 1;
      }
    }
    piVar1 = (int *)(*(int *)(in_ECX + 0x30) + -8);
    if (piVar3 < piVar1) {
      uVar2 = ((uint)((int)piVar1 + (-1 - (int)piVar3)) >> 2 & 0xfffffffe) + 2 & 0x3ffffffe;
      piVar1 = piVar3 + 2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *piVar3 = *piVar1;
        piVar1 = piVar1 + 1;
        piVar3 = piVar3 + 1;
      }
    }
    *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + -8;
  }
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// 009aa1e0  FUN_009aa1e0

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



// 009aa260  FUN_009aa260

undefined4 FUN_009aa260(void)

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



// 009aa2a0  FUN_009aa2a0

uint FUN_009aa2a0(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009a9de0(4);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// 009aa2e0  FUN_009aa2e0

void FUN_009aa2e0(void)

{
  int *piVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 *in_ECX;
  
  piVar1 = (int *)in_ECX[1];
  *in_ECX = &PTR_FUN_00f63534;
  if (piVar1 == (int *)0x0) goto LAB_009aa311;
  uVar3 = in_ECX[7] & 0x1f;
  if (uVar3 != 1) {
    if (uVar3 == 2) {
      (**(code **)(*piVar1 + 0xc))(&PTR_PTR_0110c808);
      goto LAB_009aa311;
    }
    if (uVar3 != 3) goto LAB_009aa311;
  }
  AK::MemoryMgr::Free(DAT_01106dd8,piVar1);
LAB_009aa311:
  in_ECX[7] = in_ECX[7] & 0xffffffe0;
  in_ECX[1] = 0;
  pvVar2 = (void *)in_ECX[0xb];
  if (pvVar2 != (void *)0x0) {
    in_ECX[0xc] = pvVar2;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar2);
    in_ECX[0xb] = 0;
    in_ECX[0xc] = 0;
    in_ECX[10] = 0;
  }
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// 009aa350  FUN_009aa350

undefined4 * FUN_009aa350(undefined4 *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar3) {
    cVar2 = FUN_009a9de0(4);
    if ((cVar2 == '\0') || (*in_ECX <= uVar3)) {
      return (undefined4 *)0x0;
    }
  }
  puVar1 = (undefined4 *)in_ECX[2];
  in_ECX[2] = (uint)(puVar1 + 2);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
  }
  return puVar1;
}



// 009aa3a0  FUN_009aa3a0

void FUN_009aa3a0(byte param_1)

{
  FUN_009aa2e0();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009aa3c0  FUN_009aa3c0

undefined4 FUN_009aa3c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar3;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae3c + 4);
  EnterCriticalSection(lpCriticalSection);
  uVar3 = *(int *)(in_ECX + 0x30) - *(int *)(in_ECX + 0x2c) >> 3;
  if (*(uint *)(in_ECX + 0x28) <= uVar3) {
    cVar2 = FUN_009a9de0(4);
    if ((cVar2 == '\0') || (*(uint *)(in_ECX + 0x28) <= uVar3)) goto LAB_009aa429;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x30);
  *(undefined4 **)(in_ECX + 0x30) = puVar1 + 2;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    LeaveCriticalSection(lpCriticalSection);
    return 1;
  }
LAB_009aa429:
  LeaveCriticalSection(lpCriticalSection);
  return 2;
}



// 009aa450  FUN_009aa450

void FUN_009aa450(void)

{
  undefined4 *in_ECX;
  
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  return;
}



// 009aa480  FUN_009aa480

void FUN_009aa480(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009c17c0(param_1);
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *(undefined2 *)(in_ECX + 6) = 0;
  *in_ECX = &PTR_FUN_00f63538;
  return;
}



// 009aa4c0  hkBinaryPackfileWriter::ctor_dtor_dup

void hkBinaryPackfileWriter::ctor_dtor_dup(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63538;
  FUN_009c1760();
  return;
}



// 009aa560  FUN_009aa560

void FUN_009aa560(undefined4 param_1)

{
  int *in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  local_14 = param_1;
  local_8 = 0;
  local_6 = 0;
  local_18 = 0;
  local_10 = 0;
  local_7 = 0;
  local_c = 4;
  (**(code **)(*in_ECX + 0x1c))(&local_18);
  return;
}



// 009aa5a0  FUN_009aa5a0

void FUN_009aa5a0(undefined4 param_1)

{
  int *in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  local_14 = param_1;
  local_8 = 0;
  local_6 = 0;
  local_10 = 0;
  local_7 = 0;
  local_c = 4;
  local_18 = 1;
  (**(code **)(*in_ECX + 0x1c))(&local_18);
  return;
}



// 009aa5e0  FUN_009aa5e0

void FUN_009aa5e0(undefined4 param_1)

{
  int *in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  local_14 = param_1;
  local_8 = 0;
  local_6 = 0;
  local_10 = 0;
  local_7 = 0;
  local_c = 4;
  local_18 = 2;
  (**(code **)(*in_ECX + 0x1c))(&local_18);
  return;
}



// 009aa620  FUN_009aa620

void FUN_009aa620(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_2;
  local_8 = param_3;
  local_4 = param_1;
  local_14 = 1;
  local_c = 0;
  (**(code **)(*in_ECX + 0x30))(&local_14);
  return;
}



// 009aa660  FUN_009aa660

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



// 009aa6a0  FUN_009aa6a0

void FUN_009aa6a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_2;
  local_8 = param_3;
  local_4 = param_1;
  local_14 = 2;
  local_c = 0;
  (**(code **)(*in_ECX + 0x30))(&local_14);
  return;
}



// 009aa6e0  FUN_009aa6e0

void FUN_009aa6e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_2;
  local_8 = param_3;
  local_4 = param_1;
  local_14 = 3;
  local_c = 0;
  (**(code **)(*in_ECX + 0x30))(&local_14);
  return;
}



// 009aa720  FUN_009aa720

void FUN_009aa720(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63538;
  FUN_009c1760();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009aa780  FUN_009aa780

void FUN_009aa780(PRTL_CRITICAL_SECTION_DEBUG param_1)

{
  LPCRITICAL_SECTION in_ECX;
  uint uVar1;
  
  EnterCriticalSection(in_ECX);
  uVar1 = (uint)(param_1->ProcessLocksList).Blink % 0x1f;
  (param_1->ProcessLocksList).Flink = (_LIST_ENTRY *)(&in_ECX[1].DebugInfo)[uVar1];
  (&in_ECX[1].DebugInfo)[uVar1] = param_1;
  in_ECX[6].LockCount = in_ECX[6].LockCount + 1;
  LeaveCriticalSection(in_ECX);
  return;
}



// 009aa860  FUN_009aa860

void FUN_009aa860(undefined4 param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  FUN_009a7fb0(param_1);
  LeaveCriticalSection(in_ECX);
  return;
}



// 009aa890  FUN_009aa890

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



// 009aa900  FUN_009aa900

int FUN_009aa900(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  LPCRITICAL_SECTION lpCriticalSection_00;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 4);
  EnterCriticalSection(lpCriticalSection);
  iVar2 = in_ECX[1] + -1;
  in_ECX[1] = iVar2;
  if (iVar2 == 0) {
    uVar1 = in_ECX[3];
    lpCriticalSection_00 = (LPCRITICAL_SECTION)(DAT_0195ae2c + 4);
    EnterCriticalSection(lpCriticalSection_00);
    FUN_009a7fb0(uVar1);
    LeaveCriticalSection(lpCriticalSection_00);
    if ((int *)in_ECX[4] != (int *)0x0) {
      (**(code **)(*(int *)in_ECX[4] + 0x5c))(in_ECX[3]);
    }
    if ((int *)in_ECX[5] != (int *)0x0) {
      (**(code **)(*(int *)in_ECX[5] + 0x5c))(in_ECX[3]);
    }
    (**(code **)*in_ECX)(1);
    AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  }
  LeaveCriticalSection(lpCriticalSection);
  return iVar2;
}



// 009aa9a0  FUN_009aa9a0

undefined4 FUN_009aa9a0(int param_1,int param_2)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(param_2 + 4); (piVar1 != *(int **)(param_2 + 8) && (*piVar1 != param_1));
      piVar1 = piVar1 + 1) {
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),
                  ((piVar1 == *(int **)(param_2 + 8)) - 1 & (uint)piVar1) != 0);
}



// 009aaa30  FUN_009aaa30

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



// 009aaa60  FUN_009aaa60

undefined4 * FUN_009aaa60(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x28,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009a9790(param_1,param_2);
  *puVar1 = &PTR_FUN_00f635b4;
  puVar1[9] = 0;
  FUN_009a97c0();
  return puVar1;
}



// 009aaab0  FUN_009aaab0

void FUN_009aaab0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f635b4;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009aab50  FUN_009aab50

void FUN_009aab50(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x24) = param_1;
  *(bool *)(in_ECX + 0x28) = param_1 == 0;
  return;
}



// 009aab70  FUN_009aab70

void FUN_009aab70(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  return;
}



// 009aabf0  FUN_009aabf0

float10 FUN_009aabf0(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0x10);
}



// 009aac50  FUN_009aac50

int FUN_009aac50(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0x20) << 0x1c) >> 0x1c;
}



// 009aaca0  FUN_009aaca0

undefined4 FUN_009aaca0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x18);
}



// 009aad00  FUN_009aad00

int FUN_009aad00(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0x20) << 0x14) >> 0x1c;
}



// 009aad50  FUN_009aad50

float10 FUN_009aad50(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0x1c);
}



// 009aadb0  FUN_009aadb0

int FUN_009aadb0(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0x20) << 0x10) >> 0x1c;
}



// 009aae00  FUN_009aae00

float10 FUN_009aae00(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0x14);
}



// 009aae60  FUN_009aae60

int FUN_009aae60(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0x20) << 0x18) >> 0x1c;
}



// 009aaeb0  FUN_009aaeb0

void FUN_009aaeb0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f635e4;
  FUN_009c1760();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009aaee0  FUN_009aaee0

undefined4 FUN_009aaee0(int param_1,int param_2)

{
  undefined4 uVar1;
  int in_ECX;
  uint uVar2;
  
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(uint *)(in_ECX + 0x20) ^
          ((uint)*(byte *)(param_1 + 0x14) ^ *(uint *)(in_ECX + 0x20)) & 0xf;
  *(uint *)(in_ECX + 0x20) = uVar2;
  uVar2 = ((uint)*(byte *)(param_1 + 0x15) << 4 ^ uVar2) & 0xf0 ^ uVar2;
  *(uint *)(in_ECX + 0x20) = uVar2;
  uVar2 = ((uint)*(byte *)(param_1 + 0x16) << 8 ^ uVar2) & 0xf00 ^ uVar2;
  *(uint *)(in_ECX + 0x20) = uVar2;
  *(uint *)(in_ECX + 0x20) = ((uint)*(byte *)(param_1 + 0x17) << 0xc ^ uVar2) & 0xf000 ^ uVar2;
  uVar1 = 2;
  if (param_2 == 0x18) {
    uVar1 = 1;
  }
  return uVar1;
}



// 009aafb0  FUN_009aafb0

void FUN_009aafb0(PRTL_CRITICAL_SECTION_DEBUG param_1)

{
  LPCRITICAL_SECTION in_ECX;
  uint uVar1;
  
  EnterCriticalSection(in_ECX);
  uVar1 = (uint)(param_1->ProcessLocksList).Blink % 0x1f;
  (param_1->ProcessLocksList).Flink = (_LIST_ENTRY *)(&in_ECX[1].DebugInfo)[uVar1];
  (&in_ECX[1].DebugInfo)[uVar1] = param_1;
  in_ECX[6].LockCount = in_ECX[6].LockCount + 1;
  LeaveCriticalSection(in_ECX);
  return;
}



// 009ab030  FUN_009ab030

void FUN_009ab030(undefined4 param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  FUN_009a7fb0(param_1);
  LeaveCriticalSection(in_ECX);
  return;
}



// 009ab0b0  FUN_009ab0b0

undefined4 * FUN_009ab0b0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  puVar2 = (undefined4 *)FUN_009c7590(0x2c,DAT_01106dd8);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009c17c0(param_1);
  *puVar2 = &PTR_FUN_00f635e4;
  puVar2[8] = puVar2[8] & 0xffff0000;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[9] = 0;
  *(undefined1 *)(puVar2 + 10) = 0;
  iVar1 = DAT_0195ae2c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 0x9c);
  EnterCriticalSection(lpCriticalSection);
  puVar2[2] = *(undefined4 *)(iVar1 + 0xb4 + ((uint)puVar2[3] % 0x1f) * 4);
  *(undefined4 **)(iVar1 + 0xb4 + ((uint)puVar2[3] % 0x1f) * 4) = puVar2;
  *(int *)(iVar1 + 0x130) = *(int *)(iVar1 + 0x130) + 1;
  LeaveCriticalSection(lpCriticalSection);
  return puVar2;
}



// 009ab210  FUN_009ab210

void FUN_009ab210(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_009a9f70(param_1,param_2,param_3,param_4);
  return;
}



// 009ab240  FUN_009ab240

void FUN_009ab240(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_009a9ff0(param_1,param_2,param_3,param_4,param_5);
  return;
}



// 009ab2d0  FUN_009ab2d0

void FUN_009ab2d0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f635f8;
  in_ECX[7] = &PTR_LAB_00f635f4;
  FUN_009aa2e0();
  FUN_009c4e70();
  return;
}



// 009ab300  FUN_009ab300

int * FUN_009ab300(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_009c7590(0xe0,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    FUN_009c4ac0(param_1);
    *piVar1 = (int)&PTR_FUN_00f635f8;
    piVar1[7] = (int)&PTR_LAB_00f635f4;
    FUN_009a9e70();
    iVar2 = FUN_009aa890();
    if (iVar2 == 1) {
      return piVar1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return (int *)0x0;
}



// 009ab370  FUN_009ab370

void FUN_009ab370(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 auStack_34 [9];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = *(undefined4 *)(in_ECX + 0xc);
  uStack_c = 0;
  puVar2 = auStack_34;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  FUN_0098e850(param_3[4],param_2,*param_3,param_3[1],param_3[2],param_3[3],param_1);
  return;
}



// 009ab560  FUN_009ab560

void FUN_009ab560(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f635f8;
  in_ECX[7] = &PTR_LAB_00f635f4;
  FUN_009aa2e0();
  FUN_009c4e70();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009ab6a0  FUN_009ab6a0

int FUN_009ab6a0(undefined2 *param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  byte local_11;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  uVar1 = *(uint *)((int)param_1 + 4);
  local_8 = *(int *)((int)param_1 + 8);
  uVar2 = *(undefined4 *)((int)param_1 + 0xc);
  local_c = *(undefined4 *)((int)param_1 + 0x10);
  local_10 = *(undefined4 *)((int)param_1 + 0x14);
  iVar3 = *(int *)((int)param_1 + 0x18);
  param_1 = (undefined2 *)((int)param_1 + 0x1c);
  param_2 = param_2 + -0x1c;
  FUN_00995e90(uVar2,&local_4,&local_11);
  if ((uVar1 & 0xf) == 2) {
    FUN_009aa080(uVar1,param_1,iVar3);
  }
  else {
    if ((uVar1 & 0xf) != 1) {
      return 2;
    }
    if (local_8 == 0) {
      FUN_009ab240(uVar1,*(undefined4 *)(param_3 + 0x44),uVar2,local_c,local_10);
    }
    else {
      if ((local_8 != 1) && (local_8 != 2)) {
        return 2;
      }
      FUN_009ab210(uVar1,local_4,local_c,local_10);
    }
  }
  param_2 = param_2 - iVar3;
  param_1 = (undefined2 *)((int)param_1 + iVar3);
  *(uint *)(in_ECX + 200) =
       ((uint)(local_8 == 2) << 1 | local_11 & 1) << 5 | *(uint *)(in_ECX + 200) & 0xffffff9f;
  iVar3 = FUN_009aa3c0(*(undefined4 *)(param_3 + 0x44),uVar2);
  uVar2 = param_4;
  if ((iVar3 == 1) && (iVar3 = FUN_009bb160(&param_1,&param_2,param_4), (char)uVar2 == '\0')) {
    if (iVar3 == 1) {
      *(undefined2 *)(in_ECX + 0xa8) = *param_1;
      *(undefined2 *)(in_ECX + 0xa4) = param_1[1];
      param_2 = param_2 + -6;
      *(undefined2 *)(in_ECX + 0xa6) = param_1[2];
    }
    if ((param_2 != 0) && (iVar3 == 1)) {
      iVar3 = 2;
    }
  }
  return iVar3;
}



// 009ab930  FUN_009ab930

int FUN_009ab930(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0xe4) << 0x1c) >> 0x1c;
}



// 009aba50  FUN_009aba50

undefined4 FUN_009aba50(int param_1)

{
  void *pvVar1;
  int *in_ECX;
  
  if (param_1 != 0) {
    pvVar1 = AK::MemoryMgr::Malloc(DAT_01106dd8,param_1 * 8);
    in_ECX[1] = (int)pvVar1;
    in_ECX[2] = (int)pvVar1;
    if (pvVar1 == (void *)0x0) {
      return 2;
    }
    *in_ECX = param_1;
  }
  return 1;
}



// 009abad0  FUN_009abad0

undefined4 * FUN_009abad0(int param_1)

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



// 009abb50  FUN_009abb50

undefined4 FUN_009abb50(int param_1,undefined4 param_2,long param_3)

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
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0xc);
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
      piVar1 = piVar2 + 3;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-3] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// 009abeb0  FUN_009abeb0

short FUN_009abeb0(int param_1,undefined1 *param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  int in_ECX;
  
  *param_2 = 1;
  if (*(char *)(param_1 + 4) == '\0') {
    if (*(short *)(param_1 + 6) == 0) {
      *(undefined2 *)(param_1 + 6) = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      if (param_3 != (short *)0x0) {
        if ((*(byte *)(param_3 + 1) & 1) == 0) {
LAB_009abf7a:
          *param_2 = 0;
          return 0;
        }
        if ((*(byte *)(param_3 + 1) & 2) == 0) {
          *param_3 = *param_3 + -1;
          if (*param_3 == 0) goto LAB_009abf7a;
        }
      }
    }
    else {
      *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + -1;
    }
  }
  else {
    sVar1 = *(short *)(param_1 + 6);
    iVar2 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
    if (sVar1 + 1 != iVar2) {
      *(short *)(param_1 + 6) = sVar1 + 1;
      return sVar1 + 1;
    }
    if ((*(byte *)(in_ECX + 0xe8) & 4) != 0) {
      *(short *)(param_1 + 6) = sVar1 + -1;
      *(undefined1 *)(param_1 + 4) = 0;
      return sVar1 + -1;
    }
    *(undefined2 *)(param_1 + 6) = 0;
    if (param_3 != (short *)0x0) {
      if ((*(byte *)(param_3 + 1) & 1) == 0) {
LAB_009abf26:
        *param_2 = 0;
        return 0;
      }
      if ((*(byte *)(param_3 + 1) & 2) == 0) {
        *param_3 = *param_3 + -1;
        if (*param_3 == 0) goto LAB_009abf26;
      }
    }
  }
  return *(short *)(param_1 + 6);
}



// 009abfa0  FUN_009abfa0

void FUN_009abfa0(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  
  if ((*(byte *)(in_ECX + 0xe8) & 0x10) == 0) {
    for (puVar3 = *(undefined4 **)(in_ECX + 0xb0); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)*puVar3) {
      if (puVar3[1] == param_2) {
        piVar4 = puVar3 + 2;
        goto LAB_009abfd1;
      }
    }
    piVar4 = (int *)0x0;
LAB_009abfd1:
    iVar6 = *piVar4;
  }
  else {
    iVar6 = *(int *)(in_ECX + 0xd0);
  }
  cVar1 = *(char *)(param_1 + 4);
  *(char *)(iVar6 + 4) = cVar1;
  if (cVar1 == '\0') {
    *(short *)(iVar6 + 6) = *(short *)(param_1 + 6) + 1;
  }
  else {
    *(short *)(iVar6 + 6) = *(short *)(param_1 + 6) + -1;
  }
  sVar2 = *(short *)(iVar6 + 6);
  iVar5 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
  if ((sVar2 + 1 == iVar5) && ((*(byte *)(in_ECX + 0xe8) & 4) == 0)) {
    *(undefined2 *)(iVar6 + 6) = 0xffff;
    return;
  }
  if ((sVar2 == 0) && (*(char *)(iVar6 + 4) == '\0')) {
    *(undefined1 *)(iVar6 + 4) = 1;
  }
  return;
}



// 009ac040  FUN_009ac040

short FUN_009ac040(undefined4 param_1)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  short sVar6;
  
  sVar6 = 0;
  if (((*(uint *)(in_ECX + 0xe4) & 0x1c0) == 0x40) &&
     (uVar3 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))(), 1 < uVar3)) {
    if (((*(byte *)(in_ECX + 0xe8) & 8) == 0) && ((*(byte *)(in_ECX + 0xe8) & 0x10) == 0)) {
      piVar4 = (int *)FUN_009abad0(param_1);
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      iVar5 = *piVar4;
    }
    else {
      iVar5 = *(int *)(in_ECX + 0xd0);
      if (iVar5 == 0) {
        return 0;
      }
    }
    if (iVar5 != 0) {
      if (*(char *)(iVar5 + 4) == '\0') {
        sVar6 = *(short *)(iVar5 + 6) + -1;
        if (*(short *)(iVar5 + 6) < 1) {
          sVar6 = 1;
        }
      }
      else {
        sVar1 = *(short *)(iVar5 + 6);
        sVar2 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
        if (sVar1 < (short)(sVar2 + -1)) {
          return sVar1 + 1;
        }
        if ((*(byte *)(in_ECX + 0xe8) & 4) != 0) {
          return sVar1 + -1;
        }
      }
    }
  }
  return sVar6;
}



// 009ac150  FUN_009ac150

undefined4 FUN_009ac150(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),8), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// 009ac190  FUN_009ac190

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



// 009ac1f0  FUN_009ac1f0

undefined4 FUN_009ac1f0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0xc), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// 009ac2a0  FUN_009ac2a0

int FUN_009ac2a0(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = FUN_009aa890();
  if (iVar1 != 1) {
    return iVar1;
  }
  iVar1 = FUN_009abb50(8,0xffffffff,DAT_01106dd4);
  if (iVar1 != 1) {
    return iVar1;
  }
  if ((*(uint *)(in_ECX + 0xe4) & 0x1c0) == 0x40) {
    iVar1 = FUN_009c7590(0x10,DAT_01106dd8);
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_009c5810();
      goto LAB_009ac315;
    }
  }
  else {
    iVar1 = FUN_009c7590(0x10,DAT_01106dd8);
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_009c5a30();
      goto LAB_009ac315;
    }
  }
  piVar2 = (int *)0x0;
LAB_009ac315:
  *(int **)(in_ECX + 0xac) = piVar2;
  if (piVar2 == (int *)0x0) {
    return 2;
  }
                    /* WARNING: Could not recover jumptable at 0x009ac324. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(*piVar2 + 4))();
  return iVar1;
}



// 009ac350  FUN_009ac350

uint FUN_009ac350(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0xe0) != *(int *)(in_ECX + 0xdc)) {
    rand();
    iVar1 = FUN_009899f6();
  }
  uVar2 = *(int *)(in_ECX + 0xdc) + *(int *)(in_ECX + 0xd8) + iVar1;
  return ((int)uVar2 < 0) - 1 & uVar2;
}



// 009ac580  FUN_009ac580

int * FUN_009ac580(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 4);
  piVar1 = *(int **)(in_ECX + 8);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) {
      return piVar2 + 1;
    }
  }
  return (int *)0x0;
}



// 009ac5b0  FUN_009ac5b0

void FUN_009ac5b0(int param_1)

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



// 009ac600  FUN_009ac600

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



// 009ac690  FUN_009ac690

int FUN_009ac690(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009ac6bc:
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
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0xc);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      goto LAB_009ac6bc;
    }
  }
  return 0;
}



// 009ac720  FUN_009ac720

void FUN_009ac720(undefined4 param_1,uint param_2)

{
  undefined4 *in_ECX;
  
  FUN_009c5ec0(param_1);
  in_ECX[0x2b] = 0;
  *in_ECX = &PTR_FUN_00f63740;
  in_ECX[7] = &PTR_LAB_00f6373c;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x33] = 0xffffffff;
  in_ECX[0x34] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x38] = 0;
  *(byte *)(in_ECX + 0x3a) = *(byte *)(in_ECX + 0x3a) & 0xf2 | 0x12;
  *(undefined1 *)((int)in_ECX + 0xee) = 0;
  *(undefined2 *)(in_ECX + 0x35) = 0;
  *(undefined2 *)(in_ECX + 0x3b) = 1;
  in_ECX[0x39] = (param_2 & 7) << 6 | in_ECX[0x39] & 0xfffffe00;
  return;
}



// 009ac7d0  FUN_009ac7d0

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



// 009ac850  FUN_009ac850

int FUN_009ac850(int *param_1)

{
  int *piVar1;
  char cVar2;
  int *in_ECX;
  int iVar3;
  int local_4;
  
  local_4 = 1;
  if (param_1[2] == 0) {
    (**(code **)(*in_ECX + 0x80))(*param_1 == 2);
  }
  iVar3 = in_ECX[0x29];
  if (iVar3 == in_ECX[0x2a]) {
    local_4 = 1;
  }
  else {
    while ((((piVar1 = *(int **)(iVar3 + 4), (char)param_1[5] != '\0' && (piVar1[5] != 0)) ||
            (cVar2 = FUN_009aa9a0(piVar1[3],param_1[1]), cVar2 != '\0')) ||
           (local_4 = (**(code **)(*piVar1 + 0x20))(param_1), local_4 == 1))) {
      iVar3 = iVar3 + 8;
      if (iVar3 == in_ECX[0x2a]) {
        return local_4;
      }
    }
  }
  return local_4;
}



// 009ac8f0  FUN_009ac8f0

int FUN_009ac8f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0xa4);
  if (iVar2 != *(int *)(in_ECX + 0xa8)) {
    do {
      iVar1 = (**(code **)(**(int **)(iVar2 + 4) + 0x24))(param_1,param_2);
      if (iVar1 != 1) {
        return iVar1;
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != *(int *)(in_ECX + 0xa8));
  }
  return 1;
}



// 009ac940  FUN_009ac940

void FUN_009ac940(int param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if (((*(char *)(param_1 + 8) == '\0') || (*(int *)(*(int *)(iVar1 + 4) + 0x14) == 0)) &&
         ((short)(*(int **)(iVar1 + 4))[6] != 0)) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x30))(param_1);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// 009ac990  FUN_009ac990

void FUN_009ac990(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if ((((char)param_3 == '\0') || (*(int *)(*(int *)(iVar1 + 4) + 0x14) == 0)) &&
         ((short)(*(int **)(iVar1 + 4))[6] != 0)) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x38))(param_1,param_2,param_3);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// 009ac9f0  FUN_009ac9f0

void FUN_009ac9f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x34))(param_1,param_2,param_3,param_4);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// 009aca40  FUN_009aca40

void FUN_009aca40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0xa4);
  if (iVar2 != *(int *)(in_ECX + 0xa8)) {
    do {
      cVar1 = (**(code **)(**(int **)(iVar2 + 4) + 0x78))();
      if ((cVar1 == '\0') && ((short)(*(int **)(iVar2 + 4))[6] != 0)) {
        (**(code **)(**(int **)(iVar2 + 4) + 0x3c))(param_1,param_2,param_3,param_4);
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// 009acaa0  FUN_009acaa0

void FUN_009acaa0(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x40))();
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// 009acae0  FUN_009acae0

void FUN_009acae0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x44))(param_1,param_2,param_3,param_4);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// 009acb30  FUN_009acb30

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



// 009acb80  FUN_009acb80

void FUN_009acb80(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x4c))(param_1);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// 009acbd0  FUN_009acbd0

void FUN_009acbd0(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x50))(param_1);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// 009acc20  FUN_009acc20

void FUN_009acc20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0xa4);
  if (iVar1 != *(int *)(in_ECX + 0xa8)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x70))(param_1,param_2,param_3,param_4);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0xa8));
  }
  return;
}



// 009acc80  FUN_009acc80

undefined4 FUN_009acc80(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = in_ECX[0x2a] - in_ECX[0x29];
  while (iVar1 >> 3 != 0) {
    (**(code **)(*in_ECX + 0x5c))(*(undefined4 *)in_ECX[0x29]);
    iVar1 = in_ECX[0x2a] - in_ECX[0x29];
  }
  return 1;
}



// 009accc0  FUN_009accc0

int * FUN_009accc0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_009c7590(0xf0,DAT_01106dd8);
  if (iVar1 == 0) {
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_009ac720(param_1,param_2);
  if (piVar2 != (int *)0x0) {
    iVar1 = FUN_009ac2a0();
    if (iVar1 != 1) {
      (**(code **)(*piVar2 + 8))();
      return (int *)0x0;
    }
  }
  return piVar2;
}



// 009acd10  FUN_009acd10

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
        local_4 = local_4 + (uVar9 & 0xff);
      }
      else {
        cVar4 = FUN_009c4fd0(iVar12);
        if (cVar4 == '\0') {
          cVar4 = FUN_009c50a0(iVar12);
joined_r0x009ace5a:
          if (cVar4 == '\0') goto LAB_009ace26;
        }
      }
      iVar12 = iVar12 + 1;
    } while (local_4 < (int)param_1);
  }
  uVar9 = iVar12 - 1;
  if ((*(byte *)(in_ECX + 0xe4) & 0x30) == 0) {
    cVar4 = FUN_009c4fd0(uVar9);
    if (cVar4 == '\0') {
      FUN_009c4f70(uVar9);
      *(short *)((int)piVar3 + 0xe) = *(short *)((int)piVar3 + 0xe) + -1;
    }
    if (*(short *)(in_ECX + 0xd4) != 0) {
      *(short *)(piVar3 + 3) = (short)piVar3[3] + -1;
      iVar12 = FUN_009ac600(uVar9);
      if (iVar12 == 0) goto LAB_009acff7;
      FUN_009c5040(uVar9);
      uVar11 = (**(code **)(*piVar1 + 0x2c))(uVar9);
      piVar3[2] = piVar3[2] - (uVar11 & 0xff);
      sVar6 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
      uVar7 = sVar6 - 1U;
      if (*(ushort *)(in_ECX + 0xd4) < (ushort)(sVar6 - 1U)) {
        uVar7 = *(ushort *)(in_ECX + 0xd4);
      }
      if ((uint)uVar7 < (uint)piVar3[7]) {
        uVar5 = *(undefined2 *)(piVar3[4] + 4);
        FUN_009c5070(uVar5);
        uVar11 = (**(code **)(*param_1 + 0x2c))(uVar5);
        *(short *)(piVar3 + 3) = (short)piVar3[3] + 1;
        piVar3[2] = piVar3[2] + (uVar11 & 0xff);
        iVar12 = piVar3[4];
        if (iVar12 != 0) {
          FUN_009ac190(iVar12,0);
          return uVar9 & 0xffff;
        }
      }
    }
  }
  else {
    param_1 = (int *)(uint)*(ushort *)(in_ECX + 0xd4);
    if (*(ushort *)(in_ECX + 0xd4) == 0) {
      param_1 = (int *)0x1;
    }
    uVar11 = (**(code **)(*piVar1 + 0x2c))(uVar9);
    *(short *)(piVar3 + 3) = (short)piVar3[3] + -1;
    *(short *)((int)piVar3 + 0xe) = *(short *)((int)piVar3 + 0xe) + -1;
    piVar3[2] = piVar3[2] - (uVar11 & 0xff);
    FUN_009c4f70(uVar9);
    iVar12 = FUN_009ac600(uVar9);
    if (iVar12 == 0) {
LAB_009acff7:
      *(undefined2 *)((int)piVar3 + 0xe) = 0;
      return uVar9 & 0xffff;
    }
    FUN_009c5040(uVar9);
    piVar1 = *(int **)(in_ECX + 0xac);
    sVar6 = (**(code **)(*piVar1 + 0xc))();
    uVar7 = sVar6 - 1U;
    if (unaff_retaddr < (ushort)(sVar6 - 1U)) {
      uVar7 = unaff_retaddr;
    }
    if ((uint)uVar7 < (uint)piVar3[7]) {
      iVar12 = piVar3[4];
      uVar8 = CONCAT22((short)((uint)piVar1 >> 0x10),*(undefined2 *)(iVar12 + 4));
      if (iVar12 != 0) {
        FUN_009ac190(iVar12,0);
      }
      FUN_009c5070(uVar8);
      cVar4 = FUN_009c4fd0(uVar8);
      if (cVar4 == '\0') {
        uVar11 = (**(code **)(*param_1 + 0x2c))(uVar8);
        *(short *)(piVar3 + 3) = (short)piVar3[3] + 1;
        piVar3[2] = piVar3[2] + (uVar11 & 0xff);
      }
    }
  }
  return uVar9 & 0xffff;
}



// 009ad090  FUN_009ad090

undefined4
FUN_009ad090(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *in_ECX;
  undefined1 unaff_BP;
  int unaff_ESI;
  undefined4 ****ppppuVar4;
  int **ppiVar5;
  int *apiStack_70 [6];
  undefined4 ****ppppuStack_58;
  undefined4 *puStack_54;
  int *piStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 ****ppppuStack_40;
  undefined4 ****local_2c [5];
  undefined1 local_18;
  undefined1 local_17;
  int local_14;
  undefined4 local_10;
  
  *(undefined1 *)((int)in_ECX + 0xee) = 1;
  local_2c[0] = (undefined4 ****)0x0;
  if ((*(byte *)(in_ECX + 0x3a) & 8) == 0) {
    ppppuStack_40 = local_2c;
    puStack_44 = param_1;
    uStack_48 = 0x9ad158;
    piVar3 = (int *)(**(code **)(*in_ECX + 0x14c))();
    if (piVar3 != (int *)0x0) {
      *(undefined1 *)(*param_2 + 0x24 + (int)param_2) = 0;
      *(undefined1 *)(*param_2 + 4 + (int)param_2) = unaff_BP;
      *param_2 = *param_2 + 1;
      uStack_48 = param_4;
      iStack_4c = param_3;
      piStack_50 = param_2;
      puStack_54 = param_1;
      apiStack_70[5] = param_1;
      apiStack_70[4] = (int *)0x9ad191;
      uVar2 = (**(code **)(*piVar3 + 0x14))();
      apiStack_70[4] = (int *)0x9ad19a;
      (**(code **)(*piVar3 + 8))();
      return uVar2;
    }
    iStack_4c = in_ECX[3];
    uStack_48 = 0;
    local_2c[0] = (undefined4 ****)0x0;
    ppppuVar4 = local_2c;
    ppiVar5 = apiStack_70;
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *ppiVar5 = (int *)*ppppuVar4;
      ppppuVar4 = ppppuVar4 + 1;
      ppiVar5 = ppiVar5 + 1;
    }
    FUN_0098e850(param_1[4],param_1[0x34],*param_1,param_1[1],param_1[2],param_1[3],0x13);
    FUN_0098e790(0x3eb);
  }
  else {
    local_14 = 0;
    local_2c[1] = (undefined4 ****)0xffffffff;
    ppppuStack_40 = (undefined4 ****)0x9ad0c5;
    iVar1 = FUN_009a99e0();
    if (local_14 != 0) {
      ppppuStack_40 = (undefined4 ****)0x9ad0d4;
      FUN_009a9b10();
    }
    if (iVar1 != 0) {
      ppppuStack_40 = (undefined4 ****)0x0;
      puStack_44 = (undefined4 *)0x1;
      local_2c[4] = local_2c;
      uStack_48 = param_6;
      iStack_4c = param_5;
      piStack_50 = (int *)param_4;
      puStack_54 = (undefined4 *)param_3;
      ppppuStack_58 = local_2c + 2;
      apiStack_70[5] = param_2;
      apiStack_70[4] = param_1;
      local_2c[3] = (undefined4 ****)0x0;
      local_2c[2] = (undefined4 ****)0x0;
      local_18 = 0;
      local_17 = 0;
      local_10 = 0;
      apiStack_70[3] = (int *)0x9ad129;
      local_14 = iVar1;
      uVar2 = (**(code **)(*in_ECX + 0x18))();
      if (unaff_ESI != 0) {
        apiStack_70[3] = (int *)0x9ad138;
        FUN_009a9b10();
      }
      return uVar2;
    }
  }
  return 2;
}



// 009ad210  FUN_009ad210

undefined4 FUN_009ad210(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  
  piVar2 = (int *)in_ECX[0x29];
  piVar1 = (int *)in_ECX[0x2a];
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 1 != (int *)0x0)) {
      (**(code **)(*(int *)piVar2[1] + 0x28))(0);
      FUN_009ac5b0(param_1);
      (**(code **)(*in_ECX + 8))();
    }
  }
  return 1;
}



// 009ad270  FUN_009ad270

int FUN_009ad270(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  
  if (param_1 == 0) {
    return 0xe;
  }
  piVar1 = (int *)FUN_0098ca80(param_1);
  if (piVar1 == (int *)0x0) {
    return 0xf;
  }
  iVar2 = (**(code **)(*in_ECX + 0x144))(piVar1);
  if (iVar2 != 1) goto LAB_009ad2f6;
  (**(code **)(*piVar1 + 0x28))();
  (**(code **)(*in_ECX + 4))();
  piVar3 = (int *)FUN_009ac580(param_1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_009ad310();
    if (piVar3 != (int *)0x0) {
      *piVar3 = param_1;
      piVar3 = piVar3 + 1;
      goto LAB_009ad2eb;
    }
  }
  else {
LAB_009ad2eb:
    *piVar3 = (int)piVar1;
    if (piVar3 != (int *)0x0) goto LAB_009ad2f6;
  }
  iVar2 = 2;
LAB_009ad2f6:
  (**(code **)(*piVar1 + 8))();
  return iVar2;
}



// 009ad310  FUN_009ad310

uint FUN_009ad310(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009ad350(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// 009ad350  FUN_009ad350

undefined4 FUN_009ad350(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *in_ECX;
  uint uVar5;
  
  iVar1 = *in_ECX;
  pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,(iVar1 + param_1) * 8);
  if (pvVar3 == (void *)0x0) {
    return 0;
  }
  uVar5 = in_ECX[2] - in_ECX[1] >> 3;
  if (in_ECX[1] != 0) {
    uVar4 = 0;
    if (uVar5 != 0) {
      do {
        iVar2 = in_ECX[1];
        *(undefined4 *)((int)pvVar3 + uVar4 * 8) = *(undefined4 *)(iVar2 + uVar4 * 8);
        *(undefined4 *)((int)pvVar3 + uVar4 * 8 + 4) = *(undefined4 *)(iVar2 + 4 + uVar4 * 8);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar3;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar3 + uVar5 * 8);
  return 1;
}



// 009ad3e0  FUN_009ad3e0

int * FUN_009ad3e0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009ad3fd:
      piVar2 = (int *)FUN_009ac690();
      if (piVar2 == (int *)0x0) {
        return (int *)0x0;
      }
      *piVar2 = param_1;
      piVar2[1] = param_2;
      return piVar2 + 1;
    }
    if (puVar1[1] == param_1) {
      piVar2 = puVar1 + 2;
      if (piVar2 != (int *)0x0) {
        *piVar2 = param_2;
        return piVar2;
      }
      goto LAB_009ad3fd;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009ad430  FUN_009ad430

void FUN_009ad430(void)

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



// 009ad490  FUN_009ad490

undefined4 FUN_009ad490(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  
  *param_2 = 0;
  iVar1 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
  uVar4 = param_1;
  if (iVar1 == 1) {
    uVar4 = (**(code **)(**(int **)(in_ECX + 0xac) + 0x10))(0);
    goto LAB_009ad6e0;
  }
  if ((*(uint *)(in_ECX + 0xe4) & 0x1c0) == 0x40) {
    if ((*(byte *)(in_ECX + 0xe8) & 0x10) == 0) {
      puVar2 = (undefined4 *)FUN_009abad0(param_1);
      if (puVar2 == (undefined4 *)0x0) {
        iVar1 = FUN_009c7590(8,DAT_01106dd8);
        if (iVar1 == 0) {
          return 0;
        }
        piVar3 = (int *)FUN_009c51a0();
        if (piVar3 == (int *)0x0) {
          return 0;
        }
        iVar1 = FUN_009ad3e0(uVar4,piVar3);
        if (iVar1 == 0) {
          (**(code **)(*piVar3 + 4))();
          return 0;
        }
      }
      else {
        piVar3 = (int *)*puVar2;
      }
    }
    else {
      if (*(int *)(in_ECX + 0xd0) == 0) {
        iVar1 = FUN_009c7590(8,DAT_01106dd8);
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_009c51a0();
        }
        *(int *)(in_ECX + 0xd0) = iVar1;
        if (iVar1 == 0) {
          return 0;
        }
      }
      piVar3 = *(int **)(in_ECX + 0xd0);
    }
    param_1 = CONCAT31(param_1._1_3_,1);
    uVar4 = FUN_009abeb0(piVar3,&param_1,0);
  }
  else {
    if ((*(byte *)(in_ECX + 0xe8) & 0x10) == 0) {
      piVar3 = (int *)FUN_009abad0(param_1);
      if (piVar3 == (int *)0x0) {
        iVar1 = FUN_009c7590(0x38,DAT_01106dd8);
        if (iVar1 == 0) {
          return 0;
        }
        uVar5 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
        piVar3 = (int *)FUN_009c5290(uVar5);
        if (piVar3 == (int *)0x0) {
          return 0;
        }
        iVar1 = FUN_009c52d0();
        if (iVar1 != 1) {
          (**(code **)(*piVar3 + 4))();
          return 0;
        }
        FUN_009ad3e0(uVar4,piVar3);
        goto LAB_009ad685;
      }
      piVar3 = (int *)*piVar3;
    }
    else {
      piVar3 = *(int **)(in_ECX + 0xd0);
      if (piVar3 == (int *)0x0) {
        iVar1 = FUN_009c7590(0x38,DAT_01106dd8);
        if (iVar1 == 0) {
          piVar3 = (int *)0x0;
        }
        else {
          uVar4 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
          piVar3 = (int *)FUN_009c5290(uVar4);
        }
        *(int **)(in_ECX + 0xd0) = piVar3;
        if (piVar3 == (int *)0x0) {
          return 0;
        }
        iVar1 = FUN_009c52d0();
        if (iVar1 != 1) {
          (**(code **)(**(int **)(in_ECX + 0xd0) + 4))();
          *(undefined4 *)(in_ECX + 0xd0) = 0;
          return 0;
        }
LAB_009ad685:
        if ((*(byte *)(in_ECX + 0xe8) & 1) != 0) {
          iVar1 = (**(code **)(**(int **)(in_ECX + 0xac) + 0x30))();
          piVar3[2] = iVar1;
          piVar3[1] = iVar1;
        }
      }
    }
    param_1 = CONCAT31(param_1._1_3_,1);
    uVar4 = FUN_009acd10(piVar3,&param_1,0);
  }
  if ((char)param_1 == '\0') {
    return 0;
  }
  *param_2 = (short)uVar4;
  uVar4 = (**(code **)(**(int **)(in_ECX + 0xac) + 0x10))(uVar4);
LAB_009ad6e0:
  uVar4 = FUN_0098ca80(uVar4);
  return uVar4;
}



// 009ad9f0  FUN_009ad9f0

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



// 009ada70  FUN_009ada70

void FUN_009ada70(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  short sVar6;
  undefined1 auStack_14 [4];
  int iStack_10;
  undefined2 uStack_c;
  byte bStack_a;
  
  sVar2 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
  sVar6 = (short)param_1;
  if (sVar2 <= sVar6) {
    return;
  }
  if ((*(uint *)(in_ECX + 0xe4) & 0x1c0) != 0x40) {
    return;
  }
  if ((*(byte *)(in_ECX + 0xe8) & 8) == 0) {
    if ((*(byte *)(in_ECX + 0xe8) & 0x10) == 0) {
      piVar4 = (int *)FUN_009abad0(param_2);
      if (piVar4 != (int *)0x0) {
        iVar3 = *piVar4;
        *(short *)(iVar3 + 6) = sVar6 + -1;
        *(undefined1 *)(iVar3 + 4) = 1;
        return;
      }
      iVar3 = FUN_009c7590(8,DAT_01106dd8);
      if (iVar3 == 0) {
        return;
      }
      piVar4 = (int *)FUN_009c51a0();
      if (piVar4 == (int *)0x0) {
        return;
      }
      iVar3 = FUN_009ad3e0(param_2,piVar4);
      if (iVar3 == 0) {
        (**(code **)(*piVar4 + 4))();
        return;
      }
      goto LAB_009adc3b;
    }
  }
  else if ((param_3 != 0) && (cVar1 = FUN_00994ea0(param_3), cVar1 != '\0')) {
    FUN_009a9950();
    bStack_a = (*(short *)(in_ECX + 0xec) == 0) << 1 | *(short *)(in_ECX + 0xec) != 1 |
               bStack_a & 0xfc;
    uStack_c = 1;
    iVar3 = FUN_009c7590(8,DAT_01106dd8);
    if ((iVar3 != 0) && (iVar3 = FUN_009c51a0(), iVar3 != 0)) {
      *(undefined1 *)(iVar3 + 4) = 1;
      *(short *)(iVar3 + 6) = sVar6;
      iStack_10 = iVar3;
      uVar5 = (**(code **)(**(int **)(in_ECX + 0xac) + 0x10))(param_1,param_1);
      FUN_00995690(param_3,param_2,auStack_14,uVar5,param_1);
      iStack_10 = 0;
    }
    FUN_009a9970();
    return;
  }
  if (*(int *)(in_ECX + 0xd0) == 0) {
    iVar3 = FUN_009c7590(8,DAT_01106dd8);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_009c51a0();
    }
    *(int *)(in_ECX + 0xd0) = iVar3;
    if (iVar3 == 0) {
      return;
    }
  }
  piVar4 = *(int **)(in_ECX + 0xd0);
LAB_009adc3b:
  *(short *)((int)piVar4 + 6) = sVar6 + -1;
  *(undefined1 *)(piVar4 + 1) = 1;
  return;
}



// 009adc50  FUN_009adc50

undefined4 FUN_009adc50(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009ad430();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 3 <= puVar2)) {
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



// 009add60  FUN_009add60

undefined4 FUN_009add60(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
  if (iVar1 != 0) {
    (**(code **)(**(int **)(in_ECX + 0xac) + 0x1c))();
    *(byte *)(in_ECX + 0xe8) = *(byte *)(in_ECX + 0xe8) & 0xfe;
    FUN_009ad9f0();
  }
  return 1;
}



// 009adee0  FUN_009adee0

int FUN_009adee0(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xe4);
  if (param_1 == (int)(uVar1 << 0x17) >> 0x1d) {
    return 1;
  }
  *(uint *)(in_ECX + 0xe4) = (param_1 << 6 ^ uVar1) & 0x1c0 ^ uVar1;
  if (*(int **)(in_ECX + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xac) + 8))();
  }
  if ((*(uint *)(in_ECX + 0xe4) & 0x1c0) == 0x40) {
    iVar2 = FUN_009c7590(0x10,DAT_01106dd8);
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_009c5810();
      goto LAB_009adf73;
    }
  }
  else {
    iVar2 = FUN_009c7590(0x10,DAT_01106dd8);
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_009c5a30();
      goto LAB_009adf73;
    }
  }
  piVar3 = (int *)0x0;
LAB_009adf73:
  *(int **)(in_ECX + 0xac) = piVar3;
  if (piVar3 == (int *)0x0) {
    iVar2 = 2;
  }
  else {
    iVar4 = (**(code **)(*piVar3 + 4))();
    iVar2 = 1;
    if (iVar4 != 1) {
      (**(code **)(**(int **)(in_ECX + 0xac) + 8))();
      *(undefined4 *)(in_ECX + 0xac) = 0;
      FUN_009ad9f0();
      return iVar4;
    }
  }
  FUN_009ad9f0();
  return iVar2;
}



// 009adfd0  FUN_009adfd0

int FUN_009adfd0(uint *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  uint *puVar15;
  int *in_ECX;
  uint uVar16;
  undefined4 local_4;
  
  param_2 = param_2 + -4;
  param_1 = (uint *)((int)param_1 + 4);
  iVar12 = FUN_009bb160(&param_1,&param_2,0);
  if (iVar12 == 1) {
    iVar12 = *param_1;
    param_1 = (uint *)((int)param_1 + 2);
    param_2 = param_2 + -2;
    *(short *)(in_ECX + 0x3b) = (short)iVar12;
  }
  iVar12 = *param_1;
  iVar5 = param_1[1];
  iVar6 = param_1[2];
  iVar9 = param_1[3];
  bVar1 = *(byte *)((int)param_1 + 0xe);
  bVar2 = *(byte *)((int)param_1 + 0xf);
  piVar13 = (int *)(param_1 + 4);
  local_4 = CONCAT22(local_4._2_2_,(short)iVar9);
  cVar11 = *(char *)((int)param_1 + 0x12);
  cVar3 = *(char *)((int)param_1 + 0x13);
  iVar10 = param_1[5];
  cVar4 = *(char *)((int)param_1 + 0x15);
  param_1 = (uint *)((int)param_1 + 0x16);
  param_2 = param_2 + -0x16;
  iVar14 = FUN_009adee0((char)*piVar13);
  if (iVar14 == 1) {
    in_ECX[0x37] = iVar5;
    in_ECX[0x36] = iVar12;
    in_ECX[0x38] = iVar6;
    *(short *)(in_ECX + 0x35) = (short)iVar9;
    FUN_009ad9f0();
    in_ECX[0x39] = in_ECX[0x39] ^ ((uint)bVar1 ^ in_ECX[0x39]) & 0xf;
    FUN_009ad9f0();
    in_ECX[0x39] = in_ECX[0x39] ^ ((uint)bVar2 << 4 ^ in_ECX[0x39]) & 0x30;
    FUN_009ad9f0();
    *(byte *)(in_ECX + 0x3a) =
         *(byte *)(in_ECX + 0x3a) ^ ((cVar11 != '\0') << 1 ^ *(byte *)(in_ECX + 0x3a)) & 2;
    FUN_009ad9f0();
    *(byte *)(in_ECX + 0x3a) =
         (((char)iVar10 != '\0') << 1 | cVar3 != '\0') << 2 | *(byte *)(in_ECX + 0x3a) & 0xf3;
    FUN_009ad9f0();
    *(byte *)(in_ECX + 0x3a) =
         *(byte *)(in_ECX + 0x3a) ^ ((cVar4 != '\0') << 4 ^ *(byte *)(in_ECX + 0x3a)) & 0x10;
    FUN_009ad9f0();
    uVar7 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    if (uVar7 != 0) {
      iVar12 = FUN_009aba50(uVar7);
      if (iVar12 != 1) {
        return iVar12;
      }
      uVar16 = 0;
      iVar14 = 1;
      if (uVar7 != 0) {
        do {
          uVar8 = *param_1;
          param_1 = param_1 + 1;
          param_2 = param_2 + -4;
          iVar14 = (**(code **)(*in_ECX + 0x58))(uVar8);
          if (iVar14 != 1) goto LAB_009ae334;
          uVar16 = uVar16 + 1;
        } while (uVar16 < uVar7);
      }
    }
    uVar7 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    uVar16 = 0;
    if (uVar7 != 0) {
      do {
        uVar8 = *param_1;
        puVar15 = param_1 + 1;
        param_1 = (uint *)((int)param_1 + 5);
        param_2 = param_2 + -5;
        local_4 = CONCAT31(local_4._1_3_,(char)*puVar15);
        if ((char)*puVar15 != '2') {
          *(byte *)(in_ECX + 0x3a) = *(byte *)(in_ECX + 0x3a) | 1;
        }
        if (((in_ECX[0x39] & 0x1c0U) == 0x40) ||
           (cVar11 = (**(code **)(*(int *)in_ECX[0x2b] + 0x20))(uVar8), cVar11 == '\0')) {
          iVar14 = (**(code **)(*(int *)in_ECX[0x2b] + 0x14))(uVar8,local_4);
          if (iVar14 == 1) {
            FUN_009ad9f0();
          }
        }
        else {
          iVar14 = 0x23;
        }
        if (iVar14 == 0xf) {
          iVar14 = 1;
        }
        else if (iVar14 != 1) break;
        uVar16 = uVar16 + 1;
      } while (uVar16 < uVar7);
    }
  }
LAB_009ae334:
  if ((param_2 != 0) && (iVar14 == 1)) {
    iVar14 = 2;
  }
  return iVar14;
}



// 009ae360  FUN_009ae360

void FUN_009ae360(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int **)(in_ECX + 0xac) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
    if (iVar1 != 0) {
      (**(code **)(**(int **)(in_ECX + 0xac) + 0x1c))();
      *(byte *)(in_ECX + 0xe8) = *(byte *)(in_ECX + 0xe8) & 0xfe;
      FUN_009ad9f0();
    }
    (**(code **)(**(int **)(in_ECX + 0xac) + 8))();
  }
  FUN_009adc50();
  return;
}



// 009ae420  FUN_009ae420

void FUN_009ae420(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63740;
  in_ECX[7] = &PTR_LAB_00f6373c;
  FUN_009ae360();
  FUN_009c5f00();
  return;
}



// 009ae440  FUN_009ae440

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



// 009ae560  FUN_009ae560

void FUN_009ae560(undefined4 *param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_34 [9];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = *(undefined4 *)(in_ECX + 0xc);
  uStack_c = 0;
  puVar2 = param_1 + 7;
  puVar3 = auStack_34;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0098e850(param_1[4],*(undefined4 *)(param_1[6] + 0xd0),*param_1,param_1[1],param_1[2],
               param_1[3],0x18);
  return;
}



// 009ae6a0  FUN_009ae6a0

void FUN_009ae6a0(int param_1)

{
  int *in_ECX;
  
  *in_ECX = param_1;
  if (param_1 != 0) {
    w_InterlockedIncrement();
  }
  return;
}



// 009ae6d0  FUN_009ae6d0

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



// 009ae7c0  FUN_009ae7c0

undefined4 FUN_009ae7c0(int param_1,undefined4 param_2,long param_3)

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
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0x18);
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
      piVar1 = piVar2 + 6;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-6] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// 009ae8d0  FUN_009ae8d0

undefined4 FUN_009ae8d0(int param_1,undefined4 param_2,long param_3)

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
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0x70);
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
      piVar1 = piVar2 + 0x1c;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-0x1c] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// 009aecb0  FUN_009aecb0

undefined4 FUN_009aecb0(int param_1)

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



// 009aef30  FUN_009aef30

void FUN_009aef30(int param_1)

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
    if (((param_1 == 0) || (param_1 == puVar1[8])) && (puVar1[0x1a] != 0)) {
      uStack_14 = 0;
      puVar1[0x1a] = 0;
      uStack_18 = *(undefined4 *)(in_ECX + 0xc);
      puVar3 = puVar1 + 9;
      puVar4 = auStack_3c;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      FUN_0098e850(puVar1[6],*(undefined4 *)(puVar1[8] + 0xd0),puVar1[2],puVar1[3],puVar1[4],
                   puVar1[5],0x17);
    }
  }
  return;
}



// 009aefc0  FUN_009aefc0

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



// 009af050  FUN_009af050

void FUN_009af050(undefined4 *param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_38 [9];
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (param_1[0x18] == 1) {
    puStack_10 = param_1;
    uStack_14 = 0x9af065;
    FUN_009ae560();
  }
  uStack_14 = *(undefined4 *)(in_ECX + 0xc);
  puStack_10 = (undefined4 *)0x0;
  puVar2 = param_1 + 7;
  puVar3 = auStack_38;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0098e850(param_1[4],*(undefined4 *)(param_1[6] + 0xd0),*param_1,param_1[1],param_1[2],
               param_1[3],0x15);
  FUN_00995ca0();
  return;
}



// 009af200  FUN_009af200

void FUN_009af200(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0xe0);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009af21b:
      *(undefined1 *)((int)param_2 + 1) = 0;
      *(undefined1 *)param_2 = 0;
      param_2[1] = 0;
      param_2[3] = 0;
      param_2[2] = 0;
      return;
    }
    if (puVar1[1] == param_1) {
      if (puVar1 + 2 != (undefined4 *)0x0) {
        *param_2 = puVar1[2];
        param_2[1] = puVar1[3];
        param_2[2] = puVar1[4];
        param_2[3] = puVar1[5];
        return;
      }
      goto LAB_009af21b;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009af260  FUN_009af260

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



// 009af380  FUN_009af380

void FUN_009af380(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_009a9b10();
    *in_ECX = 0;
  }
  return;
}



// 009af3a0  FUN_009af3a0

uint FUN_009af3a0(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009aecb0(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// 009af3e0  FUN_009af3e0

undefined4 FUN_009af3e0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0x70), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// 009af450  FUN_009af450

undefined4 FUN_009af450(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0x18), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// 009af4f0  FUN_009af4f0

undefined4 FUN_009af4f0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0x10) <= *(uint *)(in_ECX + 0xc)) ||
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0xc), puVar1 == (undefined4 *)0x0)) {
    return 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  *puVar1 = *(undefined4 *)(in_ECX + 8);
  *(undefined4 **)(in_ECX + 8) = puVar1;
  return 1;
}



// 009af540  FUN_009af540

undefined4 FUN_009af540(void)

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



// 009af580  FUN_009af580

void FUN_009af580(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009c5ec0(param_1);
  FUN_009c5f50();
  *in_ECX = &PTR_FUN_00f638a0;
  in_ECX[7] = &PTR_LAB_00f63898;
  in_ECX[0x2b] = &PTR_LAB_00f63890;
  in_ECX[0x2c] = 0;
  *(undefined1 *)(in_ECX + 0x2f) = 0;
  in_ECX[0x2d] = 0xffffffff;
  in_ECX[0x2e] = 0xffffffff;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x37] = 0xffffffff;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3f] = 0xffffffff;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x47] = 0xffffffff;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4f] = 0xffffffff;
  return;
}



// 009af700  FUN_009af700

undefined4 * FUN_009af700(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = FUN_009aecb0(8);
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



// 009af790  FUN_009af790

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



// 009af810  FUN_009af810

undefined4 FUN_009af810(int param_1,undefined4 param_2,long param_3)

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
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0xc);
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
      if (piVar2 != (int *)0xfffffffc) {
        piVar2[1] = 0;
      }
      piVar1 = piVar2 + 3;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-3] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// 009af8f0  FUN_009af8f0

void FUN_009af8f0(byte param_1)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_009a9b10();
    *in_ECX = 0;
  }
  if ((param_1 & 1) != 0) {
    thunk_FUN_00401f40();
  }
  return;
}



// 009af960  FUN_009af960

int FUN_009af960(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009af98c:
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
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0x18);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      goto LAB_009af98c;
    }
  }
  return 0;
}



// 009af9d0  FUN_009af9d0

void FUN_009af9d0(void)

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



// 009afa00  FUN_009afa00

int FUN_009afa00(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009afa39:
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
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0xc);
    if (puVar1 != (undefined4 *)0x0) {
      if (puVar1 + 1 != (undefined4 *)0x0) {
        puVar1[1] = 0;
      }
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      goto LAB_009afa39;
    }
  }
  return 0;
}



// 009afa70  FUN_009afa70

undefined4 FUN_009afa70(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0x10) <= *(uint *)(in_ECX + 0xc)) ||
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0x14), puVar1 == (undefined4 *)0x0)) {
    return 0;
  }
  if (puVar1 != (undefined4 *)0xfffffffc) {
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
  }
  *puVar1 = *(undefined4 *)(in_ECX + 8);
  *(undefined4 **)(in_ECX + 8) = puVar1;
  return 1;
}



// 009afb50  FUN_009afb50

undefined4
FUN_009afb50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int *in_ECX;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  undefined1 local_c;
  undefined1 local_b;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = 0;
  local_10 = &local_20;
  local_8 = 0;
  local_20 = 0;
  local_1c = 0xffffffff;
  local_14 = 0;
  local_18 = 0;
  local_c = 0;
  local_b = 0;
  local_4 = 0;
  uVar1 = (**(code **)(*in_ECX + 0x148))
                    (param_1,param_2,&local_18,param_3,param_4,param_5,param_6,1,0,0);
  if (iVar2 != 0) {
    FUN_009a9b10();
  }
  return uVar1;
}



// 009afbd0  FUN_009afbd0

void FUN_009afbd0(int param_1)

{
  bool bVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = *(undefined4 **)(in_ECX + 0x100);
  bVar1 = false;
  puVar2 = (undefined4 *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    do {
      if ((param_1 == 0) || (param_1 == puVar3[8])) {
        puVar4 = (undefined4 *)*puVar3;
        if (puVar3 == *(undefined4 **)(in_ECX + 0x100)) {
          *(undefined4 **)(in_ECX + 0x100) = puVar4;
        }
        else {
          *puVar2 = puVar4;
        }
        if (puVar3 == *(undefined4 **)(in_ECX + 0x104)) {
          *(undefined4 **)(in_ECX + 0x104) = puVar2;
        }
        *puVar3 = *(undefined4 *)(in_ECX + 0x108);
        *(undefined4 **)(in_ECX + 0x108) = puVar3;
        *(int *)(in_ECX + 0x10c) = *(int *)(in_ECX + 0x10c) + -1;
        FUN_009af050(puVar3 + 2);
        bVar1 = true;
      }
      else {
        puVar4 = (undefined4 *)*puVar3;
        puVar2 = puVar3;
      }
      puVar3 = puVar4;
    } while (puVar4 != (undefined4 *)0x0);
    if (bVar1) {
      FUN_009a1cf0(*(undefined4 *)(in_ECX + 0xc),param_1);
    }
  }
  return;
}



// 009afc70  FUN_009afc70

undefined4 FUN_009afc70(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40 [8];
  undefined4 local_20 [8];
  
  piVar2 = (int *)FUN_0098ca80(param_1);
  if (piVar2 == (int *)0x0) {
    return 2;
  }
  puVar5 = *(undefined4 **)(in_ECX + 0xe0);
  local_48 = 4;
  do {
    if (puVar5 == (undefined4 *)0x0) {
LAB_009afcb2:
      local_4c = 0;
LAB_009afcb4:
      local_44 = *(uint *)(param_2 + 0x1c);
      puVar5 = (undefined4 *)(param_2 + 0x20);
      puVar6 = local_40;
      for (uVar4 = local_44 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      for (uVar4 = local_44 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      puVar5 = (undefined4 *)(param_2 + 0x40);
      puVar6 = local_20;
      for (uVar4 = local_44 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      iVar1 = *piVar2;
      for (uVar4 = local_44 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      uVar3 = (**(code **)(iVar1 + 0x14))
                        (*(undefined4 *)(param_2 + 0x18),&local_4c,param_2,&local_44,
                         *(undefined4 *)(param_2 + 0x60),0);
      (**(code **)(*piVar2 + 8))();
      return uVar3;
    }
    if (puVar5[1] == param_1) {
      if (puVar5 != (undefined4 *)0xfffffff8) {
        local_4c = puVar5[5];
        goto LAB_009afcb4;
      }
      goto LAB_009afcb2;
    }
    puVar5 = (undefined4 *)*puVar5;
  } while( true );
}



// 009afd40  FUN_009afd40

undefined4 FUN_009afd40(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  piVar1 = (int *)FUN_0098ca80(param_1);
  if (piVar1 != (int *)0x0) {
    FUN_00991c00(param_1,param_3);
    if (*(int *)(param_2 + 4) == 1) {
      local_10 = *(undefined4 *)(param_2 + 8);
      local_8 = 0;
      local_6 = 0;
      local_c = 4;
      local_18 = 0;
      local_14 = param_3;
      local_7 = 0;
      uVar2 = (**(code **)(*piVar1 + 0x1c))(&local_18);
      (**(code **)(*piVar1 + 8))();
      return uVar2;
    }
    (**(code **)(*piVar1 + 0x24))(param_3,*(undefined4 *)(in_ECX + 0xc));
    (**(code **)(*piVar1 + 8))();
  }
  return 1;
}



// 009afdf0  FUN_009afdf0

int FUN_009afdf0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  undefined1 local_10;
  char local_f;
  
  iVar4 = 1;
  if (param_1 == 0) {
    return 1;
  }
  piVar3 = *(int **)(param_1 + 4);
  if (piVar3 == *(int **)(param_1 + 8)) {
    return 1;
  }
  do {
    iVar1 = *piVar3;
    FUN_009af200(iVar1,&local_10);
    if (((*(char *)(in_ECX + 0xbc) != '\0') && (local_f != '\0')) && (param_2 != 0)) {
      for (piVar2 = *(int **)(param_2 + 4); piVar2 != *(int **)(param_2 + 8); piVar2 = piVar2 + 1) {
        if (*piVar2 == iVar1) goto LAB_009afe6b;
      }
    }
    iVar4 = FUN_009afd40(iVar1,&local_10,param_3);
    if (iVar4 != 1) {
      return iVar4;
    }
LAB_009afe6b:
    piVar3 = piVar3 + 1;
    if (piVar3 == *(int **)(param_1 + 8)) {
      return iVar4;
    }
  } while( true );
}



// 009afea0  FUN_009afea0

int FUN_009afea0(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int *piVar3;
  
  if (param_2 == -1) {
    return 0x1f;
  }
  piVar2 = *(int **)(in_ECX + 0xc0);
  iVar1 = 0x39;
  if (piVar2 != (int *)0x0) {
    while (piVar2[1] != param_1) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return iVar1;
      }
    }
    if (piVar2 != (int *)0xfffffff8) {
      for (piVar3 = (int *)piVar2[3]; (piVar3 != (int *)piVar2[4] && (*piVar3 != param_2));
          piVar3 = piVar3 + 1) {
      }
      if (((uint)piVar3 & (piVar3 == (int *)piVar2[4]) - 1) == 0) {
        iVar1 = FUN_009af700(param_2);
        iVar1 = 2 - (uint)(iVar1 != 0);
      }
    }
  }
  return iVar1;
}



// 009aff20  FUN_009aff20

undefined4 FUN_009aff20(int param_1,undefined4 param_2,long param_3)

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
  puVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0x14);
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
    puVar2 = puVar1 + 4;
    do {
      if (puVar2 != (undefined4 *)0xc) {
        puVar2[-2] = 0;
        puVar2[-1] = 0;
        *puVar2 = 0;
      }
      *puVar1 = puVar2 + 1;
      puVar1 = puVar1 + 5;
      puVar2 = puVar2 + 5;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  puVar1[-5] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// 009affd0  FUN_009affd0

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



// 009b0050  FUN_009b0050

void FUN_009b0050(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  int *piVar4;
  
  piVar1 = (int *)*in_ECX;
  piVar4 = (int *)0x0;
  piVar2 = piVar1;
  if (piVar1 != (int *)0x0) {
    while (piVar3 = piVar2, piVar3[1] != param_1) {
      piVar2 = (int *)*piVar3;
      piVar4 = piVar3;
      if ((int *)*piVar3 == (int *)0x0) {
        return;
      }
    }
    if (piVar3 == piVar1) {
      *in_ECX = *piVar3;
    }
    else {
      *piVar4 = *piVar3;
    }
    if (piVar3 == (int *)in_ECX[1]) {
      in_ECX[1] = (int)piVar4;
    }
    *piVar3 = in_ECX[2];
    in_ECX[2] = (int)piVar3;
    in_ECX[3] = in_ECX[3] + -1;
  }
  return;
}



// 009b00a0  FUN_009b00a0

undefined4 FUN_009b00a0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009af9d0();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 0x1c <= puVar2)) {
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



// 009b0110  FUN_009b0110

int * FUN_009b0110(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_ECX;
  
  if (param_1 != 0) {
    w_InterlockedIncrement();
  }
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
      if (param_1 != 0) {
        FUN_009a9b10();
      }
      piVar2 = (int *)0x0;
LAB_009b0148:
      if (piVar2 == (int *)0x0) {
        piVar3 = (int *)FUN_009afa00();
        if (piVar3 != (int *)0x0) {
          if (param_1 != 0) {
            w_InterlockedIncrement();
          }
          if (*piVar3 != 0) {
            FUN_009a9b10();
          }
          piVar2 = piVar3 + 1;
          *piVar3 = param_1;
          *piVar2 = param_2;
        }
      }
      else {
        *piVar2 = param_2;
      }
      if (param_1 != 0) {
        FUN_009a9b10();
      }
      return piVar2;
    }
    if (puVar1[1] == param_1) {
      piVar2 = puVar1 + 2;
      if (param_1 != 0) {
        FUN_009a9b10();
      }
      goto LAB_009b0148;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009b01f0  FUN_009b01f0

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



// 009b0270  FUN_009b0270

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



// 009b0310  FUN_009b0310

void FUN_009b0310(void)

{
  int iVar1;
  
  iVar1 = FUN_009aa890();
  if (iVar1 == 1) {
    iVar1 = FUN_009aff20(4,0xffffffff,DAT_01106dd4);
    if (iVar1 == 1) {
      iVar1 = FUN_009ae7c0(4,0xffffffff,DAT_01106dd4);
      if (iVar1 == 1) {
        iVar1 = FUN_009ae8d0(4,0xffffffff,DAT_01106dd4);
        if (iVar1 == 1) {
          FUN_009af810(0x10,0xffffffff,DAT_01106dd4);
        }
      }
    }
  }
  return;
}



// 009b0390  FUN_009b0390

int * FUN_009b0390(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_009c7590(0x140,DAT_01106dd8);
  if (iVar1 == 0) {
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_009af580(param_1);
  if (piVar2 != (int *)0x0) {
    iVar1 = FUN_009b0310();
    if (iVar1 != 1) {
      (**(code **)(*piVar2 + 8))();
      return (int *)0x0;
    }
  }
  return piVar2;
}



// 009b0510  FUN_009b0510

undefined4 FUN_009b0510(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18 [3];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_009a1c50(local_18,param_2,*(undefined4 *)(in_ECX + 0xc));
  if (param_1 == local_18[0]) {
    return 1;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0xc0);
  for (puVar6 = puVar1; puVar5 = puVar1, puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)*puVar6
      ) {
    if (puVar6[1] == local_18[0]) {
      puVar6 = puVar6 + 2;
      goto joined_r0x009b0568;
    }
  }
  puVar6 = (undefined4 *)0x0;
joined_r0x009b0568:
  do {
    if (puVar5 == (undefined4 *)0x0) break;
    if (puVar5[1] == param_1) {
      puVar5 = puVar5 + 2;
      if (puVar5 != (undefined4 *)0x0) goto LAB_009b05ba;
      break;
    }
    puVar5 = (undefined4 *)*puVar5;
  } while( true );
  param_1 = *(int *)(in_ECX + 0xb8);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
LAB_009b05ad:
      FUN_0098e790(0x3ed);
LAB_009b05ba:
      local_24 = FUN_009afdf0(puVar6,puVar5,param_2);
      FUN_009a1cf0(*(undefined4 *)(in_ECX + 0xc),param_2);
      puVar1 = *(undefined4 **)(in_ECX + 0x100);
      local_1c = 0;
      local_20 = -1;
      do {
        if (puVar1 == (undefined4 *)0x0) {
          FUN_009a1cb0(param_2,*(undefined4 *)(in_ECX + 0xc),&local_20);
          return local_24;
        }
        if (local_20 == param_1) {
          local_1c = local_1c + 1;
        }
        else {
          local_1c = 1;
          local_20 = param_1;
        }
        if (((puVar1[8] == param_2) && (puVar5 != (undefined4 *)0x0)) &&
           (piVar7 = (int *)puVar5[1], piVar7 != (int *)puVar5[2])) {
          do {
            iVar3 = *piVar7;
            for (puVar2 = *(undefined4 **)(in_ECX + 0xe0); puVar2 != (undefined4 *)0x0;
                puVar2 = (undefined4 *)*puVar2) {
              if (puVar2[1] == iVar3) {
                if (puVar2 + 2 != (undefined4 *)0x0) {
                  local_c = puVar2[3];
                  local_8 = puVar2[4];
                  local_4 = puVar2[5];
                  if (((char)((uint)puVar2[2] >> 8) != '\0') && (puVar6 != (undefined4 *)0x0)) {
                    piVar4 = (int *)puVar6[1];
                    goto joined_r0x009b068d;
                  }
                }
                break;
              }
            }
LAB_009b069b:
            local_24 = FUN_009afc70(iVar3,puVar1 + 2);
LAB_009b06af:
            piVar7 = piVar7 + 1;
          } while (piVar7 != (int *)puVar5[2]);
        }
        puVar1 = (undefined4 *)*puVar1;
      } while( true );
    }
    if (puVar1[1] == param_1) {
      puVar5 = puVar1 + 2;
      if (puVar5 != (undefined4 *)0x0) goto LAB_009b05ba;
      goto LAB_009b05ad;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
joined_r0x009b068d:
  if (piVar4 == (int *)puVar6[2]) goto LAB_009b069b;
  if (*piVar4 == iVar3) goto LAB_009b06af;
  piVar4 = piVar4 + 1;
  goto joined_r0x009b068d;
}



// 009b09e0  FUN_009b09e0

undefined4 FUN_009b09e0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0xe0);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009b0a01:
      iVar2 = FUN_009affd0(param_1,*param_2,param_2[1],param_2[2],param_2[3]);
      uVar3 = 2;
      if (iVar2 != 0) {
        uVar3 = 1;
      }
      return uVar3;
    }
    if (puVar1[1] == param_1) {
      if (puVar1 + 2 != (undefined4 *)0x0) {
        puVar1[2] = *param_2;
        puVar1[3] = param_2[1];
        puVar1[4] = param_2[2];
        puVar1[5] = param_2[3];
        return 1;
      }
      goto LAB_009b0a01;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009b0a70  FUN_009b0a70

undefined4 FUN_009b0a70(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  
  if (param_1 != 0) {
    w_InterlockedIncrement();
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x120);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      if (param_1 != 0) {
        FUN_009a9b10();
      }
LAB_009b0aaa:
      uVar4 = 1;
      if (param_1 != 0) {
        w_InterlockedIncrement(param_1,1);
      }
      iVar3 = FUN_009b0110(param_1,uVar4);
      uVar4 = 2;
      if (iVar3 != 0) {
        uVar4 = 1;
      }
      return uVar4;
    }
    if (puVar2[1] == param_1) {
      piVar1 = puVar2 + 2;
      if (param_1 != 0) {
        FUN_009a9b10();
      }
      if (piVar1 != (int *)0x0) {
        *piVar1 = *piVar1 + 1;
        return 1;
      }
      goto LAB_009b0aaa;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}



// 009b0b00  FUN_009b0b00

undefined4 * FUN_009b0b00(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  undefined4 *in_ECX;
  int *piVar4;
  
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009b0b26:
      cVar3 = FUN_009afa70();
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
        piVar4 = (int *)(iVar2 + 4);
        if (piVar4 != (int *)0x0) {
          *piVar4 = param_1;
          return (undefined4 *)(iVar2 + 8);
        }
      }
      return (undefined4 *)0x0;
    }
    if (puVar1[1] == param_1) {
      if (puVar1 + 2 != (undefined4 *)0x0) {
        return puVar1 + 2;
      }
      goto LAB_009b0b26;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009b0bd0  FUN_009b0bd0

void FUN_009b0bd0(void)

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



// 009b0c00  FUN_009b0c00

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



// 009b0c70  FUN_009b0c70

void FUN_009b0c70(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  
  piVar3 = (int *)*in_ECX;
  piVar2 = (int *)0x0;
  do {
    piVar1 = piVar3;
    if (piVar1 == (int *)0x0) {
LAB_009b0cae:
      if (param_1 != 0) {
        FUN_009a9b10();
      }
      return;
    }
    if (piVar1[1] == param_1) {
      if (piVar1 == (int *)*in_ECX) {
        *in_ECX = *piVar1;
      }
      else {
        *piVar2 = *piVar1;
      }
      if (piVar1 == (int *)in_ECX[1]) {
        in_ECX[1] = (int)piVar2;
      }
      *piVar1 = in_ECX[2];
      in_ECX[2] = (int)piVar1;
      in_ECX[3] = in_ECX[3] + -1;
      goto LAB_009b0cae;
    }
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  } while( true );
}



// 009b0cc0  FUN_009b0cc0

void FUN_009b0cc0(void)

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



// 009b0cf0  FUN_009b0cf0

undefined4 FUN_009b0cf0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  uint uVar7;
  int local_8 [2];
  
  if (*(char *)(in_ECX + 0xbc) == '\0') {
    if (param_2 == 0) {
      return 2;
    }
    FUN_009a1c50(local_8,param_2,*(undefined4 *)(in_ECX + 0xc));
    if (param_1 != local_8[0]) {
      uVar2 = FUN_009ae6d0(local_8[0]);
      uVar3 = FUN_009ae6d0(param_1);
      uVar2 = FUN_009afdf0(uVar2,uVar3,param_2);
      return uVar2;
    }
  }
  else {
    if (param_2 == 0) {
      uVar1 = *(uint *)(in_ECX + 0x10c);
      if (uVar1 == 0) {
        FUN_009a1cf0(*(undefined4 *)(in_ECX + 0xc),0);
        return 1;
      }
      piVar4 = AK::MemoryMgr::Malloc(DAT_01106dd8,uVar1 * 4);
      if (piVar4 == (int *)0x0) {
        return 2;
      }
      piVar5 = *(int **)(in_ECX + 0x100);
      if (piVar5 != (int *)0x0) {
        piVar6 = piVar4;
        do {
          *piVar6 = piVar5[8];
          piVar5 = (int *)*piVar5;
          piVar6 = piVar6 + 1;
        } while (piVar5 != (int *)0x0);
      }
      uVar7 = 0;
      if (uVar1 != 0) {
        do {
          FUN_009b0510(param_1,piVar4[uVar7]);
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar1);
      }
      AK::MemoryMgr::Free(DAT_01106dd8,piVar4);
      return 1;
    }
    FUN_009b0510(param_1,param_2);
  }
  return 1;
}



// 009b0e40  FUN_009b0e40

void FUN_009b0e40(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xd0) != 0) {
    for (puVar1 = *(undefined4 **)(in_ECX + 0xc0); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      pvVar2 = (void *)puVar1[3];
      if (pvVar2 != (void *)0x0) {
        puVar1[4] = pvVar2;
        AK::MemoryMgr::Free(DAT_01106dd4,pvVar2);
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[2] = 0;
      }
    }
    while (puVar1 = *(undefined4 **)(in_ECX + 0xc0), puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(in_ECX + 0xc0) = *puVar1;
      if (puVar1 == *(undefined4 **)(in_ECX + 0xc4)) {
        *(undefined4 *)(in_ECX + 0xc4) = 0;
      }
      *puVar1 = *(undefined4 *)(in_ECX + 200);
      *(undefined4 **)(in_ECX + 200) = puVar1;
      *(int *)(in_ECX + 0xcc) = *(int *)(in_ECX + 0xcc) + -1;
    }
  }
  return;
}



// 009b0fb0  FUN_009b0fb0

int FUN_009b0fb0(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  
  if (param_1 != 0) {
    w_InterlockedIncrement();
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x120);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      if (param_1 == 0) {
        return 0;
      }
      FUN_009a9b10();
      return 0;
    }
    if (puVar2[1] == param_1) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  puVar1 = puVar2 + 2;
  if (param_1 != 0) {
    FUN_009a9b10();
  }
  if (puVar1 == (uint *)0x0) {
    return 0;
  }
  if (1 < *puVar1) {
    *puVar1 = *puVar1 - 1;
    return 0;
  }
  iVar3 = 0;
  if (*(char *)(in_ECX + 0xbc) == '\0') {
    iVar3 = param_1;
  }
  if (param_1 != 0) {
    w_InterlockedIncrement(param_1);
  }
  FUN_009b0c70(param_1);
  return iVar3;
}



// 009b1050  FUN_009b1050

undefined4 FUN_009b1050(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (param_1 != 0) {
    w_InterlockedIncrement();
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x120);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      if (param_1 == 0) {
        return 1;
      }
      FUN_009a9b10();
      return 1;
    }
    if (puVar2[1] == param_1) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  puVar1 = puVar2 + 2;
  if (param_1 != 0) {
    FUN_009a9b10();
  }
  if (puVar1 == (uint *)0x0) {
    return 1;
  }
  if (1 < *puVar1) {
    *puVar1 = *puVar1 - 1;
    return 1;
  }
  if (param_1 != 0) {
    w_InterlockedIncrement(param_1);
  }
  FUN_009b0c70(param_1);
  return 1;
}



// 009b10e0  FUN_009b10e0

undefined4 FUN_009b10e0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009b0bd0();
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



// 009b1150  FUN_009b1150

undefined4 FUN_009b1150(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009b0cc0();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar3;
      if ((puVar3 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 3 <= puVar3)) {
        if (puVar3[1] != 0) {
          FUN_009a9b10();
          puVar3[1] = 0;
        }
        AK::MemoryMgr::Free(*(long *)(in_ECX + 0x1c),puVar3);
      }
    }
    if (*(int *)(in_ECX + 0x18) != 0) {
      if (*(int *)(in_ECX + 0x14) != 0) {
        iVar4 = 0;
        do {
          iVar2 = *(int *)(in_ECX + 0x18);
          if (*(int *)(iVar2 + 4 + iVar4) != 0) {
            FUN_009a9b10();
            *(undefined4 *)(iVar2 + 4 + iVar4) = 0;
          }
          uVar5 = uVar5 + 1;
          iVar4 = iVar4 + 0xc;
        } while (uVar5 < *(uint *)(in_ECX + 0x14));
      }
      AK::MemoryMgr::Free(*(long *)(in_ECX + 0x1c),*(void **)(in_ECX + 0x18));
    }
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  return 1;
}



// 009b1200  FUN_009b1200

int FUN_009b1200(uint *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *in_ECX;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  uint local_18;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param_1 = (uint *)((int)param_1 + 4);
  param_2 = param_2 + -4;
  FUN_009bb160(&param_1,&param_2,0);
  iVar9 = *param_1;
  iVar1 = param_1[1];
  iVar2 = param_1[2];
  iVar7 = param_1[3];
  param_1 = (uint *)((int)param_1 + 0xd);
  param_2 = param_2 + -0xd;
  iVar8 = 1;
  if ((iVar1 != in_ECX[0x2d]) || (iVar9 != in_ECX[0x2c])) {
    in_ECX[0x2d] = iVar1;
    in_ECX[0x2c] = iVar9;
    iVar8 = FUN_009c5f90(iVar1,iVar9);
  }
  if (iVar8 == 1) {
    bVar12 = (char)iVar7 != '\0';
    in_ECX[0x2e] = iVar2;
    if ((bVar12) && ((char)in_ECX[0x2f] == '\0')) {
      FUN_009a1cf0(in_ECX[3],0);
    }
    *(bool *)(in_ECX + 0x2f) = bVar12;
    uVar3 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    iVar8 = 1;
    if (uVar3 != 0) {
      iVar9 = FUN_009aba50(uVar3);
      if (iVar9 != 1) {
        return iVar9;
      }
      uVar10 = 0;
      iVar8 = 1;
      if (uVar3 != 0) {
        do {
          uVar4 = *param_1;
          param_1 = param_1 + 1;
          param_2 = param_2 + -4;
          iVar8 = (**(code **)(*in_ECX + 0x58))(uVar4);
          if (iVar8 != 1) goto LAB_009b1500;
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar3);
      }
    }
    uVar3 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    local_18 = 0;
    if (uVar3 != 0) {
      do {
        uVar10 = *param_1;
        param_1 = param_1 + 1;
        param_2 = param_2 + -4;
        iVar8 = 1;
        for (puVar5 = (undefined4 *)in_ECX[0x30]; puVar5 != (undefined4 *)0x0;
            puVar5 = (undefined4 *)*puVar5) {
          if (puVar5[1] == uVar10) {
            if (puVar5 != (undefined4 *)0xfffffff8) goto LAB_009b13cc;
            break;
          }
        }
        iVar9 = FUN_009b0b00(uVar10);
        iVar8 = 2 - (uint)(iVar9 != 0);
LAB_009b13cc:
        if (iVar8 != 1) goto LAB_009b1500;
        uVar4 = *param_1;
        param_2 = param_2 + -4;
        param_1 = param_1 + 1;
        uVar11 = 0;
        if (uVar4 != 0) {
          do {
            uVar6 = *param_1;
            param_1 = param_1 + 1;
            param_2 = param_2 + -4;
            iVar8 = FUN_009afea0(uVar10,uVar6);
            if (iVar8 != 1) goto LAB_009b1500;
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar4);
        }
        local_18 = local_18 + 1;
      } while (local_18 < uVar3);
    }
    uVar3 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    uVar10 = 0;
    if (uVar3 != 0) {
      do {
        uVar4 = *param_1;
        uStack_10 = (char)param_1[1] != '\0';
        uStack_f = *(char *)((int)param_1 + 5) != '\0';
        uStack_c = *(undefined4 *)((int)param_1 + 6);
        uStack_8 = *(undefined4 *)((int)param_1 + 10);
        uStack_4 = *(undefined4 *)((int)param_1 + 0xe);
        param_2 = param_2 + -0x12;
        param_1 = (uint *)((int)param_1 + 0x12);
        iVar8 = FUN_009b09e0(uVar4,&uStack_10);
        if (iVar8 != 1) break;
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar3);
    }
  }
LAB_009b1500:
  if ((param_2 != 0) && (iVar8 == 1)) {
    iVar8 = 2;
  }
  return iVar8;
}



// 009b1520  FUN_009b1520

void FUN_009b1520(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  FUN_009c5f70();
  FUN_009b0e40();
  if (*(int *)(in_ECX + 0x110) != 0) {
    for (puVar1 = *(undefined4 **)(in_ECX + 0x100); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      FUN_009af050(puVar1 + 2);
    }
  }
  FUN_009b1150();
  FUN_009b00a0();
  FUN_009b0c00();
  FUN_009b10e0();
  return;
}



// 009b1d90  FUN_009b1d90

void FUN_009b1d90(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f638a0;
  in_ECX[7] = &PTR_LAB_00f63898;
  in_ECX[0x2b] = &PTR_LAB_00f63890;
  FUN_009b1520();
  FUN_009c5f60();
  FUN_009c5f00();
  return;
}



// 009b1dd0  FUN_009b1dd0

void FUN_009b1dd0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f638a0;
  in_ECX[7] = &PTR_LAB_00f63898;
  in_ECX[0x2b] = &PTR_LAB_00f63890;
  FUN_009b1520();
  FUN_009c5f60();
  FUN_009c5f00();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009b1f30  FUN_009b1f30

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



// 009b20a0  FUN_009b20a0

undefined4 FUN_009b20a0(void)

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



// 009b20e0  FUN_009b20e0

undefined4 FUN_009b20e0(int param_1)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 8);
  piVar2 = *(int **)(in_ECX + 4);
  if (piVar2 != piVar3) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar3);
    if (piVar2 != piVar3) {
      if (piVar2 < piVar3 + -1) {
        iVar1 = ((uint)((int)(piVar3 + -1) + (-1 - (int)piVar2)) >> 2) + 1;
        piVar3 = piVar2;
        for (; piVar2 = piVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
          *piVar3 = *piVar2;
          piVar3 = piVar3 + 1;
        }
      }
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -4;
      return 1;
    }
  }
  return 2;
}



// 009b2140  FUN_009b2140

uint FUN_009b2140(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009b1f30(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// 009b2180  FUN_009b2180

void FUN_009b2180(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *in_ECX;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)in_ECX[0x2c];
  puVar1 = (undefined4 *)in_ECX[0x2d];
  *in_ECX = &PTR_FUN_00f639f0;
  in_ECX[7] = &PTR_LAB_00f639ec;
  for (; puVar3 != puVar1; puVar3 = puVar3 + 1) {
    FUN_009c0f60(0);
    (**(code **)(*(int *)*puVar3 + 8))();
  }
  pvVar2 = (void *)in_ECX[0x2c];
  if (pvVar2 != (void *)0x0) {
    in_ECX[0x2d] = pvVar2;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar2);
    in_ECX[0x2c] = 0;
    in_ECX[0x2d] = 0;
    in_ECX[0x2b] = 0;
  }
  FUN_009c5f00();
  return;
}



// 009b2210  FUN_009b2210

int * FUN_009b2210(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_009c7590(0xb8,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    FUN_009c5ec0(param_1);
    *piVar1 = (int)&PTR_FUN_00f639f0;
    piVar1[7] = (int)&PTR_LAB_00f639ec;
    piVar1[0x2b] = 0;
    piVar1[0x2c] = 0;
    piVar1[0x2d] = 0;
    iVar2 = FUN_009aa890();
    if (iVar2 == 1) {
      return piVar1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return (int *)0x0;
}



// 009b2280  FUN_009b2280

undefined4 * FUN_009b2280(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = FUN_009b1f30(8);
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



// 009b22d0  FUN_009b22d0

undefined4 FUN_009b22d0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  
  piVar2 = (int *)in_ECX[0x29];
  piVar1 = (int *)in_ECX[0x2a];
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 1 != (int *)0x0)) {
      (**(code **)(*(int *)piVar2[1] + 0x28))(0);
      FUN_009ac5b0(param_1);
      (**(code **)(*in_ECX + 8))();
    }
  }
  return 1;
}



// 009b2330  FUN_009b2330

int * FUN_009b2330(int param_1,int param_2)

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
    cVar3 = FUN_009ad350(8);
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



// 009b23b0  FUN_009b23b0

void FUN_009b23b0(byte param_1)

{
  FUN_009b2180();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009b23e0  FUN_009b23e0

int FUN_009b23e0(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int *in_ECX;
  uint uVar7;
  uint local_c;
  
  param_2 = param_2 + -4;
  param_1 = (uint *)((int)param_1 + 4);
  iVar5 = FUN_009bb160(&param_1,&param_2,0);
  if (iVar5 == 1) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    if (uVar1 != 0) {
      iVar5 = FUN_009aba50(uVar1);
      if (iVar5 != 1) {
        return iVar5;
      }
      uVar7 = 0;
      iVar5 = 1;
      if (uVar1 != 0) {
        do {
          uVar2 = *param_1;
          param_1 = param_1 + 1;
          param_2 = param_2 + -4;
          iVar5 = (**(code **)(*in_ECX + 0x58))(uVar2);
          if (iVar5 != 1) goto LAB_009b256c;
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar1);
      }
    }
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    local_c = 0;
    if (uVar1 != 0) {
      do {
        piVar6 = (int *)FUN_009c0d80(*param_1);
        if (piVar6 == (int *)0x0) {
          iVar5 = 2;
          break;
        }
        FUN_009c0f60(in_ECX);
        iVar5 = FUN_009c10c0(&param_1,&param_2);
        if (iVar5 != 1) {
          (**(code **)(*piVar6 + 8))();
          break;
        }
        uVar7 = in_ECX[0x2d] - in_ECX[0x2c] >> 2;
        if (((uint)in_ECX[0x2b] <= uVar7) &&
           ((cVar4 = FUN_009b1f30(8), cVar4 == '\0' || ((uint)in_ECX[0x2b] <= uVar7)))) {
LAB_009b2560:
          iVar5 = 2;
          (**(code **)(*piVar6 + 8))();
          break;
        }
        puVar3 = (undefined4 *)in_ECX[0x2d];
        in_ECX[0x2d] = (int)(puVar3 + 1);
        if (puVar3 == (undefined4 *)0x0) goto LAB_009b2560;
        *puVar3 = piVar6;
        local_c = local_c + 1;
      } while (local_c < uVar1);
    }
  }
LAB_009b256c:
  if ((param_2 != 0) && (iVar5 == 1)) {
    iVar5 = 2;
  }
  return iVar5;
}



// 009b2750  FUN_009b2750

int FUN_009b2750(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_009ad270(param_1);
  if (iVar2 != 1) {
    return iVar2;
  }
  iVar1 = *(int *)(in_ECX + 0xb4);
  for (iVar2 = *(int *)(in_ECX + 0xb0); iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_009c0fd0(param_1);
  }
  return 1;
}



// 009b2800  FUN_009b2800

int FUN_009b2800(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  
  param_2 = param_2 + -4;
  param_1 = (uint *)((int)param_1 + 4);
  iVar3 = FUN_009bb160(&param_1,&param_2,0);
  if (iVar3 == 1) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    if (uVar1 != 0) {
      iVar3 = FUN_009aba50(uVar1);
      if (iVar3 != 1) {
        return iVar3;
      }
      uVar4 = 0;
      iVar3 = 1;
      if (uVar1 != 0) {
        do {
          uVar2 = *param_1;
          param_2 = param_2 + -4;
          param_1 = param_1 + 1;
          iVar3 = (**(code **)(*in_ECX + 0x58))(uVar2);
          if (iVar3 != 1) break;
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar1);
      }
    }
  }
  if ((param_2 != 0) && (iVar3 == 1)) {
    iVar3 = 2;
  }
  return iVar3;
}



// 009b28d0  FUN_009b28d0

undefined4 FUN_009b28d0(void)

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



// 009b2930  FUN_009b2930

void FUN_009b2930(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63b40;
  in_ECX[7] = &PTR_LAB_00f63b38;
  pvVar1 = (void *)in_ECX[0x29];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x2a] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0x29] = 0;
    in_ECX[0x2a] = 0;
    in_ECX[0x28] = 0;
  }
  FUN_009b8430();
  return;
}



// 009b2990  FUN_009b2990

void FUN_009b2990(byte param_1)

{
  FUN_009b2930();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009b2ae0  FUN_009b2ae0

void FUN_009b2ae0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63c90;
  in_ECX[7] = &PTR_LAB_00f63c88;
  FUN_009b2930();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009b2b70  FUN_009b2b70

int * FUN_009b2b70(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_009c7590(0xac,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    FUN_009b7cc0(param_1);
    piVar1[0x28] = 0;
    piVar1[0x29] = 0;
    piVar1[0x2a] = 0;
    *piVar1 = (int)&PTR_FUN_00f63de0;
    piVar1[7] = (int)&PTR_LAB_00f63dd8;
    iVar2 = FUN_009aa890();
    if (iVar2 == 1) {
      return piVar1;
    }
    (**(code **)(*piVar1 + 8))();
  }
  return (int *)0x0;
}



// 009b2be0  FUN_009b2be0

void FUN_009b2be0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63c90;
  in_ECX[7] = &PTR_LAB_00f63c88;
  FUN_009b2930();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009b2cf0  FUN_009b2cf0

void FUN_009b2cf0(float param_1)

{
  undefined2 uVar1;
  undefined2 *in_ECX;
  
  param_1 = param_1 * 10.0;
  if (param_1 < 0.0) {
    ceil((double)(param_1 - 0.5));
    uVar1 = FUN_009899f6();
    *in_ECX = uVar1;
    return;
  }
  floor((double)(param_1 + 0.5));
  uVar1 = FUN_009899f6();
  *in_ECX = uVar1;
  return;
}



// 009b2f00  FUN_009b2f00

void FUN_009b2f00(int param_1,float param_2,int param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  undefined4 uVar2;
  int local_1c [2];
  float local_14;
  float local_10;
  int local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  if (*(int *)(param_1 + 8) != 0) {
    local_10 = param_2;
    FUN_0099fa00(*(int *)(param_1 + 8),0x10000,param_2,param_5,param_3);
  }
  if (*(int *)(param_1 + 8) == 0) {
    local_14 = *(float *)(param_1 + 0xc);
    if (param_3 == 0) {
      local_10 = 0.0;
    }
    else if ((0 < param_3) && (param_3 < 3)) {
      local_10 = param_2;
    }
    if ((local_14 != local_10) && (param_5 != 0)) {
      local_1c[1] = 0x10001;
      local_8 = param_4;
      local_c = param_5;
      local_4 = 1;
      local_1c[0] = param_1;
      uVar2 = FUN_009a01f0(local_1c,1,0);
      *(undefined4 *)(param_1 + 8) = uVar2;
      return;
    }
    fVar1 = *(float *)(param_1 + 0xc);
    *(float *)(param_1 + 0xc) = local_10;
    FUN_009aa660(local_10 - fVar1,0,0);
  }
  return;
}



// 009b2ff0  FUN_009b2ff0

void FUN_009b2ff0(int param_1)

{
  int in_ECX;
  
  if (((param_1 != *(int *)(in_ECX + 0xc)) && (*(int *)(in_ECX + 0x14) != 0)) &&
     ((*(byte *)(in_ECX + 0x5c) & 2) == 0)) {
    FUN_009b2ff0(param_1);
  }
  return;
}



// 009b3020  FUN_009b3020

undefined4 FUN_009b3020(int param_1)

{
  int in_ECX;
  
  while( true ) {
    if (in_ECX == 0) {
      return 0;
    }
    if (param_1 == *(int *)(in_ECX + 0xc)) break;
    in_ECX = *(int *)(in_ECX + 0x14);
  }
  return 1;
}



// 009b3040  FUN_009b3040

undefined4 FUN_009b3040(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined4 uVar3;
  
  uVar3 = 2;
  iVar1 = FUN_009c7590(0x24,DAT_01106dd8);
  if (iVar1 == 0) {
    return 2;
  }
  piVar2 = (int *)FUN_009c6070(0x50100,0);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x18))(*(undefined4 *)(in_ECX + 0x70),0,0);
    (**(code **)(*piVar2 + 0x14))(*(undefined4 *)(in_ECX + 0xc));
    iVar1 = FUN_009c7590(0x38,DAT_01106dd8);
    if (iVar1 != 0) {
      iVar1 = FUN_00990310(0);
      if (iVar1 != 0) {
        *(int **)(iVar1 + 8) = piVar2;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        *(undefined4 *)(iVar1 + 0x20) = 0;
        *(undefined4 *)(iVar1 + 0x28) = 0;
        FUN_00990780(iVar1);
        uVar3 = 1;
      }
    }
    (**(code **)(*piVar2 + 8))();
  }
  return uVar3;
}



// 009b3100  FUN_009b3100

bool FUN_009b3100(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x48) != -1;
}



// 009b3110  FUN_009b3110

bool FUN_009b3110(void)

{
  int in_ECX;
  
  return in_ECX == DAT_0195af50;
}



// 009b3120  FUN_009b3120

ushort FUN_009b3120(void)

{
  undefined2 in_AX;
  ushort uVar1;
  byte bVar2;
  int in_ECX;
  float10 fVar3;
  float10 fVar4;
  
  uVar1 = CONCAT11((char)((ushort)in_AX >> 8),*(byte *)(in_ECX + 0x5c) >> 5) & 0xff01;
  if ((*(int *)(in_ECX + 0x48) != -1) && ((*(uint *)(in_ECX + 0x60) & 0x100) != 0)) {
    fVar3 = (float10)FUN_009a4840(in_ECX,8,0);
    fVar4 = (float10)0.0;
    bVar2 = fVar4 < fVar3 | (byte)((ushort)((ushort)(NAN(fVar4) || NAN(fVar3)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar4 == fVar3) << 0xe) >> 8);
    if (fVar4 == fVar3) {
      return (ushort)bVar2 << 8;
    }
    return CONCAT11(bVar2,1);
  }
  if (*(int *)(in_ECX + 0x44) != 0) {
    uVar1 = CONCAT11((char)(uVar1 >> 8),*(undefined1 *)(*(int *)(in_ECX + 0x44) + 0x35));
  }
  return uVar1;
}



// 009b3190  FUN_009b3190

void FUN_009b3190(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int *in_ECX;
  undefined4 uVar2;
  
  FUN_0098ee70(0x66,in_ECX[3],0xffffffff,param_3,param_2,param_5);
  if (param_2 == 2) {
    if (param_3 == 0) goto LAB_009b31dd;
  }
  else if ((param_2 != 1) || (param_3 == (short)in_ECX[0x15])) goto LAB_009b31dd;
  FUN_0098eb20(0x66,in_ECX[3],0xffffffff);
LAB_009b31dd:
  uVar2 = 0;
  uVar1 = (**(code **)(*in_ECX + 0x11c))(0,param_3,param_2,param_4,param_5);
  FUN_009b9740(uVar1,uVar2,param_3,param_2,param_4);
  return;
}



// 009b3230  FUN_009b3230

void FUN_009b3230(undefined4 param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5
                 )

{
  undefined4 uVar1;
  int *in_ECX;
  undefined4 uVar2;
  
  FUN_0098edf0(0x67,in_ECX[3],0xffffffff,param_3,param_2,param_5);
  FUN_009b2cf0(param_3);
  if (param_2 == 2) {
    if (param_3 == 0.0) goto LAB_009b32a0;
  }
  else if ((param_2 != 1) || ((short)in_ECX[0x14] == 0)) goto LAB_009b32a0;
  FUN_0098eb20(0x67,in_ECX[3],0xffffffff);
LAB_009b32a0:
  uVar2 = 0;
  uVar1 = (**(code **)(*in_ECX + 0x11c))(0,param_3,param_2,param_4,param_5);
  FUN_009b93f0(uVar1,uVar2,param_3,param_2,param_4);
  return;
}



// 009b3300  FUN_009b3300

void FUN_009b3300(undefined4 param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5
                 )

{
  undefined4 uVar1;
  int *in_ECX;
  undefined4 uVar2;
  
  FUN_0098edf0(0x68,in_ECX[3],0xffffffff,param_3,param_2,param_5);
  FUN_009b2cf0(param_3);
  if (param_2 == 2) {
    if (param_3 == 0.0) goto LAB_009b3370;
  }
  else if ((param_2 != 1) || (*(short *)((int)in_ECX + 0x52) == 0)) goto LAB_009b3370;
  FUN_0098eb20(0x68,in_ECX[3],0xffffffff);
LAB_009b3370:
  uVar2 = 0;
  uVar1 = (**(code **)(*in_ECX + 0x11c))(0,param_3,param_2,param_4,param_5);
  FUN_009b9510(uVar1,uVar2,param_3,param_2,param_4);
  return;
}



// 009b33d0  FUN_009b33d0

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



// 009b3580  FUN_009b3580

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



// 009b3980  FUN_009b3980

undefined4 FUN_009b3980(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int *in_ECX;
  undefined4 *puVar6;
  int iVar7;
  
  iVar7 = *in_ECX + param_1;
  pvVar4 = AK::MemoryMgr::Malloc(DAT_01106dd8,iVar7 * 0xc);
  if (pvVar4 == (void *)0x0) {
    return 0;
  }
  iVar3 = (in_ECX[2] - in_ECX[1]) / 0xc;
  if (in_ECX[1] != 0) {
    if (iVar3 != 0) {
      iVar5 = 0;
      param_1 = iVar3;
      do {
        puVar6 = (undefined4 *)(in_ECX[1] + iVar5);
        puVar1 = (undefined4 *)(iVar5 + (int)pvVar4);
        *puVar1 = *puVar6;
        puVar1[1] = puVar6[1];
        puVar1[2] = puVar6[2];
        iVar5 = iVar5 + 0xc;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  pvVar2 = (void *)((int)pvVar4 + iVar3 * 0xc);
  in_ECX[1] = (int)pvVar4;
  in_ECX[2] = (int)pvVar2;
  *in_ECX = iVar7;
  return CONCAT31((int3)((uint)pvVar2 >> 8),1);
}



// 009b3c90  FUN_009b3c90

void FUN_009b3c90(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  *(undefined1 *)(param_1 + 2) = 1;
  if ((*param_1 == 0) && (*(int *)(in_ECX + 0x48) != -1)) {
    if (in_ECX == DAT_0195af50) {
      AK::SoundEngine::CancelBankCallbackCookie_dup(param_1[4]);
      return;
    }
    thunk_FUN_009c9030(*(undefined4 *)(in_ECX + 0xc),param_1[4]);
    return;
  }
  if ((*param_1 == 3) && (*(int *)(in_ECX + 0x48) != -1)) {
    if (in_ECX == DAT_0195af50) {
      AK::SoundEngine::CancelBankCallbackCookie_dup(param_1[4]);
      return;
    }
    thunk_FUN_009c9130(*(undefined4 *)(in_ECX + 0xc),param_1[4]);
    return;
  }
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      (**(code **)(**(int **)(iVar1 + 4) + 0x30))(param_1);
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b3d40  FUN_009b3d40

void FUN_009b3d40(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x38))(param_1,param_2,1);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b3e40  FUN_009b3e40

undefined4 FUN_009b3e40(int param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int in_ECX;
  
  piVar3 = *(int **)(in_ECX + 0x98);
  if (piVar3 != (int *)0x0) {
    while (piVar3[1] != param_1) {
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) {
        return 1;
      }
    }
    if (piVar3 != (int *)0xfffffff8) {
      fVar2 = (float)piVar3[5];
      if (piVar3[4] != 0) {
        FUN_0099fa00(piVar3[4],0x10000,fVar2,0,1);
      }
      if (piVar3[4] == 0) {
        fVar1 = (float)piVar3[5];
        piVar3[5] = (int)fVar2;
        FUN_009aa660(fVar2 - fVar1,0,0);
      }
    }
  }
  return 1;
}



// 009b3ef0  FUN_009b3ef0

void FUN_009b3ef0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x98);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0098ed30(*(undefined4 *)(in_ECX + 0xc),2,0);
      return;
    }
    if ((float)puVar1[5] < -0.01) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return;
}



// 009b4080  FUN_009b4080

undefined4 FUN_009b4080(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  if (iVar2 == 0) {
    return 1;
  }
  iVar3 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  cVar1 = *(char *)*param_1;
  *param_1 = (int)((char *)*param_1 + 1);
  *param_2 = *param_2 + -1;
  if (iVar3 == -2) {
    *(bool *)(DAT_0195ae50 + 0x30) = cVar1 != '\0';
  }
  FUN_009b9b40(0,CONCAT31((int3)((uint)iVar2 >> 8),cVar1 != '\0'));
  *param_1 = *param_1 + 1;
  *param_2 = *param_2 + -1;
  iVar2 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  if (iVar3 == -1) {
    *param_1 = *param_1 + iVar2;
    *param_2 = *param_2 - iVar2;
    return 1;
  }
  uVar4 = FUN_009b9930(iVar3,0,*param_1,iVar2);
  *param_1 = *param_1 + iVar2;
  *param_2 = *param_2 - iVar2;
  return uVar4;
}



// 009b41f0  FUN_009b41f0

uint FUN_009b41f0(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0xc;
  if (*in_ECX <= uVar1) {
    cVar2 = FUN_009b3980(5);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0xc;
  return uVar1;
}



// 009b4240  FUN_009b4240

undefined4 FUN_009b4240(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0x18), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// 009b4300  FUN_009b4300

void FUN_009b4300(int *param_1,int param_2,uint param_3)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 == *(int **)(in_ECX + 8)) {
    *param_1 = (int)piVar1;
    return;
  }
  do {
    if ((*piVar1 == param_2) && (((piVar1[1] ^ param_3) & 1) == 0)) break;
    piVar1 = piVar1 + 3;
  } while (piVar1 != *(int **)(in_ECX + 8));
  *param_1 = (int)piVar1;
  return;
}



// 009b4340  FUN_009b4340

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



// 009b4400  FUN_009b4400

float10 FUN_009b4400(void)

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
    if ((iVar3 != 0) && (iVar3 = FUN_009aae60(), iVar3 == 1)) {
      bVar2 = true;
    }
    fVar4 = (float10)*(float *)(in_ECX[8] + 8);
    if (bVar2) goto LAB_009b4475;
  }
  fVar4 = (float10)(int)*(short *)((int)in_ECX + 0x52) * (float10)0.1 + fVar4;
  if ((*(byte *)(in_ECX + 0x18) & 2) != 0) {
    fVar5 = (float10)FUN_009a4840(in_ECX,1,0);
    fVar4 = fVar5 + (float10)(float)fVar4;
  }
LAB_009b4475:
  if (in_ECX[0x11] != 0) {
    fVar4 = fVar4 + (float10)*(float *)(in_ECX[0x11] + 0x28);
  }
  fVar5 = (float10)0.0;
  for (puVar1 = (undefined4 *)in_ECX[0x26]; puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    fVar5 = fVar5 + (float10)(float)puVar1[5];
  }
  if (in_ECX[5] == 0) {
    return (float10)(float)(fVar5 + fVar4);
  }
  fVar6 = (float10)FUN_009b4400();
  return fVar6 + (float10)(float)(fVar5 + fVar4);
}



// 009b4520  FUN_009b4520

undefined4 FUN_009b4520(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  
  piVar2 = (int *)in_ECX[0x1a];
  piVar1 = (int *)in_ECX[0x1b];
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 1 != (int *)0x0)) {
      (**(code **)(*(int *)piVar2[1] + 0x2c))(0);
      FUN_009ac5b0(param_1);
      (**(code **)(*in_ECX + 8))();
    }
  }
  return 1;
}



// 009b4570  FUN_009b4570

undefined4 FUN_009b4570(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x98);
  if (piVar1 != (int *)0x0) {
    while (piVar1[1] != param_1) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        return 1;
      }
    }
    if (piVar1 + 2 != (int *)0x0) {
      FUN_009b2f00(piVar1 + 2,0,0,param_3,param_2);
      FUN_009b3ef0();
    }
  }
  return 1;
}



// 009b45c0  FUN_009b45c0

void FUN_009b45c0(void)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  float10 fVar3;
  
  if (*(int *)(in_ECX + 0x48) != -1) {
    if (in_ECX == DAT_0195af50) {
      fVar3 = (float10)FUN_009b4340();
      AK::SoundEngine::CancelBankCallbackCookie_dup((float)fVar3);
      fVar3 = (float10)FUN_009b4400();
      AK::SoundEngine::CancelBankCallbackCookie_dup((float)fVar3);
    }
    else {
      uVar1 = *(undefined4 *)(in_ECX + 0xc);
      fVar3 = (float10)FUN_009b4340();
      thunk_FUN_009c8fb0(uVar1,(float)fVar3);
      uVar1 = *(undefined4 *)(in_ECX + 0xc);
      fVar3 = (float10)FUN_009b4400();
      thunk_FUN_009c90b0(uVar1,(float)fVar3);
    }
  }
  iVar2 = *(int *)(in_ECX + 0x68);
  if (iVar2 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar2 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar2 + 4) + 0x40))();
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b4650  FUN_009b4650

void FUN_009b4650(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63f30;
  in_ECX[7] = &PTR_LAB_00f63f2c;
  pvVar1 = (void *)in_ECX[0x1a];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x1b] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0x1a] = 0;
    in_ECX[0x1b] = 0;
    in_ECX[0x19] = 0;
  }
  FUN_009bad10();
  return;
}



// 009b46b0  FUN_009b46b0

undefined4 FUN_009b46b0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  
  piVar2 = (int *)in_ECX[0x1a];
  piVar1 = (int *)in_ECX[0x1b];
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 2;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 1 != (int *)0x0)) {
      (**(code **)(*(int *)piVar2[1] + 0x28))(0);
      FUN_009ac5b0(param_1);
      (**(code **)(*in_ECX + 8))();
    }
  }
  return 1;
}



// 009b4700  FUN_009b4700

undefined4 FUN_009b4700(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = in_ECX[0x1b] - in_ECX[0x1a];
  while (iVar1 >> 3 != 0) {
    (**(code **)(*in_ECX + 0x5c))(*(undefined4 *)in_ECX[0x1a]);
    iVar1 = in_ECX[0x1b] - in_ECX[0x1a];
  }
  return 1;
}



// 009b4740  FUN_009b4740

int FUN_009b4740(int param_1)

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
    (**(code **)(*piVar1 + 0x28))();
    (**(code **)(*in_ECX + 4))();
    iVar3 = FUN_009b2330(param_1,piVar1);
    if (iVar3 == 0) {
      iVar2 = 2;
    }
  }
  (**(code **)(*piVar1 + 8))();
  return iVar2;
}



// 009b47c0  FUN_009b47c0

void FUN_009b47c0(byte param_1)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63f30;
  in_ECX[7] = &PTR_LAB_00f63f2c;
  pvVar1 = (void *)in_ECX[0x1a];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x1b] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0x1a] = 0;
    in_ECX[0x1b] = 0;
    in_ECX[0x19] = 0;
  }
  FUN_009bad10();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009b4890  FUN_009b4890

int FUN_009b4890(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009b48bc:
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
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0x18);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      goto LAB_009b48bc;
    }
  }
  return 0;
}



// 009b4920  FUN_009b4920

void FUN_009b4920(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 6 <= puVar1)) {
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



// 009b49b0  FUN_009b49b0

undefined4 FUN_009b49b0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0x10) <= *(uint *)(in_ECX + 0xc)) ||
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0x18), puVar1 == (undefined4 *)0x0)) {
    return 0;
  }
  if (puVar1 != (undefined4 *)0xfffffffc) {
    puVar1[2] = &PTR_LAB_00f63f28;
  }
  *puVar1 = *(undefined4 *)(in_ECX + 8);
  *(undefined4 **)(in_ECX + 8) = puVar1;
  return 1;
}



// 009b4a00  FUN_009b4a00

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



// 009b4ac0  FUN_009b4ac0

int FUN_009b4ac0(int *param_1)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if (*(char *)((int)param_1 + 0x11) != '\0') {
    (**(code **)(*in_ECX + 0x80))(*param_1 == 2);
  }
  iVar2 = in_ECX[0x1a];
  if (iVar2 != in_ECX[0x1b]) {
    do {
      if ((((char)param_1[4] == '\0') || ((*(int **)(iVar2 + 4))[5] == 0)) &&
         (iVar1 = (**(code **)(**(int **)(iVar2 + 4) + 0x1c))(param_1), iVar1 != 1)) {
        return iVar1;
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != in_ECX[0x1b]);
  }
  return iVar1;
}



// 009b4be0  FUN_009b4be0

int FUN_009b4be0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x68);
  if (iVar2 != *(int *)(in_ECX + 0x6c)) {
    do {
      iVar1 = (**(code **)(**(int **)(iVar2 + 4) + 0x24))(param_1,param_2);
      if (iVar1 != 1) {
        return iVar1;
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != *(int *)(in_ECX + 0x6c));
  }
  return 1;
}



// 009b4c20  FUN_009b4c20

void FUN_009b4c20(int param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if (((*(char *)(param_1 + 8) == '\0') || (*(int *)(*(int *)(iVar1 + 4) + 0x14) == 0)) &&
         ((short)(*(int **)(iVar1 + 4))[6] != 0)) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x30))(param_1);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b4c70  FUN_009b4c70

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



// 009b4cc0  FUN_009b4cc0

void FUN_009b4cc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x34))(param_1,param_2,param_3,param_4);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b4d10  FUN_009b4d10

void FUN_009b4d10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x68);
  if (iVar2 != *(int *)(in_ECX + 0x6c)) {
    do {
      cVar1 = (**(code **)(**(int **)(iVar2 + 4) + 0x78))();
      if ((cVar1 == '\0') && ((short)(*(int **)(iVar2 + 4))[6] != 0)) {
        (**(code **)(**(int **)(iVar2 + 4) + 0x3c))(param_1,param_2,param_3,param_4);
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b4d60  FUN_009b4d60

void FUN_009b4d60(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x40))();
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b4d90  FUN_009b4d90

void FUN_009b4d90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x44))(param_1,param_2,param_3,param_4);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b4de0  FUN_009b4de0

void FUN_009b4de0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x48))(param_1,param_2,param_3);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b4e20  FUN_009b4e20

void FUN_009b4e20(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x4c))(param_1);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b4e60  FUN_009b4e60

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



// 009b4ea0  FUN_009b4ea0

void FUN_009b4ea0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != *(int *)(in_ECX + 0x6c)) {
    do {
      if ((short)(*(int **)(iVar1 + 4))[6] != 0) {
        (**(code **)(**(int **)(iVar1 + 4) + 0x70))(param_1,param_2,param_3,param_4);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(in_ECX + 0x6c));
  }
  return;
}



// 009b4ef0  FUN_009b4ef0

void FUN_009b4ef0(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63f30;
  in_ECX[7] = &PTR_LAB_00f63f2c;
  pvVar1 = (void *)in_ECX[0x1a];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x1b] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0x1a] = 0;
    in_ECX[0x1b] = 0;
    in_ECX[0x19] = 0;
  }
  FUN_009bad10();
  return;
}



// 009b4f80  FUN_009b4f80

void FUN_009b4f80(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  int *piVar4;
  
  piVar1 = (int *)*in_ECX;
  piVar4 = (int *)0x0;
  piVar2 = piVar1;
  if (piVar1 != (int *)0x0) {
    while (piVar3 = piVar2, piVar3[1] != param_1) {
      piVar2 = (int *)*piVar3;
      piVar4 = piVar3;
      if ((int *)*piVar3 == (int *)0x0) {
        return;
      }
    }
    if (piVar3 == piVar1) {
      *in_ECX = *piVar3;
    }
    else {
      *piVar4 = *piVar3;
    }
    if (piVar3 == (int *)in_ECX[1]) {
      in_ECX[1] = (int)piVar4;
    }
    if ((piVar3 < (int *)in_ECX[6]) || ((int *)in_ECX[6] + in_ECX[5] * 6 <= piVar3)) {
      AK::MemoryMgr::Free(in_ECX[7],piVar3);
      in_ECX[3] = in_ECX[3] + -1;
      return;
    }
    *piVar3 = in_ECX[2];
    in_ECX[2] = (int)piVar3;
    in_ECX[3] = in_ECX[3] + -1;
  }
  return;
}



// 009b5000  FUN_009b5000

void FUN_009b5000(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 6 <= puVar1)) {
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



// 009b5110  FUN_009b5110

undefined4 FUN_009b5110(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009b4920();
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



// 009b5180  FUN_009b5180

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



// 009b51e0  FUN_009b51e0

void FUN_009b51e0(byte param_1)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63f30;
  in_ECX[7] = &PTR_LAB_00f63f2c;
  pvVar1 = (void *)in_ECX[0x1a];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x1b] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0x1a] = 0;
    in_ECX[0x1b] = 0;
    in_ECX[0x19] = 0;
  }
  FUN_009bad10();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009b5240  FUN_009b5240

int FUN_009b5240(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009b527a:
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
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0x18);
    if (puVar1 != (undefined4 *)0x0) {
      if (puVar1 != (undefined4 *)0xfffffffc) {
        puVar1[2] = &PTR_LAB_00f63f28;
      }
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      goto LAB_009b527a;
    }
  }
  return 0;
}



// 009b52c0  FUN_009b52c0

void FUN_009b52c0(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_009ba5a0(param_1);
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  *in_ECX = &PTR_FUN_00f64190;
  in_ECX[7] = &PTR_LAB_00f6418c;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x25] = 0xffffffff;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2d] = 0xffffffff;
  *(undefined2 *)(in_ECX + 0x2e) = 0;
  return;
}



// 009b5330  FUN_009b5330

int FUN_009b5330(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = FUN_009aa890();
  if (iVar2 == 1) {
    *(undefined4 *)(in_ECX + 0x94) = DAT_01106dd4;
    *(undefined4 *)(in_ECX + 0x84) = 0;
    *(undefined4 *)(in_ECX + 0x8c) = 0;
    *(undefined4 *)(in_ECX + 0x90) = 0;
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x78) = 0;
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    *(undefined4 *)(in_ECX + 0x88) = 100;
    uVar1 = DAT_01106dd4;
    *(undefined4 *)(in_ECX + 0xa4) = 0;
    *(undefined4 *)(in_ECX + 0xac) = 0;
    *(undefined4 *)(in_ECX + 0xb0) = 0;
    *(undefined4 *)(in_ECX + 0xa0) = 0;
    *(undefined4 *)(in_ECX + 0x98) = 0;
    *(undefined4 *)(in_ECX + 0x9c) = 0;
    *(undefined4 *)(in_ECX + 0xb4) = uVar1;
    *(undefined4 *)(in_ECX + 0xa8) = 100;
    iVar2 = 1;
  }
  return iVar2;
}



// 009b53b0  FUN_009b53b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_009b53b0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_009c7590(0xbc,DAT_01106dd8);
  if (iVar1 == 0) {
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_009b52c0(param_1);
  if (piVar2 != (int *)0x0) {
    iVar1 = FUN_009b5330();
    if (iVar1 != 1) {
      (**(code **)(*piVar2 + 8))();
      return (int *)0x0;
    }
    if (DAT_0195af50 == (int *)0x0) {
      DAT_0195af50 = piVar2;
      _DAT_0195af54 = piVar2;
      return piVar2;
    }
  }
  return piVar2;
}



// 009b5420  FUN_009b5420

undefined4
FUN_009b5420(float *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  float10 fVar5;
  uint uStack_4;
  
  if (in_ECX[0x12] == -1) {
    fVar1 = 0.0;
    for (puVar2 = (undefined4 *)in_ECX[0x26]; puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      fVar1 = fVar1 + (float)puVar2[5];
    }
    *param_1 = fVar1 + *param_1;
    param_1[1] = fVar1 + param_1[1];
  }
  else {
    param_2 = param_2 & 0xffffbffe;
  }
  uVar4 = param_2;
  if (((*(byte *)(in_ECX + 0x17) & 0x10) != 0) && (in_ECX[8] != 0)) {
    iVar3 = (**(code **)(*in_ECX + 0xc0))();
    if (iVar3 == 0) {
      if ((param_2 & 1) != 0) {
        *param_1 = *(float *)(in_ECX[8] + 4) + *param_1;
      }
      if ((param_2 & 4) != 0) {
        param_1[2] = (float)((int)param_1[2] + *(int *)(in_ECX[8] + 0xc));
      }
      if ((param_2 & 0x4000) != 0) {
        param_1[1] = *(float *)(in_ECX[8] + 8) + param_1[1];
      }
      if ((param_2 & 0x2000) == 0) goto LAB_009b5550;
      fVar1 = *(float *)(in_ECX[8] + 0x10);
    }
    else {
      if ((param_2 & 1) != 0) {
        iVar3 = FUN_009aac50();
        if (iVar3 == 1) {
          uVar4 = param_2 & 0xfffffffe;
        }
        *param_1 = *(float *)(in_ECX[8] + 4) + *param_1;
      }
      if ((uVar4 & 4) != 0) {
        iVar3 = FUN_009aad00();
        if (iVar3 == 1) {
          uVar4 = uVar4 & 0xfffffffb;
        }
        param_1[2] = (float)((int)param_1[2] + *(int *)(in_ECX[8] + 0xc));
      }
      if ((uVar4 & 0x4000) != 0) {
        iVar3 = FUN_009aae60();
        if (iVar3 == 1) {
          uVar4 = uVar4 & 0xffffbfff;
        }
        param_1[1] = *(float *)(in_ECX[8] + 8) + param_1[1];
      }
      if ((uVar4 & 0x2000) == 0) goto LAB_009b5550;
      iVar3 = FUN_009aadb0();
      if (iVar3 == 1) {
        uVar4 = uVar4 & 0xffffdfff;
      }
      fVar1 = *(float *)(in_ECX[8] + 0x10);
    }
    param_1[3] = fVar1 + param_1[3];
  }
LAB_009b5550:
  if (((uVar4 & 1) != 0) &&
     (*param_1 = (float)(int)(short)in_ECX[0x14] * 0.1 + *param_1,
     (*(byte *)(in_ECX + 0x18) & 1) != 0)) {
    fVar5 = (float10)FUN_009a4840(in_ECX,0,0);
    *param_1 = (float)(fVar5 + (float10)*param_1);
  }
  if (((uVar4 & 4) != 0) &&
     (param_1[2] = (float)((int)param_1[2] + (int)(short)in_ECX[0x15]),
     (*(byte *)(in_ECX + 0x18) & 4) != 0)) {
    FUN_009a4840(in_ECX,2,0);
    iVar3 = FUN_009899f6();
    param_1[2] = (float)((int)param_1[2] + iVar3);
  }
  if (((uVar4 & 0x4000) != 0) &&
     (param_1[1] = (float)(int)*(short *)((int)in_ECX + 0x52) * 0.1 + param_1[1],
     (*(byte *)(in_ECX + 0x18) & 2) != 0)) {
    fVar5 = (float10)FUN_009a4840(in_ECX,1,0);
    param_1[1] = (float)(fVar5 + (float10)param_1[1]);
  }
  if (((uVar4 & 0x2000) != 0) &&
     (param_1[3] = (float)*(byte *)((int)in_ECX + 0x56) + param_1[3],
     (*(byte *)(in_ECX + 0x18) & 8) != 0)) {
    fVar5 = (float10)FUN_009a4840(in_ECX,3,0);
    param_1[3] = (float)(fVar5 + (float10)param_1[3]);
  }
  if (in_ECX[0x11] != 0) {
    *param_1 = *(float *)(in_ECX[0x11] + 0x24) + *param_1;
    param_1[1] = *(float *)(in_ECX[0x11] + 0x28) + param_1[1];
    param_1[3] = *(float *)(in_ECX[0x11] + 0x2c) + param_1[3];
    param_1[2] = (float)((int)param_1[2] + *(int *)(in_ECX[0x11] + 0x30));
    if (*(char *)(in_ECX[0x11] + 0x34) != -1) {
      FUN_009b5180(in_ECX,uStack_4 & 0xfffffffd | 1,*(undefined1 *)(in_ECX[0x11] + 0x34));
    }
  }
  if ((int *)in_ECX[5] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[5] + 0x7c))(param_1,param_2,param_3,param_4,param_5,param_6,1);
  }
  return 1;
}



// 009b56b0  FUN_009b56b0

undefined4 FUN_009b56b0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x78);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
LAB_009b56d6:
      piVar2 = (int *)FUN_009b4890();
      if (piVar2 != (int *)0x0) {
        *piVar2 = param_1;
        piVar3 = piVar2 + 1;
      }
      if (piVar3 == (int *)0x0) {
        return 2;
      }
LAB_009b56e8:
      *piVar3 = param_2;
      piVar3[1] = param_3;
      piVar3[3] = param_5;
      piVar3[2] = param_4;
      return 1;
    }
    if (puVar1[1] == param_1) {
      piVar3 = puVar1 + 2;
      if (piVar3 != (int *)0x0) goto LAB_009b56e8;
      goto LAB_009b56d6;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009b57c0  FUN_009b57c0

int FUN_009b57c0(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  undefined8 uVar11;
  uint uStack_14;
  undefined3 uStack_7;
  undefined4 *puStack_4;
  
  piVar3 = (int *)((int)param_1 + 4);
  param_1 = (uint *)((int)param_1 + 8);
  param_2 = param_2 + -8;
  if ((*piVar3 != 0) && (piVar3 = (int *)FUN_0098ca80(*piVar3), piVar3 != (int *)0x0)) {
    iVar4 = (**(code **)(*piVar3 + 0x58))(in_ECX[3]);
    (**(code **)(*piVar3 + 8))();
    if (iVar4 != 1) goto LAB_009b59f5;
  }
  (**(code **)(*in_ECX + 0x10c))(&param_1,&param_2);
  (**(code **)(*in_ECX + 0xb0))(*puStack_4);
  piVar3 = (int *)param_1;
  iVar4 = *param_1;
  param_2 = param_2 + -4;
  puVar7 = param_1 + 1;
  param_1 = puVar7;
  uVar11 = __allmul(iVar4,iVar4 >> 0x1f,48000,0);
  iVar4 = __alldiv(uVar11,1000,0);
  in_ECX[0x1c] = iVar4;
  uVar1 = *puVar7;
  param_1 = (uint *)(piVar3 + 2);
  param_2 = param_2 + -4;
  uStack_14 = 0;
  if (uVar1 != 0) {
    do {
      uVar6 = *param_1;
      puVar7 = param_1 + 1;
      puVar8 = param_1 + 2;
      puVar9 = param_1 + 3;
      puVar10 = param_1 + 4;
      param_1 = (uint *)((int)param_1 + 0x11);
      param_2 = param_2 + -0x11;
      iVar4 = FUN_009b56b0(uVar6,*puVar7,*puVar8,*puVar9,(char)*puVar10);
      if (iVar4 != 1) goto LAB_009b59f5;
      uStack_14 = uStack_14 + 1;
    } while (uStack_14 < uVar1);
  }
  iVar4 = (**(code **)(*in_ECX + 0x110))(&param_1,&param_2,0);
  if ((iVar4 == 1) && (iVar4 = FUN_009ba9a0(&param_1,&param_2), iVar4 == 1)) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
    uVar6 = 0;
    if (uVar1 != 0) {
      do {
        uVar2 = *param_1;
        puVar7 = param_1 + 1;
        puVar8 = param_1 + 2;
        param_1 = (uint *)((int)param_1 + 9);
        param_2 = param_2 + -9;
        if ((char)*puVar7 == '\0') {
          iVar4 = (**(code **)(*in_ECX + 0xd4))(uVar2);
        }
        else {
          uStack_7 = (undefined3)(*puVar7 >> 8);
          iVar4 = (**(code **)(*in_ECX + 0xd8))(CONCAT13((char)*puVar8,uStack_7));
        }
      } while ((iVar4 == 1) && (uVar6 = uVar6 + 1, uVar6 < uVar1));
    }
  }
LAB_009b59f5:
  if ((param_2 == 0) || (iVar5 = 2, iVar4 != 1)) {
    iVar5 = iVar4;
  }
  return iVar5;
}



// 009b5a20  FUN_009b5a20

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



// 009b5a90  FUN_009b5a90

int * FUN_009b5a90(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009b5ab6:
      piVar2 = (int *)FUN_009b5240();
      if (piVar2 == (int *)0x0) {
        return (int *)0x0;
      }
      *piVar2 = param_1;
      return piVar2 + 1;
    }
    if (puVar1[1] == param_1) {
      if (puVar1 + 2 != (int *)0x0) {
        return puVar1 + 2;
      }
      goto LAB_009b5ab6;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009b5ad0  FUN_009b5ad0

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



// 009b5b60  FUN_009b5b60

int FUN_009b5b60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x98);
  iVar2 = 1;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009b5b94:
      puVar1 = (undefined4 *)FUN_009b5a90(param_1);
      if (puVar1 == (undefined4 *)0x0) {
        iVar2 = 2;
      }
      else {
        FUN_009c6520(in_ECX);
      }
LAB_009b5baf:
      FUN_0098ed30(*(undefined4 *)(in_ECX + 0xc),1,0);
      if (iVar2 == 1) {
        FUN_009b2f00(puVar1,param_2,2,param_4,param_3);
      }
      return iVar2;
    }
    if (puVar1[1] == param_1) {
      puVar1 = puVar1 + 2;
      if (puVar1 != (undefined4 *)0x0) goto LAB_009b5baf;
      goto LAB_009b5b94;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009b5bf0  FUN_009b5bf0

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



// 009b5cc0  FUN_009b5cc0

void FUN_009b5cc0(byte param_1)

{
  FUN_009b5ad0();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009b5e60  FUN_009b5e60

void FUN_009b5e60(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x74) == 2) {
    *(undefined4 *)(in_ECX + 0x74) = 0;
    FUN_009b5bf0();
    return;
  }
  return;
}



// 009b5eb0  FUN_009b5eb0

float10 FUN_009b5eb0(float *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  
  fVar4 = (float10)0.0;
  fVar1 = param_1[1];
  fVar2 = *param_1;
  if (fVar1 - fVar2 != 0.0) {
    iVar3 = rand();
    fVar4 = (float10)iVar3 * (float10)3.051850947599719e-05 * (float10)(fVar1 - fVar2);
  }
  return fVar4 + (float10)*param_1;
}



// 009b5f40  FUN_009b5f40

void FUN_009b5f40(void)

{
  undefined4 *in_ECX;
  
  FUN_009c6b30();
  *in_ECX = &PTR_FUN_00f642cc;
  in_ECX[0x1f] = 0;
  return;
}



// 009b5f60  FUN_009b5f60

void FUN_009b5f60(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f642cc;
  FUN_009c65a0();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009b5f90  FUN_009b5f90

undefined1 FUN_009b5f90(undefined4 *param_1)

{
  int in_ECX;
  
  if (in_ECX != 0) {
    do {
      if (*(int *)(in_ECX + 0x7c) != 0) {
        *param_1 = *(undefined4 *)(*(int *)(in_ECX + 0x7c) + 0x24);
        return 1;
      }
    } while (((*(byte *)(in_ECX + 0x88) & 1) == 0) &&
            (in_ECX = *(int *)(in_ECX + 0x10), in_ECX != 0));
  }
  return 0;
}



// 009b5fc0  FUN_009b5fc0

float10 FUN_009b5fc0(void)

{
  int in_ECX;
  
  return (float10)*(float *)(*(int *)(in_ECX + 0x7c) + 0x2c);
}



// 009b5fd0  FUN_009b5fd0

float10 FUN_009b5fd0(void)

{
  int in_ECX;
  
  return (float10)*(float *)(*(int *)(in_ECX + 0x7c) + 0x1c);
}



// 009b6200  FUN_009b6200

void FUN_009b6200(int param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xd0);
  }
  FUN_0098edf0(0x69,in_ECX[3],uVar1,param_3,param_2,param_5);
  if (param_2 == 2) {
    if (param_3 == 0.0) goto LAB_009b628d;
  }
  else if ((param_2 != 1) || (param_3 == (float)*(byte *)((int)in_ECX + 0x56))) goto LAB_009b628d;
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xd0);
  }
  FUN_0098eb20(0x69,in_ECX[3],uVar1);
LAB_009b628d:
  uVar1 = (**(code **)(*in_ECX + 0x11c))(param_1,param_3,param_2,param_4,param_5);
  FUN_009b9630(uVar1,param_1,param_3,param_2,param_4);
  return;
}



// 009b62c0  FUN_009b62c0

void FUN_009b62c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xd0);
  }
  FUN_0098ee70(100,in_ECX[3],uVar1,0,0,param_3);
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xd0);
  }
  FUN_0098eb20(100,in_ECX[3],uVar1);
  uVar1 = (**(code **)(*in_ECX + 0x11c))(param_1);
  FUN_009b9860(uVar1,0,param_1,param_3);
  return;
}



// 009b6330  FUN_009b6330

void FUN_009b6330(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xa8))(0,param_1,param_2);
  (**(code **)(*in_ECX + 0x134))(param_1,param_2);
  return;
}



// 009b6390  FUN_009b6390

void FUN_009b6390(void)

{
  int *in_ECX;
  
  *(byte *)(in_ECX + 0x22) = *(byte *)(in_ECX + 0x22) & 0xfe;
  (**(code **)(*in_ECX + 0x50))(CONCAT31((int3)((uint)in_ECX[0x1f] >> 8),in_ECX[0x1f] != 0));
  if (in_ECX[0x1f] != 0) {
    thunk_FUN_009c65b0();
    if ((undefined4 *)in_ECX[0x1f] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[0x1f])(1);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0x1f]);
    in_ECX[0x1f] = 0;
  }
  return;
}



// 009b63f0  FUN_009b63f0

undefined4 FUN_009b63f0(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6610(param_1);
  FUN_009ba130(0x20,(float)param_1,0,0);
  return uVar1;
}



// 009b6430  FUN_009b6430

undefined4 FUN_009b6430(uint param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c66c0(param_1);
  FUN_009ba130(0xc,(float)(param_1 & 0xff),0,0);
  return uVar1;
}



// 009b6480  FUN_009b6480

undefined4 FUN_009b6480(uint param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c66f0(param_1);
  FUN_009ba130(0x16,(float)(param_1 & 0xff),0,0);
  return uVar1;
}



// 009b64d0  FUN_009b64d0

undefined4 FUN_009b64d0(uint param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6720(param_1);
  FUN_009ba130(0xf,(float)(param_1 & 0xff),0,0);
  return uVar1;
}



// 009b6520  FUN_009b6520

undefined4 FUN_009b6520(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6750(param_1);
  FUN_009ba130(0x21,param_1,0,0);
  return uVar1;
}



// 009b6560  FUN_009b6560

undefined4 FUN_009b6560(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6790(param_1);
  FUN_009ba130(0x22,param_1,0,0);
  return uVar1;
}



// 009b65a0  FUN_009b65a0

undefined4 FUN_009b65a0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c67d0(param_1);
  FUN_009ba130(0xd,param_1,0,0);
  return uVar1;
}



// 009b65e0  FUN_009b65e0

undefined4 FUN_009b65e0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6800(param_1);
  FUN_009ba130(0xe,param_1,0,0);
  return uVar1;
}



// 009b6620  FUN_009b6620

undefined4 FUN_009b6620(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6830(param_1);
  FUN_009ba130(0x23,param_1,0,0);
  return uVar1;
}



// 009b6660  FUN_009b6660

undefined4 FUN_009b6660(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6860(param_1);
  FUN_009ba130(0x24,param_1,0,0);
  return uVar1;
}



// 009b66a0  FUN_009b66a0

undefined4 FUN_009b66a0(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = FUN_009c6890(param_1);
  FUN_009ba130(0x17,param_1,0,0);
  return uVar1;
}



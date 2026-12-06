// Ghidra decompile of Shadowrun.exe - chunk 50

// 00a0eeb0  Wwise::Class_ResetNineFields

/* AI name (med): zeroes nine dword fields */

void Wwise::Class_ResetNineFields(void)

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
  in_ECX[8] = 0;
  return;
}



// 00a0f070  Wwise::Curve_ComputeRampParams

/* AI guess (low): Curve_ComputeRampParams - computes ramp parameters from sampled curve values
   AI name (med): computes ramp parameters from sampled curve values */

void Wwise::Curve_ComputeRampParams(float *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int in_ECX;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fStack_8;
  
  piVar7 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar7 + 0x14))();
  fStack_8 = (float)piVar7[8];
  (**(code **)(*piVar7 + 0x18))();
  piVar7 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar7 + 0x14))();
  (**(code **)(*piVar7 + 0x18))();
  piVar7 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar7 + 0x14))();
  (**(code **)(*piVar7 + 0x18))();
  fVar10 = (float10)_CIpow();
  *(float *)(in_ECX + 0x140) = (float)fVar10;
  fVar11 = *(float *)(in_ECX + 0x144);
  *(undefined4 *)(in_ECX + 0x148) = 0;
  uVar8 = Math_RoundToInt64();
  *(undefined4 *)(in_ECX + 0x14c) = uVar8;
  if ((float)fVar10 - fVar11 <= 0.0) {
    fVar11 = 0.0 - *(float *)(in_ECX + 0x138);
  }
  else {
    fVar11 = *(float *)(in_ECX + 0x138);
  }
  *(float *)(in_ECX + 0x13c) = fVar11;
  fStack_8 = *(float *)(in_ECX + 0x28) + fStack_8;
  if (20.0 <= fStack_8) {
    if (*(float *)(in_ECX + 0x2c) <= fStack_8) {
      fStack_8 = *(float *)(in_ECX + 0x2c) - 1.0;
    }
  }
  else {
    fStack_8 = 20.0;
  }
  fVar11 = (float)*(int *)(in_ECX + 4);
  if (*(int *)(in_ECX + 4) < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  fVar11 = (fStack_8 * 512.0) / fVar11;
  *(float *)(in_ECX + 0x24) = fVar11;
  iVar2 = (int)ROUND(fVar11 - 0.5);
  fVar11 = (float)iVar2;
  if (iVar2 < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  fVar6 = *(float *)(in_ECX + 0x24);
  if (param_2 != 0) {
    fStack_8 = (float)param_2;
    do {
      uVar9 = *(uint *)(in_ECX + 0x1c) & 0x1ff;
      fVar3 = *(float *)(*(int *)(in_ECX + 0x84) + uVar9 * 4);
      fVar4 = *(float *)(*(int *)(in_ECX + 0x84) + (uVar9 + 1 & 0x1ff) * 4);
      fVar5 = *(float *)(in_ECX + 0x20);
      fVar12 = *(float *)(in_ECX + 0x20) + (fVar6 - fVar11);
      iVar1 = *(uint *)(in_ECX + 0x1c) + iVar2;
      *(int *)(in_ECX + 0x1c) = iVar1;
      *(float *)(in_ECX + 0x20) = fVar12;
      if (1.0 < fVar12) {
        *(int *)(in_ECX + 0x1c) = iVar1 + 1;
        *(float *)(in_ECX + 0x20) = fVar12 - 1.0;
      }
      *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0x1ff;
      if (*(uint *)(in_ECX + 0x68 + (uint)*(ushort *)(in_ECX + 100) * 4) <= *(uint *)(in_ECX + 0x78)
         ) {
        *(undefined4 *)(in_ECX + 0x78) = 0;
        *(ushort *)(in_ECX + 100) = *(ushort *)(in_ECX + 100) + 1;
      }
      fVar12 = *(float *)(in_ECX + 0x54 + (uint)*(ushort *)(in_ECX + 100) * 4) +
               *(float *)(in_ECX + 0x7c);
      *(float *)(in_ECX + 0x7c) = fVar12;
      *(int *)(in_ECX + 0x78) = *(int *)(in_ECX + 0x78) + 1;
      if (*(uint *)(in_ECX + 0x148) < *(uint *)(in_ECX + 0x14c)) {
        *(uint *)(in_ECX + 0x148) = *(uint *)(in_ECX + 0x148) + 1;
        *(float *)(in_ECX + 0x144) = *(float *)(in_ECX + 0x13c) + *(float *)(in_ECX + 0x144);
      }
      else {
        *(undefined4 *)(in_ECX + 0x144) = *(undefined4 *)(in_ECX + 0x140);
      }
      *param_1 = *(float *)(in_ECX + 0x144) * fVar12 * ((fVar4 - fVar3) * fVar5 + fVar3);
      param_1 = param_1 + 1;
      uVar9 = *(int *)(in_ECX + 0x10) + 1;
      *(uint *)(in_ECX + 0x10) = uVar9;
      if (*(uint *)(in_ECX + 0x18) <= uVar9) {
        *(undefined4 *)(in_ECX + 0x10) = 0;
        *(undefined2 *)(in_ECX + 100) = 0;
        *(undefined4 *)(in_ECX + 0x78) = 0;
      }
      fStack_8 = (float)((int)fStack_8 + -1);
    } while (fStack_8 != 0.0);
  }
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + param_2;
  return;
}



// 00a0f320  Wwise::Curve_ComputeScrollLimits

/* AI guess (low): Class_UpdateScrollAndPowLimits - float power and clamp of scroll positions
   AI guess (low): Curve_ComputeScrollLimits - power and clamp of scroll positions, derives ratio
   AI name (med): power and clamp of scroll positions, derives ratio */

void Wwise::Curve_ComputeScrollLimits(float *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  int in_ECX;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fStack_c;
  float fStack_8;
  
  piVar5 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar5 + 0x14))();
  fStack_c = (float)piVar5[8];
  (**(code **)(*piVar5 + 0x18))();
  piVar5 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar5 + 0x14))();
  fStack_8 = (float)piVar5[9];
  (**(code **)(*piVar5 + 0x18))();
  piVar5 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar5 + 0x14))();
  (**(code **)(*piVar5 + 0x18))();
  fVar8 = (float10)_CIpow();
  *(float *)(in_ECX + 0x140) = (float)fVar8;
  fVar9 = *(float *)(in_ECX + 0x144);
  *(undefined4 *)(in_ECX + 0x148) = 0;
  uVar6 = Math_RoundToInt64();
  *(undefined4 *)(in_ECX + 0x14c) = uVar6;
  if ((float)fVar8 - fVar9 <= 0.0) {
    fVar9 = 0.0 - *(float *)(in_ECX + 0x138);
  }
  else {
    fVar9 = *(float *)(in_ECX + 0x138);
  }
  *(float *)(in_ECX + 0x13c) = fVar9;
  fStack_c = *(float *)(in_ECX + 0x28) + fStack_c;
  fStack_8 = *(float *)(in_ECX + 0x30) + fStack_8;
  if (20.0 <= fStack_c) {
    if (*(float *)(in_ECX + 0x2c) <= fStack_c) {
      fStack_c = *(float *)(in_ECX + 0x2c) - 1.0;
    }
  }
  else {
    fStack_c = 20.0;
  }
  if (20.0 <= fStack_8) {
    if (*(float *)(in_ECX + 0x2c) <= fStack_8) {
      fStack_8 = *(float *)(in_ECX + 0x2c) - 1.0;
    }
  }
  else {
    fStack_8 = 20.0;
  }
  fVar9 = (float)*(int *)(in_ECX + 0x18);
  if (*(int *)(in_ECX + 0x18) < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x34) = (fStack_8 - fStack_c) / fVar9;
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0xc);
    return;
  }
  fStack_8 = (float)param_2;
  do {
    fVar9 = (float)*(int *)(in_ECX + 0x10);
    if (*(int *)(in_ECX + 0x10) < 0) {
      fVar9 = fVar9 + 4.2949673e+09;
    }
    fVar3 = (float)*(int *)(in_ECX + 4);
    if (*(int *)(in_ECX + 4) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar3 = ((fVar9 * *(float *)(in_ECX + 0x34) + fStack_c) * 512.0) / fVar3;
    *(float *)(in_ECX + 0x24) = fVar3;
    iVar2 = (int)ROUND(fVar3 - 0.5);
    uVar7 = *(uint *)(in_ECX + 0x1c) & 0x1ff;
    fVar9 = *(float *)(*(int *)(in_ECX + 0x84) + uVar7 * 4);
    fVar3 = *(float *)(*(int *)(in_ECX + 0x84) + (uVar7 + 1 & 0x1ff) * 4);
    fVar4 = *(float *)(in_ECX + 0x20);
    iVar1 = *(uint *)(in_ECX + 0x1c) + iVar2;
    fVar10 = (float)iVar2;
    *(int *)(in_ECX + 0x1c) = iVar1;
    if (iVar2 < 0) {
      fVar10 = fVar10 + 4.2949673e+09;
    }
    fVar10 = (*(float *)(in_ECX + 0x24) - fVar10) + *(float *)(in_ECX + 0x20);
    *(float *)(in_ECX + 0x20) = fVar10;
    if (1.0 < fVar10) {
      *(int *)(in_ECX + 0x1c) = iVar1 + 1;
      *(float *)(in_ECX + 0x20) = fVar10 - 1.0;
    }
    *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0x1ff;
    if (*(uint *)(in_ECX + 0x68 + (uint)*(ushort *)(in_ECX + 100) * 4) <= *(uint *)(in_ECX + 0x78))
    {
      *(undefined4 *)(in_ECX + 0x78) = 0;
      *(ushort *)(in_ECX + 100) = *(ushort *)(in_ECX + 100) + 1;
    }
    fVar10 = *(float *)(in_ECX + 0x54 + (uint)*(ushort *)(in_ECX + 100) * 4) +
             *(float *)(in_ECX + 0x7c);
    *(float *)(in_ECX + 0x7c) = fVar10;
    *(int *)(in_ECX + 0x78) = *(int *)(in_ECX + 0x78) + 1;
    if (*(uint *)(in_ECX + 0x148) < *(uint *)(in_ECX + 0x14c)) {
      *(uint *)(in_ECX + 0x148) = *(uint *)(in_ECX + 0x148) + 1;
      *(float *)(in_ECX + 0x144) = *(float *)(in_ECX + 0x13c) + *(float *)(in_ECX + 0x144);
    }
    else {
      *(undefined4 *)(in_ECX + 0x144) = *(undefined4 *)(in_ECX + 0x140);
    }
    *param_1 = *(float *)(in_ECX + 0x144) * fVar10 * ((fVar3 - fVar9) * fVar4 + fVar9);
    param_1 = param_1 + 1;
    uVar7 = *(int *)(in_ECX + 0x10) + 1;
    *(uint *)(in_ECX + 0x10) = uVar7;
    if (*(uint *)(in_ECX + 0x18) <= uVar7) {
      *(undefined4 *)(in_ECX + 0x10) = 0;
      *(undefined2 *)(in_ECX + 100) = 0;
      *(undefined4 *)(in_ECX + 0x78) = 0;
    }
    fStack_8 = (float)((int)fStack_8 + -1);
  } while (fStack_8 != 0.0);
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + param_2;
  return;
}



// 00a0fde0  Wwise::Curve_ComputeSlopeParams

/* AI name (med): Computes curve slope and sample step from float fields */

void Wwise::Curve_ComputeSlopeParams(float *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fStack_10;
  float fStack_c;
  
  piVar3 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar3 + 0x14))();
  fStack_10 = (float)piVar3[8];
  (**(code **)(*piVar3 + 0x18))();
  piVar3 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar3 + 0x14))();
  fStack_c = (float)piVar3[9];
  (**(code **)(*piVar3 + 0x18))();
  piVar3 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar3 + 0x14))();
  (**(code **)(*piVar3 + 0x18))();
  fVar8 = (float10)_CIpow();
  *(float *)(in_ECX + 0x140) = (float)fVar8;
  fVar10 = *(float *)(in_ECX + 0x144);
  *(undefined4 *)(in_ECX + 0x148) = 0;
  uVar4 = Math_RoundToInt64();
  *(undefined4 *)(in_ECX + 0x14c) = uVar4;
  if ((float)fVar8 - fVar10 <= 0.0) {
    fVar10 = 0.0 - *(float *)(in_ECX + 0x138);
  }
  else {
    fVar10 = *(float *)(in_ECX + 0x138);
  }
  *(float *)(in_ECX + 0x13c) = fVar10;
  fStack_10 = *(float *)(in_ECX + 0x28) + fStack_10;
  fStack_c = *(float *)(in_ECX + 0x30) + fStack_c;
  if (20.0 <= fStack_10) {
    if (*(float *)(in_ECX + 0x2c) <= fStack_10) {
      fStack_10 = *(float *)(in_ECX + 0x2c) - 1.0;
    }
  }
  else {
    fStack_10 = 20.0;
  }
  if (20.0 <= fStack_c) {
    if (*(float *)(in_ECX + 0x2c) <= fStack_c) {
      fStack_c = *(float *)(in_ECX + 0x2c) - 1.0;
    }
  }
  else {
    fStack_c = 20.0;
  }
  iVar5 = *(int *)(in_ECX + 0x18) << 2;
  fVar10 = (float)iVar5;
  if (iVar5 < 0) {
    fVar10 = fVar10 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x34) = (fStack_c - fStack_10) / fVar10;
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 0xc);
    return;
  }
  fStack_c = (float)param_2;
  do {
    iVar5 = *(int *)(in_ECX + 0x10) << 2;
    fVar10 = (float)iVar5;
    if (iVar5 < 0) {
      fVar10 = fVar10 + 4.2949673e+09;
    }
    fVar10 = ((fVar10 * *(float *)(in_ECX + 0x34) + fStack_10) * 512.0) / *(float *)(in_ECX + 0x50);
    *(float *)(in_ECX + 0x24) = fVar10;
    iVar5 = (int)ROUND(fVar10 - 0.5);
    fVar10 = (float)iVar5;
    if (iVar5 < 0) {
      fVar10 = fVar10 + 4.2949673e+09;
    }
    iVar7 = 4;
    do {
      uVar6 = *(uint *)(in_ECX + 0x1c) & 0x1ff;
      fVar9 = *(float *)(*(int *)(in_ECX + 0x84) + uVar6 * 4);
      fVar9 = (*(float *)(*(int *)(in_ECX + 0x84) + (uVar6 + 1 & 0x1ff) * 4) - fVar9) *
              *(float *)(in_ECX + 0x20) + fVar9;
      fVar11 = (*(float *)(in_ECX + 0x24) - fVar10) + *(float *)(in_ECX + 0x20);
      iVar1 = *(uint *)(in_ECX + 0x1c) + iVar5;
      *(int *)(in_ECX + 0x1c) = iVar1;
      *(float *)(in_ECX + 0x20) = fVar11;
      if (1.0 < fVar11) {
        *(int *)(in_ECX + 0x1c) = iVar1 + 1;
        *(float *)(in_ECX + 0x20) = fVar11 - 1.0;
      }
      iVar7 = iVar7 + -1;
      *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0x1ff;
      fVar11 = *(float *)(in_ECX + 0xd8);
      fVar2 = *(float *)(in_ECX + 0xe4);
      uVar4 = *(undefined4 *)(in_ECX + 0xd8);
      *(float *)(in_ECX + 0xd8) = fVar9;
      *(undefined4 *)(in_ECX + 0xe4) = *(undefined4 *)(in_ECX + 0xe0);
      fVar12 = *(float *)(in_ECX + 0xdc);
      *(undefined4 *)(in_ECX + 0xdc) = uVar4;
      fVar12 = (*(float *)(in_ECX + 0xc4) * fVar9 + fVar11 * *(float *)(in_ECX + 200) +
               *(float *)(in_ECX + 0xcc) * fVar12) -
               (*(float *)(in_ECX + 0xe0) * *(float *)(in_ECX + 0xd0) +
               *(float *)(in_ECX + 0xd4) * fVar2);
      *(float *)(in_ECX + 0xe0) = fVar12;
      fVar9 = *(float *)(in_ECX + 0xfc);
      fVar11 = *(float *)(in_ECX + 0x108);
      uVar4 = *(undefined4 *)(in_ECX + 0xfc);
      fVar2 = *(float *)(in_ECX + 0x100);
      *(float *)(in_ECX + 0xfc) = fVar12;
      *(undefined4 *)(in_ECX + 0x100) = uVar4;
      *(undefined4 *)(in_ECX + 0x108) = *(undefined4 *)(in_ECX + 0x104);
      fVar9 = (*(float *)(in_ECX + 0xec) * fVar9 + *(float *)(in_ECX + 0xe8) * fVar12 +
              fVar2 * *(float *)(in_ECX + 0xf0)) -
              (*(float *)(in_ECX + 0xf4) * *(float *)(in_ECX + 0x104) +
              fVar11 * *(float *)(in_ECX + 0xf8));
      *(float *)(in_ECX + 0x104) = fVar9;
      fVar11 = (*(float *)(in_ECX + 0x120) * *(float *)(in_ECX + 0x110) +
                fVar9 * *(float *)(in_ECX + 0x10c) +
               *(float *)(in_ECX + 0x124) * *(float *)(in_ECX + 0x114)) -
               (*(float *)(in_ECX + 0x128) * *(float *)(in_ECX + 0x118) +
               *(float *)(in_ECX + 300) * *(float *)(in_ECX + 0x11c));
      *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(in_ECX + 0x120);
      *(float *)(in_ECX + 0x120) = fVar9;
      *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(in_ECX + 0x128);
      *(float *)(in_ECX + 0x128) = fVar11;
    } while (iVar7 != 0);
    if (*(uint *)(in_ECX + 0x68 + (uint)*(ushort *)(in_ECX + 100) * 4) <= *(uint *)(in_ECX + 0x78))
    {
      *(undefined4 *)(in_ECX + 0x78) = 0;
      *(ushort *)(in_ECX + 100) = *(ushort *)(in_ECX + 100) + 1;
    }
    fVar10 = *(float *)(in_ECX + 0x54 + (uint)*(ushort *)(in_ECX + 100) * 4) +
             *(float *)(in_ECX + 0x7c);
    *(float *)(in_ECX + 0x7c) = fVar10;
    *(int *)(in_ECX + 0x78) = *(int *)(in_ECX + 0x78) + 1;
    if (*(uint *)(in_ECX + 0x148) < *(uint *)(in_ECX + 0x14c)) {
      *(uint *)(in_ECX + 0x148) = *(uint *)(in_ECX + 0x148) + 1;
      *(float *)(in_ECX + 0x144) = *(float *)(in_ECX + 0x13c) + *(float *)(in_ECX + 0x144);
    }
    else {
      *(undefined4 *)(in_ECX + 0x144) = *(undefined4 *)(in_ECX + 0x140);
    }
    *param_1 = *(float *)(in_ECX + 0x144) * fVar10 * fVar11;
    param_1 = param_1 + 1;
    uVar6 = *(int *)(in_ECX + 0x10) + 1;
    *(uint *)(in_ECX + 0x10) = uVar6;
    if (*(uint *)(in_ECX + 0x18) <= uVar6) {
      *(undefined4 *)(in_ECX + 0x10) = 0;
      *(undefined2 *)(in_ECX + 100) = 0;
      *(undefined4 *)(in_ECX + 0x78) = 0;
    }
    fStack_c = (float)((int)fStack_c + -1);
  } while (fStack_c != 0.0);
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + param_2;
  return;
}



// 00a102a0  Wwise::FUN_00a102a0

/* AI guess (low): Audio_ComputeEnvelope - pow-based envelope from two curve sources
   AI guess (low): Curve_ComputeEnvelopeParams - pow-based envelope from two curve sources */

void Wwise::FUN_00a102a0(float *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fStack_18;
  float fStack_14;
  int iStack_10;
  
  piVar3 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar3 + 0x14))();
  fStack_18 = (float)piVar3[8];
  (**(code **)(*piVar3 + 0x18))();
  piVar3 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar3 + 0x14))();
  fStack_14 = (float)piVar3[9];
  (**(code **)(*piVar3 + 0x18))();
  piVar3 = *(int **)(in_ECX + 0x130);
  (**(code **)(*piVar3 + 0x14))();
  (**(code **)(*piVar3 + 0x18))();
  fVar9 = (float10)_CIpow();
  *(float *)(in_ECX + 0x140) = (float)fVar9;
  fVar10 = *(float *)(in_ECX + 0x144);
  *(undefined4 *)(in_ECX + 0x148) = 0;
  uVar5 = Math_RoundToInt64();
  *(undefined4 *)(in_ECX + 0x14c) = uVar5;
  if ((float)fVar9 - fVar10 <= 0.0) {
    fVar10 = 0.0 - *(float *)(in_ECX + 0x138);
  }
  else {
    fVar10 = *(float *)(in_ECX + 0x138);
  }
  *(float *)(in_ECX + 0x13c) = fVar10;
  fStack_18 = *(float *)(in_ECX + 0x28) + fStack_18;
  fStack_14 = *(float *)(in_ECX + 0x30) + fStack_14;
  if (20.0 <= fStack_18) {
    if (*(float *)(in_ECX + 0x2c) <= fStack_18) {
      fStack_18 = *(float *)(in_ECX + 0x2c) - 1.0;
    }
  }
  else {
    fStack_18 = 20.0;
  }
  if (20.0 <= fStack_14) {
    if (*(float *)(in_ECX + 0x2c) <= fStack_14) {
      fStack_14 = *(float *)(in_ECX + 0x2c) - 1.0;
    }
  }
  else {
    fStack_14 = 20.0;
  }
  if (fStack_18 < fStack_14) {
    fVar10 = (float)*(int *)(in_ECX + 0x18);
    bVar4 = false;
    if (*(int *)(in_ECX + 0x18) < 0) {
      fVar10 = fVar10 + 4.2949673e+09;
    }
    *(float *)(in_ECX + 0x34) = (fStack_14 - fStack_18) / (fVar10 * 4.0 * fVar10 * 4.0);
  }
  else {
    fVar10 = (float)*(int *)(in_ECX + 0x18);
    bVar4 = true;
    if (*(int *)(in_ECX + 0x18) < 0) {
      fVar10 = fVar10 + 4.2949673e+09;
    }
    *(float *)(in_ECX + 0x34) = (fStack_14 - fStack_18) / SQRT(fVar10 * 4.0);
  }
  if (param_2 != 0) {
    iStack_10 = param_2;
    do {
      iVar7 = *(int *)(in_ECX + 0x10) << 2;
      fVar10 = (float)iVar7;
      if (iVar7 < 0) {
        fVar10 = fVar10 + 4.2949673e+09;
      }
      if (bVar4) {
        fVar10 = SQRT(fVar10) * *(float *)(in_ECX + 0x34);
      }
      else {
        fVar10 = fVar10 * fVar10 * *(float *)(in_ECX + 0x34);
      }
      fVar10 = ((fVar10 + fStack_18) * 512.0) / *(float *)(in_ECX + 0x50);
      *(float *)(in_ECX + 0x24) = fVar10;
      iVar7 = (int)ROUND(fVar10 - 0.5);
      fVar10 = (float)iVar7;
      if (iVar7 < 0) {
        fVar10 = fVar10 + 4.2949673e+09;
      }
      iVar8 = 4;
      do {
        uVar6 = *(uint *)(in_ECX + 0x1c) & 0x1ff;
        fVar13 = *(float *)(*(int *)(in_ECX + 0x84) + uVar6 * 4);
        fVar13 = (*(float *)(*(int *)(in_ECX + 0x84) + (uVar6 + 1 & 0x1ff) * 4) - fVar13) *
                 *(float *)(in_ECX + 0x20) + fVar13;
        fVar11 = *(float *)(in_ECX + 0x20) + (*(float *)(in_ECX + 0x24) - fVar10);
        iVar1 = *(uint *)(in_ECX + 0x1c) + iVar7;
        *(int *)(in_ECX + 0x1c) = iVar1;
        *(float *)(in_ECX + 0x20) = fVar11;
        if (1.0 < fVar11) {
          *(int *)(in_ECX + 0x1c) = iVar1 + 1;
          *(float *)(in_ECX + 0x20) = fVar11 - 1.0;
        }
        iVar8 = iVar8 + -1;
        *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0x1ff;
        fVar11 = *(float *)(in_ECX + 0xdc);
        uVar5 = *(undefined4 *)(in_ECX + 0xd8);
        fVar2 = *(float *)(in_ECX + 0xd8);
        *(float *)(in_ECX + 0xd8) = fVar13;
        *(undefined4 *)(in_ECX + 0xdc) = uVar5;
        fVar12 = *(float *)(in_ECX + 0xe4);
        *(undefined4 *)(in_ECX + 0xe4) = *(undefined4 *)(in_ECX + 0xe0);
        fVar12 = (fVar11 * *(float *)(in_ECX + 0xcc) + *(float *)(in_ECX + 0xc4) * fVar13 +
                 fVar2 * *(float *)(in_ECX + 200)) -
                 (fVar12 * *(float *)(in_ECX + 0xd4) +
                 *(float *)(in_ECX + 0xe0) * *(float *)(in_ECX + 0xd0));
        *(float *)(in_ECX + 0xe0) = fVar12;
        fVar13 = *(float *)(in_ECX + 0xfc);
        fVar11 = *(float *)(in_ECX + 0x100);
        fVar2 = *(float *)(in_ECX + 0x108);
        uVar5 = *(undefined4 *)(in_ECX + 0xfc);
        *(float *)(in_ECX + 0xfc) = fVar12;
        *(undefined4 *)(in_ECX + 0x100) = uVar5;
        *(undefined4 *)(in_ECX + 0x108) = *(undefined4 *)(in_ECX + 0x104);
        fVar11 = (fVar13 * *(float *)(in_ECX + 0xec) + *(float *)(in_ECX + 0xf0) * fVar11 +
                 *(float *)(in_ECX + 0xe8) * fVar12) -
                 (*(float *)(in_ECX + 0x104) * *(float *)(in_ECX + 0xf4) +
                 *(float *)(in_ECX + 0xf8) * fVar2);
        *(float *)(in_ECX + 0x104) = fVar11;
        fVar13 = (*(float *)(in_ECX + 0x10c) * fVar11 +
                  *(float *)(in_ECX + 0x110) * *(float *)(in_ECX + 0x120) +
                 *(float *)(in_ECX + 0x124) * *(float *)(in_ECX + 0x114)) -
                 (*(float *)(in_ECX + 0x118) * *(float *)(in_ECX + 0x128) +
                 *(float *)(in_ECX + 300) * *(float *)(in_ECX + 0x11c));
        *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(in_ECX + 0x120);
        *(float *)(in_ECX + 0x120) = fVar11;
        *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(in_ECX + 0x128);
        *(float *)(in_ECX + 0x128) = fVar13;
      } while (iVar8 != 0);
      if (*(uint *)(in_ECX + 0x68 + (uint)*(ushort *)(in_ECX + 100) * 4) <= *(uint *)(in_ECX + 0x78)
         ) {
        *(undefined4 *)(in_ECX + 0x78) = 0;
        *(ushort *)(in_ECX + 100) = *(ushort *)(in_ECX + 100) + 1;
      }
      fVar10 = *(float *)(in_ECX + 0x54 + (uint)*(ushort *)(in_ECX + 100) * 4) +
               *(float *)(in_ECX + 0x7c);
      *(float *)(in_ECX + 0x7c) = fVar10;
      *(int *)(in_ECX + 0x78) = *(int *)(in_ECX + 0x78) + 1;
      if (*(uint *)(in_ECX + 0x148) < *(uint *)(in_ECX + 0x14c)) {
        *(uint *)(in_ECX + 0x148) = *(uint *)(in_ECX + 0x148) + 1;
        *(float *)(in_ECX + 0x144) = *(float *)(in_ECX + 0x13c) + *(float *)(in_ECX + 0x144);
      }
      else {
        *(undefined4 *)(in_ECX + 0x144) = *(undefined4 *)(in_ECX + 0x140);
      }
      *param_1 = fVar13 * fVar10 * *(float *)(in_ECX + 0x144);
      param_1 = param_1 + 1;
      uVar6 = *(int *)(in_ECX + 0x10) + 1;
      *(uint *)(in_ECX + 0x10) = uVar6;
      if (*(uint *)(in_ECX + 0x18) <= uVar6) {
        *(undefined4 *)(in_ECX + 0x10) = 0;
        *(undefined2 *)(in_ECX + 100) = 0;
        *(undefined4 *)(in_ECX + 0x78) = 0;
      }
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + param_2;
  return;
}



// 00a10c80  Wwise::w_DeleteCriticalSection

void Wwise::w_DeleteCriticalSection(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f66ca8;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  return;
}



// 00a10d80  Wwise::Obj_ReplaceChildAndRelease

/* AI name (med): releases old child and stores new one */

undefined4 Wwise::Obj_ReplaceChildAndRelease(int *param_1)

{
  int *in_ECX;
  
  if (in_ECX != (int *)0x0) {
    (**(code **)(*in_ECX + 0x18))(1);
  }
  (**(code **)(*param_1 + 4))();
  in_ECX[7] = 0;
  return 1;
}



// 00a10de0  Wwise::Buffer_ZeroFillRange

/* AI guess (low): Buffer_ZeroFillOrAlloc - zero fill or alloc path
   AI name (med): zero-fills buffer range or allocates, tracks byte count */

undefined4 Wwise::Buffer_ZeroFillRange(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 local_8;
  
  uVar2 = param_1[1];
  uVar6 = uVar2 << 2;
  local_8 = 0x2d;
  if (*(short *)(in_ECX + 0x10) == 0) {
    puVar7 = *(undefined4 **)*param_1;
    for (uVar6 = uVar2 & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar7 = 0;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    param_1[2] = uVar2 & 0x3fffffff;
    return 0x2d;
  }
  piVar1 = *(int **)(in_ECX + 0x18);
  (**(code **)(*piVar1 + 0x14))();
  (**(code **)(*piVar1 + 0x18))();
  iVar4 = Math_RoundToInt64();
  uVar2 = iVar4 * *(short *)(in_ECX + 0x10) * 4;
  if (uVar2 <= *(uint *)(in_ECX + 8)) {
    return 0x11;
  }
  uVar2 = uVar2 - *(uint *)(in_ECX + 8);
  uVar5 = uVar6;
  if (uVar2 <= uVar6) {
    uVar5 = uVar2;
  }
  puVar7 = *(undefined4 **)*param_1;
  for (uVar2 = uVar5 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  for (uVar2 = uVar5 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar7 = 0;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  *(uint *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar5;
  uVar3 = 0x11;
  if (uVar6 <= uVar5) {
    uVar3 = local_8;
  }
  param_1[2] = uVar5 >> 2;
  return uVar3;
}



// 00a10f50  Wwise::w_InitializeCriticalSection

void Wwise::w_InitializeCriticalSection(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_purecall_00f65c28;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  *in_ECX = &PTR_LAB_00f66ca8;
  in_ECX[7] = *(undefined4 *)(param_1 + 0x1c);
  in_ECX[8] = *(undefined4 *)(param_1 + 0x20);
  in_ECX[9] = *(undefined4 *)(param_1 + 0x24);
  return;
}



// 00a10f90  Wwise::CritSectObj_Create

/* AI name (med): Allocates 0x28-byte object with critical section */

undefined4 * Wwise::CritSectObj_Create(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)(**(code **)*param_1)(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = &PTR_purecall_00f65c28;
  InitializeCriticalSection((LPCRITICAL_SECTION)(puVar1 + 1));
  *puVar1 = &PTR_LAB_00f66ca8;
  puVar1[7] = *(undefined4 *)(in_ECX + 0x1c);
  puVar1[8] = *(undefined4 *)(in_ECX + 0x20);
  puVar1[9] = *(undefined4 *)(in_ECX + 0x24);
  return puVar1;
}



// 00a10fe0  Wwise::w_DeleteCriticalSection

undefined4 Wwise::w_DeleteCriticalSection(int *param_1)

{
  undefined4 *in_ECX;
  
  if (in_ECX != (undefined4 *)0x0) {
    *in_ECX = &PTR_LAB_00f66ca8;
    DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  }
  (**(code **)(*param_1 + 4))();
  return 1;
}



// 00a110f0  Wwise::w_InitializeCriticalSection

void Wwise::w_InitializeCriticalSection(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_purecall_00f65c28;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  *in_ECX = &PTR_LAB_00f66ca8;
  return;
}



// 00a111b0  Wwise::Obj_SnapshotState6

/* AI name (med): Calls virtuals around copy of six state values */

void Wwise::Obj_SnapshotState6(int *param_1)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x14))();
  *param_1 = in_ECX[7];
  param_1[1] = in_ECX[8];
  param_1[2] = in_ECX[9];
  param_1[3] = in_ECX[10];
  param_1[4] = in_ECX[0xb];
  param_1[5] = in_ECX[0xc];
  (**(code **)(*in_ECX + 0x18))();
  return;
}



// 00a11380  Wwise::Vec_ScaleRows

/* AI name (med): scales float rows by factor */

void Wwise::Vec_ScaleRows(int *param_1)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  float *pfVar6;
  
  uVar3 = *(uint *)(in_ECX + 0x20);
  fVar2 = *(float *)(in_ECX + 0x14);
  uVar5 = 0;
  if (uVar3 != 0) {
    do {
      pfVar6 = *(float **)(*param_1 + *(int *)(*(int *)(in_ECX + 0x28) + uVar5 * 4) * 4);
      pfVar1 = pfVar6 + param_1[2];
      iVar4 = (int)pfVar1 + (3 - (int)pfVar6);
      if (3 < (int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2) {
        do {
          *pfVar6 = *pfVar6 * fVar2;
          pfVar6[1] = fVar2 * pfVar6[1];
          pfVar6[2] = fVar2 * pfVar6[2];
          pfVar6[3] = fVar2 * pfVar6[3];
          pfVar6 = pfVar6 + 4;
        } while ((int)pfVar6 < (int)(pfVar1 + -3));
      }
      for (; pfVar6 < pfVar1; pfVar6 = pfVar6 + 1) {
        *pfVar6 = *pfVar6 * fVar2;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  return;
}



// 00a11440  Wwise::Buffer_ApplyFadeRamp

/* AI name (med): applies stepped fade gain across float buffers */

void Wwise::Buffer_ApplyFadeRamp(int *param_1)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
  float *pfVar8;
  int iVar9;
  float fVar10;
  uint local_8;
  
  uVar3 = *(uint *)(in_ECX + 0x20);
  fVar2 = *(float *)(in_ECX + 0x10);
  iVar4 = *(int *)(in_ECX + 0x1c);
  local_8 = 0;
  if (uVar3 == 0) {
    *(int **)(in_ECX + 0x14) = param_1;
    return;
  }
  do {
    pfVar8 = *(float **)(*param_1 + *(int *)(*(int *)(in_ECX + 0x28) + local_8 * 4) * 4);
    iVar9 = *(int *)(in_ECX + 0x18);
    fVar10 = *(float *)(in_ECX + 0x14);
    pfVar1 = pfVar8 + param_1[2];
    iVar7 = (int)pfVar1 + (3 - (int)pfVar8);
    if (3 < (int)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2) {
      do {
        iVar7 = iVar9 + (uint)(iVar9 != iVar4);
        uVar5 = (uint)(iVar7 != iVar4);
        iVar7 = iVar7 + uVar5;
        fVar10 = (float)(iVar9 != iVar4) * fVar2 + fVar10;
        *pfVar8 = *pfVar8 * fVar10;
        uVar6 = (uint)(iVar7 != iVar4);
        fVar10 = (float)uVar5 * fVar2 + fVar10;
        iVar7 = iVar7 + uVar6;
        pfVar8[1] = pfVar8[1] * fVar10;
        fVar10 = (float)uVar6 * fVar2 + fVar10;
        uVar5 = (uint)(iVar7 != iVar4);
        pfVar8[2] = pfVar8[2] * fVar10;
        fVar10 = (float)uVar5 * fVar2 + fVar10;
        pfVar8[3] = pfVar8[3] * fVar10;
        pfVar8 = pfVar8 + 4;
        iVar9 = iVar7 + uVar5;
      } while ((int)pfVar8 < (int)(pfVar1 + -3));
    }
    for (; pfVar8 < pfVar1; pfVar8 = pfVar8 + 1) {
      fVar10 = (float)(iVar9 != iVar4) * fVar2 + fVar10;
      *pfVar8 = *pfVar8 * fVar10;
      iVar9 = iVar9 + (uint)(iVar9 != iVar4);
    }
    local_8 = local_8 + 1;
  } while (local_8 < uVar3);
  *(float *)(in_ECX + 0x14) = fVar10;
  return;
}



// 00a115b0  Wwise::Anim_ExpSmoothingUpdate

/* WARNING: Removing unreachable block (ram,0x00a118e7) */
/* AI guess (low): Anim_ExpSmoothing - exp2 smoothing with rate constant, updates state
   AI guess (low): Anim_ExpSmoothingUpdate - exp2 smoothing with rate constant, updates state
   AI name (med): exp2 smoothing with rate constant, updates state */

undefined4 Wwise::Anim_ExpSmoothingUpdate(int *param_1,float *param_2,char param_3)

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
      uVar18 = param_1[2];
      pfVar14 = *(float **)(*(int *)(in_ECX + 0x38) + 8 + local_38);
      pfVar1 = pfVar13 + uVar18;
      iVar17 = *(int *)(in_ECX + 0x34);
      fVar23 = *(float *)(iVar17 + 4 + local_38);
      fVar24 = *(float *)(iVar17 + local_38);
      uVar12 = *(uint *)(iVar17 + local_38 + 8);
      puVar15 = (undefined4 *)(*(int *)(in_ECX + 0x38) + local_38);
      pfVar8 = (float *)puVar15[1];
      pfVar9 = (float *)*puVar15;
      if (*(char *)(in_ECX + 0x4c) != '\0') {
        if (uVar7 < uVar18) {
          uVar18 = uVar7;
        }
        uVar16 = 0;
        param_2 = (float *)fVar23;
        if (3 < (int)uVar18) {
          pfVar11 = pfVar13 + 2;
          do {
            fVar25 = ABS(pfVar11[-2]);
            if ((float)param_2 <= fVar25) {
              uVar12 = uVar18 - uVar16;
              fVar23 = fVar25;
              param_2 = (float *)fVar25;
            }
            fVar25 = ABS(pfVar11[-1]);
            if ((float)param_2 <= fVar25) {
              uVar12 = (uVar18 - uVar16) - 1;
              fVar23 = fVar25;
              param_2 = (float *)fVar25;
            }
            fVar25 = ABS(*pfVar11);
            if ((float)param_2 <= fVar25) {
              uVar12 = (uVar18 - uVar16) - 2;
              fVar23 = fVar25;
              param_2 = (float *)fVar25;
            }
            fVar25 = ABS(pfVar11[1]);
            if ((float)param_2 <= fVar25) {
              uVar12 = (uVar18 - uVar16) - 3;
              fVar23 = fVar25;
              param_2 = (float *)fVar25;
            }
            pfVar11 = pfVar11 + 4;
            uVar16 = uVar16 + 4;
          } while (uVar16 < uVar18 - 3);
        }
        for (; uVar16 < uVar18; uVar16 = uVar16 + 1) {
          fVar25 = ABS(pfVar13[uVar16]);
          if ((float)param_2 <= fVar25) {
            uVar12 = uVar18 - uVar16;
            fVar23 = fVar25;
            param_2 = (float *)fVar25;
          }
        }
        if (local_3c == *(int *)(in_ECX + 0x20) - 1U) {
          *(undefined1 *)(in_ECX + 0x4c) = 0;
        }
      }
      while (pfVar13 < pfVar1) {
        iVar17 = (int)pfVar8 - (int)pfVar14 >> 2;
        iVar19 = (int)pfVar1 - (int)pfVar13 >> 2;
        if (iVar19 < iVar17) {
          iVar17 = iVar19;
        }
        for (; iVar17 != 0; iVar17 = iVar17 + -1) {
          fVar25 = *pfVar13;
          fVar6 = *pfVar14;
          *pfVar14 = fVar25;
          fVar25 = ABS(fVar25);
          pfVar14 = pfVar14 + 1;
          if ((uVar12 == 0) || (fVar23 < fVar25)) {
            uVar12 = uVar7;
          }
          else {
            uVar12 = uVar12 - 1;
            fVar25 = fVar23;
          }
          fVar23 = ((float)((uint)fVar25 | 0x3f800000) - 1.0) /
                   ((float)((uint)fVar25 | 0x3f800000) + 1.0);
          fVar23 = (fVar23 * fVar23 * 0.33333334 + 1.0) * fVar23;
          fVar23 = (((float)((uint)fVar25 >> 0x17 & 0xff) - 127.0) * 0.6931472 + fVar23 + fVar23) *
                   8.68589 - fVar2;
          fVar22 = 0.0;
          if (0.0 < fVar23) {
            fVar22 = fVar23;
          }
          fVar23 = fVar4;
          if (fVar22 - fVar24 < 0.0) {
            fVar23 = fVar5;
          }
          fVar24 = (fVar24 - fVar22) * fVar23 + fVar22;
          fVar23 = fVar24 * (1.0 / fVar3 - 1.0);
          if (-96.3 < fVar23) {
            if (fVar23 < 0.0) {
              iVar19 = (int)ROUND((fVar23 + 97.0) - 0.5);
              fVar22 = (float)iVar19;
              if (iVar19 < 0) {
                fVar22 = fVar22 + 4.2949673e+09;
              }
              fVar22 = (fVar23 + 97.0) - fVar22;
              fVar23 = fVar22 * *(float *)(&DAT_00f66ce4 + iVar19 * 4) +
                       (1.0 - fVar22) * *(float *)(&DAT_00f66ce0 + iVar19 * 4);
            }
            else {
              fVar23 = 1.0;
            }
          }
          else {
            fVar23 = 0.0;
          }
          *pfVar13 = fVar23 * fVar6;
          pfVar13 = pfVar13 + 1;
          fVar23 = fVar25;
        }
        if (pfVar14 == pfVar8) {
          pfVar14 = pfVar9;
        }
      }
      *(float *)(local_38 + *(int *)(in_ECX + 0x34)) = fVar24;
      *(float *)(*(int *)(in_ECX + 0x34) + 4 + local_38) = fVar23;
      *(uint *)(*(int *)(in_ECX + 0x34) + 8 + local_38) = uVar12;
      *(float **)(local_38 + 8 + *(int *)(in_ECX + 0x38)) = pfVar14;
      *(float **)(local_38 + 4 + *(int *)(in_ECX + 0x38)) = pfVar8;
      *(float **)(local_38 + *(int *)(in_ECX + 0x38)) = pfVar9;
      local_3c = local_3c + 1;
      local_38 = local_38 + 0xc;
    } while (local_3c < *(uint *)(in_ECX + 0x20));
    uVar10 = local_18;
  }
  return uVar10;
}



// 00a11f60  Wwise::Audio_InitBufferTables

/* AI name (med): Allocates buffers and computes exponential gain tables */

undefined4
Wwise::Audio_InitBufferTables(undefined4 *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *in_ECX;
  char cVar8;
  float fVar7;
  float10 fVar9;
  float10 fVar10;
  
  in_ECX[1] = (int)param_3;
  (**(code **)(*param_3 + 0x14))();
  fVar7 = (float)param_3[10];
  fVar1 = (float)param_3[0xc];
  (**(code **)(*param_3 + 0x18))();
  uVar3 = param_4[1] & 0xf;
  cVar8 = (char)((uint)fVar1 >> 8);
  in_ECX[8] = uVar3;
  if (cVar8 != '\0') {
    uVar3 = 1;
  }
  in_ECX[0xb] = uVar3;
  in_ECX[9] = *param_4;
  iVar4 = Math_RoundToInt64();
  fVar9 = (float10)iVar4;
  in_ECX[0xc] = iVar4;
  if (iVar4 < 0) {
    fVar9 = fVar9 + (float10)4.2949673e+09;
  }
  in_ECX[0x10] = (int)fVar7;
  fVar10 = (float10)1.4426950408889634 * ((float10)-2.2 / (fVar9 * (float10)0.5));
  fVar9 = ROUND(fVar10);
  fVar10 = (float10)f2xm1(fVar10 - fVar9);
  fVar9 = (float10)fscale((float10)1 + fVar10,fVar9);
  in_ECX[0x12] = (int)(float)fVar9;
  fVar9 = (float10)in_ECX[9];
  if (in_ECX[9] < 0) {
    fVar9 = fVar9 + (float10)4.2949673e+09;
  }
  fVar10 = (float10)1.4426950408889634 * ((float10)-2.2 / (fVar9 * (float10)fVar7));
  fVar9 = ROUND(fVar10);
  fVar10 = (float10)f2xm1(fVar10 - fVar9);
  fVar9 = (float10)fscale((float10)1 + fVar10,fVar9);
  in_ECX[0x11] = (int)(float)fVar9;
  if ((cVar8 == '\0') || (in_ECX[8] == 1)) {
    in_ECX[2] = (int)Anim_ExpSmoothingUpdate;
    iVar4 = (**(code **)*param_1)(in_ECX[8] * 0xc);
    in_ECX[0xe] = iVar4;
    if (iVar4 == 0) {
      return 2;
    }
    uVar3 = 0;
    if (in_ECX[8] != 0) {
      iVar4 = 0;
      do {
        uVar5 = (**(code **)*param_1)(in_ECX[0xc] << 2);
        *(undefined4 *)(in_ECX[0xe] + iVar4) = uVar5;
        iVar2 = *(int *)(in_ECX[0xe] + iVar4);
        if (iVar2 == 0) {
          return 2;
        }
        *(int *)(in_ECX[0xe] + iVar4 + 4) = iVar2 + in_ECX[0xc] * 4;
        *(undefined4 *)(in_ECX[0xe] + iVar4 + 8) = *(undefined4 *)(in_ECX[0xe] + iVar4);
        uVar3 = uVar3 + 1;
        iVar4 = iVar4 + 0xc;
      } while (uVar3 < (uint)in_ECX[8]);
    }
  }
  else {
    in_ECX[2] = (int)&LAB_00a11a50;
    iVar4 = (**(code **)*param_1)(0xc);
    in_ECX[0xe] = iVar4;
    if (iVar4 == 0) {
      return 2;
    }
    uVar5 = (**(code **)*param_1)(in_ECX[0xc] * in_ECX[8] * 4);
    *(undefined4 *)in_ECX[0xe] = uVar5;
    iVar4 = *(int *)in_ECX[0xe];
    if (iVar4 == 0) {
      return 2;
    }
    ((int *)in_ECX[0xe])[1] = iVar4 + in_ECX[0xc] * in_ECX[8] * 4;
    ((undefined4 *)in_ECX[0xe])[2] = *(undefined4 *)in_ECX[0xe];
    fVar7 = fVar1;
  }
  iVar4 = (**(code **)*param_1)(in_ECX[0xb] * 0xc);
  in_ECX[0xd] = iVar4;
  if (iVar4 != 0) {
    (**(code **)(*in_ECX + 4))();
    iVar4 = in_ECX[8];
    if (((iVar4 == 6) || (iVar4 == 8)) && (SUB41(fVar7,0) == '\0')) {
      in_ECX[8] = iVar4 + -1;
      puVar6 = (undefined4 *)(**(code **)*param_1)((iVar4 + -1) * 4);
      in_ECX[10] = (int)puVar6;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0;
        *(undefined4 *)(in_ECX[10] + 4) = 1;
        *(undefined4 *)(in_ECX[10] + 8) = 2;
        *(undefined4 *)(in_ECX[10] + 0xc) = 4;
        *(undefined4 *)(in_ECX[10] + 0x10) = 5;
        if (in_ECX[8] == 8) {
          *(undefined4 *)(in_ECX[10] + 0x14) = 6;
          *(undefined4 *)(in_ECX[10] + 0x18) = 7;
        }
        goto LAB_00a121ff;
      }
    }
    else {
      iVar4 = (**(code **)*param_1)(iVar4 << 2);
      in_ECX[10] = iVar4;
      if (iVar4 != 0) {
        uVar3 = 0;
        if (in_ECX[8] != 0) {
          do {
            *(uint *)(in_ECX[10] + uVar3 * 4) = uVar3;
            uVar3 = uVar3 + 1;
          } while (uVar3 < (uint)in_ECX[8]);
        }
LAB_00a121ff:
        fVar7 = (float)in_ECX[9];
        if (in_ECX[9] < 0) {
          fVar7 = fVar7 + 4.2949673e+09;
        }
        in_ECX[3] = (int)(1.0 / (fVar7 * 0.01));
        fVar9 = (float10)_CIpow();
        in_ECX[5] = (int)(float)fVar9;
        in_ECX[6] = 0;
        in_ECX[7] = 0;
        in_ECX[0xf] = in_ECX[0xc];
        in_ECX[4] = 0;
        return 1;
      }
    }
  }
  return 2;
}



// 00a12260  Wwise::Audio_ReleaseBuffers

/* AI name (med): Releases allocated buffers through allocator vtable */

undefined4 Wwise::Audio_ReleaseBuffers(int *param_1)

{
  undefined4 *in_ECX;
  uint uVar1;
  int iVar2;
  
  if (in_ECX[0xe] != 0) {
    uVar1 = 0;
    if (in_ECX[0xb] != 0) {
      iVar2 = 0;
      do {
        if (*(int *)(iVar2 + in_ECX[0xe]) != 0) {
          (**(code **)(*param_1 + 4))(*(int *)(iVar2 + in_ECX[0xe]));
        }
        uVar1 = uVar1 + 1;
        iVar2 = iVar2 + 0xc;
      } while (uVar1 < (uint)in_ECX[0xb]);
    }
    (**(code **)(*param_1 + 4))(in_ECX[0xe]);
  }
  if (in_ECX[0xd] != 0) {
    (**(code **)(*param_1 + 4))(in_ECX[0xd]);
  }
  if (in_ECX[10] != 0) {
    (**(code **)(*param_1 + 4))(in_ECX[10]);
  }
  *in_ECX = &PTR_Audio_ReleaseBuffers_00f66e80;
  (**(code **)(*param_1 + 4))();
  return 1;
}



// 00a123b0  Wwise::FUN_00a123b0

/* AI guess (low): Ease_UpdatePowerInterp - power curve interpolation with state update
   AI guess (low): Curve_UpdatePowerInterp - power curve interpolation with state update, fade ramp
   AI guess (low): Curve_UpdatePowerInterp - power curve interpolation with fade ramp */

undefined4 Wwise::FUN_00a123b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  float10 fVar5;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar2 = *(int **)(in_ECX + 4);
  MXCSR = MXCSR | 0x8000;
  (**(code **)(*piVar2 + 0x14))();
  iStack_18 = piVar2[7];
  iStack_14 = piVar2[8];
  iStack_10 = piVar2[9];
  iStack_c = piVar2[10];
  iStack_8 = piVar2[0xb];
  iStack_4 = piVar2[0xc];
  (**(code **)(*piVar2 + 0x18))();
  uVar3 = (**(code **)(in_ECX + 8))(param_1,&iStack_18,param_3);
  fVar5 = (float10)_CIpow();
  fVar1 = *(float *)(in_ECX + 0x14);
  iVar4 = Math_RoundToInt64();
  *(int *)(in_ECX + 0x1c) = iVar4;
  if (iVar4 == 0) {
    Vec_ScaleRows(param_1);
  }
  else {
    *(undefined4 *)(in_ECX + 0x18) = 0;
    if ((float)(fVar5 - (float10)fVar1) <= 0.0) {
      *(float *)(in_ECX + 0x10) = 0.0 - *(float *)(in_ECX + 0xc);
      Buffer_ApplyFadeRamp(param_1);
    }
    else {
      *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0xc);
      Buffer_ApplyFadeRamp(param_1);
    }
  }
  MXCSR = MXCSR & 0xffff7fff;
  return uVar3;
}



// 00a125d0  Wwise::w_DeleteCriticalSection

void Wwise::w_DeleteCriticalSection(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f66e9c;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  return;
}



// 00a125f0  Wwise::Obj_LoadStateFromRecord

/* AI name (med): copies fields from record, calls virtual hooks */

undefined4 Wwise::Obj_LoadStateFromRecord(int *param_1)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x14))();
  in_ECX[7] = *param_1;
  in_ECX[8] = param_1[1];
  in_ECX[9] = param_1[2];
  in_ECX[10] = param_1[3];
  in_ECX[0xb] = param_1[4];
  *(char *)(in_ECX + 0xc) = (char)param_1[5];
  *(undefined1 *)((int)in_ECX + 0x31) = *(undefined1 *)((int)param_1 + 0x15);
  (**(code **)(*in_ECX + 0x18))();
  return 1;
}



// 00a12750  Wwise::Obj_InitCritSecFields

/* AI name (med): initializes critical section and copies fields */

void Wwise::Obj_InitCritSecFields(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_purecall_00f65c28;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  *in_ECX = &PTR_LAB_00f66e9c;
  in_ECX[7] = *(undefined4 *)(param_1 + 0x1c);
  in_ECX[8] = *(undefined4 *)(param_1 + 0x20);
  in_ECX[9] = *(undefined4 *)(param_1 + 0x24);
  in_ECX[10] = *(undefined4 *)(param_1 + 0x28);
  in_ECX[0xb] = *(undefined4 *)(param_1 + 0x2c);
  in_ECX[0xc] = *(undefined4 *)(param_1 + 0x30);
  return;
}



// 00a127a0  Wwise::Factory_CreateCritSecObject

/* AI guess (low): Factory_CreateTypedObject - Allocates 0x34-byte object then initialises it
   AI guess (low): Factory_CreateCritSecObject - allocates 0x34-byte object then initializes
   critical section fields
   AI name (med): allocates 0x34-byte object then initializes fields */

undefined4 Wwise::Factory_CreateCritSecObject(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  iVar1 = (**(code **)*param_1)(0x34);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = Obj_InitCritSecFields(in_ECX);
  return uVar2;
}



// 00a127d0  Wwise::w_DeleteCriticalSection

undefined4 Wwise::w_DeleteCriticalSection(int *param_1)

{
  undefined4 *in_ECX;
  
  if (in_ECX != (undefined4 *)0x0) {
    *in_ECX = &PTR_LAB_00f66e9c;
    DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  }
  (**(code **)(*param_1 + 4))();
  return 1;
}



// 00a12800  Wwise::w_InitializeCriticalSection

void Wwise::w_InitializeCriticalSection(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_purecall_00f65c28;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  *in_ECX = &PTR_LAB_00f66e9c;
  return;
}



// 00a1284f  _StringCopyWorkerA@12

/* Library Function - Single Match
    _StringCopyWorkerA@12
   
   Library: Visual Studio 2005 Release */

undefined4 _StringCopyWorkerA_12(char *param_1,int param_2,char *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    do {
      if (*param_3 == '\0') break;
      *param_1 = *param_3;
      param_1 = param_1 + 1;
      param_3 = param_3 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    if (param_2 == 0) {
      param_1 = param_1 + -1;
      uVar1 = 0x8007007a;
    }
    *param_1 = '\0';
  }
  return uVar1;
}



// 00a1288c  _StringCopyWorkerW@12

/* Library Function - Single Match
    _StringCopyWorkerW@12
   
   Library: Visual Studio 2005 Release */

undefined4 _StringCopyWorkerW_12(short *param_1,int param_2,short *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    do {
      if (*param_3 == 0) break;
      *param_1 = *param_3;
      param_1 = param_1 + 1;
      param_3 = param_3 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    if (param_2 == 0) {
      param_1 = param_1 + -1;
      uVar1 = 0x8007007a;
    }
    *param_1 = 0;
  }
  return uVar1;
}



// 00a128d0  _StringVPrintfWorkerA@16

/* Library Function - Single Match
    _StringVPrintfWorkerA@16
   
   Library: Visual Studio 2005 Release */

undefined4 _StringVPrintfWorkerA_16(char *param_1,int param_2,char *param_3,va_list param_4)

{
  uint _Count;
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_2 == 0) {
    uVar2 = 0x80070057;
  }
  else {
    _Count = param_2 - 1;
    uVar1 = _vsnprintf(param_1,_Count,param_3,param_4);
    if (((int)uVar1 < 0) || (_Count < uVar1)) {
      uVar2 = 0x8007007a;
    }
    else if (uVar1 != _Count) {
      return 0;
    }
    param_1[_Count] = '\0';
  }
  return uVar2;
}



// 00a1291c  _StringVPrintfWorkerW@16

/* Library Function - Single Match
    _StringVPrintfWorkerW@16
   
   Library: Visual Studio 2005 Release */

undefined4 _StringVPrintfWorkerW_16(wchar_t *param_1,int param_2,wchar_t *param_3,va_list param_4)

{
  uint _Count;
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_2 == 0) {
    uVar2 = 0x80070057;
  }
  else {
    _Count = param_2 - 1;
    uVar1 = _vsnwprintf(param_1,_Count,param_3,param_4);
    if (((int)uVar1 < 0) || (_Count < uVar1)) {
      uVar2 = 0x8007007a;
    }
    else if (uVar1 != _Count) {
      return 0;
    }
    param_1[_Count] = L'\0';
  }
  return uVar2;
}



// 00a12969  Str_NulLengthChecked

/* AI name (med): scans string up to length, returns invalid arg on overflow */

undefined4 Str_NulLengthChecked(char *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = param_2;
    do {
      if (*param_1 == '\0') break;
      param_1 = param_1 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    if (iVar1 != 0) {
      if (param_3 == (int *)0x0) {
        return 0;
      }
      *param_3 = param_2 - iVar1;
      return 0;
    }
  }
  return 0x80070057;
}



// 00a129a0  Str_LengthBounded

/* AI name (med): counts wide string length up to bound */

undefined4 Str_LengthBounded(short *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = param_2;
    do {
      if (*param_1 == 0) break;
      param_1 = param_1 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    if (iVar1 != 0) {
      if (param_3 == (int *)0x0) {
        return 0;
      }
      *param_3 = param_2 - iVar1;
      return 0;
    }
  }
  return 0x80070057;
}



// 00a129d9  FUN_00a129d9
// DECOMPILE FAILED: Exception while decompiling 00a129d9: process: timeout


// 00a24687  FUN_00a24687
// DECOMPILE FAILED: Exception while decompiling 00a24687: process: timeout


// 00a3bb78  _StringCchCopyW@12

/* Library Function - Single Match
    _StringCchCopyW@12
   
   Library: Visual Studio 2005 Release */

undefined4 _StringCchCopyW_12(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 0x80000000) {
    uVar1 = _StringCopyWorkerW_12();
    return uVar1;
  }
  return 0x80070057;
}



// 00a3bb95  FID_conflict:_StringCbPrintfA

/* Library Function - Multiple Matches With Different Base Names
    _StringCbPrintfA
    _StringCchPrintfA
   
   Library: Visual Studio 2005 Release */

HRESULT FID_conflict__StringCbPrintfA
                  (STRSAFE_LPSTR pszDest,size_t cbDest,STRSAFE_LPCSTR pszFormat,...)

{
  HRESULT HVar1;
  undefined1 uStack00000010;
  
  if (cbDest < 0x80000000) {
    HVar1 = _StringVPrintfWorkerA_16(pszDest,cbDest,pszFormat,&uStack00000010);
    return HVar1;
  }
  return -0x7ff8ffa9;
}



// 00a3bbbe  _StringCchPrintfW

/* Library Function - Single Match
    _StringCchPrintfW
   
   Library: Visual Studio 2005 Release */

HRESULT _StringCchPrintfW(STRSAFE_LPWSTR pszDest,size_t cchDest,STRSAFE_LPCWSTR pszFormat,...)

{
  HRESULT HVar1;
  undefined1 uStack00000010;
  
  if (cchDest < 0x80000000) {
    HVar1 = _StringVPrintfWorkerW_16(pszDest,cchDest,pszFormat,&uStack00000010);
    return HVar1;
  }
  return -0x7ff8ffa9;
}



// 00a3bbe7  Mem_ValidateSizeThenAlloc

/* AI name (high): rejects null or oversized request with E_INVALIDARG */

undefined4 Mem_ValidateSizeThenAlloc(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (0x7fffffff < param_2)) {
    return 0x80070057;
  }
  uVar1 = Str_NulLengthChecked();
  return uVar1;
}



// 00a3bc0a  Util_ValidateArgsAndCall

/* AI name (med): Validates arguments, returns E_INVALIDARG or calls helper */

undefined4 Util_ValidateArgsAndCall(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (0x7fffffff < param_2)) {
    return 0x80070057;
  }
  uVar1 = Str_LengthBounded();
  return uVar1;
}



// 00a3bc2d  Error_ReportWithDialog

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (high): Formats error, debug output, Unexpected error MessageBox */

void Error_ReportWithDialog
               (int param_1,undefined4 param_2,undefined4 param_3,LPCWSTR param_4,int param_5)

{
  undefined4 uVar1;
  HWND hWnd;
  int iVar2;
  wchar_t *lpText;
  wchar_t *lpCaption;
  UINT uType;
  int local_2384;
  LPCWSTR local_2380;
  wchar_t local_237c [1024];
  wchar_t local_1b7c [3000];
  wchar_t local_40c [256];
  wchar_t local_20c [128];
  undefined1 local_10c [260];
  undefined4 local_8;
  
  local_8 = DAT_01106d90;
  local_2380 = param_4;
  _StringCchPrintfW(local_20c,0x80,L"%ld",param_2);
  if (param_1 != 0) {
    _StringCchPrintfW(local_1b7c,3000,L"%S(%s): ",param_1,local_20c);
    OutputDebugStringW(local_1b7c);
  }
  local_2384 = 0;
  if (local_2380 != (LPCWSTR)0x0) {
    Str_LengthBounded(local_2380,0x400,&local_2384);
    if (local_2384 != 0) {
      OutputDebugStringW(local_2380);
      OutputDebugStringW(L" ");
    }
  }
  uVar1 = FUN_00a24687(param_3,param_3);
  _StringCchPrintfW(local_40c,0x100,L"%s (0x%0.8x)",uVar1);
  _StringCchPrintfW(local_1b7c,3000,L"hr=%s",local_40c);
  OutputDebugStringW(local_1b7c);
  OutputDebugStringW(L"\n");
  if (param_5 != 0) {
    _StringCopyWorkerA_12(local_10c,0x104,&DAT_00f0b108);
    if (param_1 != 0) {
      _StringCopyWorkerA_12(local_10c,0x104,param_1);
    }
    _StringCopyWorkerW_12(local_237c,0x400,&DAT_00f0d35c);
    if (local_2384 != 0) {
      _StringCchPrintfW(local_237c,0x400,L"Calling: %s\n",local_2380);
    }
    _StringCchPrintfW(local_1b7c,3000,
                      L"File: %S\nLine: %s\nError Code: %s\n%sDo you want to debug the application?"
                      ,local_10c,local_20c,local_40c,local_237c);
    uType = 0x14;
    lpCaption = L"Unexpected error encountered";
    lpText = local_1b7c;
    hWnd = GetForegroundWindow();
    iVar2 = MessageBoxW(hWnd,lpText,lpCaption,uType);
    if (iVar2 == 6) {
      DebugBreak();
    }
  }
  __security_check_cookie(local_8);
  return;
}



// 00a3be0b  Error_ReportUnexpectedHResult

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (high): Debug output hr text, Unexpected error message box */

void Error_ReportUnexpectedHResult
               (int param_1,undefined4 param_2,undefined4 param_3,LPCSTR param_4,int param_5)

{
  undefined4 uVar1;
  HWND hWnd;
  int iVar2;
  char *lpText;
  char *lpCaption;
  UINT uType;
  int local_1248;
  char local_1244 [1024];
  char local_e44 [3000];
  undefined1 local_28c [260];
  char local_188 [256];
  char local_88 [128];
  undefined4 local_8;
  
  local_8 = DAT_01106d90;
  FID_conflict__StringCbPrintfA(local_88,0x80,"%ld",param_2);
  if (param_1 != 0) {
    FID_conflict__StringCbPrintfA(local_e44,3000,"%s(%s): ",param_1,local_88);
    OutputDebugStringA(local_e44);
  }
  local_1248 = 0;
  if (param_4 != (LPCSTR)0x0) {
    Str_NulLengthChecked(param_4,0x400,&local_1248);
    if (local_1248 != 0) {
      OutputDebugStringA(param_4);
      OutputDebugStringA(" ");
    }
  }
  uVar1 = FUN_00a129d9(param_3,param_3);
  FID_conflict__StringCbPrintfA(local_188,0x100,"%s (0x%0.8x)",uVar1);
  FID_conflict__StringCbPrintfA(local_e44,3000,"hr=%s",local_188);
  OutputDebugStringA(local_e44);
  OutputDebugStringA("\n");
  if (param_5 != 0) {
    _StringCopyWorkerA_12(local_28c,0x104,&DAT_00f0b108);
    if (param_1 != 0) {
      _StringCopyWorkerA_12(local_28c,0x104,param_1);
    }
    _StringCopyWorkerA_12(local_1244,0x400,&DAT_00f0b108);
    if (local_1248 != 0) {
      FID_conflict__StringCbPrintfA(local_1244,0x400,"Calling: %s\n",param_4);
    }
    FID_conflict__StringCbPrintfA
              (local_e44,3000,
               "File: %S\nLine: %s\nError Code: %s\n%sDo you want to debug the application?",
               local_28c,local_88,local_188,local_1244);
    uType = 0x14;
    lpCaption = "Unexpected error encountered";
    lpText = local_e44;
    hWnd = GetForegroundWindow();
    iVar2 = MessageBoxA(hWnd,lpText,lpCaption,uType);
    if (iVar2 == 6) {
      DebugBreak();
    }
  }
  __security_check_cookie(local_8);
  return;
}



// 00a3bfe8  D3D9.DLL::Direct3DCreate9
// (thunk/external - skipped)

// 00a3bfee  D3DX9_31.DLL::D3DXCreateTextureFromFileExA
// (thunk/external - skipped)

// 00a3bff4  D3DX9_31.DLL::D3DXCreateTextureFromFileInMemoryEx
// (thunk/external - skipped)

// 00a3bffa  D3DX9_31.DLL::D3DXSaveTextureToFileInMemory
// (thunk/external - skipped)

// 00a3c000  D3DX9_31.DLL::D3DXGetVertexShaderProfile
// (thunk/external - skipped)

// 00a3c006  D3DX9_31.DLL::D3DXGetPixelShaderProfile
// (thunk/external - skipped)

// 00a3c00c  D3DX9_31.DLL::D3DXCreateEffect
// (thunk/external - skipped)

// 00a3c012  D3DX9_31.DLL::D3DXCreateEffectCompilerFromFileA
// (thunk/external - skipped)

// 00a3c018  D3DX9_31.DLL::D3DXMatrixPerspectiveLH
// (thunk/external - skipped)

// 00a3c024  D3DX9_31.DLL::D3DXMatrixOrthoLH
// (thunk/external - skipped)

// 00a3c02a  D3DX9_31.DLL::D3DXMatrixTranslation
// (thunk/external - skipped)

// 00a3c030  D3DX9_31.DLL::D3DXMatrixScaling
// (thunk/external - skipped)

// 00a3c036  D3DX9_31.DLL::D3DXMatrixTransformation2D
// (thunk/external - skipped)

// 00a3c03c  D3DX9_31.DLL::D3DXSHAdd
// (thunk/external - skipped)

// 00a3c042  D3DX9_31.DLL::D3DXSHEvalDirectionalLight
// (thunk/external - skipped)

// 00a3c048  D3DX9_31.DLL::D3DXMatrixTranspose
// (thunk/external - skipped)

// 00a3c04e  D3DX9_31.DLL::D3DXMatrixMultiply
// (thunk/external - skipped)

// 00a3c054  D3DX9_31.DLL::D3DXPlaneTransform
// (thunk/external - skipped)

// 00a3c05a  D3DX9_31.DLL::D3DXMatrixInverse
// (thunk/external - skipped)

// 00a3c060  D3DX9_31.DLL::D3DXGetShaderVersion
// (thunk/external - skipped)

// 00a3c066  D3DX9_31.DLL::D3DXSaveSurfaceToFileA
// (thunk/external - skipped)

// 00a3c06c  D3DX9_31.DLL::D3DXFloat32To16Array
// (thunk/external - skipped)

// 00a3c072  D3DX9_31.DLL::D3DXPlaneIntersectLine
// (thunk/external - skipped)

// 00a3c110  hkWaveletSkeletalAnimation::vf04

undefined4 hkWaveletSkeletalAnimation::vf04(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x20);
}



// 00a3c1c0  hkWaveletSkeletalAnimation::vf05

int hkWaveletSkeletalAnimation::vf05(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x20);
  iVar2 = Math_RoundDoubleToInt64();
  iVar1 = iVar1 + -2;
  if (iVar1 < iVar2) {
    iVar2 = iVar1;
  }
  return 4 - (uint)(iVar2 % *(int *)(in_ECX + 0x24) + 1 != *(int *)(in_ECX + 0x24));
}



// 00a3c220  Havok::hk_00a3c220

void Havok::hk_00a3c220(int param_1,uint *param_2)

{
  uint uVar1;
  int in_ECX;
  byte bVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 0x44) + *(int *)(in_ECX + 0x54);
  uVar1 = *(int *)(in_ECX + 0x4c) + *(int *)(in_ECX + 0x54) + *(int *)(iVar3 + param_1 * 4);
  bVar2 = (byte)uVar1 & 0xf;
  *param_2 = uVar1 & 0xfffffff0;
  *(byte *)(param_2 + 2) = bVar2;
  if (param_1 == *(int *)(in_ECX + 0x48) + -1) {
    param_2[1] = *(int *)(in_ECX + 0x50) - *(int *)(iVar3 + param_1 * 4);
  }
  else {
    param_2[1] = *(int *)(iVar3 + 4 + param_1 * 4) - *(int *)(iVar3 + param_1 * 4);
  }
  param_2[1] = bVar2 + 0xf + param_2[1] & 0xfffffff0;
  return;
}



// 00a3c280  hkWaveletSkeletalAnimation::vf06

void hkWaveletSkeletalAnimation::vf06(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x20);
  iVar2 = Math_RoundDoubleToInt64();
  iVar1 = iVar1 + -2;
  if (iVar1 < iVar2) {
    iVar2 = iVar1;
  }
  *param_2 = in_ECX;
  param_2[1] = 0x60;
  param_2[3] = *(int *)(in_ECX + 0x54);
  param_2[4] = *(int *)(in_ECX + 0x4c) + 0xfU & 0xfffffff0;
  iVar2 = iVar2 / *(int *)(in_ECX + 0x24);
  Havok::hk_00a3c220(iVar2,param_2 + 6);
  if (param_3 == 4) {
    Havok::hk_00a3c220((iVar2 + 1U) % *(uint *)(in_ECX + 0x48),param_2 + 9);
  }
  return;
}



// 00a3c310  hkWaveletSkeletalAnimation::vf02

void hkWaveletSkeletalAnimation::vf02(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xc))(param_1,in_ECX[4],param_2,param_3);
  return;
}



// 00a3c370  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  *in_ECX = hkWaveletSkeletalAnimation::vftable;
  if (*(short *)(in_ECX + 1) != 0) {
    uVar1 = in_ECX[0x15];
    uVar2 = in_ECX[0x16];
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(uVar1,uVar2,0x36);
  }
  *in_ECX = vftable;
  return;
}



// 00a3c3b0  Havok::hk_00a3c3b0

void Havok::hk_00a3c3b0(uint param_1,int param_2,uint param_3,int param_4,float *param_5,int param_6
                       ,int param_7)

{
  uint uVar1;
  byte bVar2;
  int in_EAX;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint local_30;
  float *local_2c;
  int local_28;
  int local_20;
  byte local_18;
  undefined1 local_17;
  float local_14;
  float local_10;
  uint local_c;
  int local_8;
  uint local_4;
  
  local_4 = param_3 & 0xff;
  bVar2 = (byte)(param_3 >> 8);
  local_17 = (undefined1)param_3;
  local_18 = bVar2;
  iVar3 = hk_00aa33a0(param_2,&local_18);
  piVar4 = TlsGetValue(DAT_0195b754);
  iVar5 = piVar4[8];
  uVar7 = iVar3 + 0x10U & 0xfffffff0;
  uVar1 = uVar7 + iVar5;
  if ((uint)piVar4[0xb] < uVar1) {
    iVar5 = (**(code **)(*piVar4 + 0x14))(uVar7);
  }
  else {
    piVar4[8] = uVar1;
  }
  local_28 = param_7;
  local_30 = 0;
  if (param_1 != 0) {
    local_2c = param_5;
    do {
      local_10 = *(float *)((param_4 - (int)param_5) + (int)local_2c);
      local_14 = *local_2c;
      if (param_6 == 0) {
        local_18 = bVar2;
      }
      else {
        local_18 = *(byte *)(param_6 + local_30);
      }
      uVar6 = hk_00aa33a0(param_2,&local_18);
      local_c = (uint)local_18;
      iVar3 = 1 << (local_18 & 0x1f);
      local_20 = (int)(longlong)ROUND((-local_10 * (float)iVar3) / local_14);
      local_8 = local_20;
      if (local_20 == iVar3) {
        local_8 = local_20 + -1;
      }
      iVar3 = hk_00aa3080(local_28,&local_c,iVar5,uVar6);
      local_28 = local_28 + iVar3;
      hk_00aa2c30(iVar5,&local_18,in_EAX,param_2);
      hk_00aa2060(in_EAX,param_2);
      local_2c = local_2c + 1;
      in_EAX = in_EAX + param_2 * 4;
      local_30 = local_30 + 1;
    } while (local_30 < param_1);
  }
  piVar4 = TlsGetValue(DAT_0195b754);
  piVar4[8] = iVar5;
  if (iVar5 == piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(iVar5);
  }
  return;
}



// 00a3c550  hkWaveletSkeletalAnimation::ctor_dtor

void hkWaveletSkeletalAnimation::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  float fVar9;
  LPVOID pvVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint *puVar21;
  undefined4 **ppuVar22;
  float10 extraout_ST0;
  undefined4 *apuStackY_88 [5];
  int iStackY_74;
  undefined4 *local_5c;
  int local_58;
  undefined4 local_40;
  int local_3c;
  int local_38;
  uint local_34 [2];
  undefined1 local_2c;
  undefined1 local_2b;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_5c = (undefined4 *)*param_4;
  if (local_5c == (undefined4 *)0x0) {
    local_5c = (undefined4 *)0x0;
  }
  else {
    *(undefined2 *)((int)local_5c + 6) = 1;
    *local_5c = vftable;
  }
  iStackY_74 = 0xa3c58e;
  pvVar10 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar4 = "LtSampleWaveChunk";
    puVar4[3] = "StStaticW";
    uVar8 = rdtsc();
    puVar4[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 4;
  }
  iVar5 = param_4[3];
  iVar6 = local_5c[0x10];
  iVar7 = local_5c[0xf];
  iStackY_74 = param_2;
  apuStackY_88[3] = (undefined4 *)0xa3c5dd;
  apuStackY_88[4] = (undefined4 *)(iVar7 + iVar5);
  FUN_00a44e50();
  uVar19 = local_14 + local_18 + local_1c;
  iStackY_74 = 0xa3c5f8;
  pvVar10 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar4 = "StDecompressWChunk";
    uVar8 = rdtsc();
    puVar4[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 3;
  }
  iVar14 = local_5c[8];
  local_58 = Math_RoundDoubleToInt64();
  if (iVar14 + -2 < local_58) {
    local_58 = iVar14 + -2;
  }
  param_1 = (float)(extraout_ST0 - (float10)local_58);
  if (1.0 < param_1) {
    param_1 = 1.0;
  }
  fVar9 = param_1;
  iVar14 = local_5c[9];
  fVar3 = 1.0 - param_1;
  iStackY_74 = 0xa3c69a;
  piVar11 = TlsGetValue(DAT_0195b754);
  iVar12 = piVar11[8];
  uVar16 = iVar12 + (iVar14 * uVar19 * 4 + 0x10 & 0xfffffff0);
  if ((uint)piVar11[0xb] < uVar16) {
    iStackY_74 = 0xa3c6be;
    iVar12 = (**(code **)(*piVar11 + 0x14))();
  }
  else {
    piVar11[8] = uVar16;
  }
  iStackY_74 = 0xa3c6cd;
  piVar11 = TlsGetValue(DAT_0195b754);
  param_1 = (float)piVar11[8];
  uVar16 = (int)param_1 + (uVar19 * 4 + 0x10 & 0xfffffff0);
  if ((uint)piVar11[0xb] < uVar16) {
    iStackY_74 = 0xa3c6fc;
    param_1 = (float)(**(code **)(*piVar11 + 0x14))();
  }
  else {
    piVar11[8] = uVar16;
  }
  local_2b = *(undefined1 *)(local_5c + 10);
  local_34[1] = local_5c[9];
  local_20 = local_5c[0xe] + iVar5;
  local_28 = local_5c[0xc] + iVar5;
  local_2c = *(undefined1 *)((int)local_5c + 0x29);
  local_1c = (uint)*(byte *)(param_4 + 8) + param_4[6];
  local_24 = local_5c[0xd] + iVar5;
  local_34[0] = uVar19;
  puVar21 = local_34;
  ppuVar22 = apuStackY_88;
  for (iVar14 = 7; iVar14 != 0; iVar14 = iVar14 + -1) {
    *ppuVar22 = (undefined4 *)*puVar21;
    puVar21 = puVar21 + 1;
    ppuVar22 = ppuVar22 + 1;
  }
  Havok::hk_00a3c3b0();
  iVar14 = local_5c[9];
  local_58 = local_58 % iVar14;
  if (param_5 == 3) {
    uVar16 = 0;
    if (3 < (int)uVar19) {
      iVar20 = (uVar19 - 4 >> 2) + 1;
      uVar16 = iVar20 * 4;
      pfVar13 = (float *)((int)param_1 + 8);
      do {
        iVar17 = local_58 + iVar14;
        pfVar13[-2] = *(float *)(iVar12 + local_58 * 4) * fVar3 +
                      *(float *)(iVar12 + 4 + local_58 * 4) * fVar9;
        iVar18 = iVar17 + iVar14;
        pfVar13[-1] = *(float *)(iVar12 + iVar17 * 4) * fVar3 +
                      *(float *)(iVar12 + 4 + iVar17 * 4) * fVar9;
        iVar17 = iVar18 + iVar14;
        *pfVar13 = *(float *)(iVar12 + iVar18 * 4) * fVar3 +
                   *(float *)(iVar12 + 4 + iVar18 * 4) * fVar9;
        local_58 = iVar17 + iVar14;
        iVar20 = iVar20 + -1;
        pfVar13[1] = *(float *)(iVar12 + iVar17 * 4) * fVar3 +
                     *(float *)(iVar12 + 4 + iVar17 * 4) * fVar9;
        pfVar13 = pfVar13 + 4;
      } while (iVar20 != 0);
    }
    if (uVar16 < uVar19) {
      pfVar13 = (float *)(iVar12 + local_58 * 4);
      do {
        pfVar1 = pfVar13 + 1;
        uVar16 = uVar16 + 1;
        fVar2 = *pfVar13;
        pfVar13 = pfVar13 + iVar14;
        *(float *)((int)param_1 + -4 + uVar16 * 4) = fVar2 * fVar3 + *pfVar1 * fVar9;
      } while (uVar16 < uVar19);
    }
  }
  else {
    uVar16 = 0;
    if (3 < (int)uVar19) {
      iVar20 = (uVar19 - 4 >> 2) + 1;
      uVar16 = iVar20 * 4;
      pfVar13 = (float *)((int)param_1 + 8);
      do {
        pfVar13[-2] = *(float *)(iVar12 + local_58 * 4) * fVar3;
        iVar17 = local_58 + iVar14 + iVar14;
        pfVar13[-1] = *(float *)(iVar12 + (local_58 + iVar14) * 4) * fVar3;
        iVar18 = iVar17 + iVar14;
        *pfVar13 = *(float *)(iVar12 + iVar17 * 4) * fVar3;
        local_58 = iVar18 + iVar14;
        iVar20 = iVar20 + -1;
        pfVar13[1] = *(float *)(iVar12 + iVar18 * 4) * fVar3;
        pfVar13 = pfVar13 + 4;
      } while (iVar20 != 0);
    }
    if (uVar16 < uVar19) {
      pfVar13 = (float *)(iVar12 + local_58 * 4);
      do {
        fVar2 = *pfVar13;
        uVar16 = uVar16 + 1;
        pfVar13 = pfVar13 + iVar14;
        *(float *)((int)param_1 + -4 + uVar16 * 4) = fVar2 * fVar3;
      } while (uVar16 < uVar19);
    }
    local_1c = (uint)*(byte *)(param_4 + 0xb) + param_4[9];
    puVar21 = local_34;
    ppuVar22 = apuStackY_88;
    for (iVar14 = 7; iVar14 != 0; iVar14 = iVar14 + -1) {
      *ppuVar22 = (undefined4 *)*puVar21;
      puVar21 = puVar21 + 1;
      ppuVar22 = ppuVar22 + 1;
    }
    Havok::hk_00a3c3b0();
    iVar14 = 0;
    uVar16 = 0;
    if (3 < (int)uVar19) {
      iVar20 = local_5c[9];
      iVar17 = (uVar19 - 4 >> 2) + 1;
      uVar16 = iVar17 * 4;
      pfVar13 = (float *)((int)param_1 + 8);
      do {
        pfVar13[-2] = *(float *)(iVar12 + iVar14 * 4) * fVar9 + pfVar13[-2];
        iVar18 = iVar14 + iVar20 + iVar20;
        pfVar13[-1] = *(float *)(iVar12 + (iVar14 + iVar20) * 4) * fVar9 + pfVar13[-1];
        iVar15 = iVar18 + iVar20;
        *pfVar13 = *(float *)(iVar12 + iVar18 * 4) * fVar9 + *pfVar13;
        iVar14 = iVar15 + iVar20;
        iVar17 = iVar17 + -1;
        pfVar13[1] = *(float *)(iVar12 + iVar15 * 4) * fVar9 + pfVar13[1];
        pfVar13 = pfVar13 + 4;
      } while (iVar17 != 0);
    }
    if (uVar16 < uVar19) {
      iVar20 = local_5c[9];
      pfVar13 = (float *)(iVar12 + iVar14 * 4);
      do {
        fVar3 = *pfVar13;
        uVar16 = uVar16 + 1;
        pfVar13 = pfVar13 + iVar20;
        *(float *)((int)param_1 + -4 + uVar16 * 4) =
             fVar3 * fVar9 + *(float *)((int)param_1 + -4 + uVar16 * 4);
      } while (uVar16 < uVar19);
    }
  }
  iStackY_74 = 0xa3c833;
  pvVar10 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar4 = "StRecomposeWChunk";
    uVar8 = rdtsc();
    puVar4[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 3;
  }
  local_40 = param_2;
  apuStackY_88[4] = &local_40;
  apuStackY_88[3] = (undefined4 *)0xa3c87e;
  iStackY_74 = (int)param_1;
  local_3c = iVar7 + iVar5;
  local_38 = iVar6 + iVar5;
  Havok::hk_00a45810();
  iStackY_74 = 0xa3c88a;
  piVar11 = TlsGetValue(DAT_0195b754);
  piVar11[8] = (int)param_1;
  if (param_1 == (float)piVar11[10]) {
    iStackY_74 = 0xa3c89c;
    (**(code **)(*piVar11 + 0x18))();
  }
  iStackY_74 = 0xa3c8a5;
  piVar11 = TlsGetValue(DAT_0195b754);
  piVar11[8] = iVar12;
  if (iVar12 == piVar11[10]) {
    iStackY_74 = 0xa3c8b7;
    (**(code **)(*piVar11 + 0x18))();
  }
  iStackY_74 = 0xa3c8c0;
  pvVar10 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar4 = &DAT_00fc9640;
    uVar8 = rdtsc();
    puVar4[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 3;
  }
  return;
}



// 00a3ca30  Havok::hk_00a3ca30

void Havok::hk_00a3ca30(uint param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  int in_EAX;
  LPVOID pvVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint auStackY_48 [5];
  undefined4 uStackY_34;
  uint local_1c [2];
  undefined1 local_14;
  undefined1 local_13;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uStackY_34 = 0xa3ca46;
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtdecompressBlockCacheW";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  iVar4 = *(int *)(in_EAX + 0x54);
  local_14 = *(undefined1 *)(in_EAX + 0x29);
  local_1c[0] = param_3;
  local_10 = *(int *)(in_EAX + 0x30) + iVar4;
  local_13 = *(undefined1 *)(in_EAX + 0x28);
  local_8 = *(int *)(in_EAX + 0x38) + iVar4;
  local_c = *(int *)(in_EAX + 0x34) + iVar4;
  local_1c[1] = *(uint *)(in_EAX + 0x24);
  local_4 = *(int *)(*(int *)(in_EAX + 0x44) + (param_1 / *(uint *)(in_EAX + 0x24)) * 4 + iVar4) +
            *(int *)(in_EAX + 0x4c) + iVar4;
  puVar5 = local_1c;
  puVar6 = auStackY_48;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  hk_00a3c3b0();
  uStackY_34 = 0xa3cae2;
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



// 00a3cb10  Havok::hk_00a3cb10

int Havok::hk_00a3cb10(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  int iVar3;
  LPVOID pvVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_retaddr;
  
  iVar6 = param_1;
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtcacheW";
    uVar2 = rdtsc();
    param_1 = (int)uVar2;
    puVar1[1] = param_1;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  iVar3 = *(uint *)(iVar6 + 0x24) * param_3 * 4;
  iVar6 = ((uint)param_2 / *(uint *)(iVar6 + 0x24)) * (*(int *)(iVar6 + 0x10) + 1) + iVar6;
  iVar5 = (**(code **)(*(int *)*param_4 + 8))(iVar6,iVar3);
  if (iVar5 == 0) {
    iVar5 = (**(code **)(*(int *)*param_2 + 0xc))(iVar6,iVar3);
    if (iVar5 == 0) {
      pvVar4 = TlsGetValue(DAT_0195b8f8);
      puVar1 = *(undefined4 **)((int)pvVar4 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
        *puVar1 = &DAT_00f2f250;
        uVar2 = rdtsc();
        puVar1[1] = (int)uVar2;
        *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
      }
      return 0;
    }
    hk_00a3ca30(unaff_retaddr,iVar5,param_1);
  }
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  return iVar5;
}



// 00a3cc20  hkWaveletSkeletalAnimation::vf03

void hkWaveletSkeletalAnimation::vf03(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  float fVar3;
  LPVOID pvVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int in_ECX;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  float10 extraout_ST0;
  int local_64;
  float local_60;
  int local_40;
  int local_3c;
  int local_38;
  undefined1 local_34 [24];
  int local_1c;
  int local_18;
  int local_14;
  
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "LtSampleWave";
    puVar1[3] = "StStaticW";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 4;
  }
  iVar5 = *(int *)(in_ECX + 0x3c) + *(int *)(in_ECX + 0x54);
  uVar14 = *(uint *)(in_ECX + 0x2c);
  if (param_2 != *(int *)(in_ECX + 0x10)) {
    FUN_00a44e50(iVar5,param_2,local_34);
    uVar14 = local_14 + local_18 + local_1c;
  }
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "StDecompressW";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  iVar12 = *(int *)(in_ECX + 0x20);
  param_1 = Math_RoundDoubleToInt64();
  iVar12 = iVar12 + -2;
  if (iVar12 < param_1) {
    param_1 = iVar12;
  }
  local_60 = (float)(extraout_ST0 - (float10)param_1);
  if (1.0 < local_60) {
    local_60 = 1.0;
  }
  fVar3 = local_60;
  iVar12 = *(int *)(in_ECX + 0x24);
  fVar8 = 1.0 - local_60;
  piVar6 = TlsGetValue(DAT_0195b754);
  local_60 = (float)piVar6[8];
  uVar11 = iVar12 * uVar14 * 4 + 0x10 & 0xfffffff0;
  uVar10 = (int)local_60 + uVar11;
  if ((uint)piVar6[0xb] < uVar10) {
    local_60 = (float)(**(code **)(*piVar6 + 0x14))(uVar11);
  }
  else {
    piVar6[8] = uVar10;
  }
  piVar6 = TlsGetValue(DAT_0195b754);
  local_64 = piVar6[8];
  uVar11 = uVar14 * 4 + 0x10 & 0xfffffff0;
  uVar10 = local_64 + uVar11;
  if ((uint)piVar6[0xb] < uVar10) {
    local_64 = (**(code **)(*piVar6 + 0x14))(uVar11);
  }
  else {
    piVar6[8] = uVar10;
  }
  if (param_4 == 0) {
LAB_00a3cdce:
    Havok::hk_00a3ca30(param_1,local_60,uVar14);
    fVar7 = local_60;
  }
  else {
    fVar7 = (float)Havok::hk_00a3cb10();
    if (fVar7 == 0.0) goto LAB_00a3cdce;
  }
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "StInterp";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  iVar12 = param_1 % *(int *)(in_ECX + 0x24);
  if (iVar12 + 1 != *(int *)(in_ECX + 0x24)) {
    uVar10 = 0;
    if (3 < (int)uVar14) {
      iVar13 = (uVar14 - 4 >> 2) + 1;
      uVar10 = iVar13 * 4;
      pfVar9 = (float *)(local_64 + 8);
      do {
        pfVar9[-2] = *(float *)((int)fVar7 + iVar12 * 4) * fVar8 +
                     *(float *)((int)fVar7 + 4 + iVar12 * 4) * fVar3;
        iVar12 = iVar12 + *(int *)(in_ECX + 0x24);
        pfVar9[-1] = *(float *)((int)fVar7 + iVar12 * 4) * fVar8 +
                     *(float *)((int)fVar7 + 4 + iVar12 * 4) * fVar3;
        iVar12 = iVar12 + *(int *)(in_ECX + 0x24);
        *pfVar9 = *(float *)((int)fVar7 + iVar12 * 4) * fVar8 +
                  *(float *)((int)fVar7 + 4 + iVar12 * 4) * fVar3;
        iVar12 = iVar12 + *(int *)(in_ECX + 0x24);
        pfVar9[1] = *(float *)((int)fVar7 + iVar12 * 4) * fVar8 +
                    *(float *)((int)fVar7 + 4 + iVar12 * 4) * fVar3;
        iVar12 = iVar12 + *(int *)(in_ECX + 0x24);
        iVar13 = iVar13 + -1;
        pfVar9 = pfVar9 + 4;
      } while (iVar13 != 0);
    }
    while (uVar10 < uVar14) {
      uVar10 = uVar10 + 1;
      *(float *)(local_64 + -4 + uVar10 * 4) =
           *(float *)((int)fVar7 + iVar12 * 4) * fVar8 +
           *(float *)((int)fVar7 + 4 + iVar12 * 4) * fVar3;
      iVar12 = iVar12 + *(int *)(in_ECX + 0x24);
    }
    goto LAB_00a3ced3;
  }
  uVar10 = 0;
  if (3 < (int)uVar14) {
    iVar13 = (uVar14 - 4 >> 2) + 1;
    uVar10 = iVar13 * 4;
    pfVar9 = (float *)(local_64 + 8);
    do {
      pfVar9[-2] = *(float *)((int)fVar7 + iVar12 * 4) * fVar8;
      iVar12 = iVar12 + *(int *)(in_ECX + 0x24);
      pfVar9[-1] = *(float *)((int)fVar7 + iVar12 * 4) * fVar8;
      iVar12 = iVar12 + *(int *)(in_ECX + 0x24);
      *pfVar9 = *(float *)((int)fVar7 + iVar12 * 4) * fVar8;
      iVar12 = iVar12 + *(int *)(in_ECX + 0x24);
      pfVar9[1] = *(float *)((int)fVar7 + iVar12 * 4) * fVar8;
      iVar12 = iVar12 + *(int *)(in_ECX + 0x24);
      iVar13 = iVar13 + -1;
      pfVar9 = pfVar9 + 4;
    } while (iVar13 != 0);
  }
  while (uVar10 < uVar14) {
    uVar10 = uVar10 + 1;
    *(float *)(local_64 + -4 + uVar10 * 4) = *(float *)((int)fVar7 + iVar12 * 4) * fVar8;
    iVar12 = iVar12 + *(int *)(in_ECX + 0x24);
  }
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "StDecompressW";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  iVar12 = 0;
  if (param_4 == 0) {
LAB_00a3d083:
    Havok::hk_00a3ca30(param_1 + 1,local_60,uVar14);
    fVar8 = local_60;
  }
  else {
    fVar8 = (float)Havok::hk_00a3cb10();
    if (fVar8 == 0.0) goto LAB_00a3d083;
  }
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "StInterp";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  uVar10 = 0;
  if (3 < (int)uVar14) {
    iVar13 = (uVar14 - 4 >> 2) + 1;
    uVar10 = iVar13 * 4;
    pfVar9 = (float *)(local_64 + 8);
    do {
      pfVar9[-2] = *(float *)((int)fVar8 + iVar12 * 4) * fVar3 + pfVar9[-2];
      iVar12 = iVar12 + *(int *)(in_ECX + 0x24);
      pfVar9[-1] = *(float *)((int)fVar8 + iVar12 * 4) * fVar3 + pfVar9[-1];
      iVar12 = iVar12 + *(int *)(in_ECX + 0x24);
      *pfVar9 = *(float *)((int)fVar8 + iVar12 * 4) * fVar3 + *pfVar9;
      iVar12 = iVar12 + *(int *)(in_ECX + 0x24);
      pfVar9[1] = *(float *)((int)fVar8 + iVar12 * 4) * fVar3 + pfVar9[1];
      iVar12 = iVar12 + *(int *)(in_ECX + 0x24);
      iVar13 = iVar13 + -1;
      pfVar9 = pfVar9 + 4;
    } while (iVar13 != 0);
  }
  while (uVar10 < uVar14) {
    uVar10 = uVar10 + 1;
    *(float *)(local_64 + -4 + uVar10 * 4) =
         *(float *)((int)fVar8 + iVar12 * 4) * fVar3 + *(float *)(local_64 + -4 + uVar10 * 4);
    iVar12 = iVar12 + *(int *)(in_ECX + 0x24);
  }
LAB_00a3ced3:
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "StRecomposeW";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  local_38 = *(int *)(in_ECX + 0x40) + *(int *)(in_ECX + 0x54);
  local_40 = param_2;
  local_3c = iVar5;
  Havok::hk_00a45810(&local_40,local_64,param_3);
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_00fc9640;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  piVar6 = TlsGetValue(DAT_0195b754);
  piVar6[8] = local_64;
  if (local_64 == piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(local_64);
  }
  piVar6 = TlsGetValue(DAT_0195b754);
  piVar6[8] = (int)local_60;
  if (local_60 == (float)piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(local_60);
  }
  return;
}



// 00a3d1c0  hkSkeletalAnimation::vf05

undefined4 hkSkeletalAnimation::vf05(void)

{
  return 0;
}



// 00a3d1e0  hkSkeletalAnimation::vf03

/* Source: n.inl */

void hkSkeletalAnimation::vf03(void)

{
  undefined1 local_200 [512];
  
  hkErrStream::ctor_dtor(local_200,0x200);
  Log_WriteStringOrNull("samplePartialPose not implemented for this type of animation");
  (**(code **)(*DAT_0195b8f4 + 8))
            (3,0x54e32123,local_200,"..\\hkanimation/animation/hkSkeletalAnimation.inl",0x1a);
  hkBaseObject::ctor_dtor();
  return;
}



// 00a3d240  hkSkeletalAnimation::vf06

/* Source: n.inl */

void hkSkeletalAnimation::vf06(void)

{
  undefined1 local_200 [512];
  
  hkErrStream::ctor_dtor(local_200,0x200);
  Log_WriteStringOrNull("getDataChunks not implemented for this type of animation");
  (**(code **)(*DAT_0195b8f4 + 8))
            (3,0x54e32124,local_200,"..\\hkanimation/animation/hkSkeletalAnimation.inl",0x26);
  hkBaseObject::ctor_dtor();
  return;
}



// 00a3d4b0  hkSkeletalAnimation::vf00

void hkSkeletalAnimation::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x35);
  }
  return;
}



// 00a3d510  hkWaveletSkeletalAnimation::vf00

void hkWaveletSkeletalAnimation::vf00(byte param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (*(short *)(in_ECX + 1) != 0) {
    uVar1 = in_ECX[0x15];
    uVar2 = in_ECX[0x16];
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(uVar1,uVar2,0x36);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x36);
  }
  return;
}



// 00a3d750  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkSkeletonMapper::vftable;
  Havok::hk_00a3f2d0();
  *in_ECX = vftable;
  return;
}



// 00a3d7a0  FUN_00a3d7a0

/* AI guess (low): Geom_ProcessTriangles - Long geometry body, no named callees
   AI guess (low): Geom_ProcessTriangles - long geometry body, no named callees */

void FUN_00a3d7a0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  float *pfVar1;
  undefined4 *puVar2;
  short sVar3;
  short sVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  float fVar7;
  LPVOID pvVar8;
  int iVar9;
  int *piVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  float *pfVar14;
  uint uVar15;
  short *psVar16;
  int iVar17;
  code *pcVar18;
  float *pfVar19;
  float10 fVar20;
  int iStack_1e0;
  int local_1dc;
  int local_1d8;
  int iStack_1b0;
  float local_1ac;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float fStack_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float fStack_150;
  float fStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_13c;
  int iStack_138;
  float local_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_108;
  float local_104;
  float fStack_100;
  float fStack_fc;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  float local_94;
  float local_90;
  float local_8c;
  float fStack_84;
  float local_80;
  float local_7c;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined1 auStack_24 [32];
  
  pcVar18 = TlsGetValue_exref;
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar5 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar5 = "LtMapPose";
    puVar5[3] = "Stinit";
    uVar6 = rdtsc();
    puVar5[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar5 + 4;
  }
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar5 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar5 = "StsimpleMappings";
    uVar6 = rdtsc();
    puVar5[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar5 + 3;
  }
  local_1d8 = *(int *)(param_1 + 0x14);
  if (0 < local_1d8) {
    local_1ac = 0.0;
    do {
      psVar16 = (short *)(*(int *)(param_1 + 0x10) + (int)local_1ac);
      pfVar19 = (float *)(*psVar16 * 0x30 + param_2);
      local_160 = -0.5;
      pfVar1 = pfVar19 + 4;
      local_15c = -0.5;
      fVar11 = pfVar19[7];
      local_158 = -0.5;
      local_154 = -0.5;
      local_174 = fVar11 * fVar11;
      local_180 = local_174 + -0.5;
      pfVar14 = (float *)(psVar16[1] * 0x30 + param_4);
      local_17c = local_174 + -0.5;
      local_178 = local_174 + -0.5;
      local_174 = local_174 + -0.5;
      fVar7 = *(float *)(psVar16 + 0xc) * pfVar19[6] +
              *(float *)(psVar16 + 8) * *pfVar1 + *(float *)(psVar16 + 10) * pfVar19[5];
      local_170 = *(float *)(psVar16 + 0xc) * pfVar19[5] - *(float *)(psVar16 + 10) * pfVar19[6];
      local_16c = *(float *)(psVar16 + 8) * pfVar19[6] - *(float *)(psVar16 + 0xc) * *pfVar1;
      local_168 = *(float *)(psVar16 + 10) * *pfVar1 - *(float *)(psVar16 + 8) * pfVar19[5];
      local_190 = local_170 * fVar11 + fVar7 * *pfVar1 + local_180 * *(float *)(psVar16 + 8);
      local_18c = fVar11 * local_16c + fVar7 * pfVar19[5] + *(float *)(psVar16 + 10) * local_17c;
      local_188 = fVar11 * local_168 + fVar7 * pfVar19[6] + *(float *)(psVar16 + 0xc) * local_178;
      local_184 = fVar11 * 0.0 + fVar7 * pfVar19[7] + *(float *)(psVar16 + 0xe) * local_174;
      local_190 = local_190 + local_190;
      local_18c = local_18c + local_18c;
      local_188 = local_188 + local_188;
      local_184 = local_184 + local_184;
      *pfVar14 = *pfVar19 + local_190;
      pfVar14[1] = pfVar19[1] + local_18c;
      pfVar14[2] = pfVar19[2] + local_188;
      pfVar14[3] = pfVar19[3] + local_184;
      Quat_Multiply(pfVar1,psVar16 + 0x10);
      local_1ac = (float)((int)local_1ac + 0x40);
      local_1d8 = local_1d8 + -1;
      pfVar14[8] = pfVar19[8] * *(float *)(psVar16 + 0x18);
      pfVar14[9] = *(float *)(psVar16 + 0x1a) * pfVar19[9];
      pfVar14[10] = *(float *)(psVar16 + 0x1c) * pfVar19[10];
      pfVar14[0xb] = *(float *)(psVar16 + 0x1e) * pfVar19[0xb];
    } while (local_1d8 != 0);
    pcVar18 = TlsGetValue_exref;
  }
  iVar9 = (*pcVar18)(DAT_0195b8f8);
  puVar5 = *(undefined4 **)(iVar9 + 4);
  if (puVar5 < *(undefined4 **)(iVar9 + 0xc)) {
    *puVar5 = "StchainMappings";
    uVar6 = rdtsc();
    puVar5[1] = (int)uVar6;
    *(undefined4 **)(iVar9 + 4) = puVar5 + 3;
  }
  local_1d8 = *(int *)(param_1 + 0x20);
  if (0 < local_1d8) {
    local_1dc = 0;
    do {
      psVar16 = (short *)(*(int *)(param_1 + 0x1c) + local_1dc);
      fStack_108 = (float)(uint)(ushort)psVar16[2];
      sVar3 = psVar16[1];
      sVar4 = psVar16[3];
      pfVar19 = (float *)(*psVar16 * 0x30 + param_2);
      fVar11 = pfVar19[7];
      pfVar14 = (float *)(param_4 + psVar16[2] * 0x30);
      pfVar1 = pfVar19 + 4;
      local_d8 = fVar11 * fVar11;
      uStack_f4 = 0xbf000000;
      local_f0 = 0xbf000000;
      local_e4 = local_d8 + -0.5;
      local_ec = 0xbf000000;
      local_e8 = 0xbf000000;
      local_e0 = local_d8 + -0.5;
      local_dc = local_d8 + -0.5;
      local_d8 = local_d8 + -0.5;
      fVar7 = pfVar19[6] * *(float *)(psVar16 + 0xc) +
              *(float *)(psVar16 + 8) * *pfVar1 + pfVar19[5] * *(float *)(psVar16 + 10);
      local_94 = pfVar19[5] * *(float *)(psVar16 + 0xc) - pfVar19[6] * *(float *)(psVar16 + 10);
      local_90 = *(float *)(psVar16 + 8) * pfVar19[6] - *pfVar1 * *(float *)(psVar16 + 0xc);
      local_8c = *pfVar1 * *(float *)(psVar16 + 10) - *(float *)(psVar16 + 8) * pfVar19[5];
      local_c4 = local_94 * fVar11 + *(float *)(psVar16 + 8) * local_e4 + fVar7 * *pfVar1;
      local_c0 = fVar11 * local_90 + pfVar19[5] * fVar7 + *(float *)(psVar16 + 10) * local_e0;
      local_bc = fVar11 * local_8c + pfVar19[6] * fVar7 + *(float *)(psVar16 + 0xc) * local_dc;
      local_b8 = fVar11 * 0.0 + fVar7 * pfVar19[7] + *(float *)(psVar16 + 0xe) * local_d8;
      local_c4 = local_c4 + local_c4;
      local_c0 = local_c0 + local_c0;
      local_bc = local_bc + local_bc;
      local_b8 = local_b8 + local_b8;
      *pfVar14 = local_c4 + *pfVar19;
      pfVar14[1] = pfVar19[1] + local_c0;
      pfVar14[2] = pfVar19[2] + local_bc;
      pfVar14[3] = pfVar19[3] + local_b8;
      Quat_Multiply(pfVar1,psVar16 + 0x10);
      pfVar14[8] = pfVar19[8] * *(float *)(psVar16 + 0x18);
      pfVar14[9] = *(float *)(psVar16 + 0x1a) * pfVar19[9];
      pfVar14[10] = *(float *)(psVar16 + 0x1c) * pfVar19[10];
      iStack_138 = (int)sVar4;
      pfVar14[0xb] = *(float *)(psVar16 + 0x1e) * pfVar19[0xb];
      iVar9 = iStack_138 - fStack_108._0_2_;
      local_184 = 0.0;
      local_180 = 0.0;
      uVar15 = iVar9 + 1;
      local_17c = -0.0;
      piVar10 = TlsGetValue(DAT_0195b754);
      fVar11 = (float)piVar10[8];
      uVar13 = iVar9 + 0x11 + uVar15 & 0xfffffff0;
      uVar12 = (int)fVar11 + uVar13;
      if ((uint)piVar10[0xb] < uVar12) {
        fVar11 = (float)(**(code **)(*piVar10 + 0x14))(uVar13);
      }
      else {
        piVar10[8] = uVar12;
      }
      local_17c = (float)(uVar15 | 0x80000000);
      local_184 = fVar11;
      local_178 = fVar11;
      FUN_00a490b0((int)&uStack_13c + 3,*(undefined4 *)(param_1 + 0xc),fStack_108,sVar4,&local_184);
      fStack_164 = *(float *)(iStack_138 * 0x30 + param_3);
      iVar9 = iStack_138 * 0x30 + param_3;
      local_160 = *(float *)(iVar9 + 4);
      local_15c = *(float *)(iVar9 + 8);
      local_158 = *(float *)(iVar9 + 0xc);
      for (iVar9 = (int)local_180 + -2; 0 < iVar9; iVar9 = iVar9 + -1) {
        Math_ApplyQuatDelta(*(short *)((int)local_184 + iVar9 * 2) * 0x30 + param_3,&fStack_164);
      }
      Math_ApplyQuatDelta(pfVar14,&fStack_164);
      pfVar19 = (float *)(sVar3 * 0x30 + param_2);
      local_a4 = 0xbf000000;
      fVar11 = pfVar19[7];
      pfVar1 = pfVar19 + 4;
      local_a0 = 0xbf000000;
      local_9c = 0xbf000000;
      local_a8 = fVar11 * fVar11;
      local_98 = 0xbf000000;
      local_b4 = local_a8 + -0.5;
      local_b0 = local_a8 + -0.5;
      local_ac = local_a8 + -0.5;
      local_a8 = local_a8 + -0.5;
      fVar7 = *(float *)(psVar16 + 0x24) * pfVar19[6] +
              pfVar19[5] * *(float *)(psVar16 + 0x22) + *(float *)(psVar16 + 0x20) * *pfVar1;
      fStack_84 = *(float *)(psVar16 + 0x24) * pfVar19[5] - pfVar19[6] * *(float *)(psVar16 + 0x22);
      local_80 = *(float *)(psVar16 + 0x20) * pfVar19[6] - *(float *)(psVar16 + 0x24) * *pfVar1;
      local_7c = *pfVar1 * *(float *)(psVar16 + 0x22) - *(float *)(psVar16 + 0x20) * pfVar19[5];
      local_d4 = fStack_84 * fVar11 + fVar7 * *pfVar1 + local_b4 * *(float *)(psVar16 + 0x20);
      local_d0 = fVar11 * local_80 + fVar7 * pfVar19[5] + local_b0 * *(float *)(psVar16 + 0x22);
      local_cc = fVar11 * local_7c + fVar7 * pfVar19[6] + *(float *)(psVar16 + 0x24) * local_ac;
      local_c8 = fVar11 * 0.0 + fVar7 * pfVar19[7] + *(float *)(psVar16 + 0x26) * local_a8;
      local_d4 = local_d4 + local_d4;
      local_d0 = local_d0 + local_d0;
      local_cc = local_cc + local_cc;
      local_c8 = local_c8 + local_c8;
      fStack_54 = *pfVar19 + local_d4;
      local_50 = pfVar19[1] + local_d0;
      local_4c = pfVar19[2] + local_cc;
      local_48 = pfVar19[3] + local_c8;
      Quat_Multiply(pfVar1,psVar16 + 0x28);
      local_194 = fStack_164 - *pfVar14;
      local_190 = local_160 - pfVar14[1];
      local_18c = local_15c - pfVar14[2];
      local_188 = local_158 - pfVar14[3];
      if (local_18c * local_18c + local_190 * local_190 + local_194 * local_194 == 0.0) {
        local_1ac = 0.0;
      }
      else {
        fVar20 = (float10)_CIsqrt();
        local_1ac = 1.0 / (float)fVar20;
      }
      fVar11 = 0.0;
      local_194 = local_1ac * local_194;
      local_190 = local_1ac * local_190;
      local_18c = local_1ac * local_18c;
      local_188 = local_1ac * local_188;
      local_134 = fStack_54 - *pfVar14;
      local_130 = local_50 - pfVar14[1];
      fStack_12c = local_4c - pfVar14[2];
      fStack_128 = local_48 - pfVar14[3];
      if (fStack_12c * fStack_12c + local_134 * local_134 + local_130 * local_130 != 0.0) {
        fVar20 = (float10)_CIsqrt();
        fVar11 = 1.0 / (float)fVar20;
      }
      local_134 = fVar11 * local_134;
      local_130 = fVar11 * local_130;
      fStack_12c = fVar11 * fStack_12c;
      fStack_128 = fVar11 * fStack_128;
      Quat_FromVectorPair(&local_194,&local_134);
      fStack_60 = pfVar14[5];
      fStack_5c = pfVar14[6];
      fStack_64 = pfVar14[4];
      fStack_58 = pfVar14[7];
      Quat_Multiply(auStack_24,&fStack_64);
      pfVar14[4] = fStack_74;
      iStack_1b0 = 1;
      pfVar14[5] = fStack_70;
      pfVar14[6] = fStack_6c;
      pfVar14[7] = fStack_68;
      if (1 < (int)local_180 + -1) {
        do {
          iVar17 = *(short *)((int)local_184 + iStack_1b0 * 2) * 0x30;
          pfVar14 = (float *)(*(short *)((int)local_184 + -2 + iStack_1b0 * 2) * 0x30 + param_4);
          pfVar1 = pfVar14 + 4;
          local_154 = -0.5;
          fVar11 = pfVar14[7];
          fStack_150 = -0.5;
          fStack_14c = -0.5;
          fStack_118 = fVar11 * fVar11;
          uStack_148 = 0xbf000000;
          fStack_124 = fStack_118 + -0.5;
          fStack_120 = fStack_118 + -0.5;
          fStack_11c = fStack_118 + -0.5;
          fStack_118 = fStack_118 + -0.5;
          fVar7 = pfVar14[6] * *(float *)(iVar17 + 8 + param_3) +
                  pfVar14[5] * *(float *)(iVar17 + 4 + param_3) +
                  *pfVar1 * *(float *)(iVar17 + param_3);
          local_104 = pfVar14[5] * *(float *)(iVar17 + 8 + param_3) -
                      pfVar14[6] * *(float *)(iVar17 + 4 + param_3);
          fStack_100 = pfVar14[6] * *(float *)(iVar17 + param_3) -
                       *pfVar1 * *(float *)(iVar17 + 8 + param_3);
          fStack_fc = *pfVar1 * *(float *)(iVar17 + 4 + param_3) -
                      pfVar14[5] * *(float *)(iVar17 + param_3);
          local_174 = local_104 * fVar11 +
                      fVar7 * *pfVar1 + fStack_124 * *(float *)(iVar17 + param_3);
          local_170 = fVar11 * fStack_100 +
                      fVar7 * pfVar14[5] + *(float *)(iVar17 + 4 + param_3) * fStack_120;
          local_16c = fVar11 * fStack_fc +
                      fVar7 * pfVar14[6] + fStack_11c * *(float *)(iVar17 + 8 + param_3);
          local_168 = fVar11 * 0.0 +
                      fVar7 * pfVar14[7] + *(float *)(iVar17 + 0xc + param_3) * fStack_118;
          local_174 = local_174 + local_174;
          local_170 = local_170 + local_170;
          local_16c = local_16c + local_16c;
          local_168 = local_168 + local_168;
          *(float *)(iVar17 + param_4) = local_174 + *pfVar14;
          *(float *)(iVar17 + 4 + param_4) = pfVar14[1] + local_170;
          *(float *)(iVar17 + 8 + param_4) = pfVar14[2] + local_16c;
          *(float *)(iVar17 + 0xc + param_4) = pfVar14[3] + local_168;
          Quat_Multiply(pfVar1,iVar17 + 0x10 + param_3);
          iVar9 = iVar17 + 0x20 + param_3;
          pfVar1 = (float *)(iVar17 + 0x20 + param_4);
          *pfVar1 = pfVar14[8] * *(float *)(iVar17 + 0x20 + param_3);
          pfVar1[1] = *(float *)(iVar9 + 4) * pfVar14[9];
          pfVar1[2] = *(float *)(iVar9 + 8) * pfVar14[10];
          iStack_1b0 = iStack_1b0 + 1;
          pfVar1[3] = *(float *)(iVar9 + 0xc) * pfVar14[0xb];
        } while (iStack_1b0 < (int)local_180 + -1);
      }
      fVar11 = local_178;
      piVar10 = TlsGetValue(DAT_0195b754);
      piVar10[8] = (int)fVar11;
      if (fVar11 == (float)piVar10[10]) {
        (**(code **)(*piVar10 + 0x18))(fVar11);
      }
      if (-1 < (int)local_17c) {
        uVar12 = (uint)local_17c & 0x3fffffff;
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(local_184,uVar12 * 2,0x15);
      }
      local_1dc = local_1dc + 0x70;
      local_1d8 = local_1d8 + -1;
    } while (local_1d8 != 0);
    pcVar18 = TlsGetValue_exref;
  }
  iVar9 = (*pcVar18)(DAT_0195b8f8);
  puVar5 = *(undefined4 **)(iVar9 + 4);
  if (puVar5 < *(undefined4 **)(iVar9 + 0xc)) {
    *puVar5 = "StunmappedBones";
    uVar6 = rdtsc();
    puVar5[1] = (int)uVar6;
    *(undefined4 **)(iVar9 + 4) = puVar5 + 3;
  }
  uStack_13c = *(int *)(param_1 + 0x2c);
  if ((*(char *)(param_1 + 0x34) != '\0') && (iStack_1e0 = 0, 0 < uStack_13c)) {
    do {
      iVar9 = (int)*(short *)(*(int *)(param_1 + 0x28) + iStack_1e0 * 2);
      sVar3 = *(short *)(*(int *)(*(int *)(param_1 + 0xc) + 4) + iVar9 * 2);
      if (sVar3 == -1) {
        iVar9 = iVar9 * 0x30;
        puVar5 = (undefined4 *)(iVar9 + 0x20 + param_3);
        *(undefined4 *)(iVar9 + param_4) = *(undefined4 *)(iVar9 + param_3);
        *(undefined4 *)(iVar9 + 4 + param_4) = *(undefined4 *)(iVar9 + 4 + param_3);
        *(undefined4 *)(iVar9 + 8 + param_4) = *(undefined4 *)(iVar9 + 8 + param_3);
        *(undefined4 *)(iVar9 + 0xc + param_4) = *(undefined4 *)(iVar9 + 0xc + param_3);
        *(undefined4 *)(iVar9 + 0x10 + param_4) = *(undefined4 *)(iVar9 + 0x10 + param_3);
        *(undefined4 *)(iVar9 + 0x14 + param_4) = *(undefined4 *)(iVar9 + 0x14 + param_3);
        *(undefined4 *)(iVar9 + 0x18 + param_4) = *(undefined4 *)(iVar9 + 0x18 + param_3);
        *(undefined4 *)(iVar9 + 0x1c + param_4) = *(undefined4 *)(iVar9 + 0x1c + param_3);
        puVar2 = (undefined4 *)(iVar9 + 0x20 + param_4);
        *puVar2 = *puVar5;
        puVar2[1] = puVar5[1];
        puVar2[2] = puVar5[2];
        puVar2[3] = puVar5[3];
      }
      else {
        iVar9 = iVar9 * 0x30;
        pfVar14 = (float *)(sVar3 * 0x30 + param_4);
        pfVar1 = pfVar14 + 4;
        local_178 = -0.5;
        fVar11 = pfVar14[7];
        local_174 = -0.5;
        local_170 = -0.5;
        fStack_11c = fVar11 * fVar11;
        local_16c = -0.5;
        fStack_128 = fStack_11c + -0.5;
        fStack_124 = fStack_11c + -0.5;
        fStack_120 = fStack_11c + -0.5;
        fStack_11c = fStack_11c + -0.5;
        fVar7 = *(float *)(iVar9 + 8 + param_3) * pfVar14[6] +
                pfVar14[5] * *(float *)(iVar9 + 4 + param_3) + *pfVar1 * *(float *)(iVar9 + param_3)
        ;
        fStack_108 = *(float *)(iVar9 + 8 + param_3) * pfVar14[5] -
                     pfVar14[6] * *(float *)(iVar9 + 4 + param_3);
        local_104 = pfVar14[6] * *(float *)(iVar9 + param_3) -
                    *(float *)(iVar9 + 8 + param_3) * *pfVar1;
        fStack_100 = *pfVar1 * *(float *)(iVar9 + 4 + param_3) -
                     pfVar14[5] * *(float *)(iVar9 + param_3);
        local_158 = fVar11 * fStack_108 + fVar7 * *pfVar1 + fStack_128 * *(float *)(iVar9 + param_3)
        ;
        local_154 = fVar11 * local_104 +
                    fVar7 * pfVar14[5] + fStack_124 * *(float *)(iVar9 + 4 + param_3);
        fStack_150 = fVar11 * fStack_100 +
                     fVar7 * pfVar14[6] + *(float *)(iVar9 + 8 + param_3) * fStack_120;
        fStack_14c = fVar11 * 0.0 +
                     fVar7 * pfVar14[7] + *(float *)(iVar9 + 0xc + param_3) * fStack_11c;
        local_158 = local_158 + local_158;
        local_154 = local_154 + local_154;
        fStack_150 = fStack_150 + fStack_150;
        fStack_14c = fStack_14c + fStack_14c;
        *(float *)(iVar9 + param_4) = local_158 + *pfVar14;
        *(float *)(iVar9 + 4 + param_4) = pfVar14[1] + local_154;
        *(float *)(iVar9 + 8 + param_4) = pfVar14[2] + fStack_150;
        *(float *)(iVar9 + 0xc + param_4) = pfVar14[3] + fStack_14c;
        Quat_Multiply(pfVar1,iVar9 + 0x10 + param_3);
        iVar17 = iVar9 + 0x20 + param_3;
        pfVar1 = (float *)(iVar9 + 0x20 + param_4);
        *pfVar1 = pfVar14[8] * *(float *)(iVar9 + 0x20 + param_3);
        pfVar1[1] = *(float *)(iVar17 + 4) * pfVar14[9];
        pfVar1[2] = *(float *)(iVar17 + 8) * pfVar14[10];
        pfVar1[3] = *(float *)(iVar17 + 0xc) * pfVar14[0xb];
      }
      iStack_1e0 = iStack_1e0 + 1;
    } while (iStack_1e0 < uStack_13c);
  }
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar5 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar5 = "StenforceConstraints";
    uVar6 = rdtsc();
    puVar5[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar5 + 3;
  }
  if (param_5 == 1) {
    FUN_00a48c60(*(undefined4 *)(param_1 + 0xc),param_4);
  }
  else if (param_5 == 2) {
    Skel_ApplyWeightedTransforms(*(undefined4 *)(param_1 + 0xc),param_3,param_4);
  }
  pvVar8 = TlsGetValue(DAT_0195b8f8);
  puVar5 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar5 = &DAT_00fc9640;
    uVar6 = rdtsc();
    puVar5[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar8 + 4) = puVar5 + 3;
  }
  return;
}



// 00a3e940  Havok::hk_00a3e940

void Havok::hk_00a3e940(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)hk_00a443a0();
  uVar1 = *puVar3;
  puVar3 = (undefined4 *)Skel_GetPoseMemberPtr();
  uVar2 = *puVar3;
  puVar3 = (undefined4 *)hk_00a43d20();
  FUN_00a3d7a0(param_1,uVar1,uVar2,*puVar3,param_4);
  return;
}



// 00a3eb40  Quat_FromVectorPair

/* AI name (med): Dot product test, cross product into quaternion */

void Quat_FromVectorPair(float *param_1,float *param_2)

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
  float *in_ECX;
  float10 fVar10;
  
  fVar1 = param_1[2] * param_2[2] + param_1[1] * param_2[1] + *param_1 * *param_2;
  if (0.99999 < fVar1) {
    *in_ECX = 0.0;
    in_ECX[1] = 0.0;
    in_ECX[2] = 0.0;
    in_ECX[3] = 1.0;
    return;
  }
  if (fVar1 < -0.99999) {
    Vec3_OrthoBasis(param_1);
    return;
  }
  fVar10 = (float10)_CIsqrt();
  fVar1 = param_1[2];
  fVar2 = *param_2;
  fVar3 = param_2[2];
  fVar4 = *param_1;
  fVar5 = *param_1;
  fVar6 = param_2[1];
  fVar7 = *param_2;
  fVar8 = param_1[1];
  fVar9 = 0.5 / (float)fVar10;
  *in_ECX = fVar9 * (param_2[2] * param_1[1] - param_1[2] * param_2[1]);
  in_ECX[1] = (fVar1 * fVar2 - fVar3 * fVar4) * fVar9;
  in_ECX[2] = fVar9 * (fVar5 * fVar6 - fVar7 * fVar8);
  in_ECX[3] = (float)fVar10;
  return;
}



// 00a3ecf0  Class_ReleaseTlsBlock

/* AI name (med): TlsGetValue then frees block with size 0x15 */

void Class_ReleaseTlsBlock(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 6,0x15);
  }
  return;
}



// 00a3ed20  Pool_ReleaseTlsBlock

/* AI guess (low): Pool_ReleaseTlsBlock - Releases TLS block sized by count field
   AI name (med): gets TLS value and frees block sized by count */

void Pool_ReleaseTlsBlock(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,(uVar1 & 0x3fffffff) * 0x70,0x15);
  }
  return;
}



// 00a3edf0  Struct_CopyFromShorts

/* AI name (med): Copies 0x37 short-sized fields from parameter */

void Struct_CopyFromShorts(undefined2 *param_1)

{
  undefined2 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 10) = *(undefined4 *)(param_1 + 10);
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0xe) = *(undefined4 *)(param_1 + 0xe);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x12) = *(undefined4 *)(param_1 + 0x12);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(in_ECX + 0x16) = *(undefined4 *)(param_1 + 0x16);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(in_ECX + 0x1a) = *(undefined4 *)(param_1 + 0x1a);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(in_ECX + 0x1e) = *(undefined4 *)(param_1 + 0x1e);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(in_ECX + 0x22) = *(undefined4 *)(param_1 + 0x22);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(in_ECX + 0x26) = *(undefined4 *)(param_1 + 0x26);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(in_ECX + 0x2a) = *(undefined4 *)(param_1 + 0x2a);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(in_ECX + 0x2e) = *(undefined4 *)(param_1 + 0x2e);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(in_ECX + 0x32) = *(undefined4 *)(param_1 + 0x32);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(in_ECX + 0x36) = *(undefined4 *)(param_1 + 0x36);
  return;
}



// 00a3eeb0  Buffer_FreeTlsStride64

/* AI name (med): frees TLS buffer with stride 64 */

void Buffer_FreeTlsStride64(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 6,0x15);
  }
  return;
}



// 00a3eee0  Pool_FreeTlsBlockAlt

/* AI guess (low): Class_FreeTlsBuffer - gets TLS value and frees buffer
   AI name (med): gets TLS value, frees block sized by count, duplicate */

void Pool_FreeTlsBlockAlt(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,(uVar1 & 0x3fffffff) * 0x70,0x15);
  }
  return;
}



// 00a3ef10  Vec2_AssignCopy

/* AI name (med): resizes and copies two-byte elements */

void Vec2_AssignCopy(int *param_1)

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
      Pool_FreeBlock(*in_ECX,uVar5 * 2,0x15);
    }
    TlsGetValue(DAT_0195b754);
    uVar1 = Alloc_FreeSized(param_1[1] * 2,0x15);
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



// 00a3f2d0  Havok::hk_00a3f2d0

void Havok::hk_00a3f2d0(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x28);
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x20),(uVar1 & 0x3fffffff) * 2,0x15);
  }
  uVar1 = *(uint *)(in_ECX + 0x1c);
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x14),(uVar1 & 0x3fffffff) * 0x70,0x15);
  }
  iVar2 = *(int *)(in_ECX + 0x10);
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(in_ECX + 8),iVar2 << 6,0x15);
  }
  return;
}



// 00a3f380  TLS_GetSlotValue

/* AI name (med): Reads thread-local slot value */

void TLS_GetSlotValue(uint param_1)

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
  uVar4 = param_1 * 2 + 0x10 & 0xfffffff0;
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



// 00a3f450  Vec_CopyWithTlsAlloc

/* AI name (med): Grows buffer via TLS allocator, copies elements */

int * Vec_CopyWithTlsAlloc(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *in_ECX;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  
  uVar1 = in_ECX[2];
  if ((int)(uVar1 & 0x3fffffff) < param_1[1]) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*in_ECX,uVar1 << 6,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar4 = Alloc_FreeSized(param_1[1] << 6,0x15);
    *in_ECX = iVar4;
    in_ECX[2] = in_ECX[2] & 0x40000000U | param_1[1];
  }
  iVar8 = param_1[1];
  iVar2 = *in_ECX;
  iVar4 = 0;
  in_ECX[1] = iVar8;
  iVar3 = *param_1;
  if (3 < iVar8) {
    iVar7 = (iVar8 - 4U >> 2) + 1;
    iVar4 = iVar7 * 4;
    puVar5 = (undefined4 *)(iVar2 + 100);
    puVar6 = (undefined4 *)(iVar3 + 0x6c);
    do {
      *(undefined2 *)(puVar5 + -0x19) = *(undefined2 *)(puVar6 + -0x1b);
      *(undefined2 *)((int)puVar5 + -0x62) = *(undefined2 *)((int)puVar6 + -0x6a);
      puVar5[-0x15] = puVar6[-0x17];
      puVar5[-0x14] = puVar6[-0x16];
      puVar5[-0x13] = puVar6[-0x15];
      puVar5[-0x12] = puVar6[-0x14];
      puVar5[-0x11] = puVar6[-0x13];
      puVar5[-0x10] = puVar6[-0x12];
      puVar5[-0xf] = puVar6[-0x11];
      puVar5[-0xe] = puVar6[-0x10];
      puVar5[-0xd] = puVar6[-0xf];
      puVar5[-0xc] = puVar6[-0xe];
      puVar5[-0xb] = puVar6[-0xd];
      puVar5[-10] = puVar6[-0xc];
      *(undefined2 *)(puVar5 + -9) = *(undefined2 *)(puVar6 + -0xb);
      *(undefined2 *)((int)puVar5 + -0x22) = *(undefined2 *)((int)puVar6 + -0x2a);
      puVar5[-5] = puVar6[-7];
      puVar5[-4] = puVar6[-6];
      puVar5[-3] = puVar6[-5];
      puVar5[-2] = puVar6[-4];
      puVar5[-1] = puVar6[-3];
      *puVar5 = *(undefined4 *)((int)puVar5 + (iVar3 - iVar2));
      puVar5[1] = puVar6[-1];
      puVar5[2] = *puVar6;
      puVar5[3] = puVar6[1];
      puVar5[4] = puVar6[2];
      puVar5[5] = puVar6[3];
      puVar5[6] = puVar6[4];
      *(undefined2 *)(puVar5 + 7) = *(undefined2 *)(puVar6 + 5);
      *(undefined2 *)((int)puVar5 + 0x1e) = *(undefined2 *)((int)puVar6 + 0x16);
      puVar5[0xb] = puVar6[9];
      puVar5[0xc] = puVar6[10];
      puVar5[0xd] = puVar6[0xb];
      puVar5[0xe] = puVar6[0xc];
      puVar5[0xf] = puVar6[0xd];
      puVar5[0x10] = puVar6[0xe];
      puVar5[0x11] = puVar6[0xf];
      puVar5[0x12] = puVar6[0x10];
      puVar5[0x13] = puVar6[0x11];
      puVar5[0x14] = puVar6[0x12];
      puVar5[0x15] = puVar6[0x13];
      iVar7 = iVar7 + -1;
      puVar5[0x16] = puVar6[0x14];
      *(undefined2 *)(puVar5 + 0x17) = *(undefined2 *)(puVar6 + 0x15);
      *(undefined2 *)((int)puVar5 + 0x5e) = *(undefined2 *)((int)puVar6 + 0x56);
      puVar5[0x1b] = puVar6[0x19];
      puVar5[0x1c] = puVar6[0x1a];
      puVar5[0x1d] = puVar6[0x1b];
      puVar5[0x1e] = puVar6[0x1c];
      puVar5[0x1f] = puVar6[0x1d];
      puVar5[0x20] = puVar6[0x1e];
      puVar5[0x21] = puVar6[0x1f];
      puVar5[0x22] = puVar6[0x20];
      puVar5[0x23] = puVar6[0x21];
      puVar5[0x24] = puVar6[0x22];
      puVar5[0x25] = puVar6[0x23];
      puVar5[0x26] = puVar6[0x24];
      puVar5 = puVar5 + 0x40;
      puVar6 = puVar6 + 0x40;
    } while (iVar7 != 0);
  }
  if (iVar4 < iVar8) {
    iVar8 = iVar8 - iVar4;
    puVar5 = (undefined4 *)(iVar4 * 0x40 + 0x24 + iVar2);
    puVar6 = (undefined4 *)(iVar4 * 0x40 + 0x2c + iVar3);
    do {
      *(undefined2 *)(puVar5 + -9) = *(undefined2 *)(puVar6 + -0xb);
      *(undefined2 *)((int)puVar5 + -0x22) = *(undefined2 *)((int)puVar6 + -0x2a);
      iVar8 = iVar8 + -1;
      puVar5[-5] = puVar6[-7];
      puVar5[-4] = puVar6[-6];
      puVar5[-3] = puVar6[-5];
      puVar5[-2] = puVar6[-4];
      puVar5[-1] = puVar6[-3];
      *puVar5 = *(undefined4 *)((int)puVar5 + (iVar3 - iVar2));
      puVar5[1] = puVar6[-1];
      puVar5[2] = *puVar6;
      puVar5[3] = puVar6[1];
      puVar5[4] = puVar6[2];
      puVar5[5] = puVar6[3];
      puVar5[6] = puVar6[4];
      puVar5 = puVar5 + 0x10;
      puVar6 = puVar6 + 0x10;
    } while (iVar8 != 0);
  }
  return in_ECX;
}



// 00a3f740  Array70_Resize

/* AI name (med): Resizes 0x70-byte element array, copies entries */

void Array70_Resize(int *param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = in_ECX[2] & 0x3fffffff;
  if ((int)uVar3 < param_1[1]) {
    if (-1 < in_ECX[2]) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*in_ECX,uVar3 * 0x70,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar1 = Alloc_FreeSized(param_1[1] * 0x70,0x15);
    *in_ECX = iVar1;
    in_ECX[2] = in_ECX[2] & 0x40000000U | param_1[1];
  }
  iVar1 = param_1[1];
  iVar4 = *in_ECX;
  in_ECX[1] = iVar1;
  if (0 < iVar1) {
    iVar2 = *param_1 - iVar4;
    do {
      Struct_CopyFromShorts(iVar2 + iVar4);
      iVar4 = iVar4 + 0x70;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}



// 00a3f800  hkSkeletonMapper::vf00

void hkSkeletonMapper::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Havok::hk_00a3f2d0();
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x39);
  }
  return;
}



// 00a3fc90  hkInterleavedSkeletalAnimation::vf04

int hkInterleavedSkeletalAnimation::vf04(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x24) / *(int *)(in_ECX + 0x10);
}



// 00a3fca0  hkInterleavedSkeletalAnimation::vf02

void hkInterleavedSkeletalAnimation::vf02(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xc))(param_1,in_ECX[4],param_2,param_3);
  return;
}



// 00a3fcc0  hkInterleavedSkeletalAnimation::vf05

undefined4 hkInterleavedSkeletalAnimation::vf05(void)

{
  return 2;
}



// 00a3fcd0  hkInterleavedSkeletalAnimation::vf06

void hkInterleavedSkeletalAnimation::vf06(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = param_2;
  *param_2 = in_ECX;
  param_2[1] = 0x30;
  iVar1 = *(int *)(in_ECX + 0x10);
  Havok::hk_00a40570(param_1,*(undefined4 *)(in_ECX + 0xc),*(int *)(in_ECX + 0x24) / iVar1,&param_2,
                     &param_1);
  piVar2[3] = iVar1 * (int)param_2 * 0x30 + *(int *)(in_ECX + 0x20);
  piVar2[4] = *(int *)(in_ECX + 0x10) * 0x60;
  return;
}



// 00a3fd70  hkInterleavedSkeletalAnimation::ctor_dtor

void hkInterleavedSkeletalAnimation::ctor_dtor
               (undefined4 param_1,int param_2,int param_3,int *param_4)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *local_3c;
  float *local_38;
  float local_2c;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  puVar6 = (undefined4 *)*param_4;
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *(undefined2 *)((int)puVar6 + 6) = 1;
    *puVar6 = vftable;
  }
  iVar3 = puVar6[4];
  Havok::hk_00a40570(param_1,puVar6[3],(int)puVar6[9] / iVar3,&local_24,&local_2c);
  local_3c = (float *)param_4[3];
  local_38 = local_3c + iVar3 * 0xc;
  if (param_2 != 0) {
    pfVar8 = local_3c + 6;
    pfVar9 = local_38 + 6;
    fVar5 = 1.0 - local_2c;
    pfVar7 = (float *)(param_3 + 0x18);
    local_28 = param_2;
    do {
      pfVar7[-6] = *local_38 * local_2c + fVar5 * *local_3c;
      pfVar7[-5] = pfVar9[-5] * local_2c + pfVar8[-5] * fVar5;
      pfVar7[-4] = pfVar9[-4] * local_2c + pfVar8[-4] * fVar5;
      pfVar7[-3] = pfVar9[-3] * local_2c + fVar5 * pfVar8[-3];
      fVar4 = local_2c;
      if (pfVar9[1] * pfVar8[1] +
          *pfVar9 * *pfVar8 + pfVar8[-2] * pfVar9[-2] + pfVar9[-1] * pfVar8[-1] < 0.0) {
        fVar4 = -local_2c;
      }
      local_20 = fVar5 * pfVar8[-2] + fVar4 * pfVar9[-2];
      local_1c = fVar5 * pfVar8[-1] + fVar4 * pfVar9[-1];
      local_18 = fVar5 * *pfVar8 + *pfVar9 * fVar4;
      local_14 = fVar5 * pfVar8[1] + fVar4 * pfVar9[1];
      local_24 = fVar5;
      Quat_Normalize();
      pfVar7[-2] = local_20;
      local_3c = local_3c + 0xc;
      local_38 = local_38 + 0xc;
      pfVar7[-1] = local_1c;
      *pfVar7 = local_18;
      pfVar7[1] = local_14;
      pfVar7[2] = fVar5 * pfVar8[2] + local_2c * pfVar9[2];
      pfVar7[3] = pfVar9[3] * local_2c + pfVar8[3] * fVar5;
      pfVar7[4] = pfVar9[4] * local_2c + pfVar8[4] * fVar5;
      pfVar1 = pfVar8 + 5;
      pfVar8 = pfVar8 + 0xc;
      pfVar2 = pfVar9 + 5;
      pfVar9 = pfVar9 + 0xc;
      pfVar7[5] = *pfVar2 * local_2c + fVar5 * *pfVar1;
      pfVar7 = pfVar7 + 0xc;
      local_28 = local_28 + -1;
    } while (local_28 != 0);
  }
  return;
}



// 00a3ff90  hkInterleavedSkeletalAnimation::vf03

void hkInterleavedSkeletalAnimation::vf03(float param_1,uint param_2,int param_3)

{
  float fVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int *in_ECX;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 unaff_retaddr;
  undefined4 local_20;
  undefined1 local_1c [4];
  undefined1 local_18 [8];
  undefined1 local_10;
  undefined4 uStack_8;
  uint local_4;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar4 = "TtsamplePose";
    uVar2 = rdtsc();
    local_20 = (undefined4)uVar2;
    puVar4[1] = local_20;
    *(undefined4 **)((int)pvVar3 + 4) = puVar4 + 3;
  }
  fVar1 = (float)in_ECX[3];
  if ((NAN(fVar1) || NAN(param_1)) || fVar1 < param_1 == (fVar1 == param_1)) {
    Havok::hk_00a40570(param_1,in_ECX[3],in_ECX[9] / in_ECX[4],local_1c,&local_20);
    local_10 = 0;
    local_4 = local_4 & 0xffffff00;
    (**(code **)(*in_ECX + 0x18))(param_1,local_18,2);
    ctor_dtor(uStack_8,local_4,unaff_retaddr,local_1c + -8,2);
    pvVar3 = TlsGetValue(DAT_0195b8f8);
    puVar4 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar4 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar4 = &DAT_00f2f250;
      uVar2 = rdtsc();
      puVar4[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar3 + 4) = puVar4 + 3;
      return;
    }
  }
  else {
    uVar6 = 0;
    if (3 < (int)param_2) {
      puVar4 = (undefined4 *)(param_3 + 0x48);
      do {
        puVar5 = (undefined4 *)(((in_ECX[9] - in_ECX[4]) + uVar6) * 0x30 + in_ECX[8]);
        puVar4[-0x12] = *puVar5;
        puVar4[-0x11] = puVar5[1];
        puVar4[-0x10] = puVar5[2];
        puVar4[-0xf] = puVar5[3];
        puVar4[-0xe] = puVar5[4];
        puVar4[-0xd] = puVar5[5];
        puVar4[-0xc] = puVar5[6];
        puVar4[-0xb] = puVar5[7];
        puVar4[-10] = puVar5[8];
        puVar4[-9] = puVar5[9];
        puVar4[-8] = puVar5[10];
        puVar4[-7] = puVar5[0xb];
        puVar5 = (undefined4 *)(((in_ECX[9] - in_ECX[4]) + 1 + uVar6) * 0x30 + in_ECX[8]);
        puVar4[-6] = *puVar5;
        puVar4[-5] = puVar5[1];
        puVar4[-4] = puVar5[2];
        puVar4[-3] = puVar5[3];
        puVar4[-2] = puVar5[4];
        puVar4[-1] = puVar5[5];
        *puVar4 = puVar5[6];
        puVar4[1] = puVar5[7];
        puVar4[2] = puVar5[8];
        puVar4[3] = puVar5[9];
        puVar4[4] = puVar5[10];
        puVar4[5] = puVar5[0xb];
        puVar5 = (undefined4 *)(((in_ECX[9] - in_ECX[4]) + 2 + uVar6) * 0x30 + in_ECX[8]);
        puVar4[6] = *puVar5;
        puVar4[7] = puVar5[1];
        puVar4[8] = puVar5[2];
        puVar4[9] = puVar5[3];
        puVar4[10] = puVar5[4];
        puVar4[0xb] = puVar5[5];
        puVar4[0xc] = puVar5[6];
        puVar4[0xd] = puVar5[7];
        puVar4[0xe] = puVar5[8];
        puVar4[0xf] = puVar5[9];
        puVar4[0x10] = puVar5[10];
        puVar4[0x11] = puVar5[0xb];
        puVar5 = (undefined4 *)(((in_ECX[9] - in_ECX[4]) + 3 + uVar6) * 0x30 + in_ECX[8]);
        uVar6 = uVar6 + 4;
        puVar4[0x12] = *puVar5;
        puVar4[0x13] = puVar5[1];
        puVar4[0x14] = puVar5[2];
        puVar4[0x15] = puVar5[3];
        puVar4[0x16] = puVar5[4];
        puVar4[0x17] = puVar5[5];
        puVar4[0x18] = puVar5[6];
        puVar4[0x19] = puVar5[7];
        puVar4[0x1a] = puVar5[8];
        puVar4[0x1b] = puVar5[9];
        puVar4[0x1c] = puVar5[10];
        puVar4[0x1d] = puVar5[0xb];
        puVar4 = puVar4 + 0x30;
      } while (uVar6 < param_2 - 3);
    }
    if (uVar6 < param_2) {
      puVar4 = (undefined4 *)(uVar6 * 0x30 + 0x18 + param_3);
      do {
        puVar5 = (undefined4 *)(((in_ECX[9] - in_ECX[4]) + uVar6) * 0x30 + in_ECX[8]);
        uVar6 = uVar6 + 1;
        puVar4[-6] = *puVar5;
        puVar4[-5] = puVar5[1];
        puVar4[-4] = puVar5[2];
        puVar4[-3] = puVar5[3];
        puVar4[-2] = puVar5[4];
        puVar4[-1] = puVar5[5];
        *puVar4 = puVar5[6];
        puVar4[1] = puVar5[7];
        puVar4[2] = puVar5[8];
        puVar4[3] = puVar5[9];
        puVar4[4] = puVar5[10];
        puVar4[5] = puVar5[0xb];
        puVar4 = puVar4 + 0xc;
      } while (uVar6 < param_2);
    }
  }
  return;
}



// 00a402a0  Particles_IntegrateStep

/* AI name (med): Integrates per-element position and rotation with quaternion math */

void Particles_IntegrateStep(int param_1,float *param_2)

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
  int local_8c;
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
  
  local_8c = 0;
  if (0 < *(int *)(in_ECX + 0x24) / *(int *)(in_ECX + 0x10)) {
    pfVar1 = param_2 + 4;
    do {
      pfVar2 = (float *)((*(int *)(in_ECX + 0x10) * local_8c + param_1) * 0x30 +
                        *(int *)(in_ECX + 0x20));
      fVar3 = *pfVar2;
      fVar4 = pfVar2[1];
      fVar5 = pfVar2[2];
      local_40 = pfVar2[4];
      local_3c = pfVar2[5];
      local_38 = pfVar2[6];
      local_34 = pfVar2[7];
      local_30 = pfVar2[8];
      local_2c = pfVar2[9];
      local_28 = pfVar2[10];
      local_24 = pfVar2[0xb];
      fVar6 = param_2[7];
      fVar9 = fVar6 * fVar6;
      fVar10 = param_2[6] * fVar5 + *pfVar1 * fVar3 + param_2[5] * fVar4;
      local_20 = param_2[5] * fVar5 - param_2[6] * fVar4;
      local_1c = param_2[6] * fVar3 - *pfVar1 * fVar5;
      local_18 = fVar4 * *pfVar1 - param_2[5] * fVar3;
      fVar8 = local_20 * fVar6 + fVar3 * (fVar9 + -0.5) + fVar10 * *pfVar1;
      fVar7 = local_1c * fVar6 + param_2[5] * fVar10 + fVar4 * (fVar9 + -0.5);
      fVar4 = local_18 * fVar6 + param_2[6] * fVar10 + fVar5 * (fVar9 + -0.5);
      fVar3 = fVar6 * 0.0 + fVar10 * param_2[7] + (fVar9 + -0.5) * pfVar2[3];
      *pfVar2 = *param_2 + fVar8 + fVar8;
      pfVar2[1] = fVar7 + fVar7 + param_2[1];
      pfVar2[2] = param_2[2] + fVar4 + fVar4;
      pfVar2[3] = param_2[3] + fVar3 + fVar3;
      Quat_Multiply(pfVar1,&local_40);
      local_8c = local_8c + 1;
      pfVar2[8] = local_30 * param_2[8];
      pfVar2[9] = param_2[9] * local_2c;
      pfVar2[10] = param_2[10] * local_28;
      pfVar2[0xb] = param_2[0xb] * local_24;
    } while (local_8c < *(int *)(in_ECX + 0x24) / *(int *)(in_ECX + 0x10));
  }
  return;
}



// 00a40570  Havok::hk_00a40570

void Havok::hk_00a40570(float param_1,float param_2,int param_3,int *param_4,float *param_5)

{
  int iVar1;
  float10 extraout_ST0;
  
  if (param_2 < param_1) {
    *param_4 = param_3 + -2;
    *param_5 = 1.0;
  }
  iVar1 = Math_RoundDoubleToInt64();
  *param_4 = iVar1;
  *param_5 = (float)(extraout_ST0 - (float10)iVar1);
  return;
}



// 00a405e0  Xform_SlerpBlend

/* AI guess (low): Vec_ScaleCombine - Float scaling via helper
   AI name (med): blends two transforms with quaternion normalize */

void Xform_SlerpBlend(float *param_1,float *param_2,float param_3)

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
  
  fVar10 = 1.0 - param_3;
  *in_ECX = *param_2 * param_3 + fVar10 * *param_1;
  in_ECX[1] = param_2[1] * param_3 + param_1[1] * fVar10;
  in_ECX[2] = param_2[2] * param_3 + param_1[2] * fVar10;
  in_ECX[3] = param_2[3] * param_3 + fVar10 * param_1[3];
  fVar9 = param_3;
  if (param_2[7] * param_1[7] +
      param_2[6] * param_1[6] + param_2[4] * param_1[4] + param_2[5] * param_1[5] < 0.0) {
    fVar9 = -param_3;
  }
  fVar1 = param_2[4];
  fVar2 = param_2[5];
  fVar3 = param_2[6];
  fVar4 = param_2[7];
  fVar5 = param_1[4];
  fVar6 = param_1[5];
  fVar7 = param_1[6];
  fVar8 = param_1[7];
  Quat_Normalize();
  in_ECX[4] = fVar9 * fVar1 + fVar10 * fVar5;
  in_ECX[5] = fVar6 * fVar10 + fVar2 * fVar9;
  in_ECX[6] = fVar7 * fVar10 + fVar3 * fVar9;
  in_ECX[7] = fVar10 * fVar8 + fVar9 * fVar4;
  in_ECX[8] = fVar10 * param_1[8] + param_3 * param_2[8];
  in_ECX[9] = param_2[9] * param_3 + param_1[9] * fVar10;
  in_ECX[10] = param_2[10] * param_3 + param_1[10] * fVar10;
  in_ECX[0xb] = fVar10 * param_1[0xb] + param_2[0xb] * param_3;
  return;
}



// 00a407c0  hkInterleavedSkeletalAnimation::vf00

void hkInterleavedSkeletalAnimation::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x35);
  }
  return;
}



// 00a408e0  hkDeltaCompressedSkeletalAnimation::vf04

undefined4 hkDeltaCompressedSkeletalAnimation::vf04(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x20);
}



// 00a40910  hkDeltaCompressedSkeletalAnimation::vf05

int hkDeltaCompressedSkeletalAnimation::vf05(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x20);
  iVar2 = Math_RoundDoubleToInt64();
  iVar1 = iVar1 + -2;
  if (iVar1 < iVar2) {
    iVar2 = iVar1;
  }
  return 4 - (uint)(iVar2 % *(int *)(in_ECX + 0x24) + 1 != *(int *)(in_ECX + 0x24));
}



// 00a40970  Havok::hk_00a40970

void Havok::hk_00a40970(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int in_ECX;
  byte bVar2;
  
  uVar1 = *(int *)(in_ECX + 0x54) * param_1 + *(int *)(in_ECX + 0x5c) + *(int *)(in_ECX + 0x3c);
  *param_3 = uVar1 & 0xfffffff0;
  bVar2 = (byte)uVar1 & 0xf;
  *(byte *)(param_3 + 2) = bVar2;
  if (param_1 == param_2 + -1) {
    param_3[1] = bVar2 + 0xf + *(int *)(in_ECX + 0x58) & 0xfffffff0;
    return;
  }
  param_3[1] = bVar2 + 0xf + *(int *)(in_ECX + 0x54) & 0xfffffff0;
  return;
}



// 00a409d0  hkDeltaCompressedSkeletalAnimation::vf06

void hkDeltaCompressedSkeletalAnimation::vf06(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x20);
  iVar2 = Math_RoundDoubleToInt64();
  iVar1 = iVar1 + -2;
  if (iVar1 < iVar2) {
    iVar2 = iVar1;
  }
  *param_2 = in_ECX;
  param_2[1] = 0x70;
  param_2[3] = *(int *)(in_ECX + 0x5c);
  param_2[4] = *(int *)(in_ECX + 0x3c) + 0xfU & 0xfffffff0;
  iVar1 = *(int *)(in_ECX + 0x24);
  uVar3 = (iVar1 + -1 + *(int *)(in_ECX + 0x20)) / iVar1;
  Havok::hk_00a40970(iVar2 / iVar1,uVar3,param_2 + 6);
  if (param_3 == 4) {
    Havok::hk_00a40970((iVar2 / iVar1 + 1U) % uVar3,uVar3,param_2 + 9);
  }
  return;
}



// 00a40a80  Havok::hk_00a40a80

void Havok::hk_00a40a80(uint param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                       undefined4 *param_6,int param_7,int param_8)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  int local_18;
  undefined1 local_c;
  undefined1 local_b;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = 0;
  local_b = (undefined1)param_4;
  local_18 = 0;
  if (param_1 != 0) {
    param_5 = param_5 - (int)param_6;
    do {
      local_4 = *(undefined4 *)(param_5 + (int)param_6);
      local_8 = *param_6;
      if (param_7 == 0) {
        local_c = param_4._1_1_;
      }
      else {
        local_c = *(undefined1 *)(param_7 + uVar2);
      }
      hk_00aa2c30(local_18 + param_8,&local_c,in_EAX,param_3);
      hk_00aa3740(in_EAX,param_3);
      in_EAX = in_EAX + param_2 * 4;
      iVar1 = hk_00aa33a0(param_3,&local_c);
      local_18 = local_18 + iVar1;
      uVar2 = uVar2 + 1;
      param_6 = param_6 + 1;
    } while (uVar2 < param_1);
  }
  return;
}



// 00a40b40  hkDeltaCompressedSkeletalAnimation::vf02

void hkDeltaCompressedSkeletalAnimation::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xc))(param_1,in_ECX[4],param_2,param_3);
  return;
}



// 00a40ba0  Havok::hk_00a40ba0

void Havok::hk_00a40ba0(uint param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  int in_EAX;
  LPVOID pvVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint auStackY_54 [6];
  undefined4 uStackY_3c;
  uint local_20 [3];
  undefined1 local_14;
  undefined1 local_13;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uStackY_3c = 0xa40bb5;
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtdecompressBlockCacheD";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  local_20[1] = *(uint *)(in_EAX + 0x24);
  uVar2 = *(uint *)(in_EAX + 0x20);
  param_1 = param_1 / local_20[1];
  local_20[2] = local_20[1];
  if ((int)uVar2 < (int)local_20[1]) {
    param_1 = 0;
    local_20[2] = uVar2;
  }
  if ((int)uVar2 < (int)(local_20[1] * param_1 + local_20[2])) {
    local_20[2] = uVar2 - local_20[1] * param_1;
  }
  iVar5 = *(int *)(in_EAX + 0x5c);
  local_14 = *(undefined1 *)(in_EAX + 0x29);
  local_13 = *(undefined1 *)(in_EAX + 0x28);
  local_10 = *(int *)(in_EAX + 0x30) + iVar5;
  local_c = *(int *)(in_EAX + 0x34) + iVar5;
  local_8 = *(int *)(in_EAX + 0x38) + iVar5;
  local_4 = *(int *)(in_EAX + 0x54) * param_1 + *(int *)(in_EAX + 0x3c) + iVar5;
  local_20[0] = param_3;
  puVar6 = local_20;
  puVar7 = auStackY_54;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  hk_00a40a80();
  uStackY_3c = 0xa40c75;
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  return;
}



// 00a40ca0  Havok::hk_00a40ca0

int Havok::hk_00a40ca0(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  int iVar3;
  LPVOID pvVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_retaddr;
  
  iVar6 = param_1;
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtcacheD";
    uVar2 = rdtsc();
    param_1 = (int)uVar2;
    puVar1[1] = param_1;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  iVar3 = *(uint *)(iVar6 + 0x24) * param_3 * 4;
  iVar6 = ((uint)param_2 / *(uint *)(iVar6 + 0x24)) * (*(int *)(iVar6 + 0x10) + 1) + iVar6;
  iVar5 = (**(code **)(*(int *)*param_4 + 8))(iVar6,iVar3);
  if (iVar5 == 0) {
    iVar5 = (**(code **)(*(int *)*param_2 + 0xc))(iVar6,iVar3);
    if (iVar5 == 0) {
      pvVar4 = TlsGetValue(DAT_0195b8f8);
      puVar1 = *(undefined4 **)((int)pvVar4 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
        *puVar1 = &DAT_00f2f250;
        uVar2 = rdtsc();
        puVar1[1] = (int)uVar2;
        *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
      }
      return 0;
    }
    hk_00a40ba0(unaff_retaddr,iVar5,param_1);
  }
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  return iVar5;
}



// 00a40db0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  *in_ECX = hkDeltaCompressedSkeletalAnimation::vftable;
  if (*(short *)(in_ECX + 1) != 0) {
    uVar1 = in_ECX[0x17];
    uVar2 = in_ECX[0x18];
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(uVar1,uVar2,0x36);
  }
  *in_ECX = vftable;
  return;
}



// 00a40df0  hkDeltaCompressedSkeletalAnimation::ctor_dtor

void hkDeltaCompressedSkeletalAnimation::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  float fVar9;
  LPVOID pvVar10;
  int *piVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint *puVar20;
  uint uVar21;
  uint *puVar22;
  float10 extraout_ST0;
  uint auStackY_90 [4];
  undefined4 uStackY_80;
  undefined4 *puStackY_7c;
  int iStackY_78;
  undefined4 *local_60;
  int local_5c;
  undefined4 local_40;
  int local_3c;
  int local_38;
  uint local_34 [3];
  undefined1 local_28;
  undefined1 local_27;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_60 = (undefined4 *)*param_4;
  if (local_60 == (undefined4 *)0x0) {
    local_60 = (undefined4 *)0x0;
  }
  else {
    *(undefined2 *)((int)local_60 + 6) = 1;
    *local_60 = vftable;
  }
  iStackY_78 = 0xa40e2e;
  pvVar10 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar4 = "LtSampleDeltaChunk";
    puVar4[3] = "StStaticD";
    uVar8 = rdtsc();
    puVar4[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 4;
  }
  iVar5 = param_4[3];
  iVar6 = local_60[0x13];
  iVar7 = local_60[0x11];
  iStackY_78 = param_2;
  uStackY_80 = 0xa40e81;
  puStackY_7c = (undefined4 *)(iVar7 + iVar5);
  FUN_00a44e50();
  uVar18 = local_14 + local_18 + local_1c;
  iStackY_78 = 0xa40e9c;
  pvVar10 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar4 = "StDecompressDChunk";
    uVar8 = rdtsc();
    puVar4[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 3;
  }
  iVar14 = local_60[8];
  local_5c = Math_RoundDoubleToInt64();
  if (iVar14 + -2 < local_5c) {
    local_5c = iVar14 + -2;
  }
  param_1 = (float)(extraout_ST0 - (float10)local_5c);
  if (1.0 < param_1) {
    param_1 = 1.0;
  }
  fVar9 = param_1;
  iVar14 = local_60[9];
  fVar3 = 1.0 - param_1;
  iStackY_78 = 0xa40f3a;
  piVar11 = TlsGetValue(DAT_0195b754);
  iVar12 = piVar11[8];
  uVar21 = iVar12 + (iVar14 * uVar18 * 4 + 0x10 & 0xfffffff0);
  if ((uint)piVar11[0xb] < uVar21) {
    iStackY_78 = 0xa40f5e;
    iVar12 = (**(code **)(*piVar11 + 0x14))();
  }
  else {
    piVar11[8] = uVar21;
  }
  iStackY_78 = 0xa40f69;
  piVar11 = TlsGetValue(DAT_0195b754);
  param_1 = (float)piVar11[8];
  uVar21 = (int)param_1 + (uVar18 * 4 + 0x10 & 0xfffffff0);
  if ((uint)piVar11[0xb] < uVar21) {
    iStackY_78 = 0xa40f91;
    param_1 = (float)(**(code **)(*piVar11 + 0x14))();
  }
  else {
    piVar11[8] = uVar21;
  }
  iVar14 = local_60[8];
  local_34[2] = local_60[9];
  if (iVar14 < (int)local_60[9]) {
    local_34[2] = iVar14;
  }
  local_34[0] = uVar18;
  if ((uint)param_4[7] < (uint)local_60[0x15]) {
    local_34[2] = iVar14 % (int)local_60[9];
  }
  local_28 = *(undefined1 *)((int)local_60 + 0x29);
  local_34[1] = local_60[9];
  local_27 = *(undefined1 *)(local_60 + 10);
  local_24 = local_60[0xc] + iVar5;
  local_20 = local_60[0xd] + iVar5;
  local_1c = local_60[0xe] + iVar5;
  if (param_5 == 3) {
    local_18 = (uint)*(byte *)(param_4 + 8) + param_4[6];
    puVar20 = local_34;
    puVar22 = auStackY_90;
    for (iVar14 = 8; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar22 = *puVar20;
      puVar20 = puVar20 + 1;
      puVar22 = puVar22 + 1;
    }
    Havok::hk_00a40a80();
    iVar14 = local_60[9];
    local_5c = local_5c % iVar14;
    uVar21 = 0;
    if (3 < (int)uVar18) {
      iVar19 = (uVar18 - 4 >> 2) + 1;
      uVar21 = iVar19 * 4;
      pfVar13 = (float *)((int)param_1 + 8);
      do {
        iVar16 = local_5c + iVar14;
        pfVar13[-2] = *(float *)(iVar12 + 4 + local_5c * 4) * fVar9 +
                      *(float *)(iVar12 + local_5c * 4) * fVar3;
        iVar17 = iVar16 + iVar14;
        pfVar13[-1] = *(float *)(iVar12 + 4 + iVar16 * 4) * fVar9 +
                      *(float *)(iVar12 + iVar16 * 4) * fVar3;
        iVar16 = iVar17 + iVar14;
        *pfVar13 = *(float *)(iVar12 + 4 + iVar17 * 4) * fVar9 +
                   *(float *)(iVar12 + iVar17 * 4) * fVar3;
        local_5c = iVar16 + iVar14;
        iVar19 = iVar19 + -1;
        pfVar13[1] = *(float *)(iVar12 + 4 + iVar16 * 4) * fVar9 +
                     *(float *)(iVar12 + iVar16 * 4) * fVar3;
        pfVar13 = pfVar13 + 4;
      } while (iVar19 != 0);
    }
    if (uVar21 < uVar18) {
      pfVar13 = (float *)(iVar12 + local_5c * 4);
      do {
        pfVar1 = pfVar13 + 1;
        uVar21 = uVar21 + 1;
        fVar2 = *pfVar13;
        pfVar13 = pfVar13 + iVar14;
        *(float *)((int)param_1 + -4 + uVar21 * 4) = fVar2 * fVar3 + *pfVar1 * fVar9;
      } while (uVar21 < uVar18);
    }
  }
  else {
    local_18 = (uint)*(byte *)(param_4 + 8) + param_4[6];
    puVar20 = local_34;
    puVar22 = auStackY_90;
    for (iVar14 = 8; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar22 = *puVar20;
      puVar20 = puVar20 + 1;
      puVar22 = puVar22 + 1;
    }
    Havok::hk_00a40a80();
    iVar14 = local_60[9];
    local_5c = local_5c % iVar14;
    uVar21 = 0;
    if (3 < (int)uVar18) {
      iVar19 = (uVar18 - 4 >> 2) + 1;
      uVar21 = iVar19 * 4;
      pfVar13 = (float *)((int)param_1 + 8);
      do {
        pfVar13[-2] = *(float *)(iVar12 + local_5c * 4) * fVar3;
        iVar16 = local_5c + iVar14 + iVar14;
        pfVar13[-1] = *(float *)(iVar12 + (local_5c + iVar14) * 4) * fVar3;
        iVar17 = iVar16 + iVar14;
        *pfVar13 = *(float *)(iVar12 + iVar16 * 4) * fVar3;
        local_5c = iVar17 + iVar14;
        iVar19 = iVar19 + -1;
        pfVar13[1] = *(float *)(iVar12 + iVar17 * 4) * fVar3;
        pfVar13 = pfVar13 + 4;
      } while (iVar19 != 0);
    }
    if (uVar21 < uVar18) {
      pfVar13 = (float *)(iVar12 + local_5c * 4);
      do {
        fVar2 = *pfVar13;
        uVar21 = uVar21 + 1;
        pfVar13 = pfVar13 + iVar14;
        *(float *)((int)param_1 + -4 + uVar21 * 4) = fVar2 * fVar3;
      } while (uVar21 < uVar18);
    }
    local_18 = (uint)*(byte *)(param_4 + 0xb) + param_4[9];
    if ((uint)param_4[10] < (uint)local_60[0x15]) {
      local_34[2] = (int)local_60[8] % iVar14;
    }
    puVar20 = local_34;
    puVar22 = auStackY_90;
    for (iVar14 = 8; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar22 = *puVar20;
      puVar20 = puVar20 + 1;
      puVar22 = puVar22 + 1;
    }
    Havok::hk_00a40a80();
    iVar14 = 0;
    uVar21 = 0;
    if (3 < (int)uVar18) {
      iVar19 = local_60[9];
      iVar16 = (uVar18 - 4 >> 2) + 1;
      uVar21 = iVar16 * 4;
      pfVar13 = (float *)((int)param_1 + 8);
      do {
        pfVar13[-2] = *(float *)(iVar12 + iVar14 * 4) * fVar9 + pfVar13[-2];
        iVar17 = iVar14 + iVar19 + iVar19;
        pfVar13[-1] = *(float *)(iVar12 + (iVar14 + iVar19) * 4) * fVar9 + pfVar13[-1];
        iVar15 = iVar17 + iVar19;
        *pfVar13 = *(float *)(iVar12 + iVar17 * 4) * fVar9 + *pfVar13;
        iVar14 = iVar15 + iVar19;
        iVar16 = iVar16 + -1;
        pfVar13[1] = *(float *)(iVar12 + iVar15 * 4) * fVar9 + pfVar13[1];
        pfVar13 = pfVar13 + 4;
      } while (iVar16 != 0);
    }
    if (uVar21 < uVar18) {
      iVar19 = local_60[9];
      pfVar13 = (float *)(iVar12 + iVar14 * 4);
      do {
        fVar3 = *pfVar13;
        uVar21 = uVar21 + 1;
        pfVar13 = pfVar13 + iVar19;
        *(float *)((int)param_1 + -4 + uVar21 * 4) =
             fVar3 * fVar9 + *(float *)((int)param_1 + -4 + uVar21 * 4);
      } while (uVar21 < uVar18);
    }
  }
  iStackY_78 = 0xa410ee;
  pvVar10 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar4 = "StRecomposeDChunk";
    uVar8 = rdtsc();
    puVar4[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 3;
  }
  local_40 = param_2;
  puStackY_7c = &local_40;
  uStackY_80 = 0xa4113f;
  iStackY_78 = (int)param_1;
  local_3c = iVar7 + iVar5;
  local_38 = iVar6 + iVar5;
  Havok::hk_00a45810();
  iStackY_78 = 0xa4114b;
  piVar11 = TlsGetValue(DAT_0195b754);
  piVar11[8] = (int)param_1;
  if (param_1 == (float)piVar11[10]) {
    iStackY_78 = 0xa4115d;
    (**(code **)(*piVar11 + 0x18))();
  }
  iStackY_78 = 0xa41166;
  piVar11 = TlsGetValue(DAT_0195b754);
  piVar11[8] = iVar12;
  if (iVar12 == piVar11[10]) {
    iStackY_78 = 0xa41178;
    (**(code **)(*piVar11 + 0x18))();
  }
  iStackY_78 = 0xa41181;
  pvVar10 = TlsGetValue(DAT_0195b8f8);
  puVar4 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar4 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar4 = &DAT_00fc9640;
    uVar8 = rdtsc();
    puVar4[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar10 + 4) = puVar4 + 3;
  }
  return;
}



// 00a41340  hkDeltaCompressedSkeletalAnimation::vf03

void hkDeltaCompressedSkeletalAnimation::vf03
               (undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  float fVar3;
  LPVOID pvVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  float10 extraout_ST0;
  int local_78;
  float local_74;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  int local_44;
  int local_40;
  uint local_3c;
  int local_38;
  undefined1 local_34 [24];
  int local_1c;
  int local_18;
  int local_14;
  
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "LtSampleDelta";
    puVar1[3] = "StTrackAnalysis";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 4;
  }
  iVar5 = *(int *)(in_ECX + 0x44) + *(int *)(in_ECX + 0x5c);
  uVar10 = *(uint *)(in_ECX + 0x2c);
  if (param_2 != *(int *)(in_ECX + 0x10)) {
    FUN_00a44e50(iVar5,param_2,local_34);
    uVar10 = local_14 + local_18 + local_1c;
  }
  iVar12 = *(int *)(in_ECX + 0x20);
  local_78 = Math_RoundDoubleToInt64();
  iVar12 = iVar12 + -2;
  if (iVar12 < local_78) {
    local_78 = iVar12;
  }
  local_74 = (float)(extraout_ST0 - (float10)local_78);
  if (1.0 < local_74) {
    local_74 = 1.0;
  }
  fVar3 = 1.0 - local_74;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0x80000000;
  piVar6 = TlsGetValue(DAT_0195b754);
  local_48 = piVar6[8];
  uVar8 = uVar10 * 4 + 0x10 & 0xfffffff0;
  uVar7 = local_48 + uVar8;
  if ((uint)piVar6[0xb] < uVar7) {
    local_48 = (**(code **)(*piVar6 + 0x14))(uVar8);
  }
  else {
    piVar6[8] = uVar7;
  }
  local_4c = uVar10 | 0x80000000;
  local_54 = local_48;
  if ((int)(uVar10 & 0x3fffffff) < (int)uVar10) {
    uVar7 = (uVar10 & 0x3fffffff) * 2;
    if ((int)uVar7 <= (int)uVar10) {
      uVar7 = uVar10;
    }
    Buffer_ReallocWithCopy(&local_54,uVar7,4);
  }
  uVar11 = *(int *)(in_ECX + 0x24) * uVar10;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0x80000000;
  local_50 = uVar10;
  piVar6 = TlsGetValue(DAT_0195b754);
  local_38 = piVar6[8];
  uVar8 = uVar11 * 4 + 0x10 & 0xfffffff0;
  uVar7 = local_38 + uVar8;
  if ((uint)piVar6[0xb] < uVar7) {
    local_38 = (**(code **)(*piVar6 + 0x14))(uVar8);
  }
  else {
    piVar6[8] = uVar7;
  }
  local_3c = uVar11 | 0x80000000;
  iVar12 = *(int *)(in_ECX + 0x24) * uVar10;
  local_44 = local_38;
  if ((int)(uVar11 & 0x3fffffff) < iVar12) {
    iVar9 = (uVar11 & 0x3fffffff) * 2;
    if (iVar9 <= iVar12) {
      iVar9 = iVar12;
    }
    Buffer_ReallocWithCopy(&local_44,iVar9,4);
  }
  local_40 = iVar12;
  if (param_4 == 0) {
LAB_00a4155c:
    Havok::hk_00a40ba0(local_78,local_44,uVar10);
    iVar12 = local_44;
  }
  else {
    iVar12 = Havok::hk_00a40ca0();
    if (iVar12 == 0) goto LAB_00a4155c;
  }
  iVar9 = local_78 % *(int *)(in_ECX + 0x24);
  if (iVar9 + 1 != *(int *)(in_ECX + 0x24)) {
    uVar7 = 0;
    if (3 < (int)uVar10) {
      do {
        uVar7 = uVar7 + 4;
        *(float *)(local_54 + -0x10 + uVar7 * 4) =
             *(float *)(iVar12 + iVar9 * 4) * fVar3 + *(float *)(iVar12 + 4 + iVar9 * 4) * local_74;
        iVar9 = iVar9 + *(int *)(in_ECX + 0x24);
        *(float *)(local_54 + -0xc + uVar7 * 4) =
             *(float *)(iVar12 + iVar9 * 4) * fVar3 + *(float *)(iVar12 + 4 + iVar9 * 4) * local_74;
        iVar9 = iVar9 + *(int *)(in_ECX + 0x24);
        *(float *)(local_54 + -8 + uVar7 * 4) =
             *(float *)(iVar12 + iVar9 * 4) * fVar3 + *(float *)(iVar12 + 4 + iVar9 * 4) * local_74;
        iVar9 = iVar9 + *(int *)(in_ECX + 0x24);
        *(float *)(local_54 + -4 + uVar7 * 4) =
             *(float *)(iVar12 + iVar9 * 4) * fVar3 + *(float *)(iVar12 + 4 + iVar9 * 4) * local_74;
        iVar9 = iVar9 + *(int *)(in_ECX + 0x24);
      } while (uVar7 < uVar10 - 3);
    }
    while (uVar7 < uVar10) {
      uVar7 = uVar7 + 1;
      *(float *)(local_54 + -4 + uVar7 * 4) =
           *(float *)(iVar12 + iVar9 * 4) * fVar3 + *(float *)(iVar12 + 4 + iVar9 * 4) * local_74;
      iVar9 = iVar9 + *(int *)(in_ECX + 0x24);
    }
    goto LAB_00a4162c;
  }
  uVar7 = 0;
  if (3 < (int)uVar10) {
    do {
      uVar7 = uVar7 + 4;
      *(float *)(local_54 + -0x10 + uVar7 * 4) = *(float *)(iVar12 + iVar9 * 4) * fVar3;
      iVar9 = iVar9 + *(int *)(in_ECX + 0x24);
      *(float *)(local_54 + -0xc + uVar7 * 4) = *(float *)(iVar12 + iVar9 * 4) * fVar3;
      iVar9 = iVar9 + *(int *)(in_ECX + 0x24);
      *(float *)(local_54 + -8 + uVar7 * 4) = *(float *)(iVar12 + iVar9 * 4) * fVar3;
      iVar9 = iVar9 + *(int *)(in_ECX + 0x24);
      *(float *)(local_54 + -4 + uVar7 * 4) = *(float *)(iVar12 + iVar9 * 4) * fVar3;
      iVar9 = iVar9 + *(int *)(in_ECX + 0x24);
    } while (uVar7 < uVar10 - 3);
  }
  while (uVar7 < uVar10) {
    uVar7 = uVar7 + 1;
    *(float *)(local_54 + -4 + uVar7 * 4) = *(float *)(iVar12 + iVar9 * 4) * fVar3;
    iVar9 = iVar9 + *(int *)(in_ECX + 0x24);
  }
  iVar12 = 0;
  if (param_4 == 0) {
LAB_00a41804:
    Havok::hk_00a40ba0(local_78 + 1,local_44,uVar10);
    iVar9 = local_44;
  }
  else {
    iVar9 = Havok::hk_00a40ca0();
    if (iVar9 == 0) goto LAB_00a41804;
  }
  uVar7 = 0;
  if (3 < (int)uVar10) {
    do {
      uVar7 = uVar7 + 4;
      *(float *)(local_54 + -0x10 + uVar7 * 4) =
           *(float *)(iVar9 + iVar12 * 4) * local_74 + *(float *)(local_54 + -0x10 + uVar7 * 4);
      iVar12 = iVar12 + *(int *)(in_ECX + 0x24);
      *(float *)(local_54 + -0xc + uVar7 * 4) =
           *(float *)(iVar9 + iVar12 * 4) * local_74 + *(float *)(local_54 + -0xc + uVar7 * 4);
      iVar12 = iVar12 + *(int *)(in_ECX + 0x24);
      *(float *)(local_54 + -8 + uVar7 * 4) =
           *(float *)(iVar9 + iVar12 * 4) * local_74 + *(float *)(local_54 + -8 + uVar7 * 4);
      iVar12 = iVar12 + *(int *)(in_ECX + 0x24);
      *(float *)(local_54 + -4 + uVar7 * 4) =
           *(float *)(iVar9 + iVar12 * 4) * local_74 + *(float *)(local_54 + -4 + uVar7 * 4);
      iVar12 = iVar12 + *(int *)(in_ECX + 0x24);
    } while (uVar7 < uVar10 - 3);
  }
  while (uVar7 < uVar10) {
    uVar7 = uVar7 + 1;
    *(float *)(local_54 + -4 + uVar7 * 4) =
         *(float *)(iVar9 + iVar12 * 4) * local_74 + *(float *)(local_54 + -4 + uVar7 * 4);
    iVar12 = iVar12 + *(int *)(in_ECX + 0x24);
  }
LAB_00a4162c:
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "StRecomposeD";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  local_58 = *(int *)(in_ECX + 0x4c) + *(int *)(in_ECX + 0x5c);
  local_60 = param_2;
  local_5c = iVar5;
  Havok::hk_00a45810(&local_60,local_54,param_3);
  pvVar4 = TlsGetValue(DAT_0195b8f8);
  iVar5 = local_38;
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_00fc9640;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  piVar6 = TlsGetValue(DAT_0195b754);
  piVar6[8] = iVar5;
  if (iVar5 == piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(iVar5);
  }
  uVar10 = local_3c;
  if (-1 < (int)local_3c) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_44,uVar10 * 4,0x15);
  }
  iVar5 = local_48;
  piVar6 = TlsGetValue(DAT_0195b754);
  piVar6[8] = iVar5;
  if (iVar5 == piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(iVar5);
  }
  uVar10 = local_4c;
  if (-1 < (int)local_4c) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_54,uVar10 * 4,0x15);
  }
  return;
}



// 00a41a20  hkDeltaCompressedSkeletalAnimation::vf00

void hkDeltaCompressedSkeletalAnimation::vf00(byte param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (*(short *)(in_ECX + 1) != 0) {
    uVar1 = in_ECX[0x17];
    uVar2 = in_ECX[0x18];
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(uVar1,uVar2,0x36);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x36);
  }
  return;
}



// 00a41a80  Tls_AllocBlock

/* AI name (med): TLS block alloc with size */

void Tls_AllocBlock(uint param_1)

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



// 00a41b70  hkDefaultAnimatedReferenceFrame::vf04

float10 hkDefaultAnimatedReferenceFrame::vf04(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0x30);
}



// 00a41c00  hkDefaultAnimatedReferenceFrame::vf02

void hkDefaultAnimatedReferenceFrame::vf02(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  float10 extraout_ST0;
  float local_40;
  float local_3c;
  float local_38;
  
  fVar1 = *(float *)(in_ECX + 0x30);
  if ((NAN(fVar1) || NAN(param_1)) || fVar1 < param_1 == (fVar1 == param_1)) {
    if (0.0 <= param_1) {
      iVar4 = Math_RoundDoubleToInt64();
      iVar5 = iVar4 * 0x10 + *(int *)(in_ECX + 0x34);
      fVar1 = (float)(extraout_ST0 - (float10)iVar4);
      fVar2 = 1.0 - fVar1;
      local_40 = *(float *)(iVar5 + 0x10) * fVar1 +
                 fVar2 * *(float *)(iVar4 * 0x10 + *(int *)(in_ECX + 0x34));
      local_3c = *(float *)(iVar5 + 0x14) * fVar1 + *(float *)(iVar5 + 4) * fVar2;
      local_38 = *(float *)(iVar5 + 0x18) * fVar1 + *(float *)(iVar5 + 8) * fVar2;
      fVar1 = fVar2 * *(float *)(iVar5 + 0xc) + *(float *)(iVar5 + 0x1c) * fVar1;
      goto LAB_00a41d18;
    }
    pfVar3 = *(float **)(in_ECX + 0x34);
  }
  else {
    pfVar3 = (float *)(*(int *)(in_ECX + 0x38) * 0x10 + -0x10 + *(int *)(in_ECX + 0x34));
  }
  local_40 = *pfVar3;
  local_3c = pfVar3[1];
  local_38 = pfVar3[2];
  fVar1 = pfVar3[3];
LAB_00a41d18:
  *param_2 = local_40;
  param_2[1] = local_3c;
  param_2[2] = local_38;
  param_2[3] = fVar1;
  Quat_FromAxisAngle(in_ECX + 0x10,fVar1);
  param_2[8] = 1.0;
  param_2[9] = 1.0;
  param_2[10] = 1.0;
  param_2[0xb] = 1.0;
  return;
}



// 00a41d60  Havok::hk_00a41d60

void Havok::hk_00a41d60(int param_1,float *param_2,int param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float local_48 [2];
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
  
  pfVar1 = (float *)(param_1 + 0x20);
  local_24 = *(float *)(param_1 + 0x28) * param_2[2] +
             *pfVar1 * *param_2 + *(float *)(param_1 + 0x24) * param_2[1];
  local_30 = local_24 * *pfVar1;
  local_2c = *(float *)(param_1 + 0x24) * local_24;
  local_28 = *(float *)(param_1 + 0x28) * local_24;
  local_24 = local_24 * *(float *)(param_1 + 0x2c);
  local_20 = *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x38) -
             *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x34);
  local_1c = *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x30) -
             *pfVar1 * *(float *)(param_1 + 0x38);
  local_18 = *pfVar1 * *(float *)(param_1 + 0x34) -
             *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x24);
  local_14 = local_1c * param_2[1] + local_20 * *param_2 + local_18 * param_2[2];
  local_20 = local_14 * local_20;
  local_1c = local_14 * local_1c;
  local_18 = local_18 * local_14;
  local_14 = local_14 * 0.0;
  fVar2 = *(float *)(param_1 + 0x38) * param_2[2] +
          *param_2 * *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x34) * param_2[1];
  local_40 = fVar2 * *(float *)(param_1 + 0x30);
  local_3c = *(float *)(param_1 + 0x34) * fVar2;
  local_38 = *(float *)(param_1 + 0x38) * fVar2;
  local_34 = fVar2 * *(float *)(param_1 + 0x3c);
  local_48[0] = 0.0;
  param_4[3] = 0.0;
  param_4[2] = 0.0;
  param_4[1] = 0.0;
  *param_4 = 0.0;
  if (*(char *)(param_1 + 0x11) != '\0') {
    *param_4 = local_40 + 0.0;
    param_4[1] = local_3c + 0.0;
    param_4[2] = local_38 + 0.0;
    param_4[3] = local_34 + 0.0;
  }
  if (*(char *)(param_1 + 0x10) != '\0') {
    *param_4 = *param_4 + local_30;
    param_4[1] = param_4[1] + local_2c;
    param_4[2] = param_4[2] + local_28;
    param_4[3] = param_4[3] + local_24;
  }
  if (*(char *)(param_1 + 0x12) != '\0') {
    *param_4 = *param_4 + local_20;
    param_4[1] = param_4[1] + local_1c;
    param_4[2] = param_4[2] + local_18;
    param_4[3] = param_4[3] + local_14;
  }
  if (*(char *)(param_1 + 0x13) != '\0') {
    local_48[0] = fVar2;
    hk_00b3de40(pfVar1,&local_20,local_48);
    fVar2 = *(float *)(param_3 + 0xc);
    if (3.1415927 < local_48[0] - fVar2) {
      do {
        local_48[0] = local_48[0] - 6.2831855;
      } while (3.1415927 < local_48[0] - fVar2);
    }
    if (-3.1415927 <= local_48[0] - fVar2) {
      param_4[3] = local_48[0];
      return;
    }
    do {
      local_48[0] = local_48[0] + 6.2831855;
    } while (local_48[0] - fVar2 < -3.1415927);
  }
  param_4[3] = local_48[0];
  return;
}



// 00a41fe0  hkDefaultAnimatedReferenceFrame::ctor_dtor

/* Source: e.cpp */

void hkDefaultAnimatedReferenceFrame::ctor_dtor(undefined4 *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *in_ECX;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined *puVar10;
  char *pcVar11;
  int local_2e8;
  int local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  undefined4 local_2d4;
  int local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  undefined4 local_2b4;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  undefined1 auStack_230 [12];
  undefined1 auStack_224 [20];
  undefined1 local_210 [524];
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  local_2c4 = param_1[3];
  if (local_2c4 == -1) {
    local_2c4 = param_1[1];
  }
  iVar9 = local_2c4;
  in_ECX[4] = param_1[8];
  in_ECX[5] = param_1[9];
  in_ECX[6] = param_1[10];
  in_ECX[7] = param_1[0xb];
  in_ECX[8] = param_1[0xc];
  in_ECX[9] = param_1[0xd];
  in_ECX[10] = param_1[0xe];
  in_ECX[0xb] = param_1[0xf];
  local_2a4 = (float)param_1[2];
  in_ECX[0xc] = local_2a4;
  pfVar1 = (float *)*param_1;
  local_2a4 = local_2a4 / (float)(local_2c4 + -1);
  local_2a0 = *pfVar1;
  local_29c = pfVar1[1];
  local_298 = pfVar1[2];
  local_294 = pfVar1[3];
  local_290 = pfVar1[4];
  local_28c = pfVar1[5];
  local_288 = pfVar1[6];
  local_284 = pfVar1[7];
  local_280 = pfVar1[8];
  local_27c = pfVar1[9];
  local_278 = pfVar1[10];
  local_274 = pfVar1[0xb];
  local_2b4 = 0;
  local_2b8 = 0.0;
  local_2bc = 0.0;
  local_2c0 = 0.0;
  Havok::hk_00a41d60(param_1,&DAT_01164260,&local_2c0,&local_2e0);
  local_2c0 = local_2e0;
  local_2bc = local_2dc;
  local_2b8 = local_2d8;
  local_2b4 = local_2d4;
  if (*(char *)((int)param_1 + 0x13) != '\0') {
    fVar5 = (float)param_1[9] * (float)param_1[0xe] - (float)param_1[10] * (float)param_1[0xd];
    fVar6 = (float)param_1[0xc] * (float)param_1[10] - (float)param_1[0xe] * (float)param_1[8];
    fVar7 = (float)param_1[0xd] * (float)param_1[8] - (float)param_1[0xc] * (float)param_1[9];
    fVar4 = fVar6 * local_2dc;
    fVar2 = fVar5 * local_2e0;
    fVar3 = local_2d8 * fVar7;
    if (ABS((float)param_1[0xe] * local_2d8 +
            (float)param_1[0xc] * local_2e0 + (float)param_1[0xd] * local_2dc) <= 0.01) {
      local_2e0 = fVar5;
      local_2dc = fVar6;
      local_2d8 = fVar7;
      if (ABS(fVar3 + fVar4 + fVar2) <= 0.01) goto LAB_00a42302;
    }
    local_2e0 = fVar5;
    local_2dc = fVar6;
    local_2d8 = fVar7;
    hkErrStream::ctor_dtor(local_210,0x200);
    Log_WriteStringOrNull
              (
              "Extracting turning motion on an animation works best when the start frame is vertically aligned with the origin."
              );
    (**(code **)(*DAT_0195b8f4 + 8))
              (1,0xabba9245,local_210,".\\motion\\default\\hkDefaultAnimatedReferenceFrame.cpp",0x5b
              );
    hkBaseObject::ctor_dtor();
    hkErrStream::ctor_dtor(auStack_224,0x200);
    pcVar11 = ") found.";
    puVar10 = &DAT_00fc99b0;
    Log_WriteStringOrNull("Some misalignment (");
    Log_FormatFloat(unaff_ESI);
    Log_WriteStringOrNull(puVar10);
    Log_FormatFloat(unaff_EBX);
    Log_WriteStringOrNull(pcVar11);
    (**(code **)(*DAT_0195b8f4 + 8))
              (1,0xabba9245,auStack_224,".\\motion\\default\\hkDefaultAnimatedReferenceFrame.cpp",
               0x5c);
    hkBaseObject::ctor_dtor();
    hkErrStream::ctor_dtor(&fStack_238,0x200);
    Log_WriteStringOrNull
              (
              "For best results, try moving the animation to the origin in the Create Animations filter."
              );
    (**(code **)(*DAT_0195b8f4 + 8))
              (1,0xabba9245,&fStack_238,".\\motion\\default\\hkDefaultAnimatedReferenceFrame.cpp",
               0x5d);
    hkBaseObject::ctor_dtor();
  }
LAB_00a42302:
  in_ECX[0xe] = iVar9;
  TlsGetValue(DAT_0195b754);
  uVar8 = Alloc_FreeSized(iVar9 << 4,0x38);
  in_ECX[0xd] = uVar8;
  local_2e8 = 0;
  if (0 < local_2c4) {
    local_2e4 = 0;
    do {
      Havok::hk_00a42e70(&fStack_240,(float)local_2e8 * local_2a4,*param_1,param_1[1],param_1[2]);
      Quat_Multiply(auStack_230,&local_290);
      fStack_270 = fStack_240 - local_2a0;
      fStack_26c = fStack_23c - local_29c;
      fStack_268 = fStack_238 - local_298;
      fStack_264 = fStack_234 - local_294;
      uStack_250 = 0x3f800000;
      uStack_24c = 0x3f800000;
      uStack_248 = 0x3f800000;
      uStack_244 = 0x3f800000;
      Havok::hk_00a41d60(param_1,&fStack_270,&local_2c0,&local_2e0);
      iVar9 = in_ECX[0xd];
      *(float *)(iVar9 + local_2e4) = local_2e0;
      iVar9 = iVar9 + local_2e4;
      local_2e8 = local_2e8 + 1;
      *(float *)(iVar9 + 4) = local_2dc;
      local_2e4 = local_2e4 + 0x10;
      *(float *)(iVar9 + 8) = local_2d8;
      *(undefined4 *)(iVar9 + 0xc) = local_2d4;
      local_2b4 = local_2d4;
      local_2c0 = local_2e0;
      local_2bc = local_2dc;
      local_2b8 = local_2d8;
    } while (local_2e8 < local_2c4);
  }
  return;
}



// 00a424a0  hkDefaultAnimatedReferenceFrame::vf03

void hkDefaultAnimatedReferenceFrame::vf03
               (undefined4 param_1,undefined4 param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *in_ECX;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  undefined1 auStack_180 [16];
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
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
  int iStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_50 [16];
  undefined1 local_40 [60];
  
  (**(code **)(*in_ECX + 8))(param_1,local_40);
  (**(code **)(*in_ECX + 8))(param_2,&fStack_188);
  if (param_3 != 0) {
    (**(code **)(*in_ECX + 8))(in_ECX[0xc],&fStack_c0);
    iVar5 = param_3;
    if (param_3 < 0) {
      iVar5 = -param_3;
    }
    if (iVar5 != 0) {
      iStack_d4 = iVar5;
      do {
        if (param_3 < 0) {
          Math_QuatToInverseMatrix(&fStack_c0);
          fStack_c4 = fStack_104 * fStack_104;
          uStack_80 = 0xbf000000;
          fStack_d0 = fStack_c4 + -0.5;
          uStack_7c = 0xbf000000;
          uStack_78 = 0xbf000000;
          uStack_74 = 0xbf000000;
          fStack_cc = fStack_c4 + -0.5;
          fStack_c8 = fStack_c4 + -0.5;
          fStack_c4 = fStack_c4 + -0.5;
          fVar1 = fStack_108 * fStack_188 + fStack_10c * fStack_18c + fStack_110 * fStack_190;
          fStack_60 = fStack_10c * fStack_188 - fStack_108 * fStack_18c;
          fStack_5c = fStack_108 * fStack_190 - fStack_110 * fStack_188;
          fStack_58 = fStack_110 * fStack_18c - fStack_10c * fStack_190;
          fStack_70 = fStack_104 * fStack_60 + fStack_190 * fStack_d0 + fVar1 * fStack_110;
          fStack_6c = fStack_104 * fStack_5c + fStack_10c * fVar1 + fStack_18c * fStack_cc;
          fStack_68 = fStack_104 * fStack_58 + fStack_108 * fVar1 + fStack_188 * fStack_c8;
          fStack_64 = fStack_104 * 0.0 + fVar1 * fStack_104 + fStack_184 * fStack_c4;
          fStack_70 = fStack_70 + fStack_70;
          fStack_6c = fStack_6c + fStack_6c;
          fStack_68 = fStack_68 + fStack_68;
          fStack_64 = fStack_64 + fStack_64;
          fStack_150 = fStack_70 + fStack_120;
          fStack_14c = fStack_11c + fStack_6c;
          fStack_148 = fStack_118 + fStack_68;
          fStack_144 = fStack_114 + fStack_64;
          Quat_Multiply(&fStack_110,auStack_180);
          fStack_130 = fStack_170 * fStack_100;
          fStack_12c = fStack_fc * fStack_16c;
          fStack_128 = fStack_f8 * fStack_168;
          fStack_124 = fStack_f4 * fStack_164;
        }
        else {
          fStack_154 = fStack_a4 * fStack_a4;
          uStack_90 = 0xbf000000;
          uStack_8c = 0xbf000000;
          uStack_88 = 0xbf000000;
          fStack_160 = fStack_154 + -0.5;
          uStack_84 = 0xbf000000;
          fStack_15c = fStack_154 + -0.5;
          fStack_158 = fStack_154 + -0.5;
          fStack_154 = fStack_154 + -0.5;
          fVar1 = fStack_188 * fStack_a8 + fStack_18c * fStack_ac + fStack_b0 * fStack_190;
          fStack_f0 = fStack_188 * fStack_ac - fStack_18c * fStack_a8;
          fStack_ec = fStack_190 * fStack_a8 - fStack_b0 * fStack_188;
          fStack_e8 = fStack_18c * fStack_b0 - fStack_190 * fStack_ac;
          fVar4 = fStack_f0 * fStack_a4 + fVar1 * fStack_b0 + fStack_190 * fStack_160;
          fVar3 = fStack_ec * fStack_a4 + fVar1 * fStack_ac + fStack_18c * fStack_15c;
          fVar2 = fStack_e8 * fStack_a4 + fVar1 * fStack_a8 + fStack_188 * fStack_158;
          fVar1 = fStack_a4 * 0.0 + fVar1 * fStack_a4 + fStack_154 * fStack_184;
          fStack_150 = fVar4 + fVar4 + fStack_c0;
          fStack_14c = fStack_bc + fVar3 + fVar3;
          fStack_148 = fStack_b8 + fVar2 + fVar2;
          fStack_144 = fStack_b4 + fVar1 + fVar1;
          Quat_Multiply(&fStack_b0,auStack_180);
          fStack_130 = fStack_170 * fStack_a0;
          fStack_12c = fStack_9c * fStack_16c;
          fStack_128 = fStack_98 * fStack_168;
          fStack_124 = fStack_94 * fStack_164;
        }
        iStack_d4 = iStack_d4 + -1;
        fStack_190 = fStack_150;
        fStack_18c = fStack_14c;
        fStack_188 = fStack_148;
        fStack_184 = fStack_144;
        fStack_170 = fStack_130;
        fStack_16c = fStack_12c;
        fStack_168 = fStack_128;
        fStack_164 = fStack_124;
      } while (iStack_d4 != 0);
      iStack_d4 = 0;
    }
  }
  Math_QuatToInverseMatrix(auStack_50);
  fStack_154 = fStack_104 * fStack_104;
  fStack_160 = fStack_154 + -0.5;
  fStack_15c = fStack_154 + -0.5;
  fStack_158 = fStack_154 + -0.5;
  fStack_154 = fStack_154 + -0.5;
  fVar1 = fStack_188 * fStack_108 + fStack_18c * fStack_10c + fStack_110 * fStack_190;
  fStack_f0 = fStack_188 * fStack_10c - fStack_18c * fStack_108;
  fStack_ec = fStack_108 * fStack_190 - fStack_110 * fStack_188;
  fStack_e8 = fStack_110 * fStack_18c - fStack_10c * fStack_190;
  fVar4 = fStack_f0 * fStack_104 + fVar1 * fStack_110 + fStack_190 * fStack_160;
  fVar3 = fStack_ec * fStack_104 + fVar1 * fStack_10c + fStack_18c * fStack_15c;
  fVar2 = fStack_e8 * fStack_104 + fVar1 * fStack_108 + fStack_188 * fStack_158;
  fVar1 = fStack_104 * 0.0 + fVar1 * fStack_104 + fStack_154 * fStack_184;
  *param_4 = fVar4 + fVar4 + fStack_120;
  param_4[1] = fStack_11c + fVar3 + fVar3;
  param_4[2] = fStack_118 + fVar2 + fVar2;
  param_4[3] = fStack_114 + fVar1 + fVar1;
  Quat_Multiply(&fStack_110,auStack_180);
  param_4[8] = fStack_170 * fStack_100;
  param_4[9] = fStack_fc * fStack_16c;
  param_4[10] = fStack_f8 * fStack_168;
  param_4[0xb] = fStack_f4 * fStack_164;
  return;
}



// 00a42e70  Havok::hk_00a42e70

void Havok::hk_00a42e70(float *param_1,float param_2,int param_3,int param_4,float param_5)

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
  int iVar29;
  float10 extraout_ST0;
  
  if ((!NAN(param_5) && !NAN(param_2)) && param_5 < param_2 != (param_5 == param_2)) {
    iVar29 = param_4 * 0x30 + -0x30 + param_3;
    *param_1 = *(float *)(param_4 * 0x30 + -0x30 + param_3);
    param_1[1] = *(float *)(iVar29 + 4);
    param_1[2] = *(float *)(iVar29 + 8);
    param_1[3] = *(float *)(iVar29 + 0xc);
    param_1[4] = *(float *)(iVar29 + 0x10);
    param_1[5] = *(float *)(iVar29 + 0x14);
    param_1[6] = *(float *)(iVar29 + 0x18);
    param_1[7] = *(float *)(iVar29 + 0x1c);
    param_1[8] = *(float *)(iVar29 + 0x20);
    param_1[9] = *(float *)(iVar29 + 0x24);
    param_1[10] = *(float *)(iVar29 + 0x28);
    param_1[0xb] = *(float *)(iVar29 + 0x2c);
    return;
  }
  iVar29 = Math_RoundDoubleToInt64();
  pfVar1 = (float *)(iVar29 * 0x30 + param_3);
  fVar2 = (float)(extraout_ST0 - (float10)iVar29);
  fVar28 = 1.0 - fVar2;
  fVar3 = *pfVar1;
  fVar4 = pfVar1[0xc];
  fVar5 = pfVar1[1];
  fVar6 = pfVar1[0xd];
  fVar7 = pfVar1[2];
  fVar8 = pfVar1[0xe];
  fVar9 = pfVar1[3];
  fVar10 = pfVar1[0xf];
  fVar27 = fVar2;
  if (pfVar1[0x13] * pfVar1[7] +
      pfVar1[0x12] * pfVar1[6] + pfVar1[4] * pfVar1[0x10] + pfVar1[0x11] * pfVar1[5] < 0.0) {
    fVar27 = -fVar2;
  }
  fVar11 = pfVar1[0x10];
  fVar12 = pfVar1[0x11];
  fVar13 = pfVar1[0x12];
  fVar14 = pfVar1[0x13];
  fVar15 = pfVar1[4];
  fVar16 = pfVar1[5];
  fVar17 = pfVar1[6];
  fVar18 = pfVar1[7];
  Quat_Normalize();
  fVar19 = pfVar1[8];
  fVar20 = pfVar1[0x14];
  fVar21 = pfVar1[9];
  fVar22 = pfVar1[0x15];
  fVar23 = pfVar1[10];
  fVar24 = pfVar1[0x16];
  fVar25 = pfVar1[0xb];
  fVar26 = pfVar1[0x17];
  *param_1 = fVar4 * fVar2 + fVar28 * fVar3;
  param_1[1] = fVar6 * fVar2 + fVar5 * fVar28;
  param_1[2] = fVar8 * fVar2 + fVar7 * fVar28;
  param_1[3] = fVar10 * fVar2 + fVar28 * fVar9;
  param_1[4] = fVar27 * fVar11 + fVar28 * fVar15;
  param_1[5] = fVar16 * fVar28 + fVar12 * fVar27;
  param_1[6] = fVar17 * fVar28 + fVar13 * fVar27;
  param_1[7] = fVar28 * fVar18 + fVar27 * fVar14;
  param_1[8] = fVar28 * fVar19 + fVar2 * fVar20;
  param_1[9] = fVar22 * fVar2 + fVar21 * fVar28;
  param_1[10] = fVar24 * fVar2 + fVar23 * fVar28;
  param_1[0xb] = fVar28 * fVar25 + fVar26 * fVar2;
  return;
}



// 00a43160  hkAnimatedReferenceFrame::vf00

void hkAnimatedReferenceFrame::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x38);
  }
  return;
}



// 00a431a0  hkDefaultAnimatedReferenceFrame::vf00

void hkDefaultAnimatedReferenceFrame::vf00(byte param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (*(short *)(in_ECX + 1) != 0) {
    uVar1 = in_ECX[0xd];
    iVar2 = in_ECX[0xe];
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(uVar1,iVar2 << 4,0x38);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x38);
  }
  return;
}



// 00a43250  Havok::hk_00a43250

void Havok::hk_00a43250(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = *(int *)(*in_ECX + 0x10);
  memcpy((void *)in_ECX[1],(void *)*param_1,iVar1 * 0x30);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      *(undefined1 *)(iVar2 + in_ECX[7]) = 2;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  *(undefined1 *)((int)in_ECX + 0x29) = 1;
  *(undefined1 *)(in_ECX + 10) = 0;
  return;
}



// 00a432a0  Havok::hk_00a432a0

void Havok::hk_00a432a0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = *(int *)(*in_ECX + 0x10);
  memcpy((void *)in_ECX[4],(void *)*param_1,iVar1 * 0x30);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      *(undefined1 *)(iVar2 + in_ECX[7]) = 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  *(undefined1 *)((int)in_ECX + 0x29) = 0;
  *(undefined1 *)(in_ECX + 10) = 1;
  return;
}



// 00a433d0  Table_CopyAndMarkDirty

/* AI name (med): copies 0x30-byte entries, marks flags */

void Table_CopyAndMarkDirty(void)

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



// 00a43420  Skel_UpdateFlaggedBones

/* AI guess (low): Skeleton_UpdateTransforms - updates bone transforms from flagged entries
   AI guess (low): Skel_UpdateFlaggedBones - updates bone transforms from flagged entries
   AI name (med): updates bone transforms from flagged entries */

int Skel_UpdateFlaggedBones(int param_1)

{
  float *pfVar1;
  float fVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  byte *pbVar12;
  int *in_ECX;
  float *pfVar13;
  float *pfVar14;
  int local_70;
  int local_6c;
  
  pbVar12 = (byte *)(in_ECX[7] + param_1);
  bVar3 = *pbVar12;
  local_70 = param_1;
  do {
    if ((bVar3 & 2) == 0) {
LAB_00a43482:
      local_70 = local_70 + 1;
      if (local_70 <= param_1) {
        local_6c = local_70 * 0x30;
        do {
          if ((*(byte *)(local_70 + in_ECX[7]) & 8) != 0) {
            iVar5 = in_ECX[4];
            pfVar13 = (float *)(in_ECX[1] + local_6c);
            pfVar14 = (float *)(*(short *)(*(int *)(*in_ECX + 4) + local_70 * 2) * 0x30 + iVar5);
            pfVar1 = pfVar14 + 4;
            fVar2 = pfVar14[7];
            fVar10 = fVar2 * fVar2;
            fVar11 = pfVar13[2] * pfVar14[6] + pfVar14[5] * pfVar13[1] + *pfVar1 * *pfVar13;
            fVar9 = (pfVar13[2] * pfVar14[5] - pfVar14[6] * pfVar13[1]) * fVar2 +
                    (fVar10 + -0.5) * *pfVar13 + fVar11 * *pfVar1;
            fVar8 = (pfVar14[6] * *pfVar13 - pfVar13[2] * *pfVar1) * fVar2 +
                    pfVar14[5] * fVar11 + (fVar10 + -0.5) * pfVar13[1];
            fVar7 = (*pfVar1 * pfVar13[1] - pfVar14[5] * *pfVar13) * fVar2 +
                    pfVar14[6] * fVar11 + pfVar13[2] * (fVar10 + -0.5);
            fVar2 = fVar2 * 0.0 + fVar11 * pfVar14[7] + pfVar13[3] * (fVar10 + -0.5);
            *(float *)(iVar5 + local_6c) = *pfVar14 + fVar9 + fVar9;
            *(float *)(iVar5 + 4 + local_6c) = pfVar14[1] + fVar8 + fVar8;
            *(float *)(iVar5 + 8 + local_6c) = pfVar14[2] + fVar7 + fVar7;
            *(float *)(iVar5 + 0xc + local_6c) = pfVar14[3] + fVar2 + fVar2;
            Quat_Multiply(pfVar1,pfVar13 + 4);
            *(float *)(iVar5 + 0x20 + local_6c) = pfVar14[8] * pfVar13[8];
            iVar5 = iVar5 + 0x20 + local_6c;
            iVar6 = in_ECX[7];
            *(float *)(iVar5 + 4) = pfVar13[9] * pfVar14[9];
            *(float *)(iVar5 + 8) = pfVar13[10] * pfVar14[10];
            *(float *)(iVar5 + 0xc) = pfVar13[0xb] * pfVar14[0xb];
            *(byte *)(iVar6 + local_70) = *(byte *)(iVar6 + local_70) & 0xf7;
            *(byte *)(local_70 + in_ECX[7]) = *(byte *)(local_70 + in_ECX[7]) & 0xfd;
          }
          local_70 = local_70 + 1;
          local_6c = local_6c + 0x30;
        } while (local_70 <= param_1);
      }
      return param_1 * 0x30 + in_ECX[4];
    }
    sVar4 = *(short *)(*(int *)(*in_ECX + 4) + local_70 * 2);
    if (sVar4 == -1) {
      Struct_Copy48Bytes(in_ECX[1] + local_70 * 0x30);
      *(byte *)(local_70 + in_ECX[7]) = *(byte *)(local_70 + in_ECX[7]) & 0xfd;
      goto LAB_00a43482;
    }
    *pbVar12 = *pbVar12 | 8;
    local_70 = (int)sVar4;
    pbVar12 = (byte *)(in_ECX[7] + local_70);
    bVar3 = *pbVar12;
  } while( true );
}



// 00a436f0  Anim_ApplyBonePoseBlend

/* AI guess (low): Anim_ApplyBonePoseBlend - blends bone transforms from quaternion weights
   AI name (med): blends bone transforms from quaternion weights */

void Anim_ApplyBonePoseBlend(void)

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
            Math_QuatToInverseMatrix(sVar2 * 0x30 + iVar4);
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
            pfVar11[2] = local_38 + fVar6 + fVar6;
            pfVar11[3] = local_34 + fVar5 + fVar5;
            Quat_Multiply(&local_30,iVar4 + 0x10 + iVar12);
            iVar10 = iVar4 + 0x20 + iVar12;
            pfVar11[8] = local_20 * *(float *)(iVar4 + 0x20 + iVar12);
            pfVar11[9] = *(float *)(iVar10 + 4) * local_1c;
            pfVar11[10] = *(float *)(iVar10 + 8) * local_18;
            pfVar11[0xb] = *(float *)(iVar10 + 0xc) * local_14;
          }
          *(byte *)(in_ECX[7] + local_a4) = *(byte *)(in_ECX[7] + local_a4) & 0xfe;
        }
        local_a4 = local_a4 + 1;
        iVar12 = iVar12 + 0x30;
      } while (local_a4 < iVar3);
    }
    *(undefined1 *)((int)in_ECX + 0x29) = 1;
  }
  return;
}



// 00a43a20  Anim_CopyBoneSet

/* AI guess (low): Anim_CopyBoneSet - Copies per-bone transform data by flag
   AI guess (low): Anim_CopyBoneSet - copies per-bone transform data where flag set
   AI name (med): copies per-bone transform data where flag set */

void Anim_CopyBoneSet(void)

{
  float *pfVar1;
  float fVar2;
  short sVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int *in_ECX;
  float *pfVar11;
  float *pfVar12;
  int local_74;
  int local_70;
  
  if ((char)in_ECX[10] == '\0') {
    iVar4 = *(int *)(*in_ECX + 0x10);
    local_70 = 0;
    if (0 < iVar4) {
      local_74 = 0;
      do {
        if ((*(byte *)(local_70 + in_ECX[7]) & 2) != 0) {
          sVar3 = *(short *)(*(int *)(*in_ECX + 4) + local_70 * 2);
          pfVar11 = (float *)(in_ECX[1] + local_74);
          if (sVar3 == -1) {
            iVar10 = in_ECX[4];
            *(float *)(iVar10 + local_74) = *pfVar11;
            iVar10 = iVar10 + local_74;
            *(float *)(iVar10 + 4) = pfVar11[1];
            *(float *)(iVar10 + 8) = pfVar11[2];
            *(float *)(iVar10 + 0xc) = pfVar11[3];
            *(float *)(iVar10 + 0x10) = pfVar11[4];
            *(float *)(iVar10 + 0x14) = pfVar11[5];
            *(float *)(iVar10 + 0x18) = pfVar11[6];
            *(float *)(iVar10 + 0x1c) = pfVar11[7];
            *(float *)(iVar10 + 0x20) = pfVar11[8];
            *(float *)(iVar10 + 0x24) = pfVar11[9];
            *(float *)(iVar10 + 0x28) = pfVar11[10];
            *(float *)(iVar10 + 0x2c) = pfVar11[0xb];
          }
          else {
            iVar10 = in_ECX[4];
            pfVar12 = (float *)(sVar3 * 0x30 + iVar10);
            pfVar1 = pfVar12 + 4;
            fVar2 = pfVar12[7];
            fVar8 = fVar2 * fVar2;
            fVar9 = pfVar11[2] * pfVar12[6] + pfVar12[5] * pfVar11[1] + *pfVar1 * *pfVar11;
            fVar7 = (pfVar11[2] * pfVar12[5] - pfVar12[6] * pfVar11[1]) * fVar2 +
                    *pfVar11 * (fVar8 + -0.5) + fVar9 * *pfVar1;
            fVar6 = (*pfVar11 * pfVar12[6] - pfVar11[2] * *pfVar1) * fVar2 +
                    pfVar12[5] * fVar9 + (fVar8 + -0.5) * pfVar11[1];
            fVar5 = (*pfVar1 * pfVar11[1] - *pfVar11 * pfVar12[5]) * fVar2 +
                    pfVar12[6] * fVar9 + pfVar11[2] * (fVar8 + -0.5);
            fVar2 = fVar2 * 0.0 + fVar9 * pfVar12[7] + pfVar11[3] * (fVar8 + -0.5);
            *(float *)(iVar10 + local_74) = *pfVar12 + fVar7 + fVar7;
            *(float *)(iVar10 + 4 + local_74) = pfVar12[1] + fVar6 + fVar6;
            *(float *)(iVar10 + 8 + local_74) = pfVar12[2] + fVar5 + fVar5;
            *(float *)(iVar10 + 0xc + local_74) = pfVar12[3] + fVar2 + fVar2;
            Quat_Multiply(pfVar1,pfVar11 + 4);
            pfVar1 = (float *)(iVar10 + 0x20 + local_74);
            *pfVar1 = pfVar12[8] * pfVar11[8];
            pfVar1[1] = pfVar11[9] * pfVar12[9];
            pfVar1[2] = pfVar11[10] * pfVar12[10];
            pfVar1[3] = pfVar11[0xb] * pfVar12[0xb];
          }
          *(byte *)(in_ECX[7] + local_70) = *(byte *)(in_ECX[7] + local_70) & 0xfd;
        }
        local_70 = local_70 + 1;
        local_74 = local_74 + 0x30;
      } while (local_70 < iVar4);
    }
    *(undefined1 *)(in_ECX + 10) = 1;
  }
  return;
}



// 00a43cf0  Skel_InitStateArray

/* AI guess (low): Init_FillStateArray - Fills state array with value 2 and sets flags
   AI guess (low): Skel_InitStateArray - fills state array with value 2 and sets flags
   AI name (med): fills state array with 2 and sets flags */

int * Skel_InitStateArray(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  Anim_ApplyBonePoseBlend();
  iVar1 = *(int *)(*in_ECX + 0x10);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      *(undefined1 *)(iVar2 + in_ECX[7]) = 2;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  *(undefined1 *)(in_ECX + 10) = 0;
  *(undefined1 *)((int)in_ECX + 0x29) = 1;
  return in_ECX + 1;
}



// 00a43d20  Havok::hk_00a43d20

int * Havok::hk_00a43d20(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  Anim_CopyBoneSet();
  iVar1 = *(int *)(*in_ECX + 0x10);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      *(undefined1 *)(iVar2 + in_ECX[7]) = 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  *(undefined1 *)((int)in_ECX + 0x29) = 0;
  *(undefined1 *)(in_ECX + 10) = 1;
  return in_ECX + 4;
}



// 00a44010  Havok::hk_00a44010

void Havok::hk_00a44010(void)

{
  byte *pbVar1;
  float fVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  int *in_ECX;
  float *pfVar13;
  int iVar14;
  int local_5c;
  
  iVar4 = *(int *)(*in_ECX + 0x10);
  Anim_CopyBoneSet();
  local_5c = 0;
  if (0 < iVar4) {
    iVar14 = 0;
    do {
      iVar5 = *in_ECX;
      sVar3 = *(short *)(*(int *)(iVar5 + 4) + local_5c * 2);
      if (*(char *)(*(int *)(*(int *)(iVar5 + 0xc) + local_5c * 4) + 4) == '\0') {
        if ((sVar3 != -1) && ((*(byte *)((int)sVar3 + in_ECX[7]) & 4) != 0)) {
          pbVar1 = (byte *)(in_ECX[7] + local_5c);
          *pbVar1 = *pbVar1 | 1;
        }
      }
      else {
        iVar6 = in_ECX[4];
        pfVar13 = (float *)(*(int *)(iVar5 + 0x14) + iVar14);
        if (sVar3 == -1) {
          pfVar12 = (float *)(iVar6 + iVar14);
          *pfVar12 = *pfVar13;
          pfVar12[1] = pfVar13[1];
          pfVar12[2] = pfVar13[2];
          pfVar12[3] = pfVar13[3];
        }
        else {
          pfVar12 = (float *)(sVar3 * 0x30 + iVar6);
          fVar2 = pfVar12[7];
          fVar7 = fVar2 * fVar2;
          fVar11 = pfVar12[4] * *pfVar13 + pfVar12[5] * pfVar13[1] + pfVar12[6] * pfVar13[2];
          fVar10 = (pfVar13[2] * pfVar12[5] - pfVar13[1] * pfVar12[6]) * fVar2 +
                   (fVar7 + -0.5) * *pfVar13 + fVar11 * pfVar12[4];
          fVar9 = (*pfVar13 * pfVar12[6] - pfVar12[4] * pfVar13[2]) * fVar2 +
                  pfVar12[5] * fVar11 + (fVar7 + -0.5) * pfVar13[1];
          fVar8 = (pfVar13[1] * pfVar12[4] - *pfVar13 * pfVar12[5]) * fVar2 +
                  (fVar7 + -0.5) * pfVar13[2] + fVar11 * pfVar12[6];
          fVar2 = fVar2 * 0.0 + fVar11 * pfVar12[7] + pfVar13[3] * (fVar7 + -0.5);
          *(float *)(iVar6 + iVar14) = fVar10 + fVar10;
          *(float *)(iVar6 + 4 + iVar14) = fVar9 + fVar9;
          *(float *)(iVar6 + 8 + iVar14) = fVar8 + fVar8;
          *(float *)(iVar6 + 0xc + iVar14) = fVar2 + fVar2;
          pfVar13 = (float *)(in_ECX[4] + iVar14);
          *pfVar13 = *pfVar12 + *pfVar13;
          pfVar13[1] = pfVar12[1] + pfVar13[1];
          pfVar13[2] = pfVar12[2] + pfVar13[2];
          pfVar13[3] = pfVar12[3] + pfVar13[3];
        }
        *(byte *)(in_ECX[7] + local_5c) = *(byte *)(in_ECX[7] + local_5c) | 1;
        *(byte *)(in_ECX[7] + local_5c) = *(byte *)(in_ECX[7] + local_5c) | 4;
      }
      local_5c = local_5c + 1;
      iVar14 = iVar14 + 0x30;
    } while (local_5c < iVar4);
  }
  iVar4 = in_ECX[8];
  iVar14 = 0;
  if (0 < iVar4) {
    do {
      *(byte *)(in_ECX[7] + iVar14) = *(byte *)(in_ECX[7] + iVar14) & 0xe3;
      iVar14 = iVar14 + 1;
    } while (iVar14 < iVar4);
  }
  return;
}



// 00a44390  Skel_GetPoseMemberPtr

/* AI guess (low): Obj_GetMemberPtr - Returns pointer to member after init
   AI guess (low): Skel_GetPoseMemberPtr - runs pose update then returns member pointer
   AI name (med): runs pose update then returns member pointer */

int Skel_GetPoseMemberPtr(void)

{
  int in_ECX;
  
  Anim_ApplyBonePoseBlend();
  return in_ECX + 4;
}



// 00a443a0  Havok::hk_00a443a0

int Havok::hk_00a443a0(void)

{
  int in_ECX;
  
  Anim_CopyBoneSet();
  return in_ECX + 0x10;
}



// 00a443b0  Skel_UpdateBoneChain

/* AI guess (low): Skel_UpdateBoneChain - Walks bone table updating 0x30-byte transforms
   AI guess (low): Skel_UpdateBoneChain - walks bone table updating 0x30-byte transforms
   AI name (med): walks bone table updating 0x30-byte transforms */

int Skel_UpdateBoneChain(int param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  short sVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *in_ECX;
  float *pfVar15;
  int iVar16;
  float *pfVar17;
  int local_74;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int *local_18;
  float local_14;
  
  iVar14 = *(int *)(*in_ECX + 0x10);
  *(byte *)(in_ECX[7] + param_1) = *(byte *)(in_ECX[7] + param_1) | 4;
  local_74 = param_1 + 1;
  iVar11 = param_1;
  if (local_74 < iVar14) {
    iVar16 = local_74 * 0x30;
    local_18 = in_ECX;
    do {
      sVar7 = *(short *)(*(int *)(*in_ECX + 4) + local_74 * 2);
      iVar13 = in_ECX[7];
      if ((*(byte *)(sVar7 + iVar13) & 4) != 0) {
        if ((*(byte *)(iVar13 + local_74) & 1) != 0) {
          iVar8 = in_ECX[4];
          if (sVar7 == -1) {
            iVar13 = in_ECX[1];
            *(undefined4 *)(iVar13 + iVar16) = *(undefined4 *)(iVar16 + iVar8);
            iVar13 = iVar13 + iVar16;
            *(undefined4 *)(iVar13 + 4) = *(undefined4 *)(iVar16 + 4 + iVar8);
            *(undefined4 *)(iVar13 + 8) = *(undefined4 *)(iVar16 + 8 + iVar8);
            *(undefined4 *)(iVar13 + 0xc) = *(undefined4 *)(iVar16 + 0xc + iVar8);
            *(undefined4 *)(iVar13 + 0x10) = *(undefined4 *)(iVar16 + 0x10 + iVar8);
            *(undefined4 *)(iVar13 + 0x14) = *(undefined4 *)(iVar16 + 0x14 + iVar8);
            *(undefined4 *)(iVar13 + 0x18) = *(undefined4 *)(iVar16 + 0x18 + iVar8);
            puVar2 = (undefined4 *)(iVar16 + 0x20 + iVar8);
            *(undefined4 *)(iVar13 + 0x1c) = *(undefined4 *)(iVar16 + 0x1c + iVar8);
            *(undefined4 *)(iVar13 + 0x20) = *puVar2;
            *(undefined4 *)(iVar13 + 0x24) = puVar2[1];
            *(undefined4 *)(iVar13 + 0x28) = puVar2[2];
            *(undefined4 *)(iVar13 + 0x2c) = puVar2[3];
          }
          else {
            iVar12 = (int)sVar7;
            if ((*(byte *)(iVar13 + iVar12) & 2) == 0) {
              iVar13 = iVar12 * 0x30 + iVar8;
            }
            else {
              iVar13 = Skel_UpdateFlaggedBones(iVar12);
            }
            pfVar15 = (float *)(in_ECX[1] + iVar16);
            Math_QuatToInverseMatrix(iVar13);
            fVar9 = local_44 * local_44;
            local_30 = 0xbf000000;
            local_2c = 0xbf000000;
            local_28 = 0xbf000000;
            local_24 = 0xbf000000;
            fVar3 = *(float *)(iVar16 + 4 + iVar8);
            fVar4 = *(float *)(iVar16 + 8 + iVar8);
            local_14 = local_4c * fVar3 + local_50 * *(float *)(iVar16 + iVar8) + local_48 * fVar4;
            fVar5 = *(float *)(iVar16 + 8 + iVar8);
            fVar6 = *(float *)(iVar16 + 4 + iVar8);
            fVar10 = (local_4c * fVar5 - local_48 * fVar6) * local_44 +
                     local_50 * local_14 + (fVar9 + -0.5) * *(float *)(iVar16 + iVar8);
            fVar5 = (local_48 * *(float *)(iVar16 + iVar8) - local_50 * fVar5) * local_44 +
                    local_4c * local_14 + (fVar9 + -0.5) * fVar3;
            fVar4 = (fVar6 * local_50 - local_4c * *(float *)(iVar16 + iVar8)) * local_44 +
                    local_48 * local_14 + (fVar9 + -0.5) * fVar4;
            fVar3 = local_44 * 0.0 +
                    local_14 * local_44 + *(float *)(iVar16 + 0xc + iVar8) * (fVar9 + -0.5);
            *pfVar15 = fVar10 + fVar10 + local_60;
            pfVar15[1] = local_5c + fVar5 + fVar5;
            pfVar15[2] = local_58 + fVar4 + fVar4;
            pfVar15[3] = local_54 + fVar3 + fVar3;
            Quat_Multiply(&local_50,iVar16 + 0x10 + iVar8);
            iVar13 = iVar16 + 0x20 + iVar8;
            pfVar15[8] = local_40 * *(float *)(iVar16 + 0x20 + iVar8);
            pfVar15[9] = *(float *)(iVar13 + 4) * local_3c;
            pfVar15[10] = *(float *)(iVar13 + 8) * local_38;
            pfVar15[0xb] = *(float *)(iVar13 + 0xc) * local_34;
            in_ECX = local_18;
          }
          *(byte *)(in_ECX[7] + local_74) = *(byte *)(in_ECX[7] + local_74) & 0xfe;
        }
        *(byte *)(in_ECX[7] + local_74) = *(byte *)(in_ECX[7] + local_74) | 4;
        *(undefined1 *)(in_ECX + 10) = 0;
      }
      local_74 = local_74 + 1;
      iVar16 = iVar16 + 0x30;
    } while (local_74 < iVar14);
  }
  while (iVar11 = iVar11 + 1, iVar11 < iVar14) {
    if ((*(byte *)(iVar11 + in_ECX[7]) & 4) != 0) {
      pbVar1 = (byte *)(in_ECX[7] + iVar11);
      *pbVar1 = *pbVar1 | 2;
      *(byte *)(in_ECX[7] + iVar11) = *(byte *)(in_ECX[7] + iVar11) & 0xfb;
    }
  }
  if ((*(byte *)(in_ECX[7] + param_1) & 1) != 0) {
    sVar7 = *(short *)(*(int *)(*in_ECX + 4) + param_1 * 2);
    pfVar15 = (float *)(param_1 * 0x30 + in_ECX[4]);
    if (sVar7 == -1) {
      Struct_Copy48Bytes(pfVar15);
    }
    else {
      iVar14 = (int)sVar7;
      if ((*(byte *)(in_ECX[7] + iVar14) & 2) == 0) {
        iVar14 = iVar14 * 0x30 + in_ECX[4];
      }
      else {
        iVar14 = Skel_UpdateFlaggedBones(iVar14);
      }
      pfVar17 = (float *)(in_ECX[1] + param_1 * 0x30);
      Math_QuatToInverseMatrix(iVar14);
      fVar3 = local_44 * local_44;
      fVar9 = pfVar15[2] * local_48 + pfVar15[1] * local_4c + *pfVar15 * local_50;
      fVar6 = (pfVar15[2] * local_4c - pfVar15[1] * local_48) * local_44 +
              fVar9 * local_50 + (fVar3 + -0.5) * *pfVar15;
      fVar5 = (*pfVar15 * local_48 - pfVar15[2] * local_50) * local_44 +
              fVar9 * local_4c + (fVar3 + -0.5) * pfVar15[1];
      fVar4 = (pfVar15[1] * local_50 - *pfVar15 * local_4c) * local_44 +
              fVar9 * local_48 + (fVar3 + -0.5) * pfVar15[2];
      fVar3 = local_44 * 0.0 + fVar9 * local_44 + pfVar15[3] * (fVar3 + -0.5);
      *pfVar17 = fVar6 + fVar6 + local_60;
      pfVar17[1] = local_5c + fVar5 + fVar5;
      pfVar17[2] = local_58 + fVar4 + fVar4;
      pfVar17[3] = local_54 + fVar3 + fVar3;
      Quat_Multiply(&local_50,pfVar15 + 4);
      pfVar17[8] = pfVar15[8] * local_40;
      pfVar17[9] = pfVar15[9] * local_3c;
      pfVar17[10] = pfVar15[10] * local_38;
      pfVar17[0xb] = pfVar15[0xb] * local_34;
    }
    *(byte *)(in_ECX[7] + param_1) = *(byte *)(in_ECX[7] + param_1) & 0xfe;
  }
  *(undefined1 *)(param_1 + in_ECX[7]) = 2;
  *(undefined1 *)(in_ECX + 10) = 0;
  return param_1 * 0x30 + in_ECX[1];
}



// 00a449c0  FUN_00a449c0

/* AI guess (low): Graph_UpdateNodeRelations - updates node links and flags over range
   AI guess (low): Graph_UpdateNodeRelations - updates node links and flags over index range */

int FUN_00a449c0(int param_1,int param_2)

{
  byte *pbVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *in_ECX;
  float *pfVar16;
  int iVar17;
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
  
  if (param_2 == 0) {
    iVar8 = *(int *)(*in_ECX + 0x10);
    iVar13 = param_1;
    while (iVar13 = iVar13 + 1, iVar13 < iVar8) {
      if (*(short *)(*(int *)(*in_ECX + 4) + iVar13 * 2) == param_1) {
        if ((*(byte *)(iVar13 + in_ECX[7]) & 2) != 0) {
          Skel_UpdateFlaggedBones(iVar13);
        }
        *(undefined1 *)(iVar13 + in_ECX[7]) = 1;
        *(undefined1 *)((int)in_ECX + 0x29) = 0;
      }
    }
  }
  else {
    iVar8 = *(int *)(*in_ECX + 0x10);
    *(byte *)(in_ECX[7] + param_1) = *(byte *)(in_ECX[7] + param_1) | 4;
    local_a4 = param_1 + 1;
    iVar13 = param_1;
    if (local_a4 < iVar8) {
      iVar17 = local_a4 * 0x30;
      do {
        sVar7 = *(short *)(*(int *)(*in_ECX + 4) + local_a4 * 2);
        iVar15 = in_ECX[7];
        if ((*(byte *)(sVar7 + iVar15) & 4) != 0) {
          if ((*(byte *)(iVar15 + local_a4) & 1) != 0) {
            iVar9 = in_ECX[4];
            if (sVar7 == -1) {
              iVar15 = in_ECX[1];
              *(undefined4 *)(iVar15 + iVar17) = *(undefined4 *)(iVar9 + iVar17);
              iVar15 = iVar15 + iVar17;
              *(undefined4 *)(iVar15 + 4) = *(undefined4 *)(iVar9 + 4 + iVar17);
              *(undefined4 *)(iVar15 + 8) = *(undefined4 *)(iVar9 + 8 + iVar17);
              *(undefined4 *)(iVar15 + 0xc) = *(undefined4 *)(iVar9 + 0xc + iVar17);
              *(undefined4 *)(iVar15 + 0x10) = *(undefined4 *)(iVar9 + 0x10 + iVar17);
              *(undefined4 *)(iVar15 + 0x14) = *(undefined4 *)(iVar9 + 0x14 + iVar17);
              *(undefined4 *)(iVar15 + 0x18) = *(undefined4 *)(iVar9 + 0x18 + iVar17);
              puVar2 = (undefined4 *)(iVar9 + 0x20 + iVar17);
              *(undefined4 *)(iVar15 + 0x1c) = *(undefined4 *)(iVar9 + 0x1c + iVar17);
              *(undefined4 *)(iVar15 + 0x20) = *puVar2;
              *(undefined4 *)(iVar15 + 0x24) = puVar2[1];
              *(undefined4 *)(iVar15 + 0x28) = puVar2[2];
              *(undefined4 *)(iVar15 + 0x2c) = puVar2[3];
            }
            else {
              iVar14 = (int)sVar7;
              if ((*(byte *)(iVar15 + iVar14) & 2) == 0) {
                iVar15 = iVar14 * 0x30 + iVar9;
              }
              else {
                iVar15 = Skel_UpdateFlaggedBones(iVar14);
              }
              pfVar16 = (float *)(in_ECX[1] + iVar17);
              Math_QuatToInverseMatrix(iVar15);
              fVar10 = local_24 * local_24;
              fVar3 = *(float *)(iVar9 + 4 + iVar17);
              fVar4 = *(float *)(iVar9 + 8 + iVar17);
              fVar12 = fVar4 * local_28 + fVar3 * local_2c + *(float *)(iVar9 + iVar17) * local_30;
              fVar5 = *(float *)(iVar9 + 8 + iVar17);
              fVar6 = *(float *)(iVar9 + 4 + iVar17);
              fVar11 = (fVar5 * local_2c - fVar6 * local_28) * local_24 +
                       fVar12 * local_30 + (fVar10 + -0.5) * *(float *)(iVar9 + iVar17);
              fVar5 = (*(float *)(iVar9 + iVar17) * local_28 - fVar5 * local_30) * local_24 +
                      fVar12 * local_2c + (fVar10 + -0.5) * fVar3;
              fVar4 = (fVar6 * local_30 - *(float *)(iVar9 + iVar17) * local_2c) * local_24 +
                      fVar12 * local_28 + (fVar10 + -0.5) * fVar4;
              fVar3 = local_24 * 0.0 +
                      fVar12 * local_24 + *(float *)(iVar9 + 0xc + iVar17) * (fVar10 + -0.5);
              *pfVar16 = fVar11 + fVar11 + local_40;
              pfVar16[1] = local_3c + fVar5 + fVar5;
              pfVar16[2] = local_38 + fVar4 + fVar4;
              pfVar16[3] = local_34 + fVar3 + fVar3;
              Quat_Multiply(&local_30,iVar9 + 0x10 + iVar17);
              iVar15 = iVar9 + 0x20 + iVar17;
              pfVar16[8] = *(float *)(iVar9 + 0x20 + iVar17) * local_20;
              pfVar16[9] = *(float *)(iVar15 + 4) * local_1c;
              pfVar16[10] = *(float *)(iVar15 + 8) * local_18;
              pfVar16[0xb] = *(float *)(iVar15 + 0xc) * local_14;
            }
            *(byte *)(in_ECX[7] + local_a4) = *(byte *)(in_ECX[7] + local_a4) & 0xfe;
          }
          *(byte *)(in_ECX[7] + local_a4) = *(byte *)(in_ECX[7] + local_a4) | 4;
          *(undefined1 *)(in_ECX + 10) = 0;
        }
        local_a4 = local_a4 + 1;
        iVar17 = iVar17 + 0x30;
      } while (local_a4 < iVar8);
    }
    while (iVar13 = iVar13 + 1, iVar13 < iVar8) {
      if ((*(byte *)(iVar13 + in_ECX[7]) & 4) != 0) {
        pbVar1 = (byte *)(in_ECX[7] + iVar13);
        *pbVar1 = *pbVar1 | 2;
        *(byte *)(in_ECX[7] + iVar13) = *(byte *)(in_ECX[7] + iVar13) & 0xfb;
      }
    }
  }
  if ((*(byte *)(param_1 + in_ECX[7]) & 2) != 0) {
    Skel_UpdateFlaggedBones(param_1);
  }
  *(undefined1 *)(param_1 + in_ECX[7]) = 1;
  *(undefined1 *)((int)in_ECX + 0x29) = 0;
  return param_1 * 0x30 + in_ECX[4];
}



// 00a44e50  FUN_00a44e50

/* AI guess (low): Unk_ParseUshortArray - Parses ushort array into fields
   AI guess (low): Geom_CountBitFieldsPerNode - parses ushort flag array into per-field counts */

void FUN_00a44e50(int param_1,uint param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = 0;
  *(undefined4 *)(param_3 + 0x18) = 0;
  *(undefined4 *)(param_3 + 0x1c) = 0;
  *(undefined4 *)(param_3 + 0x20) = 0;
  if (param_2 != 0) {
    do {
      uVar1 = *(ushort *)(param_1 + uVar2 * 2);
      *(int *)(param_3 + 0x18) =
           *(int *)(param_3 + 0x18) + (uVar1 >> 8 & 1) + (uVar1 >> 7 & 1) + (uVar1 >> 6 & 1);
      *(int *)(param_3 + 0x1c) =
           *(int *)(param_3 + 0x1c) +
           (uVar1 >> 0xc & 1) + (uVar1 >> 0xb & 1) + (uVar1 >> 10 & 1) + (uVar1 >> 9 & 1);
      *(int *)(param_3 + 0x20) =
           *(int *)(param_3 + 0x20) + (uint)(uVar1 >> 0xf) + (uVar1 >> 0xe & 1) + (uVar1 >> 0xd & 1)
      ;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  return;
}



// 00a44ef0  FUN_00a44ef0

/* AI guess (low): Geom_CountBitFlags - counts flag bit patterns over array
   AI guess (low): Geom_ComputeBitStats - counts flag bit patterns, calls field counter */

void FUN_00a44ef0(int param_1,uint param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  param_3[0xc] = 0;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  if (param_2 != 0) {
    do {
      if ((*(byte *)(param_1 + uVar3 * 2) & 3) == 2) {
        param_3[3] = param_3[3] + 3;
      }
      if ((*(byte *)(param_1 + uVar3 * 2) & 0xc) == 8) {
        param_3[4] = param_3[4] + 4;
      }
      if ((*(byte *)(param_1 + uVar3 * 2) & 0x30) == 0x20) {
        param_3[5] = param_3[5] + 3;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  FUN_00a44e50(param_1,param_2,param_3);
  *param_3 = (param_2 * 3 - param_3[6]) - param_3[3];
  param_3[1] = (param_2 * 4 - param_3[4]) - param_3[7];
  param_3[2] = (param_2 * 3 - param_3[8]) - param_3[5];
  fVar1 = (float)(int)(param_2 * 10);
  if ((int)(param_2 * 10) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  iVar4 = param_3[8] + param_3[7] + param_3[6];
  fVar2 = (float)iVar4;
  if (iVar4 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  param_3[0xc] = (int)(fVar1 / fVar2);
  return;
}



// 00a45810  Havok::hk_00a45810

void Havok::hk_00a45810(uint *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  uint uVar4;
  byte bVar5;
  undefined4 *puVar6;
  
  uVar4 = 0;
  puVar6 = (undefined4 *)param_1[2];
  if (*param_1 != 0) {
    puVar3 = (undefined4 *)(param_3 + 0x18);
    do {
      uVar2 = *(ushort *)(param_1[1] + uVar4 * 2);
      bVar5 = (byte)uVar2;
      uVar2 = uVar2 >> 6;
      if ((bVar5 & 3) == 2) {
        puVar3[-3] = 0;
        puVar3[-4] = 0;
        puVar3[-5] = 0;
        puVar3[-6] = 0;
      }
      else {
        if ((uVar2 & 4) == 0) {
          uVar1 = *puVar6;
          puVar6 = puVar6 + 1;
        }
        else {
          uVar1 = *param_2;
          param_2 = param_2 + 1;
        }
        puVar3[-6] = uVar1;
        if ((uVar2 & 2) == 0) {
          uVar1 = *puVar6;
          puVar6 = puVar6 + 1;
        }
        else {
          uVar1 = *param_2;
          param_2 = param_2 + 1;
        }
        puVar3[-5] = uVar1;
        if ((uVar2 & 1) == 0) {
          uVar1 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar3[-4] = uVar1;
        }
        else {
          uVar1 = *param_2;
          param_2 = param_2 + 1;
          puVar3[-4] = uVar1;
        }
      }
      if ((bVar5 & 0xc) == 8) {
        puVar3[-2] = 0;
        puVar3[-1] = 0;
        *puVar3 = 0;
        puVar3[1] = 0x3f800000;
      }
      else {
        if ((uVar2 & 0x40) == 0) {
          uVar1 = *puVar6;
          puVar6 = puVar6 + 1;
        }
        else {
          uVar1 = *param_2;
          param_2 = param_2 + 1;
        }
        puVar3[-2] = uVar1;
        if ((uVar2 & 0x20) == 0) {
          uVar1 = *puVar6;
          puVar6 = puVar6 + 1;
        }
        else {
          uVar1 = *param_2;
          param_2 = param_2 + 1;
        }
        puVar3[-1] = uVar1;
        if ((uVar2 & 0x10) == 0) {
          uVar1 = *puVar6;
          puVar6 = puVar6 + 1;
        }
        else {
          uVar1 = *param_2;
          param_2 = param_2 + 1;
        }
        *puVar3 = uVar1;
        if ((uVar2 & 8) == 0) {
          uVar1 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar3[1] = uVar1;
        }
        else {
          uVar1 = *param_2;
          param_2 = param_2 + 1;
          puVar3[1] = uVar1;
        }
      }
      if ((bVar5 & 0x30) == 0x20) {
        puVar3[2] = 0x3f800000;
        puVar3[3] = 0x3f800000;
        puVar3[4] = 0x3f800000;
        puVar3[5] = 0x3f800000;
      }
      else {
        if ((uVar2 & 0x200) == 0) {
          uVar1 = *puVar6;
          puVar6 = puVar6 + 1;
        }
        else {
          uVar1 = *param_2;
          param_2 = param_2 + 1;
        }
        puVar3[2] = uVar1;
        if ((uVar2 & 0x100) == 0) {
          uVar1 = *puVar6;
          puVar6 = puVar6 + 1;
        }
        else {
          uVar1 = *param_2;
          param_2 = param_2 + 1;
        }
        puVar3[3] = uVar1;
        if ((char)uVar2 < '\0') {
          uVar1 = *param_2;
          param_2 = param_2 + 1;
          puVar3[4] = uVar1;
        }
        else {
          uVar1 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar3[4] = uVar1;
        }
      }
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 0xc;
    } while (uVar4 < *param_1);
  }
  return;
}



// 00a459e0  FUN_00a459e0

/* Source: s.cpp
   AI guess (low): Audio_ProcessSourceBlock - large float block processing in s.cpp
   AI guess (low): Audio_ProcessSourceBlock - large float block processing, source file s.cpp
   AI guess (low): Audio_ProcessSourceBlock - large float block processing, source s.cpp */

void FUN_00a459e0(int *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  byte bVar10;
  byte bVar11;
  ushort uVar12;
  float *pfVar13;
  undefined4 *puVar14;
  byte bVar15;
  byte bVar16;
  ushort uVar17;
  int iVar18;
  float *pfVar19;
  int iVar20;
  ushort uVar21;
  uint uVar22;
  int iVar23;
  float fVar24;
  char *pcVar25;
  undefined4 uVar26;
  int local_368;
  ushort local_364;
  float local_360;
  float fStack_35c;
  float local_358;
  float local_354;
  float local_34c;
  int local_348;
  uint local_344;
  float local_330 [4];
  undefined8 local_320;
  float local_318;
  float local_314;
  int local_310;
  int local_30c;
  uint local_308;
  int local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  undefined4 auStack_290 [2];
  float local_288;
  float local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  undefined1 auStack_254 [16];
  undefined1 local_244 [4];
  undefined1 auStack_240 [20];
  undefined1 auStack_22c [20];
  undefined1 auStack_218 [532];
  
  uVar1 = param_1[1];
  local_310 = 0;
  local_30c = 0;
  local_308 = 0x80000000;
  piVar6 = TlsGetValue(DAT_0195b754);
  local_304 = piVar6[8];
  iVar18 = uVar1 * 0x30 + 0x10;
  uVar22 = local_304 + iVar18;
  if ((uint)piVar6[0xb] < uVar22) {
    local_304 = (**(code **)(*piVar6 + 0x14))(iVar18);
  }
  else {
    piVar6[8] = uVar22;
  }
  iVar18 = param_1[1];
  local_308 = uVar1 | 0x80000000;
  local_310 = local_304;
  if ((int)(uVar1 & 0x3fffffff) < iVar18) {
    iVar7 = (uVar1 & 0x3fffffff) * 2;
    if (iVar7 <= iVar18) {
      iVar7 = iVar18;
    }
    Buffer_ReallocWithCopy(&local_310,iVar7,0x30);
  }
  iVar7 = param_1[1];
  local_320 = 1.4044360406777965e+306;
  local_318 = 3.40282e+38;
  local_314 = 3.40282e+38;
  local_360 = -3.40282e+38;
  fStack_35c = -3.40282e+38;
  local_358 = -3.40282e+38;
  local_354 = -3.40282e+38;
  if (iVar7 != 0) {
    iVar20 = 0;
    local_348 = iVar7;
    do {
      if (param_1[2] != 0) {
        pfVar13 = (float *)(*param_1 + iVar20);
        iVar23 = param_1[2];
        do {
          fVar24 = *pfVar13;
          fVar2 = pfVar13[1];
          fVar3 = pfVar13[2];
          fVar4 = pfVar13[3];
          if (fVar24 <= (float)local_320) {
            local_320 = (double)CONCAT44(local_320._4_4_,fVar24);
          }
          if (fVar2 <= local_320._4_4_) {
            local_320 = (double)CONCAT44(fVar2,(float)local_320);
          }
          if (fVar3 <= local_318) {
            local_318 = fVar3;
          }
          if (fVar4 <= local_314) {
            local_314 = fVar4;
          }
          if (local_360 <= fVar24) {
            local_360 = fVar24;
          }
          if (fStack_35c <= fVar2) {
            fStack_35c = fVar2;
          }
          if (local_358 <= fVar3) {
            local_358 = fVar3;
          }
          if (local_354 <= fVar4) {
            local_354 = fVar4;
          }
          pfVar13 = pfVar13 + iVar7 * 0xc;
          iVar23 = iVar23 + -1;
        } while (iVar23 != 0);
      }
      iVar20 = iVar20 + 0x30;
      local_348 = local_348 + -1;
    } while (local_348 != 0);
  }
  local_344 = 0;
  local_330[0] = local_360 - (float)local_320;
  local_330[1] = fStack_35c - local_320._4_4_;
  local_330[2] = local_358 - local_318;
  local_330[3] = local_354 - local_314;
  local_30c = iVar18;
  if (iVar7 != 0) {
    do {
      fVar24 = *(float *)(param_1[3] + local_344 * 4);
      fVar2 = *(float *)(param_1[6] + local_344 * 4);
      local_284 = *(float *)(param_1[9] + local_344 * 4);
      local_288 = *(float *)(param_1[0xc] + local_344 * 4);
      if ((fVar2 <= 0.0) ||
         (bVar5 = true,
         1.1920929e-07 <=
         (local_330[2] * local_330[2] + local_330[1] * local_330[1] + local_330[0] * local_330[0]) *
         fVar2 * fVar2)) {
        bVar5 = false;
      }
      iVar18 = local_344 * 0x30;
      puVar14 = (undefined4 *)(iVar18 + local_310);
      puVar14[3] = 0;
      uVar22 = 0;
      puVar14[2] = 0;
      puVar14[1] = 0;
      *puVar14 = 0;
      puVar14[7] = 0;
      puVar14[6] = 0;
      puVar14[5] = 0;
      puVar14[4] = 0;
      puVar14[0xb] = 0;
      puVar14[10] = 0;
      puVar14[9] = 0;
      puVar14[8] = 0;
      if (param_1[2] != 0) {
        do {
          pfVar13 = (float *)(iVar18 + local_310);
          pfVar19 = (float *)((param_1[1] * uVar22 + local_344) * 0x30 + *param_1);
          *pfVar13 = *pfVar13 + *pfVar19;
          pfVar13[1] = pfVar19[1] + pfVar13[1];
          pfVar13[2] = pfVar19[2] + pfVar13[2];
          pfVar13[3] = pfVar19[3] + pfVar13[3];
          pfVar13[8] = pfVar19[8] + pfVar13[8];
          pfVar13[9] = pfVar19[9] + pfVar13[9];
          pfVar13[10] = pfVar19[10] + pfVar13[10];
          pfVar13[0xb] = pfVar19[0xb] + pfVar13[0xb];
          if (0.0 <= pfVar19[7] * pfVar13[7] +
                     pfVar19[6] * pfVar13[6] + pfVar19[4] * pfVar13[4] + pfVar19[5] * pfVar13[5]) {
            local_34c = 1.0;
          }
          else {
            local_34c = -1.0;
          }
          uVar22 = uVar22 + 1;
          pfVar13[4] = pfVar19[4] * local_34c + pfVar13[4];
          pfVar13[5] = pfVar19[5] * local_34c + pfVar13[5];
          pfVar13[6] = pfVar19[6] * local_34c + pfVar13[6];
          pfVar13[7] = local_34c * pfVar19[7] + pfVar13[7];
        } while (uVar22 < (uint)param_1[2]);
      }
      fVar3 = (float)param_1[2];
      if (param_1[2] < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      pfVar13 = (float *)(iVar18 + local_310);
      if (1.1920929e-07 <= ABS(fVar3)) {
        fVar3 = 1.0 / fVar3;
        *pfVar13 = *pfVar13 * fVar3;
        pfVar13[1] = pfVar13[1] * fVar3;
        pfVar13[2] = pfVar13[2] * fVar3;
        pfVar13[3] = pfVar13[3] * fVar3;
        pfVar13[8] = pfVar13[8] * fVar3;
        pfVar13[9] = pfVar13[9] * fVar3;
        pfVar13[10] = pfVar13[10] * fVar3;
        pfVar13[0xb] = fVar3 * pfVar13[0xb];
        fVar3 = pfVar13[4];
        if (1.1920929e-07 <=
            pfVar13[7] * pfVar13[7] +
            pfVar13[6] * pfVar13[6] + fVar3 * fVar3 + pfVar13[5] * pfVar13[5]) {
          Quat_Normalize();
        }
        else {
          pfVar13[4] = 0.0;
          pfVar13[5] = 0.0;
          pfVar13[6] = 0.0;
          pfVar13[7] = 1.0;
        }
        if (pfVar13[10] * pfVar13[10] + pfVar13[8] * pfVar13[8] + pfVar13[9] * pfVar13[9] <
            1.1920929e-07) goto LAB_00a45efa;
      }
      else {
        pfVar13[3] = 0.0;
        pfVar13[2] = 0.0;
        pfVar13[1] = 0.0;
        *pfVar13 = 0.0;
        pfVar13[4] = 0.0;
        pfVar13[5] = 0.0;
        pfVar13[6] = 0.0;
        pfVar13[7] = 1.0;
LAB_00a45efa:
        pfVar13[8] = 1.0;
        pfVar13[9] = 1.0;
        pfVar13[10] = 1.0;
        pfVar13[0xb] = 1.0;
      }
      pfVar13 = (float *)(iVar18 + local_310);
      local_364 = 0x15;
      if ((0.0 < fVar2) || (0.0 < fVar24)) {
        local_368 = param_1[2];
        if (local_368 != 0) {
          local_320 = (double)pfVar13[2];
          pfVar19 = (float *)(*param_1 + iVar18);
          local_270 = local_330[0] * fVar2;
          local_26c = local_330[1] * fVar2;
          local_268 = local_330[2] * fVar2;
          local_264 = fVar2 * local_330[3];
          do {
            local_300 = ABS(*pfVar13 - *pfVar19);
            local_2fc = ABS(pfVar13[1] - pfVar19[1]);
            local_2f8 = ABS(pfVar13[2] - pfVar19[2]);
            local_2f4 = ABS(pfVar13[3] - pfVar19[3]);
            if ((NAN(local_300) || NAN(fVar24)) || local_300 < fVar24 == (local_300 == fVar24)) {
              bVar16 = 0;
            }
            else {
              bVar16 = 8;
            }
            if ((NAN(local_2fc) || NAN(fVar24)) || local_2fc < fVar24 == (local_2fc == fVar24)) {
              bVar15 = 0;
            }
            else {
              bVar15 = 4;
            }
            if ((NAN(local_2f8) || NAN(fVar24)) || local_2f8 < fVar24 == (local_2f8 == fVar24)) {
              bVar11 = 0;
            }
            else {
              bVar11 = 2;
            }
            bVar16 = bVar11 | bVar15 | bVar16;
            if (local_270 < local_300) {
              bVar15 = 0;
            }
            else {
              bVar15 = 8;
            }
            if (local_26c < local_2fc) {
              bVar11 = 0;
            }
            else {
              bVar11 = 4;
            }
            if (local_268 < local_2f8) {
              bVar10 = 0;
            }
            else {
              bVar10 = 2;
            }
            bVar15 = bVar10 | bVar11 | bVar15;
            if ((0.0 < fVar24) && (bVar16 != 0xe)) {
              local_364 = ((byte)~bVar16 & 0xe) << 5 | local_364 & 0xfffc;
            }
            if (((!bVar5) && (0.0 < fVar2)) && (bVar15 != 0xe)) {
              local_364 = ((byte)~bVar15 & 0xe) << 5 | local_364 & 0xfffc;
            }
            pfVar19 = pfVar19 + param_1[1] * 0xc;
            local_368 = local_368 + -1;
          } while (local_368 != 0);
        }
      }
      else {
        local_364 = 0x1d4;
      }
      if (local_284 <= 0.0) {
        local_364 = local_364 & 0xfff3 | 0x1e00;
      }
      else {
        local_368 = param_1[2];
        if (local_368 != 0) {
          fVar3 = pfVar13[6];
          local_320 = (double)fVar3;
          pfVar19 = (float *)(iVar18 + 0x18 + *param_1);
          do {
            local_2d0 = ABS(pfVar19[-2] - pfVar13[4]);
            local_2cc = ABS(pfVar19[-1] - pfVar13[5]);
            local_2c8 = ABS(*pfVar19 - fVar3);
            local_2c4 = ABS(pfVar19[1] - pfVar13[7]);
            if ((NAN(local_2d0) || NAN(local_284)) ||
                local_2d0 < local_284 == (local_2d0 == local_284)) {
              bVar16 = 0;
            }
            else {
              bVar16 = 8;
            }
            if ((NAN(local_2cc) || NAN(local_284)) ||
                local_2cc < local_284 == (local_2cc == local_284)) {
              bVar15 = 0;
            }
            else {
              bVar15 = 4;
            }
            if ((NAN(local_2c8) || NAN(local_284)) ||
                local_2c8 < local_284 == (local_2c8 == local_284)) {
              bVar11 = 0;
            }
            else {
              bVar11 = 2;
            }
            if ((byte)(((!NAN(local_2c4) && !NAN(local_284)) &&
                       local_2c4 < local_284 != (local_2c4 == local_284)) | bVar11 | bVar15 | bVar16
                      ) != 0xf) {
              local_2b0 = ABS(pfVar13[4] - pfVar19[-2]);
              local_2ac = ABS(pfVar13[5] - pfVar19[-1]);
              local_2a8 = ABS(fVar3 - *pfVar19);
              local_2a4 = ABS(pfVar13[7] - pfVar19[1]);
              if ((NAN(local_2b0) || NAN(local_284)) ||
                  local_2b0 < local_284 == (local_2b0 == local_284)) {
                bVar16 = 0;
              }
              else {
                bVar16 = 8;
              }
              if ((NAN(local_2ac) || NAN(local_284)) ||
                  local_2ac < local_284 == (local_2ac == local_284)) {
                bVar15 = 0;
              }
              else {
                bVar15 = 4;
              }
              if ((NAN(local_2a8) || NAN(local_284)) ||
                  local_2a8 < local_284 == (local_2a8 == local_284)) {
                bVar11 = 0;
              }
              else {
                bVar11 = 2;
              }
              bVar16 = ((!NAN(local_2a4) && !NAN(local_284)) &&
                       local_2a4 < local_284 != (local_2a4 == local_284)) | bVar11 | bVar15 | bVar16
              ;
              if (bVar16 != 0xf) {
                local_364 = ((byte)~bVar16 & 0xf) << 9 | local_364 & 0xfff3;
              }
            }
            pfVar19 = pfVar19 + param_1[1] * 0xc;
            local_368 = local_368 + -1;
          } while (local_368 != 0);
        }
      }
      if (local_288 <= 0.0) {
        local_364 = local_364 & 0xffcf | 0xe000;
      }
      else {
        local_368 = param_1[2];
        if (local_368 != 0) {
          pfVar19 = (float *)(iVar18 + 0x28 + *param_1);
          do {
            local_2e0 = ABS(pfVar13[8] - pfVar19[-2]);
            local_2dc = ABS(pfVar13[9] - pfVar19[-1]);
            local_2d8 = ABS(pfVar13[10] - *pfVar19);
            local_2d4 = ABS(pfVar13[0xb] - pfVar19[1]);
            if ((NAN(local_2e0) || NAN(local_288)) ||
                local_2e0 < local_288 == (local_2e0 == local_288)) {
              uVar21 = 0;
            }
            else {
              uVar21 = 8;
            }
            if ((NAN(local_2dc) || NAN(local_288)) ||
                local_2dc < local_288 == (local_2dc == local_288)) {
              uVar17 = 0;
            }
            else {
              uVar17 = 4;
            }
            if ((NAN(local_2d8) || NAN(local_288)) ||
                local_2d8 < local_288 == (local_2d8 == local_288)) {
              uVar12 = 0;
            }
            else {
              uVar12 = 2;
            }
            uVar21 = uVar12 | uVar17 | uVar21;
            if (uVar21 != 0xe) {
              local_364 = (~uVar21 & 0xfffe) << 0xc | local_364 & 0xffcf;
            }
            pfVar19 = pfVar19 + param_1[1] * 0xc;
            local_368 = local_368 + -1;
          } while (local_368 != 0);
        }
      }
      *(ushort *)(param_2 + local_344 * 2) = local_364;
      if (((byte)local_364 & 3) == 1) {
        if (fVar24 <= 0.0) {
LAB_00a46776:
          if (0.0 < fVar2) {
            local_260 = ABS(local_330[0]);
            local_25c = ABS(local_330[1]);
            local_258 = ABS(local_330[2]);
            if (local_25c <= local_260) {
              if (local_258 <= local_260) {
                iVar7 = 0;
              }
              else {
                iVar7 = 2;
              }
            }
            else if (local_258 <= local_25c) {
              iVar7 = 1;
            }
            else {
              iVar7 = 2;
            }
            fVar2 = local_330[iVar7] * 0.5 * fVar2;
            local_2a0 = ABS(*pfVar13 - 0.0);
            local_29c = ABS(pfVar13[1] - 0.0);
            local_298 = ABS(pfVar13[2] - 0.0);
            local_294 = ABS(pfVar13[3] - 0.0);
            if ((NAN(local_2a0) || NAN(fVar2)) || local_2a0 < fVar2 == (local_2a0 == fVar2)) {
              bVar16 = 0;
            }
            else {
              bVar16 = 8;
            }
            if ((NAN(local_29c) || NAN(fVar2)) || local_29c < fVar2 == (local_29c == fVar2)) {
              bVar15 = 0;
            }
            else {
              bVar15 = 4;
            }
            if ((NAN(local_298) || NAN(fVar2)) || local_298 < fVar2 == (local_298 == fVar2)) {
              bVar11 = 0;
            }
            else {
              bVar11 = 2;
            }
            if ((byte)(bVar11 | bVar15 | bVar16) == 0xe) goto LAB_00a4674e;
          }
        }
        else {
          fVar24 = fVar24 * 0.5;
          local_2c0 = ABS(*pfVar13 - 0.0);
          local_2bc = ABS(pfVar13[1] - 0.0);
          local_2b8 = ABS(pfVar13[2] - 0.0);
          local_2b4 = ABS(pfVar13[3] - 0.0);
          if ((NAN(local_2c0) || NAN(fVar24)) || local_2c0 < fVar24 == (local_2c0 == fVar24)) {
            bVar16 = 0;
          }
          else {
            bVar16 = 8;
          }
          if ((NAN(local_2bc) || NAN(fVar24)) || local_2bc < fVar24 == (local_2bc == fVar24)) {
            bVar15 = 0;
          }
          else {
            bVar15 = 4;
          }
          if ((NAN(local_2b8) || NAN(fVar24)) || local_2b8 < fVar24 == (local_2b8 == fVar24)) {
            bVar11 = 0;
          }
          else {
            bVar11 = 2;
          }
          if ((byte)(bVar11 | bVar15 | bVar16) != 0xe) goto LAB_00a46776;
LAB_00a4674e:
          *(ushort *)(param_2 + local_344 * 2) = local_364 & 0xfffe | 2;
          pfVar13[3] = 0.0;
          pfVar13[2] = 0.0;
          pfVar13[1] = 0.0;
          *pfVar13 = 0.0;
        }
      }
      uVar21 = *(ushort *)(param_2 + local_344 * 2);
      if ((((byte)uVar21 & 0xc) == 4) && (ABS(pfVar13[7] - 1.0) <= local_284 * 0.5)) {
        *(ushort *)(param_2 + local_344 * 2) = uVar21 & 0xfffb | 8;
        puVar14 = (undefined4 *)(iVar18 + 0x10 + local_310);
        *puVar14 = 0;
        puVar14[1] = 0;
        puVar14[2] = 0;
        puVar14[3] = 0x3f800000;
      }
      local_27c = 0x3f800000;
      uVar21 = *(ushort *)(param_2 + local_344 * 2);
      local_278 = 0x3f800000;
      local_280 = 0x3f800000;
      local_274 = 0x3f800000;
      if (((byte)uVar21 & 0x30) == 0x10) {
        fVar24 = local_288 * 0.5;
        local_2f0 = ABS(pfVar13[8] - 1.0);
        local_2ec = ABS(pfVar13[9] - 1.0);
        local_2e8 = ABS(pfVar13[10] - 1.0);
        local_2e4 = ABS(pfVar13[0xb] - 1.0);
        if ((NAN(local_2f0) || NAN(fVar24)) || local_2f0 < fVar24 == (local_2f0 == fVar24)) {
          bVar16 = 0;
        }
        else {
          bVar16 = 8;
        }
        if ((NAN(local_2ec) || NAN(fVar24)) || local_2ec < fVar24 == (local_2ec == fVar24)) {
          bVar15 = 0;
        }
        else {
          bVar15 = 4;
        }
        if ((NAN(local_2e8) || NAN(fVar24)) || local_2e8 < fVar24 == (local_2e8 == fVar24)) {
          bVar11 = 0;
        }
        else {
          bVar11 = 2;
        }
        if ((byte)(bVar11 | bVar15 | bVar16) == 0xe) {
          *(ushort *)(param_2 + local_344 * 2) = uVar21 & 0xffef | 0x20;
          puVar14 = (undefined4 *)(iVar18 + 0x20 + local_310);
          *puVar14 = 0x3f800000;
          puVar14[1] = 0x3f800000;
          puVar14[2] = 0x3f800000;
          puVar14[3] = 0x3f800000;
        }
      }
      local_344 = local_344 + 1;
    } while (local_344 < (uint)param_1[1]);
  }
  uVar22 = 0;
  if (param_1[1] != 0) {
    puVar14 = (undefined4 *)(local_310 + 8);
    do {
      uVar21 = *(ushort *)(param_2 + uVar22 * 2);
      bVar16 = (byte)uVar21;
      uVar21 = uVar21 >> 6;
      if ((bVar16 & 3) != 2) {
        puVar8 = param_3;
        if ((uVar21 & 4) == 0) {
          puVar8 = param_3 + 1;
          *param_3 = puVar14[-2];
        }
        puVar9 = puVar8;
        if ((uVar21 & 2) == 0) {
          puVar9 = puVar8 + 1;
          *puVar8 = puVar14[-1];
        }
        param_3 = puVar9;
        if ((uVar21 & 1) == 0) {
          param_3 = puVar9 + 1;
          *puVar9 = *puVar14;
        }
      }
      if ((bVar16 & 0xc) != 8) {
        puVar8 = param_3;
        if ((uVar21 & 0x40) == 0) {
          puVar8 = param_3 + 1;
          *param_3 = puVar14[2];
        }
        puVar9 = puVar8;
        if ((uVar21 & 0x20) == 0) {
          puVar9 = puVar8 + 1;
          *puVar8 = puVar14[3];
        }
        puVar8 = puVar9;
        if ((uVar21 & 0x10) == 0) {
          puVar8 = puVar9 + 1;
          *puVar9 = puVar14[4];
        }
        param_3 = puVar8;
        if ((uVar21 & 8) == 0) {
          param_3 = puVar8 + 1;
          *puVar8 = puVar14[5];
        }
      }
      if ((bVar16 & 0x30) != 0x20) {
        puVar8 = param_3;
        if ((uVar21 & 0x200) == 0) {
          puVar8 = param_3 + 1;
          *param_3 = puVar14[6];
        }
        puVar9 = puVar8;
        if ((uVar21 & 0x100) == 0) {
          puVar9 = puVar8 + 1;
          *puVar8 = puVar14[7];
        }
        param_3 = puVar9;
        if (-1 < (char)uVar21) {
          param_3 = puVar9 + 1;
          *puVar9 = puVar14[8];
        }
      }
      uVar22 = uVar22 + 1;
      puVar14 = puVar14 + 0xc;
    } while (uVar22 < (uint)param_1[1]);
  }
  FUN_00a44ef0(param_2,param_1[1],local_244);
  (**(code **)(*DAT_0195b8f4 + 0x18))(0x432434a4,"Track Analysis");
  hkErrStream::ctor_dtor(auStack_218,0x200);
  iVar18 = param_1[1] * 10;
  Log_WriteStringOrNull("Total DOFs ");
  Log_FormatAndWrite(iVar18);
  (**(code **)(*DAT_0195b8f4 + 8))
            (0,0xffffffff,auStack_218,".\\animation\\util\\hkTrackAnalysis.cpp",0x15c);
  hkBaseObject::ctor_dtor();
  hkErrStream::ctor_dtor(auStack_22c,0x200);
  fVar24 = local_260;
  Log_WriteStringOrNull("Static position DOFs ");
  Log_FormatAndWrite(fVar24);
  (**(code **)(*DAT_0195b8f4 + 8))
            (0,0xffffffff,auStack_22c,".\\animation\\util\\hkTrackAnalysis.cpp",0x15d);
  hkBaseObject::ctor_dtor();
  hkErrStream::ctor_dtor(auStack_240,0x200);
  fVar24 = local_270;
  Log_WriteStringOrNull("Static rotation DOFs ");
  Log_FormatAndWrite(fVar24);
  (**(code **)(*DAT_0195b8f4 + 8))
            (0,0xffffffff,auStack_240,".\\animation\\util\\hkTrackAnalysis.cpp",0x15e);
  hkBaseObject::ctor_dtor();
  hkErrStream::ctor_dtor(auStack_254,0x200);
  uVar26 = local_280;
  Log_WriteStringOrNull("Static scale DOFs ");
  Log_FormatAndWrite(uVar26);
  (**(code **)(*DAT_0195b8f4 + 8))
            (0,0xffffffff,auStack_254,".\\animation\\util\\hkTrackAnalysis.cpp",0x15f);
  hkBaseObject::ctor_dtor();
  hkErrStream::ctor_dtor(&local_268,0x200);
  Log_WriteStringOrNull("Clear position DOFs ");
  Log_FormatAndWrite(auStack_290[0]);
  iVar18 = -1;
  uVar22 = 0;
  (**(code **)(*DAT_0195b8f4 + 8))
            (0,0xffffffff,&local_268,".\\animation\\util\\hkTrackAnalysis.cpp",0x160);
  hkBaseObject::ctor_dtor();
  hkErrStream::ctor_dtor(&local_27c,0x200);
  fVar24 = local_2a0;
  Log_WriteStringOrNull("Clear rotation DOFs ");
  Log_FormatAndWrite(fVar24);
  pcVar25 = ".\\animation\\util\\hkTrackAnalysis.cpp";
  (**(code **)(*DAT_0195b8f4 + 8))
            (0,0xffffffff,&local_27c,".\\animation\\util\\hkTrackAnalysis.cpp",0x161);
  hkBaseObject::ctor_dtor();
  hkErrStream::ctor_dtor(auStack_290,0x200);
  fVar24 = local_2b0;
  Log_WriteStringOrNull("Clear scale DOFs ");
  Log_FormatAndWrite(fVar24);
  (**(code **)(*DAT_0195b8f4 + 8))
            (0,0xffffffff,auStack_290,".\\animation\\util\\hkTrackAnalysis.cpp",0x162);
  hkBaseObject::ctor_dtor();
  hkErrStream::ctor_dtor(&local_2a4,0x200);
  fVar24 = local_2c0;
  Log_WriteStringOrNull("Dynamic position DOFs ");
  Log_FormatAndWrite(fVar24);
  (**(code **)(*DAT_0195b8f4 + 8))
            (0,0xffffffff,&local_2a4,".\\animation\\util\\hkTrackAnalysis.cpp",0x163);
  hkBaseObject::ctor_dtor();
  hkErrStream::ctor_dtor(&local_2b8,0x200);
  fVar24 = local_2d0;
  Log_WriteStringOrNull("Dynamic rotation DOFs ");
  Log_FormatAndWrite(fVar24);
  (**(code **)(*DAT_0195b8f4 + 8))
            (0,0xffffffff,&local_2b8,".\\animation\\util\\hkTrackAnalysis.cpp",0x164);
  hkBaseObject::ctor_dtor();
  hkErrStream::ctor_dtor(&local_2cc,0x200);
  fVar24 = local_2e0;
  Log_WriteStringOrNull("Dynamic scale DOFs ");
  Log_FormatAndWrite(fVar24);
  (**(code **)(*DAT_0195b8f4 + 8))
            (0,0xffffffff,&local_2cc,".\\animation\\util\\hkTrackAnalysis.cpp",0x165);
  hkBaseObject::ctor_dtor();
  hkErrStream::ctor_dtor(&local_2e0,0x200);
  fVar24 = local_2e4;
  Log_WriteStringOrNull("Redundancy ");
  Log_FormatFloat(fVar24);
  (**(code **)(*DAT_0195b8f4 + 8))
            (0,0xffffffff,&local_2e0,".\\animation\\util\\hkTrackAnalysis.cpp",0x166);
  hkBaseObject::ctor_dtor();
  (**(code **)(*DAT_0195b8f4 + 0x1c))();
  piVar6 = TlsGetValue(DAT_0195b754);
  piVar6[8] = iVar18;
  if (iVar18 == piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(iVar18);
  }
  if (-1 < (int)uVar22) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(pcVar25,(uVar22 & 0x3fffffff) * 0x30,0x15);
  }
  return;
}



// 00a47110  FUN_00a47110

/* AI guess (low): Mat_BuildBatchArrays - resizes arrays and fills four-wide float rows */

void FUN_00a47110(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  undefined4 local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  uint local_4;
  
  local_3c = *param_1;
  uVar1 = param_1[1];
  local_34 = param_1[2];
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x80000000;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0x80000000;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0x80000000;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  local_38 = uVar1;
  if (0 < (int)uVar1) {
    Buffer_ReallocWithCopy(&local_30,((int)uVar1 < 0) - 1 & uVar1,4);
  }
  local_2c = uVar1;
  if ((int)(local_1c & 0x3fffffff) < (int)uVar1) {
    uVar2 = (local_1c & 0x3fffffff) * 2;
    if ((int)uVar2 <= (int)uVar1) {
      uVar2 = uVar1;
    }
    Buffer_ReallocWithCopy(&local_24,uVar2,4);
  }
  local_20 = uVar1;
  if ((int)(local_10 & 0x3fffffff) < (int)uVar1) {
    uVar2 = (local_10 & 0x3fffffff) * 2;
    if ((int)uVar2 <= (int)uVar1) {
      uVar2 = uVar1;
    }
    Buffer_ReallocWithCopy(&local_18,uVar2,4);
  }
  local_14 = uVar1;
  if ((int)(local_4 & 0x3fffffff) < (int)uVar1) {
    uVar2 = (local_4 & 0x3fffffff) * 2;
    if ((int)uVar2 <= (int)uVar1) {
      uVar2 = uVar1;
    }
    Buffer_ReallocWithCopy(&local_c,uVar2,4);
  }
  iVar3 = 0;
  if (3 < (int)uVar1) {
    do {
      *(undefined4 *)(local_30 + iVar3 * 4) = param_1[3];
      iVar3 = iVar3 + 4;
      *(undefined4 *)(local_24 + -0x10 + iVar3 * 4) = param_1[4];
      *(undefined4 *)(local_18 + -0x10 + iVar3 * 4) = param_1[5];
      *(undefined4 *)(local_c + -0x10 + iVar3 * 4) = param_1[6];
      *(undefined4 *)(local_30 + -0xc + iVar3 * 4) = param_1[3];
      *(undefined4 *)(local_24 + -0xc + iVar3 * 4) = param_1[4];
      *(undefined4 *)(local_18 + -0xc + iVar3 * 4) = param_1[5];
      *(undefined4 *)(local_c + -0xc + iVar3 * 4) = param_1[6];
      *(undefined4 *)(local_30 + -8 + iVar3 * 4) = param_1[3];
      *(undefined4 *)(local_24 + -8 + iVar3 * 4) = param_1[4];
      *(undefined4 *)(local_18 + -8 + iVar3 * 4) = param_1[5];
      *(undefined4 *)(local_c + -8 + iVar3 * 4) = param_1[6];
      *(undefined4 *)(local_30 + -4 + iVar3 * 4) = param_1[3];
      *(undefined4 *)(local_24 + -4 + iVar3 * 4) = param_1[4];
      *(undefined4 *)(local_18 + -4 + iVar3 * 4) = param_1[5];
      *(undefined4 *)(local_c + -4 + iVar3 * 4) = param_1[6];
    } while (iVar3 < (int)(uVar1 - 3));
  }
  while (iVar3 < (int)uVar1) {
    *(undefined4 *)(local_30 + iVar3 * 4) = param_1[3];
    iVar3 = iVar3 + 1;
    *(undefined4 *)(local_24 + -4 + iVar3 * 4) = param_1[4];
    *(undefined4 *)(local_18 + -4 + iVar3 * 4) = param_1[5];
    *(undefined4 *)(local_c + -4 + iVar3 * 4) = param_1[6];
  }
  local_8 = uVar1;
  FUN_00a459e0(&local_3c,param_2,param_3);
  Class_FreeFourTlsBuffers();
  return;
}



// 00a47410  Vec3_CompareWithinEpsilon

/* AI name (med): per-axis absolute difference against epsilon mask */

bool Vec3_CompareWithinEpsilon(float *param_1,float param_2)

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



// 00a47510  Vec3_ComparePerAxisEpsilon

/* AI name (med): per-axis absolute difference against epsilon, NaN-safe */

bool Vec3_ComparePerAxisEpsilon(float *param_1,float param_2)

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



// 00a47610  Vec3_MaxAbsAxisIndex

/* AI name (high): returns axis index with largest absolute value */

undefined4 Vec3_MaxAbsAxisIndex(void)

{
  float *in_ECX;
  
  if (ABS(in_ECX[1]) <= ABS(*in_ECX)) {
    if (ABS(in_ECX[2]) <= ABS(*in_ECX)) {
      return 0;
    }
  }
  else if (ABS(in_ECX[2]) <= ABS(in_ECX[1])) {
    return 1;
  }
  return 2;
}



// 00a47960  Class_FreeFourTlsBuffers

/* AI name (med): TlsGetValue then frees four tracked buffers */

void Class_FreeFourTlsBuffers(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x38);
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x30),iVar1 * 4,0x15);
  }
  iVar1 = *(int *)(in_ECX + 0x2c);
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x24),iVar1 * 4,0x15);
  }
  iVar1 = *(int *)(in_ECX + 0x20);
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x18),iVar1 * 4,0x15);
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(in_ECX + 0xc),iVar1 * 4,0x15);
  }
  return;
}



// 00a47a20  Arena_AllocNodes

/* AI name (med): TLS arena bump allocation with grow callback */

void Arena_AllocNodes(uint param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = -0x80000000;
  piVar2 = TlsGetValue(DAT_0195b754);
  iVar3 = piVar2[8];
  iVar4 = param_1 * 0x30 + 0x10;
  uVar1 = iVar3 + iVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(iVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  in_ECX[2] = param_1 | 0x80000000;
  *in_ECX = iVar3;
  in_ECX[3] = iVar3;
  return;
}



// 00a47c20  Anim_CopyActiveSlots

/* AI guess (low): Class_CopyActiveSlots - copies flagged 4-float slots between arrays
   AI guess (low): Anim_CopyActiveSlots - copies flagged four-float slots between arrays
   AI name (med): copies flagged four-float slots between arrays */

void Anim_CopyActiveSlots(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x10);
  iVar4 = 0;
  if (3 < iVar1) {
    puVar2 = (undefined4 *)(param_2 + 0x38);
    do {
      if (*(char *)(*(int *)(*(int *)(param_1 + 0xc) + iVar4 * 4) + 4) != '\0') {
        iVar3 = *(int *)(param_1 + 0x14) + (-0x38 - param_2);
        puVar2[-0xe] = *(undefined4 *)(iVar3 + (int)puVar2);
        puVar2[-0xd] = *(undefined4 *)((int)puVar2 + iVar3 + 4);
        puVar2[-0xc] = *(undefined4 *)((int)puVar2 + iVar3 + 8);
        puVar2[-0xb] = *(undefined4 *)((int)puVar2 + iVar3 + 0xc);
      }
      if (*(char *)(*(int *)(*(int *)(param_1 + 0xc) + 4 + iVar4 * 4) + 4) != '\0') {
        iVar3 = *(int *)(param_1 + 0x14) + (-0x38 - param_2);
        puVar2[-2] = *(undefined4 *)(iVar3 + 0x30 + (int)puVar2);
        puVar2[-1] = *(undefined4 *)((int)puVar2 + iVar3 + 0x34);
        *puVar2 = *(undefined4 *)((int)puVar2 + iVar3 + 0x38);
        puVar2[1] = *(undefined4 *)((int)puVar2 + iVar3 + 0x3c);
      }
      if (*(char *)(*(int *)(*(int *)(param_1 + 0xc) + 8 + iVar4 * 4) + 4) != '\0') {
        iVar3 = *(int *)(param_1 + 0x14) + (0x28 - param_2);
        puVar2[10] = *(undefined4 *)(iVar3 + (int)puVar2);
        puVar2[0xb] = *(undefined4 *)((int)puVar2 + iVar3 + 4);
        puVar2[0xc] = *(undefined4 *)((int)puVar2 + iVar3 + 8);
        puVar2[0xd] = *(undefined4 *)((int)puVar2 + iVar3 + 0xc);
      }
      if (*(char *)(*(int *)(*(int *)(param_1 + 0xc) + 0xc + iVar4 * 4) + 4) != '\0') {
        iVar3 = *(int *)(param_1 + 0x14) + (0x58 - param_2);
        puVar2[0x16] = *(undefined4 *)(iVar3 + (int)puVar2);
        puVar2[0x17] = *(undefined4 *)((int)puVar2 + iVar3 + 4);
        puVar2[0x18] = *(undefined4 *)((int)puVar2 + iVar3 + 8);
        puVar2[0x19] = *(undefined4 *)((int)puVar2 + iVar3 + 0xc);
      }
      iVar4 = iVar4 + 4;
      puVar2 = puVar2 + 0x30;
    } while (iVar4 < iVar1 + -3);
  }
  if (iVar4 < iVar1) {
    puVar2 = (undefined4 *)(iVar4 * 0x30 + 8 + param_2);
    do {
      if (*(char *)(*(int *)(*(int *)(param_1 + 0xc) + iVar4 * 4) + 4) != '\0') {
        iVar3 = *(int *)(param_1 + 0x14) + (-8 - param_2);
        puVar2[-2] = *(undefined4 *)(iVar3 + (int)puVar2);
        puVar2[-1] = *(undefined4 *)((int)puVar2 + iVar3 + 4);
        *puVar2 = *(undefined4 *)((int)puVar2 + iVar3 + 8);
        puVar2[1] = *(undefined4 *)((int)puVar2 + iVar3 + 0xc);
      }
      iVar4 = iVar4 + 1;
      puVar2 = puVar2 + 0xc;
    } while (iVar4 < iVar1);
  }
  return;
}



// 00a47fd0  Havok::hk_00a47fd0

void Havok::hk_00a47fd0(int param_1,int param_2,int param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  
  *param_4 = 1.0;
  param_4[1] = 1.0;
  param_4[2] = 1.0;
  param_4[3] = 0.0;
  if (param_3 != -1) {
    iVar2 = *(int *)(param_1 + 4);
    do {
      iVar1 = param_3 * 0x30 + 0x20 + param_2;
      *param_4 = *param_4 * *(float *)(param_3 * 0x30 + 0x20 + param_2);
      param_4[1] = *(float *)(iVar1 + 4) * param_4[1];
      param_4[2] = *(float *)(iVar1 + 8) * param_4[2];
      param_4[3] = *(float *)(iVar1 + 0xc) * param_4[3];
      param_3 = (int)*(short *)(iVar2 + param_3 * 2);
    } while (param_3 != -1);
  }
  return;
}



// 00a482c0  FUN_00a482c0

/* AI guess (low): Ragdoll_UpdateBoneTransforms - per-bone transform update with quaternion helpers
    */

void FUN_00a482c0(int param_1,int param_2,float *param_3,int param_4,int param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  int local_6c;
  
  local_6c = 0;
  if (0 < param_1) {
    pfVar10 = (float *)(param_4 + 8);
    pfVar11 = (float *)(param_5 + 0x24);
    while( true ) {
      iVar8 = (int)*(short *)(param_2 + local_6c * 2);
      if (iVar8 == -1) {
        pfVar9 = param_3;
      }
      else {
        pfVar9 = (float *)(iVar8 * 0x30 + param_5);
      }
      fVar2 = pfVar9[7];
      pfVar1 = pfVar9 + 4;
      fVar6 = fVar2 * fVar2;
      fVar7 = pfVar9[6] * *pfVar10 + pfVar10[-2] * *pfVar1 + pfVar9[5] * pfVar10[-1];
      fVar5 = (pfVar9[5] * *pfVar10 - pfVar9[6] * pfVar10[-1]) * fVar2 +
              fVar7 * *pfVar1 + pfVar10[-2] * (fVar6 + -0.5);
      fVar4 = (pfVar9[6] * pfVar10[-2] - *pfVar10 * *pfVar1) * fVar2 +
              pfVar9[5] * fVar7 + pfVar10[-1] * (fVar6 + -0.5);
      fVar3 = (pfVar10[-1] * *pfVar1 - pfVar9[5] * pfVar10[-2]) * fVar2 +
              pfVar9[6] * fVar7 + *pfVar10 * (fVar6 + -0.5);
      fVar2 = fVar2 * 0.0 + fVar7 * pfVar9[7] + pfVar10[1] * (fVar6 + -0.5);
      pfVar11[-9] = fVar5 + fVar5 + *pfVar9;
      pfVar11[-8] = pfVar9[1] + fVar4 + fVar4;
      pfVar11[-7] = pfVar9[2] + fVar3 + fVar3;
      pfVar11[-6] = pfVar9[3] + fVar2 + fVar2;
      Quat_Multiply(pfVar1,pfVar10 + 2);
      local_6c = local_6c + 1;
      pfVar11[-1] = pfVar10[6] * pfVar9[8];
      *pfVar11 = *(float *)((param_4 - param_5) + -0x30 + (int)(pfVar11 + 0xc)) * pfVar9[9];
      pfVar11[1] = pfVar10[8] * pfVar9[10];
      pfVar11[2] = pfVar9[0xb] * pfVar10[9];
      if (param_1 <= local_6c) break;
      pfVar10 = pfVar10 + 0xc;
      pfVar11 = pfVar11 + 0xc;
    }
  }
  return;
}



// 00a48500  Anim_ComputeSkinTransforms

/* AI guess (low): Anim_ComputeSkinTransforms - computes bone transforms from weighted matrices
   AI name (med): computes bone transforms from weighted matrices */

void Anim_ComputeSkinTransforms(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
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
  
  iVar7 = 0;
  if (0 < param_1) {
    pfVar8 = (float *)(param_4 + 8);
    pfVar9 = (float *)(param_5 + 0x24);
    while( true ) {
      iVar6 = (int)*(short *)(param_2 + iVar7 * 2);
      if (iVar6 == -1) {
        iVar6 = param_3;
      }
      else {
        iVar6 = iVar6 * 0x30 + param_4;
      }
      Math_QuatToInverseMatrix(iVar6);
      fVar5 = local_24 * local_24;
      fVar1 = local_28 * *pfVar8 + local_30 * pfVar8[-2] + local_2c * pfVar8[-1];
      fVar4 = local_24 * (local_2c * *pfVar8 - pfVar8[-1] * local_28) +
              pfVar8[-2] * (fVar5 + -0.5) + fVar1 * local_30;
      fVar3 = local_24 * (local_28 * pfVar8[-2] - local_30 * *pfVar8) +
              local_2c * fVar1 + pfVar8[-1] * (fVar5 + -0.5);
      fVar2 = local_24 * (local_30 * pfVar8[-1] - pfVar8[-2] * local_2c) +
              local_28 * fVar1 + (fVar5 + -0.5) * *pfVar8;
      fVar1 = local_24 * 0.0 + fVar1 * local_24 + pfVar8[1] * (fVar5 + -0.5);
      pfVar9[-9] = fVar4 + fVar4 + local_40;
      pfVar9[-8] = local_3c + fVar3 + fVar3;
      pfVar9[-7] = local_38 + fVar2 + fVar2;
      pfVar9[-6] = local_34 + fVar1 + fVar1;
      Quat_Multiply(&local_30,pfVar8 + 2);
      iVar7 = iVar7 + 1;
      pfVar9[-1] = pfVar8[6] * local_20;
      *pfVar9 = *(float *)((param_4 - param_5) + -0x30 + (int)(pfVar9 + 0xc)) * local_1c;
      pfVar9[1] = pfVar8[8] * local_18;
      pfVar9[2] = pfVar8[9] * local_14;
      if (param_1 <= iVar7) break;
      pfVar8 = pfVar8 + 0xc;
      pfVar9 = pfVar9 + 0xc;
    }
  }
  return;
}



// 00a487d0  FUN_00a487d0

/* AI guess (low): Anim_ComputeBlendedPoses - Quaternion blend math over pose array
   AI guess (low): Anim_ComputeBlendedPoses - quaternion blend math over pose array */

void FUN_00a487d0(int param_1,float *param_2,int param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  int local_6c;
  
  if (0 < param_1) {
    pfVar1 = param_2 + 4;
    local_6c = param_1;
    pfVar8 = (float *)(param_4 + 0x24);
    pfVar9 = (float *)(param_3 + 8);
    do {
      fVar2 = param_2[7];
      fVar6 = fVar2 * fVar2;
      fVar7 = param_2[6] * *pfVar9 + *pfVar1 * pfVar9[-2] + param_2[5] * pfVar9[-1];
      fVar5 = (param_2[5] * *pfVar9 - param_2[6] * pfVar9[-1]) * fVar2 +
              pfVar9[-2] * (fVar6 + -0.5) + fVar7 * *pfVar1;
      fVar4 = (param_2[6] * pfVar9[-2] - *pfVar9 * *pfVar1) * fVar2 +
              param_2[5] * fVar7 + pfVar9[-1] * (fVar6 + -0.5);
      fVar3 = (*pfVar1 * pfVar9[-1] - param_2[5] * pfVar9[-2]) * fVar2 +
              param_2[6] * fVar7 + *pfVar9 * (fVar6 + -0.5);
      fVar2 = fVar2 * 0.0 + fVar7 * param_2[7] + pfVar9[1] * (fVar6 + -0.5);
      pfVar8[-9] = *param_2 + fVar5 + fVar5;
      pfVar8[-8] = param_2[1] + fVar4 + fVar4;
      pfVar8[-7] = param_2[2] + fVar3 + fVar3;
      pfVar8[-6] = fVar2 + fVar2 + param_2[3];
      Quat_Multiply(pfVar1,pfVar9 + 2);
      local_6c = local_6c + -1;
      pfVar8[-1] = pfVar9[6] * param_2[8];
      *pfVar8 = *(float *)((param_3 - param_4) + -0x30 + (int)(pfVar8 + 0xc)) * param_2[9];
      pfVar8[1] = pfVar9[8] * param_2[10];
      pfVar8[2] = param_2[0xb] * pfVar9[9];
      pfVar8 = pfVar8 + 0xc;
      pfVar9 = pfVar9 + 0xc;
    } while (local_6c != 0);
  }
  return;
}



// 00a48a00  FUN_00a48a00

/* AI guess (low): Anim_ComputeBoneTransforms - Loops computing transform per bone
   AI guess (low): Anim_ComputeBoneTransforms - loops computing transform per bone */

void FUN_00a48a00(int param_1,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  int local_94;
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
  
  if (0 < param_1) {
    local_94 = param_1;
    pfVar6 = (float *)(param_3 + 8);
    pfVar7 = (float *)(param_4 + 0x24);
    do {
      Math_QuatToInverseMatrix(param_2);
      fVar5 = local_24 * local_24;
      fVar1 = local_28 * *pfVar6 + local_30 * pfVar6[-2] + local_2c * pfVar6[-1];
      fVar4 = local_24 * (local_2c * *pfVar6 - pfVar6[-1] * local_28) +
              pfVar6[-2] * (fVar5 + -0.5) + fVar1 * local_30;
      fVar3 = local_24 * (local_28 * pfVar6[-2] - local_30 * *pfVar6) +
              local_2c * fVar1 + pfVar6[-1] * (fVar5 + -0.5);
      fVar2 = local_24 * (local_30 * pfVar6[-1] - pfVar6[-2] * local_2c) +
              local_28 * fVar1 + (fVar5 + -0.5) * *pfVar6;
      fVar1 = local_24 * 0.0 + fVar1 * local_24 + pfVar6[1] * (fVar5 + -0.5);
      pfVar7[-9] = fVar4 + fVar4 + local_40;
      pfVar7[-8] = local_3c + fVar3 + fVar3;
      pfVar7[-7] = local_38 + fVar2 + fVar2;
      pfVar7[-6] = local_34 + fVar1 + fVar1;
      Quat_Multiply(&local_30,pfVar6 + 2);
      local_94 = local_94 + -1;
      pfVar7[-1] = pfVar6[6] * local_20;
      *pfVar7 = *(float *)((param_3 - param_4) + -0x30 + (int)(pfVar7 + 0xc)) * local_1c;
      pfVar7[1] = pfVar6[8] * local_18;
      pfVar7[2] = local_14 * pfVar6[9];
      pfVar6 = pfVar6 + 0xc;
      pfVar7 = pfVar7 + 0xc;
    } while (local_94 != 0);
  }
  return;
}



// 00a48c60  FUN_00a48c60

/* AI guess (low): Skin_TransformQuatBlend - Applies quaternion-style deformation to vertex entries
   AI guess (low): Skin_TransformQuatBlend - applies quaternion-style deformation to vertex entries
   AI guess (low): Skin_TransformQuatBlend - quaternion-style deformation of vertex entries */

void FUN_00a48c60(int param_1,int param_2)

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
    pfVar11 = (float *)(param_2 + 8);
    do {
      sVar2 = *(short *)(*(int *)(param_1 + 4) + iVar12 * 2);
      if (*(char *)(*(int *)(*(int *)(param_1 + 0xc) + iVar12 * 4) + 4) != '\0') {
        pfVar10 = (float *)((int)pfVar11 + (-8 - param_2) + *(int *)(param_1 + 0x14));
        if (sVar2 == -1) {
          pfVar11[-2] = *pfVar10;
          pfVar11[-1] = pfVar10[1];
          *pfVar11 = pfVar10[2];
          fVar1 = pfVar10[3];
        }
        else {
          pfVar9 = (float *)(sVar2 * 0x30 + param_2);
          fVar1 = pfVar9[7];
          fVar7 = fVar1 * fVar1;
          fVar8 = pfVar9[6] * pfVar10[2] + *pfVar10 * pfVar9[4] + pfVar9[5] * pfVar10[1];
          fVar6 = (pfVar9[5] * pfVar10[2] - pfVar9[6] * pfVar10[1]) * fVar1 +
                  *pfVar10 * (fVar7 + -0.5) + fVar8 * pfVar9[4];
          fVar5 = (*pfVar10 * pfVar9[6] - pfVar9[4] * pfVar10[2]) * fVar1 +
                  pfVar9[5] * fVar8 + pfVar10[1] * (fVar7 + -0.5);
          fVar4 = (pfVar10[1] * pfVar9[4] - *pfVar10 * pfVar9[5]) * fVar1 +
                  pfVar9[6] * fVar8 + pfVar10[2] * (fVar7 + -0.5);
          fVar1 = fVar1 * 0.0 + fVar8 * pfVar9[7] + pfVar10[3] * (fVar7 + -0.5);
          pfVar11[-2] = fVar6 + fVar6;
          pfVar11[-1] = fVar5 + fVar5;
          *pfVar11 = fVar4 + fVar4;
          pfVar11[1] = fVar1 + fVar1;
          pfVar11[-2] = pfVar11[-2] + *pfVar9;
          pfVar11[-1] = pfVar9[1] + pfVar11[-1];
          *pfVar11 = pfVar9[2] + *pfVar11;
          fVar1 = pfVar9[3] + pfVar11[1];
        }
        pfVar11[1] = fVar1;
      }
      iVar12 = iVar12 + 1;
      pfVar11 = pfVar11 + 0xc;
    } while (iVar12 < iVar3);
  }
  return;
}



// 00a48e90  Skel_ApplyWeightedTransforms

/* AI name (med): loops entries blending matrices into output transforms */

void Skel_ApplyWeightedTransforms(int param_1,int param_2,int param_3)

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



// 00a490b0  FUN_00a490b0

/* AI guess (low): Chain_HasLinkOrEnd - Walks index chain until target or end, sets result flag
   AI guess (low): Str_WalkIndexChainUntil - walks index chain until target or end, sets result flag
   AI guess (low): Chain_HasLinkOrEnd - walks index chain until target or end */

void FUN_00a490b0(undefined4 param_1,int param_2,ushort param_3,ushort param_4)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  
  uVar2 = param_3;
  uVar4 = (uint)param_4;
  bVar1 = 0 < (short)param_4;
  uVar3 = param_4;
  _param_4 = uVar4;
  if (bVar1) {
    do {
      uVar3 = (ushort)_param_4;
      if (uVar3 == uVar2) break;
      WStr_InsertCharsAt(0,&param_4,1);
      uVar3 = *(ushort *)(*(int *)(param_2 + 4) + (short)uVar3 * 2);
      _param_4 = (uint)uVar3;
    } while (0 < (short)uVar3);
  }
  WStr_InsertCharsAt(0,&param_3,1);
  *(bool *)param_1 = 0 < (short)uVar3;
  return;
}



// 00a49120  Index_BuildMatchingList

/* AI guess (low): Index_BuildMatchingList - builds list of matching indices via TLS buffer
   AI name (med): builds list of matching indices via TLS scratch buffer */

void Index_BuildMatchingList(int param_1,short param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  local_10 = 0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar2 = TlsGetValue(DAT_0195b754);
  local_4 = piVar2[8];
  uVar7 = uVar1 + 0x10 & 0xfffffff0;
  uVar5 = local_4 + uVar7;
  if ((uint)piVar2[0xb] < uVar5) {
    local_4 = (**(code **)(*piVar2 + 0x14))(uVar7);
  }
  else {
    piVar2[8] = uVar5;
  }
  iVar4 = local_c;
  local_8 = uVar1 | 0x80000000;
  iVar6 = *(int *)(param_1 + 0x10);
  local_10 = local_4;
  if (local_c < iVar6) {
    if ((int)(uVar1 & 0x3fffffff) < iVar6) {
      iVar3 = (uVar1 & 0x3fffffff) * 2;
      if (iVar3 <= iVar6) {
        iVar3 = iVar6;
      }
      Buffer_ReallocWithCopy(&local_10,iVar3,1);
    }
    for (; iVar4 < iVar6; iVar4 = iVar4 + 1) {
      *(undefined1 *)(iVar4 + local_10) = 0;
    }
  }
  iVar4 = (int)param_2;
  *(undefined1 *)(iVar4 + local_10) = 1;
  local_c = iVar6;
  if (iVar4 < *(int *)(param_1 + 0x10)) {
    iVar6 = local_10;
    do {
      if (*(char *)(*(short *)(*(int *)(param_1 + 4) + iVar4 * 2) + iVar6) != '\0') {
        *(undefined1 *)(iVar4 + iVar6) = 1;
        if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
          Buffer_GrowDoubleCopy(param_3,2);
        }
        *(short *)(*param_3 + param_3[1] * 2) = param_2;
        param_3[1] = param_3[1] + 1;
        iVar6 = local_10;
      }
      param_2 = param_2 + 1;
      iVar4 = (int)param_2;
    } while (iVar4 < *(int *)(param_1 + 0x10));
  }
  iVar6 = local_4;
  piVar2 = TlsGetValue(DAT_0195b754);
  piVar2[8] = iVar6;
  if (iVar6 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iVar6);
  }
  if (-1 < (int)local_8) {
    uVar5 = local_8 & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_10,uVar5,0x15);
  }
  return;
}



// 00a49340  Math_QuatBlend

/* AI name (high): blends two quaternions, flips for shortest path */

void Math_QuatBlend(float *param_1,float *param_2,float param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar2 = 1.0 - param_3;
  *param_4 = *param_2 * param_3 + fVar2 * *param_1;
  param_4[1] = param_2[1] * param_3 + param_1[1] * fVar2;
  param_4[2] = param_2[2] * param_3 + param_1[2] * fVar2;
  param_4[3] = param_2[3] * param_3 + fVar2 * param_1[3];
  local_20 = param_2[4];
  local_1c = param_2[5];
  local_18 = param_2[6];
  local_14 = param_2[7];
  if (param_2[7] * param_1[7] +
      param_2[6] * param_1[6] + param_2[4] * param_1[4] + param_2[5] * param_1[5] < 0.0) {
    local_20 = local_20 * -1.0;
    local_1c = local_1c * -1.0;
    local_18 = local_18 * -1.0;
    local_14 = local_14 * -1.0;
  }
  pfVar1 = param_4 + 4;
  *pfVar1 = local_20 * param_3 + fVar2 * param_1[4];
  param_4[5] = local_1c * param_3 + param_1[5] * fVar2;
  param_4[6] = local_18 * param_3 + param_1[6] * fVar2;
  param_4[7] = local_14 * param_3 + fVar2 * param_1[7];
  param_4[8] = param_3 * param_2[8] + fVar2 * param_1[8];
  param_4[9] = param_2[9] * param_3 + param_1[9] * fVar2;
  param_4[10] = param_2[10] * param_3 + param_1[10] * fVar2;
  param_4[0xb] = fVar2 * param_1[0xb] + param_2[0xb] * param_3;
  if (param_4[7] * param_4[7] +
      param_4[6] * param_4[6] + *pfVar1 * *pfVar1 + param_4[5] * param_4[5] < 1.1920929e-07) {
    *pfVar1 = 0.0;
    param_4[5] = 0.0;
    param_4[6] = 0.0;
    param_4[7] = 1.0;
    return;
  }
  Quat_Normalize();
  return;
}



// 00a49510  Vector16bit_PushBack

/* AI name (med): Appends two-byte element, grows when full */

void Vector16bit_PushBack(undefined2 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined2 *)(*in_ECX + in_ECX[1] * 2) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00a495c0  WStr_InsertCharsAt

/* AI name (med): Grows wide string buffer and shifts tail to insert characters */

void WStr_InsertCharsAt(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  undefined2 *puVar5;
  
  iVar3 = in_ECX[1];
  iVar4 = param_3 + iVar3;
  if ((int)(in_ECX[2] & 0x3fffffffU) < iVar4) {
    Buffer_ReallocWithCopy();
  }
  iVar2 = *in_ECX;
  iVar1 = iVar2 + (param_1 + param_3) * 2;
  iVar3 = (iVar3 - param_1) + -1;
  if (-1 < iVar3) {
    puVar5 = (undefined2 *)(iVar1 + iVar3 * 2);
    do {
      *puVar5 = *(undefined2 *)(((iVar2 + param_1 * 2) - iVar1) + (int)puVar5);
      iVar3 = iVar3 + -1;
      puVar5 = puVar5 + -1;
    } while (-1 < iVar3);
  }
  iVar3 = *in_ECX + param_1 * 2;
  param_3 = param_3 + -1;
  if (param_3 < 0) {
    in_ECX[1] = iVar4;
    return;
  }
  puVar5 = (undefined2 *)(iVar3 + param_3 * 2);
  do {
    *puVar5 = *(undefined2 *)((param_2 - iVar3) + (int)puVar5);
    param_3 = param_3 + -1;
    puVar5 = puVar5 + -1;
  } while (-1 < param_3);
  in_ECX[1] = iVar4;
  return;
}



// 00a49790  TlsArena_AllocB

/* AI name (med): TlsGetValue bump allocator, duplicate of 00625e90 */

void TlsArena_AllocB(uint param_1)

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
  uVar4 = param_1 + 0x10 & 0xfffffff0;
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



// 00a49850  Havok::hk_00a49850

void Havok::hk_00a49850(void)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = in_ECX + 5;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    (**(code **)(*in_ECX + 0x10))(1);
  }
  return;
}



// 00a49870  hkThreadMemory::vf02

void hkThreadMemory::vf02(uint param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = param_1 & 0xf;
  *(undefined4 *)(in_ECX + 0x28) = 0xffffffff;
  *(int *)(in_ECX + 0x30) = param_2;
  if (uVar2 == 0) {
    *(uint *)(in_ECX + 0x20) = param_1;
    *(uint *)(in_ECX + 0x2c) = param_1 + param_2;
    return;
  }
  iVar1 = (param_1 - uVar2) + 0x10;
  *(int *)(in_ECX + 0x20) = iVar1;
  *(uint *)(in_ECX + 0x2c) = (iVar1 - uVar2) + param_2;
  return;
}



// 00a498b0  hkThreadMemory::ctor_dtor

void hkThreadMemory::ctor_dtor(int *param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *in_ECX;
  int iVar5;
  int *piVar6;
  
  *in_ECX = vftable;
  in_ECX[5] = 1;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0xffffffff;
  in_ECX[0xb] = 0;
  puVar3 = in_ECX + 0xe;
  iVar5 = 0x10;
  do {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3 = puVar3 + 2;
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  cVar2 = (**(code **)(*param_1 + 0x30))();
  if (cVar2 != '\0') {
    param_2 = 0;
  }
  in_ECX[4] = param_1;
  if (0xffffffe < param_2) {
    param_2 = 0xfffffff;
  }
  in_ECX[0xd] = param_2;
  iVar5 = 0;
  do {
    if (iVar5 < 9) {
      iVar4 = 1;
    }
    else if (iVar5 < 0x11) {
      iVar4 = 2;
    }
    else if (iVar5 < 0x21) {
      iVar4 = 3;
    }
    else if (iVar5 < 0x31) {
      iVar4 = 4;
    }
    else if (iVar5 < 0x41) {
      iVar4 = 5;
    }
    else if (iVar5 < 0x61) {
      iVar4 = 6;
    }
    else if (iVar5 < 0x81) {
      iVar4 = 7;
    }
    else if (iVar5 < 0xa1) {
      iVar4 = 8;
    }
    else if (iVar5 < 0xc1) {
      iVar4 = 9;
    }
    else if (iVar5 < 0x101) {
      iVar4 = 10;
    }
    else if (iVar5 < 0x141) {
      iVar4 = 0xb;
    }
    else if (iVar5 < 0x201) {
      iVar4 = 0xc;
    }
    else if (iVar5 < 0x401) {
      iVar4 = 0xd;
    }
    else if (iVar5 < 0x801) {
      iVar4 = 0xe;
    }
    else if (iVar5 < 0x1001) {
      iVar4 = 0xf;
    }
    else {
      if (0x2000 < iVar5) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      iVar4 = 0x10;
    }
    *(char *)((int)in_ECX + iVar5 + 0x104) = (char)iVar4;
    in_ECX[iVar4 + 0x30] = iVar5;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x201);
  iVar5 = 0x400;
  piVar6 = in_ECX + 0xc2;
  do {
    if (iVar5 < 9) {
      iVar4 = 1;
    }
    else if (iVar5 < 0x11) {
      iVar4 = 2;
    }
    else if (iVar5 < 0x21) {
      iVar4 = 3;
    }
    else if (iVar5 < 0x31) {
      iVar4 = 4;
    }
    else if (iVar5 < 0x41) {
      iVar4 = 5;
    }
    else if (iVar5 < 0x61) {
      iVar4 = 6;
    }
    else if (iVar5 < 0x81) {
      iVar4 = 7;
    }
    else if (iVar5 < 0xa1) {
      iVar4 = 8;
    }
    else if (iVar5 < 0xc1) {
      iVar4 = 9;
    }
    else if (iVar5 < 0x101) {
      iVar4 = 10;
    }
    else if (iVar5 < 0x141) {
      iVar4 = 0xb;
    }
    else if (iVar5 < 0x201) {
      iVar4 = 0xc;
    }
    else if (iVar5 < 0x401) {
      iVar4 = 0xd;
    }
    else if (iVar5 < 0x801) {
      iVar4 = 0xe;
    }
    else if (iVar5 < 0x1001) {
      iVar4 = 0xf;
    }
    else {
      if (0x2000 < iVar5) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      iVar4 = 0x10;
    }
    *piVar6 = iVar4;
    in_ECX[iVar4 + 0x30] = iVar5;
    iVar5 = iVar5 + 0x400;
    piVar6 = piVar6 + 1;
  } while (iVar5 < 0x2400);
  return;
}



// 00a49b60  Pool_InsertNodeBucket

/* AI name (med): inserts node into bucket with alloc */

undefined4 Pool_InsertNodeBucket(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 *local_10 [4];
  
  uVar2 = *(undefined4 *)(in_ECX + 0xc0 + param_1 * 4);
  (**(code **)(**(int **)(in_ECX + 0x10) + 4))(local_10,4);
  piVar1 = (int *)(in_ECX + 0x3c + param_1 * 8);
  *piVar1 = *piVar1 + 1;
  *unaff_EDI = *(undefined4 *)(in_ECX + 0x38 + param_1 * 8);
  piVar1 = (int *)(in_ECX + 0x3c + param_1 * 8);
  *piVar1 = *piVar1 + 1;
  *(undefined4 **)(in_ECX + 0x38 + param_1 * 8) = unaff_EDI;
  *unaff_ESI = *(undefined4 *)(in_ECX + 0x38 + param_1 * 8);
  piVar1 = (int *)(in_ECX + 0x3c + param_1 * 8);
  *piVar1 = *piVar1 + 1;
  *(undefined4 **)(in_ECX + 0x38 + param_1 * 8) = unaff_ESI;
  *local_10[0] = *(undefined4 *)(in_ECX + 0x38 + param_1 * 8);
  *(undefined4 **)(in_ECX + 0x38 + param_1 * 8) = local_10[0];
  return uVar2;
}



// 00a49bd0  FUN_00a49bd0

/* AI guess (low): Pool_BatchRelease - pulls up to four nodes, calls virtual slot 8 */

void FUN_00a49bd0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_10 [4];
  
  uVar2 = *(undefined4 *)(in_ECX + 0xc0 + param_1 * 4);
  iVar7 = *(int *)(in_ECX + 0x3c + param_1 * 8);
  if (param_2 == 0) {
    iVar3 = *(int *)(in_ECX + 0x34) / 2;
  }
  else {
    iVar3 = 0;
  }
  for (; iVar3 < iVar7; iVar7 = iVar7 - iVar6) {
    iVar6 = iVar7 - iVar3;
    if (4 < iVar6) {
      iVar6 = 4;
    }
    iVar5 = 0;
    if (0 < iVar6) {
      do {
        puVar4 = *(undefined4 **)(in_ECX + 0x38 + param_1 * 8);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          piVar1 = (int *)(in_ECX + 0x3c + param_1 * 8);
          *piVar1 = *piVar1 + -1;
          *(undefined4 *)(in_ECX + 0x38 + param_1 * 8) = *puVar4;
        }
        local_10[iVar5] = (int)puVar4;
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar6);
    }
    (**(code **)(**(int **)(in_ECX + 0x10) + 8))(local_10,iVar6,uVar2);
  }
  return;
}



// 00a49c70  Alloc_FreeSized

/* AI name (med): returns block to size-class free list or backing allocator */

void Alloc_FreeSized(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  
  if ((0x2000 < param_1) || (*(int *)(in_ECX + 0x34) == 0)) {
    (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))(param_1,param_2);
    return;
  }
  if (param_1 < 0x201) {
    iVar3 = (int)*(char *)(param_1 + 0x104 + in_ECX);
  }
  else {
    iVar3 = *(int *)(in_ECX + 0x308 + (param_1 + -1 >> 10) * 4);
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x38 + iVar3 * 8);
  if (puVar2 == (undefined4 *)0x0) {
    Pool_InsertNodeBucket(iVar3);
    return;
  }
  piVar1 = (int *)(in_ECX + 0x3c + iVar3 * 8);
  *piVar1 = *piVar1 + -1;
  *(undefined4 *)(in_ECX + 0x38 + iVar3 * 8) = *puVar2;
  return;
}



// 00a49ce0  Pool_FreeBlock

/* AI name (med): returns block to size-class pool */

void Pool_FreeBlock(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    if ((param_2 < 0x2001) && (*(int *)(in_ECX + 0x34) != 0)) {
      if (param_2 < 0x201) {
        iVar2 = (int)*(char *)(param_2 + 0x104 + in_ECX);
      }
      else {
        iVar2 = *(int *)(in_ECX + 0x308 + (param_2 + -1 >> 10) * 4);
      }
      if (*(int *)(in_ECX + 0x34) <= *(int *)(in_ECX + 0x3c + iVar2 * 8)) {
        FUN_00a49bd0(iVar2,0);
      }
      piVar1 = (int *)(in_ECX + 0x3c + iVar2 * 8);
      *piVar1 = *piVar1 + 1;
      *param_1 = *(undefined4 *)(in_ECX + 0x38 + iVar2 * 8);
      *(undefined4 **)(in_ECX + 0x38 + iVar2 * 8) = param_1;
      return;
    }
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x10))(param_1,param_2,param_3);
  }
  return;
}



// 00a49d60  hkThreadMemory::vf05

undefined4 * hkThreadMemory::vf05(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = param_1 + 0x400;
  if (iVar3 < 0x1001) {
    iVar3 = 0x1000;
  }
  TlsGetValue(DAT_0195b754);
  puVar2 = (undefined4 *)Alloc_FreeSized(iVar3 + 0x10,0x15);
  *puVar2 = *(undefined4 *)(in_ECX + 0x20);
  puVar2[1] = *(undefined4 *)(in_ECX + 0x24);
  puVar2[2] = *(undefined4 *)(in_ECX + 0x28);
  puVar2[3] = *(undefined4 *)(in_ECX + 0x2c);
  puVar1 = puVar2 + 4;
  *(int *)(in_ECX + 0x20) = (int)puVar1 + param_1;
  *(undefined4 **)(in_ECX + 0x24) = puVar2;
  *(undefined4 **)(in_ECX + 0x28) = puVar1;
  *(int *)(in_ECX + 0x2c) = (int)puVar1 + iVar3;
  return puVar1;
}



// 00a49dd0  hkThreadMemory::vf06

void hkThreadMemory::vf06(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x2c);
  iVar2 = *(int *)(in_ECX + 0x28);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(iVar2 + -0x10);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(iVar2 + -0xc);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(iVar2 + -8);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(iVar2 + -4);
  Pool_FreeBlock((undefined4 *)(iVar2 + -0x10),(iVar1 - iVar2) + 0x10,0x15);
  return;
}



// 00a49e10  TlsContext_SetRef

/* AI name (med): sets TLS value with refcount handling */

void TlsContext_SetRef(LPVOID param_1)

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



// 00a49e50  w_TlsSetValue

void w_TlsSetValue(void)

{
  TlsSetValue(DAT_0195b754,(LPVOID)0x0);
  return;
}



// 00a49e60  Tls_ReleaseSlot

/* AI name (med): releases TLS-held object then clears the TLS slot */

void Tls_ReleaseSlot(void)

{
  int *piVar1;
  
  piVar1 = TlsGetValue(DAT_0195b754);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(1);
  }
  TlsSetValue(DAT_0195b754,(LPVOID)0x0);
  return;
}



// 00a49e90  hkThreadMemory::vf03

void hkThreadMemory::vf03(void)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  
  iVar1 = 0x10;
  piVar2 = (int *)(in_ECX + 0xbc);
  do {
    if (*piVar2 != 0) {
      FUN_00a49bd0(iVar1,1);
    }
    iVar1 = iVar1 + -1;
    piVar2 = piVar2 + -2;
  } while (-1 < iVar1);
  return;
}



// 00a49ed0  Pool_AllocTaggedBlock

/* AI name (med): allocates block tagged with magic value */

undefined4 * Pool_AllocTaggedBlock(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)Alloc_FreeSized(param_1 + 0x10,param_2);
  puVar1[1] = param_1;
  puVar1[2] = param_2;
  *puVar1 = 0x2345656;
  return puVar1 + 4;
}



// 00a49f00  Heap_FreeWithPoison

/* AI name (med): writes 0xDEADBEEF marker then frees block */

void Heap_FreeWithPoison(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + -0x10) = 0xdeadbeef;
    Pool_FreeBlock((undefined4 *)(param_1 + -0x10),*(int *)(param_1 + -0xc) + 0x10,
                   *(undefined4 *)(param_1 + -8));
  }
  return;
}



// 00a49f30  hkThreadMemory::vf00

void hkThreadMemory::vf00(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = Alloc_FreeSized(param_1 + param_2 + 0x10,param_3);
  uVar2 = iVar1 + 0xf + param_1 & ~(param_1 - 1U);
  *(int *)(uVar2 - 0xc) = param_1 + param_2;
  *(undefined4 *)(uVar2 - 8) = param_3;
  *(undefined4 *)(uVar2 - 0x10) = 0x2345656;
  *(uint *)(uVar2 - 4) = uVar2 - iVar1;
  return;
}



// 00a49f80  hkThreadMemory::vf01

void hkThreadMemory::vf01(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + -0x10) = 0xdeadbeef;
    Pool_FreeBlock(param_1 - *(int *)(param_1 + -4),*(int *)(param_1 + -0xc) + 0x10,
                   *(undefined4 *)(param_1 + -8));
  }
  return;
}



// 00a49fe0  w_TlsAlloc

void w_TlsAlloc(void)

{
  DWORD DVar1;
  DWORD *in_ECX;
  
  DVar1 = TlsAlloc();
  *in_ECX = DVar1;
  return;
}



// 00a4a050  hkThreadMemory::vf04

void hkThreadMemory::vf04(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  vf03();
  if ((param_1 & 1) != 0) {
    (*(code *)PTR__aligned_free_0110ecc0)();
  }
  return;
}



// 00a4a130  hkMemory::ctor_dtor

void __thiscall hkMemory::ctor_dtor(hkMemory *this)

{
  *(undefined ***)this = vftable;
  return;
}



// 00a4a140  MSVCR80.DLL::_aligned_malloc
// (thunk/external - skipped)

// 00a4a150  MSVCR80.DLL::_aligned_free
// (thunk/external - skipped)

// 00a4a160  Ref_SwapSharedBuffer

/* AI name (med): swaps shared refcounted buffer pointer */

void Ref_SwapSharedBuffer(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  puVar1 = DAT_0195b8e4;
  if ((DAT_0195b8e4 != (undefined4 *)0x0) &&
     (DAT_0195b8e4[3] = DAT_0195b8e4[3] + -1, puVar1[3] == 0)) {
    (**(code **)*puVar1)(1);
  }
  DAT_0195b8e4 = (undefined4 *)param_1;
  return;
}



// 00a4a1a0  CustomMemory::vf0B

int __thiscall CustomMemory::vf0B(undefined4 param_1,int param_2)

{
  if (param_2 < 0x11) {
    return param_2 + 8;
  }
  return (param_2 + 0xfU & 0xfffffff0) + 0x10;
}



// 00a4a1c0  CustomMemory::vf0D

void __thiscall CustomMemory::vf0D(undefined4 param_1,undefined1 *param_2)

{
  *param_2 = 1;
  return;
}



// 00a4a1d0  hkMemory::ctor_dtor

void __thiscall hkMemory::ctor_dtor(hkMemory *this)

{
  *(undefined ***)this = vftable;
  *(undefined4 *)&this->field_0xc = 1;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)&this->field_0x14 = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)&this->field_0x1c = 0;
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined4 *)&this->field_0x24 = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)&this->field_0x4 = 0;
  *(undefined4 *)&this->field_0x8 = 0x7fffffff;
  return;
}



// 00a4a220  hkMemory::vf00

hkMemory * __thiscall hkMemory::vf00(hkMemory *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if ((param_2 & 1) != 0) {
    (*(code *)PTR__aligned_free_0110ecc0)(this);
  }
  return this;
}



// 00a4a240  w_CreateSemaphoreA

void w_CreateSemaphoreA(LONG param_1,LONG param_2)

{
  HANDLE pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,param_1,param_2,(LPCSTR)0x0);
  *in_ECX = pvVar1;
  return;
}



// 00a4a260  w_CloseHandle

void w_CloseHandle(void)

{
  undefined4 *in_ECX;
  
  CloseHandle((HANDLE)*in_ECX);
  return;
}



// 00a4a270  w_WaitForSingleObject

void w_WaitForSingleObject(void)

{
  undefined4 *in_ECX;
  
  WaitForSingleObject((HANDLE)*in_ECX,0xffffffff);
  return;
}



// 00a4a280  w_ReleaseSemaphore

void w_ReleaseSemaphore(LONG param_1)

{
  undefined4 *in_ECX;
  
  ReleaseSemaphore((HANDLE)*in_ECX,param_1,(LPLONG)0x0);
  return;
}



// 00a4a2a0  w_TlsAlloc

void w_TlsAlloc(void)

{
  DWORD DVar1;
  DWORD *in_ECX;
  
  DVar1 = TlsAlloc();
  *in_ECX = DVar1;
  return;
}



// 00a4a310  Log_FormatMessage

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): vsnprintf into 10KB buffer, forwards to log sink */

void Log_FormatMessage(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_2728 [10020];
  undefined4 uStack_4;
  
  uStack_4 = 0xa4a31a;
  w__vsnprintf(local_2728,0x2728,&DAT_00fca580,param_1);
  iVar1 = **(int **)(in_ECX + 8);
  uVar2 = Str_CountChars(local_2728);
  (**(code **)(iVar1 + 0xc))(local_2728,uVar2);
  return;
}



// 00a4a3d0  Havok::hk_00a4a3d0

void Havok::hk_00a4a3d0(undefined1 param_1)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 8) + 0xc))(&param_1,1);
  return;
}



// 00a4a3f0  Log_WriteStringOrNull

/* AI name (med): Writes string via stream vtable, or null marker */

void Log_WriteStringOrNull(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    (**(code **)(**(int **)(in_ECX + 8) + 0xc))("(null)",6);
    return;
  }
  iVar1 = **(int **)(in_ECX + 8);
  uVar2 = Str_CountChars(param_1);
  (**(code **)(iVar1 + 0xc))(param_1,uVar2);
  return;
}



// 00a4a440  Log_FormatAndWrite

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): vsnprintf formatted message then write */

void Log_FormatAndWrite(short param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_2728 [10020];
  undefined4 uStack_4;
  
  uStack_4 = 0xa4a44a;
  w__vsnprintf(local_2728,0x2728,&DAT_00fca584,(int)param_1);
  iVar1 = **(int **)(in_ECX + 8);
  uVar2 = Str_CountChars(local_2728);
  (**(code **)(iVar1 + 0xc))(local_2728,uVar2);
  return;
}



// 00a4a4a0  Log_FormatAndWrite

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): Formats message with vsnprintf, writes via log vtable */

void Log_FormatAndWrite(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_2728 [10020];
  undefined4 uStack_4;
  
  uStack_4 = 0xa4a4aa;
  w__vsnprintf(local_2728,0x2728,&DAT_00fca588,param_1);
  iVar1 = **(int **)(in_ECX + 8);
  uVar2 = Str_CountChars(local_2728);
  (**(code **)(iVar1 + 0xc))(local_2728,uVar2);
  return;
}



// 00a4a500  Log_FormatMessage

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): vsnprintf-based message formatting */

void Log_FormatMessage(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_2728 [10020];
  undefined4 uStack_4;
  
  uStack_4 = 0xa4a50a;
  w__vsnprintf(local_2728,0x2728,&DAT_00fca584,param_1);
  iVar1 = **(int **)(in_ECX + 8);
  uVar2 = Str_CountChars(local_2728);
  (**(code **)(iVar1 + 0xc))(local_2728,uVar2);
  return;
}



// 00a4a560  Log_FormatAndWrite

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): Formats message into local buffer and writes via virtual */

void Log_FormatAndWrite(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_2728 [10020];
  undefined4 uStack_4;
  
  uStack_4 = 0xa4a56a;
  w__vsnprintf(local_2728,0x2728,&DAT_00fca588,param_1);
  iVar1 = **(int **)(in_ECX + 8);
  uVar2 = Str_CountChars(local_2728);
  (**(code **)(iVar1 + 0xc))(local_2728,uVar2);
  return;
}



// 00a4a5c0  Log_FormatFloat

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): formats float with vsnprintf and writes out */

void Log_FormatFloat(float param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_2728 [10020];
  undefined4 uStack_4;
  
  uStack_4 = 0xa4a5ca;
  w__vsnprintf(local_2728,0x2728,&DAT_00f1b6f0,(double)param_1);
  iVar1 = **(int **)(in_ECX + 8);
  uVar2 = Str_CountChars(local_2728);
  (**(code **)(iVar1 + 0xc))(local_2728,uVar2);
  return;
}



// 00a4a620  Stream_WriteInt64

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): formats 64-bit integer as string and writes */

void Stream_WriteInt64(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_2728 [10020];
  undefined4 uStack_4;
  
  uStack_4 = 0xa4a62a;
  w__vsnprintf(local_2728,0x2728,"%I64i",param_1,param_2);
  iVar1 = **(int **)(in_ECX + 8);
  uVar2 = Str_CountChars(local_2728);
  (**(code **)(iVar1 + 0xc))(local_2728,uVar2);
  return;
}



// 00a4a680  Log_FormatU64Value

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (high): formats %I64u and writes to sink */

void Log_FormatU64Value(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_2728 [10020];
  undefined4 uStack_4;
  
  uStack_4 = 0xa4a68a;
  w__vsnprintf(local_2728,0x2728,"%I64u",param_1,param_2);
  iVar1 = **(int **)(in_ECX + 8);
  uVar2 = Str_CountChars(local_2728);
  (**(code **)(iVar1 + 0xc))(local_2728,uVar2);
  return;
}



// 00a4a6e0  Log_FormatAndWrite

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): vsnprintf format then writes to sink */

void Log_FormatAndWrite(int param_1,char *param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  char local_2728 [10020];
  undefined4 uStack_4;
  
  uStack_4 = 0xa4a6ea;
  _vsnprintf(local_2728,0x2728,param_2,&param_3);
  iVar1 = **(int **)(param_1 + 8);
  uVar2 = Str_CountChars(local_2728);
  (**(code **)(iVar1 + 0xc))(local_2728,uVar2);
  return;
}



// 00a4a800  hkOstream::ctor_dtor

void hkOstream::ctor_dtor(int param_1)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[2] = param_1;
  if ((param_1 != 0) && (*(short *)(param_1 + 4) != 0)) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  return;
}



// 00a4a860  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[2];
  *in_ECX = hkOstream::vftable;
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *in_ECX = vftable;
  return;
}



// 00a4a8a0  Wrap_CallVtbl0C

/* AI guess (low): Wrap_CallVtbl0C - Calls virtual slot with stored argument
   AI name (med): calls virtual slot 0xc with stored argument */

void Wrap_CallVtbl0C(int *param_1)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 8) + 0xc))(*param_1,*(undefined4 *)(*param_1 + -0xc));
  return;
}



// 00a4a8c0  hkOstream::ctor_dtor

void hkOstream::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  TlsGetValue(DAT_0195b754);
  iVar1 = Alloc_FreeSized(0x1c,0x18);
  *(undefined2 *)(iVar1 + 4) = 0x1c;
  uVar2 = hkBufferedStreamWriter::ctor_dtor(param_1,param_2,param_3);
  in_ECX[2] = uVar2;
  return;
}



// 00a4a910  hkOstream::ctor_dtor

void hkOstream::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  TlsGetValue(DAT_0195b754);
  iVar1 = Alloc_FreeSized(0x14,0x18);
  *(undefined2 *)(iVar1 + 4) = 0x14;
  uVar2 = hkArrayStreamWriter::ctor_dtor(param_1,1);
  in_ECX[2] = uVar2;
  return;
}



// 00a4a9f0  hkOstream::vf00

void hkOstream::vf00(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[2];
  *in_ECX = vftable;
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x18);
  }
  return;
}



// 00a4aa60  hkErrStream::ctor_dtor

void hkErrStream::ctor_dtor(int param_1,int param_2)

{
  int iVar1;
  undefined4 *in_ECX;
  
  hkOstream::ctor_dtor(0);
  iVar1 = param_1 + -0x20 + param_2;
  *in_ECX = vftable;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = hkBufferedStreamWriter::ctor_dtor
                      (param_1,param_2 + -0x20,CONCAT31((int3)((uint)iVar1 >> 8),1));
  }
  in_ECX[2] = iVar1;
  if (*(short *)(iVar1 + 4) != 0) {
    *(short *)(iVar1 + 6) = *(short *)(iVar1 + 6) + 1;
  }
  return;
}



// 00a4abb0  hkErrStream::ctor_dtor

/* Source: r.cpp */

void hkErrStream::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  undefined **ppuVar2;
  undefined1 local_200 [512];
  
  hkOstream::ctor_dtor(0);
  ppuVar2 = vftable;
  iVar1 = hkBufferedStreamWriter::ctor_dtor(local_200,0x1e0,1);
  if (*(short *)(iVar1 + 4) != 0) {
    *(short *)(iVar1 + 6) = *(short *)(iVar1 + 6) + 1;
  }
  Log_WriteStringOrNull(param_1);
  (**(code **)(*DAT_0195b8f4 + 8))(3,0x2636fe25,local_200,".\\error\\hkError.cpp",0x25,ppuVar2);
  hkBaseObject::ctor_dtor();
  return;
}



// 00a4ac40  hkErrStream::vf00

void hkErrStream::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x18);
  }
  return;
}



// 00a4ac90  Tls_InitBuffer

/* AI name (med): allocates 0x14 TLS struct and zeroes */

void Tls_InitBuffer(void)

{
  LPVOID lpTlsValue;
  undefined4 *puVar1;
  
  lpTlsValue = (LPVOID)std::bad_alloc::ctor_dtor(0x14);
  TlsSetValue(DAT_0195b8f8,lpTlsValue);
  puVar1 = TlsGetValue(DAT_0195b8f8);
  *(undefined1 *)(puVar1 + 4) = 0;
  *puVar1 = 0;
  puVar1[2] = 0;
  puVar1[1] = 0;
  puVar1[3] = 0;
  return;
}



// 00a4acd0  Tls_ReleaseThreadState

/* AI name (med): frees thread-local object then clears TLS slot */

void Tls_ReleaseThreadState(int *param_1)

{
  int iVar1;
  LPVOID pvVar2;
  
  iVar1 = *param_1;
  if ((iVar1 != 0) && ((char)param_1[4] != '\0')) {
    TlsGetValue(DAT_0195b754);
    Heap_FreeWithPoison(iVar1);
  }
  pvVar2 = TlsGetValue(DAT_0195b8f8);
  Wrap_FreeWithAllocator(pvVar2);
  TlsSetValue(DAT_0195b8f8,(LPVOID)0x0);
  return;
}



// 00a4ade0  w_TlsAlloc

void w_TlsAlloc(void)

{
  DWORD DVar1;
  DWORD *in_ECX;
  
  DVar1 = TlsAlloc();
  *in_ECX = DVar1;
  return;
}



// 00a4ae80  w_CloseHandle

void w_CloseHandle(void)

{
  undefined4 *in_ECX;
  
  if ((HANDLE)*in_ECX != (HANDLE)0x0) {
    CloseHandle((HANDLE)*in_ECX);
    *in_ECX = 0;
  }
  return;
}



// 00a4af00  w_GetCurrentThreadId

void w_GetCurrentThreadId(void)

{
  GetCurrentThreadId();
  return;
}



// 00a4af30  w_CloseHandle

void w_CloseHandle(void)

{
  undefined4 *in_ECX;
  
  if ((HANDLE)*in_ECX != (HANDLE)0x0) {
    CloseHandle((HANDLE)*in_ECX);
    *in_ECX = 0;
  }
  return;
}



// 00a4afa0  Tls_SetSlotAndInit

/* AI name (med): TlsSetValue with slot init helper */

undefined4 Tls_SetSlotAndInit(undefined4 param_1)

{
  w_TlsSetValue();
  TlsContext_SetRef(param_1);
  Tls_InitBuffer();
  return 0;
}



// 00a4afd0  Tls_ShutdownThreadState

/* AI name (med): releases TLS thread state and runs cleanup */

undefined4 Tls_ShutdownThreadState(void)

{
  LPVOID pvVar1;
  int *piVar2;
  
  pvVar1 = TlsGetValue(DAT_0195b8f8);
  Tls_ReleaseThreadState(pvVar1);
  piVar2 = TlsGetValue(DAT_0195b754);
  (**(code **)(*piVar2 + 0xc))();
  TlsContext_SetRef(0);
  Tls_ReleaseSlot();
  return 0;
}



// 00a4b040  Havok::hk_00a4b040

void Havok::hk_00a4b040(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_c;
  uint local_8;
  uint local_4;
  
  piVar4 = (int *)&DAT_0195b918;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  puVar3 = DAT_0195b918;
  if (DAT_0195b918 != (undefined4 *)0x0) {
    do {
      if (*(int *)puVar3[2] == 0) {
        iVar2 = (*(code *)*puVar3)();
        if (iVar2 != 0) {
          *(int *)puVar3[2] = iVar2;
          goto LAB_00a4b07f;
        }
        if (local_8 == (local_4 & 0x3fffffff)) {
          Buffer_GrowDoubleCopy(&local_c,4);
        }
        *(undefined4 **)(local_c + local_8 * 4) = puVar3;
        local_8 = local_8 + 1;
        puVar3 = (undefined4 *)puVar3[1];
        *(undefined4 *)(*piVar4 + 4) = 0;
        *piVar4 = (int)puVar3;
      }
      else {
LAB_00a4b07f:
        piVar4 = puVar3 + 1;
        puVar3 = (undefined4 *)*piVar4;
      }
    } while (puVar3 != (undefined4 *)0x0);
    while (uVar1 = local_8, local_8 != 0) {
      while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
        puVar3 = *(undefined4 **)(local_c + uVar1 * 4);
        iVar2 = (*(code *)*puVar3)();
        if (iVar2 != 0) {
          *(int *)puVar3[2] = iVar2;
          *piVar4 = (int)puVar3;
          local_8 = local_8 - 1;
          piVar4 = puVar3 + 1;
          *(undefined4 *)(local_c + uVar1 * 4) = *(undefined4 *)(local_c + local_8 * 4);
        }
      }
    }
  }
  uVar1 = local_4;
  local_8 = 0;
  if (-1 < (int)local_4) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_c,uVar1 * 4,0x15);
  }
  return;
}



// 00a4b150  hkDefaultStreambufFactory::ctor_dtor

undefined4
hkDefaultStreambufFactory::ctor_dtor(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (DAT_0195b900 == '\0') {
    if (param_1 == 0) {
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return uVar3;
    }
    Ref_SwapSharedBuffer(param_1);
    if (param_2 == 0) {
      iVar2 = (*(code *)PTR__aligned_malloc_0110ecbc)(0x330,0x10);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = hkThreadMemory::ctor_dtor(param_1,0x10);
      }
      w_TlsSetValue();
      TlsContext_SetRef(uVar3);
      Tls_InitBuffer();
      Havok::hk_00a49850();
    }
    else {
      w_TlsSetValue();
      TlsContext_SetRef(param_2);
      Tls_InitBuffer();
    }
    TlsGetValue(DAT_0195b754);
    puVar4 = (undefined4 *)Alloc_FreeSized(8,0x16);
    *(undefined2 *)(puVar4 + 1) = 8;
    *(undefined2 *)((int)puVar4 + 6) = 1;
    *puVar4 = vftable;
    FUN_00a4b3e0(puVar4);
    TlsGetValue(DAT_0195b754);
    iVar2 = Alloc_FreeSized(0x28,0x16);
    *(undefined2 *)(iVar2 + 4) = 0x28;
    uVar3 = hkDefaultError::ctor_dtor(param_3,param_4);
    Global_SwapRefcountedPtr(uVar3);
    Havok::hk_00a4b040();
    (**(code **)(*DAT_0195b8fc + 8))();
    DAT_0195b900 = '\x01';
  }
  return 0;
}



// 00a4b260  Obj_ReleaseListRefs

/* AI name (med): walks linked list, releases refcounts, frees TLS buffer */

void Obj_ReleaseListRefs(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 *local_20c;
  uint local_208;
  uint local_204;
  undefined1 local_200 [512];
  
  local_20c = local_200;
  local_208 = 0;
  local_204 = 0x80000080;
  for (iVar3 = DAT_0195b918; iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
    if (local_208 == (local_204 & 0x3fffffff)) {
      Buffer_GrowDoubleCopy(&local_20c,4);
    }
    *(int *)(local_20c + local_208 * 4) = iVar3;
    local_208 = local_208 + 1;
  }
  iVar3 = local_208 - 1;
  uVar2 = local_204;
  while (local_204 = uVar2, -1 < iVar3) {
    puVar1 = (undefined4 *)**(int **)(*(int *)(local_20c + iVar3 * 4) + 8);
    if ((*(short *)(puVar1 + 1) != 0) &&
       (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
       *(short *)((int)puVar1 + 6) == 0)) {
      (**(code **)*puVar1)(1);
    }
    iVar3 = iVar3 + -1;
    **(undefined4 **)(*(int *)(local_20c + iVar3 * 4 + 4) + 8) = 0;
    uVar2 = local_204;
  }
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_20c,uVar2 * 4,0x15);
  }
  return;
}



// 00a4b350  Engine_Shutdown

/* AI name (med): shuts down engine state when DAT flag set */

undefined4 Engine_Shutdown(void)

{
  LPVOID pvVar1;
  int *piVar2;
  
  if (DAT_0195b900 == '\x01') {
    Obj_ReleaseListRefs();
    if ((DAT_0195b945 != '\0') && (PTR_Stub_NoOpC_0110ef1c != (undefined *)0x0)) {
      (*(code *)PTR_Stub_NoOpC_0110ef1c)();
      DAT_0195b945 = '\0';
    }
    Global_SwapRefcountedPtr(0);
    FUN_00a4b3e0(0);
    pvVar1 = TlsGetValue(DAT_0195b8f8);
    Tls_ReleaseThreadState(pvVar1);
    piVar2 = TlsGetValue(DAT_0195b754);
    (**(code **)(*piVar2 + 0xc))();
    TlsContext_SetRef(0);
    Tls_ReleaseSlot();
    Ref_SwapSharedBuffer(0);
    DAT_0195b900 = '\0';
  }
  return 0;
}



// 00a4b3e0  FUN_00a4b3e0

/* AI guess (low): Global_ReleaseChainHead - releases previous chain head, stores new
   AI guess (low): Ref_SwapChainHead - releases previous chain head, stores new head */

void FUN_00a4b3e0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0195b914;
  if (DAT_0195b914 != (undefined4 *)0x0) {
    if (*(short *)(DAT_0195b914 + 1) == 0) {
      DAT_0195b914 = (undefined4 *)param_1;
      return;
    }
    *(short *)((int)DAT_0195b914 + 6) = *(short *)((int)DAT_0195b914 + 6) + -1;
    if (*(short *)((int)puVar1 + 6) != 0) {
      DAT_0195b914 = (undefined4 *)param_1;
      return;
    }
    (**(code **)*puVar1)(1);
  }
  DAT_0195b914 = (undefined4 *)param_1;
  return;
}



// 00a4b520  hkDummySingleton::vf02

void hkDummySingleton::vf02(void)

{
  return;
}



// 00a4b5e0  hkSingleton<hkStreambufFactory>::vf00

void hkSingleton<hkStreambufFactory>::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x16);
  }
  return;
}



// 00a4b620  hkSingleton<hkDummySingleton>::vf00

void hkSingleton<hkDummySingleton>::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x16);
  }
  return;
}



// 00a4b660  Vector_PushBackDword

/* AI name (med): appends dword with capacity check */

void Vector_PushBackDword(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00a4b7b0  hkSeekableStreamReader::vf05

void hkSeekableStreamReader::vf05(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00a4b7c0  hkSeekableStreamReader::vf06

bool hkSeekableStreamReader::vf06(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = (**(code **)(*in_ECX + 0x28))();
  in_ECX[2] = iVar1;
  return iVar1 == -1;
}



// 00a4b7e0  hkSeekableStreamReader::vf07

void hkSeekableStreamReader::vf07(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x24))(in_ECX[2],0);
  return;
}



// 00a4b7f0  hkSeekableStreamReader::vf08

void hkSeekableStreamReader::vf08(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00a4b800  hkSeekableStreamReader::vf00

void hkSeekableStreamReader::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x18);
  }
  return;
}



// 00a4b840  hkStreamReader::vf00

void hkStreamReader::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x18);
  }
  return;
}



// 00a4b880  hkStdioStreamReader::ctor_dtor

void hkStdioStreamReader::ctor_dtor(char *param_1)

{
  FILE *pFVar1;
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = 0xffffffff;
  *in_ECX = vftable;
  *(undefined1 *)(in_ECX + 4) = 1;
  pFVar1 = fopen(param_1,"rb");
  in_ECX[3] = pFVar1;
  *(bool *)(in_ECX + 4) = pFVar1 != (FILE *)0x0;
  return;
}



// 00a4b8c0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkStdioStreamReader::vftable;
  if ((FILE *)in_ECX[3] != (FILE *)0x0) {
    fclose((FILE *)in_ECX[3]);
  }
  *in_ECX = vftable;
  return;
}



// 00a4b8f0  hkStdioStreamReader::vf03

void hkStdioStreamReader::vf03(void *param_1,size_t param_2)

{
  size_t sVar1;
  int in_ECX;
  
  sVar1 = fread(param_1,1,param_2,*(FILE **)(in_ECX + 0xc));
  if ((int)sVar1 < 1) {
    *(undefined1 *)(in_ECX + 0x10) = 0;
  }
  return;
}



// 00a4b920  hkStdioStreamReader::vf02

void hkStdioStreamReader::vf02(undefined1 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined1 *)(in_ECX + 0x10);
  return;
}



// 00a4b930  Havok::hk_00a4b930

void Havok::hk_00a4b930(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00a4b940  Flag_SetTrue

/* AI guess (low): Flag_SetTrue - Writes value one to byte pointer
   AI name (high): writes value one to byte pointer */

void Flag_SetTrue(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00a4b950  w_fseek

bool w_fseek(long param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = fseek(*(FILE **)(in_ECX + 0xc),param_1,param_2);
  return iVar1 != 0;
}



// 00a4b970  w_ftell

void w_ftell(void)

{
  int in_ECX;
  
  ftell(*(FILE **)(in_ECX + 0xc));
  return;
}



// 00a4b980  hkStdioStreamReader::vf00

void hkStdioStreamReader::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((FILE *)in_ECX[3] != (FILE *)0x0) {
    fclose((FILE *)in_ECX[3]);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x18);
  }
  return;
}



// 00a4ba10  w_fclose

void w_fclose(void)

{
  int in_ECX;
  
  if ((*(FILE **)(in_ECX + 8) != (FILE *)0x0) && (*(char *)(in_ECX + 0xc) != '\0')) {
    fclose(*(FILE **)(in_ECX + 8));
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00a4ba40  hkStdioStreamWriter::vf03

size_t hkStdioStreamWriter::vf03(void *param_1,size_t param_2)

{
  size_t sVar1;
  int in_ECX;
  
  if (*(FILE **)(in_ECX + 8) == (FILE *)0x0) {
    return 0;
  }
  sVar1 = fwrite(param_1,1,param_2,*(FILE **)(in_ECX + 8));
  if ((int)sVar1 < 1) {
    if ((*(FILE **)(in_ECX + 8) != (FILE *)0x0) && (*(char *)(in_ECX + 0xc) != '\0')) {
      fclose(*(FILE **)(in_ECX + 8));
    }
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  return sVar1;
}



// 00a4baa0  hkStdioStreamWriter::vf04

void hkStdioStreamWriter::vf04(void)

{
  int in_ECX;
  
  if (*(FILE **)(in_ECX + 8) != (FILE *)0x0) {
    fflush(*(FILE **)(in_ECX + 8));
  }
  return;
}



// 00a4bab0  hkStdioStreamWriter::vf02

void hkStdioStreamWriter::vf02(undefined4 param_1)

{
  int in_ECX;
  
  *(bool *)param_1 = *(int *)(in_ECX + 8) != 0;
  return;
}



// 00a4bac0  hkStdioStreamWriter::vf08

void hkStdioStreamWriter::vf08(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00a4bad0  hkStdioStreamWriter::vf05

void hkStdioStreamWriter::vf05(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00a4bae0  hkStdioStreamWriter::vf06

bool hkStdioStreamWriter::vf06(long param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = fseek(*(FILE **)(in_ECX + 8),param_1,param_2);
  return iVar1 != 0;
}



// 00a4bb00  hkStdioStreamWriter::vf07

void hkStdioStreamWriter::vf07(void)

{
  int in_ECX;
  
  ftell(*(FILE **)(in_ECX + 8));
  return;
}



// 00a4bb10  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkStdioStreamWriter::vftable;
  if (((FILE *)in_ECX[2] != (FILE *)0x0) && (*(char *)(in_ECX + 3) != '\0')) {
    fclose((FILE *)in_ECX[2]);
  }
  in_ECX[2] = 0;
  *in_ECX = vftable;
  return;
}



// 00a4bb40  hkDefaultStreambufFactory::vf02

int * hkDefaultStreambufFactory::vf02(char *param_1)

{
  int *piVar1;
  FILE *pFVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  
  TlsGetValue(DAT_0195b754);
  piVar1 = (int *)Alloc_FreeSized(0x14,0x18);
  *(undefined2 *)(piVar1 + 1) = 0x14;
  *(undefined2 *)((int)piVar1 + 6) = 1;
  piVar1[2] = -1;
  *piVar1 = (int)hkStdioStreamReader::vftable;
  *(undefined1 *)(piVar1 + 4) = 1;
  pFVar2 = fopen(param_1,"rb");
  piVar1[3] = (int)pFVar2;
  *(bool *)(piVar1 + 4) = pFVar2 != (FILE *)0x0;
  pcVar3 = (char *)(**(code **)(*piVar1 + 0x14))(&param_1);
  if (*pcVar3 != '\0') {
    return piVar1;
  }
  TlsGetValue(DAT_0195b754);
  iVar4 = Alloc_FreeSized(0x24,0x18);
  *(undefined2 *)(iVar4 + 4) = 0x24;
  piVar5 = (int *)hkBufferedStreamReader::ctor_dtor(piVar1,0x1000);
  if (((short)piVar1[1] != 0) &&
     (*(short *)((int)piVar1 + 6) = *(short *)((int)piVar1 + 6) + -1,
     *(short *)((int)piVar1 + 6) == 0)) {
    (**(code **)*piVar1)(1);
  }
  return piVar5;
}



// 00a4bc10  hkStdioStreamWriter::vf00

void hkStdioStreamWriter::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (((FILE *)in_ECX[2] != (FILE *)0x0) && (*(char *)(in_ECX + 3) != '\0')) {
    fclose((FILE *)in_ECX[2]);
  }
  in_ECX[2] = 0;
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x18);
  }
  return;
}



// 00a4bc70  hkDefaultStreambufFactory::vf03

undefined4 hkDefaultStreambufFactory::vf03(char *param_1)

{
  undefined4 *puVar1;
  FILE *pFVar2;
  int iVar3;
  undefined4 uVar4;
  
  TlsGetValue(DAT_0195b754);
  puVar1 = (undefined4 *)Alloc_FreeSized(0x10,0x18);
  *(undefined2 *)(puVar1 + 1) = 0x10;
  *(undefined2 *)((int)puVar1 + 6) = 1;
  *puVar1 = hkStdioStreamWriter::vftable;
  *(undefined1 *)(puVar1 + 3) = 1;
  if (param_1 != (char *)0x0) {
    pFVar2 = fopen(param_1,"wb");
    puVar1[2] = pFVar2;
  }
  TlsGetValue(DAT_0195b754);
  iVar3 = Alloc_FreeSized(0x1c,0x18);
  *(undefined2 *)(iVar3 + 4) = 0x1c;
  uVar4 = hkBufferedStreamWriter::ctor_dtor(puVar1,0x1000);
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  return uVar4;
}



// 00a4bd10  hkDefaultStreambufFactory::vf00

void hkDefaultStreambufFactory::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x16);
  }
  return;
}



// 00a4bd50  hkStreambufFactory::vf00

void hkStreambufFactory::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x16);
  }
  return;
}



// 00a4bd90  hkDummySingleton::vf00

void hkDummySingleton::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x16);
  }
  return;
}



// 00a4be30  hkDefaultError::ctor_dtor

void hkDefaultError::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  Pool_AllocZero0x80();
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0x80000000;
  in_ECX[8] = param_1;
  in_ECX[9] = param_2;
  return;
}



// 00a4be70  Havok::hk_00a4be70

void Havok::hk_00a4be70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,char param_6)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined1 local_278 [12];
  undefined1 local_26c [28];
  undefined1 auStack_250 [8];
  undefined1 auStack_248 [72];
  undefined1 local_200 [512];
  
  w_vsprintf(local_278,&DAT_00fca82c,param_2);
  hkBufferedStreamWriter::ctor_dtor(local_200,0x200,1);
  hkOstream::ctor_dtor(local_26c);
  puVar7 = &DAT_00fca828;
  puVar6 = &DAT_00fca820;
  puVar5 = &DAT_00fca81c;
  puVar4 = local_278;
  puVar3 = &DAT_00fca814;
  uVar2 = 0x28;
  Log_WriteStringOrNull(param_4);
  hk_00a4a3d0(uVar2);
  Log_FormatMessage(param_5);
  Log_WriteStringOrNull(puVar3);
  Log_WriteStringOrNull(puVar4);
  Log_WriteStringOrNull(puVar5);
  Log_WriteStringOrNull(param_1);
  Log_WriteStringOrNull(puVar6);
  Log_WriteStringOrNull(param_3);
  Log_WriteStringOrNull(puVar7);
  (**(code **)(in_ECX + 0x20))(local_200,*(undefined4 *)(in_ECX + 0x24));
  if (param_6 != '\0') {
    hkStackTracer::ctor_dtor();
    iVar1 = hk_00a4fd00(auStack_250,0x14);
    if (2 < iVar1) {
      (**(code **)(in_ECX + 0x20))("Stack trace is:\n",*(undefined4 *)(in_ECX + 0x24));
      hk_00a4fb70(auStack_248,iVar1 + -2,*(undefined4 *)(in_ECX + 0x20),
                  *(undefined4 *)(in_ECX + 0x24));
    }
    hkBaseObject::ctor_dtor();
  }
  hkBaseObject::ctor_dtor();
  hkBaseObject::ctor_dtor();
  return;
}



// 00a4bff0  hkDefaultError::vf03

void hkDefaultError::vf03(undefined4 param_1,char param_2)

{
  if (param_2 == '\0') {
    HashSet_Insert();
    return;
  }
  Havok::hk_00a4d8f0(param_1);
  return;
}



// 00a4c020  hkDefaultError::vf04

void hkDefaultError::vf04(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = HashTable_FindValue(param_2,0);
  *(bool *)param_1 = iVar1 == 0;
  return;
}



// 00a4c040  hkDefaultError::vf05

void hkDefaultError::vf05(void)

{
  ::w_memset();
  return;
}



// 00a4c050  hkDefaultError::vf02

undefined4 hkDefaultError::vf02(undefined4 param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  int *in_ECX;
  int unaff_EBP;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = param_2;
  if ((param_2 == -1) && (in_ECX[6] != 0)) {
    iVar2 = *(int *)(in_ECX[5] + -4 + in_ECX[6] * 4);
  }
  pcVar1 = (char *)(**(code **)(*in_ECX + 0x10))(&param_2,iVar2);
  if (*pcVar1 == '\0') {
    return 0;
  }
  pcVar1 = "";
  uVar3 = 0;
  switch(unaff_EBP) {
  case 0:
    pcVar1 = "Report";
    break;
  case 1:
    pcVar1 = "Warning";
    break;
  case 2:
    pcVar1 = "Assert";
    goto LAB_00a4c0bd;
  case 3:
    pcVar1 = "Error";
LAB_00a4c0bd:
    uVar3 = 1;
  }
  Havok::hk_00a4be70(pcVar1,iVar2,param_1,param_2,param_3,uVar3);
  if ((unaff_EBP == 2) || (unaff_EBP == 3)) {
    return 1;
  }
  return 0;
}



// 00a4c110  hkDefaultError::vf07

void hkDefaultError::vf07(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
  return;
}



// 00a4c120  hkDefaultError::vf06

void hkDefaultError::vf06(undefined4 param_1)

{
  int in_ECX;
  
  if (*(uint *)(in_ECX + 0x18) == (*(uint *)(in_ECX + 0x1c) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x14),4);
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 0x18) * 4) = param_1;
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  return;
}



// 00a4c150  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[7];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[5],iVar1 * 4,0x15);
  }
  Tls_GetCurrentSlot();
  *in_ECX = vftable;
  return;
}



// 00a4c1e0  hkDefaultError::vf00

void hkDefaultError::vf00(byte param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[7];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[5],iVar1 * 4,0x15);
  }
  Tls_GetCurrentSlot();
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x16);
  }
  return;
}



// 00a4c270  Obj_StoreNineFields

/* AI guess (low): Obj_StoreNineFields - Stores nine parameters into consecutive fields
   AI name (med): stores nine parameters into consecutive fields */

void Obj_StoreNineFields(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        ,undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8
                        ,undefined4 param_9,undefined4 param_10)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  in_ECX[3] = param_5;
  in_ECX[4] = param_6;
  in_ECX[5] = param_7;
  in_ECX[6] = param_8;
  in_ECX[7] = param_9;
  in_ECX[8] = param_10;
  return;
}



// 00a4c2c0  Accessor_ReadFirstDword

/* AI guess (low): Accessor_ReadFirstDword - Returns first dword of object
   AI name (med): returns first dword of object */

undefined4 Accessor_ReadFirstDword(void)

{
  undefined4 *in_ECX;
  
  return *in_ECX;
}



// 00a4c2d0  Accessor_ReadField4

/* AI guess (low): Unk_GetField0x04 - Returns dword at offset 4
   AI name (med): returns dword at offset 4 */

undefined4 Accessor_ReadField4(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// 00a4c2e0  Accessor_ReadField4B

/* AI guess (low): Wrap_GetField4 - returns field at offset 4
   AI name (med): returns field at offset 4, duplicate accessor */

undefined4 Accessor_ReadField4B(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// 00a4c380  Getter_DwordAt0xC

/* AI name (med): returns dword at offset 0xc */

undefined4 Getter_DwordAt0xC(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xc);
}



// 00a4c390  List_SumChildSizes

/* AI name (med): sums size fields along child list */

int List_SumChildSizes(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x14);
  for (iVar1 = *(int *)(in_ECX + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = iVar2 + *(int *)(iVar1 + 0x14);
  }
  return iVar2;
}



// 00a4c400  Table_FindEntryByName

/* AI guess (low): Table_FindMatchingEntry - Loops table chain comparing entries via helper
   AI name (med): walks table entries comparing names ordinally */

undefined4 * Table_FindEntryByName(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0;
  iVar1 = List_SumChildSizes();
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(in_ECX + 0x14);
      for (iVar1 = *(int *)(in_ECX + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
        iVar2 = iVar2 + *(int *)(iVar1 + 0x14);
      }
      iVar2 = iVar3 - iVar2;
      iVar1 = in_ECX;
      do {
        iVar2 = iVar2 + *(int *)(iVar1 + 0x14);
        if (-1 < iVar2) {
          puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x10) + iVar2 * 0xc);
          goto LAB_00a4c43f;
        }
        iVar1 = *(int *)(iVar1 + 4);
      } while (iVar1 != 0);
      puVar4 = *(undefined4 **)(in_ECX + 0x10);
LAB_00a4c43f:
      iVar1 = Str_CompareOrdinal(*puVar4,param_1);
      if (iVar1 == 0) {
        return puVar4;
      }
      iVar3 = iVar3 + 1;
      iVar1 = List_SumChildSizes();
    } while (iVar3 < iVar1);
  }
  return (undefined4 *)0x0;
}



// 00a4c480  Table_SumChainCounts

/* AI guess (low): Table_SumChainCounts - Sums counts along chain nodes
   AI guess (low): Table_SumChainCounts - sums counts along chain nodes
   AI name (med): sums counts along chain nodes */

int Table_SumChainCounts(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x1c);
  for (iVar1 = *(int *)(in_ECX + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = iVar2 + *(int *)(iVar1 + 0x1c);
  }
  return iVar2;
}



// 00a4c4a0  Table_EntryAtOffset

/* AI guess (low): Unk_SumChainOffsets - Walks chain summing offsets
   AI guess (low): Table_EntryAtOffset - walks chain summing offsets to locate entry
   AI name (med): walks chain summing offsets to locate entry */

int Table_EntryAtOffset(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x1c);
  for (iVar1 = *(int *)(in_ECX + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = iVar2 + *(int *)(iVar1 + 0x1c);
  }
  param_1 = param_1 - iVar2;
  iVar1 = in_ECX;
  do {
    param_1 = param_1 + *(int *)(iVar1 + 0x1c);
    if (-1 < param_1) {
      return *(int *)(iVar1 + 0x18) + param_1 * 0x14;
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while (iVar1 != 0);
  return *(int *)(in_ECX + 0x18);
}



// 00a4c4f0  Table_EntryAtOffset
// (thunk/external - skipped)

// 00a4c500  Getter_ReturnField1C

/* AI name (high): returns field at offset 0x1C */

undefined4 Getter_ReturnField1C(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x1c);
}



// 00a4c510  Vec_ElementAt0x14

/* AI name (med): returns address of 0x14-byte element */

int Vec_ElementAt0x14(int param_1)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x18) + param_1 * 0x14;
}



// 00a4c520  Table_FindEntryByNameB

/* AI guess (low): Class_FindEntryByPredicate - searches entries with predicate callback
   AI name (med): searches entries by ordinal name compare, chained variant */

undefined4 * Table_FindEntryByNameB(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0;
  iVar1 = Table_SumChainCounts();
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(in_ECX + 0x1c);
      for (iVar1 = *(int *)(in_ECX + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
        iVar2 = iVar2 + *(int *)(iVar1 + 0x1c);
      }
      iVar2 = iVar3 - iVar2;
      iVar1 = in_ECX;
      do {
        iVar2 = iVar2 + *(int *)(iVar1 + 0x1c);
        if (-1 < iVar2) {
          puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x18) + iVar2 * 0x14);
          goto LAB_00a4c55f;
        }
        iVar1 = *(int *)(iVar1 + 4);
      } while (iVar1 != 0);
      puVar4 = *(undefined4 **)(in_ECX + 0x18);
LAB_00a4c55f:
      iVar1 = Str_CompareOrdinal(*puVar4,param_1);
      if (iVar1 == 0) {
        return puVar4;
      }
      iVar3 = iVar3 + 1;
      iVar1 = Table_SumChainCounts();
    } while (iVar3 < iVar1);
  }
  return (undefined4 *)0x0;
}



// 00a4c5a0  Get_Field0x08

/* AI name (med): returns field at offset 8 */

undefined4 Get_Field0x08(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 8);
}



// 00a4c5b0  Obj_SetField8

/* AI guess (low): Class_SetField8 - stores single dword at offset 0x08
   AI name (med): stores single dword at offset 0x08 */

void Obj_SetField8(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = param_1;
  return;
}



// 00a4c5c0  List_GetLastNodeFlag

/* AI guess (low): List_LastNodeFlag - walks to last node, returns its flag
   AI name (med): walks to last node, returns its flag */

void List_GetLastNodeFlag(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  while (iVar1 = iVar2, iVar1 != 0) {
    in_ECX = iVar1;
    iVar2 = *(int *)(iVar1 + 4);
  }
  *(bool *)param_1 = *(int *)(in_ECX + 0xc) != 0;
  return;
}



// 00a4c5e0  FUN_00a4c5e0

/* AI guess (low): Class_DispatchPartitionIndex - computes partition index, vtable 0xc call
   AI guess (low): Table_DispatchPartitionEntry - computes partition index, calls vtable slot 0xc */

undefined4 FUN_00a4c5e0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 0x1c);
  for (iVar1 = *(int *)(in_ECX + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar3 = iVar3 + *(int *)(iVar1 + 0x1c);
  }
  param_1 = param_1 - iVar3;
  while (param_1 = param_1 + *(int *)(in_ECX + 0x1c), param_1 < 0) {
    in_ECX = *(int *)(in_ECX + 4);
    if (in_ECX == 0) {
      return 1;
    }
  }
  if (*(int *)(in_ECX + 0x20) == 0) {
    return 1;
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + param_1 * 4);
  if (iVar1 < 0) {
    return 1;
  }
  iVar3 = *param_2;
  uVar2 = Type_ComputeElementSize();
  (**(code **)(iVar3 + 0xc))(*(int *)(in_ECX + 0x20) + iVar1,uVar2);
  return 0;
}



// 00a4c660  Havok_SerializeTree

/* AI name (med): serializes object tree to archive */

void Havok_SerializeTree(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint in_ECX;
  int iVar3;
  undefined4 *puVar4;
  int local_14;
  
  uVar1 = param_1;
  hkOArchive::ctor_dtor(param_1,in_ECX & 0xffffff00);
  Stream_WriteByte(*(undefined4 *)(in_ECX + 0xc));
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x14)) {
    do {
      Havok_WriteObjectArray(param_1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x14));
  }
  Stream_WriteByte(*(undefined4 *)(in_ECX + 0x14));
  local_14 = 0;
  if (0 < *(int *)(in_ECX + 0x1c)) {
    param_1 = 0;
    do {
      puVar4 = (undefined4 *)(*(int *)(in_ECX + 0x18) + param_1);
      if (((puVar4[1] != 0) && (*(char *)(puVar4 + 3) != '\x14')) &&
         (*(char *)((int)puVar4 + 0xd) != '\x14')) {
        for (iVar3 = Accessor_GetField4(); iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
          Havok_SerializeTree(uVar1);
        }
      }
      if (*(char *)(puVar4 + 3) == '\x18') {
        uVar2 = uVar1;
        Accessor_GetField8(uVar1);
        Havok_WriteObjectArray(uVar2);
      }
      uVar2 = Str_CountChars(*puVar4);
      hkSubStreamWriter::vf03_dup(*puVar4,uVar2);
      Wrap_WriteEndianByte(*(undefined1 *)(puVar4 + 3));
      Wrap_WriteEndianByte(*(undefined1 *)((int)puVar4 + 0xd));
      Wrap_WriteEndianByte(*(undefined2 *)((int)puVar4 + 0xe));
      Wrap_WriteEndianByte(*(undefined2 *)(puVar4 + 4));
      param_1 = param_1 + 0x14;
      local_14 = local_14 + 1;
    } while (local_14 < *(int *)(in_ECX + 0x1c));
  }
  Stream_WriteByte(*(undefined4 *)(in_ECX + 0x1c));
  hkBaseObject::ctor_dtor();
  return;
}



// 00a4c7b0  Havok_Crc32SerializeTree

/* AI guess (low): Crc32_StreamWrite - Writes data through CRC32 stream
   AI name (med): writes serialized tree through CRC32 stream */

void Havok_Crc32SerializeTree(byte param_1)

{
  int in_ECX;
  undefined1 local_c [12];
  
  hkCrc32StreamWriter::ctor_dtor(0);
  while (in_ECX != 0) {
    Havok_SerializeTree(local_c);
    if ((~param_1 & 1) == 0) {
      in_ECX = 0;
    }
    else {
      in_ECX = *(int *)(in_ECX + 4);
    }
  }
  Class_GetInvertedMask8();
  return;
}



// 00a4c910  w_memset

void w_memset(void *param_1,uint param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = 0x80000000;
  in_ECX[2] = (param_2 >> 3) - 1;
  memset(param_1,0,(param_2 >> 3) * 4);
  return;
}



// 00a4ca00  w_memset

void w_memset(void)

{
  undefined4 *in_ECX;
  
  memset((void *)*in_ECX,0,in_ECX[2] * 8 + 8);
  in_ECX[1] = in_ECX[1] & 0x80000000;
  return;
}



// 00a4ca80  w_memset

void w_memset(void *param_1,uint param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = 0x80000000;
  in_ECX[2] = (param_2 >> 4) - 1;
  memset(param_1,0,(param_2 >> 4) * 8);
  return;
}



// 00a4cb90  w_memset

void w_memset(void)

{
  undefined4 *in_ECX;
  
  memset((void *)*in_ECX,0,(in_ECX[2] + 1) * 0x10);
  in_ECX[1] = in_ECX[1] & 0x80000000;
  return;
}



// 00a4cbf0  Pool_ComputeBucketSize

/* AI name (med): rounds count up to power-of-two bucket */

int Pool_ComputeBucketSize(int param_1)

{
  int iVar1;
  
  iVar1 = 4;
  if (4 < param_1) {
    do {
      iVar1 = iVar1 * 2;
    } while (iVar1 < param_1);
  }
  return iVar1 << 5;
}



// 00a4cc80  HashSet_Insert

/* AI name (med): open addressing insert with golden-ratio hash */

void HashSet_Insert(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  
  if (in_ECX[2] < in_ECX[1] * 2) {
    Array_ReallocWithTls(in_ECX[2] * 2 + 2);
  }
  iVar1 = *in_ECX;
  uVar3 = (param_1 >> 4) * -0x61c8864f & in_ECX[2];
  iVar2 = *(int *)(iVar1 + uVar3 * 4);
  while ((iVar2 != 0 && (*(uint *)(iVar1 + uVar3 * 4) != param_1))) {
    uVar3 = uVar3 + 1 & in_ECX[2];
    iVar2 = *(int *)(iVar1 + uVar3 * 4);
  }
  in_ECX[1] = in_ECX[1] + (uint)(*(uint *)(iVar1 + uVar3 * 4) != param_1);
  *(uint *)(iVar1 + uVar3 * 4) = param_1;
  *(undefined4 *)(*in_ECX + 4 + (in_ECX[2] + uVar3) * 4) = param_2;
  return;
}



// 00a4cd00  Hash_ProbeSlotIndex

/* AI guess (low): Unk_Leaf_00a4cd00 - Small leaf, no callees or strings
   AI name (med): golden-ratio hash probe for slot index */

uint Hash_ProbeSlotIndex(uint param_1)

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



// 00a4cd40  HashTable_FindValue

/* AI name (med): open-addressing lookup returning stored value */

undefined4 HashTable_FindValue(uint param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *in_ECX;
  
  uVar1 = in_ECX[2];
  iVar2 = *in_ECX;
  uVar4 = (param_1 >> 4) * -0x61c8864f & uVar1;
  uVar3 = *(uint *)(iVar2 + uVar4 * 4);
  while( true ) {
    if (uVar3 == 0) {
      return param_2;
    }
    if (uVar3 == param_1) break;
    uVar4 = uVar4 + 1 & uVar1;
    uVar3 = *(uint *)(iVar2 + uVar4 * 4);
  }
  return *(undefined4 *)(iVar2 + 4 + (uVar1 + uVar4) * 4);
}



// 00a4cd90  Havok::hk_00a4cd90

undefined4 Havok::hk_00a4cd90(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *in_ECX;
  
  uVar1 = in_ECX[2];
  iVar2 = *in_ECX;
  uVar4 = (param_1 >> 4) * -0x61c8864f & uVar1;
  uVar3 = *(uint *)(iVar2 + uVar4 * 4);
  while (uVar3 != 0) {
    if (uVar3 == param_1) goto LAB_00a4cdc3;
    uVar4 = uVar4 + 1 & uVar1;
    uVar3 = *(uint *)(iVar2 + uVar4 * 4);
  }
  uVar4 = uVar1 + 1;
LAB_00a4cdc3:
  if ((int)uVar1 < (int)uVar4) {
    return 1;
  }
  *param_2 = *(undefined4 *)(iVar2 + 4 + (uVar1 + uVar4) * 4);
  return 0;
}



// 00a4cdf0  Havok::hk_00a4cdf0

void Havok::hk_00a4cdf0(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *in_ECX;
  uint uVar6;
  
  in_ECX[1] = in_ECX[1] + -1;
  *(undefined4 *)(*in_ECX + param_1 * 4) = 0;
  uVar6 = in_ECX[2];
  iVar1 = *in_ECX;
  uVar4 = uVar6 + param_1 & uVar6;
  iVar2 = *(int *)(iVar1 + uVar4 * 4);
  while (iVar2 != 0) {
    uVar4 = uVar4 + uVar6 & uVar6;
    iVar2 = *(int *)(iVar1 + uVar4 * 4);
  }
  uVar5 = uVar4 + 1 & uVar6;
  uVar4 = param_1 + 1 & uVar6;
  iVar1 = *(int *)(iVar1 + uVar4 * 4);
  while (iVar1 != 0) {
    uVar3 = *(uint *)(*in_ECX + uVar4 * 4);
    uVar6 = (uVar3 >> 4) * -0x61c8864f & uVar6;
    if ((((uVar4 < uVar5) || (uVar6 <= param_1)) &&
        ((param_1 <= uVar4 || ((uVar6 <= param_1 && (uVar4 < uVar6)))))) &&
       ((uVar6 <= param_1 || (uVar5 <= uVar6)))) {
      *(uint *)(*in_ECX + param_1 * 4) = uVar3;
      *(undefined4 *)(*in_ECX + 4 + (in_ECX[2] + param_1) * 4) =
           *(undefined4 *)(*in_ECX + 4 + (in_ECX[2] + uVar4) * 4);
      *(undefined4 *)(*in_ECX + uVar4 * 4) = 0;
      param_1 = uVar4;
    }
    uVar6 = in_ECX[2];
    uVar4 = uVar4 + 1 & uVar6;
    iVar1 = *(int *)(*in_ECX + uVar4 * 4);
  }
  return;
}



// 00a4cef0  HashTable_InsertKey64

/* AI name (med): open addressing hash insert with 64-bit key */

void HashTable_InsertKey64(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  int iVar4;
  
  if (in_ECX[2] < in_ECX[1] * 2) {
    Hash_ResizeAndReinsert(in_ECX[2] * 2 + 2);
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



// 00a4cfd0  HashTable_FindSlot

/* AI name (med): multiplicative hash probe for key pair */

undefined8 HashTable_FindSlot(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  uVar1 = in_ECX[2];
  uVar7 = __allmul(param_1 >> 4 | param_2 << 0x1c,param_2 >> 4,0x9e3779b1,0);
  iVar2 = *in_ECX;
  uVar3 = (uint)uVar7 & uVar1;
  uVar5 = *(uint *)(iVar2 + uVar3 * 8);
  uVar4 = (uint)((ulonglong)uVar7 >> 0x20) & (int)uVar1 >> 0x1f;
  uVar6 = *(uint *)(iVar2 + 4 + uVar3 * 8);
  if (uVar5 != 0 || uVar6 != 0) {
    do {
      if ((uVar5 == param_1) && (uVar6 == param_2)) goto LAB_00a4d04c;
      uVar4 = uVar4 + (0xfffffffe < uVar3) & (int)uVar1 >> 0x1f;
      uVar3 = uVar3 + 1 & uVar1;
      uVar5 = *(uint *)(iVar2 + uVar3 * 8);
      uVar6 = *(uint *)(iVar2 + 4 + uVar3 * 8);
    } while (uVar5 != 0 || uVar6 != 0);
  }
  uVar3 = uVar1 + 1;
LAB_00a4d04c:
  return CONCAT44(uVar4,uVar3);
}



// 00a4d060  HashMap_Lookup64

/* AI name (med): open-addressing hash lookup with 64-bit key */

undefined8 HashMap_Lookup64(uint param_1,uint param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  uint uVar5;
  
  uVar1 = in_ECX[2];
  uVar3 = __allmul(param_1 >> 4 | param_2 << 0x1c,param_2 >> 4,0x9e3779b1,0);
  iVar2 = *in_ECX;
  uVar3 = uVar3 & uVar1;
  uVar4 = *(uint *)(iVar2 + uVar3 * 8);
  uVar5 = *(uint *)(iVar2 + 4 + uVar3 * 8);
  if (uVar4 != 0 || uVar5 != 0) {
    do {
      if ((uVar4 == param_1) && (uVar5 == param_2)) {
        return CONCAT44(*(undefined4 *)(iVar2 + 0xc + (uVar1 + uVar3) * 8),
                        *(undefined4 *)(iVar2 + 8 + (uVar1 + uVar3) * 8));
      }
      uVar3 = uVar3 + 1 & uVar1;
      uVar4 = *(uint *)(iVar2 + uVar3 * 8);
      uVar5 = *(uint *)(iVar2 + 4 + uVar3 * 8);
    } while (uVar4 != 0 || uVar5 != 0);
  }
  return param_3;
}



// 00a4d140  HashTable_EraseSlot

/* AI name (med): Erases hash slot and back-shifts following entries */

void HashTable_EraseSlot(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *in_ECX;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  uint local_20;
  uint local_1c;
  uint local_14;
  
  local_1c = (int)param_1 >> 0x1f;
  in_ECX[1] = in_ECX[1] + -1;
  iVar1 = *in_ECX;
  *(undefined4 *)(iVar1 + param_1 * 8) = 0;
  *(undefined4 *)(iVar1 + 4 + param_1 * 8) = 0;
  uVar6 = in_ECX[2];
  uVar7 = (int)uVar6 >> 0x1f;
  iVar1 = *in_ECX;
  uVar4 = uVar6 + param_1 & uVar6;
  uVar8 = uVar7 + local_1c + (uint)CARRY4(uVar6,param_1) & uVar7;
  if (*(int *)(iVar1 + uVar4 * 8) != 0 || *(int *)(iVar1 + 4 + uVar4 * 8) != 0) {
    do {
      bVar10 = CARRY4(uVar6,uVar4);
      uVar4 = uVar6 + uVar4 & uVar6;
      uVar8 = uVar7 + uVar8 + (uint)bVar10 & uVar7;
    } while (*(int *)(iVar1 + uVar4 * 8) != 0 || *(int *)(iVar1 + 4 + uVar4 * 8) != 0);
  }
  uVar5 = uVar4 + 1 & uVar6;
  uVar4 = uVar8 + (0xfffffffe < uVar4) & uVar7;
  local_20 = param_1;
  local_14 = local_1c + (0xfffffffe < param_1) & uVar7;
  uVar8 = param_1 + 1 & uVar6;
  if (*(int *)(*in_ECX + uVar8 * 8) != 0 || *(int *)(*in_ECX + 4 + uVar8 * 8) != 0) {
    do {
      uVar2 = *(uint *)(*in_ECX + 4 + uVar8 * 8);
      uVar11 = __allmul(*(uint *)(*in_ECX + uVar8 * 8) >> 4 | uVar2 << 0x1c,uVar2 >> 4,0x9e3779b1,0)
      ;
      uVar6 = (uint)uVar11 & uVar6;
      uVar7 = (uint)((ulonglong)uVar11 >> 0x20) & uVar7;
      if ((((local_14 < uVar4) || ((local_14 <= uVar4 && (uVar8 < uVar5)))) ||
          ((uVar7 <= local_1c && ((uVar7 < local_1c || (uVar6 <= local_20)))))) &&
         ((((local_1c < local_14 || ((local_1c <= local_14 && (local_20 <= uVar8)))) ||
           ((uVar7 <= local_1c &&
            ((((uVar7 < local_1c || (uVar6 <= local_20)) && (local_14 <= uVar7)) &&
             ((local_14 < uVar7 || (uVar8 < uVar6)))))))) &&
          (((uVar7 < local_1c || ((uVar7 <= local_1c && (uVar6 <= local_20)))) ||
           ((uVar4 <= uVar7 && ((uVar4 < uVar7 || (uVar5 <= uVar6)))))))))) {
        iVar1 = *in_ECX;
        *(undefined4 *)(iVar1 + local_20 * 8) = *(undefined4 *)(iVar1 + uVar8 * 8);
        *(uint *)(iVar1 + 4 + local_20 * 8) = uVar2;
        iVar3 = *in_ECX;
        iVar1 = in_ECX[2] + uVar8;
        iVar9 = in_ECX[2] + local_20;
        *(undefined4 *)(iVar3 + 8 + iVar9 * 8) = *(undefined4 *)(iVar3 + 8 + iVar1 * 8);
        *(undefined4 *)(iVar3 + 0xc + iVar9 * 8) = *(undefined4 *)(iVar3 + 0xc + iVar1 * 8);
        iVar1 = *in_ECX;
        *(undefined4 *)(iVar1 + uVar8 * 8) = 0;
        *(undefined4 *)(iVar1 + 4 + uVar8 * 8) = 0;
        local_1c = local_14;
        local_20 = uVar8;
      }
      uVar6 = in_ECX[2];
      uVar7 = (int)uVar6 >> 0x1f;
      local_14 = local_14 + (0xfffffffe < uVar8) & uVar7;
      uVar8 = uVar8 + 1 & uVar6;
    } while (*(int *)(*in_ECX + uVar8 * 8) != 0 || *(int *)(*in_ECX + 4 + uVar8 * 8) != 0);
  }
  return;
}



// 00a4d300  Hash_RebuildWithRehash

/* AI guess (low): Unk_Leaf_00a4d300 - Leaf routine, no callees or strings
   AI guess (low): Hash_RebuildWithRehash - rehashes entries into table using golden-ratio hash
   AI name (med): rehashes entries using golden-ratio constant 0x9e3779b1 */

void Hash_RebuildWithRehash(undefined1 *param_1)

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



// 00a4d860  Pool_AllocZero0x80

/* AI name (med): Allocates 0x80 bytes from TLS pool, zeroes them */

void Pool_AllocZero0x80(void)

{
  void *_Dst;
  undefined4 *in_ECX;
  
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)Alloc_FreeSized(0x80,0x15);
  *in_ECX = _Dst;
  in_ECX[1] = 0;
  in_ECX[2] = 0xf;
  memset(_Dst,0,0x80);
  in_ECX[1] = in_ECX[1] & 0x80000000;
  return;
}



// 00a4d8b0  Tls_GetCurrentSlot

/* AI name (med): TlsGetValue with slot helper */

void Tls_GetCurrentSlot(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  if ((in_ECX[1] & 0x80000000) == 0) {
    iVar1 = in_ECX[2];
    uVar2 = *in_ECX;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(uVar2,(iVar1 * 2 + 2) * 4,0x15);
  }
  return;
}



// 00a4d8f0  Havok::hk_00a4d8f0

undefined4 Havok::hk_00a4d8f0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *in_ECX;
  
  uVar1 = in_ECX[2];
  uVar3 = (param_1 >> 4) * -0x61c8864f & uVar1;
  uVar2 = *(uint *)(*in_ECX + uVar3 * 4);
  while (uVar2 != 0) {
    if (uVar2 == param_1) goto LAB_00a4d923;
    uVar3 = uVar3 + 1 & uVar1;
    uVar2 = *(uint *)(*in_ECX + uVar3 * 4);
  }
  uVar3 = uVar1 + 1;
LAB_00a4d923:
  if ((int)uVar1 < (int)uVar3) {
    return 1;
  }
  hk_00a4cdf0(uVar3);
  return 0;
}



// 00a4d940  Array_ReallocWithTls

/* AI name (med): reallocates array via TLS heap, copies entries */

void Array_ReallocWithTls(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  void *_Dst;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  uVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  iVar5 = in_ECX[2] + 1;
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)Alloc_FreeSized((int)param_1 * 8,0x15);
  *in_ECX = (int)_Dst;
  memset(_Dst,0,(int)param_1 * 4);
  in_ECX[2] = (int)param_1 + -1;
  iVar4 = 0;
  in_ECX[1] = 0;
  if (0 < iVar5) {
    param_1 = (undefined4 *)(iVar2 + iVar5 * 4);
    do {
      iVar3 = *(int *)(iVar2 + iVar4 * 4);
      if (iVar3 != 0) {
        HashSet_Insert(iVar3,*param_1);
      }
      param_1 = param_1 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  if ((uVar1 & 0x80000000) == 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(iVar2,iVar5 * 8,0x15);
  }
  return;
}



// 00a4da60  Pool_FreeTlsBlockIfValid

/* AI guess (low): Alloc_FreeTlsBlockIfValid - reads TLS value and frees block when flag clear
   AI name (med): reads TLS value and frees block when flag clear */

void Pool_FreeTlsBlockIfValid(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  if ((in_ECX[1] & 0x80000000) == 0) {
    iVar1 = in_ECX[2];
    uVar2 = *in_ECX;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(uVar2,(iVar1 * 2 + 2) * 8,0x15);
  }
  return;
}



// 00a4dad0  Hash_ResizeAndReinsert

/* AI guess (low): Obj_ClearTlsStorage - Clears thread-local storage fields
   AI name (med): reallocates hash table and reinserts 64-bit keys */

void Hash_ResizeAndReinsert(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  void *_Dst;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  uVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  iVar5 = in_ECX[2] + 1;
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)Alloc_FreeSized((int)param_1 << 4,0x15);
  *in_ECX = (int)_Dst;
  memset(_Dst,0,(int)param_1 * 8);
  in_ECX[2] = (int)param_1 + -1;
  in_ECX[1] = 0;
  if (0 < iVar5) {
    param_1 = (undefined4 *)(iVar2 + iVar5 * 8);
    iVar4 = 0;
    do {
      iVar3 = *(int *)(iVar2 + 4 + iVar4 * 8);
      if (*(int *)(iVar2 + iVar4 * 8) != 0 || iVar3 != 0) {
        HashTable_InsertKey64(*(undefined4 *)(iVar2 + iVar4 * 8),iVar3,*param_1,param_1[1]);
      }
      iVar4 = iVar4 + 1;
      param_1 = param_1 + 2;
    } while (iVar4 < iVar5);
  }
  if ((uVar1 & 0x80000000) == 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(iVar2,iVar5 * 0x10,0x15);
  }
  return;
}



// 00a4dba0  Havok::hk_00a4dba0

void Havok::hk_00a4dba0(int param_1)

{
  int iVar1;
  
  iVar1 = 4;
  if (4 < param_1 * 3) {
    do {
      iVar1 = iVar1 * 2;
    } while (iVar1 < param_1 * 3);
  }
  Array_ReallocWithTls();
  return;
}



// 00a4dbe0  Buffer_ReallocWithCopy

/* AI name (med): reallocates buffer via TLS allocator and copies data */

void Buffer_ReallocWithCopy(undefined4 *param_1,uint param_2,int param_3)

{
  uint uVar1;
  void *_Dst;
  
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)Alloc_FreeSized(param_2 * param_3,0x15);
  memcpy(_Dst,(void *)*param_1,param_1[1] * param_3);
  uVar1 = param_1[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*param_1,(uVar1 & 0x3fffffff) * param_3,0x15);
  }
  *param_1 = _Dst;
  param_1[2] = param_1[2] & 0x40000000 | param_2;
  return;
}



// 00a4dc60  Buffer_GrowDoubleCopy

/* AI name (med): doubles capacity and copies buffer contents */

void Buffer_GrowDoubleCopy(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  void *_Dst;
  
  puVar2 = param_1;
  if (param_1[1] == 0) {
    param_1 = (undefined4 *)0x1;
  }
  else {
    param_1 = (undefined4 *)(param_1[1] * 2);
  }
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)Alloc_FreeSized((int)param_1 * param_2,0x15);
  memcpy(_Dst,(void *)*puVar2,puVar2[1] * param_2);
  uVar1 = puVar2[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*puVar2,(uVar1 & 0x3fffffff) * param_2,0x15);
  }
  *puVar2 = _Dst;
  puVar2[2] = puVar2[2] & 0x40000000 | (uint)param_1;
  return;
}



// 00a4dd00  Tls_GetSlotChecked

/* AI name (med): TlsGetValue with two slot helpers */

void Tls_GetSlotChecked(undefined4 *param_1,int param_2,void *param_3,uint param_4)

{
  uint uVar1;
  void *_Dst;
  
  _Dst = param_3;
  if ((param_3 == (void *)0x0) || ((int)param_4 <= (int)param_1[1])) {
    param_4 = (int)param_1[2] >> 1 & 0x1fffffff;
    TlsGetValue(DAT_0195b754);
    _Dst = (void *)Alloc_FreeSized(param_4 * param_2,0x15);
    param_3 = (void *)0x0;
  }
  else {
    param_3 = (void *)0x80000000;
  }
  memcpy(_Dst,(void *)*param_1,param_1[1] * param_2);
  uVar1 = param_1[2];
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(*param_1,(uVar1 & 0x3fffffff) * param_2,0x15);
  *param_1 = _Dst;
  param_1[2] = param_1[2] & 0x40000000 | (uint)param_3 | param_4;
  return;
}



// 00a4ddb0  hkStreamWriter::vf06

undefined4 hkStreamWriter::vf06(void)

{
  return 1;
}



// 00a4ddc0  hkStreamWriter::vf07

undefined4 hkStreamWriter::vf07(void)

{
  return 0xffffffff;
}



// 00a4ddd0  hkStreamWriter::vf05

void hkStreamWriter::vf05(undefined1 *param_1)

{
  *param_1 = 0;
  return;
}



// 00a4de20  MSVCR80.DLL::_vsnprintf
// (thunk/external - skipped)

// 00a4de30  w__vsnprintf

void w__vsnprintf(char *param_1,size_t param_2,char *param_3,char param_4)

{
  _vsnprintf(param_1,param_2,param_3,&param_4);
  return;
}



// 00a4de50  w_vsprintf

void w_vsprintf(char *param_1,char *param_2,char param_3)

{
  vsprintf(param_1,param_2,&param_3);
  return;
}



// 00a4de70  Str_CompareOrdinal

/* AI name (med): compares 16-bit character strings, returns -1/0/1 */

int Str_CompareOrdinal(byte *param_1,byte *param_2)

{
  byte bVar1;
  bool bVar2;
  
  while( true ) {
    bVar1 = *param_1;
    bVar2 = bVar1 < *param_2;
    if (bVar1 != *param_2) break;
    if (bVar1 == 0) {
      return 0;
    }
    bVar1 = param_1[1];
    bVar2 = bVar1 < param_2[1];
    if (bVar1 != param_2[1]) break;
    param_1 = param_1 + 2;
    param_2 = param_2 + 2;
    if (bVar1 == 0) {
      return 0;
    }
  }
  return (1 - (uint)bVar2) - (uint)(bVar2 != 0);
}



// 00a4dea0  MSVCR80.DLL::strncmp
// (thunk/external - skipped)

// 00a4deb0  String_CompareIgnoreCase

/* AI name (high): case-insensitive ordered string compare */

undefined4 String_CompareIgnoreCase(int param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  
  param_1 = param_1 - (int)param_2;
  while( true ) {
    cVar1 = param_2[param_1];
    if ((cVar1 == '\0') && (*param_2 == '\0')) {
      return 0;
    }
    cVar4 = cVar1;
    if ((byte)(cVar1 + 0xbfU) < 0x1a) {
      cVar4 = cVar1 + ' ';
    }
    cVar2 = *param_2;
    cVar3 = cVar2;
    if ((byte)(cVar2 + 0xbfU) < 0x1a) {
      cVar3 = cVar2 + ' ';
    }
    if (cVar4 < cVar3) break;
    if ((byte)(cVar1 + 0xbfU) < 0x1a) {
      cVar1 = cVar1 + ' ';
    }
    if ((byte)(cVar2 + 0xbfU) < 0x1a) {
      cVar2 = cVar2 + ' ';
    }
    if (cVar2 < cVar1) {
      return 1;
    }
    param_2 = param_2 + 1;
  }
  return 0xffffffff;
}



// 00a4dfe0  Havok::hk_00a4dfe0

void Havok::hk_00a4dfe0(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00a4dfec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  strncpy();
  return;
}



// 00a4e000  Str_CountChars

/* AI guess (low): Str_ParseHelper - Char string helper, no clear purpose
   AI name (high): counts characters up to null terminator */

int Str_CountChars(char *param_1)

{
  char *pcVar1;
  char cVar2;
  
  pcVar1 = param_1 + 1;
  do {
    cVar2 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar2 != '\0');
  return (int)param_1 - (int)pcVar1;
}



// 00a4e070  MSVCR80.DLL::strchr
// (thunk/external - skipped)

// 00a4e080  MSVCR80.DLL::strrchr
// (thunk/external - skipped)

// 00a4e0f0  MSVCR80.DLL::memcpy
// (thunk/external - skipped)

// 00a4e100  MSVCR80.DLL::memmove
// (thunk/external - skipped)

// 00a4e110  MSVCR80.DLL::memset
// (thunk/external - skipped)

// 00a4e2c0  Str_MatchPrefixAt

/* AI guess (low): Str_CopyWithLimit - Char string copy helper
   AI name (med): compares string against buffer prefix, sets result byte */

void Str_MatchPrefixAt(undefined1 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int *in_ECX;
  int iVar3;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = *(int *)(*in_ECX + -0xc) - ((int)pcVar2 - (int)(param_2 + 1));
  if (iVar3 < 0) {
LAB_00a4e2e4:
    *param_1 = 0;
    return;
  }
  cVar1 = *param_2;
  if (cVar1 != '\0') {
    pcVar2 = (char *)(iVar3 + *in_ECX);
    do {
      if (*pcVar2 != cVar1) goto LAB_00a4e2e4;
      cVar1 = param_2[1];
      param_2 = param_2 + 1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
  }
  *param_1 = 1;
  return;
}



// 00a4e320  Str_DuplicateToTls

/* AI guess (low): Tls_CopyBuffer - TLS lookup and buffer copy helper
   AI name (med): copies string into thread-local pool allocation */

void Str_DuplicateToTls(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  TlsGetValue(DAT_0195b754);
  iVar3 = Pool_AllocTaggedBlock(pcVar2 + (1 - (int)(param_1 + 1)),0x14);
  iVar3 = iVar3 - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[iVar3] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return;
}



// 00a4e3d0  Tls_AllocArenaBlock

/* AI name (med): TLS lookup then arena block allocation */

void Tls_AllocArenaBlock(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(in_ECX,iVar1 + 0xd,0x14);
  return;
}



// 00a4e400  Tls_CopyToThreadBuffer

/* AI name (med): Gets TLS value then memcpy */

int * Tls_CopyToThreadBuffer(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = in_ECX[1];
  TlsGetValue(DAT_0195b754);
  piVar2 = (int *)Alloc_FreeSized(iVar1 + 0xd,0x14);
  *piVar2 = *in_ECX;
  piVar2[1] = in_ECX[1];
  piVar2[2] = 0;
  memcpy(piVar2 + 3,in_ECX + 3,*in_ECX + 1);
  return piVar2;
}



// 00a4e450  Tls_AllocHeader

/* AI name (med): TLS alloc of header */

void Tls_AllocHeader(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1;
  if (param_1 < 0x33) {
    iVar2 = 0x33;
  }
  TlsGetValue(DAT_0195b754);
  piVar1 = (int *)Alloc_FreeSized(iVar2 + 0xd,0x14);
  *piVar1 = param_1;
  piVar1[1] = iVar2;
  piVar1[2] = 0;
  return;
}



// 00a4e530  Str_FormatPrintfTls

/* AI guess (low): Unk_Tls_00a4e530 - TlsGetValue with slot helpers, large body
   AI name (med): vsnprintf loop with growing thread-local buffer */

void Str_FormatPrintfTls(int *param_1,char *param_2,char param_3)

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
    Pool_FreeBlock(iVar3 + -0xc,iVar4 + 0xd,0x14);
  }
  TlsGetValue(DAT_0195b754);
  piVar2 = (int *)Alloc_FreeSized(0x10c,0x14);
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
        Pool_FreeBlock(iVar3 + -0xc,iVar4 + 0xd,0x14);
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
      piVar2 = (int *)Alloc_FreeSized(iVar4 + 0xd,0x14);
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
      Pool_FreeBlock(iVar4 + -0xc,iVar1 + 0xd,0x14);
    }
    iVar4 = iVar3;
    if (iVar3 < 0x33) {
      iVar4 = 0x33;
    }
    TlsGetValue(DAT_0195b754);
    piVar2 = (int *)Alloc_FreeSized(iVar4 + 0xd,0x14);
    *piVar2 = iVar3;
    piVar2[1] = iVar4;
  }
  *(int *)(*param_1 + -0xc) = iVar3;
  return;
}



// 00a4e7d0  Str_AppendBuffered

/* AI name (med): appends string with buffer growth */

void Str_AppendBuffered(int *param_1)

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
    piVar5 = (int *)Alloc_FreeSized(iVar7 + 0xd,0x14);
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
      Pool_FreeBlock(iVar3 + -0xc,iVar7 + 0xd,0x14);
    }
    *in_ECX = (int)(piVar5 + 3);
  }
  memcpy((void *)(*in_ECX + _Size),(void *)*param_1,iVar4 + 1);
  *(size_t *)(*in_ECX + -0xc) = sVar2;
  return;
}



// 00a4e8b0  String_AppendToBuffer

/* AI name (med): appends C string into growable buffer */

void String_AppendToBuffer(char *param_1)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  char *_Size;
  char *pcVar5;
  int *piVar6;
  int *in_ECX;
  char *pcVar7;
  int iVar8;
  
  iVar4 = *in_ECX;
  _Size = *(char **)(iVar4 + -0xc);
  pcVar5 = param_1;
  do {
    cVar3 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar3 != '\0');
  pcVar2 = pcVar5 + ((int)_Size - (int)(param_1 + 1));
  if ((*(int *)(iVar4 + -8) < (int)pcVar2) || (0 < *(int *)(iVar4 + -4))) {
    pcVar7 = pcVar2;
    if ((int)pcVar2 <= (int)_Size) {
      pcVar7 = _Size;
    }
    iVar4 = (int)pcVar7 * 2;
    iVar8 = iVar4;
    if (iVar4 < 0x33) {
      iVar8 = 0x33;
    }
    TlsGetValue(DAT_0195b754);
    piVar6 = (int *)Alloc_FreeSized(iVar8 + 0xd,0x14);
    *piVar6 = iVar4;
    piVar6[1] = iVar8;
    piVar6[2] = 0;
    memcpy(piVar6 + 3,(void *)*in_ECX,(size_t)_Size);
    iVar4 = *in_ECX;
    piVar1 = (int *)(iVar4 + -4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      iVar8 = *(int *)(iVar4 + -8);
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(iVar4 + -0xc,iVar8 + 0xd,0x14);
    }
    *in_ECX = (int)(piVar6 + 3);
  }
  memcpy(_Size + *in_ECX,param_1,(size_t)(pcVar5 + (1 - (int)(param_1 + 1))));
  *(char **)(*in_ECX + -0xc) = pcVar2;
  return;
}



// 00a4e9a0  Str_CreateSubstringCopy

/* AI name (med): Allocates new string and copies substring from source */

void Str_CreateSubstringCopy(undefined4 *param_1,int param_2,size_t param_3)

{
  size_t *_Dst;
  size_t sVar1;
  size_t *psVar2;
  int *in_ECX;
  
  sVar1 = *(int *)(*in_ECX + -0xc) - param_2;
  if ((int)sVar1 < (int)param_3) {
    param_3 = sVar1;
  }
  sVar1 = param_3;
  if ((int)param_3 < 0x33) {
    sVar1 = 0x33;
  }
  TlsGetValue(DAT_0195b754);
  psVar2 = (size_t *)Alloc_FreeSized(sVar1 + 0xd,0x14);
  psVar2[1] = sVar1;
  _Dst = psVar2 + 3;
  *psVar2 = param_3;
  psVar2[2] = 0;
  memcpy(_Dst,(void *)(*in_ECX + param_2),param_3);
  *(undefined1 *)((int)_Dst + param_3) = 0;
  *param_1 = _Dst;
  return;
}



// 00a4ea10  Str_ToUpperCopy

/* AI name (high): copies string converting lowercase to uppercase */

void Str_ToUpperCopy(int *param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  
  iVar2 = Tls_CopyToThreadBuffer();
  iVar2 = iVar2 + 0xc;
  iVar3 = 0;
  if (0 < *(int *)(*in_ECX + -0xc)) {
    do {
      cVar1 = *(char *)(iVar3 + iVar2);
      if ((byte)(cVar1 + 0x9fU) < 0x1a) {
        cVar1 = cVar1 + -0x20;
      }
      *(char *)(iVar3 + iVar2) = cVar1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(*in_ECX + -0xc));
  }
  *param_1 = iVar2;
  return;
}



// 00a4ea60  Str_ToLowerInPlace

/* AI name (high): Lowercases each character of buffer in place */

void Str_ToLowerInPlace(int *param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  
  iVar2 = Tls_CopyToThreadBuffer();
  iVar2 = iVar2 + 0xc;
  iVar3 = 0;
  if (0 < *(int *)(*in_ECX + -0xc)) {
    do {
      cVar1 = *(char *)(iVar3 + iVar2);
      if ((byte)(cVar1 + 0xbfU) < 0x1a) {
        cVar1 = cVar1 + ' ';
      }
      *(char *)(iVar3 + iVar2) = cVar1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(*in_ECX + -0xc));
  }
  *param_1 = iVar2;
  return;
}



// 00a4eab0  Str_ReplaceCharInTls

/* AI guess (low): Wrap_ForwardA4e400 - Single forwarding call to helper
   AI name (med): copies string to TLS buffer, replaces matching chars */

void Str_ReplaceCharInTls(int *param_1,char param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = Tls_CopyToThreadBuffer();
  iVar1 = iVar1 + 0xc;
  iVar2 = 0;
  if (*(int *)(*in_ECX + -0xc) < 1) {
    *param_1 = iVar1;
    return;
  }
  do {
    if ((*(char *)(iVar2 + iVar1) == param_2) &&
       (*(undefined1 *)(iVar2 + iVar1) = param_3, param_4 == 0)) break;
    iVar2 = iVar2 + 1;
  } while (iVar2 < *(int *)(*in_ECX + -0xc));
  *param_1 = iVar1;
  return;
}



// 00a4eb10  String_ReplaceAllInPlace

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): strstr loop, copies segments into TLS-allocated string */

int * String_ReplaceAllInPlace(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  size_t *_Dst;
  char *_Str;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int *in_ECX;
  char *pcVar5;
  int iVar6;
  size_t *local_c;
  char *local_8;
  char *local_4;
  
  _DAT_0195b90c = _DAT_0195b90c + 1;
  local_4 = (char *)*param_2;
  _Str = (char *)*in_ECX;
  iVar6 = 0;
  pcVar3 = strstr(_Str,local_4);
  if (pcVar3 != (char *)0x0) {
    do {
      local_8 = pcVar3 + (-iVar6 - (int)_Str);
      pcVar5 = (char *)(*(int *)(*in_ECX + -0xc) - iVar6);
      pcVar3 = local_8;
      if ((int)pcVar5 < (int)local_8) {
        pcVar3 = pcVar5;
      }
      pcVar5 = pcVar3;
      if ((int)pcVar3 < 0x33) {
        pcVar5 = (char *)0x33;
      }
      TlsGetValue(DAT_0195b754);
      puVar4 = (undefined4 *)Alloc_FreeSized(pcVar5 + 0xd,0x14);
      puVar4[1] = pcVar5;
      *puVar4 = pcVar3;
      puVar4[2] = 0;
      _Dst = puVar4 + 3;
      memcpy(_Dst,(void *)(iVar6 + *in_ECX),(size_t)pcVar3);
      *(char *)((int)_Dst + (int)pcVar3) = '\0';
      local_c = _Dst;
      Str_AppendBuffered(&local_c);
      piVar1 = puVar4 + 2;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        iVar2 = puVar4[1];
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(puVar4,iVar2 + 0xd,0x14);
      }
      Str_AppendBuffered(param_3);
      iVar6 = iVar6 + (int)(local_8 + *(int *)(*param_2 + -0xc));
    } while ((param_4 != 0) && (pcVar3 = strstr(_Str + iVar6,local_4), pcVar3 != (char *)0x0));
    if (iVar6 != 0) {
      String_AppendToBuffer(_Str + iVar6);
      iVar6 = _DAT_0195b90c;
      *param_1 = (int)&DAT_0195b910;
      goto joined_r0x00a4ec9e;
    }
  }
  iVar2 = *in_ECX;
  piVar1 = (int *)(iVar2 + -4);
  *piVar1 = *piVar1 + 1;
  iVar6 = _DAT_0195b90c + -1;
  _DAT_0195b90c = iVar6;
  *param_1 = iVar2;
joined_r0x00a4ec9e:
  if (iVar6 < 0) {
    iVar6 = iRam0195b908 + 0xd;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(0x195b904,iVar6,0x14);
  }
  return param_1;
}



// 00a4ee00  hkMemoryStreamReader::vf02

void hkMemoryStreamReader::vf02(undefined4 param_1)

{
  int in_ECX;
  
  *(bool *)param_1 = *(int *)(in_ECX + 0xc) != *(int *)(in_ECX + 0x10) + 1;
  return;
}



// 00a4ee20  hkMemoryStreamReader::vf05

void hkMemoryStreamReader::vf05(undefined4 param_1)

{
  int in_ECX;
  
  *(bool *)param_1 = *(int *)(in_ECX + 0x10) != 0;
  return;
}



// 00a4ee30  hkMemoryStreamReader::vf06

undefined4 hkMemoryStreamReader::vf06(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0xc);
  return 0;
}



// 00a4ee40  hkMemoryStreamReader::vf07

undefined4 hkMemoryStreamReader::vf07(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) < 0) {
    return 1;
  }
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0x14);
  return 0;
}



// 00a4ee60  hkMemoryStreamReader::vf08

void hkMemoryStreamReader::vf08(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00a4ee70  hkMemoryStreamReader::vf09

undefined4 hkMemoryStreamReader::vf09(int param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = param_1;
  }
  else if (param_2 == 1) {
    iVar1 = *(int *)(in_ECX + 0xc) + param_1;
  }
  else {
    iVar1 = -1;
    if (param_2 == 2) {
      iVar1 = *(int *)(in_ECX + 0x10) - param_1;
    }
  }
  if (iVar1 < 0) {
    *(undefined4 *)(in_ECX + 0xc) = 0;
    return 1;
  }
  if (*(int *)(in_ECX + 0x10) < iVar1) {
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0x10);
    return 1;
  }
  *(int *)(in_ECX + 0xc) = iVar1;
  return 0;
}



// 00a4eed0  hkMemoryStreamReader::vf0A

undefined4 hkMemoryStreamReader::vf0A(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xc);
}



// 00a4eee0  hkMemoryStreamReader::vf03

size_t hkMemoryStreamReader::vf03(size_t param_1)

{
  char *pcVar1;
  size_t sVar2;
  int *in_ECX;
  size_t _Size;
  void *unaff_retaddr;
  undefined1 local_1;
  
  pcVar1 = (char *)(**(code **)(*in_ECX + 8))(&local_1);
  if (*pcVar1 == '\0') {
    return 0;
  }
  sVar2 = in_ECX[4] - in_ECX[3];
  _Size = param_1;
  if ((int)sVar2 <= (int)param_1) {
    _Size = sVar2;
  }
  memcpy(unaff_retaddr,(void *)(in_ECX[2] + in_ECX[3]),_Size);
  in_ECX[3] = in_ECX[3] + _Size;
  if ((_Size == 0) && (param_1 != 0)) {
    in_ECX[3] = in_ECX[4] + 1;
  }
  return _Size;
}



// 00a4ef50  hkMemoryStreamReader::vf04

int hkMemoryStreamReader::vf04(void)

{
  char *pcVar1;
  int iVar2;
  int *in_ECX;
  int unaff_retaddr;
  undefined1 local_1;
  
  pcVar1 = (char *)(**(code **)(*in_ECX + 8))(&local_1);
  if (*pcVar1 == '\0') {
    return 0;
  }
  iVar2 = in_ECX[4] - in_ECX[3];
  if (unaff_retaddr < iVar2) {
    iVar2 = unaff_retaddr;
  }
  in_ECX[3] = in_ECX[3] + iVar2;
  if ((iVar2 == 0) && (unaff_retaddr != 0)) {
    in_ECX[3] = in_ECX[4] + 1;
  }
  return iVar2;
}



// 00a4efa0  hkMemoryStreamReader::ctor_dtor

void hkMemoryStreamReader::ctor_dtor(void *param_1,size_t param_2,int param_3)

{
  void *_Dst;
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[3] = 0;
  in_ECX[4] = param_2;
  in_ECX[5] = 0xffffffff;
  in_ECX[6] = param_3;
  if (param_3 == 0) {
    TlsGetValue(DAT_0195b754);
    _Dst = (void *)Pool_AllocTaggedBlock(param_2,0x18);
    in_ECX[2] = _Dst;
    memcpy(_Dst,param_1,param_2);
    return;
  }
  in_ECX[2] = param_1;
  return;
}



// 00a4f010  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = hkMemoryStreamReader::vftable;
  if ((in_ECX[6] == 0) || (in_ECX[6] == 1)) {
    uVar1 = in_ECX[2];
    TlsGetValue(DAT_0195b754);
    Heap_FreeWithPoison(uVar1);
  }
  *in_ECX = vftable;
  return;
}



// 00a4f050  hkMemoryStreamReader::vf00

void hkMemoryStreamReader::vf00(byte param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((in_ECX[6] == 0) || (in_ECX[6] == 1)) {
    uVar1 = in_ECX[2];
    TlsGetValue(DAT_0195b754);
    Heap_FreeWithPoison(uVar1);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x18);
  }
  return;
}



// 00a4f0b0  Havok::hk_00a4f0b0

int Havok::hk_00a4f0b0(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  if (*(int *)(in_ECX + 8) == 0) {
    return 0;
  }
  iVar1 = *(int *)(in_ECX + 0x10);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0xc))
                        (*(int *)(in_ECX + 0xc) + iVar3,iVar1 - iVar3);
      iVar3 = iVar3 + iVar2;
      if (iVar2 == 0) {
        return iVar3;
      }
    } while (iVar3 < iVar1);
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return iVar3;
}



// 00a4f100  hkBufferedStreamWriter::vf03

size_t hkBufferedStreamWriter::vf03(void *param_1,size_t param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  size_t _Size;
  size_t _Size_00;
  int iVar3;
  
  _Size_00 = *(int *)(in_ECX + 0x14) - *(int *)(in_ECX + 0x10);
  _Size = param_2;
  if ((int)_Size_00 < (int)param_2) {
    do {
      memcpy((void *)(*(int *)(in_ECX + 0x10) + *(int *)(in_ECX + 0xc)),param_1,_Size_00);
      *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + _Size_00;
      param_1 = (void *)((int)param_1 + _Size_00);
      _Size = _Size - _Size_00;
      iVar3 = 0;
      iVar1 = *(int *)(in_ECX + 0x10);
      if (*(int *)(in_ECX + 8) != 0) {
        if (0 < iVar1) {
          do {
            iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0xc))
                              (*(int *)(in_ECX + 0xc) + iVar3,iVar1 - iVar3);
            iVar3 = iVar3 + iVar2;
            if (iVar2 == 0) goto LAB_00a4f168;
          } while (iVar3 < iVar1);
        }
        *(undefined4 *)(in_ECX + 0x10) = 0;
      }
LAB_00a4f168:
      if (iVar3 != iVar1) {
        return param_2 - _Size;
      }
      _Size_00 = *(int *)(in_ECX + 0x14) - *(int *)(in_ECX + 0x10);
    } while ((int)_Size_00 < (int)_Size);
  }
  memcpy((void *)(*(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10)),param_1,_Size);
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + _Size;
  return param_2;
}



// 00a4f1b0  hkBufferedStreamWriter::vf04

void hkBufferedStreamWriter::vf04(void)

{
  int in_ECX;
  
  Havok::hk_00a4f0b0();
  if (*(int *)(in_ECX + 8) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00a4f1c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  return;
}



// 00a4f1d0  hkBufferedStreamWriter::vf02

void hkBufferedStreamWriter::vf02(undefined4 param_1)

{
  undefined1 *puVar1;
  int in_ECX;
  undefined1 *unaff_retaddr;
  undefined1 local_1;
  
  if (*(int *)(in_ECX + 8) == 0) {
    *(bool *)param_1 = *(int *)(in_ECX + 0x10) != *(int *)(in_ECX + 0x14);
    return;
  }
  puVar1 = (undefined1 *)(**(code **)(**(int **)(in_ECX + 8) + 8))(&local_1);
  *unaff_retaddr = *puVar1;
  return;
}



// 00a4f210  hkBufferedStreamWriter::vf05

void hkBufferedStreamWriter::vf05(undefined1 *param_1)

{
  undefined1 *puVar1;
  int in_ECX;
  undefined1 *unaff_retaddr;
  undefined1 local_1;
  
  if (*(int *)(in_ECX + 8) == 0) {
    *param_1 = 1;
    return;
  }
  puVar1 = (undefined1 *)(**(code **)(**(int **)(in_ECX + 8) + 0x14))(&local_1);
  *unaff_retaddr = *puVar1;
  return;
}



// 00a4f250  hkBufferedStreamWriter::vf06

uint hkBufferedStreamWriter::vf06(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  if (*(int *)(in_ECX + 8) != 0) {
    Havok::hk_00a4f0b0();
                    /* WARNING: Could not recover jumptable at 0x00a4f267. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))();
    return uVar2;
  }
  if (param_2 == 0) {
    iVar3 = param_1;
  }
  else if (param_2 == 1) {
    iVar3 = *(int *)(in_ECX + 0x10) + param_1;
  }
  else {
    iVar3 = -1;
    if (param_2 == 2) {
      iVar3 = *(int *)(in_ECX + 0x10) - param_1;
    }
  }
  if (iVar3 < 0) {
    *(undefined4 *)(in_ECX + 0x10) = 0;
    return 1;
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  iVar4 = iVar3;
  if (iVar1 < iVar3) {
    iVar4 = iVar1;
  }
  *(int *)(in_ECX + 0x10) = iVar4;
  return (uint)(iVar1 < iVar3);
}



// 00a4f2c0  hkBufferedStreamWriter::vf07

int hkBufferedStreamWriter::vf07(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) == 0) {
    return *(int *)(in_ECX + 0x10);
  }
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x1c))();
  if (iVar1 < 0) {
    return -1;
  }
  return *(int *)(in_ECX + 0x10) + iVar1;
}



// 00a4f2f0  hkBufferedStreamWriter::ctor_dtor

void hkBufferedStreamWriter::ctor_dtor(void *param_1,size_t param_2,char param_3)

{
  size_t sVar1;
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[2] = 0;
  in_ECX[3] = param_1;
  in_ECX[4] = 0;
  sVar1 = param_2 - 1;
  if (param_3 == '\0') {
    sVar1 = param_2;
  }
  in_ECX[5] = sVar1;
  *(undefined1 *)(in_ECX + 6) = 0;
  if (param_3 != '\0') {
    memset(param_1,0,param_2);
  }
  return;
}



// 00a4f350  hkBufferedStreamWriter::ctor_dtor

void hkBufferedStreamWriter::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  in_ECX[2] = param_1;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  *(undefined1 *)(in_ECX + 6) = 1;
  iVar1 = in_ECX[2];
  if ((iVar1 != 0) && (*(short *)(iVar1 + 4) != 0)) {
    *(short *)(iVar1 + 6) = *(short *)(iVar1 + 6) + 1;
  }
  puVar2 = TlsGetValue(DAT_0195b754);
  uVar3 = (**(code **)*puVar2)(0x40,param_2,0x18);
  in_ECX[5] = param_2;
  in_ECX[3] = uVar3;
  in_ECX[4] = 0;
  return;
}



// 00a4f3c0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *in_ECX;
  
  *in_ECX = hkBufferedStreamWriter::vftable;
  Havok::hk_00a4f0b0();
  if ((int *)in_ECX[2] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[2] + 0x10))();
  }
  puVar1 = (undefined4 *)in_ECX[2];
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  if (*(char *)(in_ECX + 6) != '\0') {
    uVar2 = in_ECX[3];
    piVar3 = TlsGetValue(DAT_0195b754);
    (**(code **)(*piVar3 + 4))(uVar2);
  }
  *in_ECX = vftable;
  return;
}



// 00a4f480  hkBufferedStreamWriter::vf00

void hkBufferedStreamWriter::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x18);
  }
  return;
}



// 00a4f4b0  hkStreamReader::vf04

int hkStreamReader::vf04(int param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  undefined1 local_200 [512];
  
  for (iVar2 = param_1; iVar2 != 0; iVar2 = iVar2 - iVar1) {
    iVar1 = 0x200;
    if (iVar2 < 0x201) {
      iVar1 = iVar2;
    }
    iVar1 = (**(code **)(*in_ECX + 0xc))(local_200,iVar1);
    if (iVar1 == 0) break;
  }
  return param_1 - iVar2;
}



// 00a4f530  hkStreamReader::vf06

undefined4 hkStreamReader::vf06(void)

{
  return 1;
}



// 00a4f540  hkStreamReader::vf07

undefined4 hkStreamReader::vf07(void)

{
  return 1;
}



// 00a4f550  hkStreamReader::vf09

undefined4 hkStreamReader::vf09(void)

{
  return 1;
}



// 00a4f560  hkStreamReader::vf0A

undefined4 hkStreamReader::vf0A(void)

{
  return 0xffffffff;
}



// 00a4f570  hkStreamReader::vf05

void hkStreamReader::vf05(undefined1 *param_1)

{
  *param_1 = 0;
  return;
}



// 00a4f580  hkStreamReader::vf08

void hkStreamReader::vf08(undefined1 *param_1)

{
  *param_1 = 0;
  return;
}



// 00a4f590  Havok::hk_00a4f590

void Havok::hk_00a4f590(void)

{
  int iVar1;
  int in_ECX;
  uint _Size;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)(in_ECX + 0x1c);
  iVar3 = 0;
  if (iVar1 < 0) {
    *(undefined4 *)(in_ECX + 0x10) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    return;
  }
  _Size = *(int *)(in_ECX + 0x10) - iVar1;
  if (*(int *)(in_ECX + 0x20) < (int)_Size) {
    *(undefined4 *)(in_ECX + 0x10) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x1c) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
    return;
  }
  if (0 < iVar1) {
    uVar2 = _Size & 0x800001ff;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffe00) + 1;
    }
    if (uVar2 != 0) {
      iVar3 = 0x200 - uVar2;
    }
    memmove((void *)(*(int *)(in_ECX + 0xc) + iVar3),(void *)(iVar1 + *(int *)(in_ECX + 0xc)),_Size)
    ;
    iVar1 = (((int)(_Size + ((int)_Size >> 0x1f & 0x1ffU)) >> 9) + (uint)(uVar2 != 0)) * 0x200;
    *(int *)(in_ECX + 0x1c) = iVar3;
    *(int *)(in_ECX + 0x10) = iVar1;
    *(int *)(in_ECX + 0x14) = iVar1;
  }
  return;
}



// 00a4f620  hkBufferedStreamReader::vf0B

bool hkBufferedStreamReader::vf0B(void)

{
  char *pcVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  undefined1 local_1;
  
  pcVar1 = (char *)(**(code **)(**(int **)(in_ECX + 8) + 8))(&local_1);
  if (*pcVar1 == '\0') {
    return true;
  }
  Havok::hk_00a4f590();
  iVar4 = *(int *)(in_ECX + 0x18) - *(int *)(in_ECX + 0x14);
  iVar3 = 0;
  if (0 < iVar4) {
    do {
      iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0xc))
                        (*(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10),iVar4);
      *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + iVar2;
      iVar3 = iVar3 + iVar2;
      if (iVar2 != iVar4) {
        return iVar3 == 0;
      }
    } while (iVar3 < iVar4);
  }
  return false;
}



// 00a4f690  hkBufferedStreamReader::vf03

size_t hkBufferedStreamReader::vf03(void *param_1,size_t param_2)

{
  code *pcVar1;
  int iVar2;
  int *in_ECX;
  size_t _Size;
  size_t _Size_00;
  
  iVar2 = in_ECX[4];
  _Size_00 = in_ECX[5] - iVar2;
  _Size = param_2;
  if ((int)_Size_00 < (int)param_2) {
    do {
      memcpy(param_1,(void *)(in_ECX[3] + iVar2),_Size_00);
      pcVar1 = *(code **)(*in_ECX + 0x2c);
      in_ECX[4] = in_ECX[4] + _Size_00;
      param_1 = (void *)((int)param_1 + _Size_00);
      _Size = _Size - _Size_00;
      iVar2 = (*pcVar1)();
      if (iVar2 != 0) {
        return param_2 - _Size;
      }
      iVar2 = in_ECX[4];
      _Size_00 = in_ECX[5] - iVar2;
    } while ((int)_Size_00 < (int)_Size);
  }
  memcpy(param_1,(void *)(in_ECX[3] + in_ECX[4]),_Size);
  in_ECX[4] = in_ECX[4] + _Size;
  return param_2;
}



// 00a4f710  hkBufferedStreamReader::vf04

int hkBufferedStreamReader::vf04(int param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = in_ECX[5] - in_ECX[4];
  iVar2 = param_1;
  if (iVar1 < param_1) {
    do {
      iVar2 = iVar2 - iVar1;
      iVar1 = (**(code **)(*in_ECX + 0x2c))();
      if (iVar1 != 0) {
        return param_1 - iVar2;
      }
      iVar1 = in_ECX[5] - in_ECX[4];
    } while (iVar1 < iVar2);
  }
  in_ECX[4] = in_ECX[4] + iVar2;
  return param_1;
}



// 00a4f760  hkBufferedStreamReader::vf02

void hkBufferedStreamReader::vf02(undefined1 *param_1)

{
  char *pcVar1;
  int in_ECX;
  undefined1 local_1;
  
  if (*(int *)(in_ECX + 0x10) == *(int *)(in_ECX + 0x14)) {
    pcVar1 = (char *)(**(code **)(**(int **)(in_ECX + 8) + 8))(&local_1);
    if (*pcVar1 == '\0') {
      *param_1 = 0;
      return;
    }
  }
  *param_1 = 1;
  return;
}



// 00a4f7a0  hkBufferedStreamReader::vf05

void hkBufferedStreamReader::vf05(undefined4 param_1)

{
  int in_ECX;
  
  *(bool *)param_1 = *(int *)(in_ECX + 0x18) != 0;
  return;
}



// 00a4f7b0  hkBufferedStreamReader::vf06

bool hkBufferedStreamReader::vf06(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0x10);
  *(int *)(in_ECX + 0x20) = param_1;
  return *(int *)(in_ECX + 0x18) < param_1;
}



// 00a4f7d0  hkBufferedStreamReader::vf07

undefined4 hkBufferedStreamReader::vf07(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) < 0) {
    return 1;
  }
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x1c);
  return 0;
}



// 00a4f7f0  hkBufferedStreamReader::vf08

undefined4 hkBufferedStreamReader::vf08(undefined4 param_1)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 8) + 0x20))(param_1);
  return param_1;
}



// 00a4f810  hkBufferedStreamReader::vf09

void hkBufferedStreamReader::vf09(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
                    /* WARNING: Could not recover jumptable at 0x00a4f829. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 8) + 0x24))();
  return;
}



// 00a4f830  hkBufferedStreamReader::vf0A

int hkBufferedStreamReader::vf0A(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x28))();
  if (iVar1 < 0) {
    return -1;
  }
  return (*(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0x14)) + iVar1;
}



// 00a4f8c0  hkBufferedStreamReader::ctor_dtor

void hkBufferedStreamReader::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[2] = param_1;
  puVar2 = TlsGetValue(DAT_0195b754);
  uVar3 = (**(code **)*puVar2)(0x40,param_2,0x18);
  in_ECX[3] = uVar3;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = param_2;
  in_ECX[7] = 0xffffffff;
  in_ECX[8] = 0xffffffff;
  if (*(short *)(in_ECX[2] + 4) != 0) {
    psVar1 = (short *)(in_ECX[2] + 6);
    *psVar1 = *psVar1 + 1;
  }
  return;
}



// 00a4f930  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[2];
  *in_ECX = hkBufferedStreamReader::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  uVar2 = in_ECX[3];
  piVar3 = TlsGetValue(DAT_0195b754);
  (**(code **)(*piVar3 + 4))(uVar2);
  *in_ECX = vftable;
  return;
}



// 00a4f980  hkBufferedStreamReader::vf00

void hkBufferedStreamReader::vf00(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *in_ECX;
  byte unaff_retaddr;
  
  puVar1 = (undefined4 *)in_ECX[2];
  *in_ECX = vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  uVar2 = in_ECX[3];
  piVar3 = TlsGetValue(DAT_0195b754);
  (**(code **)(*piVar3 + 4))(uVar2);
  *in_ECX = hkBaseObject::vftable;
  if ((unaff_retaddr & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x18);
  }
  return;
}



// 00a4fa00  hkStackTracer::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hkStackTracer::ctor_dtor(void)

{
  uint uVar1;
  HANDLE pvVar2;
  undefined4 *in_ECX;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  bVar3 = DAT_0195b940 == (HMODULE)0x0;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  if (bVar3) {
    DAT_0195b940 = LoadLibraryA(PTR_s_dbghelp_dll_0110eef8);
    _DAT_0195b93c = 1;
    DAT_0195b938 = GetProcAddress(DAT_0195b940,"SymInitialize");
    DAT_0195b934 = GetProcAddress(DAT_0195b940,"SymGetOptions");
    DAT_0195b930 = GetProcAddress(DAT_0195b940,"SymSetOptions");
    DAT_0195b92c = GetProcAddress(DAT_0195b940,"SymGetSymFromAddr");
    _DAT_0195b928 = GetProcAddress(DAT_0195b940,"StackWalk64");
    _DAT_0195b924 = GetProcAddress(DAT_0195b940,"SymFunctionTableAccess64");
    _DAT_0195b920 = GetProcAddress(DAT_0195b940,"SymGetModuleBase64");
    DAT_0195b91c = GetProcAddress(DAT_0195b940,"SymGetLineFromAddr64");
    uVar1 = (*DAT_0195b934)();
    (*DAT_0195b930)(uVar1 | 0x80000010);
    uVar5 = 1;
    uVar4 = 0;
    pvVar2 = GetCurrentProcess();
    (*DAT_0195b938)(pvVar2,uVar4,uVar5);
    return;
  }
  _DAT_0195b93c = _DAT_0195b93c + 1;
  return;
}



// 00a4fb10  hkBaseObject::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *in_ECX;
  bool bVar1;
  
  _DAT_0195b93c = _DAT_0195b93c + -1;
  bVar1 = _DAT_0195b93c == 0;
  *in_ECX = hkStackTracer::vftable;
  if (bVar1) {
    DAT_0195b938 = 0;
    DAT_0195b934 = 0;
    DAT_0195b930 = 0;
    DAT_0195b92c = 0;
    _DAT_0195b928 = 0;
    _DAT_0195b924 = 0;
    _DAT_0195b920 = 0;
    DAT_0195b91c = 0;
    FreeLibrary(DAT_0195b940);
    DAT_0195b940 = (HMODULE)0x0;
  }
  *in_ECX = vftable;
  return;
}



// 00a4fb70  Havok::hk_00a4fb70

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Havok::hk_00a4fb70(int param_1,int param_2,code *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  HANDLE pvVar2;
  int iVar3;
  undefined4 unaff_EBP;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  undefined4 local_1020;
  HANDLE local_101c;
  undefined4 uStack_1018;
  undefined4 uStack_1014;
  undefined4 uStack_1010;
  undefined4 uStack_100c;
  undefined4 uStack_1008;
  undefined4 uStack_1004;
  undefined4 local_1000;
  undefined4 local_ffc;
  undefined4 local_ff8;
  undefined4 local_ff4;
  undefined4 local_ff0;
  char local_fec [2008];
  char acStack_814 [2060];
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xa4fb7a;
  pvVar2 = GetCurrentProcess();
  iVar4 = 0;
  local_101c = pvVar2;
  if (0 < param_2) {
    do {
      uVar1 = *(undefined4 *)(param_1 + iVar4 * 4);
      local_ffc = 0;
      local_ff8 = 0;
      local_ff4 = 0;
      local_fec[0] = '\0';
      local_fec[1] = '\0';
      local_fec[2] = '\0';
      local_fec[3] = '\0';
      local_1000 = 0x18;
      local_ff0 = 0x7e8;
      local_1020 = 0;
      iVar3 = (*DAT_0195b92c)(pvVar2,uVar1,&local_1020,&local_1000);
      if (iVar3 == 0) {
        if (DAT_0195b944 == '\0') {
          (*param_3)("**************************************************************\n* Cannot find symbol for an address\n* Either debug information was not found or your version of\n* dbghelp.dll may be too old to understand the debug format.\n* See the comments in hkStackTracer::hkStackTracer()\n* ..\\hkbase/memory/impl/hkStackTracerWin32.cxx\n**************************************************************\n"
                     ,param_4);
          DAT_0195b944 = '\x01';
        }
        builtin_strncpy(local_fec,"(unknown)",10);
      }
      else {
        iVar3 = 8;
        bVar7 = true;
        pcVar5 = local_fec;
        pcVar6 = "WinMain";
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar7 = *pcVar5 == *pcVar6;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar7);
        if (bVar7) break;
        pvVar2 = local_101c;
      }
      uStack_1014 = 0;
      uStack_1010 = 0;
      uStack_100c = 0;
      uStack_1008 = 0;
      uStack_1004 = 0;
      uStack_1018 = 0x18;
      (*DAT_0195b91c)(pvVar2,uVar1,0,&local_1020,&uStack_1018);
      _snprintf(acStack_814,0x800,"%s(%i):\'%s\'\n",local_1020,unaff_EBP,&local_1000);
      (*pcStack_8)(acStack_814,uStack_4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2);
  }
  (*param_3)("-------------------------------------------------------------------\n\n",param_4);
  return;
}



// 00a4fd00  Havok::hk_00a4fd00

undefined4 Havok::hk_00a4fd00(void)

{
  return 0;
}



// 00a4fd30  hkStackTracer::vf00

void hkStackTracer::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x13);
  }
  return;
}



// 00a4fd60  hkSocket::ReaderAdapter::vf03

int hkSocket::ReaderAdapter::vf03(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_2) {
    do {
      iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(iVar2 + param_1,param_2 - iVar2);
      iVar2 = iVar2 + iVar1;
      if (iVar1 == 0) {
        return iVar2;
      }
    } while (iVar2 < param_2);
  }
  return param_2;
}



// 00a4fdb0  hkSocket::ReaderAdapter::vf02

undefined4 hkSocket::ReaderAdapter::vf02(undefined4 param_1)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 8) + 8))(param_1);
  return param_1;
}



// 00a4fdd0  hkSocket::WriterAdapter::vf03

int hkSocket::WriterAdapter::vf03(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_2) {
    do {
      iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x14))(iVar2 + param_1,param_2 - iVar2);
      iVar2 = iVar2 + iVar1;
      if (iVar1 == 0) {
        return iVar2;
      }
    } while (iVar2 < param_2);
  }
  return param_2;
}



// 00a4fe20  hkSocket::WriterAdapter::vf02

undefined4 hkSocket::WriterAdapter::vf02(undefined4 param_1)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 8) + 8))(param_1);
  return param_1;
}



// 00a4fe70  hkSocket::ReaderAdapter::ctor_dtor

void hkSocket::ReaderAdapter::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = hkSocket::vftable;
  *(undefined2 *)((int)in_ECX + 0xe) = 1;
  in_ECX[2] = vftable;
  *(undefined2 *)((int)in_ECX + 0x1a) = 1;
  in_ECX[5] = WriterAdapter::vftable;
  in_ECX[4] = in_ECX;
  in_ECX[7] = in_ECX;
  if ((DAT_0195b945 == '\0') && (PTR_hk_00a51660_0110ef18 != (undefined *)0x0)) {
    (*(code *)PTR_hk_00a51660_0110ef18)();
    DAT_0195b945 = '\x01';
  }
  return;
}



// 00a4ff20  hkSocket::ReaderAdapter::vf00

void hkSocket::ReaderAdapter::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x18);
  }
  return;
}



// 00a4ff60  hkSocket::WriterAdapter::vf00

void hkSocket::WriterAdapter::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x18);
  }
  return;
}



// 00a4ffd0  hkSocket::vf08

undefined4 hkSocket::vf08(void)

{
  return 1;
}



// 00a4fff0  hkSocket::vf00

void hkSocket::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[5] = hkBaseObject::vftable;
  in_ECX[2] = hkBaseObject::vftable;
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x13);
  }
  return;
}



// 00a50040  Accessor_GetField4

/* AI guess (low): Class_GetField4 - returns dword at offset 0x04
   AI name (med): returns dword at offset 0x04 */

undefined4 Accessor_GetField4(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// 00a50050  Accessor_GetField8

/* AI guess (low): Getter_Field8 - returns dword at offset 0x8
   AI name (med): returns dword at offset 0x08 */

undefined4 Accessor_GetField8(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 8);
}



// 00a50060  Accessor_GetShortField0E

/* AI guess (low): GetShortField0x0E - returns signed short at offset 0x0E
   AI name (med): returns signed short at offset 0x0E */

int Accessor_GetShortField0E(void)

{
  int in_ECX;
  
  return (int)*(short *)(in_ECX + 0xe);
}



// 00a50080  Type_ComputeElementSize

/* AI name (med): Switch on type byte returns element size times count */

int Type_ComputeElementSize(void)

{
  byte bVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  bVar1 = *(byte *)(in_ECX + 0xc);
  if (bVar1 == 0x13) {
    bVar1 = *(byte *)(in_ECX + 0xd);
  }
  iVar2 = -1;
  switch((uint)bVar1) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
    iVar2 = (int)*(short *)(in_ECX + 0xe);
    if (*(short *)(in_ECX + 0xe) == 0) {
      iVar2 = 1;
    }
    return *(short *)(&DAT_00fcad68 + (uint)bVar1 * 0xc) * iVar2;
  case 0x18:
    iVar2 = (int)*(short *)(in_ECX + 0xe);
    if (*(short *)(in_ECX + 0xe) == 0) {
      iVar2 = 1;
    }
    iVar2 = iVar2 * (*(byte *)(in_ECX + 0x10) & 0x38);
    return (int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3;
  case 0x19:
    iVar3 = (int)*(short *)(in_ECX + 0xe);
    if (*(short *)(in_ECX + 0xe) == 0) {
      iVar3 = 1;
    }
    iVar2 = Get_Field0x08();
    iVar2 = iVar2 * iVar3;
  }
  return iVar2;
}



// 00a50140  Type_ComputeSizeRecursive

/* AI guess (low): Unk_ProcessNamed - Helper calls and global DAT_00fcad6a
   AI guess (low): Type_ComputeSizeRecursive - helper calls, maps type byte with special cases
   AI name (med): recursive type size with special-case type codes */

uint Type_ComputeSizeRecursive(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  
  bVar1 = *(byte *)(in_ECX + 0xc);
  if (bVar1 == 0x13) {
    bVar1 = *(byte *)(in_ECX + 0xd);
  }
  uVar2 = (uint)bVar1;
  if (uVar2 == 0x18) {
    uVar2 = *(byte *)(in_ECX + 0x10) >> 3 & 7;
  }
  else if (uVar2 == 0x19) {
    uVar2 = 1;
    iVar5 = 0;
    iVar3 = Table_SumChainCounts();
    if (0 < iVar3) {
      do {
        Table_EntryAtOffset(iVar5);
        iVar3 = Type_ComputeSizeRecursive();
        if ((int)uVar2 < iVar3) {
          Table_EntryAtOffset(iVar5);
          uVar2 = Type_ComputeSizeRecursive();
        }
        iVar5 = iVar5 + 1;
        iVar3 = Table_SumChainCounts();
      } while (iVar5 < iVar3);
    }
  }
  else {
    uVar2 = (uint)*(short *)(&DAT_00fcad6a + uVar2 * 0xc);
  }
  if ((*(ushort *)(in_ECX + 0x10) & 0x180) != 0) {
    uVar4 = (-(uint)((*(ushort *)(in_ECX + 0x10) & 0x100) != 0) & 8) + 8;
    if ((int)uVar2 < (int)uVar4) {
      uVar2 = uVar4;
    }
  }
  return uVar2;
}



// 00a50290  Getter_ByteAt0xD

/* AI name (med): returns byte field at +0xd */

undefined1 Getter_ByteAt0xD(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xd);
}



// 00a502a0  Type_GetCode

/* AI guess (low): Type_GetCode - Maps type byte to code with special cases
   AI guess (low): Type_GetCode - maps type byte to code with special cases
   AI name (med): maps type byte to code with special cases */

int Type_GetCode(void)

{
  byte bVar1;
  int iVar2;
  int in_ECX;
  
  bVar1 = *(byte *)(in_ECX + 0xd);
  if (bVar1 == 0x18) {
    return -1;
  }
  if (bVar1 == 0x19) {
    iVar2 = Get_Field0x08();
    return iVar2;
  }
  return (int)*(short *)(&DAT_00fcad68 + (uint)bVar1 * 0xc);
}



// 00a502d0  Read_SignedByWidth

/* AI guess (low): Read_SignedByWidth - reads signed value by byte width
   AI name (med): reads signed value by element byte width */

int Read_SignedByWidth(int *param_1)

{
  int iVar1;
  
  iVar1 = Type_ComputeElementSize();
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



// 00a50350  Chunk_CopyByMask

/* AI guess (low): Chunk_CopyByMask - copies chunk selected by bitmask from buffer
   AI name (med): copies chunk selected by bitmask from buffer */

undefined4 Chunk_CopyByMask(uint param_1,void *param_2)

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
  _Size = Type_ComputeElementSize();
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



// 00a503c0  Type_ClassifyName

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): Maps type-name strings (enum, hkArray, char*) to type codes */

int Type_ClassifyName(char *param_1)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined **ppuVar7;
  undefined *local_8;
  int local_4;
  
  iVar3 = strncmp(param_1,"enum ",5);
  if (iVar3 == 0) {
    return 0x18;
  }
  iVar3 = strncmp(param_1,"hkArray<",8);
  if (iVar3 == 0) {
    return 0x16;
  }
  iVar3 = strncmp(param_1,"hkSimpleArray<",0xe);
  if (iVar3 == 0) {
    return 0x1a;
  }
  iVar3 = strncmp(param_1,"char*",5);
  if (iVar3 == 0) {
    return 0x1d;
  }
  pcVar4 = strrchr(param_1,0x2a);
  if ((pcVar4 != (char *)0x0) && (pcVar4[1] == '\0')) {
    return 0x14;
  }
  if (param_1 == (char *)0x0) {
    _DAT_0195b90c = _DAT_0195b90c + 1;
    local_8 = &DAT_0195b910;
  }
  else {
    iVar3 = Str_CountChars(param_1);
    iVar5 = Tls_AllocHeader(iVar3);
    local_8 = (undefined *)(iVar5 + 0xc);
    memcpy(local_8,param_1,iVar3 + 1);
  }
  pcVar4 = strchr(param_1,0x5b);
  if (pcVar4 != (char *)0x0) {
    puVar6 = (undefined4 *)Str_CreateSubstringCopy(&local_4,0,(int)pcVar4 - (int)param_1);
    puVar2 = (undefined *)*puVar6;
    *(int *)(puVar2 + -4) = *(int *)(puVar2 + -4) + 1;
    piVar1 = (int *)(local_8 + -4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      Tls_AllocArenaBlock();
    }
    piVar1 = (int *)(local_4 + -4);
    *piVar1 = *piVar1 + -1;
    local_8 = puVar2;
    if (*piVar1 < 0) {
      Tls_AllocArenaBlock();
    }
  }
  iVar3 = 0;
  ppuVar7 = &PTR_DAT_00fcad64;
  do {
    iVar5 = Str_CompareOrdinal(local_8,*ppuVar7);
    if (iVar5 == 0) {
      piVar1 = (int *)(local_8 + -4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        Tls_AllocArenaBlock();
      }
      return iVar3;
    }
    ppuVar7 = ppuVar7 + 3;
    iVar3 = iVar3 + 1;
  } while ((int)ppuVar7 < 0xfcaed8);
  piVar1 = (int *)(local_8 + -4);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    Tls_AllocArenaBlock();
  }
  return 0;
}



// 00a50a80  Stream_WriteByte

/* AI name (med): writes one byte through stream vtable */

void Stream_WriteByte(undefined1 param_1)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 8) + 0xc))(&param_1,1);
  return;
}



// 00a50ad0  Mem_CopyEndianSwapped

/* AI name (med): Copies buffer swapping 2/4/8-byte elements in chunks */

void Mem_CopyEndianSwapped(void *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int in_ECX;
  uint uVar4;
  size_t _Size;
  int iVar5;
  uint uVar6;
  undefined1 local_200 [512];
  
  if (*(char *)(in_ECX + 0xc) == '\0') {
    (**(code **)(**(int **)(in_ECX + 8) + 0xc))(param_1,param_2 * param_3);
    return;
  }
  _Size = 0x200;
  iVar2 = (int)(0x200 / (longlong)param_2);
  uVar6 = param_2 * param_3;
  uVar4 = uVar6 & 0x800001ff;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffe00) + 1;
  }
  for (; 0 < (int)uVar6; uVar6 = uVar6 - _Size) {
    if ((int)uVar6 < 0x200) {
      iVar2 = (int)uVar4 / param_2;
      _Size = uVar4;
    }
    memcpy(local_200,param_1,_Size);
    if (param_2 == 2) {
      puVar3 = local_200;
      if (0 < iVar2) {
        iVar5 = iVar2;
        do {
          uVar1 = *puVar3;
          *puVar3 = puVar3[1];
          puVar3[1] = uVar1;
          puVar3 = puVar3 + 2;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    else if (param_2 == 4) {
      if (0 < iVar2) {
        puVar3 = local_200 + 2;
        iVar5 = iVar2;
        do {
          uVar1 = puVar3[-2];
          puVar3[-2] = puVar3[1];
          puVar3[1] = uVar1;
          uVar1 = puVar3[-1];
          puVar3[-1] = *puVar3;
          *puVar3 = uVar1;
          puVar3 = puVar3 + 4;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    else if ((param_2 == 8) && (0 < iVar2)) {
      puVar3 = local_200 + 6;
      iVar5 = iVar2;
      do {
        uVar1 = puVar3[-6];
        puVar3[-6] = puVar3[1];
        puVar3[1] = uVar1;
        uVar1 = puVar3[-5];
        puVar3[-5] = *puVar3;
        *puVar3 = uVar1;
        uVar1 = puVar3[-4];
        puVar3[-4] = puVar3[-1];
        puVar3[-1] = uVar1;
        uVar1 = puVar3[-3];
        puVar3[-3] = puVar3[-2];
        puVar3[-2] = uVar1;
        puVar3 = puVar3 + 8;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    (**(code **)(**(int **)(in_ECX + 8) + 0xc))(local_200,_Size);
    param_1 = (void *)((int)param_1 + _Size);
  }
  return;
}



// 00a50c80  hkSubStreamWriter::vf03_dup

void hkSubStreamWriter::vf03_dup(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00a50c88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 8) + 0xc))();
  return;
}



// 00a50cb0  Havok::hk_00a50cb0

undefined4 Havok::hk_00a50cb0(undefined4 param_1)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 8) + 8))(param_1);
  return param_1;
}



// 00a50cd0  Accessor_GetField8B

/* AI guess (low): Accessor_GetField8 - Returns field at offset 8
   AI name (med): returns field at offset 8, duplicate accessor */

undefined4 Accessor_GetField8B(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 8);
}



// 00a50d20  hkOArchive::ctor_dtor

void hkOArchive::ctor_dtor(int param_1,undefined1 param_2)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[2] = param_1;
  *(undefined1 *)(in_ECX + 3) = param_2;
  if (*(short *)(param_1 + 4) != 0) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  return;
}



// 00a50d90  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[2];
  *in_ECX = hkOArchive::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *in_ECX = vftable;
  return;
}



// 00a50dd0  Wrap_WriteEndianByte

/* AI guess (low): Wrap_WriteTypedByte - Tiny wrapper writing one byte with type codes
   AI name (med): writes one byte through endian-swap copy helper */

void Wrap_WriteEndianByte(undefined1 param_1)

{
  Mem_CopyEndianSwapped(&param_1,2,1);
  return;
}



// 00a50e10  Stream_WriteByte

/* AI name (med): writes one byte via helper */

void Stream_WriteByte(undefined1 param_1)

{
  Mem_CopyEndianSwapped(&param_1,4,1);
  return;
}



// 00a50e30  Stream_WriteU8

/* AI name (med): writes byte through helper with size one */

void Stream_WriteU8(undefined1 param_1)

{
  Mem_CopyEndianSwapped(&param_1,4,1);
  return;
}



// 00a50f70  Havok::hk_00a50f70

void Havok::hk_00a50f70(undefined4 param_1,undefined4 param_2)

{
  Mem_CopyEndianSwapped(param_1,4,param_2);
  return;
}



// 00a510e0  hkOArchive::vf00

void hkOArchive::vf00(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[2];
  *in_ECX = vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x18);
  }
  return;
}



// 00a51180  Map_LookupLinearPair

/* AI name (med): linear search of pair array */

undefined4 Map_LookupLinearPair(int param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    piVar2 = *(int **)(in_ECX + 4);
    do {
      if (*piVar2 == param_1) {
        *param_2 = (*(int **)(in_ECX + 4))[iVar1 * 2 + 1];
        return 0;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 2;
    } while (iVar1 < *(int *)(in_ECX + 8));
  }
  return 1;
}



// 00a511c0  Table_FindNameIgnoreCase

/* AI guess (low): Wrap_Forward_a4deb0 - Forwards to FUN_00a4deb0
   AI name (med): searches name table ignoring case, returns value */

undefined4 Table_FindNameIgnoreCase(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    do {
      iVar1 = String_CompareIgnoreCase
                        (param_1,*(undefined4 *)(*(int *)(in_ECX + 4) + 4 + iVar2 * 8));
      if (iVar1 == 0) {
        *param_2 = *(undefined4 *)(*(int *)(in_ECX + 4) + iVar2 * 8);
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 8));
  }
  return 1;
}



// 00a51210  Havok_WriteObjectArray

/* AI name (med): Havok archive writer over sub-stream array */

void Havok_WriteObjectArray(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  int iVar5;
  
  hkOArchive::ctor_dtor(param_1,(uint)in_ECX & 0xffffff00);
  uVar1 = *in_ECX;
  uVar4 = Str_CountChars(uVar1);
  hkSubStreamWriter::vf03_dup(uVar1,uVar4);
  iVar2 = in_ECX[2];
  iVar5 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = in_ECX[1];
      uVar1 = *(undefined4 *)(iVar3 + 4 + iVar5 * 8);
      uVar4 = Str_CountChars(uVar1);
      hkSubStreamWriter::vf03_dup(uVar1,uVar4);
      Stream_WriteByte(*(undefined4 *)(iVar3 + iVar5 * 8));
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  Stream_WriteByte(iVar2);
  hkBaseObject::ctor_dtor();
  return;
}



// 00a512b0  Crc32_InitAndRun

/* AI name (med): initializes CRC32 stream writer and runs it */

void Crc32_InitAndRun(void)

{
  undefined1 local_c [12];
  
  hkCrc32StreamWriter::ctor_dtor(0);
  Havok_WriteObjectArray(local_c);
  Class_GetInvertedMask8();
  return;
}



// 00a512e0  Havok::hk_00a512e0

uint Havok::hk_00a512e0(uint param_1)

{
  if ((param_1 & 1) == 0) {
    param_1 = param_1 >> 1;
  }
  else {
    param_1 = param_1 >> 1 ^ 0xedb88320;
  }
  if ((param_1 & 1) == 0) {
    param_1 = param_1 >> 1;
  }
  else {
    param_1 = param_1 >> 1 ^ 0xedb88320;
  }
  if ((param_1 & 1) == 0) {
    param_1 = param_1 >> 1;
  }
  else {
    param_1 = param_1 >> 1 ^ 0xedb88320;
  }
  if ((param_1 & 1) == 0) {
    param_1 = param_1 >> 1;
  }
  else {
    param_1 = param_1 >> 1 ^ 0xedb88320;
  }
  if ((param_1 & 1) == 0) {
    param_1 = param_1 >> 1;
  }
  else {
    param_1 = param_1 >> 1 ^ 0xedb88320;
  }
  if ((param_1 & 1) == 0) {
    param_1 = param_1 >> 1;
  }
  else {
    param_1 = param_1 >> 1 ^ 0xedb88320;
  }
  if ((param_1 & 1) == 0) {
    param_1 = param_1 >> 1;
  }
  else {
    param_1 = param_1 >> 1 ^ 0xedb88320;
  }
  if ((param_1 & 1) == 0) {
    return param_1 >> 1;
  }
  return param_1 >> 1 ^ 0xedb88320;
}



// 00a51360  hkCrc32StreamWriter::vf03

int hkCrc32StreamWriter::vf03(int param_1,int param_2)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(in_ECX + 8);
  iVar3 = 0;
  if (0 < param_2) {
    do {
      uVar1 = Havok::hk_00a512e0((*(byte *)(iVar3 + param_1) ^ uVar2) & 0xff);
      iVar3 = iVar3 + 1;
      uVar2 = uVar2 >> 8 ^ uVar1;
    } while (iVar3 < param_2);
  }
  *(uint *)(in_ECX + 8) = uVar2;
  return param_2;
}



// 00a513c0  Class_GetInvertedMask8

/* AI guess (low): Class_GetInvertedMask8 - returns bitwise NOT of field at offset 8
   AI name (med): returns bitwise NOT of field at offset 8 */

uint Class_GetInvertedMask8(void)

{
  int in_ECX;
  
  return ~*(uint *)(in_ECX + 8);
}



// 00a513d0  hkCrc32StreamWriter::vf02

void hkCrc32StreamWriter::vf02(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00a513e0  hkCrc32StreamWriter::ctor_dtor

void hkCrc32StreamWriter::ctor_dtor(uint param_1)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[2] = ~param_1;
  return;
}



// 00a51400  hkCrc32StreamWriter::vf00

void hkCrc32StreamWriter::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x18);
  }
  return;
}



// 00a51440  Stub_NoOpC

/* AI name (med): empty function body */

void Stub_NoOpC(void)

{
  return;
}



// 00a51450  hkBsdSocket::vf02

void hkBsdSocket::vf02(undefined4 param_1)

{
  int in_ECX;
  
  *(bool *)param_1 = *(int *)(in_ECX + 0x20) != -1;
  return;
}



// 00a51460  hkBsdSocket::vf03

void hkBsdSocket::vf03(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) != -1) {
    Ordinal_3(*(int *)(in_ECX + 0x20));
    *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
  }
  return;
}



// 00a51480  w_Ordinal_23

bool w_Ordinal_23(void)

{
  int iVar1;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xc))();
  iVar1 = Ordinal_23(2,1,0);
  in_ECX[8] = iVar1;
  return iVar1 == -1;
}



// 00a514b0  hkBsdSocket::vf04

int hkBsdSocket::vf04(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[8] != -1) {
    iVar1 = Ordinal_16(in_ECX[8],param_1,param_2,0);
    if ((0 < iVar1) && (iVar1 != -1)) {
      return iVar1;
    }
    iVar1 = Ordinal_111();
    if (iVar1 != 0x2733) {
      (**(code **)(*in_ECX + 0xc))();
    }
  }
  return 0;
}



// 00a51500  hkBsdSocket::vf05

int hkBsdSocket::vf05(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[8] != -1) {
    iVar1 = Ordinal_19(in_ECX[8],param_1,param_2,0);
    if ((0 < iVar1) && (iVar1 != -1)) {
      return iVar1;
    }
    iVar1 = Ordinal_111();
    if (iVar1 != 0x2733) {
      (**(code **)(*in_ECX + 0xc))();
    }
  }
  return 0;
}



// 00a51560  hkBsdSocket::vf06

undefined4 hkBsdSocket::vf06(void)

{
  int iVar1;
  int *in_ECX;
  char *unaff_retaddr;
  undefined2 local_10;
  undefined1 auStack_e [14];
  
  memset(&local_10,0,0x10);
  local_10 = 2;
  Ordinal_9();
  if ((int)*unaff_retaddr - 0x30U < 10) {
    Ordinal_10();
  }
  else {
    iVar1 = Ordinal_52(unaff_retaddr);
    if (iVar1 == 0) {
      return 1;
    }
    memcpy(auStack_e + -6,(void *)**(undefined4 **)(iVar1 + 0xc),(int)*(short *)(iVar1 + 10));
  }
  if (in_ECX[8] == -1) {
    (**(code **)(*in_ECX + 0xc))();
    iVar1 = Ordinal_23(2,1,0);
    in_ECX[8] = iVar1;
    if (iVar1 == -1) {
      return 1;
    }
  }
  iVar1 = Ordinal_4(in_ECX[8],auStack_e + -10,0x10);
  if ((iVar1 == -1) && (iVar1 = Ordinal_111(), iVar1 != 0x2733)) {
    (**(code **)(*in_ECX + 0xc))();
    return 1;
  }
  return 0;
}



// 00a51660  Havok::hk_00a51660

/* Source: t.cpp */

void Havok::hk_00a51660(void)

{
  int iVar1;
  undefined1 auStack_398 [520];
  undefined1 local_190 [400];
  
  if (DAT_0195b946 == '\0') {
    iVar1 = Ordinal_115(0x202,local_190);
    if (iVar1 == -1) {
      hkErrStream::ctor_dtor(auStack_398,0x200);
      Log_WriteStringOrNull("(Windows)WSAStartup failed with error!");
      (**(code **)(*DAT_0195b8f4 + 8))
                (3,0x321825f8,auStack_398,".\\stream\\impl\\hkBsdSocket.cpp",0x48);
      hkBaseObject::ctor_dtor();
    }
    DAT_0195b946 = '\x01';
  }
  return;
}



// 00a516e0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBsdSocket::vftable;
  if (in_ECX[8] != -1) {
    Ordinal_3(in_ECX[8]);
    in_ECX[8] = 0xffffffff;
  }
  in_ECX[5] = vftable;
  in_ECX[2] = vftable;
  *in_ECX = vftable;
  return;
}



// 00a518f0  hkBsdSocket::ctor_dtor

void hkBsdSocket::ctor_dtor(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  hkSocket::ReaderAdapter::ctor_dtor();
  *in_ECX = vftable;
  in_ECX[8] = param_1;
  if (param_1 == -1) {
    vf03();
    uVar1 = Ordinal_23(2,1,0);
    in_ECX[8] = uVar1;
  }
  return;
}



// 00a51af0  hkBsdSocket::vf00

void hkBsdSocket::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[8] != -1) {
    Ordinal_3(in_ECX[8]);
    in_ECX[8] = 0xffffffff;
  }
  in_ECX[5] = hkBaseObject::vftable;
  in_ECX[2] = hkBaseObject::vftable;
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x13);
  }
  return;
}



// 00a51b50  Pool_NextSlot

/* AI name (med): returns next index slot, grows pool */

int Pool_NextSlot(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return iVar1 * 0x10 + *in_ECX;
}



// 00a51b80  hkAllCdBodyPairCollector::vf01

void hkAllCdBodyPairCollector::vf01(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  
  if (*(uint *)(in_ECX + 0xc) == (*(uint *)(in_ECX + 0x10) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 8),0x10);
  }
  piVar4 = (int *)(*(int *)(in_ECX + 0xc) * 0x10 + *(int *)(in_ECX + 8));
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  iVar3 = *(int *)(param_1 + 0xc);
  iVar2 = param_1;
  while (iVar1 = iVar3, iVar1 != 0) {
    iVar2 = iVar1;
    iVar3 = *(int *)(iVar1 + 0xc);
  }
  *piVar4 = iVar2;
  piVar4[1] = *(int *)(param_1 + 4);
  iVar3 = *(int *)(param_2 + 0xc);
  iVar2 = param_2;
  while (iVar1 = iVar3, iVar1 != 0) {
    iVar2 = iVar1;
    iVar3 = *(int *)(iVar1 + 0xc);
  }
  piVar4[2] = iVar2;
  piVar4[3] = *(int *)(param_2 + 4);
  return;
}



// 00a51c10  hkSphereShape::vf01

void hkSphereShape::vf01(int *param_1)

{
  (**(code **)(*param_1 + 4))("SphereShape",1);
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00a51c40  hkSphereShape::vf08

undefined4 hkSphereShape::vf08(void)

{
  return 1;
}



// 00a51c50  hkSphereShape::vf0B

void hkSphereShape::vf0B(undefined4 param_1,undefined4 *param_2)

{
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  return;
}



// 00a51c70  hkSphereShape::vf0C

void hkSphereShape::vf0C(undefined4 param_1,int param_2,undefined4 *param_3)

{
  param_2 = param_2 + -1;
  if (-1 < param_2) {
    do {
      param_3[3] = 0;
      param_2 = param_2 + -1;
      param_3[2] = 0;
      param_3[1] = 0;
      *param_3 = 0;
      param_3 = param_3 + 4;
    } while (-1 < param_2);
  }
  return;
}



// 00a51ca0  hkSphereShape::vf0E

void hkSphereShape::vf0E(undefined4 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



// 00a51cc0  hkSphereShape::vf0A

void hkSphereShape::vf0A(undefined4 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



// 00a51ce0  hkSphereShape::vf06

void hkSphereShape::vf06(int param_1,float param_2,float *param_3)

{
  int in_ECX;
  
  param_2 = *(float *)(in_ECX + 0x10) + param_2;
  *param_3 = *(float *)(param_1 + 0x30) - param_2;
  param_3[1] = *(float *)(param_1 + 0x34) - param_2;
  param_3[2] = *(float *)(param_1 + 0x38) - param_2;
  param_3[3] = *(float *)(param_1 + 0x3c) - param_2;
  param_3[4] = *(float *)(param_1 + 0x30) + param_2;
  param_3[5] = *(float *)(param_1 + 0x34) + param_2;
  param_3[6] = *(float *)(param_1 + 0x38) + param_2;
  param_3[7] = param_2 + *(float *)(param_1 + 0x3c);
  return;
}



// 00a51d50  hkSphereShape::vf09

void hkSphereShape::vf09(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x10);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = uVar1;
  return;
}



// 00a51db0  hkSphereShape::ctor_dtor

void hkSphereShape::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[4] = param_1;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = 0;
  in_ECX[3] = 3;
  *in_ECX = vftable;
  return;
}



// 00a51de0  hkSphereShape::vf07

undefined4 hkSphereShape::vf07(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int in_ECX;
  
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtrcSphere";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  Havok::hk_00a51ed0(param_1,*(undefined4 *)(in_ECX + 0x10),param_2,param_3);
  pvVar3 = TlsGetValue(DAT_0195b8f8);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_00f2f250;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return param_1;
}



// 00a51ed0  Havok::hk_00a51ed0

void Havok::hk_00a51ed0(undefined1 *param_1,float param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float local_2c;
  float local_20;
  float local_1c;
  float local_18;
  
  fVar2 = param_2 * param_2;
  fVar3 = param_3[4] - *param_3;
  fVar4 = param_3[5] - param_3[1];
  fVar5 = param_3[6] - param_3[2];
  fVar1 = fVar4 * param_3[1] + fVar3 * *param_3 + fVar5 * param_3[2];
  if (0.0 <= fVar1) {
    *param_1 = 0;
    return;
  }
  fVar3 = fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5;
  if (fVar1 * fVar1 <= fVar2 * fVar3 * 100.0) {
    local_2c = 0.0;
    local_20 = *param_3;
    local_1c = param_3[1];
    local_18 = param_3[2];
  }
  else {
    if (fVar3 < fVar2) goto LAB_00a5217e;
    local_2c = -fVar1;
    fVar1 = local_2c / fVar3;
    fVar4 = 1.0 - fVar1;
    local_20 = param_3[4] * fVar1 + fVar4 * *param_3;
    local_1c = fVar4 * param_3[1] + param_3[5] * fVar1;
    local_18 = fVar4 * param_3[2] + param_3[6] * fVar1;
    fVar1 = 0.0;
  }
  fVar2 = fVar1 * fVar1 -
          ((local_18 * local_18 + local_20 * local_20 + local_1c * local_1c) - fVar2) * fVar3;
  if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
    fVar6 = (float10)_CIsqrt();
    local_2c = (-fVar1 - (float)fVar6) + local_2c;
    fVar1 = fVar3 * param_4[4];
    if (((NAN(fVar1) || NAN(local_2c)) || fVar1 < local_2c == (fVar1 == local_2c)) &&
       (0.0 <= local_2c)) {
      local_2c = local_2c / fVar3;
      param_4[4] = local_2c;
      fVar1 = 1.0 - local_2c;
      *param_4 = param_3[4] * local_2c + fVar1 * *param_3;
      param_4[1] = fVar1 * param_3[1] + param_3[5] * local_2c;
      param_4[2] = param_3[2] * fVar1 + param_3[6] * local_2c;
      param_4[3] = fVar1 * param_3[3] + param_3[7] * local_2c;
      param_2 = 1.0 / param_2;
      *param_4 = param_2 * *param_4;
      param_4[1] = param_4[1] * param_2;
      param_4[2] = param_2 * param_4[2];
      param_4[3] = param_2 * param_4[3];
      param_4[(int)param_4[0x10] + 8] = -NAN;
      *param_1 = 1;
      return;
    }
  }
LAB_00a5217e:
  *param_1 = 0;
  return;
}



// 00a521b0  hkShape::vf04

undefined4 hkShape::vf04(void)

{
  return 0;
}



// 00a521c0  hkShape::vf00

void hkShape::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a52260  hkSphereRepShape::vf00

void hkSphereRepShape::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a522c0  hkConvexShape::vf00

void hkConvexShape::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a52350  hkSphereShape::vf05

undefined4 hkSphereShape::vf05(void)

{
  return 0x14;
}



// 00a52360  hkSphereShape::vf00

void hkSphereShape::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a523a0  Struct32_CopyFields

/* AI name (med): Copies eight dwords from source to destination struct */

void Struct32_CopyFields(undefined4 *param_1)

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
  return;
}



// 00a523e0  hkSimpleClosestContactCollector::vf01

void hkSimpleClosestContactCollector::vf01(undefined4 *param_1)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 8) == '\0') || ((float)param_1[7] < *(float *)(in_ECX + 0x2c))) {
    *(undefined1 *)(in_ECX + 8) = 1;
    *(undefined4 *)(in_ECX + 0x10) = *param_1;
    *(undefined4 *)(in_ECX + 0x14) = param_1[1];
    *(undefined4 *)(in_ECX + 0x18) = param_1[2];
    *(undefined4 *)(in_ECX + 0x1c) = param_1[3];
    *(undefined4 *)(in_ECX + 0x20) = param_1[4];
    *(undefined4 *)(in_ECX + 0x24) = param_1[5];
    *(undefined4 *)(in_ECX + 0x28) = param_1[6];
    *(undefined4 *)(in_ECX + 0x2c) = param_1[7];
    *(undefined4 *)(in_ECX + 4) = param_1[7];
  }
  return;
}



// 00a52460  hkCapsuleShape::vf08

undefined4 hkCapsuleShape::vf08(void)

{
  return 2;
}



// 00a52470  hkCapsuleShape::vf01

void hkCapsuleShape::vf01(int *param_1)

{
  (**(code **)(*param_1 + 4))("CapsuleShape",1);
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00a524a0  hkCapsuleShape::vf0B

void hkCapsuleShape::vf0B(float *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (param_1[2] * (*(float *)(in_ECX + 0x38) - *(float *)(in_ECX + 0x28)) +
      *param_1 * (*(float *)(in_ECX + 0x30) - *(float *)(in_ECX + 0x20)) +
      param_1[1] * (*(float *)(in_ECX + 0x34) - *(float *)(in_ECX + 0x24)) < 0.0) {
    *param_2 = *(undefined4 *)(in_ECX + 0x20);
    param_2[1] = *(undefined4 *)(in_ECX + 0x24);
    param_2[2] = *(undefined4 *)(in_ECX + 0x28);
    param_2[3] = *(undefined4 *)(in_ECX + 0x2c);
    param_2[3] = 0x3f000000;
    return;
  }
  *param_2 = *(undefined4 *)(in_ECX + 0x30);
  param_2[1] = *(undefined4 *)(in_ECX + 0x34);
  param_2[2] = *(undefined4 *)(in_ECX + 0x38);
  param_2[3] = *(undefined4 *)(in_ECX + 0x3c);
  param_2[3] = 0x3f000010;
  return;
}



// 00a52560  hkCapsuleShape::vf0C

void hkCapsuleShape::vf0C(ushort *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  
  iVar3 = param_2 - 1;
  if (3 < (int)param_2) {
    param_2 = param_2 >> 2;
    iVar3 = iVar3 + param_2 * -4;
    puVar1 = param_3;
    puVar4 = param_1;
    do {
      uVar2 = (uint)*puVar4;
      param_1 = puVar4 + 4;
      param_3 = puVar1 + 0x10;
      *puVar1 = *(undefined4 *)(in_ECX + 0x20 + uVar2);
      puVar1[1] = *(undefined4 *)(in_ECX + 0x24 + uVar2);
      puVar1[2] = *(undefined4 *)(in_ECX + 0x28 + uVar2);
      puVar1[3] = *(undefined4 *)(in_ECX + 0x2c + uVar2);
      puVar1[3] = uVar2 | 0x3f000000;
      uVar2 = (uint)puVar4[1];
      puVar1[4] = *(undefined4 *)(in_ECX + 0x20 + uVar2);
      puVar1[5] = *(undefined4 *)(in_ECX + 0x24 + uVar2);
      puVar1[6] = *(undefined4 *)(in_ECX + 0x28 + uVar2);
      puVar1[7] = *(undefined4 *)(in_ECX + 0x2c + uVar2);
      puVar1[7] = uVar2 | 0x3f000000;
      uVar2 = (uint)puVar4[2];
      puVar1[8] = *(undefined4 *)(in_ECX + 0x20 + uVar2);
      puVar1[9] = *(undefined4 *)(in_ECX + 0x24 + uVar2);
      puVar1[10] = *(undefined4 *)(in_ECX + 0x28 + uVar2);
      puVar1[0xb] = *(undefined4 *)(in_ECX + 0x2c + uVar2);
      puVar1[0xb] = uVar2 | 0x3f000000;
      uVar2 = (uint)puVar4[3];
      puVar1[0xc] = *(undefined4 *)(in_ECX + 0x20 + uVar2);
      puVar1[0xd] = *(undefined4 *)(in_ECX + 0x24 + uVar2);
      puVar1[0xe] = *(undefined4 *)(in_ECX + 0x28 + uVar2);
      param_2 = param_2 - 1;
      puVar1[0xf] = *(undefined4 *)(in_ECX + 0x2c + uVar2);
      puVar1[0xf] = uVar2 | 0x3f000000;
      puVar1 = param_3;
      puVar4 = param_1;
    } while (param_2 != 0);
  }
  for (; -1 < iVar3; iVar3 = iVar3 + -1) {
    uVar2 = (uint)*param_1;
    param_1 = param_1 + 1;
    *param_3 = *(undefined4 *)(in_ECX + 0x20 + uVar2);
    param_3[1] = *(undefined4 *)(in_ECX + 0x24 + uVar2);
    param_3[2] = *(undefined4 *)(in_ECX + 0x28 + uVar2);
    param_3[3] = *(undefined4 *)(in_ECX + 0x2c + uVar2);
    param_3[3] = uVar2 | 0x3f000000;
    param_3 = param_3 + 4;
  }
  return;
}



// 00a52690  hkCapsuleShape::vf0E

void hkCapsuleShape::vf0E(float *param_1)

{
  int in_ECX;
  
  *param_1 = *(float *)(in_ECX + 0x20) + *(float *)(in_ECX + 0x30);
  param_1[1] = *(float *)(in_ECX + 0x24) + *(float *)(in_ECX + 0x34);
  param_1[2] = *(float *)(in_ECX + 0x28) + *(float *)(in_ECX + 0x38);
  param_1[3] = *(float *)(in_ECX + 0x2c) + *(float *)(in_ECX + 0x3c);
  *param_1 = *param_1 * 0.5;
  param_1[1] = param_1[1] * 0.5;
  param_1[2] = param_1[2] * 0.5;
  param_1[3] = param_1[3] * 0.5;
  return;
}



// 00a526e0  hkCapsuleShape::vf0A

void hkCapsuleShape::vf0A(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x30);
  param_1[1] = *(undefined4 *)(in_ECX + 0x34);
  param_1[2] = *(undefined4 *)(in_ECX + 0x38);
  param_1[3] = *(undefined4 *)(in_ECX + 0x3c);
  return;
}



// 00a52700  hkCapsuleShape::vf09

void hkCapsuleShape::vf09(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x20);
  param_1[1] = *(undefined4 *)(in_ECX + 0x24);
  param_1[2] = *(undefined4 *)(in_ECX + 0x28);
  param_1[3] = *(undefined4 *)(in_ECX + 0x2c);
  param_1[4] = *(undefined4 *)(in_ECX + 0x30);
  param_1[5] = *(undefined4 *)(in_ECX + 0x34);
  param_1[6] = *(undefined4 *)(in_ECX + 0x38);
  param_1[7] = *(undefined4 *)(in_ECX + 0x3c);
  return;
}



// 00a52740  Havok::hk_00a52740

void Havok::hk_00a52740(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                       float *param_6,float *param_7,float *param_8,float *param_9)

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
  float local_50;
  float fStack_4c;
  
  fVar1 = param_2[2] * param_4[2] + param_2[1] * param_4[1] + *param_4 * *param_2;
  fVar2 = (param_3[1] - param_1[1]) * param_4[1] + (*param_3 - *param_1) * *param_4 +
          (param_3[2] - param_1[2]) * param_4[2];
  fVar6 = param_4[2] * param_4[2] + *param_4 * *param_4 + param_4[1] * param_4[1];
  fVar4 = fVar6 * (param_2[2] * param_2[2] + *param_2 * *param_2 + param_2[1] * param_2[1]);
  fVar3 = fVar4 - fVar1 * fVar1;
  if (ABS(fVar3) <= (ABS(fVar4) + fVar1 * fVar1) * 9.536743e-07) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = ((*param_2 * (*param_3 - *param_1) + param_2[1] * (param_3[1] - param_1[1]) +
             param_2[2] * (param_3[2] - param_1[2])) * fVar6 - fVar2 * fVar1) / fVar3;
  }
  *param_6 = fVar3;
  fVar6 = (fVar1 * *param_6 - fVar2) / fVar6;
  *param_7 = fVar6;
  fVar1 = param_1[3];
  fVar2 = *param_6;
  local_50 = (float)*(undefined8 *)param_1;
  local_50 = fVar2 * *param_2 + local_50;
  fStack_4c = (float)((ulonglong)*(undefined8 *)param_1 >> 0x20);
  fStack_4c = fVar2 * param_2[1] + fStack_4c;
  fVar7 = param_2[2] * fVar2 + param_1[2];
  fVar3 = param_2[3];
  fVar4 = param_3[3];
  fVar8 = *param_3 + fVar6 * *param_4;
  fVar10 = fVar6 * param_4[1] + param_3[1];
  fVar9 = param_4[2] * fVar6 + param_3[2];
  fVar5 = param_4[3];
  fVar11 = local_50 - fVar8;
  fVar12 = fStack_4c - fVar10;
  fVar13 = fVar7 - fVar9;
  *param_8 = local_50;
  param_8[1] = fStack_4c;
  param_8[2] = fVar7;
  param_8[3] = fVar2 * fVar3 + fVar1;
  *param_9 = fVar8;
  param_9[1] = fVar10;
  param_9[2] = fVar9;
  param_9[3] = fVar6 * fVar5 + fVar4;
  *param_5 = fVar13 * fVar13 + fVar11 * fVar11 + fVar12 * fVar12;
  return;
}



// 00a529e0  Havok::hk_00a529e0

void Havok::hk_00a529e0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar3 = *param_3 - *param_2;
  fVar4 = param_3[1] - param_2[1];
  fVar5 = param_3[2] - param_2[2];
  fVar1 = param_3[3];
  fVar2 = param_2[3];
  fVar6 = fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5;
  fVar7 = -(fVar5 * (param_2[2] - param_1[2]) +
           fVar4 * (param_2[1] - param_1[1]) + fVar3 * (*param_2 - *param_1));
  if (!NAN(fVar7) && fVar7 < 0.0 != (fVar7 == 0.0)) {
    *param_4 = *param_2;
    param_4[1] = param_2[1];
    param_4[2] = param_2[2];
    param_4[3] = param_2[3];
    return;
  }
  if ((NAN(fVar6) || NAN(fVar7)) || fVar6 < fVar7 == (fVar6 == fVar7)) {
    fVar7 = fVar7 / fVar6;
    *param_4 = *param_2 + fVar7 * fVar3;
    param_4[1] = fVar4 * fVar7 + param_2[1];
    param_4[2] = fVar5 * fVar7 + param_2[2];
    param_4[3] = fVar7 * (fVar1 - fVar2) + param_2[3];
    return;
  }
  *param_4 = *param_3;
  param_4[1] = param_3[1];
  param_4[2] = param_3[2];
  param_4[3] = param_3[3];
  return;
}



// 00a52b50  hkCapsuleShape::ctor_dtor

void hkCapsuleShape::ctor_dtor(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[4] = param_3;
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = 0;
  in_ECX[3] = 7;
  *in_ECX = vftable;
  in_ECX[8] = *param_1;
  in_ECX[9] = param_1[1];
  in_ECX[10] = param_1[2];
  in_ECX[0xb] = param_1[3];
  in_ECX[0xc] = *param_2;
  in_ECX[0xd] = param_2[1];
  in_ECX[0xe] = param_2[2];
  in_ECX[0xf] = param_2[3];
  in_ECX[0xb] = param_3;
  in_ECX[0xf] = param_3;
  return;
}



// 00a52bc0  hkCapsuleShape::vf06

void hkCapsuleShape::vf06(float *param_1,float param_2,float *param_3)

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
  int in_ECX;
  float *pfVar17;
  int iVar18;
  float local_80;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20 [7];
  
  fVar4 = *param_1;
  param_2 = *(float *)(in_ECX + 0x10) + param_2;
  fVar5 = param_1[1];
  fVar6 = param_1[2];
  fVar7 = param_1[4];
  fVar8 = param_1[5];
  fVar9 = param_1[6];
  fVar10 = param_1[8];
  fVar11 = param_1[9];
  fVar12 = param_1[10];
  fVar13 = param_1[0xc];
  fVar14 = param_1[0xd];
  fVar15 = param_1[0xe];
  iVar18 = 1;
  pfVar16 = local_20 + 2;
  pfVar17 = (float *)(in_ECX + 0x38);
  do {
    fVar1 = pfVar17[-2];
    iVar18 = iVar18 + -1;
    fVar2 = pfVar17[-1];
    fVar3 = *pfVar17;
    pfVar16[-2] = fVar13 + fVar3 * fVar10 + fVar1 * fVar4 + fVar2 * fVar7;
    pfVar16[-1] = fVar11 * fVar3 + fVar5 * fVar1 + fVar8 * fVar2 + fVar14;
    *pfVar16 = fVar3 * fVar12 + fVar1 * fVar6 + fVar9 * fVar2 + fVar15;
    pfVar16[1] = 0.0;
    pfVar16 = pfVar16 + -4;
    pfVar17 = pfVar17 + -4;
  } while (-1 < iVar18);
  if (local_20[0] <= local_30) {
    local_80 = local_20[0];
  }
  else {
    local_80 = local_30;
  }
  fVar4 = local_80;
  *param_3 = local_80;
  if (local_20[1] <= local_2c) {
    fVar5 = local_20[1];
  }
  else {
    fVar5 = local_2c;
  }
  param_3[1] = fVar5;
  if (local_20[2] <= local_28) {
    fVar6 = local_20[2];
  }
  else {
    fVar6 = local_28;
  }
  param_3[2] = fVar6;
  if (local_20[3] <= local_24) {
    local_80 = local_20[3];
  }
  else {
    local_80 = local_24;
  }
  *param_3 = fVar4 - param_2;
  param_3[1] = fVar5 - param_2;
  param_3[2] = fVar6 - param_2;
  param_3[3] = local_80 - param_2;
  if (local_30 <= local_20[0]) {
    local_30 = local_20[0];
  }
  param_3[4] = local_30;
  if (local_2c <= local_20[1]) {
    local_2c = local_20[1];
  }
  param_3[5] = local_2c;
  if (local_28 <= local_20[2]) {
    local_28 = local_20[2];
  }
  param_3[6] = local_28;
  if (local_24 <= local_20[3]) {
    local_24 = local_20[3];
  }
  param_3[7] = local_24;
  param_3[4] = param_3[4] + param_2;
  param_3[5] = param_3[5] + param_2;
  param_3[6] = param_3[6] + param_2;
  param_3[7] = param_2 + param_3[7];
  return;
}



// 00a52e30  hkCapsuleShape::vf07

undefined1 * hkCapsuleShape::vf07(undefined1 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  bool bVar2;
  undefined8 uVar3;
  float fVar4;
  DWORD DVar5;
  LPVOID pvVar6;
  int iVar7;
  float *pfVar8;
  char *pcVar9;
  int in_ECX;
  undefined4 *puVar10;
  float *pfVar11;
  float10 fVar12;
  float local_a4;
  float *local_a0;
  float local_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float local_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float local_6c;
  float local_68;
  float fStack_64;
  undefined1 uStack_55;
  int local_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_20 [28];
  
  local_54 = in_ECX;
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar10 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar10 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar10 = "TtrcCapsule";
    uVar3 = rdtsc();
    local_9c = (float)uVar3;
    puVar10[1] = local_9c;
    *(undefined4 **)((int)pvVar6 + 4) = puVar10 + 3;
  }
  pfVar8 = (float *)(in_ECX + 0x30);
  pfVar11 = (float *)(in_ECX + 0x20);
  local_a0 = pfVar8;
  Havok::hk_00a529e0(param_2,pfVar11,pfVar8,&local_90);
  local_70 = *param_2 - local_90;
  local_6c = param_2[1] - local_8c;
  local_68 = param_2[2] - local_88;
  local_a4 = local_68 * local_68 + local_70 * local_70 + local_6c * local_6c;
  fVar12 = (float10)_CIsqrt();
  local_a4 = (float)fVar12;
  if (*(float *)(local_54 + 0x10) <= local_a4) {
    fStack_98 = 3.40282e+38;
    local_70 = param_2[4] - *param_2;
    local_6c = param_2[5] - param_2[1];
    local_68 = param_2[6] - param_2[2];
    fStack_64 = param_2[7] - param_2[3];
    local_90 = *pfVar8 - *pfVar11;
    local_8c = *(float *)(in_ECX + 0x34) - *(float *)(in_ECX + 0x24);
    local_88 = *(float *)(in_ECX + 0x38) - *(float *)(in_ECX + 0x28);
    fStack_84 = *(float *)(in_ECX + 0x3c) - *(float *)(in_ECX + 0x2c);
    Havok::hk_00a52740(param_2,&local_70,pfVar11,&local_90,&fStack_98,&local_9c,&local_a4,auStack_20
                       ,&fStack_80);
    iVar7 = local_54;
    local_a4 = *(float *)(local_54 + 0x10) * *(float *)(local_54 + 0x10);
    if (fStack_98 <= local_a4) {
      local_a4 = local_88 * local_88 + local_90 * local_90 + local_8c * local_8c;
      if (local_a4 <= 1.1920929e-07) {
        fStack_94 = 0.0;
        fStack_78 = 0.0;
        fStack_7c = 0.0;
        fStack_80 = 0.0;
      }
      else {
        fVar12 = (float10)_CIsqrt();
        fStack_94 = (float)fVar12;
        fStack_78 = 1.0 / fStack_94;
        fStack_80 = fStack_78 * local_90;
        fStack_7c = local_8c * fStack_78;
        fStack_78 = fStack_78 * local_88;
      }
      fVar1 = -(fStack_78 * local_68 + local_6c * fStack_7c + local_70 * fStack_80);
      local_90 = fVar1 * fStack_80 + local_70;
      local_8c = fVar1 * fStack_7c + local_6c;
      local_88 = fStack_78 * fVar1 + local_68;
      local_a4 = *(float *)(iVar7 + 0x10) * *(float *)(iVar7 + 0x10) - fStack_98;
      fVar12 = (float10)_CIsqrt();
      fStack_98 = (float)fVar12;
      local_a4 = local_88 * local_88 + local_90 * local_90 + local_8c * local_8c;
      if (local_a4 == 0.0) {
        fStack_98 = -1.0;
      }
      else {
        fVar12 = (float10)_CIsqrt();
        local_a4 = (1.0 / (float)fVar12) * fStack_98;
        fStack_98 = local_9c - local_a4;
      }
      fVar1 = param_3[4];
      if ((NAN(fVar1) || NAN(fStack_98)) || fVar1 < fStack_98 == (fVar1 == fStack_98)) {
        fVar4 = *(float *)(in_ECX + 0x28) * fStack_78 +
                *pfVar11 * fStack_80 + fStack_7c * *(float *)(in_ECX + 0x24);
        fVar1 = 1.0 - fStack_98;
        local_90 = param_2[4] * fStack_98 + fVar1 * *param_2;
        local_8c = param_2[1] * fVar1 + param_2[5] * fStack_98;
        local_88 = param_2[2] * fVar1 + param_2[6] * fStack_98;
        fStack_84 = param_2[7] * fStack_98 + param_2[3] * fVar1;
        local_9c = (local_88 * fStack_78 + local_90 * fStack_80 + local_8c * fStack_7c) - fVar4;
        if (((0.0 <= fStack_98) && (0.0 < local_9c)) && (local_9c < fStack_94)) {
          fVar1 = local_9c / fStack_94;
          local_a4 = 1.0 - fVar1;
          local_70 = local_a4 * *pfVar11 + *local_a0 * fVar1;
          local_6c = local_a0[1] * fVar1 + *(float *)(in_ECX + 0x24) * local_a4;
          local_68 = local_a0[2] * fVar1 + *(float *)(in_ECX + 0x28) * local_a4;
          fStack_64 = local_a4 * *(float *)(in_ECX + 0x2c) + local_a0[3] * fVar1;
          fStack_80 = local_90 - local_70;
          fStack_7c = local_8c - local_6c;
          fStack_78 = local_88 - local_68;
          fStack_74 = fStack_84 - fStack_64;
          local_a0 = (float *)(fStack_78 * fStack_78 + fStack_7c * fStack_7c + fStack_80 * fStack_80
                              );
          if ((float)local_a0 == 0.0) {
            fStack_94 = 0.0;
          }
          else {
            fVar12 = (float10)_CIsqrt();
            local_a0 = (float *)(float)fVar12;
            fStack_94 = 1.0 / (float)local_a0;
          }
          fVar1 = param_3[0x10];
          fStack_80 = fStack_94 * fStack_80;
          param_3[5] = 2.8026e-45;
          *param_1 = 1;
          fStack_7c = fStack_7c * fStack_94;
          fStack_78 = fStack_78 * fStack_94;
          fStack_74 = fStack_94 * fStack_74;
          *param_3 = fStack_80;
          param_3[1] = fStack_7c;
          param_3[2] = fStack_78;
          param_3[3] = fStack_74;
          param_3[4] = fStack_98;
          param_3[(int)fVar1 + 8] = -NAN;
          pvVar6 = TlsGetValue(DAT_0195b8f8);
          puVar10 = *(undefined4 **)((int)pvVar6 + 4);
          if (puVar10 < *(undefined4 **)((int)pvVar6 + 0xc)) {
            *puVar10 = &DAT_00f2f250;
            uVar3 = rdtsc();
            puVar10[1] = (int)uVar3;
            *(undefined4 **)((int)pvVar6 + 4) = puVar10 + 3;
            return param_1;
          }
          return param_1;
        }
        fVar1 = fStack_78 * param_2[2] + *param_2 * fStack_80 + param_2[1] * fStack_7c;
        fStack_94 = (fVar1 - fVar4) / fStack_94;
        local_a4 = 1.0 - fStack_94;
        local_70 = local_a4 * *pfVar11 + *local_a0 * fStack_94;
        local_6c = local_a0[1] * fStack_94 + *(float *)(in_ECX + 0x24) * local_a4;
        local_68 = local_a4 * *(float *)(in_ECX + 0x28) + local_a0[2] * fStack_94;
        local_90 = *param_2 - local_70;
        local_8c = param_2[1] - local_6c;
        local_88 = param_2[2] - local_68;
        local_a0 = (float *)(local_88 * local_88 + local_8c * local_8c + local_90 * local_90);
        fStack_94 = fVar1;
        fVar12 = (float10)_CIsqrt();
        local_a0 = (float *)(float)fVar12;
        if (((float)local_a0 <= *(float *)(local_54 + 0x10)) || (0.0 <= fStack_98)) {
          bVar2 = 0.0 < local_9c;
          uStack_30 = 0;
          uStack_2c = 0;
          iVar7 = ((uint)bVar2 + 2) * 0x10;
          fStack_50 = *param_2 - *(float *)(iVar7 + local_54);
          pfVar8 = (float *)(iVar7 + local_54);
          fStack_4c = param_2[1] - pfVar8[1];
          fStack_48 = param_2[2] - pfVar8[2];
          fStack_44 = param_2[3] - pfVar8[3];
          fStack_40 = param_2[4] - *pfVar8;
          fStack_3c = param_2[5] - pfVar8[1];
          fStack_38 = param_2[6] - pfVar8[2];
          fStack_34 = param_2[7] - pfVar8[3];
          pcVar9 = (char *)Havok::hk_00a51ed0(&uStack_55,*(undefined4 *)(local_54 + 0x10),&fStack_50
                                              ,param_3);
          DVar5 = DAT_0195b8f8;
          if (*pcVar9 == '\0') {
            *param_1 = 0;
            pvVar6 = TlsGetValue(DVar5);
            puVar10 = *(undefined4 **)((int)pvVar6 + 4);
            if (*(undefined4 **)((int)pvVar6 + 0xc) <= puVar10) {
              return param_1;
            }
            *puVar10 = &DAT_00f2f250;
            uVar3 = rdtsc();
            local_a0 = (float *)uVar3;
          }
          else {
            param_3[5] = (float)(uint)bVar2;
            DVar5 = DAT_0195b8f8;
            *param_1 = 1;
            pvVar6 = TlsGetValue(DVar5);
            puVar10 = *(undefined4 **)((int)pvVar6 + 4);
            if (*(undefined4 **)((int)pvVar6 + 0xc) <= puVar10) {
              return param_1;
            }
            *puVar10 = &DAT_00f2f250;
            uVar3 = rdtsc();
            local_a0 = (float *)uVar3;
          }
          goto LAB_00a535c0;
        }
      }
    }
  }
  DVar5 = DAT_0195b8f8;
  *param_1 = 0;
  pvVar6 = TlsGetValue(DVar5);
  puVar10 = *(undefined4 **)((int)pvVar6 + 4);
  if (*(undefined4 **)((int)pvVar6 + 0xc) <= puVar10) {
    return param_1;
  }
  *puVar10 = &DAT_00f2f250;
  uVar3 = rdtsc();
  local_a0 = (float *)uVar3;
LAB_00a535c0:
  puVar10[1] = local_a0;
  *(undefined4 **)((int)pvVar6 + 4) = puVar10 + 3;
  return param_1;
}



// 00a536b0  hkCapsuleShape::vf05

undefined4 hkCapsuleShape::vf05(void)

{
  return 0x40;
}



// 00a536d0  hkCapsuleShape::vf00

void hkCapsuleShape::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a53710  Mat4_TransformRange

/* AI name (med): transforms 0x10-stride vector range by matrix */

void Mat4_TransformRange(float *param_1,int param_2,int param_3,int param_4)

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



// 00a53880  hkTriangleShape::vf01

void hkTriangleShape::vf01(int *param_1)

{
  (**(code **)(*param_1 + 4))("TriangleShp",1);
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00a538d0  hkTriangleShape::vf08

int hkTriangleShape::vf08(void)

{
  int in_ECX;
  
  return (*(byte *)(in_ECX + 0x17) + 1) * 3;
}



// 00a538e0  hkTriangleShape::vf0A

void hkTriangleShape::vf0A(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x20);
  param_1[1] = *(undefined4 *)(in_ECX + 0x24);
  param_1[2] = *(undefined4 *)(in_ECX + 0x28);
  param_1[3] = *(undefined4 *)(in_ECX + 0x2c);
  return;
}



// 00a53900  hkTriangleShape::vf0C

void hkTriangleShape::vf0C(ushort *param_1,uint param_2,float *param_3)

{
  float fVar1;
  int in_ECX;
  ushort *puVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  
  iVar3 = param_2 - 1;
  if (3 < (int)param_2) {
    param_2 = param_2 >> 2;
    iVar3 = iVar3 + param_2 * -4;
    pfVar5 = param_3;
    puVar2 = param_1;
    do {
      pfVar4 = (float *)((*(int *)(&DAT_0110f644 + (uint)*puVar2 * 4) + 2) * 0x10 + in_ECX);
      *pfVar5 = *pfVar4;
      pfVar5[1] = pfVar4[1];
      pfVar5[2] = pfVar4[2];
      pfVar5[3] = pfVar4[3];
      fVar1 = *(float *)(&DAT_0110f65c + (uint)*puVar2 * 4);
      *pfVar5 = *(float *)(in_ECX + 0x50) * fVar1 + *pfVar5;
      pfVar5[1] = *(float *)(in_ECX + 0x54) * fVar1 + pfVar5[1];
      pfVar5[2] = *(float *)(in_ECX + 0x58) * fVar1 + pfVar5[2];
      pfVar5[3] = fVar1 * *(float *)(in_ECX + 0x5c) + pfVar5[3];
      pfVar5[3] = (float)(*puVar2 | 0x3f000000);
      pfVar4 = (float *)((*(int *)(&DAT_0110f644 + (uint)puVar2[1] * 4) + 2) * 0x10 + in_ECX);
      pfVar5[4] = *pfVar4;
      pfVar5[5] = pfVar4[1];
      pfVar5[6] = pfVar4[2];
      pfVar5[7] = pfVar4[3];
      fVar1 = *(float *)(&DAT_0110f65c + (uint)puVar2[1] * 4);
      pfVar5[4] = *(float *)(in_ECX + 0x50) * fVar1 + pfVar5[4];
      pfVar5[5] = *(float *)(in_ECX + 0x54) * fVar1 + pfVar5[5];
      pfVar5[6] = *(float *)(in_ECX + 0x58) * fVar1 + pfVar5[6];
      pfVar5[7] = fVar1 * *(float *)(in_ECX + 0x5c) + pfVar5[7];
      pfVar5[7] = (float)(puVar2[1] | 0x3f000000);
      pfVar4 = (float *)((*(int *)(&DAT_0110f644 + (uint)puVar2[2] * 4) + 2) * 0x10 + in_ECX);
      pfVar5[8] = *pfVar4;
      pfVar5[9] = pfVar4[1];
      pfVar5[10] = pfVar4[2];
      param_1 = puVar2 + 4;
      pfVar5[0xb] = pfVar4[3];
      param_3 = pfVar5 + 0x10;
      fVar1 = *(float *)(&DAT_0110f65c + (uint)puVar2[2] * 4);
      pfVar5[8] = *(float *)(in_ECX + 0x50) * fVar1 + pfVar5[8];
      pfVar5[9] = *(float *)(in_ECX + 0x54) * fVar1 + pfVar5[9];
      pfVar5[10] = *(float *)(in_ECX + 0x58) * fVar1 + pfVar5[10];
      pfVar5[0xb] = fVar1 * *(float *)(in_ECX + 0x5c) + pfVar5[0xb];
      pfVar5[0xb] = (float)(puVar2[2] | 0x3f000000);
      pfVar4 = (float *)((*(int *)(&DAT_0110f644 + (uint)puVar2[3] * 4) + 2) * 0x10 + in_ECX);
      pfVar5[0xc] = *pfVar4;
      pfVar5[0xd] = pfVar4[1];
      pfVar5[0xe] = pfVar4[2];
      pfVar5[0xf] = pfVar4[3];
      fVar1 = *(float *)(&DAT_0110f65c + (uint)puVar2[3] * 4);
      pfVar5[0xc] = *(float *)(in_ECX + 0x50) * fVar1 + pfVar5[0xc];
      pfVar5[0xd] = *(float *)(in_ECX + 0x54) * fVar1 + pfVar5[0xd];
      pfVar5[0xe] = *(float *)(in_ECX + 0x58) * fVar1 + pfVar5[0xe];
      pfVar5[0xf] = fVar1 * *(float *)(in_ECX + 0x5c) + pfVar5[0xf];
      param_2 = param_2 - 1;
      pfVar5[0xf] = (float)(puVar2[3] | 0x3f000000);
      pfVar5 = param_3;
      puVar2 = param_1;
    } while (param_2 != 0);
  }
  for (; -1 < iVar3; iVar3 = iVar3 + -1) {
    pfVar5 = (float *)((*(int *)(&DAT_0110f644 + (uint)*param_1 * 4) + 2) * 0x10 + in_ECX);
    *param_3 = *pfVar5;
    param_3[1] = pfVar5[1];
    param_3[2] = pfVar5[2];
    param_3[3] = pfVar5[3];
    fVar1 = *(float *)(&DAT_0110f65c + (uint)*param_1 * 4);
    *param_3 = *(float *)(in_ECX + 0x50) * fVar1 + *param_3;
    param_3[1] = *(float *)(in_ECX + 0x54) * fVar1 + param_3[1];
    param_3[2] = *(float *)(in_ECX + 0x58) * fVar1 + param_3[2];
    param_3[3] = fVar1 * *(float *)(in_ECX + 0x5c) + param_3[3];
    param_3[3] = (float)(*param_1 | 0x3f000000);
    param_3 = param_3 + 4;
    param_1 = param_1 + 1;
  }
  return;
}



// 00a53bb0  hkTriangleShape::vf0E

void hkTriangleShape::vf0E(float *param_1)

{
  int in_ECX;
  
  *param_1 = *(float *)(in_ECX + 0x20) + *(float *)(in_ECX + 0x30);
  param_1[1] = *(float *)(in_ECX + 0x24) + *(float *)(in_ECX + 0x34);
  param_1[2] = *(float *)(in_ECX + 0x28) + *(float *)(in_ECX + 0x38);
  param_1[3] = *(float *)(in_ECX + 0x2c) + *(float *)(in_ECX + 0x3c);
  *param_1 = *(float *)(in_ECX + 0x30) + *param_1;
  param_1[1] = *(float *)(in_ECX + 0x34) + param_1[1];
  param_1[2] = *(float *)(in_ECX + 0x38) + param_1[2];
  param_1[3] = *(float *)(in_ECX + 0x3c) + param_1[3];
  *param_1 = *param_1 * 0.33333334;
  param_1[1] = param_1[1] * 0.33333334;
  param_1[2] = param_1[2] * 0.33333334;
  param_1[3] = param_1[3] * 0.33333334;
  return;
}



// 00a53c20  Havok::hk_00a53c20

void Havok::hk_00a53c20(float *param_1)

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
  float *in_EAX;
  float *in_ECX;
  float *unaff_ESI;
  float10 fVar14;
  float local_34;
  
  fVar1 = *in_EAX;
  fVar2 = *param_1;
  fVar3 = in_EAX[1];
  fVar4 = param_1[1];
  fVar5 = in_EAX[2];
  fVar6 = param_1[2];
  fVar7 = *in_ECX;
  fVar8 = *in_EAX;
  fVar9 = in_ECX[1];
  fVar10 = in_EAX[1];
  fVar11 = in_ECX[2];
  fVar12 = in_EAX[2];
  fVar13 = (fVar3 - fVar4) * (fVar11 - fVar12) - (fVar5 - fVar6) * (fVar9 - fVar10);
  *unaff_ESI = fVar13;
  fVar5 = (fVar7 - fVar8) * (fVar5 - fVar6) - (fVar1 - fVar2) * (fVar11 - fVar12);
  unaff_ESI[1] = fVar5;
  fVar1 = (fVar9 - fVar10) * (fVar1 - fVar2) - (fVar7 - fVar8) * (fVar3 - fVar4);
  unaff_ESI[2] = fVar1;
  unaff_ESI[3] = 0.0;
  if (fVar1 * fVar1 + fVar13 * fVar13 + fVar5 * fVar5 == 0.0) {
    local_34 = 0.0;
  }
  else {
    fVar14 = (float10)_CIsqrt();
    local_34 = 1.0 / (float)fVar14;
  }
  *unaff_ESI = local_34 * fVar13;
  unaff_ESI[1] = local_34 * fVar5;
  unaff_ESI[2] = local_34 * fVar1;
  unaff_ESI[3] = local_34 * 0.0;
  return;
}



// 00a53d60  hkTriangleShape::vf06

void hkTriangleShape::vf06(undefined4 param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_ECX;
  float local_48;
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
  
  param_2 = *(float *)(in_ECX + 0x10) + param_2;
  Mat34_TransformPoint(param_1,in_ECX + 0x20);
  Mat34_TransformPoint(param_1,in_ECX + 0x30);
  Mat34_TransformPoint(param_1,in_ECX + 0x40);
  if (local_30 <= local_40) {
    fVar1 = local_30;
  }
  else {
    fVar1 = local_40;
  }
  *param_3 = fVar1;
  if (local_2c <= local_3c) {
    local_48 = local_2c;
  }
  else {
    local_48 = local_3c;
  }
  param_3[1] = local_48;
  if (local_28 <= local_38) {
    local_48 = local_28;
  }
  else {
    local_48 = local_38;
  }
  param_3[2] = local_48;
  if (local_24 <= local_34) {
    local_48 = local_24;
  }
  else {
    local_48 = local_34;
  }
  param_3[3] = local_48;
  if (local_40 <= local_30) {
    local_40 = local_30;
  }
  param_3[4] = local_40;
  if (local_3c <= local_2c) {
    local_3c = local_2c;
  }
  param_3[5] = local_3c;
  if (local_38 <= local_28) {
    local_38 = local_28;
  }
  param_3[6] = local_38;
  if (local_34 <= local_24) {
    local_34 = local_24;
  }
  param_3[7] = local_34;
  if (local_20 <= *param_3) {
    local_48 = local_20;
  }
  else {
    local_48 = *param_3;
  }
  *param_3 = local_48;
  if (local_1c <= param_3[1]) {
    local_48 = local_1c;
  }
  else {
    local_48 = param_3[1];
  }
  param_3[1] = local_48;
  if (local_18 <= param_3[2]) {
    local_48 = local_18;
  }
  else {
    local_48 = param_3[2];
  }
  param_3[2] = local_48;
  if (local_14 <= param_3[3]) {
    local_48 = local_14;
  }
  else {
    local_48 = param_3[3];
  }
  param_3[3] = local_48;
  if (local_20 < param_3[4]) {
    local_20 = param_3[4];
  }
  param_3[4] = local_20;
  if (local_1c < param_3[5]) {
    local_1c = param_3[5];
  }
  param_3[5] = local_1c;
  if (local_18 < param_3[6]) {
    local_18 = param_3[6];
  }
  param_3[6] = local_18;
  if (local_14 < param_3[7]) {
    local_14 = param_3[7];
  }
  param_3[7] = local_14;
  fVar1 = *(float *)(in_ECX + 0x50) + *param_3;
  fVar2 = *(float *)(in_ECX + 0x54) + param_3[1];
  fVar3 = *(float *)(in_ECX + 0x58) + param_3[2];
  fVar4 = *(float *)(in_ECX + 0x5c) + param_3[3];
  if (*param_3 < fVar1) {
    fVar1 = *param_3;
  }
  *param_3 = fVar1;
  if (param_3[1] < fVar2) {
    fVar2 = param_3[1];
  }
  param_3[1] = fVar2;
  if (param_3[2] < fVar3) {
    fVar3 = param_3[2];
  }
  param_3[2] = fVar3;
  if (param_3[3] < fVar4) {
    fVar4 = param_3[3];
  }
  param_3[3] = fVar4;
  fVar1 = param_3[4] + *(float *)(in_ECX + 0x50);
  fVar2 = *(float *)(in_ECX + 0x54) + param_3[5];
  fVar3 = *(float *)(in_ECX + 0x58) + param_3[6];
  fVar4 = *(float *)(in_ECX + 0x5c) + param_3[7];
  if (fVar1 < param_3[4]) {
    fVar1 = param_3[4];
  }
  param_3[4] = fVar1;
  if (fVar2 < param_3[5]) {
    fVar2 = param_3[5];
  }
  param_3[5] = fVar2;
  if (fVar3 < param_3[6]) {
    fVar3 = param_3[6];
  }
  param_3[6] = fVar3;
  if (fVar4 < param_3[7]) {
    fVar4 = param_3[7];
  }
  param_3[7] = fVar4;
  *param_3 = *param_3 - param_2;
  param_3[1] = param_3[1] - param_2;
  param_3[2] = param_3[2] - param_2;
  param_3[3] = param_3[3] - param_2;
  param_3[4] = param_3[4] + param_2;
  param_3[5] = param_2 + param_3[5];
  param_3[6] = param_3[6] + param_2;
  param_3[7] = param_2 + param_3[7];
  return;
}



// 00a54170  hkTriangleShape::vf09

void hkTriangleShape::vf09(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x20);
  param_1[1] = *(undefined4 *)(in_ECX + 0x24);
  param_1[2] = *(undefined4 *)(in_ECX + 0x28);
  param_1[3] = *(undefined4 *)(in_ECX + 0x2c);
  param_1[3] = *(undefined4 *)(in_ECX + 0x10);
  param_1[4] = *(undefined4 *)(in_ECX + 0x30);
  param_1[5] = *(undefined4 *)(in_ECX + 0x34);
  param_1[6] = *(undefined4 *)(in_ECX + 0x38);
  param_1[7] = *(undefined4 *)(in_ECX + 0x3c);
  param_1[7] = *(undefined4 *)(in_ECX + 0x10);
  param_1[8] = *(undefined4 *)(in_ECX + 0x40);
  param_1[9] = *(undefined4 *)(in_ECX + 0x44);
  param_1[10] = *(undefined4 *)(in_ECX + 0x48);
  param_1[0xb] = *(undefined4 *)(in_ECX + 0x4c);
  param_1[0xb] = *(undefined4 *)(in_ECX + 0x10);
  if (*(char *)(in_ECX + 0x17) != '\0') {
    param_1[0xc] = *(float *)(in_ECX + 0x50) + *(float *)(in_ECX + 0x20);
    param_1[0xd] = *(float *)(in_ECX + 0x54) + *(float *)(in_ECX + 0x24);
    param_1[0xe] = *(float *)(in_ECX + 0x58) + *(float *)(in_ECX + 0x28);
    param_1[0xf] = *(float *)(in_ECX + 0x5c) + *(float *)(in_ECX + 0x2c);
    param_1[0xf] = *(undefined4 *)(in_ECX + 0x10);
    param_1[0x10] = *(float *)(in_ECX + 0x30) + *(float *)(in_ECX + 0x50);
    param_1[0x11] = *(float *)(in_ECX + 0x34) + *(float *)(in_ECX + 0x54);
    param_1[0x12] = *(float *)(in_ECX + 0x38) + *(float *)(in_ECX + 0x58);
    param_1[0x13] = *(float *)(in_ECX + 0x3c) + *(float *)(in_ECX + 0x5c);
    param_1[0x13] = *(undefined4 *)(in_ECX + 0x10);
    param_1[0x14] = *(float *)(in_ECX + 0x40) + *(float *)(in_ECX + 0x50);
    param_1[0x15] = *(float *)(in_ECX + 0x44) + *(float *)(in_ECX + 0x54);
    param_1[0x16] = *(float *)(in_ECX + 0x48) + *(float *)(in_ECX + 0x58);
    param_1[0x17] = *(float *)(in_ECX + 0x4c) + *(float *)(in_ECX + 0x5c);
    param_1[0x17] = *(undefined4 *)(in_ECX + 0x10);
  }
  return;
}



// 00a542a0  hkTriangleShape::vf0B

void hkTriangleShape::vf0B(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar5 = *(float *)(in_ECX + 0x38) * fVar3 +
          *(float *)(in_ECX + 0x30) * fVar1 + *(float *)(in_ECX + 0x34) * fVar2;
  fVar4 = fVar3 * *(float *)(in_ECX + 0x48) +
          *(float *)(in_ECX + 0x44) * fVar2 + *(float *)(in_ECX + 0x40) * fVar1;
  if (fVar4 <= fVar5) {
    uVar8 = 1;
  }
  else {
    uVar8 = 2;
    fVar5 = fVar4;
  }
  if (fVar5 < fVar2 * *(float *)(in_ECX + 0x24) + fVar1 * *(float *)(in_ECX + 0x20) +
              fVar3 * *(float *)(in_ECX + 0x28)) {
    uVar8 = 0;
  }
  iVar6 = (uVar8 + 2) * 0x10;
  iVar7 = iVar6 + in_ECX;
  *param_2 = *(float *)(iVar6 + in_ECX);
  param_2[1] = *(float *)(iVar7 + 4);
  param_2[2] = *(float *)(iVar7 + 8);
  param_2[3] = *(float *)(iVar7 + 0xc);
  if (0.0 < *(float *)(in_ECX + 0x58) * param_1[2] +
            *param_1 * *(float *)(in_ECX + 0x50) + *(float *)(in_ECX + 0x54) * param_1[1]) {
    uVar8 = uVar8 + 3;
    *param_2 = *param_2 + *(float *)(in_ECX + 0x50);
    param_2[1] = *(float *)(in_ECX + 0x54) + param_2[1];
    param_2[2] = *(float *)(in_ECX + 0x58) + param_2[2];
    param_2[3] = *(float *)(in_ECX + 0x5c) + param_2[3];
  }
  param_2[3] = (float)(uVar8 | 0x3f000000);
  return;
}



// 00a543e0  hkTriangleShape::vf0D

undefined4
hkTriangleShape::vf0D
          (ushort *param_1,byte *param_2,float *param_3,undefined4 param_4,int *param_5,
          undefined4 param_6,float *param_7)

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
  int iVar10;
  int in_ECX;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  float10 fVar15;
  float local_7c;
  float local_70;
  float local_58;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  
  if (*(char *)(in_ECX + 0x16) == '\x06') {
    return 2;
  }
  local_70 = *(float *)(&DAT_0110f644 + (uint)*param_1 * 4);
  if (1 < *param_2) {
    iVar10 = *(int *)(&DAT_0110f644 + (uint)param_1[1] * 4);
    if (*param_2 == 3) {
      if ((uint)param_1[1] + (uint)param_1[2] + (uint)*param_1 == 3) {
        return 2;
      }
      if ((float)iVar10 == local_70) {
        iVar10 = *(int *)(&DAT_0110f644 + (uint)param_1[2] * 4);
      }
      *param_2 = 2;
      *param_1 = SUB42(local_70,0);
      param_1[1] = (ushort)iVar10;
    }
    if (*(int *)(&DAT_0110f648 + (int)local_70 * 4) != iVar10) {
      local_70 = (float)iVar10;
    }
  }
  iVar10 = *(int *)(&DAT_0110f648 + (int)local_70 * 4);
  fVar1 = param_7[3];
  Vec3_CopyFloats(param_4,param_7);
  Havok::hk_00a53c20((float *)(in_ECX + 0x20));
  iVar11 = (iVar10 + 2) * 0x10;
  iVar12 = iVar11 + in_ECX;
  iVar10 = ((int)local_70 + 2) * 0x10;
  fVar4 = *(float *)(iVar11 + in_ECX) - *(float *)(iVar10 + in_ECX);
  iVar10 = iVar10 + in_ECX;
  fVar5 = *(float *)(iVar12 + 4) - *(float *)(iVar10 + 4);
  fVar6 = *(float *)(iVar12 + 8) - *(float *)(iVar10 + 8);
  fVar2 = *(float *)(iVar12 + 0xc);
  fVar3 = *(float *)(iVar10 + 0xc);
  if (fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5 == 0.0) {
    local_7c = 0.0;
  }
  else {
    fVar15 = (float10)_CIsqrt();
    local_7c = 1.0 / (float)fVar15;
  }
  fVar4 = local_7c * fVar4;
  fVar5 = local_7c * fVar5;
  fVar6 = local_7c * fVar6;
  uVar14 = *(ushort *)(in_ECX + 0x14) >> (local_70._0_1_ * '\x05' & 0x1fU) & 0x1f;
  if (*(byte *)(in_ECX + 0x16) == 5) {
    fVar7 = fStack_3c * param_7[1] + local_40 * *param_7 + fStack_38 * param_7[2];
    fVar1 = (float)(&DAT_0195c318)[uVar14 * 6];
    if ((NAN(fVar1) || NAN(fVar7)) || fVar1 < fVar7 == (fVar1 == fVar7)) {
      fVar1 = (float)(&DAT_0195c320)[uVar14 * 6];
      if ((NAN(fVar1) || NAN(fVar7)) || fVar1 < fVar7 == (fVar1 == fVar7)) {
        fVar1 = (float)(&DAT_0195c324)[uVar14 * 6];
        if ((NAN(fVar1) || NAN(fVar7)) || fVar1 < fVar7 == (fVar1 == fVar7)) {
          fVar1 = (float)(&DAT_0195c328)[uVar14 * 6];
          iVar10 = 4;
          if ((NAN(fVar1) || NAN(fVar7)) || fVar1 < fVar7 == (fVar1 == fVar7)) {
            iVar10 = 3;
          }
        }
        else {
          iVar10 = 2;
        }
      }
      else {
        iVar10 = 0;
      }
    }
    else {
      iVar10 = 1;
    }
    if (iVar10 != 0) {
      if (iVar10 == 2) {
        return 0;
      }
      if (iVar10 != 4) {
        return 2;
      }
    }
    local_20 = fVar5 * fStack_38 - fVar6 * fStack_3c;
    fStack_1c = local_40 * fVar6 - fVar4 * fStack_38;
    fStack_18 = fStack_3c * fVar4 - fVar5 * local_40;
    fStack_24 = (float)(&DAT_0195c318)[uVar14 * 6 + iVar10];
    fStack_30 = fStack_24 * local_40;
    fStack_2c = fStack_3c * fStack_24;
    fStack_28 = fStack_24 * fStack_38;
    fStack_24 = fStack_34 * fStack_24;
    fVar1 = (float)(&DAT_0195c31c)[uVar14 * 6 + iVar10];
    fVar7 = fStack_30 + fVar1 * local_20;
    fVar8 = fStack_1c * fVar1 + fStack_2c;
    fVar9 = fStack_18 * fVar1 + fStack_28;
    fStack_34 = fVar1 * 0.0 + fStack_24;
    if (fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8 == 0.0) {
      local_58 = 0.0;
    }
    else {
      fVar15 = (float10)_CIsqrt();
      local_58 = 1.0 / (float)fVar15;
    }
    fStack_34 = local_58 * fStack_34;
    fVar1 = fVar9 * local_58 * param_7[2] +
            fVar8 * local_58 * param_7[1] + local_58 * fVar7 * *param_7;
    fStack_24 = param_7[2] * fVar6 + fVar5 * param_7[1] + *param_7 * fVar4;
    fStack_30 = fStack_24 * fVar4;
    fStack_2c = fStack_24 * fVar5;
    fStack_28 = fStack_24 * fVar6;
    fStack_24 = local_7c * (fVar2 - fVar3) * fStack_24;
    fVar2 = fStack_30 + fVar1 * local_58 * fVar7;
    *param_7 = fVar2;
    fVar3 = fStack_2c + fVar8 * local_58 * fVar1;
    param_7[1] = fVar3;
    fVar4 = fStack_28 + fVar9 * local_58 * fVar1;
    param_7[2] = fVar4;
    fVar1 = fStack_24 + fVar1 * fStack_34;
    param_7[3] = fVar1;
    if (fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4 == 0.0) {
      local_70 = 0.0;
    }
    else {
      fVar15 = (float10)_CIsqrt();
      local_70 = 1.0 / (float)fVar15;
    }
    *param_7 = local_70 * fVar2;
    param_7[1] = fVar3 * local_70;
    param_7[2] = fVar4 * local_70;
    param_7[3] = local_70 * fVar1;
  }
  else {
    uVar13 = (uint)*(byte *)(in_ECX + 0x16);
    fVar3 = fStack_3c * fStack_1c + local_40 * local_20 + fStack_38 * fStack_18;
    fVar2 = (float)(&DAT_0195c318)[uVar14 * 6 + uVar13];
    if (uVar13 == 0) {
      if (fVar2 <= fVar3) {
        return 2;
      }
    }
    else if (fVar3 <= fVar2) {
      return 2;
    }
    fStack_30 = fVar5 * fStack_38 - fStack_3c * fVar6;
    fStack_2c = local_40 * fVar6 - fStack_38 * fVar4;
    fStack_28 = fStack_3c * fVar4 - local_40 * fVar5;
    fVar2 = (float)(&DAT_0195c318)[uVar14 * 6 + uVar13];
    fVar3 = (float)(&DAT_0195c31c)[uVar14 * 6 + uVar13];
    fVar4 = fVar3 * fStack_30;
    fVar5 = fStack_2c * fVar3;
    fVar6 = fStack_28 * fVar3;
    fVar7 = fVar2 * local_40 + fVar4;
    *param_7 = fVar7;
    fVar8 = fVar5 + fVar2 * fStack_3c;
    param_7[1] = fVar8;
    fVar9 = fVar6 + fVar2 * fStack_38;
    param_7[2] = fVar9;
    fVar2 = fVar3 * 0.0 + fVar2 * fStack_34;
    param_7[3] = fVar2;
    if (fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8 == 0.0) {
      local_70 = 0.0;
    }
    else {
      fVar15 = (float10)_CIsqrt();
      local_70 = 1.0 / (float)fVar15;
    }
    *param_7 = local_70 * fVar7;
    param_7[1] = fVar8 * local_70;
    param_7[2] = fVar9 * local_70;
    param_7[3] = local_70 * fVar2;
    Havok::hk_00b3c1c0_dup(param_4,param_7);
    if (*(char *)(in_ECX + 0x17) != '\0') {
      fVar2 = *(float *)(&DAT_0110f674 + (uint)*(byte *)(in_ECX + 0x16) * 4);
      Vec3_TransformPoint(param_4,param_3);
      fStack_30 = *(float *)(in_ECX + 0x20) - fVar4;
      fStack_2c = *(float *)(in_ECX + 0x24) - fVar5;
      fStack_28 = *(float *)(in_ECX + 0x28) - fVar6;
      fVar15 = (float10)Math_MinFloat(-(fStack_28 * fVar2 * fStack_38 +
                                       fStack_2c * fStack_3c * fVar2 + fStack_30 * fVar2 * local_40)
                                      ,fVar1);
      param_7[3] = (float)fVar15;
      return 1;
    }
    iVar10 = *param_5;
    param_7[3] = fVar1;
    (**(code **)(iVar10 + 0x38))(&fStack_30);
    Mat34_TransformPoint(param_6,&fStack_34);
    if (0.0 < param_7[2] * (param_3[2] - fStack_2c) +
              (param_3[1] - fStack_30) * param_7[1] + *param_7 * (*param_3 - fStack_34)) {
      return 0;
    }
  }
  return 1;
}



// 00a54c50  hkTriangleShape::vf07

void hkTriangleShape::vf07(undefined1 *param_1,float *param_2,float *param_3)

{
  undefined8 uVar1;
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
  LPVOID pvVar18;
  undefined4 uVar19;
  int in_ECX;
  undefined4 *puVar20;
  float10 fVar21;
  
  pvVar18 = TlsGetValue(DAT_0195b8f8);
  puVar20 = *(undefined4 **)((int)pvVar18 + 4);
  if (puVar20 < *(undefined4 **)((int)pvVar18 + 0xc)) {
    *puVar20 = "TtrcTriangle";
    uVar1 = rdtsc();
    puVar20[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar18 + 4) = puVar20 + 3;
  }
  fVar2 = *(float *)(in_ECX + 0x30) - *(float *)(in_ECX + 0x20);
  fVar3 = *(float *)(in_ECX + 0x34) - *(float *)(in_ECX + 0x24);
  fVar4 = *(float *)(in_ECX + 0x38) - *(float *)(in_ECX + 0x28);
  fVar5 = *(float *)(in_ECX + 0x40) - *(float *)(in_ECX + 0x20);
  fVar6 = *(float *)(in_ECX + 0x44) - *(float *)(in_ECX + 0x24);
  fVar7 = *(float *)(in_ECX + 0x48) - *(float *)(in_ECX + 0x28);
  fVar8 = fVar3 * fVar7 - fVar4 * fVar6;
  fVar4 = fVar5 * fVar4 - fVar2 * fVar7;
  fVar2 = fVar6 * fVar2 - fVar3 * fVar5;
  fVar3 = fVar2 * *(float *)(in_ECX + 0x28) +
          fVar8 * *(float *)(in_ECX + 0x20) + fVar4 * *(float *)(in_ECX + 0x24);
  fVar5 = (fVar2 * param_2[2] + *param_2 * fVar8 + fVar4 * param_2[1]) - fVar3;
  fVar3 = (param_2[6] * fVar2 + param_2[4] * fVar8 + param_2[5] * fVar4) - fVar3;
  if ((fVar5 * fVar3 < 0.0) || ((fVar5 == 0.0 && (fVar3 != 0.0)))) {
    fVar3 = fVar5 / (fVar5 - fVar3);
    if (fVar3 < param_3[4]) {
      fVar11 = (fVar8 * fVar8 + fVar4 * fVar4 + fVar2 * fVar2) * -0.0001;
      fVar6 = 1.0 - fVar3;
      fVar10 = param_2[4] * fVar3 + fVar6 * *param_2;
      fVar9 = param_2[1] * fVar6 + param_2[5] * fVar3;
      fVar7 = param_2[6] * fVar3 + param_2[2] * fVar6;
      fVar12 = *(float *)(in_ECX + 0x20) - fVar10;
      fVar14 = *(float *)(in_ECX + 0x24) - fVar9;
      fVar16 = *(float *)(in_ECX + 0x28) - fVar7;
      fVar13 = *(float *)(in_ECX + 0x30) - fVar10;
      fVar15 = *(float *)(in_ECX + 0x34) - fVar9;
      fVar17 = *(float *)(in_ECX + 0x38) - fVar7;
      fVar6 = (fVar15 * fVar12 - fVar14 * fVar13) * fVar2 +
              (fVar16 * fVar13 - fVar17 * fVar12) * fVar4 +
              (fVar17 * fVar14 - fVar15 * fVar16) * fVar8;
      if ((!NAN(fVar11) && !NAN(fVar6)) && fVar11 < fVar6 != (fVar11 == fVar6)) {
        fVar10 = *(float *)(in_ECX + 0x40) - fVar10;
        fVar9 = *(float *)(in_ECX + 0x44) - fVar9;
        fVar7 = *(float *)(in_ECX + 0x48) - fVar7;
        fVar6 = (fVar9 * fVar13 - fVar15 * fVar10) * fVar2 +
                (fVar10 * fVar17 - fVar7 * fVar13) * fVar4 +
                (fVar7 * fVar15 - fVar9 * fVar17) * fVar8;
        if (((!NAN(fVar11) && !NAN(fVar6)) && fVar11 < fVar6 != (fVar11 == fVar6)) &&
           (fVar6 = (fVar10 * fVar14 - fVar9 * fVar12) * fVar2 +
                    (fVar7 * fVar12 - fVar16 * fVar10) * fVar4 +
                    (fVar9 * fVar16 - fVar7 * fVar14) * fVar8,
           (!NAN(fVar11) && !NAN(fVar6)) && fVar11 < fVar6 != (fVar11 == fVar6))) {
          param_3[4] = fVar3;
          fVar3 = 0.0;
          if (fVar5 <= 0.0) {
            *param_3 = -fVar8;
            param_3[1] = -fVar4;
            param_3[2] = -fVar2;
            param_3[3] = -0.0;
          }
          else {
            *param_3 = fVar8;
            param_3[1] = fVar4;
            param_3[2] = fVar2;
            param_3[3] = 0.0;
          }
          if (param_3[2] * param_3[2] + *param_3 * *param_3 + param_3[1] * param_3[1] != 0.0) {
            fVar21 = (float10)_CIsqrt();
            fVar3 = 1.0 / (float)fVar21;
          }
          *param_3 = fVar3 * *param_3;
          param_3[1] = fVar3 * param_3[1];
          param_3[2] = param_3[2] * fVar3;
          param_3[3] = fVar3 * param_3[3];
          param_3[(int)param_3[0x10] + 8] = -NAN;
          pvVar18 = TlsGetValue(DAT_0195b8f8);
          puVar20 = *(undefined4 **)((int)pvVar18 + 4);
          if (puVar20 < *(undefined4 **)((int)pvVar18 + 0xc)) {
            *puVar20 = &DAT_00f2f250;
            uVar1 = rdtsc();
            puVar20[1] = (int)uVar1;
            *(undefined4 **)((int)pvVar18 + 4) = puVar20 + 3;
          }
          *param_1 = 1;
          return;
        }
      }
    }
    pvVar18 = TlsGetValue(DAT_0195b8f8);
    puVar20 = *(undefined4 **)((int)pvVar18 + 4);
    if (*(undefined4 **)((int)pvVar18 + 0xc) <= puVar20) goto LAB_00a55165;
    *puVar20 = &DAT_00f2f250;
    uVar1 = rdtsc();
    uVar19 = (undefined4)uVar1;
  }
  else {
    pvVar18 = TlsGetValue(DAT_0195b8f8);
    puVar20 = *(undefined4 **)((int)pvVar18 + 4);
    if (*(undefined4 **)((int)pvVar18 + 0xc) <= puVar20) goto LAB_00a55165;
    *puVar20 = &DAT_00f2f250;
    uVar1 = rdtsc();
    uVar19 = (undefined4)uVar1;
  }
  puVar20[1] = uVar19;
  *(undefined4 **)((int)pvVar18 + 4) = puVar20 + 3;
LAB_00a55165:
  *param_1 = 0;
  return;
}



// 00a55310  Quat_MultiplyNormalize

/* AI name (med): quaternion product with table scale, normalize */

void Quat_MultiplyNormalize(float *param_1,float *param_2,int param_3,int param_4,float *param_5)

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
  float10 fVar15;
  float local_48;
  
  fVar1 = *param_1;
  fVar2 = param_2[2];
  fVar3 = *param_2;
  fVar4 = param_1[2];
  fVar5 = *param_2;
  fVar6 = param_1[1];
  fVar7 = *param_1;
  fVar8 = param_2[1];
  fVar9 = (float)(&DAT_0195c318)[param_3 * 6 + param_4];
  fVar10 = param_1[1];
  fVar11 = param_1[2];
  fVar12 = param_1[3];
  fVar13 = (float)(&DAT_0195c31c)[param_3 * 6 + param_4];
  fVar14 = fVar9 * *param_1 + fVar13 * (param_1[2] * param_2[1] - param_1[1] * param_2[2]);
  *param_5 = fVar14;
  fVar1 = fVar13 * (fVar1 * fVar2 - fVar3 * fVar4) + fVar10 * fVar9;
  param_5[1] = fVar1;
  fVar2 = (fVar5 * fVar6 - fVar7 * fVar8) * fVar13 + fVar9 * fVar11;
  param_5[2] = fVar2;
  fVar3 = fVar13 * 0.0 + fVar9 * fVar12;
  param_5[3] = fVar3;
  if (fVar2 * fVar2 + fVar14 * fVar14 + fVar1 * fVar1 == 0.0) {
    local_48 = 0.0;
  }
  else {
    fVar15 = (float10)_CIsqrt();
    local_48 = 1.0 / (float)fVar15;
  }
  *param_5 = local_48 * fVar14;
  param_5[1] = local_48 * fVar1;
  param_5[2] = local_48 * fVar2;
  param_5[3] = local_48 * fVar3;
  return;
}



// 00a554b0  FUN_00a554b0

/* AI guess (low): Math_QuatMulAxis - quaternion product with axis table, normalizes result
   AI guess (low): Quat_MulAxisTable - quaternion product with axis table, normalizes result */

void FUN_00a554b0(float *param_1,float *param_2,int param_3,int param_4,float *param_5)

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
  float10 fVar13;
  float fStack_48;
  
  fVar1 = (float)(&DAT_0195c318)[param_3 * 6 + param_4];
  fVar2 = param_1[3];
  fVar3 = (float)(&DAT_0195c31c)[param_3 * 6 + param_4];
  fVar7 = fVar1 * *param_1 + fVar3 * (param_1[2] * param_2[1] - param_1[1] * param_2[2]);
  fVar8 = fVar3 * (*param_1 * param_2[2] - *param_2 * param_1[2]) + param_1[1] * fVar1;
  fVar9 = (*param_2 * param_1[1] - *param_1 * param_2[1]) * fVar3 + fVar1 * param_1[2];
  fVar10 = 0.0;
  if (fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8 != 0.0) {
    fVar13 = (float10)_CIsqrt();
    fVar10 = 1.0 / (float)fVar13;
  }
  fVar11 = fVar10 * fVar9 * param_5[2] + fVar10 * fVar8 * param_5[1] + fVar10 * fVar7 * *param_5;
  fVar12 = param_2[2] * param_5[2] + param_2[1] * param_5[1] + *param_2 * *param_5;
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  fVar6 = param_2[3];
  fVar7 = fVar12 * *param_2 + fVar11 * fVar10 * fVar7;
  *param_5 = fVar7;
  fVar8 = fVar12 * fVar4 + fVar10 * fVar8 * fVar11;
  param_5[1] = fVar8;
  fVar9 = fVar5 * fVar12 + fVar10 * fVar9 * fVar11;
  param_5[2] = fVar9;
  fVar1 = fVar12 * fVar6 + fVar11 * fVar10 * (fVar3 * 0.0 + fVar1 * fVar2);
  param_5[3] = fVar1;
  if (fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8 + fVar1 * fVar1 == 0.0) {
    fStack_48 = 0.0;
  }
  else {
    fVar13 = (float10)_CIsqrt();
    fStack_48 = 1.0 / (float)fVar13;
  }
  *param_5 = fStack_48 * fVar7;
  param_5[1] = fStack_48 * fVar8;
  param_5[2] = fStack_48 * fVar9;
  param_5[3] = fStack_48 * fVar1;
  return;
}



// 00a55780  Mat4_TransformDirection

/* AI name (high): Multiplies 3x4 matrix by vector, zero w component */

void Mat4_TransformDirection(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *in_ECX = fVar2 * param_1[1] + fVar1 * *param_1 + fVar3 * param_1[2];
  in_ECX[1] = param_1[6] * fVar3 + param_1[4] * fVar1 + param_1[5] * fVar2;
  in_ECX[2] = fVar3 * param_1[10] + param_1[9] * fVar2 + param_1[8] * fVar1;
  in_ECX[3] = 0.0;
  return;
}



// 00a55800  FUN_00a55800

/* AI guess (low): Vec_NormalizeTransformed - computes vector from table coefficients, normalizes
   AI guess (low): Vec_NormalizeTransformed - vector from table coefficients, normalized */

void FUN_00a55800(float *param_1,float *param_2,int param_3,int param_4,float *param_5)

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
  float10 fVar15;
  float local_48;
  
  fVar1 = *param_1;
  fVar2 = param_2[2];
  fVar3 = *param_2;
  fVar4 = param_1[2];
  fVar5 = *param_2;
  fVar6 = param_1[1];
  fVar7 = *param_1;
  fVar8 = param_2[1];
  fVar9 = (float)(&DAT_0195c318)[param_3 * 6 + param_4];
  fVar10 = param_1[1];
  fVar11 = param_1[2];
  fVar12 = param_1[3];
  fVar13 = (float)(&DAT_0195c31c)[param_3 * 6 + param_4];
  fVar14 = fVar9 * *param_1 + fVar13 * (param_1[2] * param_2[1] - param_1[1] * param_2[2]);
  *param_5 = fVar14;
  fVar1 = fVar13 * (fVar1 * fVar2 - fVar3 * fVar4) + fVar10 * fVar9;
  param_5[1] = fVar1;
  fVar2 = fVar13 * (fVar5 * fVar6 - fVar7 * fVar8) + fVar9 * fVar11;
  param_5[2] = fVar2;
  fVar3 = fVar13 * 0.0 + fVar9 * fVar12;
  param_5[3] = fVar3;
  if (fVar2 * fVar2 + fVar14 * fVar14 + fVar1 * fVar1 == 0.0) {
    local_48 = 0.0;
  }
  else {
    fVar15 = (float10)_CIsqrt();
    local_48 = 1.0 / (float)fVar15;
  }
  *param_5 = local_48 * fVar14;
  param_5[1] = local_48 * fVar1;
  param_5[2] = local_48 * fVar2;
  param_5[3] = local_48 * fVar3;
  return;
}



// 00a559c0  hkTriangleShape::vf05

undefined4 hkTriangleShape::vf05(void)

{
  return 0x60;
}



// 00a559e0  hkTriangleShape::vf00

void hkTriangleShape::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x25);
  }
  return;
}



// 00a55a30  hkShapeContainer::vf06

undefined1 hkShapeContainer::vf06(void)

{
  return 1;
}



// 00a55a40  hkShapeContainer::vf00

void hkShapeContainer::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
    Wrap_FreeWithAllocator();
  }
  return;
}



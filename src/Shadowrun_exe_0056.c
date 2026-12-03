// Ghidra decompile of Shadowrun.exe - chunk 56

// 00b3d2b0  FUN_00b3d2b0

/* AI guess (low): Matrix_CopyPairTransform - forwards two transform helpers
   AI guess (low): Matrix_CopyPairTransform - Forwards two transform helpers */

void FUN_00b3d2b0(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_50 [76];
  
  Matrix_ComputeNegatedRotation(param_2);
  FUN_00b3cf00(param_1,local_50);
  return;
}



// 00b3d2e0  Xform_ApplyMatrixToVec4Array

/* AI name (med): applies 3x3 transform to array of vec4 entries */

void Xform_ApplyMatrixToVec4Array(float *param_1,int param_2,int param_3,int param_4)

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
  undefined4 *puVar14;
  
  fVar1 = *param_1;
  param_3 = param_3 + -1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[4];
  fVar5 = param_1[5];
  fVar6 = param_1[6];
  fVar7 = param_1[8];
  fVar8 = param_1[9];
  fVar9 = param_1[10];
  pfVar13 = (float *)(param_3 * 0x10 + 8 + param_2);
  puVar14 = (undefined4 *)(param_3 * 0x10 + 0xc + param_4);
  do {
    fVar10 = pfVar13[-2];
    param_3 = param_3 + -1;
    fVar11 = pfVar13[-1];
    fVar12 = *pfVar13;
    puVar14[-3] = fVar10 * fVar1 + fVar11 * fVar4 + fVar12 * fVar7;
    puVar14[-2] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *(float *)((param_4 - param_2) + 0x10 + (int)(pfVar13 + -4)) =
         fVar10 * fVar3 + fVar6 * fVar11 + fVar9 * fVar12;
    *puVar14 = 0;
    pfVar13 = pfVar13 + -4;
    puVar14 = puVar14 + -4;
  } while (-1 < param_3);
  return;
}



// 00b3d450  Quat_FromAxisAngle

/* AI name (med): Builds quaternion from axis and angle via sin and cos */

void Quat_FromAxisAngle(float *param_1)

{
  float fVar1;
  float *in_ECX;
  float10 fVar2;
  
  fVar2 = (float10)_CIsin();
  fVar1 = (float)fVar2;
  *in_ECX = fVar1 * *param_1;
  in_ECX[1] = param_1[1] * fVar1;
  in_ECX[2] = param_1[2] * fVar1;
  in_ECX[3] = fVar1 * param_1[3];
  fVar2 = (float10)_CIcos();
  in_ECX[3] = (float)fVar2;
  return;
}



// 00b3d4c0  Havok::hk_00b3d4c0

char * Havok::hk_00b3d4c0(char *param_1)

{
  float *in_ECX;
  
  Float4_IsFinite(param_1);
  if ((*param_1 != '\0') &&
     (ABS((in_ECX[3] * in_ECX[3] + in_ECX[2] * in_ECX[2] + *in_ECX * *in_ECX + in_ECX[1] * in_ECX[1]
          ) - 1.0) < 0.001)) {
    *param_1 = '\x01';
    return param_1;
  }
  *param_1 = '\0';
  return param_1;
}



// 00b3d540  Mat_ToQuaternion

/* AI name (high): rotation matrix to quaternion conversion */

void Mat_ToQuaternion(float *param_1)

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



// 00b3d6e0  Thunk_MatToQuaternion_00b3d6e0

/* AI guess (low): Wrap_Forward_b3d540 - Forwards to FUN_00b3d540
   AI name (med): Forwards to Mat_ToQuaternion */

void Thunk_MatToQuaternion_00b3d6e0(void)

{
  Mat_ToQuaternion();
  return;
}



// 00b3d700  Thunk_MatToQuatNormalize_00b3d700

/* AI guess (low): Wrap_61bf20 - Forwards to FUN_0061bf20
   AI name (med): Mat_ToQuaternion then Quat_Normalize */

void Thunk_MatToQuatNormalize_00b3d700(void)

{
  Mat_ToQuaternion();
  Quat_Normalize();
  return;
}



// 00b3d720  Havok::hk_00b3d720

void Havok::hk_00b3d720(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *in_ECX;
  float10 fVar6;
  float10 fVar7;
  float local_2c;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = param_1[3] * param_2[3] +
          param_1[2] * param_2[2] + param_1[1] * param_2[1] + *param_1 * *param_2;
  local_2c = 1.0;
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
    local_2c = -1.0;
  }
  if (0.999 <= fVar1) {
    fVar1 = 1.0 - param_3;
    param_3 = param_3 * local_2c;
    local_20 = fVar1 * *param_1 + param_3 * *param_2;
    local_1c = param_3 * param_2[1] + fVar1 * param_1[1];
    local_18 = param_2[2] * param_3 + param_1[2] * fVar1;
    local_14 = param_3 * param_2[3] + fVar1 * param_1[3];
  }
  else {
    Math_SafeAcos(fVar1);
    fVar6 = (float10)_CIsqrt();
    fVar7 = (float10)_CIsin();
    fVar5 = (float)fVar7 * (1.0 / (float)fVar6);
    fVar1 = *param_1;
    fVar2 = param_1[1];
    fVar3 = param_1[2];
    fVar4 = param_1[3];
    fVar7 = (float10)_CIsin();
    local_2c = (float)fVar7 * (1.0 / (float)fVar6) * local_2c;
    local_20 = fVar5 * fVar1 + local_2c * *param_2;
    local_1c = local_2c * param_2[1] + fVar5 * fVar2;
    local_18 = param_2[2] * local_2c + fVar3 * fVar5;
    local_14 = local_2c * param_2[3] + fVar5 * fVar4;
  }
  fVar1 = 0.0;
  if (local_18 * local_18 + local_1c * local_1c + local_20 * local_20 + local_14 * local_14 != 0.0)
  {
    fVar6 = (float10)_CIsqrt();
    fVar1 = 1.0 / (float)fVar6;
  }
  *in_ECX = fVar1 * local_20;
  in_ECX[1] = fVar1 * local_1c;
  in_ECX[2] = fVar1 * local_18;
  in_ECX[3] = fVar1 * local_14;
  return;
}



// 00b3d9b0  Vec3_OrthoBasis

/* AI name (med): Builds vector orthogonal to input */

void Vec3_OrthoBasis(float *param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  uint uVar4;
  float10 fVar5;
  float local_2c;
  float local_20 [7];
  
  fVar2 = ABS(*param_1);
  fVar3 = ABS(param_1[1]);
  bVar1 = fVar2 <= fVar3;
  local_2c = fVar2;
  if (!bVar1) {
    local_2c = fVar3;
  }
  uVar4 = 2;
  if (ABS(param_1[2]) < local_2c) {
    uVar4 = (uint)(fVar3 < fVar2);
  }
  local_20[2] = 0.0;
  local_20[1] = 0.0;
  local_20[0] = 0.0;
  local_20[bVar1] = param_1[uVar4];
  local_20[uVar4] = -param_1[bVar1];
  if (local_20[2] * local_20[2] + local_20[1] * local_20[1] + local_20[0] * local_20[0] == 0.0) {
    local_2c = 0.0;
  }
  else {
    fVar5 = (float10)_CIsqrt();
    local_2c = 1.0 / (float)fVar5;
  }
  *in_ECX = local_2c * local_20[0];
  in_ECX[1] = local_2c * local_20[1];
  in_ECX[2] = local_2c * local_20[2];
  in_ECX[3] = 0.0;
  return;
}



// 00b3daf0  Havok::hk_00b3daf0

void Havok::hk_00b3daf0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  uint uVar4;
  bool bVar5;
  float10 fVar6;
  float10 fVar7;
  float local_4c;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30 [5];
  float local_1c;
  float local_18;
  
  fVar1 = in_ECX[3];
  fVar2 = fVar1 * fVar1;
  local_30[3] = -0.5;
  fVar3 = param_1[2] * in_ECX[2] + *param_1 * *in_ECX + in_ECX[1] * param_1[1];
  local_30[4] = param_1[2] * in_ECX[1] - in_ECX[2] * param_1[1];
  local_1c = in_ECX[2] * *param_1 - param_1[2] * *in_ECX;
  local_18 = *in_ECX * param_1[1] - in_ECX[1] * *param_1;
  local_40 = local_30[4] * fVar1 + *param_1 * (fVar2 + -0.5) + fVar3 * *in_ECX;
  local_3c = local_1c * fVar1 + in_ECX[1] * fVar3 + (fVar2 + -0.5) * param_1[1];
  local_38 = fVar1 * local_18 + fVar3 * in_ECX[2] + param_1[2] * (fVar2 + -0.5);
  local_30[0] = local_40 + local_40;
  local_30[1] = local_3c + local_3c;
  local_30[2] = local_38 + local_38;
  fVar1 = param_1[2] * local_30[2] + local_30[1] * param_1[1] + *param_1 * local_30[0];
  if (-0.001 < fVar1 - 1.0) {
    *in_ECX = 0.0;
    in_ECX[1] = 0.0;
    in_ECX[2] = 0.0;
    in_ECX[3] = 1.0;
    return;
  }
  if (fVar1 + 1.0 < 0.001) {
    fVar1 = ABS(*param_1);
    fVar2 = ABS(param_1[1]);
    bVar5 = fVar1 <= fVar2;
    local_4c = fVar1;
    if (!bVar5) {
      local_4c = fVar2;
    }
    uVar4 = 2;
    if (ABS(param_1[2]) < local_4c) {
      uVar4 = (uint)(fVar2 < fVar1);
    }
    local_30[3] = 0.0;
    local_30[2] = 0.0;
    local_30[1] = 0.0;
    local_30[0] = 0.0;
    local_30[bVar5] = param_1[uVar4];
    local_30[uVar4] = -param_1[bVar5];
    Quat_FromAxisAngle(local_30,0x40490fdb);
    return;
  }
  fVar6 = (float10)Math_SafeAcos(fVar1);
  local_40 = local_30[2] * param_1[1] - local_30[1] * param_1[2];
  local_3c = local_30[0] * param_1[2] - *param_1 * local_30[2];
  local_38 = local_30[1] * *param_1 - param_1[1] * local_30[0];
  local_34 = 0.0;
  if (local_38 * local_38 + local_40 * local_40 + local_3c * local_3c != 0.0) {
    fVar7 = (float10)_CIsqrt();
    local_34 = 1.0 / (float)fVar7;
  }
  local_40 = local_34 * local_40;
  local_3c = local_34 * local_3c;
  local_38 = local_34 * local_38;
  local_34 = local_34 * 0.0;
  Quat_FromAxisAngle(&local_40,(float)fVar6);
  return;
}



// 00b3de40  Havok::hk_00b3de40

void Havok::hk_00b3de40(float *param_1,float *param_2,float *param_3)

{
  float *in_ECX;
  float10 fVar1;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  *param_2 = *in_ECX;
  param_2[1] = in_ECX[1];
  param_2[2] = in_ECX[2];
  param_2[3] = in_ECX[3];
  hk_00b3daf0(param_1);
  local_20 = -*param_2;
  local_1c = -param_2[1];
  local_18 = -param_2[2];
  local_14 = param_2[3];
  Quat_Multiply(&local_20,in_ECX);
  fVar1 = (float10)Math_AngleFromCos();
  *param_3 = (float)fVar1;
  if ((param_1[2] * local_28 + *param_1 * local_30 + param_1[1] * local_2c) * local_24 < 0.0) {
    *param_3 = -(float)fVar1;
    return;
  }
  return;
}



// 00b3dfe0  Mat_ScaleColumnsByReciprocal

/* AI name (med): divides matrix columns by per-column values */

void Mat_ScaleColumnsByReciprocal(int param_1,int param_2,uint param_3)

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
    } while (uVar8 < param_3);
  }
  local_38 = param_3 >> 2;
  if (local_38 != 0) {
    pfVar7 = (float *)(param_1 + 0x18);
    do {
      fVar10 = (float10)_CIsqrt();
      fVar2 = 1.0 / (float)fVar10;
      fVar10 = (float10)_CIsqrt();
      fVar3 = 1.0 / (float)fVar10;
      fVar10 = (float10)_CIsqrt();
      fVar4 = 1.0 / (float)fVar10;
      fVar10 = (float10)_CIsqrt();
      local_38 = local_38 - 1;
      fVar5 = 1.0 / (float)fVar10;
      pfVar7[-2] = pfVar7[-2] * fVar2;
      pfVar7[-1] = pfVar7[-1] * fVar2;
      *pfVar7 = *pfVar7 * fVar2;
      pfVar7[1] = fVar2 * pfVar7[1];
      pfVar7[10] = pfVar7[10] * fVar3;
      pfVar7[0xb] = pfVar7[0xb] * fVar3;
      pfVar7[0xc] = pfVar7[0xc] * fVar3;
      pfVar7[0xd] = fVar3 * pfVar7[0xd];
      pfVar7[0x16] = pfVar7[0x16] * fVar4;
      pfVar7[0x17] = pfVar7[0x17] * fVar4;
      pfVar7[0x18] = pfVar7[0x18] * fVar4;
      pfVar7[0x19] = fVar4 * pfVar7[0x19];
      pfVar7[0x22] = pfVar7[0x22] * fVar5;
      pfVar7[0x23] = pfVar7[0x23] * fVar5;
      pfVar7[0x24] = pfVar7[0x24] * fVar5;
      pfVar7[0x25] = fVar5 * pfVar7[0x25];
      pfVar7 = pfVar7 + 0x30;
    } while (local_38 != 0);
  }
  for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
    Quat_Normalize();
  }
  return;
}



// 00b3e3d0  Havok::hk_00b3e3d0

void Havok::hk_00b3e3d0(int param_1)

{
  undefined4 *in_ECX;
  
  Thunk_MatToQuaternion_00b3d6e0(param_1);
  *in_ECX = *(undefined4 *)(param_1 + 0x30);
  in_ECX[1] = *(undefined4 *)(param_1 + 0x34);
  in_ECX[2] = *(undefined4 *)(param_1 + 0x38);
  in_ECX[3] = *(undefined4 *)(param_1 + 0x3c);
  in_ECX[8] = 0x3f800000;
  in_ECX[9] = 0x3f800000;
  in_ECX[10] = 0x3f800000;
  in_ECX[0xb] = 0x3f800000;
  return;
}



// 00b3e410  FUN_00b3e410

/* AI guess (low): Copy_Vec4FromHelper - calls helper then copies four dwords
   AI guess (low): Copy_Vec4FromHelper - Calls helper then copies four dwords */

void FUN_00b3e410(int param_1)

{
  undefined4 *in_ECX;
  
  Math_QuaternionToMatrix(in_ECX + 4);
  *(undefined4 *)(param_1 + 0x30) = *in_ECX;
  *(undefined4 *)(param_1 + 0x34) = in_ECX[1];
  *(undefined4 *)(param_1 + 0x38) = in_ECX[2];
  *(undefined4 *)(param_1 + 0x3c) = in_ECX[3];
  return;
}



// 00b3e490  Transform_IsApproxEqual

/* AI name (med): per-component absolute diff against epsilon */

void Transform_IsApproxEqual(undefined1 *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_ECX;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  float local_40;
  float local_3c;
  float local_38;
  
  fVar1 = ABS(in_ECX[1] - param_2[1]);
  fVar2 = ABS(in_ECX[2] - param_2[2]);
  bVar6 = 8;
  if (param_3 < ABS(*in_ECX - *param_2)) {
    bVar6 = 0;
  }
  if ((NAN(fVar1) || NAN(param_3)) || fVar1 < param_3 == (fVar1 == param_3)) {
    bVar5 = 0;
  }
  else {
    bVar5 = 4;
  }
  if ((NAN(fVar2) || NAN(param_3)) || fVar2 < param_3 == (fVar2 == param_3)) {
    bVar7 = 0;
  }
  else {
    bVar7 = 2;
  }
  if ((byte)(bVar7 | bVar5 | bVar6) == 0xe) {
    fVar1 = ABS(in_ECX[8] - param_2[8]);
    fVar2 = ABS(in_ECX[9] - param_2[9]);
    fVar3 = ABS(in_ECX[10] - param_2[10]);
    bVar6 = 8;
    if ((NAN(fVar1) || NAN(param_3)) || fVar1 < param_3 == (fVar1 == param_3)) {
      bVar6 = 0;
    }
    if ((NAN(fVar2) || NAN(param_3)) || fVar2 < param_3 == (fVar2 == param_3)) {
      bVar5 = 0;
    }
    else {
      bVar5 = 4;
    }
    if ((NAN(fVar3) || NAN(param_3)) || fVar3 < param_3 == (fVar3 == param_3)) {
      bVar7 = 0;
    }
    else {
      bVar7 = 2;
    }
    if ((byte)(bVar7 | bVar5 | bVar6) == 0xe) {
      local_40 = in_ECX[4];
      local_3c = in_ECX[5];
      local_38 = in_ECX[6];
      fVar1 = in_ECX[7];
      if (fVar1 * param_2[7] < 0.0) {
        local_40 = local_40 * -1.0;
        local_3c = local_3c * -1.0;
        local_38 = local_38 * -1.0;
        fVar1 = fVar1 * -1.0;
      }
      fVar2 = ABS(local_40 - param_2[4]);
      fVar3 = ABS(local_3c - param_2[5]);
      fVar4 = ABS(local_38 - param_2[6]);
      fVar1 = ABS(fVar1 - param_2[7]);
      if ((NAN(fVar2) || NAN(param_3)) || fVar2 < param_3 == (fVar2 == param_3)) {
        bVar6 = 0;
      }
      else {
        bVar6 = 8;
      }
      if ((NAN(fVar3) || NAN(param_3)) || fVar3 < param_3 == (fVar3 == param_3)) {
        bVar5 = 0;
      }
      else {
        bVar5 = 4;
      }
      if ((NAN(fVar4) || NAN(param_3)) || fVar4 < param_3 == (fVar4 == param_3)) {
        bVar7 = 0;
      }
      else {
        bVar7 = 2;
      }
      *param_1 = (byte)(((!NAN(fVar1) && !NAN(param_3)) && fVar1 < param_3 != (fVar1 == param_3)) |
                        bVar7 | bVar5 | bVar6) == 0xf;
      return;
    }
  }
  *param_1 = 0;
  return;
}



// 00b3e7f0  FUN_00b3e7f0

/* AI guess (low): Obj_BuildTransformAndApply - Builds transform from object fields, calls apply
   helper
   AI guess (low): Obj_BuildTransformAndApply - builds transform from object fields, calls apply */

void FUN_00b3e7f0(undefined4 param_1)

{
  undefined4 *in_ECX;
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
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [60];
  
  Math_QuaternionToMatrix(in_ECX + 4);
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_84 = 0;
  local_b0 = in_ECX[8];
  local_9c = in_ECX[9];
  local_88 = in_ECX[10];
  FUN_00b41d70(local_40,&local_b0);
  local_4c = in_ECX[1];
  local_50 = *in_ECX;
  local_48 = in_ECX[2];
  local_44 = in_ECX[3];
  Mat44_CopyFromThis(param_1);
  return;
}



// 00b3e920  FUN_00b3e920

/* AI guess (low): Havok_CopyQueryResult - copies query result into output
   AI guess (low): Query_CopyResult - Copies query result into output
   AI guess (low): Query_CopyResult - copies query result into output fields */

void FUN_00b3e920(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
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
  char local_af;
  
  FUN_00b42930(param_2,&local_e0);
  *in_ECX = local_e0;
  in_ECX[1] = local_dc;
  in_ECX[2] = local_d8;
  *(bool *)param_1 = local_af == '\0';
  in_ECX[3] = local_d4;
  in_ECX[4] = local_d0;
  in_ECX[5] = local_cc;
  in_ECX[6] = local_c8;
  in_ECX[7] = local_c4;
  in_ECX[8] = local_c0;
  in_ECX[9] = local_bc;
  in_ECX[10] = local_b8;
  in_ECX[0xb] = local_b4;
  return;
}



// 00b3e9b0  Math_QuatToInverseMatrix

/* AI name (med): Converts quaternion and offsets to inverse matrix */

void Math_QuatToInverseMatrix(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_ECX;
  
  fVar1 = param_1[7];
  fVar5 = fVar1 * fVar1;
  fVar6 = param_1[6] * param_1[2] + param_1[4] * *param_1 + param_1[5] * param_1[1];
  fVar4 = (param_1[6] * param_1[1] - param_1[5] * param_1[2]) * fVar1 +
          *param_1 * (fVar5 + -0.5) + fVar6 * param_1[4];
  fVar3 = (param_1[4] * param_1[2] - param_1[6] * *param_1) * fVar1 +
          param_1[5] * fVar6 + param_1[1] * (fVar5 + -0.5);
  fVar2 = (param_1[5] * *param_1 - param_1[4] * param_1[1]) * fVar1 +
          param_1[6] * fVar6 + param_1[2] * (fVar5 + -0.5);
  fVar1 = fVar1 * 0.0 + fVar6 * param_1[7] + param_1[3] * (fVar5 + -0.5);
  *in_ECX = (fVar4 + fVar4) * -1.0;
  in_ECX[1] = (fVar3 + fVar3) * -1.0;
  in_ECX[2] = (fVar2 + fVar2) * -1.0;
  in_ECX[3] = (fVar1 + fVar1) * -1.0;
  fVar1 = param_1[7];
  in_ECX[4] = -param_1[4];
  in_ECX[5] = -param_1[5];
  in_ECX[6] = -param_1[6];
  in_ECX[7] = -param_1[7];
  in_ECX[7] = fVar1;
  fVar1 = param_1[9];
  fVar2 = param_1[10];
  in_ECX[8] = 1.0 / param_1[8];
  in_ECX[9] = 1.0 / fVar1;
  in_ECX[10] = 1.0 / fVar2;
  in_ECX[0xb] = 0.0;
  return;
}



// 00b3ebd0  Thunk_ComputeIntoLocal

/* AI guess (low): Wrap_ComputeIntoLocal - builds local buffer then calls helper
   AI guess (low): Wrap_ComputeIntoLocal - Builds local buffer then calls helper
   AI name (med): builds local buffer then calls helper */

void Thunk_ComputeIntoLocal(undefined1 param_1)

{
  undefined1 local_40 [64];
  
  Mat44_CopyFromThis(local_40);
  FUN_00b3e920(&param_1,local_40);
  return;
}



// 00b3ec00  Thunk_InitAndApplyTransform

/* AI guess (low): Wrap_InitAndApply - init helper then apply helper
   AI guess (low): Thunk_InitAndApplyTransform - Init helper then apply helper
   AI name (med): init helper then apply helper */

void Thunk_InitAndApplyTransform(void)

{
  undefined1 local_40 [64];
  
  FUN_00b3e7f0(local_40);
  Matrix4_CopyFromAffine(local_40);
  return;
}



// 00b3ec30  Vec4_ScaledSum

/* AI name (med): computes rounded scaled sums of four components */

void Vec4_ScaledSum(float *param_1,float *param_2,float *param_3,int *param_4)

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
  
  fVar1 = param_1[1];
  fVar2 = param_2[1];
  fVar3 = param_1[2];
  fVar4 = param_2[2];
  fVar5 = param_1[3];
  fVar6 = param_2[3];
  fVar7 = param_3[1];
  fVar8 = param_3[2];
  fVar9 = param_3[3];
  *param_4 = (int)ROUND(*param_3 * (*param_1 + *param_2));
  param_4[1] = (int)ROUND(fVar7 * (fVar1 + fVar2));
  param_4[2] = (int)ROUND(fVar8 * (fVar3 + fVar4));
  param_4[3] = (int)ROUND(fVar9 * (fVar5 + fVar6));
  return;
}



// 00b3ed00  Havok::hk_00b3ed00

float10 Havok::hk_00b3ed00(void)

{
  float fVar1;
  int iVar2;
  float local_2c;
  float local_28;
  
  iVar2 = 2;
  local_28 = 10.0;
  local_2c = 11.0;
  do {
    fVar1 = (local_2c + local_28) * 0.5;
    if ((ushort)((uint)(fVar1 + 0.0 + 196608.0) >> 6) < 0xb) {
      local_28 = fVar1;
    }
    else {
      local_2c = fVar1;
    }
    fVar1 = (local_2c + local_28) * 0.5;
    if ((ushort)((uint)(fVar1 + 0.0 + 196608.0) >> 6) < 0xb) {
      local_28 = fVar1;
    }
    else {
      local_2c = fVar1;
    }
    fVar1 = (local_2c + local_28) * 0.5;
    if ((ushort)((uint)(fVar1 + 0.0 + 196608.0) >> 6) < 0xb) {
      local_28 = fVar1;
    }
    else {
      local_2c = fVar1;
    }
    fVar1 = (local_2c + local_28) * 0.5;
    if ((ushort)((uint)(fVar1 + 0.0 + 196608.0) >> 6) < 0xb) {
      local_28 = fVar1;
    }
    else {
      local_2c = fVar1;
    }
    fVar1 = (local_2c + local_28) * 0.5;
    if ((ushort)((uint)(fVar1 + 0.0 + 196608.0) >> 6) < 0xb) {
      local_28 = fVar1;
    }
    else {
      local_2c = fVar1;
    }
    fVar1 = (local_2c + local_28) * 0.5;
    if ((ushort)((uint)(fVar1 + 0.0 + 196608.0) >> 6) < 0xb) {
      local_28 = fVar1;
    }
    else {
      local_2c = fVar1;
    }
    fVar1 = (local_2c + local_28) * 0.5;
    if ((ushort)((uint)(fVar1 + 0.0 + 196608.0) >> 6) < 0xb) {
      local_28 = fVar1;
    }
    else {
      local_2c = fVar1;
    }
    fVar1 = (local_2c + local_28) * 0.5;
    if ((ushort)((uint)(fVar1 + 0.0 + 196608.0) >> 6) < 0xb) {
      local_28 = fVar1;
    }
    else {
      local_2c = fVar1;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = 7;
  do {
    fVar1 = (local_2c + local_28) * 0.5;
    if ((ushort)((uint)(fVar1 + 0.0 + 196608.0) >> 6) < 0xb) {
      local_28 = fVar1;
    }
    else {
      local_2c = fVar1;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (float10)((local_2c + local_28) * 0.5 - 11.0);
}



// 00b3efd0  FUN_00b3efd0

/* AI guess (low): Math_BisectSolve11 - Bisection search converging near value 11
   AI guess (low): Math_BisectSolve11 - bisection search converging near value 11 */

float10 FUN_00b3efd0(void)

{
  float fVar1;
  int iVar2;
  float local_3c;
  float local_38;
  
  iVar2 = 0x17;
  local_38 = 10.0;
  local_3c = 11.0;
  do {
    fVar1 = (local_3c + local_38) * 0.5;
    if ((uint)(int)ROUND(fVar1 + 0.0) < 0xb) {
      local_38 = fVar1;
    }
    else {
      local_3c = fVar1;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (float10)((local_3c + local_38) * 0.5 - 11.0);
}



// 00b3f0e0  Pack_Float4ToUint32

/* AI name (med): Scales four floats by 116.36 and packs into uint32 */

uint Pack_Float4ToUint32(float *param_1)

{
  return ((((uint)(param_1[3] * 116.36363 + 196736.5) & 0xffffffc0) << 8 |
          (uint)(param_1[2] * 116.36363 + 196736.5) & 0x3fc0) << 8 |
         (uint)(param_1[1] * 116.36363 + 196736.5) & 0x3fc0) * 4 |
         (uint)(*param_1 * 116.36363 + 196736.5) >> 6 & 0xff;
}



// 00b3f180  Rand_NextFloat

/* WARNING: Removing unreachable block (ram,0x00b3f1a8) */
/* AI name (high): linear congruential generator returns float */

float10 Rand_NextFloat(void)

{
  DAT_01164290 = DAT_01164290 * -0x3e39b193 + 0x3039 & 0x7fffffff;
  return (float10)((float)DAT_01164290 * 4.656613e-10);
}



// 00b3f260  FUN_00b3f260

/* AI guess (low): Unk_ReturnIndexLookup - Returns index for uint key
   AI guess (low): Math_FloatBitsToIndex - returns index for uint key, bit manipulation */

int FUN_00b3f260(uint param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar4 = param_1 >> 0x17 & 0xff;
  uVar5 = uVar4 - 0x7f;
  iVar1 = uVar4 - 0x97;
  uVar4 = ~(iVar1 >> 0x1f);
  bVar3 = (byte)(iVar1 >> 0x1f);
  bVar2 = 0x17 - (byte)uVar5 & bVar3;
  uVar7 = param_1 & ~((int)((param_1 & 0x7fffffff) - 1) >> 0x1f);
  uVar6 = -0x800000 >> ((bVar3 & 0x17) - bVar2 & 0x1f) | uVar4;
  uVar6 = ((~((~uVar6 & uVar7) - 1) & 0x800000 >> ((byte)uVar5 & 0x1f) & (int)uVar7 >> 0x1f) +
           (~((int)uVar5 >> 0x1f) & uVar7) & 0x7fffff |
          ((int)(uVar5 & uVar7) >> 0x1f | ~((int)uVar5 >> 0x1f)) & 0x800000U) & uVar6;
  return ((int)(((uVar6 * 2 - 1 | (int)uVar7 >> 0x1f) - uVar6) + 1) >> (bVar2 & 0x1f)) <<
         ((char)(param_1 >> 0x17) + 0x6aU & (byte)uVar4 & 0x1f);
}



// 00b3f340  Havok::hk_00b3f340

int Havok::hk_00b3f340(uint param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  uVar5 = param_1 >> 0x17 & 0xff;
  iVar6 = uVar5 - 0x7f;
  iVar1 = uVar5 - 0x97;
  uVar5 = param_1 & ~((int)((param_1 & 0x7fffffff) - 1) >> 0x1f);
  bVar3 = (byte)(iVar1 >> 0x1f);
  bVar2 = 0x17U - (char)iVar6 & bVar3;
  uVar7 = ~(iVar1 >> 0x1f);
  uVar4 = (uVar5 & 0x7fffff | 0x800000) & (-0x800000 >> ((bVar3 & 0x17) - bVar2 & 0x1f) | uVar7);
  return ((int)(((uVar4 * 2 - 1 | (int)uVar5 >> 0x1f) - uVar4) + 1 & ~(iVar6 >> 0x1f)) >>
         (bVar2 & 0x1f)) << ((char)(param_1 >> 0x17) + 0x6aU & (byte)uVar7 & 0x1f);
}



// 00b3f3d0  Math_Atan2Approx

/* AI name (med): polynomial atan2 approximation */

float10 Math_Atan2Approx(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar2 = param_1;
  param_1 = ABS(param_1);
  fVar1 = ABS(param_2);
  if (fVar1 < param_1) {
    fVar1 = fVar1 / (param_1 + 1.1920929e-07);
    param_1 = 1.5707964 - ((fVar1 - fVar1 * 0.121079 * fVar1) - fVar1 * 0.09352282 * fVar1 * fVar1);
  }
  else {
    param_1 = param_1 / (fVar1 + 1.1920929e-07);
    param_1 = (param_1 - param_1 * 0.121079 * param_1) - param_1 * 0.09352282 * param_1 * param_1;
  }
  if (param_2 < 0.0) {
    param_1 = 3.1415927 - param_1;
  }
  fVar3 = (float10)param_1;
  if (fVar2 < 0.0) {
    fVar3 = (float10)(float)-fVar3;
  }
  return fVar3;
}



// 00b3f500  Math_SlerpQuaternion

/* AI name (med): Quaternion normalize and spherical interpolation */

void Math_SlerpQuaternion(int param_1,float param_2,float *param_3)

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
  
  fVar1 = *(float *)(param_1 + 0x20);
  fVar2 = *(float *)(param_1 + 0x24);
  fVar3 = *(float *)(param_1 + 0x28);
  fVar4 = *(float *)(param_1 + 0x30);
  fVar9 = fVar4 + fVar1;
  fVar5 = *(float *)(param_1 + 0x38);
  fVar6 = *(float *)(param_1 + 0x2c);
  fVar7 = *(float *)(param_1 + 0x34);
  fVar10 = fVar2 + fVar7;
  fVar8 = *(float *)(param_1 + 0x3c);
  fVar11 = fVar5 + fVar3;
  fVar12 = fVar8 + fVar6;
  fVar13 = fVar11 * fVar11 + fVar9 * fVar9 + fVar10 * fVar10 + fVar12 * fVar12;
  fVar14 = 0.75 - fVar13 * 0.125;
  fVar14 = fVar14 * (1.5 - fVar14 * fVar14 * fVar13 * 0.5);
  *param_3 = fVar14 * fVar9;
  param_3[1] = fVar14 * fVar10;
  param_3[2] = fVar11 * fVar14;
  param_3[3] = fVar14 * fVar12;
  fVar9 = param_2 + param_2;
  if (0.5 <= param_2) {
    fVar9 = fVar9 - 1.0;
    fVar10 = 1.0 - fVar9;
    *param_3 = fVar9 * fVar4 + fVar10 * *param_3;
    param_3[1] = fVar9 * fVar7 + param_3[1] * fVar10;
    param_3[2] = fVar5 * fVar9 + param_3[2] * fVar10;
    fVar10 = fVar10 * param_3[3];
    fVar8 = fVar8 * fVar9;
  }
  else {
    fVar10 = 1.0 - fVar9;
    *param_3 = fVar10 * fVar1 + *param_3 * fVar9;
    param_3[1] = fVar10 * fVar2 + param_3[1] * fVar9;
    param_3[2] = fVar10 * fVar3 + param_3[2] * fVar9;
    fVar8 = param_3[3] * fVar9;
    fVar10 = fVar10 * fVar6;
  }
  param_3[3] = fVar10 + fVar8;
  fVar1 = 0.0;
  if (param_3[3] * param_3[3] +
      param_3[2] * param_3[2] + *param_3 * *param_3 + param_3[1] * param_3[1] != 0.0) {
    fVar15 = (float10)_CIsqrt();
    fVar1 = 1.0 / (float)fVar15;
  }
  *param_3 = fVar1 * *param_3;
  param_3[1] = param_3[1] * fVar1;
  param_3[2] = param_3[2] * fVar1;
  param_3[3] = fVar1 * param_3[3];
  return;
}



// 00b3f740  Obj_SetTwoFields0x4c

/* AI guess (low): Obj_SetTwoFields0x4c - stores two values at offsets 0x4c and 0x5c
   AI name (med): Stores two values at offsets 0x4c and 0x5c */

void Obj_SetTwoFields0x4c(undefined4 param_1,undefined4 param_2,int param_3)

{
  *(undefined4 *)(param_3 + 0x4c) = param_1;
  *(undefined4 *)(param_3 + 0x5c) = param_2;
  return;
}



// 00b3f760  Havok::hk_00b3f760

void Havok::hk_00b3f760(float *param_1,int param_2)

{
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  local_30 = *param_1 - *(float *)(param_2 + 0x80);
  local_2c = param_1[1] - *(float *)(param_2 + 0x84);
  local_28 = param_1[2] - *(float *)(param_2 + 0x88);
  local_24 = param_1[3] - *(float *)(param_2 + 0x8c);
  *(float *)(param_2 + 0x80) = *param_1;
  *(float *)(param_2 + 0x84) = param_1[1];
  *(float *)(param_2 + 0x88) = param_1[2];
  *(float *)(param_2 + 0x8c) = param_1[3];
  hk_00b3c1c0_dup(param_2,&local_30);
  *(float *)(param_2 + 0x40) = local_20 + *(float *)(param_2 + 0x40);
  *(float *)(param_2 + 0x44) = local_1c + *(float *)(param_2 + 0x44);
  *(float *)(param_2 + 0x48) = local_18 + *(float *)(param_2 + 0x48);
  *(float *)(param_2 + 0x50) = *(float *)(param_2 + 0x50) + local_20;
  *(float *)(param_2 + 0x54) = local_1c + *(float *)(param_2 + 0x54);
  *(float *)(param_2 + 0x58) = local_18 + *(float *)(param_2 + 0x58);
  return;
}



// 00b3f820  Quat_SlerpPose

/* AI name (med): Interpolates pose by quaternion blend and renormalizes */

void Quat_SlerpPose(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float10 fVar8;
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
  fVar1 = (param_2 - param_1[3]) * param_1[7];
  local_20 = param_1[0xc];
  local_14 = param_1[0xf];
  fVar2 = local_20 + local_30;
  local_24 = param_1[0xb];
  local_1c = param_1[0xd];
  fVar3 = local_2c + local_1c;
  local_18 = param_1[0xe];
  fVar4 = local_18 + local_28;
  fVar5 = local_24 + local_14;
  fVar6 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2 + fVar5 * fVar5;
  fVar7 = 0.75 - fVar6 * 0.125;
  fVar7 = fVar7 * (1.5 - fVar7 * fVar7 * fVar6 * 0.5);
  fVar6 = fVar1 + fVar1;
  if (0.5 <= fVar1) {
    fVar6 = fVar6 - 1.0;
    local_34 = 1.0 - fVar6;
    local_40 = fVar6 * local_20 + local_34 * fVar7 * fVar2;
    local_3c = fVar6 * local_1c + local_34 * fVar3 * fVar7;
    local_38 = local_18 * fVar6 + fVar4 * fVar7 * local_34;
    local_34 = local_34 * fVar7 * fVar5;
    fVar2 = local_14;
  }
  else {
    local_34 = 1.0 - fVar6;
    local_40 = local_34 * local_30 + fVar6 * fVar7 * fVar2;
    local_3c = local_34 * local_2c + fVar6 * fVar3 * fVar7;
    local_38 = local_34 * local_28 + fVar4 * fVar7 * fVar6;
    local_34 = local_34 * local_24;
    fVar2 = fVar7 * fVar5;
  }
  local_34 = local_34 + fVar2 * fVar6;
  fVar2 = 0.0;
  if (local_34 * local_34 + local_38 * local_38 + local_3c * local_3c + local_40 * local_40 != 0.0)
  {
    fVar8 = (float10)_CIsqrt();
    fVar2 = 1.0 / (float)fVar8;
  }
  local_40 = fVar2 * local_40;
  local_3c = fVar2 * local_3c;
  local_38 = fVar2 * local_38;
  local_34 = fVar2 * local_34;
  Math_QuaternionToMatrix(&local_40);
  fVar2 = 1.0 - fVar1;
  param_3[0xc] = param_1[4] * fVar1 + fVar2 * *param_1;
  param_3[0xd] = param_1[5] * fVar1 + param_1[1] * fVar2;
  param_3[0xe] = param_1[6] * fVar1 + param_1[2] * fVar2;
  param_3[0xf] = fVar2 * param_1[3] + param_1[7] * fVar1;
  fVar1 = param_1[0x10];
  fVar2 = param_1[0x11];
  fVar3 = param_1[0x12];
  param_3[0xc] = param_3[0xc] - (fVar1 * *param_3 + fVar2 * param_3[4] + fVar3 * param_3[8]);
  param_3[0xd] = param_3[0xd] - (param_3[9] * fVar3 + param_3[1] * fVar1 + param_3[5] * fVar2);
  param_3[0xe] = param_3[0xe] - (fVar1 * param_3[2] + param_3[6] * fVar2 + param_3[10] * fVar3);
  param_3[0xf] = param_3[0xf] - 0.0;
  return;
}



// 00b3fb80  Blend_DualQuaternion

/* AI name (med): blends dual quaternions */

void Blend_DualQuaternion(float *param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float10 fVar8;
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
  local_24 = param_1[0xb];
  fVar1 = ((param_2 - param_1[3]) + param_3) * param_1[7];
  local_1c = param_1[0xd];
  local_18 = param_1[0xe];
  fVar2 = local_20 + local_30;
  fVar3 = local_1c + local_2c;
  fVar4 = local_18 + local_28;
  fVar5 = local_24 + local_14;
  fVar6 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2 + fVar5 * fVar5;
  fVar7 = 0.75 - fVar6 * 0.125;
  fVar7 = fVar7 * (1.5 - fVar7 * fVar7 * fVar6 * 0.5);
  fVar6 = fVar1 + fVar1;
  if (0.5 <= fVar1) {
    fVar6 = fVar6 - 1.0;
    local_34 = 1.0 - fVar6;
    local_40 = fVar6 * local_20 + local_34 * fVar7 * fVar2;
    local_3c = local_34 * fVar3 * fVar7 + fVar6 * local_1c;
    local_38 = local_18 * fVar6 + fVar4 * fVar7 * local_34;
    local_34 = local_34 * fVar7 * fVar5;
    fVar2 = local_14;
  }
  else {
    local_34 = 1.0 - fVar6;
    local_40 = local_34 * local_30 + fVar6 * fVar7 * fVar2;
    local_3c = local_34 * local_2c + fVar6 * fVar3 * fVar7;
    local_38 = local_34 * local_28 + fVar4 * fVar7 * fVar6;
    local_34 = local_34 * local_24;
    fVar2 = fVar7 * fVar5;
  }
  local_34 = local_34 + fVar2 * fVar6;
  fVar2 = 0.0;
  if (local_34 * local_34 + local_38 * local_38 + local_3c * local_3c + local_40 * local_40 != 0.0)
  {
    fVar8 = (float10)_CIsqrt();
    fVar2 = 1.0 / (float)fVar8;
  }
  local_40 = fVar2 * local_40;
  local_3c = fVar2 * local_3c;
  local_38 = fVar2 * local_38;
  local_34 = fVar2 * local_34;
  Math_QuaternionToMatrix(&local_40);
  fVar2 = 1.0 - fVar1;
  param_4[0xc] = param_1[4] * fVar1 + fVar2 * *param_1;
  param_4[0xd] = param_1[5] * fVar1 + param_1[1] * fVar2;
  param_4[0xe] = param_1[6] * fVar1 + param_1[2] * fVar2;
  param_4[0xf] = fVar2 * param_1[3] + param_1[7] * fVar1;
  fVar1 = param_1[0x10];
  fVar2 = param_1[0x11];
  fVar3 = param_1[0x12];
  param_4[0xc] = param_4[0xc] - (fVar1 * *param_4 + fVar2 * param_4[4] + fVar3 * param_4[8]);
  param_4[0xd] = param_4[0xd] - (param_4[9] * fVar3 + param_4[1] * fVar1 + param_4[5] * fVar2);
  param_4[0xe] = param_4[0xe] - (fVar1 * param_4[2] + param_4[6] * fVar2 + param_4[10] * fVar3);
  param_4[0xf] = param_4[0xf] - 0.0;
  return;
}



// 00b3fef0  Quat_Slerp

/* AI name (med): quaternion interpolation with normalize */

void Quat_Slerp(float *param_1,float param_2,float *param_3)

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
  local_24 = param_1[0xb];
  fVar1 = local_20 + local_30;
  local_14 = param_1[0xf];
  local_1c = param_1[0xd];
  fVar2 = local_1c + local_2c;
  local_18 = param_1[0xe];
  fVar3 = local_18 + local_28;
  fVar4 = local_24 + local_14;
  fVar5 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 + fVar4 * fVar4;
  fVar6 = 0.75 - fVar5 * 0.125;
  fVar6 = fVar6 * (1.5 - fVar6 * fVar6 * fVar5 * 0.5);
  fVar5 = param_2 + param_2;
  if (0.5 <= param_2) {
    fVar5 = fVar5 - 1.0;
    local_34 = 1.0 - fVar5;
    local_40 = fVar5 * local_20 + local_34 * fVar6 * fVar1;
    local_3c = fVar5 * local_1c + local_34 * fVar2 * fVar6;
    local_38 = local_18 * fVar5 + fVar3 * fVar6 * local_34;
    local_34 = local_34 * fVar6 * fVar4;
    fVar1 = local_14;
  }
  else {
    local_34 = 1.0 - fVar5;
    local_40 = local_34 * local_30 + fVar5 * fVar6 * fVar1;
    local_3c = local_34 * local_2c + fVar5 * fVar2 * fVar6;
    local_38 = local_34 * local_28 + fVar3 * fVar6 * fVar5;
    local_34 = local_34 * local_24;
    fVar1 = fVar6 * fVar4;
  }
  local_34 = local_34 + fVar1 * fVar5;
  fVar1 = 0.0;
  if (local_34 * local_34 + local_38 * local_38 + local_3c * local_3c + local_40 * local_40 != 0.0)
  {
    fVar7 = (float10)_CIsqrt();
    fVar1 = 1.0 / (float)fVar7;
  }
  local_40 = fVar1 * local_40;
  local_3c = fVar1 * local_3c;
  local_38 = local_38 * fVar1;
  local_34 = fVar1 * local_34;
  Math_QuaternionToMatrix(&local_40);
  fVar1 = 1.0 - param_2;
  param_3[0xc] = param_1[4] * param_2 + fVar1 * *param_1;
  param_3[0xd] = param_1[5] * param_2 + param_1[1] * fVar1;
  param_3[0xe] = param_1[6] * param_2 + param_1[2] * fVar1;
  param_3[0xf] = fVar1 * param_1[3] + param_1[7] * param_2;
  fVar1 = param_1[0x10];
  fVar2 = param_1[0x11];
  fVar3 = param_1[0x12];
  param_3[0xc] = param_3[0xc] - (fVar1 * *param_3 + fVar2 * param_3[4] + fVar3 * param_3[8]);
  param_3[0xd] = param_3[0xd] - (param_3[9] * fVar3 + param_3[1] * fVar1 + param_3[5] * fVar2);
  param_3[0xe] = param_3[0xe] - (fVar1 * param_3[2] + param_3[6] * fVar2 + param_3[10] * fVar3);
  param_3[0xf] = param_3[0xf] - 0.0;
  return;
}



// 00b40240  Havok::hk_00b40240

void Havok::hk_00b40240(float param_1,float *param_2)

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
  float10 fVar13;
  float local_40;
  
  fVar2 = (param_1 - param_2[0x13]) * param_2[0x17];
  if (fVar2 <= 1.1920929e-07) {
    fVar2 = 1.1920929e-07;
  }
  pfVar1 = param_2 + 0x1c;
  fVar3 = *pfVar1;
  fVar4 = param_2[0x1f];
  fVar7 = fVar3 + param_2[0x18];
  fVar5 = param_2[0x1d];
  fVar8 = fVar5 + param_2[0x19];
  fVar6 = param_2[0x1e];
  fVar9 = fVar6 + param_2[0x1a];
  fVar10 = param_2[0x1b] + fVar4;
  fVar11 = fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8 + fVar10 * fVar10;
  fVar12 = 0.75 - fVar11 * 0.125;
  fVar12 = fVar12 * (1.5 - fVar12 * fVar12 * fVar11 * 0.5);
  *pfVar1 = fVar12 * fVar7;
  param_2[0x1d] = fVar12 * fVar8;
  param_2[0x1e] = fVar9 * fVar12;
  param_2[0x1f] = fVar12 * fVar10;
  fVar7 = fVar2 + fVar2;
  if (0.5 <= fVar2) {
    fVar7 = fVar7 - 1.0;
    fVar8 = 1.0 - fVar7;
    *pfVar1 = fVar7 * fVar3 + fVar8 * *pfVar1;
    param_2[0x1d] = fVar5 * fVar7 + param_2[0x1d] * fVar8;
    param_2[0x1e] = fVar8 * param_2[0x1e] + fVar6 * fVar7;
    fVar3 = fVar8 * param_2[0x1f] + fVar4 * fVar7;
  }
  else {
    fVar3 = 1.0 - fVar7;
    *pfVar1 = fVar3 * param_2[0x18] + *pfVar1 * fVar7;
    param_2[0x1d] = fVar3 * param_2[0x19] + param_2[0x1d] * fVar7;
    param_2[0x1e] = fVar7 * param_2[0x1e] + param_2[0x1a] * fVar3;
    fVar3 = fVar3 * param_2[0x1b] + param_2[0x1f] * fVar7;
  }
  param_2[0x1f] = fVar3;
  if (param_2[0x1f] * param_2[0x1f] +
      param_2[0x1e] * param_2[0x1e] + *pfVar1 * *pfVar1 + param_2[0x1d] * param_2[0x1d] == 0.0) {
    local_40 = 0.0;
  }
  else {
    fVar13 = (float10)_CIsqrt();
    local_40 = 1.0 / (float)fVar13;
  }
  *pfVar1 = local_40 * *pfVar1;
  param_2[0x1d] = param_2[0x1d] * local_40;
  param_2[0x1e] = local_40 * param_2[0x1e];
  param_2[0x1f] = local_40 * param_2[0x1f];
  fVar3 = param_2[0x17];
  fVar4 = 1.0 - fVar2;
  param_2[0x14] = param_2[0x14] * fVar2 + fVar4 * param_2[0x10];
  param_2[0x15] = param_2[0x15] * fVar2 + param_2[0x11] * fVar4;
  param_2[0x16] = param_2[0x16] * fVar2 + param_2[0x12] * fVar4;
  param_2[0x17] = param_2[0x17] * fVar2 + param_2[0x13] * fVar4;
  param_2[0x17] = fVar3 / fVar2;
  param_2[0x24] = param_2[0x24] * fVar2;
  param_2[0x25] = param_2[0x25] * fVar2;
  param_2[0x26] = param_2[0x26] * fVar2;
  param_2[0x27] = fVar2 * param_2[0x27];
  Math_QuaternionToMatrix(pfVar1);
  fVar2 = param_2[0x20];
  fVar3 = param_2[0x21];
  fVar4 = param_2[0x22];
  param_2[0xc] = param_2[0x14] - (fVar2 * *param_2 + fVar3 * param_2[4] + fVar4 * param_2[8]);
  param_2[0xd] = param_2[0x15] - (param_2[9] * fVar4 + param_2[1] * fVar2 + param_2[5] * fVar3);
  param_2[0xe] = param_2[0x16] - (fVar2 * param_2[2] + param_2[6] * fVar3 + param_2[10] * fVar4);
  param_2[0xf] = param_2[0x17] - 0.0;
  return;
}



// 00b40600  Math_QuatIntegrateNormalize

/* AI guess (low): Math_QuatIntegrateNormalize_00b40600 - quaternion integration with normalization
   AI name (med): Quaternion integration with normalization */

void Math_QuatIntegrateNormalize(float param_1,float *param_2)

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
  float10 fVar13;
  float local_44;
  
  if (param_1 <= param_2[0x13]) {
    param_1 = param_2[0x13];
  }
  pfVar1 = param_2 + 0x1c;
  fVar6 = (param_1 - param_2[0x13]) * param_2[0x17];
  fVar2 = *pfVar1;
  fVar3 = param_2[0x1f];
  fVar7 = fVar2 + param_2[0x18];
  fVar4 = param_2[0x1d];
  fVar8 = param_2[0x19] + fVar4;
  fVar5 = param_2[0x1e];
  fVar9 = fVar5 + param_2[0x1a];
  fVar10 = param_2[0x1b] + fVar3;
  fVar11 = fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8 + fVar10 * fVar10;
  fVar12 = 0.75 - fVar11 * 0.125;
  fVar12 = fVar12 * (1.5 - fVar12 * fVar12 * fVar11 * 0.5);
  *pfVar1 = fVar12 * fVar7;
  param_2[0x1d] = fVar12 * fVar8;
  param_2[0x1e] = fVar9 * fVar12;
  param_2[0x1f] = fVar12 * fVar10;
  fVar7 = fVar6 + fVar6;
  if (0.5 <= fVar6) {
    fVar7 = fVar7 - 1.0;
    fVar8 = 1.0 - fVar7;
    *pfVar1 = fVar7 * fVar2 + fVar8 * *pfVar1;
    param_2[0x1d] = fVar7 * fVar4 + param_2[0x1d] * fVar8;
    param_2[0x1e] = fVar5 * fVar7 + param_2[0x1e] * fVar8;
    fVar2 = fVar8 * param_2[0x1f] + fVar3 * fVar7;
  }
  else {
    fVar2 = 1.0 - fVar7;
    *pfVar1 = fVar2 * param_2[0x18] + *pfVar1 * fVar7;
    param_2[0x1d] = fVar2 * param_2[0x19] + param_2[0x1d] * fVar7;
    param_2[0x1e] = param_2[0x1a] * fVar2 + param_2[0x1e] * fVar7;
    fVar2 = fVar2 * param_2[0x1b] + param_2[0x1f] * fVar7;
  }
  param_2[0x1f] = fVar2;
  if (param_2[0x1f] * param_2[0x1f] +
      param_2[0x1e] * param_2[0x1e] + *pfVar1 * *pfVar1 + param_2[0x1d] * param_2[0x1d] == 0.0) {
    local_44 = 0.0;
  }
  else {
    fVar13 = (float10)_CIsqrt();
    local_44 = 1.0 / (float)fVar13;
  }
  *pfVar1 = local_44 * *pfVar1;
  param_2[0x1d] = param_2[0x1d] * local_44;
  param_2[0x1e] = param_2[0x1e] * local_44;
  param_2[0x1f] = local_44 * param_2[0x1f];
  param_2[0x18] = *pfVar1;
  param_2[0x19] = param_2[0x1d];
  param_2[0x1a] = param_2[0x1e];
  param_2[0x1b] = param_2[0x1f];
  fVar2 = 1.0 - fVar6;
  param_2[0x14] = param_2[0x14] * fVar6 + fVar2 * param_2[0x10];
  param_2[0x15] = param_2[0x11] * fVar2 + param_2[0x15] * fVar6;
  param_2[0x16] = param_2[0x12] * fVar2 + param_2[0x16] * fVar6;
  param_2[0x17] = fVar2 * param_2[0x13] + param_2[0x17] * fVar6;
  param_2[0x10] = param_2[0x14];
  param_2[0x11] = param_2[0x15];
  param_2[0x12] = param_2[0x16];
  param_2[0x13] = param_2[0x17];
  param_2[0x13] = param_1;
  param_2[0x17] = 0.0;
  Math_QuaternionToMatrix(pfVar1);
  fVar2 = param_2[0x20];
  fVar3 = param_2[0x21];
  fVar4 = param_2[0x22];
  param_2[0xc] = param_2[0x14] - (fVar2 * *param_2 + fVar3 * param_2[4] + fVar4 * param_2[8]);
  param_2[0xd] = param_2[0x15] - (param_2[9] * fVar4 + param_2[1] * fVar2 + param_2[5] * fVar3);
  param_2[0xe] = param_2[0x16] - (fVar2 * param_2[2] + param_2[6] * fVar3 + param_2[10] * fVar4);
  param_2[0xf] = param_2[0x17] - 0.0;
  return;
}



// 00b409c0  Havok::hk_00b409c0

void Havok::hk_00b409c0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  param_3[0x27] = 0.0;
  param_3[0x26] = 0.0;
  param_3[0x25] = 0.0;
  param_3[0x24] = 0.0;
  param_3[0x18] = *param_2;
  param_3[0x19] = param_2[1];
  param_3[0x1a] = param_2[2];
  param_3[0x1b] = param_2[3];
  param_3[0x1c] = *param_2;
  param_3[0x1d] = param_2[1];
  param_3[0x1e] = param_2[2];
  param_3[0x1f] = param_2[3];
  Math_QuaternionToMatrix(param_2);
  param_3[0xc] = *param_1;
  param_3[0xd] = param_1[1];
  param_3[0xe] = param_1[2];
  param_3[0xf] = param_1[3];
  fVar1 = param_3[0x20];
  fVar2 = param_3[0x21];
  fVar3 = param_3[0x22];
  fVar4 = param_3[0x13];
  param_3[0x10] = *param_1 + fVar2 * param_3[4] + fVar1 * *param_3 + fVar3 * param_3[8];
  param_3[0x11] = param_3[9] * fVar3 + param_3[1] * fVar1 + param_3[5] * fVar2 + param_1[1];
  param_3[0x12] = param_1[2] + fVar3 * param_3[10] + param_3[6] * fVar2 + param_3[2] * fVar1;
  param_3[0x13] = param_1[3] + 0.0;
  param_3[0x14] = param_3[0x10];
  param_3[0x15] = param_3[0x11];
  param_3[0x16] = param_3[0x12];
  param_3[0x17] = param_3[0x13];
  param_3[0x13] = fVar4;
  param_3[0x17] = 0.0;
  return;
}



// 00b40b10  Havok::hk_00b40b10

void Havok::hk_00b40b10(float *param_1,int param_2)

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
  undefined4 uVar10;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  *(undefined4 *)(param_2 + 0x9c) = 0;
  *(undefined4 *)(param_2 + 0x98) = 0;
  *(undefined4 *)(param_2 + 0x94) = 0;
  *(undefined4 *)(param_2 + 0x90) = 0;
  Thunk_MatToQuaternion_00b3d6e0(param_1);
  Mat4_Copy(param_1);
  *(undefined4 *)(param_2 + 0x60) = local_20;
  *(undefined4 *)(param_2 + 100) = local_1c;
  *(undefined4 *)(param_2 + 0x68) = local_18;
  *(undefined4 *)(param_2 + 0x6c) = local_14;
  *(undefined4 *)(param_2 + 0x7c) = local_14;
  *(undefined4 *)(param_2 + 0x70) = local_20;
  *(undefined4 *)(param_2 + 0x74) = local_1c;
  *(undefined4 *)(param_2 + 0x78) = local_18;
  fVar1 = *(float *)(param_2 + 0x80);
  fVar2 = *(float *)(param_2 + 0x84);
  fVar3 = *(float *)(param_2 + 0x88);
  fVar4 = param_1[5];
  fVar5 = param_1[1];
  fVar6 = param_1[9];
  fVar7 = param_1[6];
  fVar8 = param_1[2];
  fVar9 = param_1[10];
  uVar10 = *(undefined4 *)(param_2 + 0x4c);
  *(float *)(param_2 + 0x40) =
       param_1[0xc] + fVar2 * param_1[4] + fVar1 * *param_1 + fVar3 * param_1[8];
  *(float *)(param_2 + 0x44) = param_1[0xd] + fVar6 * fVar3 + fVar5 * fVar1 + fVar4 * fVar2;
  *(float *)(param_2 + 0x48) = param_1[0xe] + fVar3 * fVar9 + fVar7 * fVar2 + fVar8 * fVar1;
  *(float *)(param_2 + 0x4c) = param_1[0xf] + 0.0;
  *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_2 + 0x5c) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_2 + 0x4c) = uVar10;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  return;
}



// 00b40c50  Havok::hk_00b40c50

void Havok::hk_00b40c50(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  param_2[0x27] = 0.0;
  param_2[0x26] = 0.0;
  param_2[0x25] = 0.0;
  param_2[0x24] = 0.0;
  param_2[0xc] = *param_1;
  param_2[0xd] = param_1[1];
  param_2[0xe] = param_1[2];
  param_2[0xf] = param_1[3];
  fVar1 = param_2[0x20];
  fVar2 = param_2[0x21];
  fVar3 = param_2[0x22];
  fVar4 = param_2[0x13];
  param_2[0x10] = *param_1 + fVar2 * param_2[4] + fVar1 * *param_2 + fVar3 * param_2[8];
  param_2[0x11] = param_1[1] + param_2[9] * fVar3 + param_2[1] * fVar1 + param_2[5] * fVar2;
  param_2[0x12] = param_1[2] + fVar3 * param_2[10] + param_2[6] * fVar2 + param_2[2] * fVar1;
  param_2[0x13] = param_1[3] + 0.0;
  param_2[0x14] = param_2[0x10];
  param_2[0x15] = param_2[0x11];
  param_2[0x16] = param_2[0x12];
  param_2[0x17] = param_2[0x13];
  param_2[0x18] = param_2[0x1c];
  param_2[0x19] = param_2[0x1d];
  param_2[0x1a] = param_2[0x1e];
  param_2[0x1b] = param_2[0x1f];
  param_2[0x13] = fVar4;
  param_2[0x17] = 0.0;
  return;
}



// 00b40d80  Havok::hk_00b40d80

void Havok::hk_00b40d80(undefined4 param_1,int param_2)

{
  hk_00b409c0(param_2 + 0x30,param_1,param_2);
  return;
}



// 00b40da0  FUN_00b40da0

/* AI guess (low): Pose_UpdateFromParams - updates pose fields from inputs
   AI guess (low): Pose_UpdateFromParams - Updates pose fields from inputs
   AI guess (low): Pose_UpdateFromParams - updates pose fields from inputs, quaternion math */

void FUN_00b40da0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  param_4[0x10] = param_4[0x14];
  pfVar1 = param_4 + 0x1c;
  param_4[0x11] = param_4[0x15];
  param_4[0x12] = param_4[0x16];
  param_4[0x13] = param_4[0x17];
  param_4[0x18] = *pfVar1;
  param_4[0x19] = param_4[0x1d];
  param_4[0x1a] = param_4[0x1e];
  param_4[0x1b] = param_4[0x1f];
  param_4[0x14] = *param_2;
  param_4[0x15] = param_2[1];
  param_4[0x16] = param_2[2];
  param_4[0x17] = param_2[3];
  *pfVar1 = *param_3;
  param_4[0x1d] = param_3[1];
  param_4[0x1e] = param_3[2];
  param_4[0x1f] = param_3[3];
  Quat_Multiply(param_3,param_4 + 0x18);
  fVar5 = (float10)Math_AngleFromCos();
  fVar2 = (float)fVar5;
  if (fVar2 == 0.0) {
    local_24 = 0.0;
    local_28 = 0.0;
    local_2c = 0.0;
    local_30 = 0.0;
  }
  else {
    Quat_NormalizeHemisphere(&local_30);
  }
  param_4[0x24] = local_30 * fVar2;
  param_4[0x25] = local_2c * fVar2;
  param_4[0x26] = local_28 * fVar2;
  param_4[0x27] = local_24 * fVar2;
  param_4[0x27] = fVar2;
  param_4[0x13] = *param_1;
  param_4[0x17] = param_1[3];
  Math_QuaternionToMatrix(pfVar1);
  fVar2 = param_4[0x20];
  fVar3 = param_4[0x21];
  fVar4 = param_4[0x22];
  param_4[0xc] = param_4[0x14] - (fVar3 * param_4[4] + fVar2 * *param_4 + fVar4 * param_4[8]);
  param_4[0xd] = param_4[0x15] - (param_4[9] * fVar4 + param_4[1] * fVar2 + param_4[5] * fVar3);
  param_4[0xe] = param_4[0x16] - (fVar4 * param_4[10] + param_4[6] * fVar3 + param_4[2] * fVar2);
  param_4[0xf] = param_4[0x17] - 0.0;
  return;
}



// 00b40f60  Quat_SlerpTransform

/* AI name (med): blends transform by quaternion slerp */

void Quat_SlerpTransform(float *param_1,float param_2,float *param_3)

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
  Math_QuaternionToMatrix(&local_40);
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
  param_3[0xf] = param_3[0xf] - 0.0;
  return;
}



// 00b41300  Swap_FieldPairs

/* AI name (med): Swaps four field pairs between this and source */

void Swap_FieldPairs(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 4) = uVar1;
  uVar1 = *(undefined4 *)(in_ECX + 0x20);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 8);
  *(undefined4 *)(in_ECX + 8) = uVar1;
  uVar1 = *(undefined4 *)(in_ECX + 0x24);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 0x18);
  *(undefined4 *)(in_ECX + 0x18) = uVar1;
  return;
}



// 00b41340  FUN_00b41340

/* AI guess (low): Obj_CopyPartialState_00b41340 - copies eleven fields from source state
   AI guess (low): Obj_CopyPartialState - Copies eleven fields from source state
   AI guess (low): Obj_CopyPartialState - copies eleven fields from source state */

void FUN_00b41340(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[5] = param_1[5];
  in_ECX[10] = param_1[10];
  in_ECX[3] = 0;
  in_ECX[7] = 0;
  in_ECX[0xb] = 0;
  in_ECX[1] = param_1[4];
  in_ECX[4] = param_1[1];
  in_ECX[2] = param_1[8];
  in_ECX[8] = param_1[2];
  in_ECX[6] = param_1[9];
  in_ECX[9] = param_1[6];
  return;
}



// 00b41390  Mat3x4_ScaleCopy

/* AI name (med): scales twelve floats by scalar into output */

void Mat3x4_ScaleCopy(float param_1,float *param_2)

{
  float *in_ECX;
  
  *in_ECX = param_1 * *param_2;
  in_ECX[1] = param_2[1] * param_1;
  in_ECX[2] = param_2[2] * param_1;
  in_ECX[3] = param_2[3] * param_1;
  in_ECX[4] = param_1 * param_2[4];
  in_ECX[5] = param_2[5] * param_1;
  in_ECX[6] = param_2[6] * param_1;
  in_ECX[7] = param_2[7] * param_1;
  in_ECX[8] = param_2[8] * param_1;
  in_ECX[9] = param_2[9] * param_1;
  in_ECX[10] = param_2[10] * param_1;
  in_ECX[0xb] = param_1 * param_2[0xb];
  return;
}



// 00b41490  Math_ClampFloatSafe

/* AI name (med): NaN and absolute value float clamp */

void Math_ClampFloatSafe(undefined1 *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  
  fVar1 = ABS(in_ECX[1] - param_2[1]);
  fVar2 = ABS(in_ECX[2] - param_2[2]);
  bVar5 = 8;
  if (param_3 < ABS(*in_ECX - *param_2)) {
    bVar5 = 0;
  }
  if ((NAN(fVar1) || NAN(param_3)) || fVar1 < param_3 == (fVar1 == param_3)) {
    bVar4 = 0;
  }
  else {
    bVar4 = 4;
  }
  if ((NAN(fVar2) || NAN(param_3)) || fVar2 < param_3 == (fVar2 == param_3)) {
    bVar6 = 0;
  }
  else {
    bVar6 = 2;
  }
  if ((byte)(bVar6 | bVar4 | bVar5) == 0xe) {
    fVar1 = ABS(in_ECX[4] - param_2[4]);
    fVar2 = ABS(in_ECX[5] - param_2[5]);
    fVar3 = ABS(in_ECX[6] - param_2[6]);
    bVar5 = 8;
    if ((NAN(fVar1) || NAN(param_3)) || fVar1 < param_3 == (fVar1 == param_3)) {
      bVar5 = 0;
    }
    if ((NAN(fVar2) || NAN(param_3)) || fVar2 < param_3 == (fVar2 == param_3)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 4;
    }
    if ((NAN(fVar3) || NAN(param_3)) || fVar3 < param_3 == (fVar3 == param_3)) {
      bVar6 = 0;
    }
    else {
      bVar6 = 2;
    }
    if ((byte)(bVar6 | bVar4 | bVar5) == 0xe) {
      fVar1 = ABS(in_ECX[8] - param_2[8]);
      fVar2 = ABS(in_ECX[9] - param_2[9]);
      fVar3 = ABS(in_ECX[10] - param_2[10]);
      if ((NAN(fVar1) || NAN(param_3)) || fVar1 < param_3 == (fVar1 == param_3)) {
        bVar5 = 0;
      }
      else {
        bVar5 = 8;
      }
      if ((NAN(fVar2) || NAN(param_3)) || fVar2 < param_3 == (fVar2 == param_3)) {
        bVar4 = 0;
      }
      else {
        bVar4 = 4;
      }
      if ((NAN(fVar3) || NAN(param_3)) || fVar3 < param_3 == (fVar3 == param_3)) {
        bVar6 = 0;
      }
      else {
        bVar6 = 2;
      }
      if ((byte)(bVar6 | bVar4 | bVar5) == 0xe) {
        *param_1 = 1;
        return;
      }
    }
  }
  *param_1 = 0;
  return;
}



// 00b41770  Havok::hk_00b41770

void Havok::hk_00b41770(float *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *in_ECX;
  
  fVar1 = param_1[2];
  fVar2 = param_1[1];
  *in_ECX = 0;
  in_ECX[1] = fVar1;
  in_ECX[2] = -fVar2;
  in_ECX[3] = 0;
  fVar1 = *param_1;
  in_ECX[4] = -param_1[2];
  in_ECX[5] = 0;
  in_ECX[6] = fVar1;
  in_ECX[7] = 0;
  fVar1 = *param_1;
  in_ECX[8] = param_1[1];
  in_ECX[9] = -fVar1;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  return;
}



// 00b417e0  Math_InvertMatrix4x4

/* AI name (high): Computes 4x4 matrix inverse with determinant check */

undefined4 Math_InvertMatrix4x4(float param_1)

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
  float *in_ECX;
  
  fVar19 = in_ECX[5] * in_ECX[10] - in_ECX[6] * in_ECX[9];
  fVar20 = in_ECX[6] * in_ECX[8] - in_ECX[10] * in_ECX[4];
  fVar21 = in_ECX[9] * in_ECX[4] - in_ECX[5] * in_ECX[8];
  fVar1 = in_ECX[2];
  fVar2 = in_ECX[1];
  fVar3 = *in_ECX;
  fVar4 = in_ECX[2];
  fVar5 = in_ECX[1];
  fVar6 = *in_ECX;
  fVar7 = in_ECX[6];
  fVar8 = in_ECX[1];
  fVar9 = in_ECX[5];
  fVar10 = in_ECX[2];
  fVar11 = in_ECX[4];
  fVar12 = in_ECX[2];
  fVar13 = in_ECX[6];
  fVar14 = *in_ECX;
  fVar15 = in_ECX[5];
  fVar16 = *in_ECX;
  fVar17 = in_ECX[4];
  fVar18 = in_ECX[1];
  fVar22 = fVar20 * in_ECX[1] + fVar19 * *in_ECX + fVar21 * in_ECX[2];
  if (param_1 * param_1 * param_1 < ABS(fVar22)) {
    fVar22 = 1.0 / fVar22;
    *in_ECX = fVar22 * fVar19;
    in_ECX[1] = fVar22 * fVar20;
    in_ECX[2] = fVar22 * fVar21;
    fVar19 = fVar22 * 0.0;
    in_ECX[3] = fVar19;
    in_ECX[4] = (fVar1 * in_ECX[9] - in_ECX[10] * fVar2) * fVar22;
    in_ECX[5] = (in_ECX[10] * fVar3 - in_ECX[8] * fVar4) * fVar22;
    in_ECX[6] = (in_ECX[8] * fVar5 - fVar6 * in_ECX[9]) * fVar22;
    in_ECX[7] = fVar19;
    in_ECX[8] = (fVar7 * fVar8 - fVar9 * fVar10) * fVar22;
    in_ECX[9] = (fVar11 * fVar12 - fVar13 * fVar14) * fVar22;
    in_ECX[10] = (fVar15 * fVar16 - fVar17 * fVar18) * fVar22;
    in_ECX[0xb] = fVar19;
    fVar1 = in_ECX[4];
    in_ECX[4] = in_ECX[1];
    in_ECX[1] = fVar1;
    fVar1 = in_ECX[8];
    in_ECX[8] = in_ECX[2];
    in_ECX[2] = fVar1;
    fVar1 = in_ECX[9];
    in_ECX[9] = in_ECX[6];
    in_ECX[6] = fVar1;
    return 0;
  }
  return 1;
}



// 00b419b0  Matrix4_Invert

/* AI name (med): 4x4 matrix inverse via cofactors */

void Matrix4_Invert(void)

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
  float *in_ECX;
  float local_44;
  
  fVar19 = in_ECX[5] * in_ECX[10] - in_ECX[6] * in_ECX[9];
  fVar20 = in_ECX[6] * in_ECX[8] - in_ECX[10] * in_ECX[4];
  fVar21 = in_ECX[9] * in_ECX[4] - in_ECX[5] * in_ECX[8];
  fVar1 = in_ECX[2];
  fVar2 = in_ECX[1];
  fVar3 = *in_ECX;
  fVar4 = in_ECX[2];
  fVar5 = in_ECX[1];
  fVar6 = *in_ECX;
  fVar7 = in_ECX[6];
  fVar8 = in_ECX[1];
  fVar9 = in_ECX[5];
  fVar10 = in_ECX[2];
  fVar11 = in_ECX[4];
  fVar12 = in_ECX[2];
  fVar13 = in_ECX[6];
  fVar14 = *in_ECX;
  fVar15 = in_ECX[5];
  fVar16 = *in_ECX;
  fVar17 = in_ECX[4];
  fVar18 = in_ECX[1];
  local_44 = fVar20 * in_ECX[1] + fVar19 * *in_ECX + fVar21 * in_ECX[2];
  if (local_44 < 1.6940659e-21) {
    local_44 = 1.6940659e-21;
  }
  local_44 = 1.0 / local_44;
  *in_ECX = local_44 * fVar19;
  in_ECX[1] = fVar20 * local_44;
  in_ECX[2] = local_44 * fVar21;
  fVar19 = local_44 * 0.0;
  in_ECX[3] = fVar19;
  in_ECX[4] = (fVar1 * in_ECX[9] - in_ECX[10] * fVar2) * local_44;
  in_ECX[5] = (in_ECX[10] * fVar3 - fVar4 * in_ECX[8]) * local_44;
  in_ECX[6] = (in_ECX[8] * fVar5 - fVar6 * in_ECX[9]) * local_44;
  in_ECX[7] = fVar19;
  in_ECX[8] = (fVar7 * fVar8 - fVar9 * fVar10) * local_44;
  in_ECX[9] = (fVar11 * fVar12 - fVar13 * fVar14) * local_44;
  in_ECX[10] = (fVar15 * fVar16 - fVar17 * fVar18) * local_44;
  in_ECX[0xb] = fVar19;
  return;
}



// 00b41b20  Mat12_AddAssign

/* AI name (med): Adds twelve floats from source into destination */

void Mat12_AddAssign(float *param_1)

{
  float *in_ECX;
  
  *in_ECX = *param_1 + *in_ECX;
  in_ECX[1] = param_1[1] + in_ECX[1];
  in_ECX[2] = param_1[2] + in_ECX[2];
  in_ECX[3] = param_1[3] + in_ECX[3];
  in_ECX[4] = param_1[4] + in_ECX[4];
  in_ECX[5] = param_1[5] + in_ECX[5];
  in_ECX[6] = param_1[6] + in_ECX[6];
  in_ECX[7] = param_1[7] + in_ECX[7];
  in_ECX[8] = in_ECX[8] + param_1[8];
  in_ECX[9] = param_1[9] + in_ECX[9];
  in_ECX[10] = param_1[10] + in_ECX[10];
  in_ECX[0xb] = param_1[0xb] + in_ECX[0xb];
  return;
}



// 00b41b90  Mat3x4_Subtract

/* AI name (med): Subtracts 12-dword matrix from this matrix component-wise */

void Mat3x4_Subtract(float *param_1)

{
  float *in_ECX;
  
  *in_ECX = *in_ECX - *param_1;
  in_ECX[1] = in_ECX[1] - param_1[1];
  in_ECX[2] = in_ECX[2] - param_1[2];
  in_ECX[3] = in_ECX[3] - param_1[3];
  in_ECX[4] = in_ECX[4] - param_1[4];
  in_ECX[5] = in_ECX[5] - param_1[5];
  in_ECX[6] = in_ECX[6] - param_1[6];
  in_ECX[7] = in_ECX[7] - param_1[7];
  in_ECX[8] = in_ECX[8] - param_1[8];
  in_ECX[9] = in_ECX[9] - param_1[9];
  in_ECX[10] = in_ECX[10] - param_1[10];
  in_ECX[0xb] = in_ECX[0xb] - param_1[0xb];
  return;
}



// 00b41c00  Mat3x4_ScaleAll

/* AI name (med): Scales 12 float matrix members by parameter */

void Mat3x4_ScaleAll(float param_1)

{
  float *in_ECX;
  
  *in_ECX = param_1 * *in_ECX;
  in_ECX[1] = in_ECX[1] * param_1;
  in_ECX[2] = in_ECX[2] * param_1;
  in_ECX[3] = in_ECX[3] * param_1;
  in_ECX[4] = in_ECX[4] * param_1;
  in_ECX[5] = in_ECX[5] * param_1;
  in_ECX[6] = in_ECX[6] * param_1;
  in_ECX[7] = in_ECX[7] * param_1;
  in_ECX[8] = param_1 * in_ECX[8];
  in_ECX[9] = param_1 * in_ECX[9];
  in_ECX[10] = in_ECX[10] * param_1;
  in_ECX[0xb] = param_1 * in_ECX[0xb];
  return;
}



// 00b41c70  FUN_00b41c70

/* AI guess (low): Mat_TransformKeyBlock - Transforms 3x4 key block by matrix rows
   AI guess (low): Mat_TransformKeyBlock - transforms 3x4 key block by matrix rows */

void FUN_00b41c70(int param_1,float *param_2,int param_3)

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
  undefined4 *puVar14;
  int iVar15;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  iVar15 = 2;
  fVar4 = param_2[4];
  fVar5 = param_2[5];
  fVar6 = param_2[6];
  fVar7 = param_2[8];
  fVar8 = param_2[9];
  fVar9 = param_2[10];
  pfVar13 = (float *)(param_3 + 0x28);
  puVar14 = (undefined4 *)(param_1 + 0x2c);
  do {
    fVar10 = pfVar13[-2];
    iVar15 = iVar15 + -1;
    fVar11 = pfVar13[-1];
    fVar12 = *pfVar13;
    puVar14[-3] = fVar11 * fVar4 + fVar10 * fVar1 + fVar12 * fVar7;
    puVar14[-2] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *(float *)((param_1 - param_3) + 0x10 + (int)(pfVar13 + -4)) =
         fVar12 * fVar9 + fVar11 * fVar6 + fVar3 * fVar10;
    *puVar14 = 0;
    pfVar13 = pfVar13 + -4;
    puVar14 = puVar14 + -4;
  } while (-1 < iVar15);
  return;
}



// 00b41d60  AK::SoundEngine::RenderAudio_dup

void AK::SoundEngine::RenderAudio_dup(void)

{
  Matrix4_Invert();
  return;
}



// 00b41d70  FUN_00b41d70

/* AI guess (low): Mat_TransformVecArray - Transforms vector array by matrix
   AI guess (low): Mat_TransformVecArray - transforms vector array by matrix */

void FUN_00b41d70(float *param_1,int param_2)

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
  int in_ECX;
  undefined4 *puVar14;
  int iVar15;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  iVar15 = 2;
  fVar4 = param_1[4];
  fVar5 = param_1[5];
  fVar6 = param_1[6];
  fVar7 = param_1[8];
  fVar8 = param_1[9];
  fVar9 = param_1[10];
  pfVar13 = (float *)(param_2 + 0x28);
  puVar14 = (undefined4 *)(in_ECX + 0x2c);
  do {
    fVar10 = pfVar13[-2];
    iVar15 = iVar15 + -1;
    fVar11 = pfVar13[-1];
    fVar12 = *pfVar13;
    puVar14[-3] = fVar11 * fVar4 + fVar10 * fVar1 + fVar12 * fVar7;
    puVar14[-2] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *(float *)((in_ECX - param_2) + 0x10 + (int)(pfVar13 + -4)) =
         fVar12 * fVar9 + fVar11 * fVar6 + fVar3 * fVar10;
    *puVar14 = 0;
    pfVar13 = pfVar13 + -4;
    puVar14 = puVar14 + -4;
  } while (-1 < iVar15);
  return;
}



// 00b41e60  Mat4_TransformVec4Block

/* AI name (med): Four-by-four matrix transform of vector into output floats */

void Mat4_TransformVec4Block(float *param_1,int param_2)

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
  int in_ECX;
  float *pfVar14;
  int iVar15;
  float local_20 [7];
  
  iVar15 = 2;
  local_20[2] = (float)*(undefined4 *)(param_2 + 0x28);
  local_20[3] = 0.0;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[4];
  fVar5 = param_1[5];
  fVar6 = param_1[6];
  fVar7 = param_1[8];
  fVar8 = param_1[9];
  fVar9 = param_1[10];
  pfVar13 = (float *)(in_ECX + 0x28);
  pfVar14 = local_20 + 2;
  do {
    fVar10 = pfVar14[-2];
    iVar15 = iVar15 + -1;
    fVar11 = pfVar14[-1];
    fVar12 = *pfVar14;
    pfVar13[-2] = fVar11 * fVar4 + fVar10 * fVar1 + fVar12 * fVar7;
    pfVar13[-1] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *pfVar13 = fVar12 * fVar9 + fVar11 * fVar6 + fVar3 * fVar10;
    pfVar13[1] = 0.0;
    pfVar13 = pfVar13 + -4;
    pfVar14 = pfVar14 + -4;
  } while (-1 < iVar15);
  return;
}



// 00b41fa0  Thunk_MatTransformVecArray_00b41fa0

/* AI guess (low): Wrap_00b41d70 - Forwards to FUN_00b41d70
   AI name (med): Forwards to FUN_00b41d70 */

void Thunk_MatTransformVecArray_00b41fa0(undefined4 param_1)

{
  undefined4 *in_ECX;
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
  
  FUN_00b41d70(in_ECX,param_1);
  *in_ECX = local_40;
  in_ECX[1] = local_3c;
  in_ECX[2] = local_38;
  in_ECX[3] = local_34;
  in_ECX[4] = local_30;
  in_ECX[5] = local_2c;
  in_ECX[6] = local_28;
  in_ECX[7] = local_24;
  in_ECX[8] = local_20;
  in_ECX[9] = local_1c;
  in_ECX[10] = local_18;
  in_ECX[0xb] = local_14;
  return;
}



// 00b42020  Thunk_ProcessAndCopy

/* AI guess (low): Wrap_ProcessAndCopy - forwards to two helpers with buffer
   AI guess (low): Thunk_ProcessAndCopy_00b42020 - Forwards to two helpers with buffer
   AI name (med): forwards to two helpers with buffer */

void Thunk_ProcessAndCopy(undefined4 param_1)

{
  undefined4 in_ECX;
  undefined1 local_40 [60];
  
  Mat4_TransformVec4Block(in_ECX,param_1);
  FUN_00b41d70(param_1,local_40);
  return;
}



// 00b42050  Havok::hk_00b42050

void Havok::hk_00b42050(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = 0;
  in_ECX[4] = *param_1;
  in_ECX[5] = param_1[1];
  in_ECX[6] = param_1[2];
  in_ECX[7] = 0;
  in_ECX[8] = *param_2;
  in_ECX[9] = param_2[1];
  in_ECX[10] = param_2[2];
  in_ECX[0xb] = param_2[3];
  in_ECX[0xc] = *param_2;
  in_ECX[0xd] = param_2[1];
  in_ECX[0xe] = param_2[2];
  in_ECX[0xf] = param_2[3];
  in_ECX[0x13] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x10] = 0;
  return;
}



// 00b420c0  Anim_SlerpTransformPose

/* AI name (med): blends two transforms, slerps rotation and lerps translation */

void Anim_SlerpTransformPose(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  float10 fVar4;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = (param_1 - in_ECX[3]) * in_ECX[7];
  fVar2 = 1.0 - fVar1;
  local_20 = in_ECX[0xc] * fVar1 + fVar2 * in_ECX[8];
  local_1c = in_ECX[0xd] * fVar1 + in_ECX[9] * fVar2;
  local_18 = in_ECX[0xe] * fVar1 + in_ECX[10] * fVar2;
  local_14 = fVar2 * in_ECX[0xb] + in_ECX[0xf] * fVar1;
  fVar3 = 0.0;
  if (local_14 * local_14 + local_18 * local_18 + local_1c * local_1c + local_20 * local_20 != 0.0)
  {
    fVar4 = (float10)_CIsqrt();
    fVar3 = 1.0 / (float)fVar4;
  }
  local_20 = fVar3 * local_20;
  local_1c = fVar3 * local_1c;
  local_18 = fVar3 * local_18;
  local_14 = fVar3 * local_14;
  Math_QuaternionToMatrix(&local_20);
  param_2[0xc] = fVar1 * in_ECX[4] + fVar2 * *in_ECX;
  param_2[0xd] = in_ECX[5] * fVar1 + in_ECX[1] * fVar2;
  param_2[0xe] = in_ECX[6] * fVar1 + in_ECX[2] * fVar2;
  param_2[0xf] = fVar1 * in_ECX[7] + in_ECX[3] * fVar2;
  fVar1 = in_ECX[0x10];
  fVar2 = in_ECX[0x11];
  fVar3 = in_ECX[0x12];
  param_2[0xc] = param_2[0xc] - (fVar2 * param_2[4] + fVar1 * *param_2 + fVar3 * param_2[8]);
  param_2[0xd] = param_2[0xd] - (param_2[9] * fVar3 + param_2[1] * fVar1 + param_2[5] * fVar2);
  param_2[0xe] = param_2[0xe] - (fVar3 * param_2[10] + param_2[6] * fVar2 + param_2[2] * fVar1);
  param_2[0xf] = param_2[0xf] - 0.0;
  return;
}



// 00b422c0  Math_InterpolateAndNormalize

/* AI guess (low): Math_InterpolateAndNormalize_00b422c0 - interpolates quaternion and applies
   offsets
   AI name (med): Interpolates quaternion and applies offsets */

void Math_InterpolateAndNormalize(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  float10 fVar4;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = (param_1 - in_ECX[3]) * in_ECX[7];
  fVar2 = 1.0 - fVar1;
  local_20 = in_ECX[0xc] * fVar1 + fVar2 * in_ECX[8];
  local_1c = in_ECX[0xd] * fVar1 + in_ECX[9] * fVar2;
  local_18 = in_ECX[0xe] * fVar1 + in_ECX[10] * fVar2;
  local_14 = fVar2 * in_ECX[0xb] + in_ECX[0xf] * fVar1;
  fVar3 = 0.0;
  if (local_14 * local_14 + local_18 * local_18 + local_1c * local_1c + local_20 * local_20 != 0.0)
  {
    fVar4 = (float10)_CIsqrt();
    fVar3 = 1.0 / (float)fVar4;
  }
  local_20 = fVar3 * local_20;
  local_1c = fVar3 * local_1c;
  local_18 = fVar3 * local_18;
  local_14 = fVar3 * local_14;
  Math_QuaternionToMatrix(&local_20);
  param_2[0xc] = fVar1 * in_ECX[4] + fVar2 * *in_ECX;
  param_2[0xd] = in_ECX[5] * fVar1 + in_ECX[1] * fVar2;
  param_2[0xe] = in_ECX[6] * fVar1 + in_ECX[2] * fVar2;
  param_2[0xf] = fVar1 * in_ECX[7] + in_ECX[3] * fVar2;
  fVar1 = in_ECX[0x10];
  fVar2 = in_ECX[0x11];
  fVar3 = in_ECX[0x12];
  param_2[0xc] = param_2[0xc] - (fVar2 * param_2[4] + fVar1 * *param_2 + fVar3 * param_2[8]);
  param_2[0xd] = param_2[0xd] - (param_2[9] * fVar3 + param_2[1] * fVar1 + param_2[5] * fVar2);
  param_2[0xe] = param_2[0xe] - (fVar3 * param_2[10] + param_2[6] * fVar2 + param_2[2] * fVar1);
  param_2[0xf] = param_2[0xf] - 0.0;
  return;
}



// 00b424c0  Havok::hk_00b424c0

void Havok::hk_00b424c0(undefined4 *param_1,undefined4 param_2)

{
  int in_ECX;
  
  hk_00b42050(param_1,param_2);
  Math_QuaternionToMatrix(param_2);
  *(undefined4 *)(in_ECX + 0x30) = *param_1;
  *(undefined4 *)(in_ECX + 0x34) = param_1[1];
  *(undefined4 *)(in_ECX + 0x38) = param_1[2];
  *(undefined4 *)(in_ECX + 0x3c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 0x3f800000;
  return;
}



// 00b42520  Math_QuaternionToMatrix

/* AI name (med): Quaternion to 3x4 rotation matrix */

void Math_QuaternionToMatrix(float *param_1)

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
  
  fVar8 = *param_1 + *param_1;
  fVar9 = param_1[1] + param_1[1];
  fVar10 = param_1[2] + param_1[2];
  fVar11 = fVar8 * *param_1;
  fVar1 = *param_1;
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[1];
  fVar5 = param_1[2];
  fVar8 = param_1[3] * fVar8;
  fVar6 = param_1[3];
  fVar7 = param_1[3];
  *in_ECX = 1.0 - (fVar3 * fVar9 + fVar5 * fVar10);
  in_ECX[1] = fVar9 * fVar1 + fVar10 * fVar7;
  in_ECX[2] = fVar10 * fVar2 - fVar9 * fVar6;
  in_ECX[3] = 0.0;
  in_ECX[4] = fVar9 * fVar1 - fVar10 * fVar7;
  in_ECX[5] = 1.0 - (fVar11 + fVar5 * fVar10);
  in_ECX[6] = fVar8 + fVar4 * fVar10;
  in_ECX[7] = 0.0;
  in_ECX[8] = fVar9 * fVar6 + fVar10 * fVar2;
  in_ECX[9] = fVar4 * fVar10 - fVar8;
  in_ECX[10] = 1.0 - (fVar3 * fVar9 + fVar11);
  in_ECX[0xb] = 0.0;
  return;
}



// 00b42640  Quat_FromAxisAngleToMatrix

/* AI guess (low): Wrap_Unk_00b3d450 - calls 00b3d450 then helper
   AI guess (low): Thunk_CallB3d450Then_00b42640 - Calls 00b3d450 then a helper
   AI name (med): axis-angle to quaternion, then quaternion to matrix */

void Quat_FromAxisAngleToMatrix(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [28];
  
  Quat_FromAxisAngle(param_1,param_2);
  Math_QuaternionToMatrix(local_20);
  return;
}



// 00b42680  Havok::hk_00b42680

void Havok::hk_00b42680(undefined1 *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  float *in_ECX;
  byte bVar5;
  byte bVar6;
  
  if (((ABS((in_ECX[2] * in_ECX[2] + *in_ECX * *in_ECX + in_ECX[1] * in_ECX[1]) - 1.0) <= param_2)
      && (ABS((in_ECX[6] * in_ECX[6] + in_ECX[4] * in_ECX[4] + in_ECX[5] * in_ECX[5]) - 1.0) <=
          param_2)) &&
     (ABS((in_ECX[10] * in_ECX[10] + in_ECX[8] * in_ECX[8] + in_ECX[9] * in_ECX[9]) - 1.0) <=
      param_2)) {
    fVar1 = ABS((in_ECX[6] * in_ECX[1] - in_ECX[5] * in_ECX[2]) - in_ECX[8]);
    fVar2 = ABS((in_ECX[4] * in_ECX[2] - *in_ECX * in_ECX[6]) - in_ECX[9]);
    fVar3 = ABS((*in_ECX * in_ECX[5] - in_ECX[4] * in_ECX[1]) - in_ECX[10]);
    if ((NAN(fVar1) || NAN(param_2)) || fVar1 < param_2 == (fVar1 == param_2)) {
      bVar6 = 0;
    }
    else {
      bVar6 = 8;
    }
    if ((NAN(fVar2) || NAN(param_2)) || fVar2 < param_2 == (fVar2 == param_2)) {
      bVar5 = 0;
    }
    else {
      bVar5 = 4;
    }
    if ((NAN(fVar3) || NAN(param_2)) || fVar3 < param_2 == (fVar3 == param_2)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 2;
    }
    *param_1 = (byte)(bVar4 | bVar5 | bVar6) == 0xe;
    return;
  }
  *param_1 = 0;
  return;
}



// 00b42880  Thunk_ResetThenFlush_00b42880

/* AI guess (low): Wrap_ResetThenFlush_00b42880 - Calls two helpers with local buffer, no other
   logic
   AI name (med): Calls two helpers with local buffer */

void Thunk_ResetThenFlush_00b42880(void)

{
  undefined4 in_ECX;
  undefined1 local_20 [28];
  
  Thunk_MatToQuatNormalize_00b3d700(in_ECX);
  Math_QuaternionToMatrix(local_20);
  return;
}



// 00b42930  FUN_00b42930

/* AI guess (low): Unk_ProcessLargeBlock - Large block processing, no clear callees
   AI guess (low): Unk_ProcessLargeBlock_00b42930 - Large block processing, no clear callees
   AI guess (low): Unk_ProcessLargeBlock - large block processing, no clear callees */

void FUN_00b42930(undefined4 param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char *pcVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  float10 fVar10;
  float local_168;
  undefined1 local_141;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  undefined4 uStack_114;
  float local_110;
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
  float local_80;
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
  float local_50;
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
  undefined4 local_14;
  
  Matrix4_CopyFromAffine(param_1);
  *param_2 = local_20;
  iVar9 = 0;
  param_2[1] = local_1c;
  param_2[2] = local_18;
  param_2[3] = local_14;
  local_110 = local_50;
  local_10c = local_4c;
  local_108 = local_48;
  local_104 = local_44;
  local_100 = local_40;
  local_fc = local_3c;
  local_f8 = local_38;
  local_f4 = local_34;
  local_f0 = local_30;
  local_ec = local_2c;
  local_e8 = local_28;
  local_e4 = local_24;
  do {
    local_b0 = local_110;
    local_ac = local_10c;
    local_a8 = local_108;
    local_a4 = local_104;
    local_a0 = local_100;
    local_9c = local_fc;
    local_98 = local_f8;
    local_94 = local_f4;
    local_90 = local_f0;
    local_8c = local_ec;
    local_88 = local_e8;
    local_84 = local_e4;
    local_80 = local_110;
    local_7c = local_10c;
    local_78 = local_108;
    local_74 = local_104;
    local_70 = local_100;
    local_6c = local_fc;
    local_68 = local_f8;
    local_64 = local_f4;
    local_60 = local_f0;
    local_5c = local_ec;
    local_58 = local_e8;
    local_54 = local_e4;
    Math_InvertMatrix4x4(0x34000000);
    Swap_FieldPairs();
    local_e0 = local_b0;
    local_dc = (float)local_ac;
    local_d8 = (float)local_a8;
    local_d4 = (float)local_a4;
    local_d0 = (float)local_a0;
    local_cc = (float)local_9c;
    local_c8 = (float)local_98;
    local_c4 = (float)local_94;
    local_c0 = (float)local_90;
    local_bc = (float)local_8c;
    local_b8 = (float)local_88;
    local_b4 = (float)local_84;
    Mat12_AddAssign(&local_80);
    Mat3x4_ScaleCopy(0x3f000000,&local_e0);
    iVar9 = iVar9 + 1;
    if (0x1d < iVar9) break;
    pcVar5 = (char *)Math_ClampFloatSafe(&local_141,&local_b0,0x34000000);
  } while (*pcVar5 == '\0');
  param_2[0x28] = local_110;
  param_2[0x29] = local_10c;
  param_2[0x2a] = local_108;
  param_2[0x2b] = local_104;
  param_2[0x2c] = local_100;
  param_2[0x2d] = local_fc;
  param_2[0x2e] = local_f8;
  param_2[0x2f] = local_f4;
  param_2[0x30] = local_f0;
  param_2[0x31] = local_ec;
  param_2[0x32] = local_e8;
  param_2[0x33] = local_e4;
  local_140 = (float)param_2[0x28];
  local_13c = (float)param_2[0x29];
  local_138 = (float)param_2[0x2a];
  local_134 = (float)param_2[0x2b];
  if (local_138 * local_138 + local_13c * local_13c + local_140 * local_140 == 0.0) {
    local_168 = 0.0;
  }
  else {
    fVar10 = (float10)_CIsqrt();
    local_168 = 1.0 / (float)fVar10;
  }
  local_130 = (float)param_2[0x2c];
  local_12c = (float)param_2[0x2d];
  local_140 = local_168 * local_140;
  local_128 = (float)param_2[0x2e];
  local_124 = (float)param_2[0x2f];
  local_13c = local_13c * local_168;
  local_138 = local_138 * local_168;
  local_134 = local_168 * local_134;
  if (local_128 * local_128 + local_12c * local_12c + local_130 * local_130 == 0.0) {
    local_168 = 0.0;
  }
  else {
    fVar10 = (float10)_CIsqrt();
    local_168 = 1.0 / (float)fVar10;
  }
  fVar1 = (float)param_2[0x30];
  fVar2 = (float)param_2[0x31];
  local_130 = local_168 * local_130;
  fVar3 = (float)param_2[0x32];
  fVar4 = (float)param_2[0x33];
  local_12c = local_12c * local_168;
  local_128 = local_128 * local_168;
  local_124 = local_168 * local_124;
  if (fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 == 0.0) {
    local_168 = 0.0;
  }
  else {
    fVar10 = (float10)_CIsqrt();
    local_168 = 1.0 / (float)fVar10;
  }
  local_c0 = local_168 * fVar1;
  local_bc = fVar2 * local_168;
  local_b8 = fVar3 * local_168;
  local_b4 = local_168 * fVar4;
  fStack_120 = local_12c * local_b8 - local_128 * local_bc;
  fStack_11c = local_128 * local_c0 - local_b8 * local_130;
  fStack_118 = local_bc * local_130 - local_12c * local_c0;
  fVar1 = fStack_118 * local_138 + fStack_11c * local_13c + fStack_120 * local_140;
  if (fVar1 < 0.0) {
    local_140 = local_140 * -1.0;
    local_13c = local_13c * -1.0;
    local_138 = local_138 * -1.0;
    local_134 = local_134 * -1.0;
  }
  local_e0 = local_140;
  local_dc = local_13c;
  *(bool *)((int)param_2 + 0x32) = fVar1 < 0.0;
  local_d8 = local_138;
  local_d4 = local_134;
  local_d0 = local_130;
  local_cc = local_12c;
  local_c8 = local_128;
  local_c4 = local_124;
  Thunk_MatToQuaternion_00b3d6e0(&local_e0);
  param_2[4] = fStack_120;
  param_2[5] = fStack_11c;
  param_2[6] = fStack_118;
  param_2[7] = uStack_114;
  Quat_Normalize();
  fStack_120 = -(float)param_2[4];
  fStack_11c = -(float)param_2[5];
  fStack_118 = -(float)param_2[6];
  uStack_114 = param_2[7];
  Math_QuaternionToMatrix(&fStack_120);
  FUN_00b41d70(&local_e0,&local_50);
  param_2[8] = param_2[0x10];
  param_2[9] = param_2[0x15];
  param_2[10] = param_2[0x1a];
  param_2[0xb] = 0;
  if (0.001 < ABS((float)param_2[8] - 1.0)) {
    bVar7 = 0;
  }
  else {
    bVar7 = 8;
  }
  if (0.001 < ABS((float)param_2[9] - 1.0)) {
    bVar8 = 0;
  }
  else {
    bVar8 = 4;
  }
  if (0.001 < ABS((float)param_2[10] - 1.0)) {
    bVar6 = 0;
  }
  else {
    bVar6 = 2;
  }
  local_dc = 0.0;
  local_d8 = 0.0;
  local_d4 = 0.0;
  local_d0 = 0.0;
  local_c8 = 0.0;
  local_c4 = 0.0;
  *(bool *)(param_2 + 0xc) = (byte)(bVar6 | bVar8 | bVar7) != 0xe;
  local_c0 = 0.0;
  local_bc = 0.0;
  local_b4 = 0.0;
  local_e0 = 1.0 / (float)param_2[8];
  local_cc = 1.0 / (float)param_2[9];
  local_b8 = 1.0 / (float)param_2[10];
  FUN_00b41d70(&local_e0,param_2 + 0x10);
  pcVar5 = (char *)Math_ClampFloatSafe(&local_141,&DAT_01164200,0x3a83126f);
  *(bool *)((int)param_2 + 0x31) = *pcVar5 == '\0';
  return;
}



// 00b43230  Math_CopyMatrix3x4AndApply

/* AI guess (low): Math_CopyMatrix3x4AndApply - Copies twelve floats into local buffer then helper
   AI guess (low): Math_CopyMatrix3x4AndApply - Copies twelve floats into buffer then helper
   AI name (med): copies twelve floats into buffer then helper */

void Math_CopyMatrix3x4AndApply(undefined4 *param_1,undefined4 param_2)

{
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
  undefined4 local_14;
  
  local_50 = *param_1;
  local_4c = param_1[1];
  local_48 = param_1[2];
  local_44 = param_1[3];
  local_40 = param_1[4];
  local_3c = param_1[5];
  local_38 = param_1[6];
  local_34 = param_1[7];
  local_30 = param_1[8];
  local_2c = param_1[9];
  local_28 = param_1[10];
  local_24 = param_1[0xb];
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  FUN_00b42930(&local_50,param_2);
  return;
}



// 00b432f0  Havok::hk_00b432f0

void Havok::hk_00b432f0(int param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(*(int *)(in_ECX + 0x20) + 0x10)) {
    do {
      hk_00b3e3d0(*(int *)(*(int *)(in_ECX + 8) + iVar1 * 4) + 0xb0);
      hk_00a47fd0(*(int *)(in_ECX + 0x20),*(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x14),iVar1,
                  param_1 + 0x20);
      iVar1 = iVar1 + 1;
      param_1 = param_1 + 0x30;
    } while (iVar1 < *(int *)(*(int *)(in_ECX + 0x20) + 0x10));
  }
  return;
}



// 00b43340  Class_ApplyPerItemTransform

/* AI name (med): loops items applying transform via virtuals */

void Class_ApplyPerItemTransform(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x10);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 8) + iVar3 * 4);
      Thunk_VirtualCall34ThenDispatch(param_1,param_1 + 0x10);
      Obj_RegisterInListIfIdle();
      (**(code **)(*(int *)(iVar2 + 0xa0) + 0x3c))(&DAT_00feaf50);
      Obj_RegisterInListIfIdle();
      (**(code **)(*(int *)(iVar2 + 0xa0) + 0x40))(&DAT_00feaf50);
      iVar3 = iVar3 + 1;
      param_1 = param_1 + 0x30;
    } while (iVar3 < iVar1);
  }
  return;
}



// 00b433d0  FUN_00b433d0

/* AI guess (low): Module_InitAndSetup - initializes module objects and sets state
   AI guess (low): Module_InitAndSetup - Initializes module objects and sets state */

undefined4 FUN_00b433d0(undefined4 param_1,char param_2)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(in_ECX + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
    return 1;
  }
  Havok_AddEntitiesProfiled(*(int **)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc),1);
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x18)) {
    do {
      Node_ProcessChildState(*(undefined4 *)(*(int *)(in_ECX + 0x14) + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x18));
  }
  if (param_2 != '\0') {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x10);
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        Physics_UpdateEntityFilter(*(undefined4 *)(*(int *)(in_ECX + 8) + iVar2 * 4),1,0);
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
  }
  return 0;
}



// 00b43460  FUN_00b43460

/* AI guess (low): Class_ProcessPending - iterates pending entries then finishes call
   AI guess (low): Class_ProcessPending - Iterates pending entries then finishes call */

undefined4 FUN_00b43460(void)

{
  int in_ECX;
  int iVar1;
  undefined1 local_1;
  
  if ((**(int **)(in_ECX + 8) == 0) || (*(int *)(**(int **)(in_ECX + 8) + 8) == 0)) {
    return 1;
  }
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x18)) {
    do {
      Havok_RemoveFromWorld(&local_1,*(undefined4 *)(*(int *)(in_ECX + 0x14) + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x18));
  }
  Havok_ProfiledStepBroadPhase(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc));
  return 0;
}



// 00b434c0  Havok::hk_00b434c0

void Havok::hk_00b434c0(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int in_ECX;
  float *pfVar6;
  int iVar7;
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
  float local_30;
  float local_2c;
  float local_28;
  double local_20;
  double local_18;
  
  hk_00b432f0(param_1);
  iVar7 = *(int *)(*(int *)(in_ECX + 0x20) + 0x10);
  Math_QuatToInverseMatrix(param_2);
  if (0 < iVar7) {
    fVar5 = local_44 * local_44;
    local_18 = (double)fVar5;
    local_20 = (double)(local_44 * 0.0);
    pfVar6 = (float *)(param_1 + 0x28);
    while( true ) {
      fVar4 = local_48 * pfVar6[-8] + pfVar6[-9] * local_4c + pfVar6[-10] * local_50;
      local_30 = local_4c * pfVar6[-8] - pfVar6[-9] * local_48;
      local_2c = pfVar6[-10] * local_48 - local_50 * pfVar6[-8];
      local_28 = pfVar6[-9] * local_50 - local_4c * pfVar6[-10];
      fVar3 = local_44 * local_30 + pfVar6[-10] * (fVar5 + -0.5) + fVar4 * local_50;
      fVar2 = local_44 * local_2c + local_4c * fVar4 + pfVar6[-9] * (fVar5 + -0.5);
      fVar1 = local_44 * local_28 + local_48 * fVar4 + (fVar5 + -0.5) * pfVar6[-8];
      fVar5 = fVar4 * local_44 + pfVar6[-7] * (fVar5 + -0.5) + (float)local_20;
      pfVar6[-10] = fVar3 + fVar3 + local_60;
      pfVar6[-9] = local_5c + fVar2 + fVar2;
      pfVar6[-8] = local_58 + fVar1 + fVar1;
      pfVar6[-7] = local_54 + fVar5 + fVar5;
      Quat_Multiply(&local_50,pfVar6 + -6);
      iVar7 = iVar7 + -1;
      pfVar6[-2] = local_40 * pfVar6[-2];
      pfVar6[-1] = pfVar6[-1] * local_3c;
      *pfVar6 = local_38 * *pfVar6;
      pfVar6[1] = local_34 * pfVar6[1];
      if (iVar7 == 0) break;
      fVar5 = (float)local_18;
      pfVar6 = pfVar6 + 0xc;
    }
  }
  return;
}



// 00b43750  FUN_00b43750

/* AI guess (low): Skeleton_ApplyNodeTransforms - applies quaternion transforms to node list
   AI guess (low): Skeleton_ApplyNodeTransforms - Applies quaternion transforms to node list */

void FUN_00b43750(int param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int in_ECX;
  float *pfVar10;
  int *piStack_a0;
  int local_94;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar3 = *(int *)(*(int *)(in_ECX + 0x20) + 0x10);
  local_94 = 0;
  if (0 < iVar3) {
    pfVar1 = param_2 + 4;
    pfVar10 = (float *)(param_1 + 8);
    do {
      fVar2 = param_2[7];
      iVar4 = *(int *)(*(int *)(in_ECX + 8) + local_94 * 4);
      fVar8 = fVar2 * fVar2;
      fVar9 = param_2[6] * *pfVar10 + param_2[5] * pfVar10[-1] + *pfVar1 * pfVar10[-2];
      fVar7 = (param_2[5] * *pfVar10 - param_2[6] * pfVar10[-1]) * fVar2 +
              (fVar8 + -0.5) * pfVar10[-2] + fVar9 * *pfVar1;
      fVar6 = (param_2[6] * pfVar10[-2] - *pfVar1 * *pfVar10) * fVar2 +
              param_2[5] * fVar9 + (fVar8 + -0.5) * pfVar10[-1];
      fVar5 = (*pfVar1 * pfVar10[-1] - param_2[5] * pfVar10[-2]) * fVar2 +
              param_2[6] * fVar9 + *pfVar10 * (fVar8 + -0.5);
      fVar2 = fVar2 * 0.0 + fVar9 * param_2[7] + pfVar10[1] * (fVar8 + -0.5);
      local_40 = *param_2 + fVar7 + fVar7;
      local_3c = param_2[1] + fVar6 + fVar6;
      local_38 = fVar5 + fVar5 + param_2[2];
      local_34 = param_2[3] + fVar2 + fVar2;
      Quat_Multiply(pfVar1,pfVar10 + 2);
      local_20 = pfVar10[6] * param_2[8];
      local_1c = pfVar10[7] * param_2[9];
      local_18 = pfVar10[8] * param_2[10];
      local_14 = pfVar10[9] * param_2[0xb];
      Quat_Normalize();
      Thunk_VirtualCall34ThenDispatch(&local_40,local_30);
      Obj_RegisterInListIfIdle();
      (**(code **)(*(int *)(iVar4 + 0xa0) + 0x3c))(&DAT_00feaf50);
      Obj_RegisterInListIfIdle();
      (**(code **)(*piStack_a0 + 0x40))(&DAT_00feaf50);
      local_94 = local_94 + 1;
      pfVar10 = pfVar10 + 0xc;
    } while (local_94 < iVar3);
  }
  return;
}



// 00b43a50  hkRagdollInstance::ctor_dtor

void hkRagdollInstance::ctor_dtor(int *param_1,int *param_2,undefined4 param_3)

{
  short *psVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  int iVar5;
  int iVar6;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0x80000000;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0x80000000;
  in_ECX[8] = param_3;
  uVar2 = in_ECX[4];
  if ((int)(uVar2 & 0x3fffffff) < param_1[1]) {
    if ((uVar2 & 0x80000000) == 0) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(in_ECX[2],uVar2 * 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    uVar3 = Alloc_FreeSized(param_1[1] * 4,0x15);
    in_ECX[2] = uVar3;
    in_ECX[4] = in_ECX[4] & 0x40000000 | param_1[1];
  }
  iVar5 = param_1[1];
  puVar4 = (undefined4 *)in_ECX[2];
  in_ECX[3] = iVar5;
  if (0 < iVar5) {
    iVar6 = *param_1 - (int)puVar4;
    do {
      *puVar4 = *(undefined4 *)(iVar6 + (int)puVar4);
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  uVar2 = in_ECX[7];
  if ((int)(uVar2 & 0x3fffffff) < param_2[1]) {
    if (-1 < (int)uVar2) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(in_ECX[5],uVar2 * 4,0x15);
    }
    TlsGetValue(DAT_0195b754);
    uVar3 = Alloc_FreeSized(param_2[1] * 4,0x15);
    in_ECX[5] = uVar3;
    in_ECX[7] = in_ECX[7] & 0x40000000 | param_2[1];
  }
  iVar5 = param_2[1];
  puVar4 = (undefined4 *)in_ECX[5];
  in_ECX[6] = iVar5;
  if (0 < iVar5) {
    iVar6 = *param_2 - (int)puVar4;
    do {
      *puVar4 = *(undefined4 *)(iVar6 + (int)puVar4);
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  iVar5 = 0;
  if (0 < (int)in_ECX[3]) {
    do {
      Refcount_IncrementIfFlagged();
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)in_ECX[3]);
  }
  iVar5 = 0;
  if (0 < (int)in_ECX[6]) {
    do {
      iVar6 = *(int *)(in_ECX[5] + iVar5 * 4);
      if (*(short *)(iVar6 + 4) != 0) {
        psVar1 = (short *)(iVar6 + 6);
        *psVar1 = *psVar1 + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)in_ECX[6]);
  }
  return;
}



// 00b43be0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  iVar2 = 0;
  *in_ECX = hkRagdollInstance::vftable;
  if (0 < (int)in_ECX[3]) {
    do {
      Obj_DecrementRefAndRelease();
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)in_ECX[3]);
  }
  iVar2 = 0;
  if (0 < (int)in_ECX[6]) {
    do {
      puVar1 = *(undefined4 **)(in_ECX[5] + iVar2 * 4);
      if ((*(short *)(puVar1 + 1) != 0) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)in_ECX[6]);
  }
  iVar2 = in_ECX[7];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[5],iVar2 * 4,0x15);
  }
  iVar2 = in_ECX[4];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[2],iVar2 * 4,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00b43cb0  hkRagdollInstance::vf02

undefined4 hkRagdollInstance::vf02(void)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  int local_4;
  
  uVar1 = *(uint *)(in_ECX + 0x18);
  uVar2 = *(uint *)(in_ECX + 0xc);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x80000000;
  piVar3 = TlsGetValue(DAT_0195b754);
  local_14 = piVar3[8];
  uVar6 = uVar2 * 4 + 0x10 & 0xfffffff0;
  uVar4 = local_14 + uVar6;
  if ((uint)piVar3[0xb] < uVar4) {
    local_14 = (**(code **)(*piVar3 + 0x14))(uVar6);
  }
  else {
    piVar3[8] = uVar4;
  }
  local_18 = uVar2 | 0x80000000;
  local_20 = local_14;
  if ((int)(uVar2 & 0x3fffffff) < (int)uVar2) {
    uVar4 = (uVar2 & 0x3fffffff) * 2;
    if ((int)uVar4 <= (int)uVar2) {
      uVar4 = uVar2;
    }
    Buffer_ReallocWithCopy(&local_20,uVar4,4);
  }
  local_10 = 0;
  local_c = 0;
  local_8 = 0x80000000;
  local_1c = uVar2;
  piVar3 = TlsGetValue(DAT_0195b754);
  local_4 = piVar3[8];
  uVar6 = uVar1 * 4 + 0x10 & 0xfffffff0;
  uVar4 = local_4 + uVar6;
  if ((uint)piVar3[0xb] < uVar4) {
    local_4 = (**(code **)(*piVar3 + 0x14))(uVar6);
  }
  else {
    piVar3[8] = uVar4;
  }
  local_8 = uVar1 | 0x80000000;
  local_10 = local_4;
  if ((int)(uVar1 & 0x3fffffff) < (int)uVar1) {
    uVar4 = (uVar1 & 0x3fffffff) * 2;
    if ((int)uVar4 <= (int)uVar1) {
      uVar4 = uVar1;
    }
    Buffer_ReallocWithCopy(&local_10,uVar4,4);
  }
  iVar8 = 0;
  local_c = uVar1;
  if (0 < (int)uVar2) {
    do {
      puVar7 = (undefined4 *)(local_20 + iVar8 * 4);
      uVar5 = (**(code **)(**(int **)(*(int *)(in_ECX + 8) + iVar8 * 4) + 0x14))();
      iVar8 = iVar8 + 1;
      *puVar7 = uVar5;
    } while (iVar8 < (int)uVar2);
  }
  iVar8 = 0;
  if (0 < (int)uVar1) {
    do {
      puVar7 = (undefined4 *)(local_10 + iVar8 * 4);
      uVar5 = Havok::hk_00abdb90(*(undefined4 *)(iVar8 * 4 + 4 + local_20),
                                 *(undefined4 *)
                                  (local_20 +
                                  *(short *)(*(int *)(*(int *)(in_ECX + 0x20) + 4) + 2 + iVar8 * 2)
                                  * 4));
      *puVar7 = uVar5;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uVar1);
  }
  TlsGetValue(DAT_0195b754);
  iVar8 = Alloc_FreeSized(0x24,0xd);
  *(undefined2 *)(iVar8 + 4) = 0x24;
  uVar5 = ctor_dtor(&local_20,&local_10,*(undefined4 *)(in_ECX + 0x20));
  iVar8 = 0;
  if (0 < (int)uVar2) {
    do {
      Obj_DecrementRefAndRelease();
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uVar2);
  }
  iVar8 = 0;
  if (0 < (int)uVar1) {
    do {
      puVar7 = *(undefined4 **)(local_10 + iVar8 * 4);
      if ((*(short *)(puVar7 + 1) != 0) &&
         (*(short *)((int)puVar7 + 6) = *(short *)((int)puVar7 + 6) + -1,
         *(short *)((int)puVar7 + 6) == 0)) {
        (**(code **)*puVar7)(1);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uVar1);
  }
  iVar8 = local_4;
  piVar3 = TlsGetValue(DAT_0195b754);
  piVar3[8] = iVar8;
  if (iVar8 == piVar3[10]) {
    (**(code **)(*piVar3 + 0x18))(iVar8);
  }
  uVar4 = local_8;
  if (-1 < (int)local_8) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_10,uVar4 * 4,0x15);
  }
  iVar8 = local_14;
  piVar3 = TlsGetValue(DAT_0195b754);
  piVar3[8] = iVar8;
  if (iVar8 == piVar3[10]) {
    (**(code **)(*piVar3 + 0x18))(iVar8);
  }
  uVar4 = local_18;
  if (-1 < (int)local_18) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_20,uVar4 * 4,0x15);
  }
  return uVar5;
}



// 00b44110  Arena_Allocate

/* AI name (med): TLS arena bump allocation with fallback to heap */

void Arena_Allocate(uint param_1)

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



// 00b441e0  Pool_AllocTlsDwords_00b441e0

/* AI name (med): allocates TLS scratch array of dwords with header flag */

void Pool_AllocTlsDwords_00b441e0(uint param_1)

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



// 00b442b0  hkRagdollInstance::vf00

void hkRagdollInstance::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0xd);
  }
  return;
}



// 00b442e0  Obj_InitDefaultFloat

/* AI guess (low): Unk_Empty_00b442e0 - Small body, no callees
   AI name (med): Stores float constant 0x3e2e147b and zeroes counter */

void Obj_InitDefaultFloat(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0x3e2e147b;
  in_ECX[1] = 0;
  in_ECX[2] = 0x3f800000;
  in_ECX[3] = 0x3f19999a;
  in_ECX[4] = 0x3d4ccccd;
  in_ECX[5] = 0x3fb33333;
  in_ECX[6] = 0x3fe66666;
  in_ECX[7] = 0x3dcccccd;
  in_ECX[8] = 0x3e99999a;
  in_ECX[9] = 0x3e99999a;
  in_ECX[10] = 0x3cf5c28f;
  in_ECX[0xb] = 0x3dcccccd;
  return;
}



// 00b443e0  Thunk_SnapshotState_00b443e0

/* AI guess (low): Wrap_Unk00b44c80 - single forwarding call
   AI name (med): Single forwarding call to FUN_00b44c80 */

void Thunk_SnapshotState_00b443e0(void)

{
  int in_ECX;
  
  FUN_00b44c80(in_ECX + 0x18,*(undefined4 *)(in_ECX + 0x28));
  return;
}



// 00b44400  Havok::hk_00b44400

void Havok::hk_00b44400(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4
                       )

{
  undefined4 *in_ECX;
  undefined4 uVar1;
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
  
  local_1c = in_ECX[10];
  local_50 = *param_3;
  local_20 = param_2;
  local_4c = param_3[1];
  local_48 = param_3[2];
  local_44 = param_3[3];
  local_40 = param_3[4];
  local_3c = param_3[5];
  local_38 = param_3[6];
  local_34 = param_3[7];
  local_30 = param_3[8];
  local_2c = param_3[9];
  local_28 = param_3[10];
  local_24 = param_3[0xb];
  if (in_ECX[4] == in_ECX[6]) {
    uVar1 = in_ECX[3];
  }
  else {
    uVar1 = 0;
  }
  in_ECX[9] = uVar1;
  hk_00b45780(param_1,&local_50,in_ECX + 6,*in_ECX,param_4);
  return;
}



// 00b444b0  Class_ResizeItemList

/* AI name (med): resizes item list and updates buffer */

void Class_ResizeItemList(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  
  piVar1 = (int *)(in_ECX + 0x18);
  iVar3 = 0;
  *piVar1 = param_1;
  *(undefined4 *)(in_ECX + 0x1c) = param_2;
  *(undefined4 *)(in_ECX + 0x20) = param_3;
  if (0 < param_1) {
    do {
      Refcount_IncrementIfFlagged();
      iVar3 = iVar3 + 1;
    } while (iVar3 < *piVar1);
  }
  uVar2 = *(uint *)(in_ECX + 0x30) & 0x3fffffff;
  if ((int)uVar2 < param_1) {
    iVar3 = uVar2 * 2;
    if (iVar3 <= param_1) {
      iVar3 = param_1;
    }
    Buffer_ReallocWithCopy((undefined4 *)(in_ECX + 0x28),iVar3,0x40);
  }
  *(int *)(in_ECX + 0x2c) = param_1;
  FUN_00b44c80(piVar1,*(undefined4 *)(in_ECX + 0x28));
  return;
}



// 00b445b0  FUN_00b445b0

/* AI guess (low): Init_BoneTransform - zeroes fields, base init call
   AI guess (low): Init_BoneTransform - Zeroes fields, base init call */

void FUN_00b445b0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0x80000000;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0x80000000;
  if ((in_ECX[2] & 0x3fffffff) == 0) {
    Buffer_ReallocWithCopy();
  }
  in_ECX[1] = 1;
  puVar1 = (undefined4 *)Obj_InitDefaultFloat();
  puVar3 = (undefined4 *)*in_ECX;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  Class_ResizeItemList
            (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8),
             *(undefined4 *)(*(int *)(param_1 + 0x20) + 4));
  return;
}



// 00b44650  Havok::hk_00b44650

void Havok::hk_00b44650(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < (int)in_ECX[6]) {
    do {
      Obj_DecrementRefAndRelease();
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)in_ECX[6]);
  }
  iVar2 = in_ECX[0xc];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[10],iVar2 << 6,0x15);
  }
  iVar2 = in_ECX[5];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],iVar2 * 4,0x15);
  }
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,(uVar1 & 0x3fffffff) * 0x30,0x15);
  }
  return;
}



// 00b447a0  Class_FreeTlsBuffer

/* AI name (med): frees TLS-tracked buffer of 0x40 units */

void Class_FreeTlsBuffer(void)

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



// 00b44840  Dtor_FreeIndexedBuffer64

/* AI guess (low): Dtor_FreeIndexedBuffer64 - frees indexed buffer via helper when index valid
   AI name (med): Frees indexed buffer via helper when valid */

void Dtor_FreeIndexedBuffer64(void)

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



// 00b44870  Vec_SetSizeChecked

/* AI name (med): sets size after capacity check */

void Vec_SetSizeChecked(int param_1)

{
  int in_ECX;
  
  if ((int)(*(uint *)(in_ECX + 8) & 0x3fffffff) < param_1) {
    Buffer_ReallocWithCopy();
  }
  *(int *)(in_ECX + 4) = param_1;
  return;
}



// 00b448b0  Obj_DispatchChildrenByType

/* AI guess (low): Obj_DispatchChildrenByType - iterates children, dispatches by type ids 2 and 7
   AI guess (low): Obj_DispatchChildrenByType - Iterates children, dispatches by type ids 2 and 7
   AI name (med): iterates children, dispatches by type ids 2 and 7 */

void Obj_DispatchChildrenByType(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 0x10);
  iVar5 = 0;
  if (0 < iVar1) {
    do {
      if (((iVar5 != 0) && (iVar2 = *(int *)(*(int *)(param_1 + 0x14) + -4 + iVar5 * 4), iVar2 != 0)
          ) && (piVar3 = *(int **)(iVar2 + 0xc), piVar3 != (int *)0x0)) {
        iVar4 = (**(code **)(*piVar3 + 0xc))();
        if (iVar4 == 2) {
          Obj_SetFlagAndClearBuf(iVar2,1);
          piVar3[0x2b] = 0;
        }
        else if (iVar4 == 7) {
          Obj_SetFlagAndClearBufB(iVar2,1);
          Thunk_CallWithOffset20(&DAT_01164200);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  return;
}



// 00b44930  FUN_00b44930

/* AI guess (low): Phys_DispatchByType - iterates children dispatching by shape type
   AI guess (low): Phys_DispatchByType - Iterates children dispatching by shape type */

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
          Obj_SetFlagAndClearBuf(iVar2,extraout_ECX & 0xffffff00);
        }
        else if (iVar3 == 7) {
          Obj_SetFlagAndClearBufB(iVar2,extraout_ECX & 0xffffff00);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// 00b449a0  Havok::hk_00b449a0

void Havok::hk_00b449a0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int aiStack_a4 [5];
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [60];
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 0x10);
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      if ((iVar4 != 0) && (iVar3 = *(int *)(*(int *)(param_1 + 0x14) + -4 + iVar4 * 4), iVar3 != 0))
      {
        piVar2 = *(int **)(iVar3 + 0xc);
        iVar5 = iVar4 * 0x30 + param_2;
        iVar3 = (**(code **)(*piVar2 + 0xc))();
        if (iVar3 == 2) {
          Thunk_MatToQuaternion_00b3d6e0(piVar2 + 8);
          Thunk_MatToQuaternion_00b3d6e0(piVar2 + 0x18);
          Quat_Multiply(iVar5 + 0x10,auStack_70);
          Vec4_CrossAndDot(auStack_60,auStack_90);
          aiStack_a4[1] = 0x3f800000;
          aiStack_a4[2] = 0;
          aiStack_a4[3] = 0;
          aiStack_a4[4] = 0;
          hk_00b3de40(aiStack_a4 + 1,auStack_50,aiStack_a4);
          piVar2[0x2b] = aiStack_a4[0];
        }
        else if (iVar3 == 7) {
          Math_QuaternionToMatrix(iVar5 + 0x10);
          Thunk_CallWithOffset20(auStack_40);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// 00b44ad0  Havok::hk_00b44ad0

void Havok::hk_00b44ad0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_ECX;
  
  fVar2 = in_ECX[2] * *param_1 - *in_ECX * param_1[2];
  fVar3 = param_1[1] * *in_ECX - *param_1 * in_ECX[1];
  *param_2 = in_ECX[1] * param_1[2] - in_ECX[2] * param_1[1];
  param_2[1] = fVar2;
  param_2[2] = fVar3;
  param_2[3] = 0.0;
  fVar1 = param_1[3];
  *param_2 = *param_2 - fVar1 * *in_ECX;
  param_2[1] = fVar2 - fVar1 * in_ECX[1];
  param_2[2] = fVar3 - in_ECX[2] * fVar1;
  param_2[3] = 0.0 - in_ECX[3] * fVar1;
  fVar1 = in_ECX[3];
  *param_2 = *param_2 + fVar1 * *param_1;
  param_2[1] = param_1[1] * fVar1 + param_2[1];
  param_2[2] = fVar1 * param_1[2] + param_2[2];
  param_2[3] = fVar1 * param_1[3] + param_2[3];
  fVar1 = *param_2 + *param_2;
  *param_2 = fVar1;
  fVar2 = param_2[1] + param_2[1];
  param_2[1] = fVar2;
  fVar3 = param_2[2] + param_2[2];
  param_2[2] = fVar3;
  fVar4 = param_2[3] + param_2[3];
  param_2[3] = fVar4;
  if (in_ECX[3] * param_1[3] + in_ECX[2] * param_1[2] + param_1[1] * in_ECX[1] + *param_1 * *in_ECX
      < 0.0) {
    *param_2 = -fVar1;
    param_2[1] = -fVar2;
    param_2[2] = -fVar3;
    param_2[3] = -fVar4;
    return;
  }
  return;
}



// 00b44c80  FUN_00b44c80

/* AI guess (low): Copy_SnapshotStateToBuffer - Copies per-object state fields into buffer
   AI guess (low): Copy_SnapshotStateToBuffer - copies per-object state fields into buffer */

void FUN_00b44c80(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *param_1) {
    puVar2 = (undefined4 *)(param_2 + 0x28);
    do {
      iVar1 = *(int *)(param_1[1] + iVar3 * 4);
      iVar3 = iVar3 + 1;
      puVar2[-2] = *(undefined4 *)(iVar1 + 0x180);
      puVar2[-1] = *(undefined4 *)(iVar1 + 0x184);
      *puVar2 = *(undefined4 *)(iVar1 + 0x188);
      puVar2[1] = *(undefined4 *)(iVar1 + 0x18c);
      puVar2[2] = *(undefined4 *)(iVar1 + 400);
      puVar2[3] = *(undefined4 *)(iVar1 + 0x194);
      puVar2[4] = *(undefined4 *)(iVar1 + 0x198);
      puVar2[5] = *(undefined4 *)(iVar1 + 0x19c);
      puVar2[-10] = *(undefined4 *)(iVar1 + 0x100);
      puVar2[-9] = *(undefined4 *)(iVar1 + 0x104);
      puVar2[-8] = *(undefined4 *)(iVar1 + 0x108);
      puVar2[-7] = *(undefined4 *)(iVar1 + 0x10c);
      puVar2[-6] = *(undefined4 *)(iVar1 + 0x120);
      puVar2[-5] = *(undefined4 *)(iVar1 + 0x124);
      puVar2[-4] = *(undefined4 *)(iVar1 + 0x128);
      puVar2[-3] = *(undefined4 *)(iVar1 + 300);
      puVar2 = puVar2 + 0x10;
    } while (iVar3 < *param_1);
  }
  return;
}



// 00b44d50  Havok::hk_00b44d50

void Havok::hk_00b44d50(float param_1)

{
  float *unaff_ESI;
  float10 fVar1;
  
  if (param_1 * param_1 <
      unaff_ESI[2] * unaff_ESI[2] + *unaff_ESI * *unaff_ESI + unaff_ESI[1] * unaff_ESI[1]) {
    fVar1 = (float10)_CIsqrt();
    param_1 = (1.0 / (float)fVar1) * param_1;
    *unaff_ESI = param_1 * *unaff_ESI;
    unaff_ESI[1] = param_1 * unaff_ESI[1];
    unaff_ESI[2] = param_1 * unaff_ESI[2];
    unaff_ESI[3] = param_1 * unaff_ESI[3];
    return;
  }
  return;
}



// 00b44dd0  Havok::hk_00b44dd0

float10 Havok::hk_00b44dd0(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *unaff_ESI;
  float10 fVar4;
  
  fVar2 = unaff_ESI[2] * unaff_ESI[2] + *unaff_ESI * *unaff_ESI + unaff_ESI[1] * unaff_ESI[1];
  fVar3 = param_1 * param_1;
  if (fVar3 < fVar2) {
    if (param_2 * param_2 <= fVar2) {
      fVar1 = (param_2 * param_1) / fVar2;
    }
    else {
      fVar4 = (float10)_CIsqrt(fVar3 / fVar2);
      fVar1 = (float)fVar4;
    }
    *unaff_ESI = fVar1 * *unaff_ESI;
    unaff_ESI[1] = fVar1 * unaff_ESI[1];
    unaff_ESI[2] = fVar1 * unaff_ESI[2];
    unaff_ESI[3] = fVar1 * unaff_ESI[3];
    return (float10)(fVar2 / fVar3);
  }
  return (float10)(fVar2 / fVar3);
}



// 00b44e90  Havok::hk_00b44e90

void Havok::hk_00b44e90(int *param_1,float *param_2,float *param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int in_ECX;
  float *pfVar6;
  float *pfVar7;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  int local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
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
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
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
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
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
  float local_34;
  undefined1 local_30 [16];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_144 = 0;
  if (0 < *param_1) {
    pfVar6 = (float *)(in_ECX + 8);
    pfVar7 = (float *)(param_4 + 0x58);
    do {
      iVar4 = (int)*(short *)(param_1[2] + local_144 * 2);
      if (iVar4 < 0) {
        pfVar5 = param_3;
      }
      else {
        pfVar5 = (float *)(iVar4 * 0x60 + 0x30 + param_4);
      }
      fVar2 = pfVar5[7];
      pfVar1 = pfVar5 + 4;
      local_e0 = 0xbf000000;
      local_104 = fVar2 * fVar2;
      local_dc = 0xbf000000;
      local_110 = local_104 + -0.5;
      local_d8 = 0xbf000000;
      local_d4 = 0xbf000000;
      local_10c = local_104 + -0.5;
      local_108 = local_104 + -0.5;
      local_104 = local_104 + -0.5;
      fVar3 = pfVar5[6] * *pfVar6 + pfVar6[-2] * *pfVar1 + pfVar5[5] * pfVar6[-1];
      local_70 = pfVar5[5] * *pfVar6 - pfVar5[6] * pfVar6[-1];
      local_6c = pfVar5[6] * pfVar6[-2] - *pfVar6 * *pfVar1;
      local_68 = *pfVar1 * pfVar6[-1] - pfVar5[5] * pfVar6[-2];
      local_130 = local_70 * fVar2 + pfVar6[-2] * local_110 + fVar3 * *pfVar1;
      local_12c = local_6c * fVar2 + pfVar5[5] * fVar3 + local_10c * pfVar6[-1];
      local_128 = local_68 * fVar2 + pfVar5[6] * fVar3 + *pfVar6 * local_108;
      local_124 = fVar2 * 0.0 + fVar3 * pfVar5[7] + pfVar6[1] * local_104;
      local_130 = local_130 + local_130;
      local_12c = local_12c + local_12c;
      local_128 = local_128 + local_128;
      local_124 = local_124 + local_124;
      pfVar7[-10] = *pfVar5 + local_130;
      pfVar7[-9] = pfVar5[1] + local_12c;
      pfVar7[-8] = pfVar5[2] + local_128;
      pfVar7[-7] = pfVar5[3] + local_124;
      Quat_Multiply(pfVar1,pfVar6 + 2);
      pfVar7[-2] = pfVar6[6] * pfVar5[8];
      pfVar7[-1] = pfVar5[9] * pfVar6[7];
      *pfVar7 = pfVar5[10] * pfVar6[8];
      pfVar7[1] = pfVar5[0xb] * pfVar6[9];
      local_140 = pfVar7[-6];
      local_13c = pfVar7[-5];
      local_138 = pfVar7[-4];
      local_134 = pfVar7[-3];
      local_168 = pfVar7[-8];
      local_170 = pfVar7[-10];
      local_16c = pfVar7[-9];
      local_164 = pfVar7[-7];
      if (param_1[3] == 0) {
        pfVar5 = param_2;
      }
      else {
        pfVar5 = param_2 + *(int *)(param_1[3] + local_144 * 4) * 0xc;
      }
      fVar2 = *pfVar5;
      if ((0.0 < fVar2) && (-1 < iVar4)) {
        iVar4 = *(int *)(param_1[1] + iVar4 * 4);
        local_80 = 0x3f800000;
        local_7c = 0x3f800000;
        local_a0 = *(float *)(iVar4 + 0xe0);
        local_78 = 0x3f800000;
        local_9c = *(float *)(iVar4 + 0xe4);
        local_74 = 0x3f800000;
        local_98 = *(float *)(iVar4 + 0xe8);
        local_94 = *(float *)(iVar4 + 0xec);
        local_90 = *(float *)(iVar4 + 0x120);
        local_8c = *(float *)(iVar4 + 0x124);
        local_88 = *(float *)(iVar4 + 0x128);
        local_84 = *(float *)(iVar4 + 300);
        local_a4 = local_84 * local_84;
        local_f0 = 0xbf000000;
        local_b0 = local_a4 + -0.5;
        local_ec = 0xbf000000;
        local_e8 = 0xbf000000;
        local_ac = local_a4 + -0.5;
        local_e4 = 0xbf000000;
        local_a8 = local_a4 + -0.5;
        local_a4 = local_a4 + -0.5;
        fVar3 = local_8c * pfVar6[-1] + local_90 * pfVar6[-2] + local_88 * *pfVar6;
        local_60 = *pfVar6 * local_8c - local_88 * pfVar6[-1];
        local_5c = pfVar6[-2] * local_88 - *pfVar6 * local_90;
        local_58 = pfVar6[-1] * local_90 - local_8c * pfVar6[-2];
        local_c0 = local_84 * local_60 + pfVar6[-2] * local_b0 + fVar3 * local_90;
        local_bc = local_84 * local_5c + local_8c * fVar3 + local_ac * pfVar6[-1];
        local_b8 = local_84 * local_58 + local_88 * fVar3 + *pfVar6 * local_a8;
        local_b4 = local_84 * 0.0 + fVar3 * local_84 + pfVar6[1] * local_a4;
        local_c0 = local_c0 + local_c0;
        local_bc = local_bc + local_bc;
        local_b8 = local_b8 + local_b8;
        local_b4 = local_b4 + local_b4;
        local_40 = local_c0 + local_a0;
        local_3c = local_9c + local_bc;
        local_38 = local_98 + local_b8;
        local_34 = local_94 + local_b4;
        Quat_Multiply(&local_90,pfVar6 + 2);
        local_20 = pfVar6[6];
        local_1c = pfVar6[7];
        local_18 = pfVar6[8];
        local_14 = pfVar6[9];
        hk_00b3d720(&local_140,local_30,fVar2);
        fVar3 = 1.0 - fVar2;
        local_170 = local_40 * fVar2 + fVar3 * local_170;
        local_16c = local_16c * fVar3 + local_3c * fVar2;
        local_168 = local_168 * fVar3 + local_38 * fVar2;
        local_164 = fVar3 * local_164 + local_34 * fVar2;
      }
      local_114 = local_134 * local_134;
      iVar4 = *(int *)(param_1[1] + local_144 * 4);
      local_d0 = 0xbf000000;
      local_120 = local_114 + -0.5;
      local_cc = 0xbf000000;
      local_c8 = 0xbf000000;
      local_11c = local_114 + -0.5;
      pfVar5 = (float *)(iVar4 + 0x130);
      local_c4 = 0xbf000000;
      local_118 = local_114 + -0.5;
      local_114 = local_114 + -0.5;
      fVar2 = local_138 * *(float *)(iVar4 + 0x138) +
              local_13c * *(float *)(iVar4 + 0x134) + local_140 * *pfVar5;
      local_50 = local_13c * *(float *)(iVar4 + 0x138) - local_138 * *(float *)(iVar4 + 0x134);
      local_4c = local_138 * *pfVar5 - local_140 * *(float *)(iVar4 + 0x138);
      local_144 = local_144 + 1;
      pfVar6 = pfVar6 + 0xc;
      local_48 = local_140 * *(float *)(iVar4 + 0x134) - local_13c * *pfVar5;
      local_100 = local_134 * local_50 + fVar2 * local_140 + *pfVar5 * local_120;
      local_fc = local_4c * local_134 + local_13c * fVar2 + local_11c * *(float *)(iVar4 + 0x134);
      local_f8 = local_48 * local_134 + local_138 * fVar2 + local_118 * *(float *)(iVar4 + 0x138);
      local_f4 = fVar2 * local_134 + *(float *)(iVar4 + 0x13c) * local_114 + local_134 * 0.0;
      local_100 = local_100 + local_100;
      local_fc = local_fc + local_fc;
      local_f8 = local_f8 + local_f8;
      local_f4 = local_f4 + local_f4;
      pfVar7[-0x16] = local_100 + local_170;
      pfVar7[-0x15] = local_16c + local_fc;
      pfVar7[-0x14] = local_168 + local_f8;
      pfVar7[-0x13] = local_164 + local_f4;
      pfVar7[-0x12] = local_140;
      pfVar7[-0x11] = local_13c;
      pfVar7[-0x10] = local_138;
      pfVar7[-0xf] = local_134;
      pfVar7[-0xe] = 0.0;
      pfVar7[-0xd] = 0.0;
      pfVar7[-0xc] = 0.0;
      pfVar7[-0xb] = 0.0;
      pfVar7 = pfVar7 + 0x18;
    } while (local_144 < *param_1);
  }
  return;
}



// 00b45780  Havok::hk_00b45780

void Havok::hk_00b45780(float param_1,int param_2,int *param_3,int param_4,int param_5)

{
  uint uVar1;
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
  int *piVar17;
  int iVar18;
  float *pfVar19;
  float *pfVar20;
  float fVar21;
  float10 fVar22;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  int iStack_148;
  int local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  int iStack_128;
  float local_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  int local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  int local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float local_b0;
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
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  int *piStack_48;
  float local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar18 = *param_3;
  piVar17 = TlsGetValue(DAT_0195b754);
  local_d8 = (float)piVar17[8];
  iVar18 = iVar18 * 0x60 + 0x10;
  uVar1 = (int)local_d8 + iVar18;
  if ((uint)piVar17[0xb] < uVar1) {
    local_d8 = (float)(**(code **)(*piVar17 + 0x14))(iVar18);
  }
  else {
    piVar17[8] = uVar1;
  }
  fVar21 = local_d8;
  hk_00b44e90(param_3,param_4,param_2,local_d8);
  local_174 = 1.0 / param_1;
  local_124 = 0.0;
  if (0 < *param_3) {
    local_dc = 0;
    pfVar20 = (float *)((int)fVar21 + 0x48);
    do {
      if (param_3[3] == 0) {
        local_144 = param_4;
      }
      else {
        local_144 = *(int *)(param_3[3] + (int)local_124 * 4) * 0x30 + param_4;
      }
      local_f4 = *(int *)(param_3[1] + (int)local_124 * 4);
      local_d4 = 1.0 - *(float *)(local_144 + 4);
      pfVar19 = (float *)(*(int *)(param_2 + 0x34) + local_dc);
      fVar21 = pfVar20[-0x12];
      fVar2 = *(float *)(local_f4 + 0x100);
      fVar3 = pfVar20[-0x11];
      fVar4 = *(float *)(local_f4 + 0x104);
      fVar5 = pfVar20[-0x10];
      fVar6 = *(float *)(local_f4 + 0x108);
      fVar7 = pfVar20[-0xf];
      fVar8 = *(float *)(local_f4 + 0x10c);
      fVar9 = pfVar20[-0x12];
      fVar10 = *pfVar19;
      fVar11 = pfVar20[-0x11];
      fVar12 = pfVar19[1];
      fVar13 = pfVar20[-0x10];
      fVar14 = pfVar19[2];
      fVar15 = pfVar20[-0xf];
      fVar16 = pfVar19[3];
      *pfVar19 = pfVar20[-0x12];
      pfVar19[1] = pfVar20[-0x11];
      pfVar19[2] = pfVar20[-0x10];
      pfVar19[3] = pfVar20[-0xf];
      local_160 = (fVar9 - fVar10) * local_174;
      local_15c = (fVar11 - fVar12) * local_174;
      local_158 = (fVar13 - fVar14) * local_174;
      local_154 = local_174 * (fVar15 - fVar16);
      local_b0 = local_160 - pfVar19[8];
      local_ac = local_15c - pfVar19[9];
      local_a8 = local_158 - pfVar19[10];
      local_a4 = local_154 - pfVar19[0xb];
      pfVar19[8] = local_160;
      pfVar19[9] = local_15c;
      pfVar19[10] = local_158;
      pfVar19[0xb] = local_154;
      local_90 = *(float *)(local_f4 + 0x180);
      local_8c = *(float *)(local_f4 + 0x184);
      local_88 = *(float *)(local_f4 + 0x188);
      local_84 = *(float *)(local_f4 + 0x18c);
      fVar9 = *(float *)(local_144 + 8);
      local_1c0 = fVar9 * local_b0 + local_d4 * local_90;
      local_1bc = local_ac * fVar9 + local_8c * local_d4;
      local_1b8 = local_a8 * fVar9 + local_88 * local_d4;
      local_1b4 = fVar9 * local_a4 + local_d4 * local_84;
      local_160 = local_160 - local_1c0;
      local_15c = local_15c - local_1bc;
      local_158 = local_158 - local_1b8;
      local_154 = local_154 - local_1b4;
      local_64 = *(float *)(local_144 + 0xc);
      local_70 = local_64 * local_160;
      local_6c = local_15c * local_64;
      local_68 = local_158 * local_64;
      local_64 = local_64 * local_154;
      local_1c0 = local_70 + local_1c0;
      local_1bc = local_1bc + local_6c;
      local_1b8 = local_68 + local_1b8;
      local_1b4 = local_1b4 + local_64;
      local_170 = (fVar21 - fVar2) * local_174 - local_1c0;
      local_16c = (fVar3 - fVar4) * local_174 - local_1bc;
      local_168 = (fVar5 - fVar6) * local_174 - local_1b8;
      local_164 = (fVar7 - fVar8) * local_174 - local_1b4;
      local_c4 = *(float *)(local_144 + 0x10);
      local_d0 = local_c4 * local_170;
      local_cc = local_16c * local_c4;
      local_c8 = local_168 * local_c4;
      local_c4 = local_c4 * local_164;
      hk_00b44d50(*(undefined4 *)(local_144 + 0x14));
      local_1c0 = local_d0 + local_1c0;
      local_1bc = local_cc + local_1bc;
      local_1b8 = local_c8 + local_1b8;
      local_1b4 = local_c4 + local_1b4;
      if (*(float *)(local_144 + 0x1c) != 0.0) {
        fVar21 = pfVar20[1];
        local_30 = 0xbf000000;
        local_94 = fVar21 * fVar21;
        local_2c = 0xbf000000;
        local_28 = 0xbf000000;
        local_a0 = local_94 + -0.5;
        local_24 = 0xbf000000;
        local_9c = local_94 + -0.5;
        local_98 = local_94 + -0.5;
        local_94 = local_94 + -0.5;
        fVar2 = *pfVar20 * *(float *)(local_f4 + 0x138) +
                *(float *)(local_f4 + 0x130) * pfVar20[-2] +
                pfVar20[-1] * *(float *)(local_f4 + 0x134);
        local_20 = pfVar20[-1] * *(float *)(local_f4 + 0x138) -
                   *pfVar20 * *(float *)(local_f4 + 0x134);
        local_1c = *pfVar20 * *(float *)(local_f4 + 0x130) -
                   pfVar20[-2] * *(float *)(local_f4 + 0x138);
        local_18 = *(float *)(local_f4 + 0x134) * pfVar20[-2] -
                   pfVar20[-1] * *(float *)(local_f4 + 0x130);
        local_140 = local_20 * fVar21 +
                    *(float *)(local_f4 + 0x130) * local_a0 + fVar2 * pfVar20[-2];
        local_13c = local_1c * fVar21 +
                    pfVar20[-1] * fVar2 + local_9c * *(float *)(local_f4 + 0x134);
        local_138 = local_18 * fVar21 + *pfVar20 * fVar2 + local_98 * *(float *)(local_f4 + 0x138);
        local_134 = fVar21 * 0.0 + fVar2 * pfVar20[1] + *(float *)(local_f4 + 0x13c) * local_94;
        local_f0 = pfVar20[-6] + local_140 + local_140;
        local_ec = pfVar20[-5] + local_13c + local_13c;
        local_e8 = pfVar20[-4] + local_138 + local_138;
        local_e4 = pfVar20[-3] + local_134 + local_134;
        local_194 = *(float *)(local_144 + 0x1c);
        local_1a0 = local_194 * (local_174 * (local_f0 - *(float *)(local_f4 + 0x100)) - local_1c0);
        local_19c = ((local_ec - *(float *)(local_f4 + 0x104)) * local_174 - local_1bc) * local_194;
        local_198 = ((local_e8 - *(float *)(local_f4 + 0x108)) * local_174 - local_1b8) * local_194;
        local_194 = local_194 * ((local_e4 - *(float *)(local_f4 + 0x10c)) * local_174 - local_1b4);
        fVar22 = (float10)hk_00b44dd0(*(undefined4 *)(local_144 + 0x20),
                                      local_174 * *(float *)(local_144 + 0x28) *
                                      *(float *)(local_144 + 0x1c));
        if (param_5 != 0) {
          *(float *)(param_5 + (int)local_124 * 4) = (float)fVar22;
        }
        local_1c0 = local_1a0 + local_1c0;
        local_1bc = local_19c + local_1bc;
        local_1b8 = local_198 + local_1b8;
        local_1b4 = local_194 + local_1b4;
      }
      iVar18 = local_f4;
      Obj_RegisterInListIfIdle();
      local_44 = (float)(iVar18 + 0xa0);
      (**(code **)(*(int *)(iVar18 + 0xa0) + 0x3c))(&local_1c0);
      hk_00b44ad0(pfVar20 + -0xe,&local_124);
      local_124 = fStack_178 * local_124;
      fStack_120 = fStack_120 * fStack_178;
      fStack_11c = fStack_11c * fStack_178;
      fStack_118 = fStack_178 * fStack_118;
      hk_00b44ad0(pfVar20 + -0xe,&fStack_114);
      pfVar19[4] = pfVar20[-0xe];
      pfVar19[5] = pfVar20[-0xd];
      pfVar19[6] = pfVar20[-0xc];
      pfVar19[7] = pfVar20[-0xb];
      fStack_114 = fStack_178 * fStack_114;
      fStack_110 = fStack_110 * fStack_178;
      fStack_10c = fStack_10c * fStack_178;
      fStack_108 = fStack_178 * fStack_108;
      local_64 = fStack_114 - pfVar19[0xc];
      fStack_60 = fStack_110 - pfVar19[0xd];
      fStack_5c = fStack_10c - pfVar19[0xe];
      fStack_58 = fStack_108 - pfVar19[0xf];
      pfVar19[0xc] = fStack_114;
      pfVar19[0xd] = fStack_110;
      pfVar19[0xe] = fStack_10c;
      pfVar19[0xf] = fStack_108;
      local_84 = *(float *)(iVar18 + 400);
      fStack_80 = *(float *)(iVar18 + 0x194);
      fStack_7c = *(float *)(iVar18 + 0x198);
      fStack_78 = *(float *)(iVar18 + 0x19c);
      fVar21 = *(float *)(iStack_148 + 8);
      local_1b4 = fVar21 * local_64 + local_d8 * local_84;
      fStack_1b0 = fStack_60 * fVar21 + fStack_80 * local_d8;
      fStack_1ac = fStack_5c * fVar21 + fStack_7c * local_d8;
      fStack_1a8 = fVar21 * fStack_58 + local_d8 * fStack_78;
      fStack_114 = fStack_114 - local_1b4;
      fStack_110 = fStack_110 - fStack_1b0;
      fStack_10c = fStack_10c - fStack_1ac;
      fStack_108 = fStack_108 - fStack_1a8;
      fStack_38 = *(float *)(iStack_148 + 0xc);
      local_44 = fStack_38 * fStack_114;
      fStack_40 = fStack_110 * fStack_38;
      fStack_3c = fStack_10c * fStack_38;
      fStack_38 = fStack_38 * fStack_108;
      local_1b4 = local_44 + local_1b4;
      fStack_1b0 = fStack_1b0 + fStack_40;
      fStack_1ac = fStack_3c + fStack_1ac;
      fStack_1a8 = fStack_1a8 + fStack_38;
      local_124 = local_124 - local_1b4;
      fStack_120 = fStack_120 - fStack_1b0;
      fStack_11c = fStack_11c - fStack_1ac;
      fStack_118 = fStack_118 - fStack_1a8;
      fStack_b8 = *(float *)(iStack_148 + 0x10);
      local_c4 = fStack_b8 * local_124;
      fStack_c0 = fStack_120 * fStack_b8;
      fStack_bc = fStack_11c * fStack_b8;
      fStack_b8 = fStack_b8 * fStack_118;
      hk_00b44d50(*(undefined4 *)(iStack_148 + 0x18));
      iVar18 = iStack_148;
      local_1b4 = local_c4 + local_1b4;
      fStack_1b0 = fStack_c0 + fStack_1b0;
      fStack_1ac = fStack_bc + fStack_1ac;
      fStack_1a8 = fStack_b8 + fStack_1a8;
      if (*(float *)(iStack_148 + 0x1c) != 0.0) {
        hk_00b44ad0(pfVar20 + -2,&local_194);
        fVar21 = *(float *)(iVar18 + 0x1c);
        local_194 = fVar21 * (fStack_178 * local_194 - local_1b4);
        fStack_190 = (fStack_190 * fStack_178 - fStack_1b0) * fVar21;
        fStack_18c = (fStack_18c * fStack_178 - fStack_1ac) * fVar21;
        fStack_188 = fVar21 * (fStack_188 * fStack_178 - fStack_1a8);
        fVar22 = (float10)hk_00b44dd0(*(undefined4 *)(iVar18 + 0x24),
                                      fStack_178 * *(float *)(iVar18 + 0x2c) *
                                      *(float *)(iVar18 + 0x1c));
        if (param_5 != 0) {
          *(float *)(param_5 + iStack_128 * 4) =
               *(float *)(param_5 + iStack_128 * 4) + (float)fVar22;
        }
        local_1b4 = local_194 + local_1b4;
        fStack_1b0 = fStack_190 + fStack_1b0;
        fStack_1ac = fStack_18c + fStack_1ac;
        fStack_1a8 = fStack_188 + fStack_1a8;
      }
      Obj_RegisterInListIfIdle();
      (**(code **)(*piStack_48 + 0x40))(&local_1b4);
      local_dc = local_dc + 0x40;
      local_124 = (float)((int)local_124 + 1);
      pfVar20 = pfVar20 + 0x18;
    } while ((int)local_124 < *param_3);
    fVar21 = local_d8;
  }
  piVar17 = TlsGetValue(DAT_0195b754);
  piVar17[8] = (int)fVar21;
  if (fVar21 == (float)piVar17[10]) {
    (**(code **)(*piVar17 + 0x18))(fVar21);
  }
  return;
}



// 00b465e0  FUN_00b465e0

/* AI guess (low): Obj_AssignGlobalDefault - Stores global default value into object
   AI guess (low): Obj_StoreGlobalDefault - stores global default value into object */

void FUN_00b465e0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = DAT_01164460;
  return;
}



// 00b465f0  FUN_00b465f0

/* AI guess (low): Obj_StoreFirstDword - Copies first dword from argument into target
   AI guess (low): Obj_StoreFirstDword - copies first dword from argument into target */

void FUN_00b465f0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  return;
}



// 00b46600  Layout_GetMemberSize

/* Source: t.cpp
   AI name (high): Havok structureLayout getMemberSize switch by type */

uint Layout_GetMemberSize(int param_1,byte *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 local_200 [512];
  
  iVar1 = 0;
  switch(param_3) {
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
  case 0x18:
    uVar2 = Type_ComputeElementSize();
    return uVar2;
  case 0x13:
    uVar2 = Layout_GetMemberSize(param_1,param_2,*(undefined1 *)(param_1 + 0xd));
    return uVar2;
  case 0x14:
  case 0x15:
  case 0x1d:
  case 0x1e:
    uVar2 = (uint)*param_2;
    break;
  case 0x16:
    iVar1 = 4;
  case 0x1a:
    return iVar1 + 4 + (uint)*param_2;
  case 0x17:
    return 0;
  case 0x19:
    Accessor_GetField4();
    uVar2 = Get_Field0x08();
    break;
  case 0x1b:
    return (uint)*param_2 * 2 + 4;
  case 0x1c:
    return (uint)*param_2 * 2;
  default:
    hkErrStream::ctor_dtor(local_200,0x200);
    Log_WriteStringOrNull("Unknown class member type in structureLayout::getMemberSize().");
    (**(code **)(*DAT_0195b8f4 + 8))(3,0x50a18b58,local_200,".\\util\\hkStructureLayout.cpp",0xbc);
    hkBaseObject::ctor_dtor();
    return 0;
  }
  iVar1 = Accessor_GetShortField0E();
  if (iVar1 == 0) {
    return uVar2;
  }
  iVar1 = Accessor_GetShortField0E();
  return iVar1 * uVar2;
}



// 00b467c0  Tree_ComputeMaxDepthByType

/* AI guess (low): Tree_ComputeMaxDepthByType - recursive switch on node type returning max depth
   AI guess (low): Tree_ComputeMaxDepthByType - Recursive switch on node type returns max depth
   AI name (med): recursive switch on node type returns max depth */

int Tree_ComputeMaxDepthByType(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  do {
    switch(param_2) {
    case 0:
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
    case 0x18:
      iVar2 = Type_ComputeSizeRecursive();
      return iVar2;
    case 0x13:
      param_2 = (uint)*(byte *)(param_1 + 0xd);
      break;
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
      return param_3;
    default:
      return -1;
    case 0x19:
      iVar2 = 1;
      Accessor_GetField4();
      iVar3 = 0;
      iVar1 = Table_SumChainCounts();
      if (0 < iVar1) {
        do {
          iVar1 = Table_EntryAtOffset(iVar3);
          iVar1 = Tree_ComputeMaxDepthByType(iVar1,*(undefined1 *)(iVar1 + 0xc),param_3);
          if (iVar2 < iVar1) {
            iVar2 = iVar1;
          }
          iVar3 = iVar3 + 1;
          iVar1 = Table_SumChainCounts();
        } while (iVar3 < iVar1);
      }
      return iVar2;
    }
  } while( true );
}



// 00b46890  FUN_00b46890

/* WARNING: Removing unreachable block (ram,0x00b46969) */
/* WARNING: Removing unreachable block (ram,0x00b46974) */
/* WARNING: Removing unreachable block (ram,0x00b4698c) */
/* WARNING: Removing unreachable block (ram,0x00b46990) */
/* WARNING: Removing unreachable block (ram,0x00b46999) */
/* WARNING: Removing unreachable block (ram,0x00b4699f) */
/* WARNING: Removing unreachable block (ram,0x00b469a7) */
/* WARNING: Removing unreachable block (ram,0x00b469ab) */
/* WARNING: Removing unreachable block (ram,0x00b469b9) */
/* WARNING: Removing unreachable block (ram,0x00b469c6) */
/* WARNING: Removing unreachable block (ram,0x00b469d4) */
/* WARNING: Removing unreachable block (ram,0x00b469da) */
/* WARNING: Removing unreachable block (ram,0x00b469e4) */
/* WARNING: Removing unreachable block (ram,0x00b469e9) */
/* WARNING: Removing unreachable block (ram,0x00b46a07) */
/* WARNING: Removing unreachable block (ram,0x00b46a0b) */
/* WARNING: Removing unreachable block (ram,0x00b46a14) */
/* WARNING: Removing unreachable block (ram,0x00b46a18) */
/* WARNING: Removing unreachable block (ram,0x00b46a3f) */
/* WARNING: Removing unreachable block (ram,0x00b46a4e) */
/* WARNING: Removing unreachable block (ram,0x00b46a54) */
/* WARNING: Removing unreachable block (ram,0x00b46a5a) */
/* WARNING: Removing unreachable block (ram,0x00b46a5f) */
/* WARNING: Removing unreachable block (ram,0x00b46a71) */
/* WARNING: Removing unreachable block (ram,0x00b46a73) */
/* WARNING: Removing unreachable block (ram,0x00b46a88) */
/* WARNING: Removing unreachable block (ram,0x00b46970) */
/* WARNING: Removing unreachable block (ram,0x00b46a90) */
/* AI guess (low): Class_RecurseSubtreeSize - recursive walk over class tree entries
   AI guess (low): Class_RecurseSubtreeSize - Recursive walk over class tree entries */

void FUN_00b46890(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = param_3;
  iVar4 = param_1;
  HashSet_Insert(param_1,0);
  param_1 = Table_SumChainCounts();
  iVar5 = 0;
  if (0 < param_1) {
    do {
      iVar2 = Table_EntryAtOffset(iVar5);
      if (*(int *)(iVar2 + 4) != 0) {
        uVar3 = Accessor_GetField4();
        iVar2 = Hash_ProbeSlotIndex(uVar3);
        if (*(int *)(iVar1 + 8) < iVar2) {
          uVar3 = Accessor_GetField4(param_2,iVar1);
          FUN_00b46890(uVar3);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_1);
  }
  while (param_1 = iVar4, param_1 != 0) {
    Array_InsertShiftRange(0,&param_1,1);
    iVar4 = Accessor_ReadField4();
  }
  return;
}



// 00b46ad0  FUN_00b46ad0

/* AI guess (low): Cache_CheckSizeAndGrow - size compare, grow helper
   AI guess (low): Cache_CheckSizeAndGrow - Size compare, grow helper
   AI guess (low): Cache_CheckSizeAndGrow - size compare then grow helper */

void FUN_00b46ad0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = Hash_ProbeSlotIndex(param_1);
  if (*(int *)(param_2 + 8) < iVar1) {
    FUN_00b46890(param_1);
  }
  return;
}



// 00b46bc0  Array_InsertShiftRange

/* AI guess (low): Unk_CallWithTwoArgs - Calls helper with two args
   AI guess (low): Unk_CallWithTwoArgs_00b46bc0 - Calls helper with two args
   AI name (med): shifts array elements and inserts range */

void Array_InsertShiftRange(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  undefined4 *puVar5;
  
  iVar3 = in_ECX[1];
  iVar4 = param_3 + iVar3;
  if ((int)(in_ECX[2] & 0x3fffffffU) < iVar4) {
    Buffer_ReallocWithCopy();
  }
  iVar2 = *in_ECX;
  iVar1 = iVar2 + (param_1 + param_3) * 4;
  iVar3 = (iVar3 - param_1) + -1;
  if (-1 < iVar3) {
    puVar5 = (undefined4 *)(iVar1 + iVar3 * 4);
    do {
      *puVar5 = *(undefined4 *)(((iVar2 + param_1 * 4) - iVar1) + (int)puVar5);
      iVar3 = iVar3 + -1;
      puVar5 = puVar5 + -1;
    } while (-1 < iVar3);
  }
  iVar3 = *in_ECX + param_1 * 4;
  param_3 = param_3 + -1;
  if (param_3 < 0) {
    in_ECX[1] = iVar4;
    return;
  }
  puVar5 = (undefined4 *)(iVar3 + param_3 * 4);
  do {
    *puVar5 = *(undefined4 *)((param_2 - iVar3) + (int)puVar5);
    param_3 = param_3 + -1;
    puVar5 = puVar5 + -1;
  } while (-1 < param_3);
  in_ECX[1] = iVar4;
  return;
}



// 00b46df0  hkObjectInspector::ObjectListener::vf00

void hkObjectInspector::ObjectListener::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
    Wrap_FreeWithAllocator();
  }
  return;
}



// 00b46e10  Havok::hk_00b46e10

void Havok::hk_00b46e10(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (0 < param_2) {
    puVar1 = (undefined4 *)(param_1 + 0x2c);
    do {
      *puVar1 = puVar1[-1];
      puVar1[-2] = puVar1[-1];
      puVar1 = puVar1 + 0xc;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



// 00b46e40  hkBinaryPackfileReader::vf09

undefined4 hkBinaryPackfileReader::vf09(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x14);
}



// 00b46e50  hkBinaryPackfileReader::vf08

char * hkBinaryPackfileReader::vf08(void)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x18);
  pcVar2 = (char *)(iVar1 + 0x28);
  if (*(char *)(iVar1 + 0x28) == -1) {
    if (*(int *)(iVar1 + 0xc) == 1) {
      return "Havok-3.0.0";
    }
    pcVar2 = (char *)((*(int *)(iVar1 + 0xc) != 2) - 1 & 0xfebf34);
  }
  return pcVar2;
}



// 00b46eb0  hkBinaryPackfileReader::vf0B

int hkBinaryPackfileReader::vf0B(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(*(int *)(in_ECX + 0x18) + 0x14)) {
    iVar2 = 0;
    do {
      iVar1 = Str_CompareOrdinal(*(int *)(in_ECX + 0x1c) + iVar2,param_1);
      if (iVar1 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x30;
    } while (iVar3 < *(int *)(*(int *)(in_ECX + 0x18) + 0x14));
  }
  return -1;
}



// 00b46f00  Obj_SetDataOrDefault

/* AI name (med): Sets data name or default based on sign of indices */

void Obj_SetDataOrDefault(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  iVar1 = *(int *)(in_ECX[6] + 0x18);
  iVar2 = *(int *)(in_ECX[6] + 0x1c);
  if ((iVar1 < 0) || (iVar2 < 0)) {
    iVar1 = *in_ECX;
    uVar3 = (**(code **)(iVar1 + 0x2c))("__data__",0);
    (**(code **)(iVar1 + 0x30))(uVar3);
    return;
  }
  (**(code **)(*in_ECX + 0x30))(iVar1,iVar2);
  return;
}



// 00b46f60  hkBinaryPackfileReader::vf05

undefined4 hkBinaryPackfileReader::vf05(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  if (in_ECX[0x1d] != 0) {
    return *(undefined4 *)(in_ECX[0x1d] + 0x38);
  }
  iVar1 = *(int *)(in_ECX[6] + 0x20);
  iVar2 = *(int *)(in_ECX[6] + 0x24);
  if ((iVar1 < 0) || (iVar2 < 0)) {
    return 0;
  }
  uVar3 = (**(code **)(*in_ECX + 0x30))(iVar1,iVar2);
  return uVar3;
}



// 00b46f90  _anon_859F87D3::PackfilePointersMapListener::vf01

undefined4 __thiscall
_anon_859F87D3::PackfilePointersMapListener::vf01
          (PackfilePointersMapListener *this,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int local_4;
  
  piVar2 = param_4;
  local_4 = 0;
  if (0 < param_4[1]) {
    do {
      puVar1 = (undefined4 *)(*piVar2 + local_4 * 8);
      iVar5 = *(int *)*puVar1;
      (**(code **)(**(int **)(this + 4) + 0x10))(iVar5,(int *)*puVar1);
      if (iVar5 == 0) {
        piVar2[1] = piVar2[1] + -1;
        iVar5 = local_4;
        if (local_4 < piVar2[1]) {
          do {
            puVar1 = (undefined4 *)(*piVar2 + iVar5 * 8);
            *puVar1 = puVar1[2];
            iVar5 = iVar5 + 1;
            puVar1[1] = puVar1[3];
          } while (iVar5 < piVar2[1]);
        }
      }
      else {
        Havok_LoadVersioned(puVar1[1],*(undefined4 *)(this + 0xc),*(undefined4 *)(this + 0x10),
                            *(undefined4 *)(this + 0x14));
        pcVar3 = (char *)List_GetLastNodeFlag(&param_4);
        if (*pcVar3 != '\0') {
          uVar4 = HashTable_FindValue(iVar5,0);
          uVar4 = (**(code **)(**(int **)(this + 8) + 0xc))(uVar4);
          puVar1[1] = uVar4;
          Havok_LoadVersioned(uVar4,*(undefined4 *)(this + 0xc),*(undefined4 *)(this + 0x10),
                              *(undefined4 *)(this + 0x14));
        }
        local_4 = local_4 + 1;
      }
    } while (local_4 < piVar2[1]);
  }
  return 0;
}



// 00b47070  hkClassNameRegistry::ctor_dtor

int * hkClassNameRegistry::ctor_dtor(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  int *in_ECX;
  int *piStack_34;
  int local_30;
  undefined4 *puStack_2c;
  int iStack_28;
  int iStack_20;
  int iStack_1c;
  undefined *apuStack_10 [4];
  
  piStack_34 = (int *)0x0;
  local_30 = 0;
  if (*(int *)(in_ECX[6] + 0xc) < 4) {
    uVar1 = (**(code **)(*in_ECX + 0x20))("Havok-4.0.0-b1");
    iVar2 = Str_CompareOrdinal(uVar1);
    if (iVar2 == 0) goto LAB_00b471a6;
    iVar2 = (**(code **)(*in_ECX + 0x2c))("__classindex__");
    if (((iVar2 < 0) || (*(int *)(iVar2 * 0x30 + 0x18 + in_ECX[7]) == 0)) ||
       (*(int *)(in_ECX[8] + iVar2 * 4) == 0)) goto LAB_00b4735b;
    TlsGetValue(DAT_0195b754);
    iVar3 = Alloc_FreeSized(0x14,0x13);
    *(undefined2 *)(iVar3 + 4) = 0x14;
    piVar4 = (int *)ctor_dtor();
    iVar3 = *(int *)(in_ECX[8] + iVar2 * 4);
    iVar2 = *(int *)(iVar2 * 0x30 + 0x18 + in_ECX[7]);
    iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
    if (0 < iVar2) {
      do {
        iVar5 = *(int *)(iVar3 + (int)piStack_34 * 4);
        if (iVar5 == -1) break;
        iVar5 = (**(code **)(*in_ECX + 0x30))
                          (iVar5,*(undefined4 *)(iVar3 + 4 + (int)piStack_34 * 4));
        if (iVar5 != 0) {
          local_30 = local_30 + 1;
          uVar1 = (**(code **)(*in_ECX + 0x20))(in_ECX + 2);
          Havok_LoadVersioned(iVar5,*(undefined4 *)(in_ECX[6] + 0xc),uVar1);
          iVar6 = *piVar4;
          uVar1 = Accessor_ReadFirstDword();
          (**(code **)(iVar6 + 8))(iVar5,uVar1);
        }
        piStack_34 = (int *)((int)piStack_34 + 2);
      } while ((int)piStack_34 < iVar2);
      goto LAB_00b4734f;
    }
  }
  else {
LAB_00b471a6:
    TlsGetValue(DAT_0195b754);
    piVar4 = (int *)Alloc_FreeSized(0x14,0x13);
    *(undefined2 *)(piVar4 + 1) = 0x14;
    *(undefined2 *)((int)piVar4 + 6) = 1;
    *piVar4 = (int)vftable;
    Table_AllocFilledBuffer();
    iStack_1c = 0;
    if (0 < *(int *)(in_ECX[6] + 0x14)) {
      iStack_28 = 0;
      do {
        if (*(int *)(in_ECX[8] + iStack_1c * 4) != 0) {
          iVar2 = *(int *)(in_ECX[8] + iStack_1c * 4);
          iVar5 = in_ECX[7] + iStack_28;
          iVar3 = *(int *)(iVar5 + 0x24) - *(int *)(iVar5 + 0x20);
          iStack_20 = 0;
          if (0 < (int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2) {
            puStack_2c = (undefined4 *)(*(int *)(iVar5 + 0x20) + 8 + iVar2);
            do {
              iVar3 = puStack_2c[-2];
              if (iVar3 != -1) {
                uVar1 = (**(code **)(*in_ECX + 0x30))(puStack_2c[-1],*puStack_2c);
                iVar6 = Str_CompareOrdinal(uVar1,"hkClass");
                if (iVar6 == 0) {
                  iVar3 = iVar3 + iVar2;
                  uVar1 = Accessor_ReadFirstDword();
                  iVar6 = Str_CompareOrdinal(uVar1,"hkClass");
                  if (((iVar6 != 0) &&
                      (iVar6 = Str_CompareOrdinal(uVar1,"hkClassMember"), iVar6 != 0)) &&
                     ((iVar6 = Str_CompareOrdinal(uVar1,"hkClassEnum"), iVar6 != 0 &&
                      (iVar6 = Str_CompareOrdinal(uVar1,"hkClassEnumItem"), iVar6 != 0)))) {
                    local_30 = local_30 + 1;
                    uVar1 = (**(code **)(*in_ECX + 0x20))(in_ECX + 2);
                    Havok_LoadVersioned(iVar3,*(undefined4 *)(in_ECX[6] + 0xc),uVar1);
                    iVar6 = *piVar4;
                    uVar1 = Accessor_ReadFirstDword();
                    (**(code **)(iVar6 + 8))(iVar3,uVar1);
                  }
                }
              }
              iVar3 = *(int *)(iVar5 + 0x24) - *(int *)(iVar5 + 0x20);
              iStack_20 = iStack_20 + 3;
              puStack_2c = puStack_2c + 3;
            } while (iStack_20 < (int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2);
          }
        }
        iStack_28 = iStack_28 + 0x30;
        iStack_1c = iStack_1c + 1;
      } while (iStack_1c < *(int *)(in_ECX[6] + 0x14));
LAB_00b4734f:
      piStack_34 = piVar4;
      iVar2 = 0;
      piVar4 = piStack_34;
      if (local_30 != 0) {
        puVar7 = &DAT_0195b854;
        apuStack_10[0] = &DAT_0195b7e8;
        apuStack_10[1] = &DAT_0195b830;
        apuStack_10[2] = &DAT_0195b80c;
        apuStack_10[3] = (undefined *)0x0;
        if (*(int *)(in_ECX[6] + 0xc) == 1) {
          puVar7 = &DAT_01989790;
          apuStack_10[0] = &DAT_019897b4;
        }
        if (puVar7 != (undefined *)0x0) {
          do {
            iVar3 = *piStack_34;
            uVar1 = Accessor_ReadFirstDword();
            (**(code **)(iVar3 + 8))(puVar7,uVar1);
            puVar7 = apuStack_10[iVar2];
            iVar2 = iVar2 + 1;
          } while (puVar7 != (undefined *)0x0);
        }
        return piStack_34;
      }
    }
  }
  piStack_34 = piVar4;
LAB_00b4735b:
  uVar1 = (**(code **)(*in_ECX + 0x20))();
  piVar4 = (int *)Havok_GetClassRegistry(uVar1);
  if (((piStack_34 != (int *)0x0) && ((short)piStack_34[1] != 0)) &&
     (*(short *)((int)piStack_34 + 6) = *(short *)((int)piStack_34 + 6) + -1,
     *(short *)((int)piStack_34 + 6) == 0)) {
    (**(code **)*piStack_34)(1);
  }
  if ((short)piVar4[1] != 0) {
    *(short *)((int)piVar4 + 6) = *(short *)((int)piVar4 + 6) + 1;
  }
  return piVar4;
}



// 00b47430  Havok::hk_00b47430

undefined4 Havok::hk_00b47430(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  int iVar4;
  undefined4 *puVar5;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(in_ECX[6] + 0x14)) {
    local_10 = 0;
    do {
      if (*(int *)(in_ECX[8] + local_8 * 4) != 0) {
        iVar1 = *(int *)(in_ECX[8] + local_8 * 4);
        iVar4 = in_ECX[7] + local_10;
        iVar2 = *(int *)(iVar4 + 0x20) - *(int *)(iVar4 + 0x1c);
        local_c = 0;
        if (0 < (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) {
          puVar5 = (undefined4 *)(*(int *)(iVar4 + 0x1c) + 8 + iVar1);
          do {
            iVar2 = puVar5[-2];
            if (iVar2 != -1) {
              uVar3 = (**(code **)(*in_ECX + 0x30))(puVar5[-1],*puVar5);
              *(undefined4 *)(iVar1 + iVar2) = uVar3;
            }
            iVar2 = *(int *)(iVar4 + 0x20) - *(int *)(iVar4 + 0x1c);
            local_c = local_c + 3;
            puVar5 = puVar5 + 3;
          } while (local_c < (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2);
        }
      }
      local_10 = local_10 + 0x30;
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(in_ECX[6] + 0x14));
  }
  return 0;
}



// 00b47500  hkBinaryPackfileReader::vf0C

int hkBinaryPackfileReader::vf0C(int param_1,int param_2)

{
  int in_ECX;
  
  if (*(int *)(*(int *)(in_ECX + 0x20) + param_1 * 4) == 0) {
    return 0;
  }
  return *(int *)(*(int *)(in_ECX + 0x20) + param_1 * 4) + param_2;
}



// 00b47520  hkBinaryPackfileReader::vf0A

undefined4 hkBinaryPackfileReader::vf0A(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_18;
  
  memset(&local_40,-1,0x40);
  local_40 = 0x57e0e057;
  local_3c = 0x10c0c010;
  local_18 = 0;
  if ((*param_1 != 0x57e0e057) || (param_1[1] != 0x10c0c010)) {
    return 1;
  }
  in_ECX[6] = (int)param_1;
  if (param_1[5] < 1) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = param_1 + 0x10;
  }
  in_ECX[7] = (int)piVar1;
  if (param_1[3] < 4) {
    Havok::hk_00b46e10(piVar1,param_1[5]);
  }
  iVar3 = *(int *)(in_ECX[6] + 0x14);
  if ((int)(in_ECX[10] & 0x3fffffffU) < iVar3) {
    iVar2 = (in_ECX[10] & 0x3fffffffU) * 2;
    if (iVar2 <= iVar3) {
      iVar2 = iVar3;
    }
    Buffer_ReallocWithCopy(in_ECX + 8,iVar2,4);
  }
  in_ECX[9] = iVar3;
  local_44 = 0;
  if (0 < *(int *)(in_ECX[6] + 0x14)) {
    local_48 = 0;
    do {
      iVar5 = in_ECX[7] + local_48;
      iVar2 = *(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x18);
      iVar6 = *(int *)(iVar5 + 0x14) + (int)param_1;
      iVar3 = *(int *)(iVar5 + 0x18) + iVar6;
      iVar7 = 0;
      if (0 < (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) {
        do {
          iVar2 = *(int *)(iVar3 + iVar7 * 4);
          if (iVar2 != -1) {
            *(int *)(iVar2 + iVar6) = *(int *)(iVar3 + 4 + iVar7 * 4) + iVar6;
          }
          iVar2 = *(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x18);
          iVar7 = iVar7 + 2;
        } while (iVar7 < (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2);
      }
      local_48 = local_48 + 0x30;
      *(int *)(in_ECX[8] + local_44 * 4) = iVar6;
      local_44 = local_44 + 1;
    } while (local_44 < *(int *)(in_ECX[6] + 0x14));
  }
  iVar3 = in_ECX[6];
  iVar2 = *(int *)(iVar3 + 0x20);
  if (((-1 < iVar2) && (-1 < *(int *)(iVar3 + 0x24))) && (*(int *)(iVar3 + 0xc) < 3)) {
    (**(code **)(*in_ECX + 0x30))(iVar2,*(int *)(iVar3 + 0x24));
    iVar3 = Accessor_ReadFirstDword();
    *(int *)(in_ECX[6] + 0x24) = iVar3 - *(int *)(in_ECX[8] + iVar2 * 4);
  }
  uVar4 = Havok::hk_00b47430();
  return uVar4;
}



// 00b476a0  hkBinaryPackfileReader::vf06

int hkBinaryPackfileReader::vf06(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  LPVOID pvVar6;
  undefined4 *puVar7;
  int iVar8;
  code *pcVar9;
  int *in_ECX;
  uint uVar10;
  int iVar11;
  int local_4c;
  int *local_48;
  int local_44;
  undefined **local_30;
  uint uStack_2c;
  undefined **ppuStack_24;
  int iStack_20;
  undefined ***pppuStack_1c;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  if (in_ECX[0x1c] == 0) {
    piVar1 = (int *)hkClassNameRegistry::ctor_dtor();
    Pool_AllocZero0x80();
    local_44 = 0;
    if (0 < *(int *)(in_ECX[6] + 0x14)) {
      local_4c = 0;
      do {
        if (*(int *)(in_ECX[8] + local_44 * 4) != 0) {
          iVar8 = *(int *)(in_ECX[8] + local_44 * 4);
          iVar11 = in_ECX[7] + local_4c;
          iVar2 = *(int *)(iVar11 + 0x24) - *(int *)(iVar11 + 0x20);
          local_48 = (int *)0x0;
          if (0 < (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) {
            puVar7 = (undefined4 *)(iVar8 + 8 + *(int *)(iVar11 + 0x20));
            do {
              iVar2 = puVar7[-2];
              if (iVar2 != -1) {
                uVar3 = (**(code **)(*in_ECX + 0x30))(puVar7[-1],*puVar7);
                uVar4 = (**(code **)(*local_48 + 0xc))(uVar3);
                iVar5 = Str_CompareOrdinal("hkClass",uVar3);
                if ((((iVar5 != 0) &&
                     (iVar5 = Str_CompareOrdinal("hkClassMember",uVar3), iVar5 != 0)) &&
                    (iVar5 = Str_CompareOrdinal("hkClassEnum",uVar3), iVar5 != 0)) &&
                   (iVar5 = Str_CompareOrdinal("hkClassEnumItem",uVar3), iVar5 != 0)) {
                  HashSet_Insert(iVar2 + iVar8,uVar4);
                }
              }
              iVar2 = *(int *)(iVar11 + 0x24) - *(int *)(iVar11 + 0x20);
              local_48 = (int *)((int)local_48 + 3);
              puVar7 = puVar7 + 3;
            } while ((int)local_48 < (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2);
          }
        }
        local_4c = local_4c + 0x30;
        local_44 = local_44 + 1;
      } while (local_44 < *(int *)(in_ECX[6] + 0x14));
    }
    pvVar6 = TlsGetValue(DAT_0195b754);
    puVar7 = *(undefined4 **)((int)pvVar6 + 0x48);
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)Pool_InsertNodeBucket(2);
    }
    else {
      *(int *)((int)pvVar6 + 0x4c) = *(int *)((int)pvVar6 + 0x4c) + -1;
      *(undefined4 *)((int)pvVar6 + 0x48) = *puVar7;
    }
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0x80000000;
    }
    in_ECX[0x1c] = (int)puVar7;
    uVar4 = (**(code **)(*in_ECX + 0x20))();
    iStack_20 = in_ECX[0x1c];
    uVar3 = *(undefined4 *)(in_ECX[6] + 0xc);
    pppuStack_1c = &local_30;
    ppuStack_24 = _anon_859F87D3::PackfileObjectsCollector::vftable;
    Pool_AllocZero0x80();
    piStack_4 = in_ECX + 2;
    uStack_2c = uStack_2c & 0x7fffffff;
    uVar10 = *(uint *)(in_ECX[0x1c] + 8) & 0x3fffffff;
    uStack_c = uVar3;
    uStack_8 = uVar4;
    if (uVar10 < uStack_2c) {
      uVar10 = uVar10 * 2;
      if (uStack_2c < uVar10) {
        uStack_2c = uVar10;
      }
      Buffer_ReallocWithCopy(in_ECX[0x1c],uStack_2c,8);
    }
    iVar8 = *(int *)(in_ECX[6] + 0x20);
    iVar2 = *(int *)(in_ECX[6] + 0x24);
    if ((iVar8 < 0) || (iVar2 < 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(*in_ECX + 0x30))(iVar8,iVar2);
    }
    uVar3 = (**(code **)(*piVar1 + 0xc))(uVar3);
    iVar8 = *(int *)(in_ECX[6] + 0x18);
    iVar2 = *(int *)(in_ECX[6] + 0x1c);
    if ((iVar8 < 0) || (iVar2 < 0)) {
      iVar11 = *in_ECX;
      iVar2 = 0;
      iVar8 = (**(code **)(iVar11 + 0x2c))("__data__",0);
      pcVar9 = *(code **)(iVar11 + 0x30);
    }
    else {
      pcVar9 = *(code **)(*in_ECX + 0x30);
    }
    uVar4 = (*pcVar9)(iVar8,iVar2);
    Tree_RecursiveFindLeaf(uVar4,uVar3,&local_30);
    if (((short)piVar1[1] != 0) &&
       (*(short *)((int)piVar1 + 6) = *(short *)((int)piVar1 + 6) + -1,
       *(short *)((int)piVar1 + 6) == 0)) {
      (**(code **)*piVar1)(1);
    }
    Tls_GetCurrentSlot();
    local_30 = hkObjectInspector::ObjectListener::vftable;
    Tls_GetCurrentSlot();
  }
  return in_ECX[0x1c];
}



// 00b47970  Havok::hk_00b47970

undefined4 Havok::hk_00b47970(int *param_1)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  undefined1 auStack_3e [62];
  
  piVar1 = param_1;
  pcVar2 = (char *)(**(code **)(*param_1 + 0x20))(&param_1);
  if (*pcVar2 == '\0') {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar1 + 0x28))();
  }
  *(undefined4 *)(in_ECX + 0x6c) = uVar3;
  piVar4 = param_1;
  if (param_1 == (int *)0x0) {
    TlsGetValue(DAT_0195b754);
    piVar4 = (int *)Pool_AllocTaggedBlock(0x40,5);
    iVar5 = *(int *)(in_ECX + 0x14);
    if (*(uint *)(iVar5 + 0x1c) == (*(uint *)(iVar5 + 0x20) & 0x3fffffff)) {
      Buffer_GrowDoubleCopy((int *)(iVar5 + 0x18),4);
    }
    *(int **)(*(int *)(iVar5 + 0x18) + *(int *)(iVar5 + 0x1c) * 4) = piVar4;
    *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + 1;
  }
  iVar5 = (**(code **)(*piVar1 + 0xc))(piVar4,0x40);
  if (iVar5 == 0x40) {
    memset(auStack_3e + -0xe,-1,0x40);
    if ((*piVar4 == 0x57e0e057) && (piVar4[1] == 0x10c0c010)) {
      *(int **)(in_ECX + 0x18) = piVar4;
      return 0;
    }
  }
  *(undefined4 *)(in_ECX + 0x18) = 0;
  return 1;
}



// 00b47a50  Havok::hk_00b47a50

undefined4 Havok::hk_00b47a50(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  
  if (param_2 == 0) {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x18) + 0x14);
    TlsGetValue(DAT_0195b754);
    param_2 = Pool_AllocTaggedBlock(iVar1 * 0x30,5);
    iVar1 = *(int *)(in_ECX + 0x14);
    if (*(uint *)(iVar1 + 0x1c) == (*(uint *)(iVar1 + 0x20) & 0x3fffffff)) {
      Buffer_GrowDoubleCopy((int *)(iVar1 + 0x18),4);
    }
    *(int *)(*(int *)(iVar1 + 0x18) + *(int *)(iVar1 + 0x1c) * 4) = param_2;
    *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
  }
  iVar5 = *(int *)(*(int *)(in_ECX + 0x18) + 0x14) * 0x30;
  iVar1 = (**(code **)(*param_1 + 0xc))(param_2,iVar5);
  if (iVar1 != iVar5) {
    return 1;
  }
  *(int *)(in_ECX + 0x1c) = param_2;
  iVar1 = *(int *)(*(int *)(in_ECX + 0x18) + 0x14);
  iVar5 = *(int *)(in_ECX + 0x24);
  if (iVar5 < iVar1) {
    uVar2 = *(uint *)(in_ECX + 0x28) & 0x3fffffff;
    if ((int)uVar2 < iVar1) {
      iVar3 = uVar2 * 2;
      if (iVar3 <= iVar1) {
        iVar3 = iVar1;
      }
      Buffer_ReallocWithCopy((int *)(in_ECX + 0x20),iVar3,4);
    }
    for (; iVar5 < iVar1; iVar5 = iVar5 + 1) {
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + iVar5 * 4) = 0;
    }
  }
  *(int *)(in_ECX + 0x24) = iVar1;
  if (*(int *)(*(int *)(in_ECX + 0x18) + 0xc) < 4) {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x18) + 0x14);
    if (0 < iVar1) {
      puVar4 = (undefined4 *)(*(int *)(in_ECX + 0x1c) + 0x2c);
      do {
        *puVar4 = puVar4[-1];
        puVar4[-2] = puVar4[-1];
        puVar4 = puVar4 + 0xc;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return 0;
}



// 00b47b60  Vec_RemoveAndFreePtr

/* AI name (med): Removes pointer from array by swap, frees storage */

void Vec_RemoveAndFreePtr(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x1c)) {
    piVar2 = *(int **)(in_ECX + 0x18);
    while (*piVar2 != param_1) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
      if (*(int *)(in_ECX + 0x1c) <= iVar1) {
        return;
      }
    }
    *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + -1;
    *(undefined4 *)(*(int *)(in_ECX + 0x18) + iVar1 * 4) =
         *(undefined4 *)(*(int *)(in_ECX + 0x18) + *(int *)(in_ECX + 0x1c) * 4);
    TlsGetValue(DAT_0195b754);
    Heap_FreeWithPoison(param_1);
  }
  return;
}



// 00b47bb0  Array_ReleaseSlot

/* AI name (med): releases slot and clears entry */

undefined4 Array_ReleaseSlot(int param_1)

{
  int in_ECX;
  
  Vec_RemoveAndFreePtr(*(undefined4 *)(*(int *)(in_ECX + 0x20) + param_1 * 4));
  *(undefined4 *)(*(int *)(in_ECX + 0x20) + param_1 * 4) = 0;
  return 0;
}



// 00b47be0  Havok::hk_00b47be0

undefined4 Havok::hk_00b47be0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *in_ECX;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = in_ECX[0x1d];
  if (iVar1 == 0) {
    if (0 < *(int *)(in_ECX[6] + 0x14)) {
      local_10 = 0;
      local_8 = 0;
      do {
        if (*(int *)(in_ECX[8] + local_8 * 4) != 0) {
          piVar4 = *(int **)(in_ECX[8] + local_8 * 4);
          iVar5 = in_ECX[7] + local_10;
          iVar1 = *(int *)(iVar5 + 0x24) - *(int *)(iVar5 + 0x20);
          local_c = 0;
          if (0 < (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) {
            puVar6 = (undefined4 *)(*(int *)(iVar5 + 0x20) + 8 + (int)piVar4);
            do {
              iVar1 = puVar6[-2];
              if (iVar1 != -1) {
                uVar2 = (**(code **)(*in_ECX + 0x30))(puVar6[-1],*puVar6);
                iVar1 = iVar1 + local_c;
                iVar3 = (**(code **)(*piVar4 + 0xc))(iVar1,uVar2);
                if (iVar3 != 0) {
                  HashSet_Insert(iVar1,iVar3);
                }
              }
              iVar1 = *(int *)(iVar5 + 0x24) - *(int *)(iVar5 + 0x20);
              local_c = local_c + 3;
              puVar6 = puVar6 + 3;
            } while (local_c < (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2);
          }
        }
        local_10 = local_10 + 0x30;
        local_8 = local_8 + 1;
      } while (local_8 < *(int *)(in_ECX[6] + 0x14));
      return 0;
    }
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x30);
    iVar5 = 0;
    if (-1 < iVar3) {
      piVar4 = *(int **)(iVar1 + 0x28);
      do {
        if (*piVar4 != 0) break;
        iVar5 = iVar5 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar5 <= iVar3);
    }
    if (iVar5 <= iVar3) {
      do {
        iVar3 = (**(code **)(*param_1 + 0xc))
                          (*(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar5 * 4),
                           *(undefined4 *)(*(int *)(iVar1 + 0x28) + 4 + (iVar3 + iVar5) * 4));
        if (iVar3 != 0) {
          HashSet_Insert(*(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar5 * 4),iVar3);
        }
        iVar3 = *(int *)(iVar1 + 0x30);
        iVar5 = iVar5 + 1;
        if (iVar5 <= iVar3) {
          piVar4 = (int *)(*(int *)(iVar1 + 0x28) + iVar5 * 4);
          do {
            if (*piVar4 != 0) break;
            iVar5 = iVar5 + 1;
            piVar4 = piVar4 + 1;
          } while (iVar5 <= iVar3);
        }
      } while (iVar5 <= iVar3);
    }
  }
  return 0;
}



// 00b47d70  _anon_859F87D3::PackfileObjectsCollector::vf01

undefined4 __thiscall
_anon_859F87D3::PackfileObjectsCollector::vf01
          (PackfileObjectsCollector *this,undefined4 param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = *(int **)(this + 4);
  if (piVar2[1] == (piVar2[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy(piVar2,8);
  }
  puVar1 = (undefined4 *)(*piVar2 + piVar2[1] * 8);
  piVar2[1] = piVar2[1] + 1;
  puVar1[1] = param_3;
  *puVar1 = param_2;
  HashSet_Insert(param_2,2);
  iVar6 = 0;
  param_3 = 0;
  if (0 < param_4[1]) {
    do {
      iVar3 = **(int **)(*param_4 + iVar6 * 8);
      iVar5 = *param_4 + iVar6 * 8;
      if (iVar3 == 0) {
LAB_00b47e2e:
        param_4[1] = param_4[1] + -1;
        iVar5 = iVar6;
        if (iVar6 < param_4[1]) {
          do {
            puVar1 = (undefined4 *)(*param_4 + iVar5 * 8);
            *puVar1 = *(undefined4 *)(*param_4 + 8 + iVar5 * 8);
            iVar5 = iVar5 + 1;
            puVar1[1] = puVar1[3];
          } while (iVar5 < param_4[1]);
        }
      }
      else {
        iVar6 = Hash_ProbeSlotIndex(iVar3);
        if (iVar6 <= *(int *)(this + 0x14)) {
          iVar6 = param_3;
          goto LAB_00b47e2e;
        }
        uVar4 = HashTable_FindValue(iVar3,*(undefined4 *)(iVar5 + 4));
        *(undefined4 *)(iVar5 + 4) = uVar4;
        HashSet_Insert(iVar3,1);
        Havok_LoadVersioned(*(undefined4 *)(iVar5 + 4),*(undefined4 *)(this + 0x18),
                            *(undefined4 *)(this + 0x1c),*(undefined4 *)(this + 0x20));
        iVar6 = param_3 + 1;
        param_3 = iVar6;
      }
    } while (iVar6 < param_4[1]);
  }
  return 0;
}



// 00b47e70  hkBinaryPackfileReader::vf03

undefined4 hkBinaryPackfileReader::vf03(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  
  if (param_2 != 0) {
    Havok::hk_00b47be0(param_2);
  }
  if (in_ECX[0x1d] == 0) {
    iVar4 = *(int *)(in_ECX[6] + 0x18);
    iVar5 = *(int *)(in_ECX[6] + 0x1c);
    if ((iVar4 < 0) || (iVar5 < 0)) {
      iVar1 = *in_ECX;
      iVar5 = 0;
      iVar4 = (**(code **)(iVar1 + 0x2c))("__data__",0);
      pcVar2 = *(code **)(iVar1 + 0x30);
    }
    else {
      pcVar2 = *(code **)(*in_ECX + 0x30);
    }
    uVar3 = (*pcVar2)(iVar4,iVar5);
    iVar4 = *(int *)(in_ECX[6] + 0x20);
    iVar5 = *(int *)(in_ECX[6] + 0x24);
    if ((iVar4 < 0) || (iVar5 < 0)) {
      iVar4 = 0;
    }
    else {
      iVar4 = (**(code **)(*in_ECX + 0x30))(iVar4,iVar5);
    }
  }
  else {
    uVar3 = *(undefined4 *)(in_ECX[0x1d] + 0x34);
    iVar4 = *(int *)(in_ECX[0x1d] + 0x38);
  }
  if ((param_1 != 0) && (iVar4 != 0)) {
    iVar4 = Str_CompareOrdinal(param_1,iVar4);
    if (iVar4 != 0) {
      return 0;
    }
  }
  return uVar3;
}



// 00b47f10  Havok::hk_00b47f10

/* WARNING: Removing unreachable block (ram,0x00b48076) */
/* WARNING: Removing unreachable block (ram,0x00b48080) */
/* WARNING: Removing unreachable block (ram,0x00b47ffc) */
/* WARNING: Removing unreachable block (ram,0x00b48000) */
/* WARNING: Removing unreachable block (ram,0x00b48026) */
/* WARNING: Removing unreachable block (ram,0x00b480a6) */

undefined4 Havok::hk_00b47f10(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  int unaff_retaddr;
  undefined1 auStack_e [14];
  
  iVar4 = param_2 * 0x30 + in_ECX[7];
  iVar2 = *(int *)(iVar4 + 0x2c);
  if (param_3 == 0) {
    TlsGetValue(DAT_0195b754);
    param_3 = Pool_AllocTaggedBlock(iVar2,5);
    iVar1 = in_ECX[5];
    if (*(uint *)(iVar1 + 0x1c) == (*(uint *)(iVar1 + 0x20) & 0x3fffffff)) {
      Buffer_GrowDoubleCopy((int *)(iVar1 + 0x18),4);
    }
    *(int *)(*(int *)(iVar1 + 0x18) + *(int *)(iVar1 + 0x1c) * 4) = param_3;
    *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
  }
  iVar1 = (**(code **)(*param_1 + 0xc))(param_3,iVar2);
  if (iVar1 != iVar2) {
    return 1;
  }
  iVar1 = *(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x18);
  iVar2 = *(int *)(iVar4 + 0x18) + param_3;
  iVar3 = 0;
  if (0 < (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) {
    do {
      iVar1 = *(int *)(iVar2 + iVar3 * 4);
      if (iVar1 != -1) {
        *(int *)(iVar1 + param_3) = *(int *)(iVar2 + 4 + iVar3 * 4) + param_3;
      }
      iVar1 = *(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x18);
      iVar3 = iVar3 + 2;
    } while (iVar3 < (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2);
  }
  hk_00b4fd70(param_3,auStack_e + -6);
  hk_00b4fe20(param_3,auStack_e + -6);
  *(int *)(in_ECX[8] + unaff_retaddr * 4) = param_3;
  iVar2 = *(int *)(in_ECX[6] + 0x20);
  iVar4 = *(int *)(in_ECX[6] + 0x24);
  if (((unaff_retaddr == iVar2) && (-1 < iVar4)) && (*(int *)(in_ECX[6] + 0xc) < 3)) {
    (**(code **)(*in_ECX + 0x30))(iVar2,iVar4);
    iVar2 = Accessor_ReadFirstDword();
    *(int *)(in_ECX[6] + 0x24) = iVar2 - param_3;
  }
  return 0;
}



// 00b48180  hkBinaryPackfileReader::BinaryPackfileData::ctor_dtor

void hkBinaryPackfileReader::BinaryPackfileData::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = hkPackfileReader::vftable;
  Pool_AllocZero0x80();
  *in_ECX = hkBinaryPackfileReader::vftable;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0x80000010;
  in_ECX[8] = in_ECX + 0xb;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  TlsGetValue(DAT_0195b754);
  puVar1 = (undefined4 *)Alloc_FreeSized(0x48,0x13);
  *(undefined2 *)(puVar1 + 1) = 0x48;
  hkPackfileData::ctor_dtor();
  *puVar1 = vftable;
  in_ECX[5] = puVar1;
  return;
}



// 00b48200  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  *in_ECX = hkBinaryPackfileReader::vftable;
  if ((undefined4 *)in_ECX[0x1d] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x1d])(1);
  }
  if (in_ECX[0x1c] != 0) {
    Havok::hk_00b491b0(1);
  }
  puVar1 = (undefined4 *)in_ECX[5];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  iVar2 = in_ECX[10];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[8],iVar2 * 4,0x15);
  }
  Tls_GetCurrentSlot();
  *in_ECX = vftable;
  return;
}



// 00b48290  hkBinaryPackfileReader::vf02

bool hkBinaryPackfileReader::vf02(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = Havok::hk_00b47970(param_1,0);
  if ((iVar1 != 0) || (iVar1 = Havok::hk_00b47a50(param_1,0), iVar1 != 0)) {
    return true;
  }
  iVar1 = 0;
  if (0 < *(int *)(*(int *)(in_ECX + 0x18) + 0x14)) {
    do {
      iVar2 = Havok::hk_00b47f10(param_1,iVar1,0);
      if (iVar2 == 1) {
        return true;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(*(int *)(in_ECX + 0x18) + 0x14));
  }
  iVar1 = Havok::hk_00b47430();
  return iVar1 == 1;
}



// 00b48310  hkBinaryPackfileReader::vf07

int hkBinaryPackfileReader::vf07(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int *piVar5;
  int *in_ECX;
  undefined **ppuVar6;
  int iVar7;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puVar8;
  int local_2c;
  int local_28;
  int local_24;
  undefined **local_20;
  int iStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  
  if (in_ECX[0x1d] != 0) {
    return in_ECX[0x1d];
  }
  TlsGetValue(DAT_0195b754);
  iVar1 = Alloc_FreeSized(0x3c,0x13);
  *(undefined2 *)(iVar1 + 4) = 0x3c;
  iVar1 = hkPackfileObjectUpdateTracker::ctor_dtor(in_ECX[5]);
  in_ECX[0x1d] = iVar1;
  iVar1 = *(int *)(in_ECX[6] + 0xc);
  local_2c = 0;
  if (0 < *(int *)(in_ECX[6] + 0x14)) {
    local_28 = 0;
    do {
      if (*(int *)(in_ECX[8] + local_2c * 4) != 0) {
        iVar7 = in_ECX[7] + local_28;
        local_20 = *(undefined ***)(in_ECX[8] + local_2c * 4);
        ppuVar6 = local_20;
        if (iVar1 != 1) {
          iVar2 = *(int *)(iVar7 + 0x20) - *(int *)(iVar7 + 0x1c);
          local_24 = 0;
          if (0 < (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) {
            puVar8 = (undefined4 *)(*(int *)(iVar7 + 0x1c) + 8 + (int)local_20);
            do {
              iVar2 = puVar8[-2];
              if (iVar2 != -1) {
                local_24 = (**(code **)(*in_ECX + 0x30))(puVar8[-1],*puVar8);
                (**(code **)(*(int *)in_ECX[0x1d] + 0x10))(local_24,iVar2 + local_28);
              }
              iVar2 = *(int *)(iVar7 + 0x20) - *(int *)(iVar7 + 0x1c);
              local_24 = local_24 + 3;
              puVar8 = puVar8 + 3;
            } while (local_24 < (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2);
            ppuVar6 = local_20;
          }
        }
        iVar2 = *(int *)(iVar7 + 0x24) - *(int *)(iVar7 + 0x20);
        local_20 = (undefined **)0x0;
        if (0 < (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) {
          puVar8 = (undefined4 *)(*(int *)(iVar7 + 0x20) + 8 + (int)ppuVar6);
          do {
            if (puVar8[-2] != -1) {
              iStack_1c = *puVar8;
              uVar3 = puVar8[-1];
              local_2c = (**(code **)(*in_ECX + 0x30))(local_2c,puVar8[-2]);
              uVar3 = (**(code **)(*in_ECX + 0x30))(uVar3,local_24);
              (**(code **)(*(int *)in_ECX[0x1d] + 0x18))(unaff_ESI,uVar3);
            }
            iVar2 = *(int *)(iVar7 + 0x24) - *(int *)(iVar7 + 0x20);
            local_20 = (undefined **)((int)local_20 + 3);
            puVar8 = puVar8 + 3;
          } while ((int)local_20 < (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2);
        }
      }
      local_28 = local_28 + 0x30;
      local_2c = local_2c + 1;
    } while (local_2c < *(int *)(in_ECX[6] + 0x14));
  }
  iVar1 = *(int *)(in_ECX[6] + 0x18);
  iVar7 = *(int *)(in_ECX[6] + 0x1c);
  if ((iVar1 < 0) || (iVar7 < 0)) {
    iVar2 = *in_ECX;
    iVar7 = 0;
    iVar1 = (**(code **)(iVar2 + 0x2c))("__data__",0);
    pcVar4 = *(code **)(iVar2 + 0x30);
  }
  else {
    pcVar4 = *(code **)(*in_ECX + 0x30);
  }
  uVar3 = (*pcVar4)(iVar1,iVar7);
  *(undefined4 *)(in_ECX[0x1d] + 0x34) = uVar3;
  iVar1 = *(int *)(in_ECX[6] + 0x20);
  iVar7 = *(int *)(in_ECX[6] + 0x24);
  if ((iVar1 < 0) || (iVar7 < 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*in_ECX + 0x30))(iVar1,iVar7);
  }
  *(undefined4 *)(in_ECX[0x1d] + 0x38) = uVar3;
  if ((char)((uint)unaff_EDI >> 0x18) != '\0') {
    piVar5 = (int *)hkClassNameRegistry::ctor_dtor();
    uStack_10 = (**(code **)(*in_ECX + 0x20))();
    uStack_14 = *(undefined4 *)(in_ECX[6] + 0xc);
    iStack_1c = in_ECX[0x1d];
    piStack_c = in_ECX + 2;
    local_20 = _anon_859F87D3::PackfilePointersMapListener::vftable;
    piStack_18 = piVar5;
    uVar3 = (**(code **)(*piVar5 + 0xc))(*(undefined4 *)(iStack_1c + 0x38));
    Tree_RecursiveFindLeaf(*(undefined4 *)(in_ECX[0x1d] + 0x34),uVar3,&local_24);
    if (((short)piVar5[1] != 0) &&
       (*(short *)((int)piVar5 + 6) = *(short *)((int)piVar5 + 6) + -1,
       *(short *)((int)piVar5 + 6) == 0)) {
      (**(code **)*piVar5)(1);
    }
  }
  return in_ECX[0x1d];
}



// 00b485d0  hkObjectInspector::ObjectListener::ctor_dtor

void hkObjectInspector::ObjectListener::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  Tls_GetCurrentSlot();
  *in_ECX = vftable;
  return;
}



// 00b48630  hkBinaryPackfileReader::BinaryPackfileData::ctor_dtor

void hkBinaryPackfileReader::BinaryPackfileData::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  hkPackfileData::ctor_dtor();
  *in_ECX = vftable;
  return;
}



// 00b48650  hkBinaryPackfileReader::BinaryPackfileData::vf02

undefined4 hkBinaryPackfileReader::BinaryPackfileData::vf02(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 8);
}



// 00b48680  Wrap_Forward00bdb2f0

/* AI name (med): forwards to FUN_00bdb2f0 */

void Wrap_Forward00bdb2f0(void)

{
  Table_AllocFilledBuffer();
  return;
}



// 00b486a0  Thunk_AllocZero0x80_00b486a0

/* AI guess (low): Thunk_ForwardA4d860 - single forward call
   AI name (med): Single tail call to Pool_AllocZero0x80 */

void Thunk_AllocZero0x80_00b486a0(void)

{
  Pool_AllocZero0x80();
  return;
}



// 00b486c0  Wrap_ForwardTo_a4d860

/* AI name (med): wrapper calling sibling function */

void Wrap_ForwardTo_a4d860(void)

{
  Pool_AllocZero0x80();
  return;
}



// 00b486e0  Thunk_AllocZero0x80_00b486e0

/* AI guess (low): Wrap_a4d860 - Forwards to FUN_00a4d860
   AI name (med): Forwards to FUN_00a4d860 allocator */

void Thunk_AllocZero0x80_00b486e0(void)

{
  Pool_AllocZero0x80();
  return;
}



// 00b48860  hkClassNameRegistry::ctor_dtor

void hkClassNameRegistry::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  Table_AllocFilledBuffer();
  return;
}



// 00b48880  hkRenamedClassNameRegistry::vf04

void hkRenamedClassNameRegistry::vf04(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  
  iVar2 = *param_1;
  while (iVar2 != 0) {
    (**(code **)(*in_ECX + 8))(iVar2,0);
    piVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    iVar2 = *piVar1;
  }
  return;
}



// 00b488b0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  Tls_AllocArray12();
  *in_ECX = vftable;
  return;
}



// 00b48950  hkClassNameRegistry::vf02

void hkClassNameRegistry::vf02(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    param_2 = Accessor_ReadFirstDword();
  }
  Hash_InsertStringKey(param_2,param_1);
  return;
}



// 00b48980  hkClassNameRegistry::vf03

void hkClassNameRegistry::vf03(undefined4 param_1)

{
  Hash_LookupStringKeyOrDefault(param_1,0);
  return;
}



// 00b489a0  hkRenamedClassNameRegistry::vf05

void hkRenamedClassNameRegistry::vf05(char param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = Array_IsAllMinusOne();
  Obj_StoreLessEqualLimit(&param_1,uVar1);
  while (param_1 != '\0') {
    uVar2 = FUN_00bdaed0(uVar1);
    uVar3 = FUN_00bdaec0(uVar1);
    Hash_InsertStringKey(uVar3,uVar2);
    uVar1 = Array_SkipFreeSlots(uVar1);
    Obj_StoreLessEqualLimit(&param_1,uVar1);
  }
  return;
}



// 00b48a10  hkClassNameRegistry::vf00

void hkClassNameRegistry::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  Tls_AllocArray12();
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x13);
  }
  return;
}



// 00b48a50  hkObjectUpdateTracker::vf00

void hkObjectUpdateTracker::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x13);
  }
  return;
}



// 00b48ad0  _anon_859F87D3::PackfileObjectsCollector::vf00

PackfileObjectsCollector * __thiscall
_anon_859F87D3::PackfileObjectsCollector::vf00(PackfileObjectsCollector *this,byte param_2)

{
  Tls_GetCurrentSlot();
  *(undefined ***)this = hkObjectInspector::ObjectListener::vftable;
  if ((param_2 & 1) != 0) {
    Wrap_FreeWithAllocator(this);
  }
  return this;
}



// 00b48b00  _anon_859F87D3::PackfilePointersMapListener::vf00

PackfilePointersMapListener * __thiscall
_anon_859F87D3::PackfilePointersMapListener::vf00(PackfilePointersMapListener *this,byte param_2)

{
  *(undefined ***)this = hkObjectInspector::ObjectListener::vftable;
  if ((param_2 & 1) != 0) {
    Wrap_FreeWithAllocator(this);
  }
  return this;
}



// 00b48b20  hkPackfileReader::ctor_dtor

void hkPackfileReader::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  Pool_AllocZero0x80();
  return;
}



// 00b48b40  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  Tls_GetCurrentSlot();
  *in_ECX = vftable;
  return;
}



// 00b48b60  hkBinaryPackfileReader::BinaryPackfileData::vf00

void hkBinaryPackfileReader::BinaryPackfileData::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x13);
  }
  return;
}



// 00b48da0  Vec_PushBackDword

/* AI name (med): Push-back of dword with growth helper */

void Vec_PushBackDword(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00b48ff0  hkPackfileReader::vf00

void hkPackfileReader::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  Tls_GetCurrentSlot();
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),6);
  }
  return;
}



// 00b49170  Buffer_FreeTlsStride8

/* AI name (med): frees TLS buffer with stride 8 */

void Buffer_FreeTlsStride8(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  Tls_GetCurrentSlot();
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 * 8,0x15);
  }
  return;
}



// 00b491b0  Havok::hk_00b491b0

void Havok::hk_00b491b0(byte param_1)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 * 8,0x15);
  }
  if ((param_1 & 1) != 0) {
    pvVar2 = TlsGetValue(DAT_0195b754);
    if (*(int *)((int)pvVar2 + 0x34) <= *(int *)((int)pvVar2 + 0x4c)) {
      FUN_00a49bd0(2,0);
    }
    *(int *)((int)pvVar2 + 0x4c) = *(int *)((int)pvVar2 + 0x4c) + 1;
    *in_ECX = *(undefined4 *)((int)pvVar2 + 0x48);
    *(undefined4 **)((int)pvVar2 + 0x48) = in_ECX;
  }
  return;
}



// 00b49260  FUN_00b49260

/* AI guess (low): Obj_InitWithSentinel - Zeroes fields, sets sentinel values, calls helper
   AI guess (low): Obj_InitWithSentinel - zeroes fields, sets sentinel values, calls pool */

void FUN_00b49260(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0x80000000;
  Pool_AllocZero0x80();
  in_ECX[6] = 0xffffffff;
  return;
}



// 00b49290  hkPackfileObjectUpdateTracker::ctor_dtor

void hkPackfileObjectUpdateTracker::ctor_dtor(undefined4 param_1)

{
  short *psVar1;
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[2] = param_1;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  Pool_AllocZero0x80();
  in_ECX[9] = 0xffffffff;
  Pool_AllocZero0x80();
  if (*(short *)(in_ECX[2] + 4) != 0) {
    psVar1 = (short *)(in_ECX[2] + 6);
    *psVar1 = *psVar1 + 1;
  }
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  return;
}



// 00b493b0  Vec_AllocNextSlot

/* AI name (med): grows and returns next 8-byte slot */

int Vec_AllocNextSlot(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return *in_ECX + iVar1 * 8;
}



// 00b493e0  hkPackfileObjectUpdateTracker::vf06

void hkPackfileObjectUpdateTracker::vf06(void)

{
  HashSet_Insert();
  return;
}



// 00b493f0  hkPackfileObjectUpdateTracker::vf07

void hkPackfileObjectUpdateTracker::vf07(void)

{
  Havok::hk_00a4d8f0();
  return;
}



// 00b49420  Vec_PushRecord12_00b49420

/* AI name (med): appends 12-byte record with growth check */

void Vec_PushRecord12_00b49420(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  puVar1 = (undefined4 *)(*in_ECX + in_ECX[1] * 0xc);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00b494b0  Pool_PopFreeIndex

/* AI name (med): pops index from free list or allocates next */

uint Pool_PopFreeIndex(void)

{
  uint uVar1;
  int *in_ECX;
  
  uVar1 = in_ECX[6];
  if (uVar1 != 0xffffffff) {
    in_ECX[6] = *(int *)(*in_ECX + 4 + uVar1 * 8);
    return uVar1;
  }
  uVar1 = in_ECX[1];
  if (uVar1 == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  in_ECX[1] = in_ECX[1] + 1;
  return uVar1;
}



// 00b49540  hkPackfileObjectUpdateTracker::vf02

void hkPackfileObjectUpdateTracker::vf02(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (*(uint *)(iVar1 + 0x1c) == (*(uint *)(iVar1 + 0x20) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar1 + 0x18),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x18) + *(int *)(iVar1 + 0x1c) * 4) = param_1;
  *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
  return;
}



// 00b49580  hkPackfileObjectUpdateTracker::vf03

void hkPackfileObjectUpdateTracker::vf03(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 8);
  if (*(uint *)(iVar2 + 0x28) == (*(uint *)(iVar2 + 0x2c) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(iVar2 + 0x24),0xc);
  }
  puVar1 = (undefined4 *)(*(int *)(iVar2 + 0x24) + *(int *)(iVar2 + 0x28) * 0xc);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + 1;
  return;
}



// 00b495d0  hkPackfileObjectUpdateTracker::vf05

void hkPackfileObjectUpdateTracker::vf05(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  if (param_1 == in_ECX[0xd]) {
    in_ECX[0xd] = param_2;
    iVar1 = Accessor_ReadFirstDword();
    in_ECX[0xe] = iVar1;
  }
  iVar1 = HashTable_FindValue(param_1,0xffffffff);
  if (param_2 != 0) {
    HashSet_Insert(param_2,iVar1);
  }
  if (iVar1 != -1) {
    iVar2 = in_ECX[3];
    do {
      **(int **)(iVar2 + iVar1 * 8) = param_2;
      iVar2 = in_ECX[3];
      iVar1 = *(int *)(iVar2 + 4 + iVar1 * 8);
    } while (iVar1 != -1);
  }
  iVar1 = 0;
  if (0 < *(int *)(in_ECX[2] + 0x34)) {
    do {
      if (*(int *)(*(int *)(in_ECX[2] + 0x30) + 4 + iVar1 * 8) == param_1) {
        *(int *)(*(int *)(in_ECX[2] + 0x30) + 4 + iVar1 * 8) = param_2;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX[2] + 0x34));
  }
  (**(code **)(*in_ECX + 0x1c))(param_1);
  if (param_2 != 0) {
    iVar1 = *in_ECX;
    uVar3 = Accessor_ReadFirstDword();
    (**(code **)(iVar1 + 0x18))(param_2,uVar3);
  }
  return;
}



// 00b49690  Havok::hk_00b49690

void Havok::hk_00b49690(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *in_ECX;
  uint uVar4;
  
  uVar3 = HashTable_FindValue(param_1,0xffffffff);
  uVar4 = in_ECX[6];
  if (uVar4 == 0xffffffff) {
    uVar4 = in_ECX[1];
    if (uVar4 == (in_ECX[2] & 0x3fffffffU)) {
      Buffer_GrowDoubleCopy();
    }
    in_ECX[1] = in_ECX[1] + 1;
  }
  else {
    in_ECX[6] = *(int *)(*in_ECX + 4 + uVar4 * 8);
  }
  uVar2 = *param_2;
  puVar1 = (undefined4 *)(*in_ECX + uVar4 * 8);
  puVar1[1] = uVar3;
  *puVar1 = uVar2;
  HashSet_Insert(param_1,uVar4);
  return;
}



// 00b49710  Havok::hk_00b49710

int Havok::hk_00b49710(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  iVar4 = *(int *)(iVar2 + 4 + param_2 * 8);
  if (iVar4 != -1) {
    *(undefined4 *)(iVar2 + param_2 * 8) = *(undefined4 *)(iVar2 + iVar4 * 8);
    *(undefined4 *)(iVar2 + 4 + param_2 * 8) = *(undefined4 *)(iVar2 + 4 + iVar4 * 8);
    *(int *)(*in_ECX + 4 + iVar4 * 8) = in_ECX[6];
    in_ECX[6] = iVar4;
    return param_2;
  }
  piVar1 = in_ECX + 3;
  iVar4 = Hash_ProbeSlotIndex(param_1);
  iVar2 = *(int *)(*piVar1 + 4 + (in_ECX[5] + iVar4) * 4);
  if (iVar2 == param_2) {
    *(undefined4 *)(*piVar1 + 4 + (in_ECX[5] + iVar4) * 4) = 0xffffffff;
    *(int *)(*in_ECX + 4 + iVar2 * 8) = in_ECX[6];
    in_ECX[6] = iVar2;
    return -1;
  }
  iVar3 = *in_ECX;
  *(undefined4 *)(iVar3 + param_2 * 8) = *(undefined4 *)(iVar3 + iVar2 * 8);
  *(undefined4 *)(iVar3 + 4 + param_2 * 8) = *(undefined4 *)(iVar3 + 4 + iVar2 * 8);
  *(int *)(*piVar1 + 4 + (in_ECX[5] + iVar4) * 4) = param_2;
  *(int *)(*in_ECX + 4 + iVar2 * 8) = in_ECX[6];
  in_ECX[6] = iVar2;
  return param_2;
}



// 00b497c0  hkPackfileObjectUpdateTracker::vf04

void hkPackfileObjectUpdateTracker::vf04(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  piVar2 = param_2;
  iVar1 = *param_2;
  if ((iVar1 != 0) && (iVar3 = HashTable_FindValue(iVar1,0xffffffff), iVar3 != -1)) {
    do {
      if (*(int **)(*(int *)(in_ECX + 0xc) + iVar3 * 8) == piVar2) {
        if (param_1 == iVar1) {
          return;
        }
        Havok::hk_00b49710(iVar1,iVar3);
        break;
      }
      iVar3 = *(int *)(*(int *)(in_ECX + 0xc) + 4 + iVar3 * 8);
    } while (iVar3 != -1);
  }
  if (param_1 != 0) {
    Havok::hk_00b49690(param_1,&param_2);
  }
  *piVar2 = param_1;
  return;
}



// 00b49830  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[2];
  *in_ECX = hkPackfileObjectUpdateTracker::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  Tls_GetCurrentSlot();
  Tls_GetCurrentSlot();
  iVar2 = in_ECX[5];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],iVar2 * 8,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00b498b0  hkPackfileObjectUpdateTracker::vf00

void hkPackfileObjectUpdateTracker::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x13);
  }
  return;
}



// 00b498e0  hkBinaryPackfileReader::vf00

void hkBinaryPackfileReader::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),6);
  }
  return;
}



// 00b499f0  FUN_00b499f0

/* AI guess (low): Map_FindMatchingValueByKey - Searches list for key and compares entry values
   AI guess (low): Map_FindMatchingValueByKey - Searches list for key, compares entry values
   AI guess (low): Map_FindMatchingValueByKey - searches list for key and compares entry values */

undefined4 FUN_00b499f0(undefined4 param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  do {
    if ((param_2 == 0) || (in_ECX[1] <= iVar2)) break;
    iVar1 = *in_ECX + iVar3;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x10;
  } while (*(int *)(iVar1 + 8) != param_2);
  if (iVar2 < in_ECX[1]) {
    iVar3 = iVar2 << 4;
    do {
      iVar1 = *(int *)(*in_ECX + 4 + iVar3);
      if (iVar1 == 0) {
        if (*(int *)(*in_ECX + iVar3 + 0xc) == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = Accessor_ReadFirstDword();
        }
      }
      iVar1 = Str_CompareOrdinal(param_1,iVar1);
      if (iVar1 == 0) {
        return *(undefined4 *)(iVar2 * 0x10 + 8 + *in_ECX);
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar2 < in_ECX[1]);
  }
  return 0;
}



// 00b49a80  FUN_00b49a80

/* AI guess (low): Map_FindFirstMatch - finds matching list entry and returns value
   AI guess (low): Map_FindFirstMatch - Finds matching list entry, returns value
   AI guess (low): Map_FindFirstMatch - finds matching list entry, returns value */

undefined4 FUN_00b49a80(undefined4 param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  do {
    if ((param_2 == 0) || (in_ECX[1] <= iVar2)) break;
    iVar1 = *in_ECX + iVar3;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x10;
  } while (*(int *)(iVar1 + 8) != param_2);
  if (iVar2 < in_ECX[1]) {
    iVar3 = iVar2 << 4;
    do {
      iVar1 = Str_CompareOrdinal(param_1,*(undefined4 *)(iVar3 + *in_ECX));
      if (iVar1 == 0) {
        return *(undefined4 *)(iVar2 * 0x10 + 8 + *in_ECX);
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar2 < in_ECX[1]);
  }
  return 0;
}



// 00b49b20  Reflection_WalkClassHierarchy

/* AI name (med): walks class tree for hasVtable and interface counts */

void Reflection_WalkClassHierarchy(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar2 = HashTable_FindValue(param_1,0);
  while( true ) {
    if ((uVar2 & 1) != 0) {
      return;
    }
    HashSet_Insert(param_1,uVar2 | 1);
    iVar3 = Table_FindEntryByNameB("hasVtable");
    uVar2 = (uint)*(ushort *)(iVar3 + 0x12);
    iVar3 = Accessor_ReadField4B();
    if (iVar3 != 0) {
      do {
        *(undefined4 *)(param_1 + uVar2) = 0;
        param_1 = Accessor_ReadField4B();
        iVar3 = Accessor_ReadField4B();
      } while (iVar3 != 0);
    }
    if (*(char *)(param_1 + uVar2) != '\0') {
      iVar3 = Table_FindEntryByNameB("numImplementedInterfaces");
      piVar1 = (int *)((uint)*(ushort *)(iVar3 + 0x12) + param_1);
      *piVar1 = *piVar1 + 1;
    }
    *(undefined4 *)(param_1 + uVar2) = 0;
    iVar5 = 0;
    iVar3 = Getter_ReturnField1C();
    if (0 < iVar3) {
      do {
        iVar3 = Vec_ElementAt0x14(iVar5);
        if (*(int *)(iVar3 + 4) != 0) {
          uVar4 = Accessor_GetField4(param_2);
          Reflection_WalkClassHierarchy(uVar4);
        }
        iVar5 = iVar5 + 1;
        iVar3 = Getter_ReturnField1C();
      } while (iVar5 < iVar3);
    }
    iVar3 = Accessor_ReadField4B();
    if (iVar3 == 0) break;
    param_1 = Accessor_ReadField4B();
    uVar2 = HashTable_FindValue(param_1,0);
  }
  return;
}



// 00b49c20  Havok_ConstraintInit

/* AI name (med): hkConstraintInstance setup with helper calls */

void Havok_ConstraintInit(void)

{
  undefined4 in_EAX;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = HashTable_FindValue(in_EAX,0);
  if ((uVar1 & 4) == 0) {
    HashSet_Insert(in_EAX,uVar1 | 4);
    uVar2 = Accessor_ReadFirstDword("hkConstraintInstance");
    iVar3 = Str_CompareOrdinal(uVar2);
    if (iVar3 == 0) {
      iVar3 = Vec_ElementAt0x14(2);
      iVar4 = Table_EntryAtOffset(4);
      *(undefined1 *)((uint)*(ushort *)(iVar4 + 0x12) + iVar3) = 0x19;
    }
  }
  return;
}



// 00b49c80  hkPackfileReader::vf04

void hkPackfileReader::vf04(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  uVar2 = (**(code **)(*DAT_0198694c + 8))();
  (**(code **)(iVar1 + 0xc))(param_1,uVar2);
  return;
}



// 00b49e20  Graph_VisitRecursive

/* AI guess (low): Graph_VisitRecursive - Recursively walks node graph setting visit flags
   AI name (med): recursively walks node graph setting visit flags */

void Graph_VisitRecursive(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = HashTable_FindValue(param_1,0);
  if ((uVar1 & 2) == 0) {
    do {
      HashSet_Insert(param_1,uVar1 | 2);
      iVar4 = 0;
      iVar2 = Getter_ReturnField1C();
      if (0 < iVar2) {
        do {
          iVar2 = Vec_ElementAt0x14(iVar4);
          if (*(int *)(iVar2 + 4) != 0) {
            uVar3 = Accessor_GetField4(param_2);
            Graph_VisitRecursive(uVar3);
          }
          if ((*(char *)(iVar2 + 0xc) == '\x14') && (*(char *)(iVar2 + 0xd) == '\x02')) {
            *(undefined1 *)(iVar2 + 0xc) = 0x1d;
            *(undefined1 *)(iVar2 + 0xd) = 0;
          }
          iVar4 = iVar4 + 1;
          iVar2 = Getter_ReturnField1C();
        } while (iVar4 < iVar2);
      }
      iVar2 = Accessor_ReadField4B();
      if (iVar2 == 0) {
        return;
      }
      param_1 = Accessor_ReadField4B();
      uVar1 = HashTable_FindValue(param_1,0);
    } while ((uVar1 & 2) == 0);
  }
  return;
}



// 00b49ed0  Havok_LoadVersioned

/* AI name (high): Loads Havok data checking version string */

void Havok_LoadVersioned(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 == 1) {
    Reflection_WalkClassHierarchy(param_1,param_4);
  }
  else if (3 < param_2) goto LAB_00b49efe;
  Graph_VisitRecursive(param_1,param_4);
LAB_00b49efe:
  iVar1 = Str_CompareOrdinal(param_3,"Havok-3.0.0");
  if (iVar1 == 0) {
    Havok_ConstraintInit();
  }
  return;
}



// 00b49f70  hkBinaryPackfileWriter::ctor_dtor

void hkBinaryPackfileWriter::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  hkPackfileWriter::ctor_dtor();
  *in_ECX = vftable;
  thunk_FUN_00b4c860(PTR_s___classnames___01164630);
  return;
}



// 00b49f90  hkBinaryPackfileWriter::ctor_dtor

void hkBinaryPackfileWriter::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  hkBaseObject::ctor_dtor();
  return;
}



// 00b49fa0  Havok::hk_00b49fa0

void Havok::hk_00b49fa0(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uStack00000008;
  undefined1 uStack0000000a;
  undefined1 uStack_9;
  undefined4 local_8;
  undefined1 local_4;
  
  uVar2 = Havok_Crc32SerializeTree(0);
  _uStack00000008 = uVar2;
  if (*(char *)(param_1 + 0x48) != '\0') {
    uStack_9 = (undefined1)((uint)uVar2 >> 0x18);
    uStack0000000a = (undefined1)((uint)uVar2 >> 0x10);
    uStack00000008._1_1_ = (undefined1)((uint)uVar2 >> 8);
    uVar1 = uStack00000008._1_1_;
    uStack00000008 = CONCAT11(uStack0000000a,uStack_9);
    _uStack00000008 = CONCAT13((char)uVar2,CONCAT12(uVar1,uStack00000008));
  }
  local_4 = 9;
  local_8 = _uStack00000008;
  (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))(&local_8,5);
  uVar2 = Accessor_ReadFirstDword();
  iVar3 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x1c))();
  Hash_InsertStringKey(uVar2,iVar3 - param_1);
  iVar3 = **(int **)(param_1 + 0x1c);
  iVar4 = Str_CountChars(uVar2);
  (**(code **)(iVar3 + 0xc))(uVar2,iVar4 + 1);
  return;
}



// 00b4a050  Havok::hk_00b4a050

void Havok::hk_00b4a050(int param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = (int *)(param_1 + 4);
  iVar4 = *(int *)(in_ECX + 0x60);
  uVar1 = *(uint *)(param_1 + 0xc) & 0x3fffffff;
  if ((int)uVar1 < iVar4) {
    iVar3 = uVar1 * 2;
    if (iVar3 <= iVar4) {
      iVar3 = iVar4;
    }
    Buffer_ReallocWithCopy(piVar2,iVar3,0x30);
  }
  *(int *)(param_1 + 8) = iVar4;
  memset((void *)*piVar2,-1,iVar4 * 0x30);
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x60)) {
    iVar3 = 0;
    do {
      hk_00a4dfe0(*piVar2 + iVar3,*(undefined4 *)(*(int *)(in_ECX + 0x5c) + iVar4 * 4),0x13);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x30;
    } while (iVar4 < *(int *)(in_ECX + 0x60));
  }
  return;
}



// 00b4a0d0  Havok::hk_00b4a0d0

void Havok::hk_00b4a0d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_EAX;
  int *unaff_EDI;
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
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined1 local_18 [16];
  undefined1 local_8 [8];
  
  memset(&local_40,-1,0x40);
  local_38 = *in_EAX;
  local_40 = 0x57e0e057;
  local_3c = 0x10c0c010;
  local_18[0] = 0;
  local_34 = 4;
  memcpy(local_30,in_EAX + 1,4);
  local_2c = param_2;
  memset(local_8,-1,8);
  if (in_EAX[3] == 0) {
    hk_00b4c640(local_18);
  }
  else {
    hk_00a4dfe0(local_18,in_EAX[3],0x10);
  }
  local_6c = 0x80000000;
  local_60 = 0x80000000;
  local_54 = 0x80000000;
  local_48 = 0x80000000;
  local_74 = 0;
  local_70 = 0;
  local_68 = 0;
  local_64 = 0;
  local_5c = 0;
  local_58 = 0;
  local_50 = 0;
  local_4c = 0;
  local_44 = 0;
  (**(code **)(*unaff_EDI + 8))(param_1,&local_40,&DAT_01986924,&local_74);
  Dtor_FreeTlsArrays();
  return;
}



// 00b4a1d0  Havok::hk_00b4a1d0

void Havok::hk_00b4a1d0(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  uint local_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  int local_5c;
  int local_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_5c = in_ECX;
  hkOArchive::ctor_dtor(*(undefined4 *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x48));
  local_84 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    local_78 = 0;
    local_7c = 0;
    do {
      iVar7 = 0;
      local_58 = *(int *)(param_1 + 4) + local_7c;
      piVar1 = (int *)(local_78 + 0xc + *(int *)(param_1 + 0x3c));
      local_74 = 0;
      local_70 = 0;
      local_6c = 0x80000000;
      iVar6 = piVar1[1] * 3;
      if (0 < iVar6) {
        Buffer_ReallocWithCopy(&local_74,iVar6,4);
        iVar3 = 0;
        do {
          *(undefined4 *)(local_74 + iVar3 * 4) = 0xffffffff;
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar6);
      }
      local_80 = 0;
      local_70 = iVar6;
      if (0 < piVar1[1]) {
        iVar6 = 0;
        do {
          iVar3 = HashTable_FindValue(*(undefined4 *)(iVar7 + 4 + *piVar1),0xfffffffd);
          if ((-1 < iVar3) && (-1 < *(int *)(*(int *)(param_1 + 0x10) + iVar3 * 8))) {
            *(int *)(iVar6 + local_74) = *(int *)(iVar7 + *piVar1) - *(int *)(local_58 + 0x14);
            *(undefined4 *)(iVar6 + 4 + local_74) =
                 *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar3 * 8);
            *(undefined4 *)(iVar6 + 8 + local_74) =
                 *(undefined4 *)(*(int *)(param_1 + 0x10) + 4 + iVar3 * 8);
            iVar6 = iVar6 + 0xc;
          }
          local_80 = local_80 + 1;
          iVar7 = iVar7 + 0xc;
        } while (local_80 < piVar1[1]);
      }
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x18))
                (*(int *)(local_58 + 0x1c) + *(int *)(local_58 + 0x14),0);
      hk_00a50f70(local_7c,local_78);
      iVar6 = local_74;
      if (-1 < local_74) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(local_7c,iVar6 * 4,0x15);
      }
      iVar6 = *(int *)(param_1 + 4) + local_84;
      piVar1 = (int *)(local_80 + 0x18 + *(int *)(param_1 + 0x3c));
      local_70 = 0;
      local_6c = 0;
      uStack_68 = 0x80000000;
      uVar2 = piVar1[1] * 3;
      if (0 < (int)uVar2) {
        Buffer_ReallocWithCopy(&local_70,((int)uVar2 < 0) - 1 & uVar2,4);
      }
      iVar7 = 0;
      local_6c = uVar2;
      if (0 < piVar1[1]) {
        iVar3 = 0;
        do {
          *(int *)(iVar3 + local_70) = *(int *)(*piVar1 + iVar7 * 8) - *(int *)(iVar6 + 0x14);
          *(undefined4 *)(iVar3 + 4 + local_70) = 0;
          uVar4 = Hash_LookupStringKeyOrDefault(*(undefined4 *)(*piVar1 + 4 + iVar7 * 8),0xffffffff)
          ;
          *(undefined4 *)(iVar3 + 8 + local_70) = uVar4;
          iVar7 = iVar7 + 1;
          iVar3 = iVar3 + 0xc;
        } while (iVar7 < piVar1[1]);
      }
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x18))
                (*(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x14),0);
      hk_00a50f70(uStack_68,iStack_64);
      iVar6 = iStack_60;
      if (-1 < iStack_60) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(uStack_68,iVar6 * 4,0x15);
      }
      local_7c = local_7c + 0x30;
      local_78 = local_78 + 0x34;
      local_84 = local_84 + 1;
    } while (local_84 < *(int *)(param_1 + 8));
    in_ECX = local_5c;
  }
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x18))(param_2,0);
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    iVar7 = 0;
    do {
      uStack_44 = 0x80000000;
      uStack_38 = 0x80000000;
      uStack_2c = 0x80000000;
      uStack_20 = 0x80000000;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_1c = 0;
      (**(code **)(*(int *)(param_1 + 0x20) + 8))
                (*(undefined4 *)(param_1 + 0x1c),*(int *)(param_1 + 4) + iVar7,&DAT_01986900,
                 &uStack_4c);
      Dtor_FreeTlsArrays();
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x30;
    } while (iVar6 < *(int *)(param_1 + 8));
    in_ECX = iStack_64;
  }
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x18))(0x18,0);
  puVar5 = (undefined4 *)hk_00b50a40();
  hkOArchive::ctor_dtor
            (*(undefined4 *)(param_1 + 0x1c),(char)((uint)*puVar5 >> 8) != DAT_01164460._1_1_);
  Stream_WriteByte(*(undefined4 *)(*(int *)(param_1 + 0x10) + *(int *)(in_ECX + 0x80) * 8));
  Stream_WriteByte(*(undefined4 *)(*(int *)(param_1 + 0x10) + 4 + *(int *)(in_ECX + 0x80) * 8));
  Stream_WriteByte(0);
  uVar4 = Accessor_ReadFirstDword();
  uVar4 = Hash_LookupStringKeyOrDefault(uVar4,0xffffffff);
  Stream_WriteByte(uVar4);
  hkBaseObject::ctor_dtor();
  hkBaseObject::ctor_dtor();
  return;
}



// 00b4a5e0  Buffer_AllocFillBytes

/* AI guess (low): Buffer_AllocFillBytes - allocates buffer and fills with 0xff
   AI name (med): Allocates buffer and fills with 0xff */

void Buffer_AllocFillBytes(void)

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
      Buffer_ReallocWithCopy(&puStack_2c,iVar2,1);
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
    Pool_FreeBlock(puStack_2c,uVar1,0x15);
  }
  return;
}



// 00b4a6a0  Havok::hk_00b4a6a0

void Havok::hk_00b4a6a0(int *param_1)

{
  int *piVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int unaff_EBX;
  int iVar9;
  int unaff_EBP;
  int unaff_ESI;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 uStack_90;
  int local_8c;
  int iStack_88;
  int *piStack_84;
  int iStack_80;
  uint *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  uint auStack_70 [2];
  undefined1 auStack_68 [32];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  uint uStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined *apuStack_14 [4];
  int iStack_4;
  
  iVar9 = param_1[1];
  uVar3 = (**(code **)(*(int *)param_1[7] + 0x1c))();
  *(undefined4 *)(iVar9 + 0x14) = uVar3;
  apuStack_14[0] = &DAT_0195b854;
  apuStack_14[1] = &DAT_0195b7e8;
  apuStack_14[2] = &DAT_0195b830;
  apuStack_14[3] = &DAT_0195b80c;
  iVar10 = 0;
  do {
    hk_00b49fa0(param_1,apuStack_14[iVar10],*(undefined4 *)(iVar9 + 0x14));
    iVar10 = iVar10 + 1;
  } while (iVar10 < 4);
  uVar3 = Array_IsAllMinusOne();
  Obj_StoreLessEqualLimit((int)&uStack_90 + 3,uVar3);
  while (uStack_90._3_1_ != '\0') {
    uVar4 = FUN_00bdaed0(uVar3);
    hk_00b49fa0(param_1,uVar4,*(undefined4 *)(iVar9 + 0x14));
    uVar3 = Array_SkipFreeSlots(uVar3);
    Obj_StoreLessEqualLimit((int)&uStack_90 + 3,uVar3);
  }
  piVar11 = (int *)param_1[7];
  uVar5 = (**(code **)(*piVar11 + 0x1c))();
  puStack_74 = auStack_68;
  auStack_70[1] = 0x80000020;
  iVar10 = 0;
  do {
    puStack_74[iVar10] = 0xff;
    iVar10 = iVar10 + 1;
  } while (iVar10 < 0x10);
  auStack_70[0] = 0x10;
  if ((uVar5 & 0xf) != 0) {
    (**(code **)(*piVar11 + 0xc))(puStack_74,0x10 - (uVar5 & 0xf));
  }
  if (-1 < (int)auStack_70[1]) {
    uVar5 = auStack_70[1] & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(puStack_74,uVar5,0x15);
  }
  iVar10 = (**(code **)(*(int *)param_1[7] + 0x1c))();
  iVar10 = iVar10 - *(int *)(iVar9 + 0x14);
  *(int *)(iVar9 + 0x18) = iVar10;
  *(int *)(iVar9 + 0x1c) = iVar10;
  *(int *)(iVar9 + 0x20) = iVar10;
  *(int *)(iVar9 + 0x24) = iVar10;
  *(int *)(iVar9 + 0x28) = iVar10;
  *(int *)(iVar9 + 0x2c) = iVar10;
  iVar9 = *(int *)(local_8c + 0xc);
  if ((int)(param_1[6] & 0x3fffffffU) < iVar9) {
    iVar10 = (param_1[6] & 0x3fffffffU) * 2;
    if (iVar10 <= iVar9) {
      iVar10 = iVar9;
    }
    Buffer_ReallocWithCopy(param_1 + 4,iVar10,8);
  }
  param_1[5] = iVar9;
  piStack_84 = (int *)param_1[2];
  iVar9 = param_1[0x10];
  piVar11 = param_1 + 0xf;
  if ((int)piStack_84 < iVar9) {
    iVar9 = iVar9 - (int)piStack_84;
    do {
      Dtor_FreeTlsArrays();
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  else {
    puStack_7c = (uint *)param_1[0x11];
    if ((int)((uint)puStack_7c & 0x3fffffff) < (int)piStack_84) {
      uVar5 = ((uint)puStack_7c & 0x3fffffff) * 2;
      uVar6 = (uint)piStack_84;
      if ((int)piStack_84 < (int)uVar5) {
        uVar6 = uVar5;
      }
      apuStack_14[0] = (undefined *)*piVar11;
      *piVar11 = 0;
      param_1[0x10] = 0;
      param_1[0x11] = -0x80000000;
      if (0 < (int)uVar6) {
        Buffer_ReallocWithCopy(piVar11,uVar6 & ((int)uVar6 < 0) - 1,0x34);
      }
      if (0 < iVar9) {
        puVar8 = (undefined4 *)(*piVar11 + 0x14);
        iVar10 = iVar9;
        do {
          if (puVar8 != (undefined4 *)0x14) {
            puVar8[-5] = 0;
            puVar8[-4] = 0;
            puVar8[-3] = 0x80000000;
            puVar8[-2] = 0;
            puVar8[-1] = 0;
            *puVar8 = 0x80000000;
            puVar8[1] = 0;
            puVar8[2] = 0;
            puVar8[3] = 0x80000000;
            puVar8[4] = 0;
            puVar8[5] = 0;
            puVar8[6] = 0x80000000;
          }
          puVar8 = puVar8 + 0xd;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      param_1[0x10] = iVar9;
      if (0 < iVar9) {
        iStack_88 = iVar9;
        do {
          Dtor_FreeTlsArrays();
          iStack_88 = iStack_88 + -1;
        } while (iStack_88 != 0);
      }
      if (((uint)puStack_7c & 0x80000000) == 0) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(apuStack_14[0],((uint)puStack_7c & 0x3fffffff) * 0x34,0x15);
      }
    }
    if (iVar9 < (int)piStack_84) {
      puVar8 = (undefined4 *)(iVar9 * 0x34 + 0x14 + param_1[0xf]);
      iVar9 = (int)piStack_84 - iVar9;
      do {
        if (puVar8 != (undefined4 *)0x14) {
          puVar8[-5] = 0;
          puVar8[-4] = 0;
          puVar8[-3] = 0x80000000;
          puVar8[-2] = 0;
          puVar8[-1] = 0;
          *puVar8 = 0x80000000;
          puVar8[1] = 0;
          puVar8[2] = 0;
          puVar8[3] = 0x80000000;
          puVar8[4] = 0;
          puVar8[5] = 0;
          puVar8[6] = 0x80000000;
          puVar8[7] = 0;
        }
        puVar8 = puVar8 + 0xd;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
  }
  param_1[0x10] = (int)piStack_84;
  iStack_4 = FUN_00b4c860(PTR_s___types___011646a0);
  piStack_84 = (int *)0x1;
  if (1 < param_1[2]) {
    do {
      piVar11 = piStack_84;
      iVar9 = (int)piStack_84 * 0x30 + param_1[1];
      iStack_80 = iVar9;
      uVar3 = (**(code **)(*(int *)param_1[7] + 0x1c))();
      *(undefined4 *)(iVar9 + 0x14) = uVar3;
      iStack_40 = -0x80000000;
      iStack_34 = -0x80000000;
      uStack_28 = 0x80000000;
      uStack_1c = 0x80000000;
      iStack_48 = 0;
      iStack_44 = 0;
      iStack_3c = 0;
      iStack_38 = 0;
      iStack_30 = 0;
      iStack_2c = 0;
      iStack_24 = 0;
      uStack_20 = 0;
      uStack_18 = 0;
      if ((*(char *)(*param_1 + 8) == '\0') && (piVar11 == (int *)iStack_4)) {
        iVar9 = 0;
        if (0 < *(int *)(local_8c + 0xc)) {
          iVar10 = 0;
          do {
            if (*(int *)(*(int *)(local_8c + 8) + 0x10 + iVar10) == iStack_4) {
              *(undefined4 *)(param_1[4] + iVar9 * 8) = 0xffffffff;
              *(undefined4 *)(param_1[4] + 4 + iVar9 * 8) = 0xffffffff;
            }
            iVar9 = iVar9 + 1;
            iVar10 = iVar10 + 0x18;
          } while (iVar9 < *(int *)(local_8c + 0xc));
        }
      }
      else {
        puStack_7c = (uint *)0x0;
        if (0 < *(int *)(local_8c + 0xc)) {
          iStack_88 = 0;
          do {
            piVar11 = (int *)(*(int *)(local_8c + 8) + iStack_88);
            if ((int *)piVar11[4] == piStack_84) {
              iStack_78 = *piVar11;
              iVar9 = piVar11[1];
              iVar12 = (int)puStack_7c * 8;
              *(int **)(iVar12 + param_1[4]) = piStack_84;
              iVar10 = param_1[4];
              iVar7 = (**(code **)(*(int *)param_1[7] + 0x1c))();
              *(int *)(iVar10 + iVar12 + 4) = iVar7 - *(int *)(iStack_80 + 0x14);
              if (iVar9 == 0) {
                (**(code **)(*(int *)param_1[7] + 0xc))(*piVar11,piVar11[5]);
              }
              else {
                (**(code **)(param_1[8] + 8))(param_1[7],iStack_78,iVar9,&iStack_48);
              }
            }
            iStack_88 = iStack_88 + 0x18;
            puStack_7c = (uint *)((int)puStack_7c + 1);
          } while ((int)puStack_7c < *(int *)(local_8c + 0xc));
        }
      }
      iVar9 = 0;
      if (0 < iStack_44) {
        do {
          piVar11 = (int *)(iStack_48 + iVar9 * 8);
          *piVar11 = *piVar11 - *(int *)(iStack_80 + 0x14);
          piVar11 = (int *)(iStack_48 + 4 + iVar9 * 8);
          *piVar11 = *piVar11 - *(int *)(iStack_80 + 0x14);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iStack_44);
      }
      iStack_88 = iStack_38 + -1;
      if (-1 < iStack_88) {
        iStack_78 = local_8c + 0x20;
        iVar9 = iStack_88 * 0xc;
        do {
          iVar10 = HashTable_FindValue(*(undefined4 *)(iStack_3c + 4 + iVar9),0);
          if (iVar10 != 0) {
            piVar11 = (int *)(iStack_3c + iVar9);
            if (uStack_20 == (uStack_1c & 0x3fffffff)) {
              Buffer_GrowDoubleCopy(&iStack_24,8);
            }
            piVar1 = (int *)(iStack_24 + uStack_20 * 8);
            uStack_20 = uStack_20 + 1;
            iVar12 = *piVar11;
            iVar7 = *(int *)(iStack_80 + 0x14);
            piVar1[1] = iVar10;
            *piVar1 = iVar12 - iVar7;
            iStack_38 = iStack_38 + -1;
            iVar10 = iStack_3c + iStack_38 * 0xc;
            puVar8 = (undefined4 *)(iStack_3c + iVar9);
            *puVar8 = *(undefined4 *)(iStack_3c + iStack_38 * 0xc);
            puVar8[1] = *(undefined4 *)(iVar10 + 4);
            puVar8[2] = *(undefined4 *)(iVar10 + 8);
          }
          iStack_88 = iStack_88 + -1;
          iVar9 = iVar9 + -0xc;
        } while (-1 < iStack_88);
      }
      hkOArchive::ctor_dtor(param_1[7],(char)param_1[0x12]);
      iVar9 = (**(code **)(*(int *)param_1[7] + 0x1c))();
      *(int *)(iStack_80 + 0x18) = iVar9 - *(int *)(iStack_80 + 0x14);
      Mem_CopyEndianSwapped(iStack_48,4,iStack_44 * 2);
      piVar11 = (int *)param_1[7];
      uVar5 = (**(code **)(*piVar11 + 0x1c))();
      puStack_74 = auStack_68;
      auStack_70[1] = 0x80000020;
      iVar9 = 0;
      do {
        puStack_74[iVar9] = 0xff;
        iVar9 = iVar9 + 1;
      } while (iVar9 < 0x10);
      auStack_70[0] = 0x10;
      if ((uVar5 & 0xf) != 0) {
        (**(code **)(*piVar11 + 0xc))(puStack_74,0x10 - (uVar5 & 0xf));
      }
      if (-1 < (int)auStack_70[1]) {
        uVar5 = auStack_70[1] & 0x3fffffff;
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(puStack_74,uVar5,0x15);
      }
      iVar9 = (**(code **)(*(int *)param_1[7] + 0x1c))();
      *(int *)(iStack_80 + 0x1c) = iVar9 - *(int *)(iStack_80 + 0x14);
      (**(code **)(*(int *)param_1[7] + 0x18))(iStack_38 * 0xc,1);
      iVar12 = local_8c * 0x34;
      uVar3 = *(undefined4 *)(param_1[0xf] + 0xc + iVar12);
      piVar11 = (int *)(param_1[0xf] + 0xc + iVar12);
      *piVar11 = iStack_44;
      iVar9 = piVar11[1];
      piVar11[1] = iStack_40;
      iVar10 = piVar11[2];
      piVar11[2] = iStack_3c;
      piVar11 = (int *)param_1[7];
      uStack_90 = iVar12;
      iStack_44 = uVar3;
      iStack_40 = iVar9;
      iStack_3c = iVar10;
      uVar5 = (**(code **)(*piVar11 + 0x1c))();
      puStack_7c = auStack_70;
      puStack_74 = (undefined1 *)0x80000020;
      iVar9 = 0;
      do {
        *(undefined1 *)((int)puStack_7c + iVar9) = 0xff;
        iVar9 = iVar9 + 1;
      } while (iVar9 < 0x10);
      iStack_78 = 0x10;
      if ((uVar5 & 0xf) != 0) {
        (**(code **)(*piVar11 + 0xc))(puStack_7c,0x10 - (uVar5 & 0xf));
      }
      if (-1 < (int)puStack_74) {
        uVar5 = (uint)puStack_74 & 0x3fffffff;
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(puStack_7c,uVar5,0x15);
      }
      iVar9 = (**(code **)(*(int *)param_1[7] + 0x1c))();
      *(int *)(iStack_88 + 0x20) = iVar9 - *(int *)(iStack_88 + 0x14);
      (**(code **)(*(int *)param_1[7] + 0x18))(iStack_34 * 0xc,1);
      uVar3 = *(undefined4 *)(param_1[0xf] + 0x18 + iVar12);
      piVar11 = (int *)(param_1[0xf] + 0x18 + iVar12);
      *piVar11 = iStack_40;
      iVar9 = piVar11[1];
      piVar11[1] = iStack_3c;
      iVar10 = piVar11[2];
      piVar11[2] = iStack_38;
      piVar11 = (int *)param_1[7];
      iStack_40 = uVar3;
      iStack_3c = iVar9;
      iStack_38 = iVar10;
      uVar5 = (**(code **)(*piVar11 + 0x1c))();
      piStack_84 = &iStack_78;
      puStack_7c = (uint *)0x80000020;
      iVar9 = 0;
      do {
        *(undefined1 *)((int)piStack_84 + iVar9) = 0xff;
        iVar9 = iVar9 + 1;
      } while (iVar9 < 0x10);
      iStack_80 = 0x10;
      if ((uVar5 & 0xf) != 0) {
        (**(code **)(*piVar11 + 0xc))(piStack_84,0x10 - (uVar5 & 0xf));
      }
      if (-1 < (int)puStack_7c) {
        uVar5 = (uint)puStack_7c & 0x3fffffff;
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(piStack_84,uVar5,0x15);
      }
      iVar9 = (**(code **)(*(int *)param_1[7] + 0x1c))();
      *(int *)(uStack_90 + 0x24) = iVar9 - *(int *)(uStack_90 + 0x14);
      iVar10 = *(int *)(unaff_ESI + 0x34);
      iVar9 = 0;
      if (-1 < iVar10) {
        piVar11 = *(int **)(unaff_ESI + 0x2c);
        do {
          if (*piVar11 != 0) break;
          iVar9 = iVar9 + 1;
          piVar11 = piVar11 + 1;
        } while (iVar9 <= iVar10);
      }
      bVar2 = false;
      if (iVar9 <= iVar10) {
        iStack_88 = unaff_ESI + 0x14;
        do {
          iVar10 = HashTable_FindValue(*(undefined4 *)(*(int *)(unaff_ESI + 0x2c) + iVar9 * 4),
                                       0xffffffff);
          if ((-1 < iVar10) &&
             (*(int *)(*(int *)(unaff_ESI + 8) + 0x10 + iVar10 * 0x18) == unaff_EBX)) {
            uVar3 = *(undefined4 *)
                     (*(int *)(unaff_ESI + 0x2c) + 4 + (*(int *)(unaff_ESI + 0x34) + iVar9) * 4);
            bVar2 = true;
            Stream_WriteByte(*(undefined4 *)(param_1[4] + 4 + iVar10 * 8));
            iVar10 = Str_CountChars(uVar3);
            hkSubStreamWriter::vf03_dup(uVar3,iVar10 + 1);
            piVar11 = (int *)param_1[7];
            uVar5 = (**(code **)(*piVar11 + 0x1c))();
            piStack_84 = &iStack_78;
            puStack_7c = (uint *)0x80000020;
            iVar10 = 0;
            do {
              *(undefined1 *)((int)piStack_84 + iVar10) = 0xff;
              iVar10 = iVar10 + 1;
            } while (iVar10 < 4);
            iStack_80 = 4;
            if ((uVar5 & 3) != 0) {
              (**(code **)(*piVar11 + 0xc))(piStack_84,4 - (uVar5 & 3));
            }
            if (-1 < (int)puStack_7c) {
              uVar5 = (uint)puStack_7c & 0x3fffffff;
              TlsGetValue(DAT_0195b754);
              Pool_FreeBlock(piStack_84,uVar5,0x15);
            }
          }
          iVar10 = *(int *)(unaff_ESI + 0x34);
          iVar9 = iVar9 + 1;
          if (iVar9 <= iVar10) {
            piVar11 = (int *)(*(int *)(unaff_ESI + 0x2c) + iVar9 * 4);
            do {
              if (*piVar11 != 0) break;
              iVar9 = iVar9 + 1;
              piVar11 = piVar11 + 1;
            } while (iVar9 <= iVar10);
          }
        } while (iVar9 <= iVar10);
        if (bVar2) {
          Stream_WriteByte(0xffffffff);
          piVar11 = (int *)param_1[7];
          uVar5 = (**(code **)(*piVar11 + 0x1c))();
          piStack_84 = &iStack_78;
          puStack_7c = (uint *)0x80000020;
          iVar9 = 0;
          do {
            *(undefined1 *)((int)piStack_84 + iVar9) = 0xff;
            iVar9 = iVar9 + 1;
          } while (iVar9 < 0x10);
          iStack_80 = 0x10;
          if ((uVar5 & 0xf) != 0) {
            (**(code **)(*piVar11 + 0xc))(piStack_84,0x10 - (uVar5 & 0xf));
          }
          if (-1 < (int)puStack_7c) {
            uVar5 = (uint)puStack_7c & 0x3fffffff;
            TlsGetValue(DAT_0195b754);
            Pool_FreeBlock(piStack_84,uVar5,0x15);
          }
        }
      }
      iVar9 = (**(code **)(*(int *)param_1[7] + 0x1c))();
      iVar10 = 0;
      *(int *)(uStack_90 + 0x28) = iVar9 - *(int *)(uStack_90 + 0x14);
      if (0 < iStack_30) {
        do {
          iVar9 = iStack_34 + iVar10 * 8;
          Stream_WriteByte(*(undefined4 *)(iStack_34 + iVar10 * 8));
          iVar12 = Str_CountChars(*(undefined4 *)(iVar9 + 4));
          hkSubStreamWriter::vf03_dup(*(undefined4 *)(iVar9 + 4),iVar12 + 1);
          piVar11 = (int *)param_1[7];
          uVar5 = (**(code **)(*piVar11 + 0x1c))();
          piStack_84 = &iStack_78;
          puStack_7c = (uint *)0x80000020;
          iVar9 = 0;
          do {
            *(undefined1 *)((int)piStack_84 + iVar9) = 0xff;
            iVar9 = iVar9 + 1;
          } while (iVar9 < 4);
          iStack_80 = 4;
          if ((uVar5 & 3) != 0) {
            (**(code **)(*piVar11 + 0xc))(piStack_84,4 - (uVar5 & 3));
          }
          if (-1 < (int)puStack_7c) {
            uVar5 = (uint)puStack_7c & 0x3fffffff;
            TlsGetValue(DAT_0195b754);
            Pool_FreeBlock(piStack_84,uVar5,0x15);
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iStack_30);
      }
      if (iStack_30 != 0) {
        Stream_WriteByte(0xffffffff);
        iVar9 = *(int *)(param_1[0xf] + 0x24 + unaff_EBP);
        piVar11 = (int *)(param_1[0xf] + 0x24 + unaff_EBP);
        *piVar11 = iStack_34;
        iVar10 = piVar11[1];
        piVar11[1] = iStack_30;
        iVar12 = piVar11[2];
        piVar11[2] = iStack_2c;
        piVar11 = (int *)param_1[7];
        iStack_34 = iVar9;
        iStack_30 = iVar10;
        iStack_2c = iVar12;
        uVar5 = (**(code **)(*piVar11 + 0x1c))();
        piStack_84 = &iStack_78;
        puStack_7c = (uint *)0x80000020;
        iVar9 = 0;
        do {
          *(undefined1 *)((int)piStack_84 + iVar9) = 0xff;
          iVar9 = iVar9 + 1;
        } while (iVar9 < 0x10);
        iStack_80 = 0x10;
        if ((uVar5 & 0xf) != 0) {
          (**(code **)(*piVar11 + 0xc))(piStack_84,0x10 - (uVar5 & 0xf));
        }
        if (-1 < (int)puStack_7c) {
          uVar5 = (uint)puStack_7c & 0x3fffffff;
          TlsGetValue(DAT_0195b754);
          Pool_FreeBlock(piStack_84,uVar5,0x15);
        }
      }
      iVar9 = (**(code **)(*(int *)param_1[7] + 0x1c))();
      *(int *)(iStack_80 + 0x2c) = iVar9 - *(int *)(iStack_80 + 0x14);
      hkBaseObject::ctor_dtor();
      Dtor_FreeTlsArrays();
      piStack_84 = (int *)((int)piStack_84 + 1);
    } while ((int)piStack_84 < param_1[2]);
  }
  return;
}



// 00b4b2e0  hkBinaryPackfileWriter::vf06

undefined4 hkBinaryPackfileWriter::vf06(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_ESI;
  undefined **local_5c;
  undefined2 local_56;
  int *local_54;
  undefined4 uStack_50;
  undefined1 local_4c [8];
  int iStack_44;
  undefined ***pppuStack_30;
  
  Havok::hk_00b4c2f0(param_2);
  local_56 = 1;
  local_5c = hkSubStreamWriter::vftable;
  local_54 = param_1;
  uStack_50 = (**(code **)(*param_1 + 0x1c))();
  pppuStack_30 = &local_5c;
  Havok::hk_00b4a050(local_4c);
  Havok::hk_00b4a0d0(pppuStack_30,iStack_44);
  uVar1 = (*(code *)local_5c[7])();
  (*(code *)local_5c[6])(iStack_44 * 0x30,1);
  Havok::hk_00b4a6a0(&local_54);
  uVar2 = (**(code **)(unaff_ESI + 0x1c))();
  Havok::hk_00b4a1d0(&local_54,uVar1);
  (**(code **)(unaff_ESI + 0x18))(uVar2,0);
  Havok::hk_00b4c350();
  return 0;
}



// 00b4b420  Thunk_CallBdb2f0_00b4b420

/* AI guess (low): Thunk_ForwardM - single tail call to FUN_00bdb2f0
   AI name (med): Single tail call to FUN_00bdb2f0 */

void Thunk_CallBdb2f0_00b4b420(void)

{
  Table_AllocFilledBuffer();
  return;
}



// 00b4b8f0  hkBinaryPackfileWriter::vf00

void hkBinaryPackfileWriter::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),6);
  }
  return;
}



// 00b4b9c0  Vector_PushBackPair

/* AI name (med): appends 8-byte pair to vector */

void Vector_PushBackPair(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  *(undefined4 *)(iVar2 + iVar1 * 8) = *param_1;
  *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = param_1[1];
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00b4ba30  Pool_AllocEntry8

/* AI name (med): allocates 8-byte pool entry */

int Pool_AllocEntry8(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return *in_ECX + iVar1 * 8;
}



// 00b4bcd0  Pool_ReleaseBlock34

/* AI guess (low): Pool_ReleaseBlock34 - Frees block of 0x34 units via TLS allocator
   AI name (med): Frees 0x34-unit block via TLS allocator */

void Pool_ReleaseBlock34(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,(uVar1 & 0x3fffffff) * 0x34,0x15);
  }
  return;
}



// 00b4bd00  hkSubStreamWriter::ctor_dtor

void hkSubStreamWriter::ctor_dtor(int *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[2] = param_1;
  uVar1 = (**(code **)(*param_1 + 0x1c))();
  in_ECX[3] = uVar1;
  return;
}



// 00b4bd30  hkSubStreamWriter::vf02

undefined4 hkSubStreamWriter::vf02(undefined4 param_1)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 8) + 8))(param_1);
  return param_1;
}



// 00b4bd50  hkSubStreamWriter::vf03

void hkSubStreamWriter::vf03(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00b4bd58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 8) + 0xc))();
  return;
}



// 00b4bd60  hkSubStreamWriter::vf04

void hkSubStreamWriter::vf04(void)

{
  int in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x00b4bd68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  return;
}



// 00b4bd70  hkSubStreamWriter::vf05

undefined4 hkSubStreamWriter::vf05(undefined4 param_1)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 8) + 0x14))(param_1);
  return param_1;
}



// 00b4bd90  hkSubStreamWriter::vf06

void hkSubStreamWriter::vf06(int param_1,int param_2)

{
  int in_ECX;
  
  if (param_2 == 0) {
    (**(code **)(**(int **)(in_ECX + 8) + 0x18))(*(int *)(in_ECX + 0xc) + param_1,0);
    return;
  }
  (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,param_2);
  return;
}



// 00b4bdd0  hkSubStreamWriter::vf07

int hkSubStreamWriter::vf07(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x1c))();
  return iVar1 - *(int *)(in_ECX + 0xc);
}



// 00b4bdf0  hkSubStreamWriter::vf00

void hkSubStreamWriter::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x18);
  }
  return;
}



// 00b4be30  Vector_PushBackPair8

/* AI name (med): Appends two dwords to 8-byte element vector, grows when full */

void Vector_PushBackPair8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  *(undefined4 *)(iVar2 + iVar1 * 8) = param_1;
  *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = param_2;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00b4c0d0  Mem_FreeTlsBuffer_00b4c0d0

/* AI name (med): frees TLS-owned 0x34-stride buffer */

void Mem_FreeTlsBuffer_00b4c0d0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,(uVar1 & 0x3fffffff) * 0x34,0x15);
  }
  return;
}



// 00b4c100  Bounds_ResetMinMax

/* AI name (med): sets min to 0 and max to 0x80000000 sentinel */

void Bounds_ResetMinMax(void)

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



// 00b4c1b0  Obj_ReleaseArraysAndPool

/* AI guess (low): Unk_TlsCall_00b4c1b0 - TLS lookup and helper call
   AI guess (low): Tls_CallHelperCached - TLS lookup and helper call
   AI name (med): frees per-child arrays then pool block */

void Obj_ReleaseArraysAndPool(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  iVar2 = in_ECX[1];
  if (0 < iVar2) {
    do {
      Dtor_FreeTlsArrays();
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,(uVar1 & 0x3fffffff) * 0x34,0x15);
  }
  return;
}



// 00b4c2f0  Havok::hk_00b4c2f0

void Havok::hk_00b4c2f0(int param_1)

{
  int *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = -0x80000000;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = -0x80000000;
  hkPlatformObjectWriter::ctor_dtor(param_1 + 4);
  Table_AllocFilledBuffer();
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = -0x80000000;
  *(bool *)(in_ECX + 0x12) = DAT_01164460._1_1_ != *(char *)(param_1 + 5);
  return;
}



// 00b4c350  Havok::hk_00b4c350

void Havok::hk_00b4c350(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x40);
  if (0 < iVar2) {
    do {
      Dtor_FreeTlsArrays();
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  uVar1 = *(uint *)(in_ECX + 0x44);
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x3c),(uVar1 & 0x3fffffff) * 0x34,0x15);
  }
  Tls_AllocArray12();
  hkBaseObject::ctor_dtor();
  iVar2 = *(int *)(in_ECX + 0x18);
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x10),iVar2 * 8,0x15);
  }
  uVar1 = *(uint *)(in_ECX + 0xc);
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(in_ECX + 4),(uVar1 & 0x3fffffff) * 0x30,0x15);
  }
  return;
}



// 00b4c640  Havok::hk_00b4c640

void Havok::hk_00b4c640(undefined4 param_1,undefined4 param_2)

{
  w__vsnprintf(param_1,param_2,"Havok-%i.%i.%i-%s",4,5,0,&DAT_00fec0c8);
  return;
}



// 00b4c670  hkBinaryPackfileWriter::vf03

void hkBinaryPackfileWriter::vf03(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  uVar2 = (**(code **)(*DAT_0198694c + 0x10))(param_3);
  (**(code **)(iVar1 + 8))(param_1,param_2,uVar2);
  return;
}



// 00b4c6a0  hkBinaryPackfileWriter::vf04

void hkBinaryPackfileWriter::vf04(undefined4 param_1,undefined4 param_2)

{
  HashSet_Insert(param_1,0xfffffffe);
  HashSet_Insert(param_1,param_2);
  return;
}



// 00b4c6d0  hkBinaryPackfileWriter::vf05

void hkBinaryPackfileWriter::vf05(void)

{
  HashSet_Insert();
  return;
}



// 00b4c6e0  Havok_ResolveClassMetadata

/* Source: r.cpp
   AI name (high): Resolves hkClass metadata with conflict error string */

undefined4 Havok_ResolveClassMetadata(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_200 [512];
  
  uVar1 = Accessor_ReadFirstDword("hkClass");
  iVar2 = Str_CompareOrdinal(uVar1);
  if (iVar2 == 0) {
    uVar1 = Accessor_ReadFirstDword();
    iVar2 = Hash_LookupStringKeyOrDefault(uVar1,0);
    if (iVar2 != 0) {
      iVar3 = Havok_Crc32SerializeTree(0);
      iVar4 = Havok_Crc32SerializeTree(0);
      if (iVar4 != iVar3) {
        hkErrStream::ctor_dtor(local_200,0x200);
        Log_WriteStringOrNull
                  (
                  "Conflicting metadata found. Perhaps you have called setContents on data which has not been updated to the current version."
                  );
        (**(code **)(*DAT_0195b8f4 + 8))
                  (3,0x2518721c,local_200,".\\packfile\\hkPackfileWriter.cpp",0xb0);
        hkBaseObject::ctor_dtor();
      }
      uVar1 = HashTable_FindValue(iVar2,0xffffffff);
      HashSet_Insert(param_1,uVar1);
      HashSet_Insert(param_1,iVar2);
      return 0;
    }
    uVar1 = Accessor_ReadFirstDword();
  }
  else {
    uVar1 = Accessor_ReadFirstDword("hkClassEnum");
    iVar2 = Str_CompareOrdinal(uVar1);
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = Hash_LookupStringKeyOrDefault(*param_1,0);
    if (iVar2 != 0) {
      uVar1 = HashTable_FindValue(iVar2,0xffffffff);
      HashSet_Insert(param_1,uVar1);
      HashSet_Insert(param_1,iVar2);
      return 0;
    }
    uVar1 = *param_1;
  }
  Hash_InsertStringKey(uVar1,param_1);
  return 1;
}



// 00b4c860  FUN_00b4c860

/* AI guess (low): Array_PushMappedValue - maps value through lookup then appends to array
   AI guess (low): Array_PushMappedValue - Maps value through lookup, appends to array
   AI guess (low): Array_PushMappedValue - maps value through lookup, appends to array */

undefined4 FUN_00b4c860(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  uVar1 = param_1;
  iVar2 = Table_GetIndexedValue(param_1,&param_1);
  if (iVar2 == 0) {
    return param_1;
  }
  uVar3 = Str_DuplicateToTls(uVar1);
  uVar1 = *(undefined4 *)(in_ECX + 0x60);
  Hash_InsertStringKey(uVar3,uVar1);
  if (*(uint *)(in_ECX + 0x60) == (*(uint *)(in_ECX + 100) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x5c),4);
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x5c) + *(int *)(in_ECX + 0x60) * 4) = uVar3;
  *(int *)(in_ECX + 0x60) = *(int *)(in_ECX + 0x60) + 1;
  return uVar1;
}



// 00b4c8d0  Types_ResolveOrReport

/* AI guess (low): Types_ResolveOrReport - resolves type lookups, reports via types error string
   AI name (med): Resolves type lookups, reports via error string */

void Types_ResolveOrReport(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = HashTable_FindValue(param_1,0xffffffff);
  if (iVar1 == -1) {
    uVar2 = Accessor_ReadFirstDword();
    iVar1 = Hash_LookupStringKeyOrDefault(uVar2,0xffffffff);
    if (iVar1 == -1) {
      while (iVar1 = Accessor_ReadField4(), iVar1 != 0) {
        uVar2 = Accessor_ReadFirstDword();
        iVar1 = Hash_LookupStringKeyOrDefault(uVar2,0xffffffff);
        if (iVar1 != -1) {
          return;
        }
      }
      uVar2 = Accessor_ReadFirstDword();
      uVar2 = Accessor_ReadFirstDword(uVar2);
      iVar1 = Str_CompareOrdinal(uVar2);
      if (iVar1 == 0) {
        FUN_00b4c860(PTR_s___types___011646a0);
      }
      uVar2 = Accessor_ReadFirstDword();
      uVar2 = Accessor_ReadFirstDword(uVar2);
      iVar1 = Str_CompareOrdinal(uVar2);
      if (iVar1 == 0) {
        FUN_00b4c860(PTR_s___types___011646a0);
      }
      uVar2 = Accessor_ReadFirstDword();
      uVar2 = Accessor_ReadFirstDword(uVar2);
      iVar1 = Str_CompareOrdinal(uVar2);
      if (iVar1 == 0) {
        FUN_00b4c860(PTR_s___types___011646a0);
        return;
      }
      FUN_00b4c860(param_3);
    }
  }
  return;
}



// 00b4c9f0  Queue_AppendRecordTyped

/* AI name (med): appends 0x18-byte record, counts by list type */

void Queue_AppendRecordTyped
               (undefined4 param_1,undefined *param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = Types_ResolveOrReport(param_3,param_4,param_5);
  if (*(uint *)(in_ECX + 0xc) == (*(uint *)(in_ECX + 0x10) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 8),0x18);
  }
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0xc) * 0x18);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[3] = param_4;
  puVar1[4] = uVar2;
  puVar1[5] = 0xffffffff;
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  *(int *)(in_ECX + 0x8c) = *(int *)(in_ECX + 0x8c) + (uint)(param_2 == &DAT_0195b854);
  *(int *)(in_ECX + 0x88) = *(int *)(in_ECX + 0x88) + (uint)(param_2 != &DAT_0195b854);
  return;
}



// 00b4caa0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_24 [4];
  undefined **local_20 [8];
  
  FUN_00b465e0();
  hkPlatformObjectWriter::ctor_dtor(local_24);
  hkOffsetOnlyStreamWriter::ctor_dtor();
  hkPlatformObjectWriter::vf02(local_20,param_1,param_2,param_3);
  local_20[0] = vftable;
  ctor_dtor();
  return;
}



// 00b4cb00  thunk_FUN_00b4c860
// (thunk/external - skipped)

// 00b4cb10  hkBinaryPackfileWriter::vf08

void hkBinaryPackfileWriter::vf08(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00b4c860(param_2);
  HashSet_Insert(param_1,uVar1);
  return;
}



// 00b4cb40  hkBinaryPackfileWriter::vf09

void hkBinaryPackfileWriter::vf09(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00b4c860(param_2);
  uVar2 = Accessor_ReadFirstDword();
  Hash_InsertStringKey(uVar2,uVar1);
  return;
}



// 00b4cb70  hkPackfileWriter::ctor_dtor

void hkPackfileWriter::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0x80000000;
  Pool_AllocZero0x80();
  Pool_AllocZero0x80();
  Pool_AllocZero0x80();
  Table_AllocFilledBuffer();
  Table_AllocFilledBuffer();
  Pool_AllocZero0x80();
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0x80000000;
  Table_AllocFilledBuffer();
  in_ECX[0x1f] = 0x80000000;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x20] = 0xffffffff;
  in_ECX[0x21] = 0xffffffff;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  Pool_AllocZero0x80();
  Table_AllocFilledBuffer();
  HashSet_Insert(&DAT_0195b830,0xffffffff);
  HashSet_Insert(&DAT_0195b7e8,0xffffffff);
  HashSet_Insert(&DAT_0195b854,0xffffffff);
  return;
}



// 00b4cc40  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  iVar3 = 0;
  *in_ECX = hkPackfileWriter::vftable;
  if (0 < (int)in_ECX[0x18]) {
    do {
      uVar1 = *(undefined4 *)(in_ECX[0x17] + iVar3 * 4);
      TlsGetValue(DAT_0195b754);
      Heap_FreeWithPoison(uVar1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)in_ECX[0x18]);
  }
  Tls_AllocArray12();
  Tls_GetCurrentSlot();
  iVar3 = in_ECX[0x1f];
  if (-1 < iVar3) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x1d],iVar3 * 8,0x15);
  }
  Tls_AllocArray12();
  iVar3 = in_ECX[0x19];
  if (-1 < iVar3) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x17],iVar3 * 4,0x15);
  }
  Tls_GetCurrentSlot();
  Tls_AllocArray12();
  Tls_AllocArray12();
  Tls_GetCurrentSlot();
  Tls_GetCurrentSlot();
  Tls_GetCurrentSlot();
  uVar2 = in_ECX[4];
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[2],(uVar2 & 0x3fffffff) * 0x18,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00b4cd60  FUN_00b4cd60

/* AI guess (low): Hk_ProcessGraphRecursive - recursive havok object walk over children
   AI guess (low): Graph_ProcessRecursive - Recursive object walk over children
   AI guess (low): Graph_ProcessRecursive - recursive object walk over children */

void FUN_00b4cd60(int param_1,int param_2,int *param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  int local_38;
  undefined1 auStack_34 [12];
  int iStack_28;
  int iStack_24;
  
  iVar7 = param_1;
  iVar4 = Hash_ProbeSlotIndex(param_1);
  iVar6 = param_2;
  if (iVar4 <= *(int *)(in_ECX + 0x1c)) {
    return;
  }
  pcVar5 = (char *)List_GetLastNodeFlag(&param_1);
  if (*pcVar5 == '\0') {
    local_38 = iVar6;
  }
  else {
    if (param_3 == (int *)0x0) goto LAB_00b4cf0c;
    local_38 = (**(code **)(*param_3 + 0xc))(iVar7);
  }
  if (local_38 != 0) {
    param_1 = iVar7;
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 4))(&param_1,&local_38);
    }
    if (param_1 == 0) {
      HashSet_Insert(iVar7,0xffffffff);
      return;
    }
    iVar6 = Havok_ResolveClassMetadata(param_1,local_38);
    if (iVar6 == 0) {
      return;
    }
    if ((iVar7 != param_1) &&
       (iVar6 = Hash_ProbeSlotIndex(param_1), iVar6 <= *(int *)(in_ECX + 0x1c))) {
      return;
    }
    HashSet_Insert(iVar7,*(undefined4 *)(in_ECX + 0xc));
    if (param_1 != iVar7) {
      HashSet_Insert(param_1,*(undefined4 *)(in_ECX + 0xc));
      HashSet_Insert(param_1,iVar7);
    }
    uVar3 = param_5;
    Queue_AppendRecordTyped(param_1,local_38,iVar7,param_2,param_5);
    Bounds_ResetMinMax();
    hkBaseObject::ctor_dtor(param_1,local_38,auStack_34);
    iVar7 = 0;
    if (0 < iStack_24) {
      iVar4 = 0;
      iVar6 = iStack_28;
      do {
        iVar1 = *(int *)(iVar4 + 8 + iVar6);
        iVar2 = *(int *)(iVar4 + 4 + iVar6);
        if ((iVar1 != 0) && (iVar2 != 0)) {
          FUN_00b4cd60(iVar2,iVar1,param_3,param_4,uVar3);
          iVar6 = iStack_28;
        }
        iVar7 = iVar7 + 1;
        iVar4 = iVar4 + 0xc;
      } while (iVar7 < iStack_24);
    }
    FUN_00b4cd60(local_38,&DAT_0195b854,param_3,param_4,PTR_s___types___011646a0);
    Dtor_FreeTlsArrays();
    return;
  }
LAB_00b4cf0c:
  HashSet_Insert(iVar7,0xffffffff);
  if (*(uint *)(in_ECX + 0x78) == (*(uint *)(in_ECX + 0x7c) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x74),8);
  }
  iVar4 = *(int *)(in_ECX + 0x78);
  iVar1 = *(int *)(in_ECX + 0x74);
  *(int *)(iVar1 + iVar4 * 8) = iVar7;
  *(int *)(iVar1 + 4 + iVar4 * 8) = iVar6;
  *(int *)(in_ECX + 0x78) = *(int *)(in_ECX + 0x78) + 1;
  return;
}



// 00b4cf50  hkBinaryPackfileWriter::vf02

void hkBinaryPackfileWriter::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int in_ECX;
  
  FUN_00b4cd60(param_1,param_2,param_3,param_4,PTR_s___data___0116469c);
  uVar1 = HashTable_FindValue(param_1,0xffffffff);
  *(undefined4 *)(in_ECX + 0x80) = uVar1;
  uVar1 = HashTable_FindValue(param_2,0xffffffff);
  *(undefined4 *)(in_ECX + 0x84) = uVar1;
  return;
}



// 00b4cfb0  Thunk_AllocZero0x80_00b4cfb0

/* AI guess (low): Wrap_CallA4D860 - Forwards to helper FUN_00a4d860
   AI name (med): Forwards to FUN_00a4d860 allocator */

void Thunk_AllocZero0x80_00b4cfb0(void)

{
  Pool_AllocZero0x80();
  return;
}



// 00b4cfd0  Thunk_00A4D860

/* AI name (med): Forwards call to 00A4D860 */

void Thunk_00A4D860(void)

{
  Pool_AllocZero0x80();
  return;
}



// 00b4cff0  Thunk_CallBdb2f0_00b4cff0

/* AI guess (low): Wrap_CallBdb2f0 - forwards to helper with no arguments
   AI name (med): Forwards to FUN_00bdb2f0 with no arguments */

void Thunk_CallBdb2f0_00b4cff0(void)

{
  Table_AllocFilledBuffer();
  return;
}



// 00b4d020  Thunk_AllocZero0x80_00b4d020

/* AI guess (low): Wrap_Unk00a4d860 - Tiny wrapper around unnamed helper
   AI name (med): Forwards to FUN_00a4d860 allocator */

void Thunk_AllocZero0x80_00b4d020(void)

{
  Pool_AllocZero0x80();
  return;
}



// 00b4d070  Thunk_AllocZero0x80_00b4d070

/* AI guess (low): Wrap_Forward_00b4d070 - single forwarding call to helper
   AI name (med): Forwards to FUN_00a4d860 allocator */

void Thunk_AllocZero0x80_00b4d070(void)

{
  Pool_AllocZero0x80();
  return;
}



// 00b4d0a0  Wrap_00bdb2f0

/* AI name (high): tiny wrapper calling 00bdb2f0 */

void Wrap_00bdb2f0(void)

{
  Table_AllocFilledBuffer();
  return;
}



// 00b4d140  Array_PushBack24

/* AI name (med): appends 0x18-byte record */

void Array_PushBack24(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  puVar1 = (undefined4 *)(*in_ECX + in_ECX[1] * 0x18);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  puVar1[3] = param_1[3];
  puVar1[4] = param_1[4];
  puVar1[5] = param_1[5];
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00b4d1a0  Vec_PushBackPtr2

/* AI name (med): Appends pointer to growable array */

void Vec_PushBackPtr2(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00b4d1e0  Class_DestroyMembers4

/* AI guess (low): Class_DestroyMembers4 - Calls destructor helper on members
   AI name (med): Calls destructor helper on members */

void Class_DestroyMembers4(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  *(undefined4 *)(iVar2 + iVar1 * 8) = *param_1;
  *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = param_1[1];
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00b4d340  hkPackfileWriter::vf00

void hkPackfileWriter::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),6);
  }
  return;
}



// 00b4d3a0  Serialize_CopyBufferAttr

/* AI guess (low): Serialize_CopyBufferAttr - Copies named buffer attribute when flag set
   AI name (med): copies named buffer attribute when flag set */

void Serialize_CopyBufferAttr
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  size_t _Size;
  void *_Src;
  void *_Dst;
  undefined1 local_11 [17];
  
  Xml_FindChildNode(param_1,param_2);
  Xml_FindChildNode(param_3,param_4);
  pcVar1 = (char *)Ptr_WriteNonNullFlag(local_11);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)Ptr_WriteNonNullFlag(local_11);
    if (*pcVar1 != '\0') {
      FUN_00bd9210();
      _Size = Type_ComputeElementSize();
      _Src = (void *)FUN_00bd9100();
      _Dst = (void *)FUN_00bd9100();
      memcpy(_Dst,_Src,_Size);
    }
  }
  return;
}



// 00b4d460  Map_FindNextOccupied

/* AI name (med): iterates hash slots returning occupied entry */

int Map_FindNextOccupied(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  Table_AllocFilledBuffer();
  while (param_1 != 0) {
    uVar1 = Accessor_ReadFirstDword();
    Hash_InsertStringKey(uVar1,param_1);
    param_1 = Accessor_ReadField4();
  }
  iVar3 = *(int *)(in_ECX + 4);
  iVar2 = *(int *)(iVar3 + 0xc);
  while( true ) {
    if (iVar2 == 0) {
      Tls_AllocArray12();
      return 0;
    }
    iVar2 = Hash_LookupStringKeyOrDefault(iVar2,0);
    if (iVar2 != 0) break;
    iVar2 = *(int *)(iVar3 + 0x20);
    iVar3 = iVar3 + 0x14;
  }
  Tls_AllocArray12();
  return iVar3;
}



// 00b4d4f0  Havok_BufferedStreamWrite

/* AI name (med): constructs buffered stream writer, writes entries */

void Havok_BufferedStreamWrite(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_1c [28];
  
  uVar5 = 0;
  uVar1 = Get_Field0x08(0);
  hkBufferedStreamWriter::ctor_dtor(param_1,uVar1,uVar5);
  iVar4 = 0;
  iVar2 = Table_SumChainCounts();
  if (0 < iVar2) {
    do {
      puVar3 = (undefined4 *)Table_EntryAtOffset(iVar4);
      iVar2 = Table_FindEntryByNameB(*puVar3);
      if (iVar2 == 0) {
        hkBufferedStreamWriter::vf06(*(undefined2 *)((int)puVar3 + 0x12),0);
        FUN_00a4c5e0(iVar4,local_1c);
      }
      iVar4 = iVar4 + 1;
      iVar2 = Table_SumChainCounts();
    } while (iVar4 < iVar2);
  }
  hkBaseObject::ctor_dtor();
  return;
}



// 00b4d580  List_ForEachLocked

/* AI name (med): iterates linked list calling helper */

void List_ForEachLocked(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_c [12];
  
  FUN_00b465e0();
  Pool_AllocZero0x80();
  iVar2 = 0;
  for (iVar1 = *param_1; iVar1 != 0; iVar1 = param_1[iVar1]) {
    FUN_00b46ad0(iVar1,local_c);
    iVar1 = iVar2 + 1;
    iVar2 = iVar2 + 1;
  }
  Tls_GetCurrentSlot();
  return;
}



// 00b4d5d0  FUN_00b4d5d0

/* AI guess (low): Unk_ForEachEntryCopy - Loops entries calling helpers to copy values
   AI guess (low): Unk_ForEachEntryCopy_00b4d5d0 - Loops entries calling helpers to copy values
   AI guess (low): Record_ForEachCopyValues - loops entries calling helpers to copy values */

void FUN_00b4d5d0(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int local_1c;
  int local_18;
  int local_14;
  
  if (0 < param_4) {
    local_14 = param_4;
    do {
      local_18 = 0;
      iVar1 = Table_SumChainCounts();
      if (0 < iVar1) {
        do {
          iVar1 = Table_EntryAtOffset(local_18);
          Record_SetOffsetFromHeader(param_1,iVar1);
          piVar5 = param_3;
          switch(*(undefined1 *)(iVar1 + 0xc)) {
          case 0x16:
          case 0x1a:
            piVar3 = (int *)Array_ElementAddr8(0);
            if (*(char *)(iVar1 + 0xd) == '\x1c') {
              local_1c = piVar3[1];
              if (0 < local_1c) {
                piVar5 = (int *)(*piVar3 + 4);
                do {
                  if (*piVar5 != 0) {
                    iVar1 = *param_3;
                    uVar2 = Accessor_ReadFirstDword();
                    iVar1 = (**(code **)(iVar1 + 0xc))(uVar2);
                    *piVar5 = iVar1;
                  }
                  piVar5 = piVar5 + 2;
                  local_1c = local_1c + -1;
                } while (local_1c != 0);
              }
            }
            else if (*(char *)(iVar1 + 0xd) == '\x19') {
              uVar2 = Accessor_GetField4();
              iVar1 = piVar3[1];
              iVar4 = *piVar3;
              goto LAB_00b4d722;
            }
            break;
          case 0x19:
            iVar1 = Accessor_GetShortField0E();
            if (iVar1 == 0) {
              iVar1 = 1;
            }
            else {
              iVar1 = Accessor_GetShortField0E();
            }
            uVar2 = Accessor_GetField4();
            iVar4 = FUN_00bd9100(uVar2,param_3,iVar1);
LAB_00b4d722:
            FUN_00b4d5d0(iVar4,uVar2,piVar5,iVar1);
            break;
          case 0x1c:
            iVar1 = Accessor_GetShortField0E();
            if (iVar1 == 0) {
              local_1c = 1;
            }
            else {
              local_1c = Accessor_GetShortField0E();
            }
            iVar1 = FUN_00bd9100();
            if (0 < local_1c) {
              piVar5 = (int *)(iVar1 + 4);
              do {
                if (*piVar5 != 0) {
                  iVar1 = *param_3;
                  uVar2 = Accessor_ReadFirstDword();
                  iVar1 = (**(code **)(iVar1 + 0xc))(uVar2);
                  *piVar5 = iVar1;
                }
                piVar5 = piVar5 + 2;
                local_1c = local_1c + -1;
              } while (local_1c != 0);
            }
          }
          local_18 = local_18 + 1;
          iVar1 = Table_SumChainCounts();
        } while (local_18 < iVar1);
      }
      iVar1 = Get_Field0x08();
      param_1 = param_1 + iVar1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
}



// 00b4d780  Serialize_TableOfInts

/* AI guess (low): Havok_SerializeTable - hkOstream table serialization of int arrays
   AI guess (low): Serialize_TableOfInts - Serializes int array table through substream writer
   AI name (med): serializes int array table through substream writer */

void * Serialize_TableOfInts(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *in_EAX;
  uint *puVar4;
  void *_Dst;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 local_78 [4];
  void *local_74;
  size_t local_70;
  uint local_6c;
  uint local_68;
  undefined4 local_50;
  int iStack_38;
  int local_34 [13];
  
  iVar7 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0x80000000;
  hkOstream::ctor_dtor(&local_70);
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = -0x80000000;
  local_34[3] = 0;
  local_34[4] = 0;
  local_34[5] = 0x80000000;
  local_34[6] = 0;
  local_34[7] = 0;
  local_34[8] = 0x80000000;
  local_34[9] = 0;
  local_34[10] = 0;
  local_34[0xb] = 0x80000000;
  local_34[0xc] = 0;
  Pool_AllocZero0x80();
  if (0 < in_EAX[1]) {
    do {
      iVar5 = *(int *)(*in_EAX + iVar7 * 4) * 8;
      puVar8 = (undefined4 *)(*param_1 + iVar5);
      FUN_00b465f0(&DAT_01164460);
      FUN_00b465f0(&DAT_01164460);
      hkObjectCopier::ctor_dtor(&local_74,local_78,0);
      puVar4 = (uint *)(*param_2 + iVar5);
      uVar6 = puVar4[1];
      *puVar4 = local_6c;
      HashSet_Insert(*puVar8,local_6c);
      hkObjectCopier::vf02(*puVar8,puVar8[1],local_50,uVar6,local_34);
      hkBaseObject::ctor_dtor();
      iVar7 = iVar7 + 1;
    } while (iVar7 < in_EAX[1]);
  }
  uVar6 = local_6c;
  iVar7 = 0;
  if (local_6c == 0) {
    Tls_GetCurrentSlot();
    Dtor_FreeTlsArrays();
    hkBaseObject::ctor_dtor();
    if ((local_68 & 0x80000000) == 0) {
      uVar6 = local_68 & 0x3fffffff;
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(local_70,uVar6,0x15);
    }
    return (void *)0x0;
  }
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)Pool_AllocTaggedBlock(uVar6,5);
  (**(code **)(*param_3 + 8))(_Dst);
  memcpy(_Dst,local_74,local_70);
  iVar5 = 0;
  if (0 < in_EAX[1]) {
    do {
      piVar2 = (int *)(*param_1 + *(int *)(*in_EAX + iVar5 * 4) * 8);
      *piVar2 = *piVar2 + (int)_Dst;
      iVar5 = iVar5 + 1;
    } while (iVar5 < in_EAX[1]);
  }
  iVar5 = 0;
  if (0 < local_34[0]) {
    do {
      iVar3 = iVar5 * 8;
      iVar1 = iVar5 * 8;
      iVar5 = iVar5 + 1;
      *(int *)((int)_Dst + *(int *)(iStack_38 + iVar1)) =
           *(int *)(iStack_38 + 4 + iVar3) + (int)_Dst;
    } while (iVar5 < local_34[0]);
  }
  if (0 < local_34[3]) {
    iVar5 = 0;
    do {
      (**(code **)(*param_3 + 0x10))
                (*(undefined4 *)(iVar5 + 4 + local_34[2]),*(int *)(iVar5 + local_34[2]) + (int)_Dst)
      ;
      iVar7 = iVar7 + 1;
      iVar5 = iVar5 + 0xc;
    } while (iVar7 < local_34[3]);
  }
  Tls_GetCurrentSlot();
  Dtor_FreeTlsArrays();
  hkBaseObject::ctor_dtor();
  if (-1 < (int)local_6c) {
    uVar6 = local_6c & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_74,uVar6,0x15);
  }
  return _Dst;
}



// 00b4da10  ClassRegistry_BuildTable

/* AI guess (low): ClassRegistry_BuildTable - Builds Havok class name registry table
   AI name (med): Builds class name registry table */

undefined4 ClassRegistry_BuildTable(int *param_1,int *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 uStack_7d;
  int local_7c;
  int local_78;
  undefined4 *local_74;
  int local_6c;
  uint local_68;
  uint local_64;
  int local_60;
  uint local_5c;
  uint local_58;
  undefined4 *local_54;
  int local_50;
  int local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined1 local_24 [32];
  int *local_4;
  
  uVar2 = Havok_GetClassRegistry(param_3[3]);
  hkClassNameRegistry::ctor_dtor(*param_3,uVar2);
  local_3c = 0;
  local_38 = 0;
  local_34 = -0x80000000;
  Map_BuildIndexList(param_3,param_1,&local_3c);
  local_50 = param_1[1];
  local_6c = 0;
  local_68 = 0;
  local_64 = 0x80000000;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0x80000000;
  local_54 = (undefined4 *)0x0;
  local_4c = -0x80000000;
  if (0 < local_50) {
    TlsGetValue(DAT_0195b754);
    local_54 = (undefined4 *)Alloc_FreeSized(param_1[1] * 8,0x15);
    local_50 = param_1[1];
    local_4c = local_50;
  }
  iVar7 = *param_1;
  if (0 < local_50) {
    puVar3 = local_54;
    iVar6 = local_50;
    do {
      *puVar3 = *(undefined4 *)((iVar7 - (int)local_54) + (int)puVar3);
      puVar3[1] = *(undefined4 *)((iVar7 - (int)local_54) + 4 + (int)puVar3);
      puVar3 = puVar3 + 2;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  local_60 = 0;
  local_5c = 0;
  local_58 = 0x80000000;
  local_78 = 0;
  if (0 < local_38) {
    do {
      iVar6 = *(int *)(local_3c + local_78 * 4);
      iVar7 = iVar6 * 8;
      local_7c = iVar6;
      uVar2 = Accessor_ReadFirstDword();
      local_74 = (undefined4 *)Hash_LookupStringKeyOrDefault(uVar2,0);
      uVar2 = Hash_LookupStringKeyOrDefault(uVar2,uVar2);
      uVar2 = (**(code **)(*local_4 + 0xc))(uVar2);
      if ((*(byte *)(local_74 + 2) & 0x10) == 0) {
        *(undefined4 *)(iVar7 + 4 + *param_1) = uVar2;
        uVar1 = local_74[2];
        if ((uVar1 & 2) == 0) {
          if ((uVar1 & 8) == 0) {
            if ((uVar1 & 4) != 0) {
              Havok_BufferedStreamWrite(local_54[iVar6 * 2],local_54[iVar6 * 2 + 1],uVar2);
              pcVar4 = (char *)List_GetLastNodeFlag(&uStack_7d);
              if (*pcVar4 != '\0') {
                (**(code **)(*param_2 + 0x1c))(local_54[iVar6 * 2]);
                local_74 = (undefined4 *)(*param_2 + 0x18);
                uVar2 = Accessor_ReadFirstDword();
                (*(code *)*local_74)(*(undefined4 *)(iVar7 + local_58),uVar2);
              }
            }
          }
          else {
            if (local_68 == (local_64 & 0x3fffffff)) {
              Buffer_GrowDoubleCopy(&local_6c,4);
            }
            *(int *)(local_6c + local_68 * 4) = local_7c;
            local_68 = local_68 + 1;
          }
        }
        if ((*(byte *)(local_74 + 2) & 0x20) != 0) {
          if (local_5c == (local_58 & 0x3fffffff)) {
            Buffer_GrowDoubleCopy(&local_60,4);
          }
          *(int *)(local_60 + local_5c * 4) = local_7c;
          local_5c = local_5c + 1;
        }
      }
      else {
        (**(code **)(*param_2 + 0x1c))(*(undefined4 *)(iVar7 + *param_1));
        if (local_44 == (local_40 & 0x3fffffff)) {
          Buffer_GrowDoubleCopy(&local_48,4);
        }
        *(int *)(local_48 + local_44 * 4) = local_7c;
        local_44 = local_44 + 1;
      }
      local_78 = local_78 + 1;
    } while (local_78 < local_38);
  }
  Serialize_TableOfInts(&local_54,param_1,param_2);
  iVar7 = 0;
  if (0 < (int)local_5c) {
    do {
      puVar3 = (undefined4 *)(*param_1 + *(int *)(local_60 + iVar7 * 4) * 8);
      FUN_00b4d5d0(*puVar3,puVar3[1],local_24,1);
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)local_5c);
  }
  uVar1 = local_58;
  if (-1 < (int)local_58) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_60,uVar1 * 4,0x15);
  }
  local_78 = 0;
  if (0 < local_38) {
    do {
      iVar7 = *(int *)(local_3c + local_78 * 4);
      iVar6 = *param_1;
      puVar3 = local_54 + iVar7 * 2;
      uVar2 = Accessor_ReadFirstDword();
      iVar5 = Hash_LookupStringKeyOrDefault(uVar2,0);
      if ((iVar5 != 0) && (*(code **)(iVar5 + 0x10) != (code *)0x0)) {
        (**(code **)(iVar5 + 0x10))(puVar3,iVar6 + iVar7 * 8,param_2);
      }
      local_78 = local_78 + 1;
    } while (local_78 < local_38);
  }
  iVar6 = 0;
  iVar7 = local_4c;
  uVar1 = local_44;
  if (0 < (int)local_68) {
    do {
      iVar7 = *(int *)(local_6c + iVar6 * 4);
      (**(code **)(*param_2 + 0x14))
                (local_54[iVar7 * 2],*(undefined4 *)(*param_1 + iVar7 * 8),
                 *(undefined4 *)(*param_1 + 4 + iVar7 * 8));
      iVar6 = iVar6 + 1;
      iVar7 = local_4c;
      uVar1 = local_44;
    } while (iVar6 < (int)local_68);
  }
  while (uVar1 = uVar1 - 1, local_4c = iVar7, -1 < (int)uVar1) {
    iVar7 = *(int *)(local_48 + uVar1 * 4);
    (**(code **)(*param_2 + 0x14))(local_54[iVar7 * 2],0,0);
    param_1[1] = param_1[1] + -1;
    iVar6 = param_1[1];
    iVar5 = *param_1;
    *(undefined4 *)(iVar5 + iVar7 * 8) = *(undefined4 *)(iVar5 + iVar6 * 8);
    *(undefined4 *)(iVar5 + 4 + iVar7 * 8) = *(undefined4 *)(iVar5 + 4 + iVar6 * 8);
    iVar7 = local_4c;
  }
  if (-1 < iVar7) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_54,iVar7 * 8,0x15);
  }
  uVar1 = local_40;
  if (-1 < (int)local_40) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_48,uVar1 * 4,0x15);
  }
  uVar1 = local_64;
  if (-1 < (int)local_64) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_6c,uVar1 * 4,0x15);
  }
  Tls_AllocArray12();
  iVar7 = local_34;
  if (-1 < local_34) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_3c,iVar7 * 4,0x15);
  }
  Tls_AllocArray12();
  Tls_AllocArray12();
  return 0;
}



// 00b4e060  Thunk_CallBdb2f0_00b4e060

/* AI guess (low): Wrap_Unk00bdb2f0 - single forwarding call
   AI name (med): Forwards to FUN_00bdb2f0 */

void Thunk_CallBdb2f0_00b4e060(void)

{
  Table_AllocFilledBuffer();
  return;
}



// 00b4e090  Thunk_CallBdb2f0_00b4e090

/* AI guess (low): Wrap_ForwardBdb2f0 - Single forwarding call to helper
   AI name (med): Forwards to FUN_00bdb2f0 */

void Thunk_CallBdb2f0_00b4e090(void)

{
  Table_AllocFilledBuffer();
  return;
}



// 00b4e190  hkClassNameRegistry::ctor_dtor

undefined4 * hkClassNameRegistry::ctor_dtor(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  Table_AllocFilledBuffer();
  *in_ECX = hkRenamedClassNameRegistry::vftable;
  Table_AllocFilledBuffer();
  in_ECX[8] = param_2;
  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    while (iVar2 != 0) {
      Hash_InsertStringKey(iVar2,param_1[1]);
      piVar1 = param_1 + 2;
      param_1 = param_1 + 2;
      iVar2 = *piVar1;
    }
  }
  return in_ECX;
}



// 00b4e1f0  hkRenamedClassNameRegistry::vf03

void hkRenamedClassNameRegistry::vf03(undefined4 param_1)

{
  int in_ECX;
  
  Hash_LookupStringKeyOrDefault(param_1,param_1);
                    /* WARNING: Could not recover jumptable at 0x00b4e20e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(in_ECX + 0x20) + 0xc))();
  return;
}



// 00b4e270  hkRenamedClassNameRegistry::vf00

void hkRenamedClassNameRegistry::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  Tls_AllocArray12();
  Tls_AllocArray12();
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x13);
  }
  return;
}



// 00b4e2c0  Map_BuildIndexList

/* AI guess (low): Map_BuildIndexList - loops entries, looks up keys, appends indices
   AI name (med): Loops entries, looks up keys, appends indices */

undefined4 Map_BuildIndexList(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 in_ECX;
  int iVar6;
  
  Table_AllocFilledBuffer();
  piVar1 = param_3;
  iVar6 = 0;
  if (param_2[1] < 1) {
    return in_ECX;
  }
  do {
    uVar5 = *(undefined4 *)(*param_2 + 4 + iVar6 * 8);
    uVar2 = Accessor_ReadFirstDword();
    iVar3 = Table_GetIndexedValue(uVar2,&param_3);
    if (iVar3 == 0) {
      piVar4 = param_3;
    }
    else {
      piVar4 = (int *)Map_FindNextOccupied(uVar5);
      uVar5 = Accessor_ReadFirstDword();
      Hash_InsertStringKey(uVar5,piVar4);
    }
    if (piVar4 != (int *)0x0) {
      if (piVar1[1] == (piVar1[2] & 0x3fffffffU)) {
        Buffer_GrowDoubleCopy(piVar1,4);
      }
      *(int *)(*piVar1 + piVar1[1] * 4) = iVar6;
      piVar1[1] = piVar1[1] + 1;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < param_2[1]);
  return in_ECX;
}



// 00b4e380  FUN_00b4e380

/* AI guess (low): Unk_Tls_00b4e380 - TlsGetValue with slot helpers
   AI guess (low): Tls_GetOrCreateSlot - TlsGetValue with slot helpers
   AI guess (low): Array_ResizeCopyPairs - reallocates and copies pair array */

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
      Pool_FreeBlock(*in_ECX,uVar1 * 8,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar2 = Alloc_FreeSized(param_1[1] * 8,0x15);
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



// 00b4e480  Thunk_AllocZero0x80_00b4e480

/* AI guess (low): Thunk_00a4d860 - tail-calls FUN_00a4d860 only
   AI name (med): Tail-calls FUN_00a4d860 only */

void Thunk_AllocZero0x80_00b4e480(void)

{
  Pool_AllocZero0x80();
  return;
}



// 00b4e560  hkResource::vf03

void hkResource::vf03(void)

{
  return;
}



// 00b4e600  Pool_Alloc8C

/* AI name (med): Allocates 8-byte slot from pool */

int Pool_Alloc8C(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return *in_ECX + iVar1 * 8;
}



// 00b4e630  Vector_AppendSlot8

/* AI name (med): grows vector and returns pointer to new 8-byte slot */

int Vector_AppendSlot8(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return *in_ECX + iVar1 * 8;
}



// 00b4e6a0  hkResource::vf00

void hkResource::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x13);
  }
  return;
}



// 00b4e6e0  hkBinaryPackfileReader::BinaryPackfileData::vf03

void hkBinaryPackfileReader::BinaryPackfileData::vf03(void)

{
  int *piVar1;
  code *pcVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  
  piVar1 = (int *)(in_ECX + 0xc);
  iVar4 = 0;
  if (-1 < *(int *)(in_ECX + 0x14)) {
    piVar3 = (int *)*piVar1;
    do {
      if (*piVar3 != 0) break;
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 <= *(int *)(in_ECX + 0x14));
  }
  if (iVar4 <= *(int *)(in_ECX + 0x14)) {
    do {
      pcVar2 = *(code **)(*(int *)(*piVar1 + 4 + (*(int *)(in_ECX + 0x14) + iVar4) * 4) + 8);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(*(undefined4 *)(*piVar1 + iVar4 * 4));
      }
      iVar4 = iVar4 + 1;
      if (iVar4 <= *(int *)(in_ECX + 0x14)) {
        piVar3 = (int *)(*piVar1 + iVar4 * 4);
        do {
          if (*piVar3 != 0) break;
          iVar4 = iVar4 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar4 <= *(int *)(in_ECX + 0x14));
      }
    } while (iVar4 <= *(int *)(in_ECX + 0x14));
  }
  ::w_memset();
  return;
}



// 00b4e790  Havok::hk_00b4e790

void Havok::hk_00b4e790(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(uint *)(in_ECX + 0x34) == (*(uint *)(in_ECX + 0x38) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x30),8);
  }
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x30) + *(int *)(in_ECX + 0x34) * 8);
  *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + 1;
  *puVar1 = param_1;
  puVar1[1] = param_2;
  return;
}



// 00b4e7d0  Havok::hk_00b4e7d0

void Havok::hk_00b4e7d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(uint *)(in_ECX + 0x40) == (*(uint *)(in_ECX + 0x44) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x3c),8);
  }
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x3c) + *(int *)(in_ECX + 0x40) * 8);
  *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + 1;
  *puVar1 = param_1;
  puVar1[1] = param_2;
  return;
}



// 00b4e810  hkPackfileData::ctor_dtor

void hkPackfileData::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[2] = 0;
  Pool_AllocZero0x80();
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0x80000000;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0x80000000;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0x80000000;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0x80000000;
  return;
}



// 00b4e860  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *in_ECX;
  int iVar4;
  code *pcVar5;
  int iVar6;
  
  *in_ECX = hkPackfileData::vftable;
  hkBinaryPackfileReader::BinaryPackfileData::vf03();
  pcVar5 = TlsGetValue_exref;
  TlsGetValue(DAT_0195b754);
  iVar6 = 0;
  if (0 < (int)in_ECX[7]) {
    do {
      Heap_FreeWithPoison(*(undefined4 *)(in_ECX[6] + iVar6 * 4));
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)in_ECX[7]);
  }
  iVar6 = 0;
  if (0 < (int)in_ECX[10]) {
    iVar4 = 0;
    do {
      iVar1 = in_ECX[9];
      Pool_FreeBlock(*(undefined4 *)(iVar1 + iVar4),*(undefined4 *)(iVar1 + 4 + iVar4),
                     *(undefined4 *)(iVar1 + 8 + iVar4));
      iVar6 = iVar6 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar6 < (int)in_ECX[10]);
    pcVar5 = TlsGetValue_exref;
  }
  uVar2 = in_ECX[2];
  (*pcVar5)(DAT_0195b754);
  Heap_FreeWithPoison(uVar2);
  iVar6 = in_ECX[0x11];
  if (-1 < iVar6) {
    (*pcVar5)(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xf],iVar6 * 8,0x15);
  }
  iVar6 = in_ECX[0xe];
  if (-1 < iVar6) {
    (*pcVar5)(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xc],iVar6 * 8,0x15);
  }
  uVar3 = in_ECX[0xb];
  if (-1 < (int)uVar3) {
    (*pcVar5)(DAT_0195b754);
    Pool_FreeBlock(in_ECX[9],(uVar3 & 0x3fffffff) * 0xc,0x15);
  }
  iVar6 = in_ECX[8];
  if (-1 < iVar6) {
    (*pcVar5)(DAT_0195b754);
    Pool_FreeBlock(in_ECX[6],iVar6 * 4,0x15);
  }
  Tls_GetCurrentSlot();
  *in_ECX = vftable;
  return;
}



// 00b4e9b0  hkBinaryPackfileReader::BinaryPackfileData::vf04

void hkBinaryPackfileReader::BinaryPackfileData::vf04(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  
  uVar1 = param_1[2];
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(in_ECX + 0x34)) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*param_1,uVar1 * 8,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar2 = Alloc_FreeSized(*(int *)(in_ECX + 0x34) * 8,0x15);
    *param_1 = iVar2;
    param_1[2] = param_1[2] & 0x40000000U | *(uint *)(in_ECX + 0x34);
  }
  iVar2 = *(int *)(in_ECX + 0x34);
  puVar3 = (undefined4 *)*param_1;
  param_1[1] = iVar2;
  if (0 < iVar2) {
    iVar4 = *(int *)(in_ECX + 0x30) - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3[1] = *(undefined4 *)(iVar4 + 4 + (int)puVar3);
      puVar3 = puVar3 + 2;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  uVar1 = param_2[2];
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(in_ECX + 0x40)) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*param_2,uVar1 * 8,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar2 = Alloc_FreeSized(*(int *)(in_ECX + 0x40) * 8,0x15);
    *param_2 = iVar2;
    param_2[2] = param_2[2] & 0x40000000U | *(uint *)(in_ECX + 0x40);
  }
  iVar2 = *(int *)(in_ECX + 0x40);
  puVar3 = (undefined4 *)*param_2;
  param_2[1] = iVar2;
  if (0 < iVar2) {
    iVar4 = *(int *)(in_ECX + 0x3c) - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3[1] = *(undefined4 *)(iVar4 + 4 + (int)puVar3);
      puVar3 = puVar3 + 2;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



// 00b4ead0  Vec_AssignPairs

/* AI name (med): assigns 8-byte pairs */

void Vec_AssignPairs(int *param_1)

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
      Pool_FreeBlock(*in_ECX,uVar1 * 8,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar2 = Alloc_FreeSized(param_1[1] * 8,0x15);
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



// 00b4eb70  Vec_AssignCopyPairs8

/* AI name (med): Assigns 8-byte pairs with TLS reallocation */

void Vec_AssignCopyPairs8(int *param_1)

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
      Pool_FreeBlock(*in_ECX,uVar1 * 8,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar2 = Alloc_FreeSized(param_1[1] * 8,0x15);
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



// 00b4ec50  hkPackfileData::vf00

void hkPackfileData::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x13);
  }
  return;
}



// 00b4ecc0  FUN_00b4ecc0

/* AI guess (low): List_ForEachLockedCall - walks list calling helper with lock held
   AI guess (low): List_ForEachLockedCall - Walks list calling helper with lock held */

void FUN_00b4ecc0(void)

{
  int *piVar1;
  int iVar2;
  int *in_EAX;
  undefined1 local_c [12];
  
  FUN_00b465e0();
  Pool_AllocZero0x80();
  iVar2 = *in_EAX;
  while (iVar2 != 0) {
    FUN_00b46ad0(iVar2,local_c);
    piVar1 = in_EAX + 1;
    in_EAX = in_EAX + 1;
    iVar2 = *piVar1;
  }
  Tls_GetCurrentSlot();
  return;
}



// 00b4ed10  Havok_GetClassRegistry

/* AI name (med): looks up class registry by Havok version strings */

int * Havok_GetClassRegistry(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined **ppuVar3;
  
  piVar2 = param_1;
  iVar1 = Table_GetIndexedValue(param_1,&param_1);
  if (iVar1 == 0) {
    return param_1;
  }
  ppuVar3 = &PTR_s_Havok_3_0_0_00f2f0a0;
  do {
    iVar1 = Str_CompareOrdinal(piVar2,*ppuVar3);
    if (iVar1 == 0) {
      iVar1 = Str_CompareOrdinal(piVar2,"Havok-4.5.0-r1");
      if (iVar1 == 0) {
        piVar2 = (int *)(**(code **)(*DAT_0198694c + 0xc))();
        if ((short)piVar2[1] != 0) {
          *(short *)((int)piVar2 + 6) = *(short *)((int)piVar2 + 6) + 1;
          Hash_InsertStringKey(*ppuVar3,piVar2);
          return piVar2;
        }
      }
      else {
        TlsGetValue(DAT_0195b754);
        iVar1 = Alloc_FreeSized(0x14,0x13);
        *(undefined2 *)(iVar1 + 4) = 0x14;
        piVar2 = (int *)hkClassNameRegistry::ctor_dtor();
        FUN_00b4ecc0();
        (**(code **)(*piVar2 + 0x10))(ppuVar3[1]);
      }
      Hash_InsertStringKey(*ppuVar3,piVar2);
      return piVar2;
    }
    ppuVar3 = ppuVar3 + 2;
  } while (*ppuVar3 != (undefined *)0x0);
  return (int *)0x0;
}



// 00b4ee30  hkVersionRegistry::ctor_dtor

void hkVersionRegistry::ctor_dtor(void)

{
  undefined *puVar1;
  undefined **ppuVar2;
  undefined4 *in_ECX;
  uint uVar3;
  int iVar4;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  uVar3 = 0;
  ppuVar2 = &PTR_PTR_010f4170;
  puVar1 = PTR_PTR_010f4170;
  while (puVar1 != (undefined *)0x0) {
    ppuVar2 = ppuVar2 + 1;
    uVar3 = uVar3 + 1;
    puVar1 = *ppuVar2;
  }
  iVar4 = 0;
  ppuVar2 = &PTR_PTR_010f4170;
  puVar1 = PTR_PTR_010f4170;
  while (puVar1 != (undefined *)0x0) {
    ppuVar2 = ppuVar2 + 1;
    iVar4 = iVar4 + 1;
    puVar1 = *ppuVar2;
  }
  in_ECX[4] = uVar3 | 0x80000000;
  in_ECX[2] = &PTR_PTR_010f4170;
  in_ECX[3] = iVar4;
  Table_AllocFilledBuffer();
  return;
}



// 00b4eea0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  undefined4 uStack_4;
  
  *in_ECX = hkVersionRegistry::vftable;
  uStack_4 = in_ECX;
  uVar2 = Array_IsAllMinusOne();
  Obj_StoreLessEqualLimit((int)&uStack_4 + 3,uVar2);
  if (uStack_4._3_1_ != '\0') {
    do {
      puVar3 = (undefined4 *)FUN_00bdaed0(uVar2);
      if ((*(short *)(puVar3 + 1) != 0) &&
         (*(short *)((int)puVar3 + 6) = *(short *)((int)puVar3 + 6) + -1,
         *(short *)((int)puVar3 + 6) == 0)) {
        (**(code **)*puVar3)(1);
      }
      uVar2 = Array_SkipFreeSlots(uVar2);
      Obj_StoreLessEqualLimit((int)&uStack_4 + 3,uVar2);
    } while (uStack_4._3_1_ != '\0');
  }
  Havok::hk_00bdb290();
  Tls_AllocArray12();
  iVar1 = in_ECX[4];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[2],iVar1 * 4,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00b4ef60  FUN_00b4ef60

/* AI guess (low): Collision_PartitionPairsByBounds - Partitions element pairs into two lists
   AI guess (low): Collision_PartitionPairsByBounds - partitions element pairs into two lists */

undefined4 FUN_00b4ef60(undefined4 param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  int iVar9;
  code *pcVar10;
  int local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar6 = Str_CompareOrdinal(param_1,param_2);
  if (iVar6 == 0) {
    return 0;
  }
  iVar6 = *(int *)(in_ECX + 0xc);
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  if (0 < iVar6) {
    Buffer_ReallocWithCopy(&local_c,iVar6,4);
    iVar7 = 0;
    do {
      *(undefined4 *)(local_c + iVar7 * 4) = 0xffffffff;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar6);
  }
  iVar7 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0x80000000;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x80000000;
  local_8 = iVar6;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      iVar6 = Str_CompareOrdinal(param_2,*(undefined4 *)
                                          (*(int *)(*(int *)(in_ECX + 8) + iVar7 * 4) + 4));
      if (iVar6 == 0) {
        iVar6 = Str_CompareOrdinal(param_1,**(undefined4 **)(*(int *)(in_ECX + 8) + iVar7 * 4));
        if (iVar6 == 0) {
          iVar6 = *(int *)(in_ECX + 8);
          if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
            Buffer_GrowDoubleCopy(param_3,4);
          }
          uVar1 = local_28;
          *(undefined4 *)(*param_3 + param_3[1] * 4) = *(undefined4 *)(iVar6 + iVar7 * 4);
          param_3[1] = param_3[1] + 1;
          pcVar10 = TlsGetValue_exref;
          if (-1 < (int)local_28) {
            TlsGetValue(DAT_0195b754);
            Pool_FreeBlock(local_30,uVar1 * 4,0x15);
          }
          if (-1 < (int)local_1c) goto LAB_00b4f3da;
          goto LAB_00b4f3f2;
        }
        if (local_2c == (local_28 & 0x3fffffff)) {
          Buffer_GrowDoubleCopy(&local_30,4);
        }
        *(int *)(local_30 + local_2c * 4) = iVar7;
        local_2c = local_2c + 1;
      }
      else {
        if (local_20 == (local_1c & 0x3fffffff)) {
          Buffer_GrowDoubleCopy(&local_24,4);
        }
        *(int *)(local_24 + local_20 * 4) = iVar7;
        local_20 = local_20 + 1;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(in_ECX + 0xc));
    while (local_2c != 0) {
      local_18 = 0;
      local_14 = 0;
      local_10 = 0x80000000;
      iVar6 = local_18;
      uVar4 = local_14;
      uVar5 = local_10;
      local_18 = local_30;
      local_14 = local_2c;
      uVar2 = local_2c;
      uVar3 = local_28;
      uVar1 = local_20;
      while( true ) {
        local_28 = uVar5;
        local_2c = uVar4;
        local_30 = iVar6;
        uVar1 = uVar1 - 1;
        if ((int)uVar1 < 0) break;
        iVar7 = *(int *)(local_24 + uVar1 * 4);
        iVar9 = 0;
        iVar8 = local_18;
        iVar6 = local_30;
        uVar4 = local_2c;
        local_10 = local_28;
        uVar5 = local_28;
        if (0 < (int)local_14) {
          do {
            local_14 = uVar4;
            local_18 = iVar6;
            local_28 = uVar3;
            local_2c = uVar2;
            local_30 = iVar8;
            iVar6 = *(int *)(local_30 + iVar9 * 4);
            iVar8 = Str_CompareOrdinal(*(undefined4 *)
                                        (*(int *)(*(int *)(in_ECX + 8) + iVar7 * 4) + 4),
                                       **(undefined4 **)(*(int *)(in_ECX + 8) + iVar6 * 4));
            if (iVar8 == 0) {
              *(int *)(local_c + iVar7 * 4) = iVar6;
              iVar6 = Str_CompareOrdinal(**(undefined4 **)(*(int *)(in_ECX + 8) + iVar7 * 4),param_1
                                        );
              pcVar10 = TlsGetValue_exref;
              uVar2 = local_10;
              if (iVar6 == 0) goto joined_r0x00b4f31c;
              if (local_14 == (local_10 & 0x3fffffff)) {
                Buffer_GrowDoubleCopy(&local_18,4);
              }
              *(int *)(local_18 + local_14 * 4) = iVar7;
              local_14 = local_14 + 1;
              local_20 = local_20 - 1;
              *(undefined4 *)(local_24 + uVar1 * 4) = *(undefined4 *)(local_24 + local_20 * 4);
            }
            iVar9 = iVar9 + 1;
            iVar8 = local_30;
            uVar2 = local_2c;
            uVar3 = local_28;
            iVar6 = local_18;
            uVar4 = local_14;
            uVar5 = local_10;
            local_18 = local_30;
            local_14 = local_2c;
          } while (iVar9 < (int)local_2c);
        }
      }
      local_10 = uVar3;
      if (-1 < (int)uVar3) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(local_18,uVar3 * 4,0x15);
      }
    }
  }
  uVar1 = local_28;
  local_2c = 0;
  if (-1 < (int)local_28) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_30,uVar1 * 4,0x15);
  }
  uVar1 = local_1c;
  if (-1 < (int)local_1c) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_24,uVar1 * 4,0x15);
  }
  iVar6 = local_4;
  if (-1 < local_4) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_c,iVar6 * 4,0x15);
  }
  return 1;
joined_r0x00b4f31c:
  while( true ) {
    TlsGetValue_exref = pcVar10;
    local_10 = uVar2;
    if (iVar7 == -1) break;
    iVar6 = *(int *)(in_ECX + 8);
    if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
      Buffer_GrowDoubleCopy(param_3,4);
    }
    *(undefined4 *)(*param_3 + param_3[1] * 4) = *(undefined4 *)(iVar6 + iVar7 * 4);
    param_3[1] = param_3[1] + 1;
    iVar7 = *(int *)(iVar7 * 4 + local_c);
    pcVar10 = TlsGetValue_exref;
    uVar2 = local_10;
  }
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_18,uVar2 * 4,0x15);
  }
  uVar1 = local_28;
  if (-1 < (int)local_28) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_30,uVar1 * 4,0x15);
  }
  if (-1 < (int)local_1c) {
LAB_00b4f3da:
    uVar1 = local_1c;
    (*pcVar10)(DAT_0195b754);
    Pool_FreeBlock(local_24,uVar1 * 4,0x15);
  }
LAB_00b4f3f2:
  iVar6 = local_4;
  if (-1 < local_4) {
    (*pcVar10)(DAT_0195b754);
    Pool_FreeBlock(local_10,iVar6 * 4,0x15);
  }
  return 0;
}



// 00b4f480  Thunk_CallBdb2f0_00b4f480

/* AI guess (low): Wrap_CallBDB2F0 - thin wrapper forwarding to FUN_00bdb2f0
   AI name (med): Forwards to FUN_00bdb2f0 */

void Thunk_CallBdb2f0_00b4f480(void)

{
  Table_AllocFilledBuffer();
  return;
}



// 00b4f610  hkSingleton<hkVersionRegistry>::vf00

void hkSingleton<hkVersionRegistry>::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x16);
  }
  return;
}



// 00b4f650  Vec_PushBackDword

/* AI name (med): pushes dword into array, grows via 00a4dc60 */

void Vec_PushBackDword(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00b4f6f0  hkVersionRegistry::vf00

void hkVersionRegistry::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x16);
  }
  return;
}



// 00b4f740  FUN_00b4f740

/* AI guess (low): Iter_AnyTrueWithStride - loops with stride returning true if any match
   AI guess (low): Iter_AnyTrueWithStride - Loops with stride, returns true if any match
   AI guess (low): Iter_AnyTrueWithStride - loops with stride, returns true if any match */

undefined4 FUN_00b4f740(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  
  iVar1 = Get_Field0x08();
  iVar3 = 0;
  if (0 < unaff_EBX) {
    do {
      iVar2 = Render_WalkCommandList(param_1,param_2,param_3);
      if (iVar2 == 1) {
        return 1;
      }
      iVar3 = iVar3 + 1;
      param_1 = param_1 + iVar1;
    } while (iVar3 < unaff_EBX);
  }
  return 0;
}



// 00b4f790  Vec_AppendFillPairs

/* AI name (med): Appends count pairs filled with value and key */

void Vec_AppendFillPairs(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  int iVar3;
  int unaff_EBX;
  
  iVar2 = in_EAX[1];
  iVar1 = unaff_EBX + iVar2;
  if ((int)(in_EAX[2] & 0x3fffffffU) < iVar1) {
    Buffer_ReallocWithCopy();
  }
  iVar2 = *in_EAX + iVar2 * 8;
  iVar3 = 0;
  in_EAX[1] = iVar1;
  if (0 < unaff_EBX) {
    do {
      *(int *)(iVar2 + iVar3 * 8) = param_1;
      *(undefined4 *)(iVar2 + 4 + iVar3 * 8) = param_2;
      iVar3 = iVar3 + 1;
      param_1 = param_1 + 4;
    } while (iVar3 < unaff_EBX);
  }
  return;
}



// 00b4f7f0  Vec_InsertPairs

/* AI guess (low): Vec_InsertPairs - inserts count pair entries at index
   AI guess (low): Vec_InsertPairs - Inserts count pair entries at index
   AI name (med): inserts count pair entries at index */

void Vec_InsertPairs(int param_1)

{
  int iVar1;
  int *in_EAX;
  undefined4 *puVar2;
  int iVar3;
  int unaff_EBX;
  
  iVar1 = in_EAX[1];
  iVar3 = unaff_EBX + iVar1;
  if ((int)(in_EAX[2] & 0x3fffffffU) < iVar3) {
    Buffer_ReallocWithCopy();
  }
  in_EAX[1] = iVar3;
  iVar3 = *in_EAX + iVar1 * 8;
  if (0 < unaff_EBX) {
    puVar2 = (undefined4 *)(iVar3 + 4);
    iVar3 = param_1 - iVar3;
    do {
      puVar2[-1] = param_1;
      *puVar2 = *(undefined4 *)(iVar3 + (int)puVar2);
      param_1 = param_1 + 8;
      puVar2 = puVar2 + 2;
      unaff_EBX = unaff_EBX + -1;
    } while (unaff_EBX != 0);
  }
  return;
}



// 00b4f850  Render_WalkCommandList

/* Source: r.cpp
   AI guess (low): Render_WalkCommandList - walks command list with switch on node type, source
   r.cpp
   AI name (med): Walks command list switching on node type */

undefined4 Render_WalkCommandList(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_210;
  undefined1 local_200 [512];
  
  local_210 = 0;
  iVar1 = Table_SumChainCounts();
  if (0 < iVar1) {
    do {
      iVar1 = Table_EntryAtOffset(local_210);
      piVar4 = (int *)((uint)*(ushort *)(iVar1 + 0x12) + param_1);
      uVar2 = param_3;
      switch(*(undefined1 *)(iVar1 + 0xc)) {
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
      case 0x13:
      case 0x15:
      case 0x18:
      case 0x1d:
      case 0x1e:
        break;
      case 0x14:
        if (*(char *)(iVar1 + 0xd) == '\x19') {
          iVar1 = Accessor_GetShortField0E();
          if (iVar1 != 0) {
            Accessor_GetShortField0E();
          }
          uVar2 = Accessor_GetField4();
          Vec_AppendFillPairs(piVar4,uVar2);
        }
        break;
      case 0x16:
      case 0x17:
      case 0x1a:
        iVar1 = Getter_ByteAt0xD();
        piVar5 = (int *)*piVar4;
        if (piVar5 != (int *)0x0) {
          if (iVar1 == 0x14) {
            uVar2 = Accessor_GetField4();
            Vec_AppendFillPairs(*piVar4,uVar2);
          }
          else {
            if (iVar1 == 0x19) {
              iVar1 = Accessor_GetField4(param_3);
              piVar4 = (int *)*piVar4;
              goto LAB_00b4f95b;
            }
            if (iVar1 == 0x1c) goto LAB_00b4f9b8;
          }
        }
        break;
      case 0x19:
        iVar1 = Accessor_GetField4();
        iVar3 = Accessor_GetShortField0E();
        if (iVar3 != 0) {
          Accessor_GetShortField0E();
        }
LAB_00b4f95b:
        iVar1 = FUN_00b4f740(piVar4,iVar1,uVar2);
        if (iVar1 == 1) {
          return 1;
        }
        break;
      case 0x1b:
        if (((int *)piVar4[1] != (int *)0x0) && (iVar1 = *piVar4, iVar1 != 0)) {
          piVar4 = (int *)piVar4[1];
          goto LAB_00b4f95b;
        }
        break;
      case 0x1c:
        iVar1 = Accessor_GetShortField0E();
        if (iVar1 != 0) {
          Accessor_GetShortField0E();
        }
        piVar5 = piVar4;
LAB_00b4f9b8:
        Vec_InsertPairs(piVar5);
        break;
      default:
        hkErrStream::ctor_dtor(local_200,0x200);
        Log_WriteStringOrNull("Unknown class member found during write of data.");
        (**(code **)(*DAT_0195b8f4 + 8))
                  (3,0x641e3e03,local_200,".\\util\\hkObjectInspector.cpp",0xfd);
        hkBaseObject::ctor_dtor();
        return 1;
      }
      local_210 = local_210 + 1;
      iVar1 = Table_SumChainCounts();
    } while (local_210 < iVar1);
  }
  return 0;
}



// 00b4faa0  Tree_RecursiveFindLeaf

/* AI guess (low): Tree_RecursiveFindLeaf - recursive traversal calling match callback
   AI guess (low): Tree_RecursiveFindLeaf - Recursive traversal calling match callback
   AI name (med): recursive traversal calling match callback */

undefined4 Tree_RecursiveFindLeaf(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_c;
  int local_8;
  int local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  iVar2 = Render_WalkCommandList(param_1,param_2,&local_c);
  iVar4 = local_4;
  if ((iVar2 != 0) ||
     (iVar2 = (**(code **)(*param_3 + 4))(param_1,param_2,&local_c), iVar4 = local_4, iVar2 != 0)) {
joined_r0x00b4fb72:
    if (-1 < iVar4) {
      local_4 = iVar4;
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(local_c,iVar4 * 8,0x15);
    }
    return 1;
  }
  iVar2 = 0;
  if (0 < local_8) {
    iVar4 = local_c;
    do {
      piVar1 = *(int **)(iVar4 + iVar2 * 8);
      if (*piVar1 != 0) {
        iVar3 = Tree_RecursiveFindLeaf(*piVar1,*(undefined4 *)(iVar4 + 4 + iVar2 * 8),param_3);
        iVar4 = local_4;
        if (iVar3 == 1) goto joined_r0x00b4fb72;
        iVar4 = local_c;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_8);
  }
  iVar4 = local_4;
  if (-1 < local_4) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_c,iVar4 * 8,0x15);
  }
  return 0;
}



// 00b4fd70  Havok::hk_00b4fd70

void Havok::hk_00b4fd70(int param_1,int *param_2)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  
  iVar6 = param_1 + *(int *)(in_ECX + 0x24);
  iVar7 = 0;
  if (0 < *(int *)(in_ECX + 0x28) - *(int *)(in_ECX + 0x24)) {
    do {
      iVar4 = *(int *)(iVar7 + iVar6);
      if (iVar4 == -1) {
        return;
      }
      pcVar1 = (char *)(iVar7 + 4 + iVar6);
      uVar5 = 0;
      cVar3 = *pcVar1;
      while (cVar3 != '\0') {
        uVar5 = uVar5 + 1;
        cVar3 = pcVar1[uVar5];
      }
      for (; (uVar5 & 3) != 0; uVar5 = uVar5 + 1) {
      }
      iVar7 = iVar7 + 4 + uVar5;
      if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
        Buffer_GrowDoubleCopy(param_2,8);
      }
      piVar2 = (int *)(*param_2 + param_2[1] * 8);
      param_2[1] = param_2[1] + 1;
      *piVar2 = (int)pcVar1;
      piVar2[1] = iVar4 + param_1;
    } while (iVar7 < *(int *)(in_ECX + 0x28) - *(int *)(in_ECX + 0x24));
  }
  return;
}



// 00b4fe20  Havok::hk_00b4fe20

void Havok::hk_00b4fe20(int param_1,int *param_2)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  
  iVar6 = param_1 + *(int *)(in_ECX + 0x28);
  iVar7 = 0;
  if (0 < *(int *)(in_ECX + 0x2c) - *(int *)(in_ECX + 0x28)) {
    do {
      iVar4 = *(int *)(iVar7 + iVar6);
      if (iVar4 == -1) {
        return;
      }
      pcVar1 = (char *)(iVar7 + 4 + iVar6);
      uVar5 = 0;
      cVar3 = *pcVar1;
      while (cVar3 != '\0') {
        uVar5 = uVar5 + 1;
        cVar3 = pcVar1[uVar5];
      }
      for (; (uVar5 & 3) != 0; uVar5 = uVar5 + 1) {
      }
      iVar7 = iVar7 + 4 + uVar5;
      if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
        Buffer_GrowDoubleCopy(param_2,8);
      }
      piVar2 = (int *)(*param_2 + param_2[1] * 8);
      param_2[1] = param_2[1] + 1;
      *piVar2 = (int)pcVar1;
      piVar2[1] = iVar4 + param_1;
    } while (iVar7 < *(int *)(in_ECX + 0x2c) - *(int *)(in_ECX + 0x28));
  }
  return;
}



// 00b4ff40  hkBuiltinTypeRegistry::vf05

void hkBuiltinTypeRegistry::vf05(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *in_ECX;
  int unaff_EBX;
  
  piVar2 = (int *)(**(code **)(*in_ECX + 0xc))();
  iVar1 = *piVar2;
  uVar3 = Accessor_ReadFirstDword();
  (**(code **)(iVar1 + 8))(param_2,uVar3);
  piVar2 = (int *)(**(code **)(*in_ECX + 8))();
  (**(code **)(*piVar2 + 8))(unaff_EBX);
  piVar2 = (int *)(**(code **)(*in_ECX + 0x10))();
  (**(code **)(*piVar2 + 8))(*(undefined4 *)(unaff_EBX + 0xc),param_2);
  return;
}



// 00b4fff0  Thunk_CallBdb2f0_00b4fff0

/* AI guess (low): Wrap_CallBdb2f0 - tail-calls FUN_00bdb2f0
   AI name (med): Tail-calls FUN_00bdb2f0 */

void Thunk_CallBdb2f0_00b4fff0(void)

{
  Table_AllocFilledBuffer();
  return;
}



// 00b50000  hkFinishLoadedObjectRegistry::ctor_dtor

void hkFinishLoadedObjectRegistry::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  Table_AllocFilledBuffer();
  return;
}



// 00b500c0  Thunk_HashInsertStringKey_00b500c0

/* AI guess (low): Wrap_ForwardRelease_00b500c0 - Forwards pointer pair to release helper
   AI name (med): Forwards pointer pair to hash insert helper */

void Thunk_HashInsertStringKey_00b500c0(undefined4 *param_1)

{
  Hash_InsertStringKey(*param_1,param_1);
  return;
}



// 00b500e0  Registry_LookupAndInvoke

/* AI guess (low): Registry_LookupAndInvoke - looks up registry entry and invokes its callback
   AI guess (low): Registry_LookupAndInvoke - Looks up registry entry and invokes its callback
   AI name (med): looks up registry entry and invokes its callback */

int Registry_LookupAndInvoke(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Hash_LookupStringKeyOrDefault(param_2,0);
  if ((iVar1 != 0) && (*(code **)(iVar1 + 4) != (code *)0x0)) {
    (**(code **)(iVar1 + 4))(param_1);
  }
  return iVar1;
}



// 00b50110  hkRenamedClassNameRegistry::vf05_dup

void hkRenamedClassNameRegistry::vf05_dup(char param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = Array_IsAllMinusOne();
  Obj_StoreLessEqualLimit(&param_1,uVar1);
  while (param_1 != '\0') {
    uVar2 = FUN_00bdaed0(uVar1);
    uVar3 = FUN_00bdaec0(uVar1);
    Hash_InsertStringKey(uVar3,uVar2);
    uVar1 = Array_SkipFreeSlots(uVar1);
    Obj_StoreLessEqualLimit(&param_1,uVar1);
  }
  return;
}



// 00b50180  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  Tls_AllocArray12();
  *in_ECX = vftable;
  return;
}



// 00b501a0  hkVtableClassRegistry::ctor_dtor

void hkVtableClassRegistry::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  Pool_AllocZero0x80();
  return;
}



// 00b501c0  hkVtableClassRegistry::vf02

void hkVtableClassRegistry::vf02(void)

{
  HashSet_Insert();
  return;
}



// 00b501d0  hkVtableClassRegistry::vf03

void hkVtableClassRegistry::vf03(undefined4 *param_1)

{
  HashTable_FindValue(*param_1,0);
  return;
}



// 00b501f0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  Tls_GetCurrentSlot();
  *in_ECX = vftable;
  return;
}



// 00b50280  hkSingleton<hkBuiltinTypeRegistry>::vf00

void hkSingleton<hkBuiltinTypeRegistry>::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x16);
  }
  return;
}



// 00b502c0  hkFinishLoadedObjectRegistry::vf00

void hkFinishLoadedObjectRegistry::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  Tls_AllocArray12();
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x13);
  }
  return;
}



// 00b50300  hkVtableClassRegistry::vf00

void hkVtableClassRegistry::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  Tls_GetCurrentSlot();
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x13);
  }
  return;
}



// 00b50440  hkDefaultBuiltinTypeRegistry::vf02

undefined4 hkDefaultBuiltinTypeRegistry::vf02(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xc);
}



// 00b50450  hkDefaultBuiltinTypeRegistry::vf03

undefined4 hkDefaultBuiltinTypeRegistry::vf03(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 8);
}



// 00b50460  hkDefaultBuiltinTypeRegistry::vf04

undefined4 hkDefaultBuiltinTypeRegistry::vf04(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x10);
}



// 00b50470  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[2];
  *in_ECX = hkDefaultBuiltinTypeRegistry::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)in_ECX[3];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)in_ECX[4];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  *in_ECX = vftable;
  return;
}



// 00b504f0  hkDefaultBuiltinTypeRegistry::vf00

void hkDefaultBuiltinTypeRegistry::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x16);
  }
  return;
}



// 00b50520  hkBuiltinTypeRegistry::vf00

void hkBuiltinTypeRegistry::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x16);
  }
  return;
}



// 00b50590  Thunk_00BDB2F0

/* AI name (med): Forwards call to 00BDB2F0 */

void Thunk_00BDB2F0(void)

{
  Table_AllocFilledBuffer();
  return;
}



// 00b50680  hkRelocationInfo::StringPool::ctor_dtor

void hkRelocationInfo::StringPool::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x30) == 0) {
    TlsGetValue(DAT_0195b754);
    puVar2 = (undefined4 *)Alloc_FreeSized(0x14,5);
    *(undefined2 *)(puVar2 + 1) = 0x14;
    *(undefined2 *)((int)puVar2 + 6) = 1;
    *puVar2 = vftable;
    Table_AllocFilledBuffer();
    *(undefined4 **)(in_ECX + 0x30) = puVar2;
  }
  uVar4 = param_2;
  iVar3 = Table_GetIndexedValue(param_2,&param_2);
  if (iVar3 == 0) {
    uVar4 = param_2;
  }
  else {
    uVar4 = Str_DuplicateToTls(uVar4);
    Hash_InsertStringKey(uVar4,uVar4);
  }
  if (*(uint *)(in_ECX + 0x28) == (*(uint *)(in_ECX + 0x2c) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x24),8);
  }
  iVar3 = *(int *)(in_ECX + 0x28);
  iVar1 = *(int *)(in_ECX + 0x24);
  *(undefined4 *)(iVar1 + iVar3 * 8) = param_1;
  *(undefined4 *)(iVar1 + 4 + iVar3 * 8) = uVar4;
  *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + 1;
  return;
}



// 00b50730  Dtor_FreeTlsArrays

/* AI name (med): frees four TLS-allocated arrays */

void Dtor_FreeTlsArrays(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_ECX;
  
  if ((undefined4 *)in_ECX[0xc] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0xc])(1);
  }
  iVar1 = in_ECX[0xb];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[9],iVar1 * 8,0x15);
  }
  iVar1 = in_ECX[8];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[6],iVar1 * 8,0x15);
  }
  uVar2 = in_ECX[5];
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],(uVar2 & 0x3fffffff) * 0xc,0x15);
  }
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 * 8,0x15);
  }
  return;
}



// 00b50800  hkRelocationInfo::StringPool::ctor_dtor

void hkRelocationInfo::StringPool::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  Table_AllocFilledBuffer();
  return;
}



// 00b50870  Vec_PushBackPair

/* AI name (med): appends 8-byte pair to vector */

void Vec_PushBackPair(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  *(undefined4 *)(iVar2 + iVar1 * 8) = *param_1;
  *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = param_1[1];
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00b50900  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  char local_5;
  undefined4 *local_4;
  
  *in_ECX = hkRelocationInfo::StringPool::vftable;
  local_4 = in_ECX;
  uVar1 = Array_IsAllMinusOne();
  Obj_StoreLessEqualLimit(&local_5,uVar1);
  if (local_5 != '\0') {
    do {
      uVar2 = FUN_00bdaec0(uVar1);
      TlsGetValue(DAT_0195b754);
      Heap_FreeWithPoison(uVar2);
      uVar1 = Array_SkipFreeSlots(uVar1);
      Obj_StoreLessEqualLimit(&local_5,uVar1);
    } while (local_5 != '\0');
    in_ECX = local_4;
  }
  Tls_AllocArray12();
  *in_ECX = vftable;
  return;
}



// 00b509a0  hkRelocationInfo::StringPool::vf00

void hkRelocationInfo::StringPool::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),5);
  }
  return;
}



// 00b50a10  hkPlatformObjectWriter::vf03

bool hkPlatformObjectWriter::vf03(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0xc))(param_2,param_3);
  return iVar1 != param_3;
}



// 00b50a40  Havok::hk_00b50a40

int Havok::hk_00b50a40(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 8) + 0xc;
}



// 00b50a50  hkPlatformObjectWriter::vf02

bool hkPlatformObjectWriter::vf02
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int in_ECX;
  undefined4 uVar6;
  int local_44 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    uVar1 = param_3;
  }
  else {
    uVar1 = Havok::hk_00b50f10(param_3,*(int *)(in_ECX + 8) + 0xc);
  }
  hkOffsetOnlyStreamWriter::ctor_dtor();
  if (*(int *)(in_ECX + 0xc) != 0) {
    uVar2 = Accessor_ReadFirstDword("hkClass");
    iVar3 = Str_CompareOrdinal(uVar2);
    if (iVar3 == 0) {
      uVar2 = Havok::hk_00b50f10(param_2,*(int *)(in_ECX + 8) + 0xc);
      uVar6 = 0;
      uVar4 = (**(code **)(*param_1 + 0x1c))(0);
      hkOffsetOnlyStreamWriter::vf06(uVar4,uVar6);
      uStack_2c = 0x80000000;
      uStack_20 = 0x80000000;
      uStack_14 = 0x80000000;
      uStack_8 = 0x80000000;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_10 = 0;
      uStack_c = 0;
      uStack_4 = 0;
      (**(code **)(**(int **)(in_ECX + 8) + 8))(uVar2,param_3,param_1,uVar1,&uStack_34);
      param_1 = local_44;
      Dtor_FreeTlsArrays();
    }
  }
  (**(code **)(**(int **)(in_ECX + 8) + 8))(param_2,param_3,param_1,uVar1,param_4);
  pcVar5 = (char *)(**(code **)(*param_1 + 8))(&uStack_8);
  return *pcVar5 == '\0';
}



// 00b50b80  hkPlatformObjectWriter::ctor_dtor

void hkPlatformObjectWriter::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  undefined1 local_4 [4];
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  TlsGetValue(DAT_0195b754);
  iVar1 = Alloc_FreeSized(0x18,0x13);
  *(undefined2 *)(iVar1 + 4) = 0x18;
  FUN_00b465f0(&DAT_01164460);
  iVar1 = hkObjectCopier::ctor_dtor(local_4,param_1,0);
  in_ECX[2] = iVar1;
  if ((((*(char *)(iVar1 + 0xc) != (char)DAT_01164460) ||
       (*(char *)(iVar1 + 0xd) != (char)((uint)DAT_01164460 >> 8))) ||
      (*(char *)(iVar1 + 0xe) != DAT_01164460._2_1_)) ||
     (*(char *)(iVar1 + 0xf) != DAT_01164460._3_1_)) {
    pvVar2 = TlsGetValue(DAT_0195b754);
    puVar3 = *(undefined4 **)((int)pvVar2 + 0x58);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)Pool_InsertNodeBucket(4);
    }
    else {
      *(int *)((int)pvVar2 + 0x5c) = *(int *)((int)pvVar2 + 0x5c) + -1;
      *(undefined4 *)((int)pvVar2 + 0x58) = *puVar3;
    }
    if (puVar3 != (undefined4 *)0x0) {
      Pool_AllocZero0x80();
      Pool_AllocZero0x80();
      puVar3[6] = 0;
      puVar3[7] = 0;
      puVar3[8] = 0x80000000;
      in_ECX[3] = puVar3;
      return;
    }
  }
  in_ECX[3] = 0;
  return;
}



// 00b50c70  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[2];
  *in_ECX = hkPlatformObjectWriter::vftable;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  puVar1 = (undefined4 *)in_ECX[3];
  if (puVar1 != (undefined4 *)0x0) {
    Havok::hk_00b50fd0();
    pvVar2 = TlsGetValue(DAT_0195b754);
    if (*(int *)((int)pvVar2 + 0x34) <= *(int *)((int)pvVar2 + 0x5c)) {
      FUN_00a49bd0(4,0);
    }
    *(int *)((int)pvVar2 + 0x5c) = *(int *)((int)pvVar2 + 0x5c) + 1;
    *puVar1 = *(undefined4 *)((int)pvVar2 + 0x58);
    *(undefined4 **)((int)pvVar2 + 0x58) = puVar1;
  }
  *in_ECX = vftable;
  return;
}



// 00b50ce0  Thunk_AllocZero0x80_00b50ce0

/* AI guess (low): Wrap_Unk00a4d860 - single forwarding call
   AI name (med): Single forwarding call to FUN_00a4d860 */

void Thunk_AllocZero0x80_00b50ce0(void)

{
  Pool_AllocZero0x80();
  return;
}



// 00b50f10  Havok::hk_00b50f10

undefined4 Havok::hk_00b50f10(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = param_1;
  iVar1 = hk_00a4cd90(param_1,&param_1);
  if (iVar1 == 0) {
    return param_1;
  }
  uVar2 = hk_00b52ca0(uVar2,&DAT_0195b854);
  if (*(uint *)(in_ECX + 0x1c) == (*(uint *)(in_ECX + 0x20) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x18),4);
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x18) + *(int *)(in_ECX + 0x1c) * 4) = uVar2;
  *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + 1;
  FUN_00b46ad0(uVar2,in_ECX + 0xc);
  return uVar2;
}



// 00b50f90  hkObjectWriter::vf00

void hkObjectWriter::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),6);
  }
  return;
}



// 00b50fd0  Havok::hk_00b50fd0

void Havok::hk_00b50fd0(void)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x1c)) {
    do {
      uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x18) + iVar2 * 4);
      TlsGetValue(DAT_0195b754);
      Heap_FreeWithPoison(uVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x1c));
  }
  iVar2 = *(int *)(in_ECX + 0x20);
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*(undefined4 *)(in_ECX + 0x18),iVar2 * 4,0x15);
  }
  Tls_GetCurrentSlot();
  Tls_GetCurrentSlot();
  return;
}



// 00b51050  FUN_00b51050

/* AI guess (low): Obj_ResetRange - calls two helpers then resets three fields
   AI guess (low): Obj_ResetRange - Calls two helpers then resets three fields */

void FUN_00b51050(void)

{
  int in_ECX;
  
  Pool_AllocZero0x80();
  Pool_AllocZero0x80();
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0x80000000;
  return;
}



// 00b510d0  hkPlatformObjectWriter::vf00

void hkPlatformObjectWriter::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),6);
  }
  return;
}



// 00b51160  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  return;
}



// 00b51170  Query_ValueOrOne

/* AI guess (low): Query_ValueOrOne - Returns one if helper is zero, else helper result
   AI name (med): returns one if helper is zero, else helper result */

undefined4 Query_ValueOrOne(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Accessor_GetShortField0E();
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = Accessor_GetShortField0E();
  return uVar2;
}



// 00b51190  hkObjectCopier::ctor_dtor

void hkObjectCopier::ctor_dtor(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  *in_ECX = vftable;
  in_ECX[2] = *param_1;
  in_ECX[3] = *param_2;
  in_ECX[4] = param_3;
  *(bool *)(in_ECX + 5) = *(char *)((int)in_ECX + 9) != *(char *)((int)in_ECX + 0xd);
  return;
}



// 00b511d0  hkCopier_WritePlainArray

/* Source: r.cpp
   AI name (high): Havok plain data array writer, unknown type error */

void hkCopier_WritePlainArray(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  int in_ECX;
  uint in_EDX;
  undefined1 local_200 [512];
  
  switch(in_EAX) {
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
    goto switchD_00b511e5_caseD_1;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
    in_ECX = in_ECX * (in_EDX >> 2);
    in_EDX = 4;
switchD_00b511e5_caseD_1:
    Mem_CopyEndianSwapped(param_2,in_EDX,in_ECX);
    return;
  default:
    hkErrStream::ctor_dtor(local_200,0x200);
    Log_WriteStringOrNull("Unknown class member found during write of plain data array.");
    (**(code **)(*DAT_0195b8f4 + 8))(3,0x747e1e03,local_200,".\\copier\\hkObjectCopier.cpp",0xfb);
    hkBaseObject::ctor_dtor();
    return;
  }
}



// 00b512a0  FUN_00b512a0

/* AI guess (low): Havok_StreamWriteEntry - Appends entry to array, writes via substream writer
   AI guess (low): Stream_WriteEntry - Appends entry to array, writes via substream writer
   AI guess (low): Stream_WriteEntry - appends entry to array, writes via substream writer */

undefined4 FUN_00b512a0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *unaff_ESI;
  
  piVar3 = (int *)Accessor_GetField8B();
  uVar4 = (**(code **)(*piVar3 + 0x1c))();
  if (unaff_ESI[1] == (unaff_ESI[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = unaff_ESI[1];
  iVar2 = *unaff_ESI;
  *(undefined4 *)(iVar2 + iVar1 * 8) = param_1;
  *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = uVar4;
  unaff_ESI[1] = unaff_ESI[1] + 1;
  Str_CountChars();
  hkSubStreamWriter::vf03_dup();
  return 0;
}



// 00b51300  FUN_00b51300

/* AI guess (low): Tls_GetOrDefault - TLS lookup with helper fallback
   AI guess (low): Mem_CopyEndianSwapTls - TLS lookup with endian-swap copy helper */

void FUN_00b51300(undefined4 param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_EBX;
  int unaff_EDI;
  
  if (param_2 == 4) {
    Mem_CopyEndianSwapped(unaff_EBX,4,unaff_EDI);
    return;
  }
  piVar2 = TlsGetValue(DAT_0195b754);
  iVar3 = piVar2[8];
  uVar5 = unaff_EDI * 8 + 0x10U & 0xfffffff0;
  uVar1 = iVar3 + uVar5;
  if ((uint)piVar2[0xb] < uVar1) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(uVar5);
  }
  else {
    piVar2[8] = uVar1;
  }
  iVar4 = 0;
  if (0 < unaff_EDI) {
    do {
      *(undefined4 *)(iVar3 + iVar4 * 8) = *(undefined4 *)(unaff_EBX + iVar4 * 4);
      *(undefined4 *)(iVar3 + 4 + iVar4 * 8) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < unaff_EDI);
  }
  Mem_CopyEndianSwapped(iVar3,param_2,unaff_EDI);
  piVar2 = TlsGetValue(DAT_0195b754);
  piVar2[8] = iVar3;
  if (iVar3 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iVar3);
  }
  return;
}



// 00b513a0  Buf_ResizeZeroFillTls

/* AI name (med): TLS scratch buffer resize with zero fill and copy */

void Buf_ResizeZeroFillTls(int *param_1)

{
  uint in_EAX;
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iStack_10;
  int iStack_c;
  uint uStack_8;
  int iStack_4;
  
  uVar1 = (**(code **)(*param_1 + 0x1c))();
  iStack_10 = 0;
  iStack_c = 0;
  uStack_8 = 0x80000000;
  piVar2 = TlsGetValue(DAT_0195b754);
  iStack_4 = piVar2[8];
  uVar5 = in_EAX + 0x10 & 0xfffffff0;
  uVar4 = iStack_4 + uVar5;
  if ((uint)piVar2[0xb] < uVar4) {
    iStack_4 = (**(code **)(*piVar2 + 0x14))(uVar5);
  }
  else {
    piVar2[8] = uVar4;
  }
  iVar3 = iStack_c;
  uStack_8 = in_EAX | 0x80000000;
  iStack_10 = iStack_4;
  if (iStack_c < (int)in_EAX) {
    if ((int)(in_EAX & 0x3fffffff) < (int)in_EAX) {
      uVar4 = (in_EAX & 0x3fffffff) * 2;
      if ((int)uVar4 <= (int)in_EAX) {
        uVar4 = in_EAX;
      }
      Buffer_ReallocWithCopy(&iStack_10,uVar4,1);
    }
    for (; iVar3 < (int)in_EAX; iVar3 = iVar3 + 1) {
      *(undefined1 *)(iVar3 + iStack_10) = 0;
    }
  }
  uVar1 = in_EAX - 1 & uVar1;
  if (uVar1 != 0) {
    (**(code **)(*param_1 + 0xc))(iStack_10,in_EAX - uVar1);
  }
  iVar3 = iStack_4;
  piVar2 = TlsGetValue(DAT_0195b754);
  piVar2[8] = iVar3;
  if (iVar3 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iVar3);
  }
  if (-1 < (int)uStack_8) {
    uVar4 = uStack_8 & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(iStack_10,uVar4,0x15);
  }
  return;
}



// 00b514d0  Render_DispatchByType

/* Source: r.cpp
   AI guess (low): Render_DispatchByType - switch on type byte, source r.cpp
   AI name (med): Switch on type byte, source r.cpp */

void Render_DispatchByType(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  undefined4 unaff_ESI;
  uint uVar7;
  uint local_21c;
  uint local_218;
  uint local_214;
  uint local_210;
  undefined1 local_20c;
  undefined4 local_20b;
  undefined4 local_207;
  undefined2 local_203;
  undefined1 local_201;
  undefined1 local_200 [512];
  
  cVar1 = *(char *)(param_2 + 0xd);
  uVar7 = 0;
  switch(cVar1) {
  case '\x01':
  case '\x02':
  case '\x03':
  case '\x04':
  case '\x05':
  case '\x06':
  case '\a':
  case '\b':
  case '\t':
  case '\n':
  case '\v':
  case '\f':
  case '\r':
  case '\x0e':
  case '\x0f':
  case '\x10':
  case '\x11':
  case '\x12':
  case '\x18':
    uVar7 = Type_ComputeElementSize();
    break;
  default:
    hkErrStream::ctor_dtor(local_200,0x200);
    Log_WriteStringOrNull("Unknown class member type found!");
    (**(code **)(*DAT_0195b8f4 + 8))(3,0x5ef4e5a4,local_200,".\\copier\\hkObjectCopier.cpp",0xa9);
    hkBaseObject::ctor_dtor();
    break;
  case '\x14':
  case '\x15':
  case '\x1e':
    iVar2 = Accessor_GetShortField0E();
    if (iVar2 == 0) {
      uVar7 = (uint)*(byte *)(in_ECX + 0xc);
    }
    else {
      iVar2 = Accessor_GetShortField0E();
      uVar7 = (uint)*(byte *)(in_ECX + 0xc) * iVar2;
    }
    break;
  case '\x16':
  case '\x17':
  case '\x1a':
  case '\x1b':
    if (cVar1 == '\x1b') {
      uVar7 = (uint)*(byte *)(in_ECX + 0xc);
    }
    uVar7 = uVar7 + 4 + (uint)*(byte *)(in_ECX + 0xc);
    if (cVar1 == '\x16') {
      local_20b = 0;
      local_207 = 0;
      local_203 = 0;
      local_201 = 0;
      local_20c = 0;
      hkSubStreamWriter::vf03_dup(&local_20c,uVar7);
      Stream_WriteU8(0x80000000);
      return;
    }
    break;
  case '\x19':
    Accessor_GetField4();
    iVar2 = Accessor_GetShortField0E();
    if (iVar2 == 0) {
      uVar7 = Get_Field0x08();
    }
    else {
      iVar2 = Accessor_GetShortField0E();
      iVar3 = Get_Field0x08();
      uVar7 = iVar3 * iVar2;
    }
    break;
  case '\x1c':
    iVar2 = Accessor_GetShortField0E();
    if (iVar2 == 0) {
      uVar7 = (uint)*(byte *)(in_ECX + 0xc) * 2;
    }
    else {
      iVar2 = Accessor_GetShortField0E();
      uVar7 = (uint)*(byte *)(in_ECX + 0xc) * iVar2 * 2;
    }
  }
  local_21c = 0;
  local_218 = 0;
  local_214 = 0x80000000;
  piVar4 = TlsGetValue(DAT_0195b754);
  local_210 = piVar4[8];
  uVar6 = uVar7 + 0x10 & 0xfffffff0;
  uVar5 = local_210 + uVar6;
  if ((uint)piVar4[0xb] < uVar5) {
    local_210 = (**(code **)(*piVar4 + 0x14))(uVar6);
  }
  else {
    piVar4[8] = uVar5;
  }
  uVar5 = local_218;
  local_214 = uVar7 | 0x80000000;
  local_21c = local_210;
  if ((int)local_218 < (int)uVar7) {
    if ((int)(uVar7 & 0x3fffffff) < (int)uVar7) {
      uVar6 = (uVar7 & 0x3fffffff) * 2;
      if ((int)uVar6 <= (int)uVar7) {
        uVar6 = uVar7;
      }
      Buffer_ReallocWithCopy(&local_21c,uVar6,1);
    }
    for (; (int)uVar5 < (int)uVar7; uVar5 = uVar5 + 1) {
      *(undefined1 *)(uVar5 + local_21c) = 0;
    }
  }
  local_218 = uVar7;
  hkSubStreamWriter::vf03_dup(local_21c,uVar7);
  uVar7 = local_218;
  piVar4 = TlsGetValue(DAT_0195b754);
  piVar4[8] = uVar7;
  if (uVar7 == piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(uVar7);
  }
  if (-1 < (int)local_21c) {
    uVar7 = local_21c & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(unaff_ESI,uVar7,0x15);
  }
  return;
}



// 00b517a0  FUN_00b517a0

/* Source: r.cpp
   AI guess (low): Scene_WalkTypedNodes - Walks typed nodes via switch, body partial
   AI guess (low): Scene_WalkTypedNodes - walks typed nodes via switch, body partial */

int FUN_00b517a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int in_ECX;
  uint uVar9;
  int iStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  int iStack_244;
  int *local_240;
  int iStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined1 auStack_200 [512];
  
  piVar2 = (int *)Accessor_GetField8B();
  local_240 = piVar2;
  iVar3 = (**(code **)(*piVar2 + 0x1c))();
  iStack_254 = 0;
  iStack_23c = iVar3;
  iVar4 = Table_SumChainCounts();
  if (0 < iVar4) {
    while( true ) {
      puVar5 = (undefined4 *)Table_EntryAtOffset(iStack_254);
      (**(code **)(*piVar2 + 0x18))((uint)*(ushort *)((int)puVar5 + 0x12) + iVar3,0);
      iVar3 = Table_FindEntryByNameB(*puVar5);
      if (((iVar3 == 0) || (cVar1 = *(char *)(puVar5 + 3), *(char *)(iVar3 + 0xc) != cVar1)) ||
         (*(char *)(iVar3 + 0xd) != *(char *)((int)puVar5 + 0xd))) {
        FUN_00a4c5e0(iStack_254,piVar2);
      }
      else {
        iVar3 = (uint)*(ushort *)(iVar3 + 0x12) + param_1;
        switch(cVar1) {
        case '\x01':
        case '\x02':
        case '\x03':
        case '\x04':
        case '\x05':
        case '\x06':
        case '\a':
        case '\b':
        case '\t':
        case '\n':
        case '\v':
        case '\f':
        case '\r':
        case '\x0e':
        case '\x0f':
        case '\x10':
        case '\x11':
        case '\x12':
          Query_ValueOrOne();
          Query_ValueOrOne();
          Type_ComputeElementSize();
          hkCopier_WritePlainArray(param_3,iVar3);
          break;
        case '\x13':
          if (((*(byte *)(in_ECX + 0x10) & 1) == 0) ||
             (iVar3 = FUN_00a4c5e0(iStack_254,local_240), iVar3 != 0)) {
            Render_DispatchByType(param_3,puVar5);
          }
          break;
        case '\x14':
        case '\x15':
        case '\x1d':
          iVar3 = Accessor_GetShortField0E();
          if (iVar3 == 0) {
            iVar3 = 1;
          }
          else {
            iVar3 = Accessor_GetShortField0E();
          }
          uStack_22c = 0;
          uStack_228 = 0;
          if (0 < iVar3) {
            do {
              hkSubStreamWriter::vf03_dup(&uStack_22c,*(undefined1 *)(in_ECX + 0xc));
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          break;
        case '\x16':
        case '\x17':
        case '\x1a':
        case '\x1b':
          if (cVar1 == '\x1b') {
            uStack_224 = 0;
            uStack_220 = 0;
            Mem_CopyEndianSwapped(&uStack_224,*(undefined1 *)(in_ECX + 0xc),1);
            uVar9 = *(uint *)(iVar3 + 8);
          }
          else {
            uVar9 = *(uint *)(iVar3 + 4);
          }
          uStack_234 = 0;
          uStack_230 = 0;
          Mem_CopyEndianSwapped(&uStack_234,*(undefined1 *)(in_ECX + 0xc),1);
          Stream_WriteByte(uVar9);
          if (*(char *)(puVar5 + 3) == '\x16') {
            Stream_WriteByte(uVar9 | 0xc0000000);
          }
          break;
        case '\x18':
          iStack_244 = Query_ValueOrOne();
          iVar6 = Query_ValueOrOne();
          iVar4 = iStack_244;
          if (iVar6 <= iStack_244) {
            iVar4 = iVar6;
          }
          uStack_248 = Accessor_GetField8();
          uStack_24c = Accessor_GetField8();
          iVar6 = Type_ComputeElementSize();
          iVar6 = iVar6 / iStack_244;
          if (0 < iVar4) {
            do {
              uVar7 = Read_SignedByWidth(iVar3);
              uStack_250 = 0;
              iVar8 = Map_LookupLinearPair(uVar7,&uStack_238);
              if (iVar8 == 0) {
                Table_FindNameIgnoreCase(uStack_238,&uStack_250);
              }
              if (iVar6 == 1) {
                Stream_WriteByte(uStack_250);
              }
              else if (iVar6 == 2) {
                Wrap_WriteEndianByte(uStack_250);
              }
              else if (iVar6 == 4) {
                Stream_WriteByte(uStack_250);
              }
              iVar3 = iVar3 + iVar6;
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
          break;
        case '\x19':
          uStack_24c = Accessor_GetField4();
          uStack_248 = Accessor_GetField4();
          iVar4 = Query_ValueOrOne();
          iVar6 = Query_ValueOrOne();
          if (iVar6 < iVar4) {
            iVar4 = iVar6;
          }
          iVar6 = 0;
          if (0 < iVar4) {
            do {
              uVar7 = uStack_24c;
              iVar8 = Get_Field0x08();
              FUN_00b517a0(iVar8 * iVar6 + iVar3,uVar7,param_3,uStack_248);
              iVar6 = iVar6 + 1;
            } while (iVar6 < iVar4);
          }
          break;
        case '\x1c':
          uStack_21c = 0;
          uStack_218 = 0;
          uStack_214 = 0;
          uStack_210 = 0;
          iVar4 = Query_ValueOrOne();
          iVar3 = Query_ValueOrOne();
          if (iVar4 <= iVar3) {
            iVar3 = iVar4;
          }
          if (0 < iVar3) {
            do {
              Mem_CopyEndianSwapped(&uStack_21c,*(undefined1 *)(in_ECX + 0xc),2);
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          break;
        case '\x1e':
          Query_ValueOrOne();
          Query_ValueOrOne();
          FUN_00b51300(param_3,*(undefined1 *)(in_ECX + 0xc));
          break;
        default:
          hkErrStream::ctor_dtor(auStack_200,0x200);
          Log_WriteStringOrNull("Unknown class member found during write of data.");
          (**(code **)(*DAT_0195b8f4 + 8))
                    (3,0x641e3e03,auStack_200,".\\copier\\hkObjectCopier.cpp",0x1bc);
          hkBaseObject::ctor_dtor();
        }
      }
      iStack_254 = iStack_254 + 1;
      iVar4 = Table_SumChainCounts();
      iVar3 = iStack_23c;
      if (iVar4 <= iStack_254) break;
      piVar2 = local_240;
    }
  }
  piVar2 = (int *)Accessor_GetField8B();
  iVar4 = *piVar2;
  iVar6 = Get_Field0x08(0);
  (**(code **)(iVar4 + 0x18))(iVar6 + iVar3);
  return iVar3;
}



// 00b51c90  FUN_00b51c90

/* Source: r.cpp
   AI guess (low): Track_DispatchByType - dispatches list entries by record type 1-15
   AI guess (low): Track_DispatchByType - Dispatches list entries by record type 1-15 */

void FUN_00b51c90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,int param_7)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int in_ECX;
  int *piVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int iVar20;
  int local_244;
  int local_23c;
  int local_234;
  int local_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined1 local_200 [512];
  
  if (param_7 == 0) {
    uVar3 = Accessor_ReadFirstDword();
    if (*(uint *)(param_6 + 0x1c) == (*(uint *)(param_6 + 0x20) & 0x3fffffff)) {
      Buffer_GrowDoubleCopy((int *)(param_6 + 0x18),8);
    }
    iVar4 = *(int *)(param_6 + 0x1c);
    iVar16 = *(int *)(param_6 + 0x18);
    *(int *)(iVar16 + iVar4 * 8) = param_5;
    *(undefined4 *)(iVar16 + 4 + iVar4 * 8) = uVar3;
    *(int *)(param_6 + 0x1c) = *(int *)(param_6 + 0x1c) + 1;
  }
  param_7 = param_7 + 1;
  local_230 = 0;
  iVar4 = Table_SumChainCounts();
  if (0 < iVar4) {
    do {
      puVar5 = (undefined4 *)Table_EntryAtOffset(local_230);
      iVar4 = Table_FindEntryByNameB(*puVar5);
      if (iVar4 != 0) {
        piVar15 = (int *)((uint)*(ushort *)(iVar4 + 0x12) + param_1);
        if ((*(char *)(iVar4 + 0xc) == *(char *)(puVar5 + 3)) &&
           (cVar1 = *(char *)((int)puVar5 + 0xd), *(char *)(iVar4 + 0xd) == cVar1)) {
          switch(*(char *)(puVar5 + 3)) {
          case '\x01':
          case '\x02':
          case '\x03':
          case '\x04':
          case '\x05':
          case '\x06':
          case '\a':
          case '\b':
          case '\t':
          case '\n':
          case '\v':
          case '\f':
          case '\r':
          case '\x0e':
          case '\x0f':
          case '\x10':
          case '\x11':
          case '\x12':
          case '\x13':
          case '\x15':
          case '\x18':
          case '\x1e':
            break;
          case '\x14':
            local_234 = Query_ValueOrOne();
            iVar16 = Query_ValueOrOne();
            if (iVar16 < local_234) {
              local_234 = iVar16;
            }
            local_23c = 0;
            if (0 < local_234) {
              do {
                iVar16 = *(int *)((uint)*(byte *)(in_ECX + 8) * local_23c + (int)piVar15);
                if (iVar16 != 0) {
                  iVar10 = (uint)*(byte *)(in_ECX + 0xc) * local_23c +
                           (uint)*(ushort *)((int)puVar5 + 0x12);
                  if (*(char *)((int)puVar5 + 0xd) == '\x02') {
                    FUN_00b512a0(iVar10 + param_5);
                  }
                  else {
                    if (*(char *)(iVar4 + 0xd) == '\x19') {
                      uVar3 = Accessor_GetField4();
                    }
                    else {
                      uVar3 = 0;
                    }
                    Vec_PushBackRecord12(iVar10 + param_5,iVar16,uVar3);
                  }
                }
                local_23c = local_23c + 1;
              } while (local_23c < local_234);
            }
            break;
          case '\x16':
          case '\x17':
          case '\x1a':
            if (piVar15[1] != 0) {
              if (cVar1 == '\x14') {
                piVar9 = (int *)Accessor_GetField8B();
                uVar2 = *(ushort *)((int)puVar5 + 0x12);
                uVar3 = (**(code **)(*piVar9 + 0x1c))();
                Vector_PushBackPair8((uint)uVar2 + param_5,uVar3);
                iVar4 = 0;
                uStack_224 = 0;
                uStack_220 = 0;
                if (0 < piVar15[1]) {
                  do {
                    uVar6 = Accessor_GetField4();
                    piVar9 = (int *)Accessor_GetField8B();
                    uVar3 = *(undefined4 *)(*piVar15 + iVar4 * 4);
                    uVar7 = (**(code **)(*piVar9 + 0x1c))(uVar3,uVar6);
                    Vec_PushBackRecord12(uVar7,uVar3,uVar6);
                    hkSubStreamWriter::vf03_dup(&uStack_224,*(undefined1 *)(in_ECX + 0xc));
                    iVar4 = iVar4 + 1;
                  } while (iVar4 < piVar15[1]);
                }
              }
              else if (cVar1 == '\x1d') {
                piVar9 = (int *)Accessor_GetField8B();
                uVar2 = *(ushort *)((int)puVar5 + 0x12);
                uVar3 = (**(code **)(*piVar9 + 0x1c))();
                Vector_PushBackPair8((uint)uVar2 + param_5,uVar3);
                iVar16 = 0;
                uStack_22c = 0;
                uStack_228 = 0;
                piVar9 = (int *)Accessor_GetField8B();
                iVar4 = (**(code **)(*piVar9 + 0x1c))();
                if (0 < piVar15[1]) {
                  do {
                    hkSubStreamWriter::vf03_dup(&uStack_22c,*(undefined1 *)(in_ECX + 0xc));
                    iVar16 = iVar16 + 1;
                  } while (iVar16 < piVar15[1]);
                }
                local_244 = 0;
                if (0 < piVar15[1]) {
                  do {
                    if (*(int *)(*piVar15 + local_244 * 4) != 0) {
                      FUN_00b512a0((uint)*(byte *)(in_ECX + 0xc) * local_244 + iVar4);
                    }
                    local_244 = local_244 + 1;
                  } while (local_244 < piVar15[1]);
                }
              }
              else if (cVar1 == '\x19') {
                piVar9 = (int *)Accessor_GetField8B();
                iVar16 = (**(code **)(*piVar9 + 0x1c))();
                Vector_PushBackPair8((uint)*(ushort *)((int)puVar5 + 0x12) + param_5,iVar16);
                uVar3 = Accessor_GetField4();
                uVar6 = Accessor_GetField4();
                iVar4 = *piVar15;
                iVar10 = 0;
                if (0 < piVar15[1]) {
                  do {
                    uVar7 = uVar3;
                    uVar18 = param_3;
                    uVar19 = uVar6;
                    iVar17 = Get_Field0x08(uVar3,param_3,uVar6);
                    FUN_00b517a0(iVar17 * iVar10 + iVar4,uVar7,uVar18,uVar19);
                    iVar10 = iVar10 + 1;
                  } while (iVar10 < piVar15[1]);
                }
                iVar10 = 0;
                if (0 < piVar15[1]) {
                  do {
                    iVar17 = param_6;
                    iVar12 = param_7;
                    iVar8 = Get_Field0x08(param_6,param_7);
                    iVar8 = iVar8 * iVar10 + iVar16;
                    uVar7 = uVar3;
                    uVar18 = param_3;
                    uVar19 = uVar6;
                    iVar11 = Get_Field0x08(uVar3,param_3,uVar6,iVar8);
                    FUN_00b51c90(iVar11 * iVar10 + iVar4,uVar7,uVar18,uVar19,iVar8,iVar17,iVar12);
                    iVar10 = iVar10 + 1;
                  } while (iVar10 < piVar15[1]);
                }
              }
              else if (cVar1 == '\x1c') {
                piVar9 = (int *)Accessor_GetField8B();
                iVar4 = (**(code **)(*piVar9 + 0x1c))();
                Vector_PushBackPair8((uint)*(ushort *)((int)puVar5 + 0x12) + param_5,iVar4);
                iVar10 = 0;
                iVar16 = 0;
                if (0 < piVar15[1]) {
                  do {
                    uStack_21c = 0;
                    uStack_218 = 0;
                    uStack_214 = 0;
                    uStack_210 = 0;
                    Mem_CopyEndianSwapped(&uStack_21c,*(undefined1 *)(in_ECX + 0xc),2);
                    iVar16 = iVar16 + 1;
                  } while (iVar16 < piVar15[1]);
                  if (0 < piVar15[1]) {
                    do {
                      iVar16 = (uint)*(byte *)(in_ECX + 0xc) * iVar10 * 2;
                      Vec_PushBackRecord12
                                (iVar16 + iVar4,*(undefined4 *)(*piVar15 + iVar10 * 8),
                                 *(undefined4 *)(*piVar15 + 4 + iVar10 * 8));
                      Vec_PushBackRecord12
                                ((uint)*(byte *)(in_ECX + 0xc) + iVar16 + iVar4,
                                 *(undefined4 *)(*piVar15 + 4 + iVar10 * 8),&DAT_0195b854);
                      iVar10 = iVar10 + 1;
                    } while (iVar10 < piVar15[1]);
                  }
                }
              }
              else {
                piVar9 = (int *)Accessor_GetField8B();
                uVar2 = *(ushort *)((int)puVar5 + 0x12);
                uVar3 = (**(code **)(*piVar9 + 0x1c))();
                Vector_PushBackPair8((uint)uVar2 + param_5,uVar3);
                if (*(char *)((int)puVar5 + 0xd) == '\x1e') {
                  FUN_00b51300(param_3,*(undefined1 *)(in_ECX + 0xc));
                }
                else {
                  Type_GetCode(*piVar15);
                  hkCopier_WritePlainArray(param_3);
                }
              }
            }
            break;
          case '\x19':
            uVar3 = Accessor_GetField4();
            uVar6 = Accessor_GetField4();
            uVar2 = *(ushort *)((int)puVar5 + 0x12);
            local_23c = Query_ValueOrOne();
            iVar4 = Query_ValueOrOne();
            if (iVar4 <= local_23c) {
              local_23c = iVar4;
            }
            iVar4 = 0;
            if (0 < local_23c) {
              do {
                iVar17 = Get_Field0x08();
                iVar16 = param_6;
                iVar10 = param_7;
                iVar12 = Get_Field0x08(param_6,param_7);
                FUN_00b51c90((int *)(iVar17 * iVar4 + (int)piVar15),uVar3,param_3,uVar6,
                             iVar12 * iVar4 + (uint)uVar2 + param_5,iVar16,iVar10);
                iVar4 = iVar4 + 1;
              } while (iVar4 < local_23c);
            }
            break;
          case '\x1b':
            iVar4 = *piVar15;
            if (iVar4 != 0) {
              Vec_PushBackRecord12
                        ((uint)*(ushort *)((int)puVar5 + 0x12) + param_5,iVar4,&DAT_0195b854);
              piVar9 = (int *)Accessor_GetField8B();
              iVar10 = (**(code **)(*piVar9 + 0x1c))();
              Vector_PushBackPair8
                        ((uint)*(ushort *)((int)puVar5 + 0x12) +
                         (uint)*(byte *)(in_ECX + 0xc) + param_5,iVar10);
              iVar16 = piVar15[1];
              iVar17 = 0;
              if (0 < piVar15[2]) {
                do {
                  iVar12 = iVar4;
                  uVar3 = param_3;
                  iVar8 = iVar4;
                  iVar11 = Get_Field0x08(iVar4,param_3,iVar4);
                  FUN_00b517a0(iVar11 * iVar17 + iVar16,iVar12,uVar3,iVar8);
                  iVar17 = iVar17 + 1;
                } while (iVar17 < piVar15[2]);
              }
              iVar17 = 0;
              if (0 < piVar15[2]) {
                do {
                  iVar11 = param_6;
                  iVar20 = param_7;
                  iVar12 = Get_Field0x08(param_6,param_7);
                  iVar13 = iVar12 * iVar17 + iVar10;
                  iVar12 = iVar4;
                  uVar3 = param_3;
                  iVar8 = iVar4;
                  iVar14 = Get_Field0x08(iVar4,param_3,iVar4,iVar13);
                  FUN_00b51c90(iVar14 * iVar17 + iVar16,iVar12,uVar3,iVar8,iVar13,iVar11,iVar20);
                  iVar17 = iVar17 + 1;
                } while (iVar17 < piVar15[2]);
              }
            }
            break;
          case '\x1c':
            local_23c = Query_ValueOrOne();
            iVar4 = Query_ValueOrOne();
            if (iVar4 <= local_23c) {
              local_23c = iVar4;
            }
            iVar4 = 0;
            if (0 < local_23c) {
              local_244 = 1;
              do {
                iVar16 = *(int *)((uint)*(byte *)(in_ECX + 8) * local_244 + (int)piVar15);
                iVar10 = *(int *)((int)piVar15 + (uint)*(byte *)(in_ECX + 8) * iVar4 * 2);
                if (iVar10 != 0) {
                  Vec_PushBackRecord12
                            ((uint)*(ushort *)((int)puVar5 + 0x12) + param_5 +
                             (uint)*(byte *)(in_ECX + 0xc) * iVar4 * 2,iVar10,iVar16);
                }
                if (iVar16 != 0) {
                  Vec_PushBackRecord12
                            ((uint)*(ushort *)((int)puVar5 + 0x12) +
                             (uint)*(byte *)(in_ECX + 0xc) * local_244 + param_5,iVar16,
                             &DAT_0195b854);
                }
                local_244 = local_244 + 2;
                iVar4 = iVar4 + 1;
              } while (iVar4 < local_23c);
            }
            break;
          case '\x1d':
            if (*piVar15 != 0) {
              FUN_00b512a0((uint)*(ushort *)((int)puVar5 + 0x12) + param_5);
            }
            break;
          default:
            hkErrStream::ctor_dtor(local_200,0x200);
            Log_WriteStringOrNull("Unknown class member found during write of data.");
            (**(code **)(*DAT_0195b8f4 + 8))
                      (3,0x641e3e05,local_200,".\\copier\\hkObjectCopier.cpp",0x306);
            hkBaseObject::ctor_dtor();
          }
          uVar3 = Accessor_GetField8B();
          Buf_ResizeZeroFillTls(uVar3);
        }
      }
      local_230 = local_230 + 1;
      iVar4 = Table_SumChainCounts();
    } while (local_230 < iVar4);
  }
  return;
}



// 00b525c0  hkObjectCopier::vf02

bool hkObjectCopier::vf02
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int in_ECX;
  undefined1 local_10 [16];
  
  uVar3 = param_3;
  hkOArchive::ctor_dtor(param_3,*(undefined1 *)(in_ECX + 0x14));
  uVar4 = param_4;
  uVar2 = param_2;
  param_3 = FUN_00b517a0(param_1,param_2,local_10,param_4);
  Buf_ResizeZeroFillTls(uVar3);
  FUN_00b51c90(param_1,uVar2,local_10,uVar4,param_3,param_5,0);
  Buf_ResizeZeroFillTls(uVar3);
  pcVar5 = (char *)Havok::hk_00a50cb0(&param_1);
  cVar1 = *pcVar5;
  hkBaseObject::ctor_dtor();
  return cVar1 == '\0';
}



// 00b526b0  hkObjectCopier::vf03

undefined4 hkObjectCopier::vf03(undefined4 param_1)

{
  return param_1;
}



// 00b526c0  hkObjectCopier::vf00

void hkObjectCopier::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),0x13);
  }
  return;
}



// 00b52700  Vec12_PushBack

/* AI name (med): appends 12-byte item, growing when full */

void Vec12_PushBack(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  puVar1 = (undefined4 *)(*in_ECX + in_ECX[1] * 0xc);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00b52750  Class_DestroyMember3

/* AI guess (low): Class_DestroyMember3 - Calls member destroy helper FUN_00a4dc60
   AI name (med): Calls member destroy helper FUN_00a4dc60 */

void Class_DestroyMember3(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  *(undefined4 *)(iVar2 + iVar1 * 8) = *param_1;
  *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = param_1[1];
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00b52800  Vec_PushBackRecord12

/* AI name (med): appends 12-byte record, grows when full */

void Vec_PushBackRecord12(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(uint *)(in_ECX + 0x10) == (*(uint *)(in_ECX + 0x14) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0xc),0xc);
  }
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10) * 0xc);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return;
}



// 00b52910  Arena_AllocFromTls

/* AI name (med): Bump allocation from thread-local arena */

void Arena_AllocFromTls(uint param_1)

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



// 00b529d0  Array_ForEachCallCallback

/* AI guess (low): Array_ForEachCallCallback - Walks null-terminated pairs invoking callback
   AI name (med): Walks null-terminated pairs invoking callback */

void Array_ForEachCallCallback(int *param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  
  if (*param_1 != 0) {
    param_2 = param_2 - (int)param_1;
    do {
      iVar1 = *(int *)(param_2 + (int)param_1);
      if (iVar1 == 0) {
        return;
      }
      if (*(int *)(*param_1 + 0xc) != 0) {
        (**(code **)(*in_ECX + 8))(*(int *)(*param_1 + 0xc),iVar1);
      }
      param_1 = param_1 + 1;
    } while (*param_1 != 0);
  }
  return;
}



// 00b52bb0  Vec_PushBack0xc

/* AI name (med): appends 0xc-byte record to array */

void Vec_PushBack0xc(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  puVar1 = (undefined4 *)(*in_ECX + in_ECX[1] * 0xc);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00b52ca0  Havok::hk_00b52ca0

void * Havok::hk_00b52ca0(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,
                         int *param_5,undefined4 param_6)

{
  size_t *psVar1;
  size_t sVar2;
  size_t sVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  void *_Dst;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_a0;
  int local_9c;
  uint local_98;
  uint local_94;
  int local_90;
  uint local_8c;
  uint local_88;
  void *local_84;
  size_t local_80;
  uint local_7c;
  undefined1 local_75 [9];
  int iStack_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [12];
  undefined4 uStack_28;
  size_t sStack_4;
  
  local_84 = (void *)0x0;
  local_80 = 0;
  local_7c = 0x80000000;
  hkOstream::ctor_dtor(&local_84);
  local_68 = 0;
  local_64 = 0;
  local_60 = 0x80000000;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0x80000000;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0x80000000;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0x80000000;
  local_38 = 0;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0x80000000;
  Buffer_GrowDoubleCopy(&local_9c,8);
  *(undefined4 *)(local_9c + local_98 * 8) = param_1;
  *(undefined4 *)(local_9c + 4 + local_98 * 8) = param_2;
  local_98 = local_98 + 1;
  Pool_AllocZero0x80();
  local_90 = 0;
  local_8c = 0;
  local_88 = 0x80000000;
  FUN_00b465f0(&DAT_01164460);
  FUN_00b465f0(&DAT_01164460);
  hkObjectCopier::ctor_dtor(local_34,&local_a0,param_6);
  local_a0 = 0;
  if (0 < (int)local_98) {
    do {
      sVar2 = *(size_t *)(local_9c + local_a0 * 8);
      uVar5 = *(undefined4 *)(local_9c + 4 + local_a0 * 8);
      HashSet_Insert(sVar2,local_80);
      iVar8 = local_58;
      pcVar4 = (char *)List_GetLastNodeFlag(local_75);
      if (*pcVar4 != '\0') {
        uVar5 = (**(code **)(*param_4 + 0xc))(sVar2);
      }
      sVar3 = local_80;
      sStack_4 = Accessor_ReadFirstDword();
      if (local_8c == (local_88 & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(&local_90,0xc);
      }
      psVar1 = (size_t *)(local_90 + local_8c * 0xc);
      *psVar1 = sVar3;
      psVar1[1] = sVar2;
      psVar1[2] = sStack_4;
      local_8c = local_8c + 1;
      hkObjectCopier::vf02(sVar2,uVar5,uStack_28,uVar5,&local_68);
      if (iVar8 < local_58) {
        iVar9 = iVar8 * 0xc;
        do {
          iVar10 = *(int *)(iVar9 + 4 + local_5c);
          if (iVar10 != 0) {
            uVar5 = *(undefined4 *)(iVar9 + 8 + local_5c);
            if ((param_3 == 0) || (iVar6 = HashTable_FindValue(iVar10,0), iVar6 == 0)) {
              iVar6 = Hash_ProbeSlotIndex(iVar10);
              if (iStack_6c < iVar6) {
                if (local_98 == (local_94 & 0x3fffffff)) {
                  Buffer_GrowDoubleCopy(&local_9c,8);
                }
                *(int *)(local_9c + local_98 * 8) = iVar10;
                *(undefined4 *)(local_9c + 4 + local_98 * 8) = uVar5;
                local_98 = local_98 + 1;
              }
            }
            else {
              *(int *)(iVar9 + 4 + local_5c) = iVar6;
            }
          }
          iVar8 = iVar8 + 1;
          iVar9 = iVar9 + 0xc;
        } while (iVar8 < local_58);
      }
      local_a0 = local_a0 + 1;
    } while (local_a0 < (int)local_98);
  }
  sVar2 = local_80;
  iVar8 = 0;
  if (local_80 == 0) {
    hkBaseObject::ctor_dtor();
    if ((local_88 & 0x80000000) == 0) {
      uVar7 = local_88 & 0x3fffffff;
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(local_90,uVar7 * 0xc,0x15);
    }
    Tls_GetCurrentSlot();
    uVar7 = local_94;
    if ((local_94 & 0x80000000) == 0) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(local_9c,uVar7 * 8,0x15);
    }
    Dtor_FreeTlsArrays();
    hkBaseObject::ctor_dtor();
    if ((local_7c & 0x80000000) == 0) {
      uVar7 = local_7c & 0x3fffffff;
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(local_84,uVar7,0x15);
    }
    return (void *)0x0;
  }
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)Pool_AllocTaggedBlock(sVar2,5);
  memcpy(_Dst,local_84,local_80);
  iVar9 = 0;
  if (0 < local_64) {
    do {
      iVar6 = iVar9 * 8;
      iVar10 = iVar9 * 8;
      iVar9 = iVar9 + 1;
      *(int *)((int)_Dst + *(int *)(local_68 + iVar10)) = *(int *)(local_68 + 4 + iVar6) + (int)_Dst
      ;
    } while (iVar9 < local_64);
  }
  local_a0 = 0;
  if (0 < local_58) {
    iVar9 = 0;
    do {
      iVar10 = *(int *)(local_5c + 4 + iVar9);
      iVar6 = HashTable_FindValue(iVar10,0xffffffff);
      if (iVar6 != -1) {
        iVar10 = iVar6 + (int)_Dst;
      }
      local_a0 = local_a0 + 1;
      *(int *)((int)_Dst + *(int *)(local_5c + iVar9)) = iVar10;
      iVar9 = iVar9 + 0xc;
    } while (local_a0 < local_58);
  }
  if ((param_3 != 0) && (iVar9 = 0, 0 < (int)local_8c)) {
    iVar10 = 0;
    do {
      HashSet_Insert(*(undefined4 *)(local_90 + 4 + iVar10),*(int *)(local_90 + iVar10) + (int)_Dst)
      ;
      iVar9 = iVar9 + 1;
      iVar10 = iVar10 + 0xc;
    } while (iVar9 < (int)local_8c);
  }
  if ((param_5 != (int *)0x0) && (0 < (int)local_8c)) {
    iVar9 = 0;
    do {
      (**(code **)(*param_5 + 0xc))
                (*(int *)(local_90 + iVar9) + (int)_Dst,*(undefined4 *)(local_90 + 8 + iVar9));
      iVar8 = iVar8 + 1;
      iVar9 = iVar9 + 0xc;
    } while (iVar8 < (int)local_8c);
  }
  hkBaseObject::ctor_dtor();
  if ((local_88 & 0x80000000) == 0) {
    uVar7 = local_88 & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_90,uVar7 * 0xc,0x15);
  }
  Tls_GetCurrentSlot();
  uVar7 = local_94;
  if ((local_94 & 0x80000000) == 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_9c,uVar7 * 8,0x15);
  }
  Dtor_FreeTlsArrays();
  hkBaseObject::ctor_dtor();
  if ((local_7c & 0x80000000) == 0) {
    uVar7 = local_7c & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_84,uVar7,0x15);
  }
  return _Dst;
}



// 00b53230  Thunk_CallVirtual50_00b53230

/* AI guess (low): Wrap_CallVirtual50 - Calls helper, then vtable slot 0x50 with arguments
   AI name (med): Calls helper, then vtable slot 0x50 */

void Thunk_CallVirtual50_00b53230(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  Obj_RegisterInListIfIdle();
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x50))(param_1,param_2,param_3);
  return;
}



// 00b532a0  hkSpringAction::ctor_dtor

void hkSpringAction::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  hkBinaryAction::ctor_dtor(param_1,param_2,param_3);
  in_ECX[0x14] = 0x3f800000;
  *in_ECX = vftable;
  in_ECX[0x15] = 0x447a0000;
  in_ECX[0x16] = 0x3dcccccd;
  *(undefined1 *)(in_ECX + 0x17) = 1;
  *(undefined1 *)((int)in_ECX + 0x5d) = 1;
  return;
}



// 00b532f0  Phys_ComputeDistanceCached

/* AI name (med): Computes vector pair distance and caches result */

void Phys_ComputeDistanceCached(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  
  iVar1 = *(int *)(in_ECX + 0x1c);
  Vec3_TransformPoint(*(int *)(in_ECX + 0x18) + 0xb0,param_1);
  Vec3_TransformPoint(iVar1 + 0xb0,param_2);
  fVar2 = (float10)_CIsqrt();
  *(float *)(in_ECX + 0x50) = (float)fVar2;
  return;
}



// 00b53390  Obj_SetPlanePairAndDistance

/* AI name (med): stores two planes and computes distance */

void Obj_SetPlanePairAndDistance(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  
  iVar1 = *(int *)(in_ECX + 0x1c);
  *(undefined4 *)(in_ECX + 0x30) = *param_1;
  *(undefined4 *)(in_ECX + 0x34) = param_1[1];
  *(undefined4 *)(in_ECX + 0x38) = param_1[2];
  *(undefined4 *)(in_ECX + 0x3c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x40) = *param_2;
  *(undefined4 *)(in_ECX + 0x44) = param_2[1];
  *(undefined4 *)(in_ECX + 0x48) = param_2[2];
  *(undefined4 *)(in_ECX + 0x4c) = param_2[3];
  Mat34_TransformPoint(*(int *)(in_ECX + 0x18) + 0xb0,param_1);
  Mat34_TransformPoint(iVar1 + 0xb0,param_2);
  fVar2 = (float10)_CIsqrt();
  *(float *)(in_ECX + 0x50) = (float)fVar2;
  return;
}



// 00b53460  hkSpringAction::vf06

int hkSpringAction::vf06(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  if ((param_1[1] == 2) && (*(int *)(param_2 + 4) == 0)) {
    TlsGetValue(DAT_0195b754);
    iVar1 = Alloc_FreeSized(0x60,0x27);
    *(undefined2 *)(iVar1 + 4) = 0x60;
    iVar1 = ctor_dtor(*(undefined4 *)*param_1,((undefined4 *)*param_1)[1],
                      *(undefined4 *)(in_ECX + 0x10));
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(in_ECX + 0x30);
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(in_ECX + 0x34);
    *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(in_ECX + 0x38);
    *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(in_ECX + 0x3c);
    *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(in_ECX + 0x40);
    *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(in_ECX + 0x44);
    *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(in_ECX + 0x48);
    *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(in_ECX + 0x4c);
    *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(in_ECX + 0x50);
    *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(in_ECX + 0x54);
    *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(in_ECX + 0x58);
    *(undefined1 *)(iVar1 + 0x5c) = *(undefined1 *)(in_ECX + 0x5c);
    *(undefined1 *)(iVar1 + 0x5d) = *(undefined1 *)(in_ECX + 0x5d);
    return iVar1;
  }
  return 0;
}



// 00b53510  hkSpringAction::vf02

void hkSpringAction::vf02(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int in_ECX;
  float *pfVar10;
  float10 fVar11;
  float fStack_84;
  float fStack_7c;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  iVar3 = *(int *)(in_ECX + 0x1c);
  iVar4 = *(int *)(in_ECX + 0x18);
  Mat34_TransformPoint(iVar4 + 0xb0,in_ECX + 0x30);
  Mat34_TransformPoint(iVar3 + 0xb0,in_ECX + 0x40);
  fVar11 = (float10)_CIsqrt();
  fVar1 = (float)fVar11;
  if (0.001 <= fVar1) {
    fVar5 = 1.0 / fVar1;
    fVar8 = fVar5 * (local_60 - local_50);
    fVar6 = (local_5c - local_4c) * fVar5;
    fVar7 = (local_58 - local_48) * fVar5;
    if (((*(char *)(in_ECX + 0x5c) != '\0') || (*(float *)(in_ECX + 0x50) <= fVar1)) &&
       ((*(char *)(in_ECX + 0x5d) != '\0' || (fVar1 <= *(float *)(in_ECX + 0x50))))) {
      Havok::hk_008c95e0(&local_50,&fStack_20);
      Havok::hk_008c95e0(&local_60,&fStack_30);
      fStack_40 = fStack_30 - fStack_20;
      pfVar10 = (float *)(in_ECX + 0x20);
      fStack_3c = fStack_2c - fStack_1c;
      fStack_38 = fStack_28 - fStack_18;
      fVar9 = (fVar1 - *(float *)(in_ECX + 0x50)) * *(float *)(in_ECX + 0x54) +
              (fVar6 * fStack_3c + fVar8 * fStack_40 + fVar7 * fStack_38) *
              *(float *)(in_ECX + 0x58);
      fVar1 = -fVar9;
      *pfVar10 = fVar1 * fVar8;
      *(float *)(in_ECX + 0x24) = fVar1 * fVar6;
      *(float *)(in_ECX + 0x28) = fVar7 * fVar1;
      *(float *)(in_ECX + 0x2c) = fVar1 * fVar5 * (local_54 - local_44);
      fVar1 = *(float *)(param_1 + 8);
      Obj_RegisterInListIfIdle();
      (**(code **)(*(int *)(iVar3 + 0xa0) + 0x50))(fVar1,pfVar10,&local_60);
      *pfVar10 = fStack_84 * fStack_7c;
      *(float *)(in_ECX + 0x24) = fVar9 * fStack_84;
      *(float *)(in_ECX + 0x28) = fVar1 * fStack_84;
      *(float *)(in_ECX + 0x2c) = fStack_84 * fVar8;
      uVar2 = *(undefined4 *)(param_1 + 8);
      Obj_RegisterInListIfIdle();
      (**(code **)(*(int *)(iVar4 + 0xa0) + 0x50))(uVar2,pfVar10,&local_5c);
      return;
    }
  }
  return;
}



// 00b53790  hkBinaryAction::vf00

void hkBinaryAction::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x27);
  }
  return;
}



// 00b537c0  hkSpringAction::vf00

void hkSpringAction::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x27);
  }
  return;
}



// 00b53840  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  iVar2 = in_ECX[3];
  *in_ECX = hkSerializedDisplayRbTransforms::vftable;
  if (0 < iVar2) {
    do {
      Obj_DecrementRefAndRelease();
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  uVar1 = in_ECX[4];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[2],((uVar1 & 0x3fffffff) + uVar1 * 4) * 0x10,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00b539a0  hkSerializedDisplayRbTransforms::vf00

void hkSerializedDisplayRbTransforms::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0xc);
  }
  return;
}



// 00b53b20  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  iVar2 = 0;
  *in_ECX = hkSerializedDisplayMarkerList::vftable;
  if (0 < (int)in_ECX[3]) {
    do {
      puVar1 = *(undefined4 **)(in_ECX[2] + iVar2 * 4);
      if ((*(short *)(puVar1 + 1) != 0) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)in_ECX[3]);
  }
  iVar2 = in_ECX[4];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[2],iVar2 * 4,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00b53ba0  hkSerializedDisplayMarkerList::vf00

void hkSerializedDisplayMarkerList::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0xc);
  }
  return;
}



// 00b53c70  hkSerializedDisplayMarker::vf00

void hkSerializedDisplayMarker::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = hkBaseObject::vftable;
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 1),5);
  }
  return;
}



// 00b53d80  hkReorientAction::ctor_dtor

void hkReorientAction::ctor_dtor
               (undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 *in_ECX;
  
  hkUnaryAction::ctor_dtor(param_1,0);
  *in_ECX = vftable;
  in_ECX[8] = *param_2;
  in_ECX[9] = param_2[1];
  in_ECX[10] = param_2[2];
  in_ECX[0xb] = param_2[3];
  in_ECX[0xc] = *param_3;
  in_ECX[0xd] = param_3[1];
  in_ECX[0xe] = param_3[2];
  in_ECX[0xf] = param_3[3];
  in_ECX[0x10] = param_4;
  in_ECX[0x11] = param_5;
  return;
}



// 00b53de0  hkReorientAction::vf06

int hkReorientAction::vf06(undefined4 *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  if ((param_1[1] == 1) && (*(int *)(param_2 + 4) == 0)) {
    TlsGetValue(DAT_0195b754);
    iVar1 = Alloc_FreeSized(0x50,0x27);
    *(undefined2 *)(iVar1 + 4) = 0x50;
    iVar1 = ctor_dtor(*(undefined4 *)*param_1,in_ECX + 0x20,in_ECX + 0x30,
                      *(undefined4 *)(in_ECX + 0x40),*(undefined4 *)(in_ECX + 0x44));
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(in_ECX + 0x10);
    return iVar1;
  }
  return 0;
}



// 00b53e50  hkReorientAction::vf02

void hkReorientAction::vf02(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  float10 fVar7;
  float local_5c;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_20 [7];
  
  iVar2 = *(int *)(in_ECX + 0x18);
  fVar1 = *(float *)(iVar2 + 300);
  fVar3 = fVar1 * fVar1;
  fVar4 = *(float *)(iVar2 + 0x128) * *(float *)(in_ECX + 0x38) +
          *(float *)(iVar2 + 0x124) * *(float *)(in_ECX + 0x34) +
          *(float *)(in_ECX + 0x30) * *(float *)(iVar2 + 0x120);
  local_30 = (*(float *)(iVar2 + 0x124) * *(float *)(in_ECX + 0x38) -
             *(float *)(iVar2 + 0x128) * *(float *)(in_ECX + 0x34)) * fVar1 +
             fVar4 * *(float *)(iVar2 + 0x120) + *(float *)(in_ECX + 0x30) * (fVar3 + -0.5);
  local_2c = (*(float *)(in_ECX + 0x30) * *(float *)(iVar2 + 0x128) -
             *(float *)(in_ECX + 0x38) * *(float *)(iVar2 + 0x120)) * fVar1 +
             *(float *)(iVar2 + 0x124) * fVar4 + (fVar3 + -0.5) * *(float *)(in_ECX + 0x34);
  local_28 = fVar1 * (*(float *)(in_ECX + 0x34) * *(float *)(iVar2 + 0x120) -
                     *(float *)(in_ECX + 0x30) * *(float *)(iVar2 + 0x124)) +
             fVar4 * *(float *)(iVar2 + 0x128) + (fVar3 + -0.5) * *(float *)(in_ECX + 0x38);
  local_30 = local_30 + local_30;
  local_2c = local_2c + local_2c;
  local_28 = local_28 + local_28;
  fVar1 = *(float *)(iVar2 + 300);
  fVar3 = fVar1 * fVar1;
  local_20[3] = fVar3 + -0.5;
  fVar4 = *(float *)(iVar2 + 0x128) * *(float *)(in_ECX + 0x28) +
          *(float *)(in_ECX + 0x20) * *(float *)(iVar2 + 0x120) +
          *(float *)(iVar2 + 0x124) * *(float *)(in_ECX + 0x24);
  local_20[0] = *(float *)(iVar2 + 0x124) * *(float *)(in_ECX + 0x28) -
                *(float *)(iVar2 + 0x128) * *(float *)(in_ECX + 0x24);
  local_20[1] = *(float *)(in_ECX + 0x20) * *(float *)(iVar2 + 0x128) -
                *(float *)(in_ECX + 0x28) * *(float *)(iVar2 + 0x120);
  local_20[2] = *(float *)(in_ECX + 0x24) * *(float *)(iVar2 + 0x120) -
                *(float *)(in_ECX + 0x20) * *(float *)(iVar2 + 0x124);
  local_40[0] = local_20[0] * fVar1 +
                fVar4 * *(float *)(iVar2 + 0x120) + *(float *)(in_ECX + 0x20) * (fVar3 + -0.5);
  local_40[1] = local_20[1] * fVar1 +
                *(float *)(iVar2 + 0x124) * fVar4 + (fVar3 + -0.5) * *(float *)(in_ECX + 0x24);
  local_40[2] = local_20[2] * fVar1 +
                *(float *)(iVar2 + 0x128) * fVar4 + (fVar3 + -0.5) * *(float *)(in_ECX + 0x28);
  local_44 = fVar1 * 0.0 + fVar4 * *(float *)(iVar2 + 300) + *(float *)(in_ECX + 0x2c) * local_20[3]
  ;
  local_40[0] = local_40[0] + local_40[0];
  local_40[1] = local_40[1] + local_40[1];
  local_40[2] = local_40[2] + local_40[2];
  local_40[3] = local_44 + local_44;
  fVar1 = -(*(float *)(in_ECX + 0x38) * local_40[2] +
           local_40[1] * *(float *)(in_ECX + 0x34) + local_40[0] * *(float *)(in_ECX + 0x30));
  local_50 = fVar1 * local_40[0] + *(float *)(in_ECX + 0x30);
  local_4c = local_40[1] * fVar1 + *(float *)(in_ECX + 0x34);
  local_48 = fVar1 * local_40[2] + *(float *)(in_ECX + 0x38);
  if (local_48 * local_48 + local_50 * local_50 + local_4c * local_4c == 0.0) {
    local_5c = 0.0;
  }
  else {
    fVar7 = (float10)_CIsqrt();
    local_5c = 1.0 / (float)fVar7;
  }
  local_50 = local_5c * local_50;
  local_4c = local_4c * local_5c;
  local_48 = local_5c * local_48;
  fVar1 = local_48 * local_28 + local_50 * local_30 + local_2c * local_4c;
  if (ABS(fVar1) < 1.0) {
    fVar7 = (float10)_CIacos();
    local_5c = (float)fVar7;
  }
  else if (fVar1 <= 0.0) {
    local_5c = 3.1415927;
  }
  else {
    local_5c = 0.0;
  }
  local_20[0] = local_48 * local_2c - local_4c * local_28;
  local_20[1] = local_28 * local_50 - local_48 * local_30;
  local_20[2] = local_30 * local_4c - local_50 * local_2c;
  local_30 = ABS(local_20[0]);
  local_2c = ABS(local_20[1]);
  local_28 = ABS(local_20[2]);
  if (local_2c <= local_30) {
    if (local_28 <= local_30) {
      iVar5 = 0;
    }
    else {
      iVar5 = 2;
    }
  }
  else if (local_28 <= local_2c) {
    iVar5 = 1;
  }
  else {
    iVar5 = 2;
  }
  local_20[0] = ABS(local_40[0]);
  local_20[1] = ABS(local_40[1]);
  local_20[2] = ABS(local_40[2]);
  if (local_20[1] <= local_20[0]) {
    if (local_20[2] <= local_20[0]) {
      iVar6 = 0;
    }
    else {
      iVar6 = 2;
    }
  }
  else if (local_20[2] <= local_20[1]) {
    iVar6 = 1;
  }
  else {
    iVar6 = 2;
  }
  if (0.0 <= local_20[iVar5]) {
    iVar5 = 0;
  }
  else {
    iVar5 = 8;
  }
  if (0.0 <= local_40[iVar6]) {
    iVar6 = 0;
  }
  else {
    iVar6 = 8;
  }
  if (iVar5 != iVar6) {
    local_5c = -local_5c;
  }
  local_20[3] = *(float *)(in_ECX + 0x44) * *(float *)(param_1 + 0xc);
  local_20[0] = local_20[3] * *(float *)(iVar2 + 400);
  local_20[1] = *(float *)(iVar2 + 0x194) * local_20[3];
  local_20[2] = *(float *)(iVar2 + 0x198) * local_20[3];
  local_20[3] = local_20[3] * *(float *)(iVar2 + 0x19c);
  fVar1 = *(float *)(in_ECX + 0x40) * local_5c * *(float *)(param_1 + 0xc);
  local_50 = fVar1 * local_40[0] - local_20[0];
  local_4c = fVar1 * local_40[1] - local_20[1];
  local_48 = fVar1 * local_40[2] - local_20[2];
  local_44 = fVar1 * local_40[3] - local_20[3];
  Obj_RegisterInListIfIdle();
  (**(code **)(*(int *)(iVar2 + 0xa0) + 0x4c))(&local_50);
  return;
}



// 00b54530  hkUnaryAction::vf00

void hkUnaryAction::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x27);
  }
  return;
}



// 00b54560  hkReorientAction::vf00

void hkReorientAction::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x27);
  }
  return;
}



// 00b546c0  Collect_ChildValues

/* AI guess (low): Collect_ChildValues - gathers nonzero values from child list into vector
   AI guess (low): Collect_ChildValues - Gathers nonzero child values into vector
   AI name (med): gathers nonzero child values into vector */

void Collect_ChildValues(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  piVar1 = (int *)(*(int *)(in_ECX + 8) + param_1 * 0xc);
  iVar4 = 0;
  if (0 < piVar1[1]) {
    do {
      piVar2 = (int *)(*(int *)(in_ECX + 0x14) + (*piVar1 + iVar4) * 8);
      iVar3 = *(int *)(*(int *)(*piVar2 + 0x18) + 0x40 + (param_2 + piVar2[1] * 0x14) * 4);
      if (iVar3 != 0) {
        if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
          Buffer_GrowDoubleCopy(param_3,4);
        }
        *(int *)(*param_3 + param_3[1] * 4) = iVar3;
        param_3[1] = param_3[1] + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < piVar1[1]);
  }
  return;
}



// 00b55050  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *in_ECX;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  *in_ECX = hkPoweredChainMapper::vftable;
  if (0 < (int)in_ECX[3]) {
    iVar3 = 0;
    do {
      puVar1 = *(undefined4 **)(in_ECX[2] + 8 + iVar3);
      if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)(1);
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar4 < (int)in_ECX[3]);
  }
  iVar4 = 0;
  if (0 < (int)in_ECX[9]) {
    do {
      puVar1 = *(undefined4 **)(in_ECX[8] + iVar4 * 4);
      if ((*(short *)(puVar1 + 1) != 0) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)(1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)in_ECX[9]);
  }
  iVar4 = in_ECX[10];
  if (-1 < iVar4) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[8],iVar4 * 4,0x15);
  }
  iVar4 = in_ECX[7];
  if (-1 < iVar4) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[5],iVar4 * 8,0x15);
  }
  uVar2 = in_ECX[4];
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[2],(uVar2 & 0x3fffffff) * 0xc,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00b55170  Array_ScaleByCount

/* AI name (med): divides two values by element count, stores per element */

void Array_ScaleByCount(undefined4 param_1,undefined4 param_2,float param_3,float param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_c;
  int local_8;
  int local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  Collect_ChildValues(param_1,param_2,&local_c);
  iVar2 = local_4;
  if (local_8 != 0) {
    iVar3 = 0;
    if (0 < local_8) {
      do {
        iVar1 = *(int *)(local_c + iVar3 * 4);
        *(float *)(iVar1 + 0xc) = param_3 / (float)local_8;
        iVar3 = iVar3 + 1;
        *(float *)(iVar1 + 0x10) = param_4 / (float)local_8;
      } while (iVar3 < local_8);
    }
  }
  if (-1 < local_4) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_c,iVar2 * 4,0x15);
  }
  return;
}



// 00b55270  Wrap_Unk_00a4d860

/* AI name (med): Tiny wrapper around FUN_00a4d860 */

void Wrap_Unk_00a4d860(void)

{
  Pool_AllocZero0x80();
  return;
}



// 00b55460  Vec_PushBackDwordC

/* AI guess (low): Vec_PushBackDwordC - appends dword to vector, grows when full
   AI name (med): Appends dword to vector, grows when full */

void Vec_PushBackDwordC(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00b554a0  Pool_AllocSlot12

/* AI name (med): allocates next 0xc-byte slot */

int Pool_AllocSlot12(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return *in_ECX + iVar1 * 0xc;
}



// 00b55810  hkPoweredChainMapper::vf00

void hkPoweredChainMapper::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x2a);
  }
  return;
}



// 00b558a0  Obj_EnsureWorldInfo

/* AI guess (low): Obj_EnsureWorldInfo - creates world info once then runs update helpers
   AI guess (low): Obj_EnsureWorldInfo - Creates world info once, runs update helpers
   AI name (med): creates world info once, runs update helpers */

void Obj_EnsureWorldInfo(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) == 0) {
    TlsGetValue(DAT_0195b754);
    iVar1 = Alloc_FreeSized(0xd0,0x13);
    *(undefined2 *)(iVar1 + 4) = 0xd0;
    uVar2 = hkWorldCinfo::ctor_dtor();
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  Anim_SaveStateSnapshot(*(undefined4 *)(in_ECX + 8));
  Physics_AddSystem(in_ECX + 0xc);
  return;
}



// 00b55900  Physics_CreateWorldFilter

/* AI name (med): Creates hkWorld shape filter and registers entries */

int Physics_CreateWorldFilter(char param_1)

{
  int iVar1;
  int in_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 local_e0 [220];
  
  hkWorldCinfo::ctor_dtor();
  if (*(int *)(in_ECX + 8) == 0) {
    TlsGetValue(DAT_0195b754);
    iVar1 = Alloc_FreeSized(800,0x2d);
    *(undefined2 *)(iVar1 + 4) = 800;
    puVar2 = local_e0;
  }
  else {
    TlsGetValue(DAT_0195b754);
    iVar1 = Alloc_FreeSized(800,0x2d);
    *(undefined2 *)(iVar1 + 4) = 800;
    puVar2 = *(undefined1 **)(in_ECX + 8);
  }
  iVar1 = hkShapeCollectionFilter::ctor_dtor(puVar2,0x9e34);
  if (param_1 != '\0') {
    Havok_RegisterAllAgents(*(undefined4 *)(iVar1 + 0x70));
  }
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x10)) {
    do {
      Obj_ClearSubsystemLists(*(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x10));
  }
  if ((*(int *)(in_ECX + 8) != 0) && (*(int *)(*(int *)(in_ECX + 8) + 0x54) != 0)) {
    World_UpdateFilterTree(0,1);
  }
  return iVar1;
}



// 00b55a60  List_FindFirstMatching

/* AI guess (low): List_FindFirstMatching - Returns first list entry passing predicate
   AI name (med): returns first entry matching name, case ignored */

undefined4 List_FindFirstMatching(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x10)) {
    do {
      iVar1 = *(int *)(*(int *)(*(int *)(in_ECX + 0xc) + iVar2 * 4) + 0x38);
      if ((iVar1 != 0) && (iVar1 = String_CompareIgnoreCase(iVar1,param_1), iVar1 == 0)) {
        return *(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x10));
  }
  return 0;
}



// 00b55b80  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  puVar1 = (undefined4 *)in_ECX[2];
  *in_ECX = hkPhysicsData::vftable;
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  iVar2 = 0;
  if (0 < (int)in_ECX[4]) {
    do {
      puVar1 = *(undefined4 **)(in_ECX[3] + iVar2 * 4);
      if ((*(short *)(puVar1 + 1) != 0) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)in_ECX[4]);
  }
  iVar2 = in_ECX[5];
  if (-1 < iVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[3],iVar2 * 4,0x15);
  }
  *in_ECX = vftable;
  return;
}



// 00b56290  hkPhysicsData::vf00

void hkPhysicsData::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0xc);
  }
  return;
}



// 00b562e0  hkEntityListener::vf01

void hkEntityListener::vf01(void)

{
  return;
}



// 00b562f0  hkEntityListener::vf02

void hkEntityListener::vf02(void)

{
  return;
}



// 00b56300  hkEntityListener::vf03

void hkEntityListener::vf03(int param_1)

{
  int *in_ECX;
  
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(*in_ECX + 8))(param_1);
    (**(code **)(*in_ECX + 4))(param_1);
  }
  return;
}



// 00b56330  hkEntityListener::vf04

void hkEntityListener::vf04(void)

{
  return;
}



// 00b56340  hkEntityListener::vf00

void hkEntityListener::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
    Wrap_FreeWithAllocator();
  }
  return;
}



// 00b563d0  hkPairwiseCollisionFilter::vf00

void hkPairwiseCollisionFilter::vf00(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00b563e0  hkPairwiseCollisionFilter::vf00

void hkPairwiseCollisionFilter::vf00(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00b563f0  hkPairwiseCollisionFilter::vf01

void hkPairwiseCollisionFilter::vf01(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00b56400  hkPairwiseCollisionFilter::vf04

void hkPairwiseCollisionFilter::vf04(void)

{
  return;
}



// 00b56530  hkPairwiseCollisionFilter::vf01

void hkPairwiseCollisionFilter::vf01(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = *(char *)(param_2 + 0x10) + param_2;
  uVar4 = *(char *)(param_3 + 0x10) + param_3;
  if (uVar4 < uVar1) {
    uVar2 = uVar4;
    uVar4 = uVar1;
  }
  else {
    uVar2 = uVar1;
  }
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x30)) {
    puVar3 = *(uint **)(in_ECX + 0x2c);
    do {
      if ((*puVar3 == uVar4) && (puVar3[1] == uVar2)) goto LAB_00b56576;
      iVar5 = iVar5 + 1;
      puVar3 = puVar3 + 2;
    } while (iVar5 < *(int *)(in_ECX + 0x30));
  }
  iVar5 = -1;
LAB_00b56576:
  *(bool *)param_1 = iVar5 < 0;
  return;
}



// 00b56590  hkPairwiseCollisionFilter::vf02

void hkPairwiseCollisionFilter::vf02(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    do {
      if ((*(int *)(*(int *)(in_ECX + 4) + iVar3 * 8) == param_1) ||
         (*(int *)(*(int *)(in_ECX + 4) + iVar3 * 8 + 4) == param_1)) {
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
        iVar1 = *(int *)(in_ECX + 8);
        iVar2 = *(int *)(in_ECX + 4);
        *(undefined4 *)(iVar2 + iVar3 * 8) = *(undefined4 *)(iVar2 + iVar1 * 8);
        *(undefined4 *)(iVar2 + 4 + iVar3 * 8) = *(undefined4 *)(iVar2 + 4 + iVar1 * 8);
      }
      else {
        iVar3 = iVar3 + 1;
      }
    } while (iVar3 < *(int *)(in_ECX + 8));
  }
  Havok::hk_00ac2250();
  return;
}



// 00b565f0  hkPairwiseCollisionFilter::vf02

undefined4 hkPairwiseCollisionFilter::vf02(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x38);
}



// 00b56740  Havok_ShapeFilter_Init

/* AI name (med): Initialises Havok shape collection filter */

undefined4 Havok_ShapeFilter_Init(void)

{
  undefined4 local_50;
  
  hkShapeCollectionFilter::ctor_dtor(0);
  return local_50;
}



// 00b567d0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = 0;
  puVar1 = in_ECX + 0xc;
  *in_ECX = hkPairwiseCollisionFilter::vftable;
  in_ECX[2] = hkPairwiseCollisionFilter::vftable;
  in_ECX[3] = hkPairwiseCollisionFilter::vftable;
  in_ECX[4] = hkPairwiseCollisionFilter::vftable;
  in_ECX[5] = hkPairwiseCollisionFilter::vftable;
  *puVar1 = hkPairwiseCollisionFilter::vftable;
  if (0 < (int)in_ECX[0xe]) {
    do {
      iVar2 = *(int *)(in_ECX[0xd] + iVar5 * 8);
      uVar4 = (uint)*(ushort *)(iVar2 + 0x1e4);
      iVar3 = 0;
      if (uVar4 != 0) {
        piVar6 = *(int **)(iVar2 + 0x1e0);
        do {
          if ((undefined4 *)*piVar6 == puVar1) {
            if (-1 < iVar3) {
              Havok::hk_00ac2250(puVar1);
            }
            break;
          }
          iVar3 = iVar3 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar3 < (int)uVar4);
      }
      iVar2 = *(int *)(in_ECX[0xd] + 4 + iVar5 * 8);
      uVar4 = (uint)*(ushort *)(iVar2 + 0x1e4);
      iVar3 = 0;
      if (uVar4 != 0) {
        piVar6 = *(int **)(iVar2 + 0x1e0);
        do {
          if ((undefined4 *)*piVar6 == puVar1) {
            if (-1 < iVar3) {
              Havok::hk_00ac2250(puVar1);
            }
            break;
          }
          iVar3 = iVar3 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar3 < (int)uVar4);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)in_ECX[0xe]);
  }
  iVar5 = in_ECX[0xf];
  if (-1 < iVar5) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xd],iVar5 * 8,0x15);
  }
  *puVar1 = hkEntityListener::vftable;
  in_ECX[5] = hkRayCollidableFilter::vftable;
  in_ECX[4] = hkRayShapeCollectionFilter::vftable;
  in_ECX[3] = hkShapeCollectionFilter::vftable;
  in_ECX[2] = hkCollidableCollidableFilter::vftable;
  *in_ECX = vftable;
  return;
}



// 00b569a0  Vector_PushBackPair8Byte

/* AI name (med): appends two-dword pair to vector, grows when full */

void Vector_PushBackPair8Byte(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  *(undefined4 *)(iVar2 + iVar1 * 8) = *param_1;
  *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = param_1[1];
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00b56a60  hkShapeCollectionFilter::ctor_dtor

void hkShapeCollectionFilter::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = hkCollidableCollidableFilter::vftable;
  in_ECX[3] = vftable;
  in_ECX[4] = hkRayShapeCollectionFilter::vftable;
  in_ECX[5] = hkRayCollidableFilter::vftable;
  in_ECX[8] = 0;
  in_ECX[0xc] = hkEntityListener::vftable;
  *in_ECX = hkPairwiseCollisionFilter::vftable;
  in_ECX[2] = hkPairwiseCollisionFilter::vftable;
  in_ECX[3] = hkPairwiseCollisionFilter::vftable;
  in_ECX[4] = hkPairwiseCollisionFilter::vftable;
  in_ECX[5] = hkPairwiseCollisionFilter::vftable;
  in_ECX[0xc] = hkPairwiseCollisionFilter::vftable;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0x80000000;
  return;
}



// 00b56ad0  hkPairwiseCollisionFilter::vf00

void hkPairwiseCollisionFilter::vf00(void)

{
  vf00();
  return;
}



// 00b56ae0  hkPairwiseCollisionFilter::vf01

void hkPairwiseCollisionFilter::vf01(void)

{
  vf00();
  return;
}



// 00b56af0  hkPairwiseCollisionFilter::vf01

void hkPairwiseCollisionFilter::vf01(void)

{
  vf00();
  return;
}



// 00b56b00  hkPairwiseCollisionFilter::vf00

void hkPairwiseCollisionFilter::vf00(void)

{
  vf00();
  return;
}



// 00b56b10  hkPairwiseCollisionFilter::vf00

void hkPairwiseCollisionFilter::vf00(void)

{
  vf00();
  return;
}



// 00b56b20  hkPairwiseCollisionFilter::vf00

void hkPairwiseCollisionFilter::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x25);
  }
  return;
}



// 00b56bb0  hkMouseSpringAction::ctor_dtor

void hkMouseSpringAction::ctor_dtor(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    hkUnaryAction::ctor_dtor(0,0);
    *param_1 = vftable;
  }
  return;
}



// 00b56be0  hkMouseSpringAction::ctor_dtor

undefined ** hkMouseSpringAction::ctor_dtor(void)

{
  hkUnaryAction::ctor_dtor(0,0);
  return vftable;
}



// 00b56c00  hkMouseSpringAction::ctor_dtor

void hkMouseSpringAction::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  hkUnaryAction::ctor_dtor(param_1,0);
  in_ECX[0x10] = 0x3f000000;
  *in_ECX = vftable;
  in_ECX[0x11] = 0x3e99999a;
  in_ECX[0x12] = 0x437a0000;
  in_ECX[0x13] = 0x3f733333;
  in_ECX[0xb] = 0;
  in_ECX[10] = 0;
  in_ECX[9] = 0;
  in_ECX[8] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xc] = 0;
  return;
}



// 00b56cd0  Obj_UpdateCachedVec3

/* AI name (med): compares three floats to cached values, updates on change */

void Obj_UpdateCachedVec3(float *param_1)

{
  byte bVar1;
  int in_ECX;
  byte bVar2;
  byte bVar3;
  
  if (0.001 < ABS(*param_1 - *(float *)(in_ECX + 0x30))) {
    bVar3 = 0;
  }
  else {
    bVar3 = 8;
  }
  if (0.001 < ABS(param_1[1] - *(float *)(in_ECX + 0x34))) {
    bVar2 = 0;
  }
  else {
    bVar2 = 4;
  }
  if (0.001 < ABS(param_1[2] - *(float *)(in_ECX + 0x38))) {
    bVar1 = 0;
  }
  else {
    bVar1 = 2;
  }
  if ((((byte)(bVar1 | bVar2 | bVar3) != 0xe) && (*(int *)(in_ECX + 0x18) != 0)) &&
     (*(int *)(*(int *)(in_ECX + 0x18) + 8) != 0)) {
    Obj_RegisterInListIfIdle();
  }
  *(float *)(in_ECX + 0x30) = *param_1;
  *(float *)(in_ECX + 0x34) = param_1[1];
  *(float *)(in_ECX + 0x38) = param_1[2];
  *(float *)(in_ECX + 0x3c) = param_1[3];
  return;
}



// 00b56e00  hkMouseSpringAction::vf05

void hkMouseSpringAction::vf05(undefined4 param_1)

{
  int in_ECX;
  
  hkUnaryAction::vf05(param_1);
  *(undefined4 *)(in_ECX + 0x18) = 0;
  return;
}



// 00b56e20  hkMouseSpringAction::vf06

int hkMouseSpringAction::vf06(undefined4 *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  if ((param_1[1] == 1) && (*(int *)(param_2 + 4) == 0)) {
    TlsGetValue(DAT_0195b754);
    iVar1 = Alloc_FreeSized(0x50,0x27);
    *(undefined2 *)(iVar1 + 4) = 0x50;
    iVar1 = ctor_dtor(*(undefined4 *)*param_1);
    *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(in_ECX + 0x20);
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(in_ECX + 0x24);
    *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(in_ECX + 0x28);
    *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(in_ECX + 0x2c);
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(in_ECX + 0x30);
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(in_ECX + 0x34);
    *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(in_ECX + 0x38);
    *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(in_ECX + 0x3c);
    *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(in_ECX + 0x40);
    *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(in_ECX + 0x44);
    *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(in_ECX + 0x48);
    *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(in_ECX + 0x4c);
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(in_ECX + 0x10);
    return iVar1;
  }
  return 0;
}



// 00b56ec0  hkMouseSpringAction::vf02

void hkMouseSpringAction::vf02(int param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int in_ECX;
  float10 fVar8;
  float fStack_17c;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  float fStack_dc;
  undefined4 uStack_d8;
  undefined1 auStack_d4 [48];
  undefined1 auStack_a4 [48];
  undefined1 auStack_74 [4];
  undefined1 local_70 [44];
  undefined1 auStack_44 [64];
  
  iVar3 = *(int *)(in_ECX + 0x18);
  Mat34_TransformPoint(iVar3 + 0xb0,in_ECX + 0x20);
  local_120 = local_110 - *(float *)(in_ECX + 0x30);
  local_11c = local_10c - *(float *)(in_ECX + 0x34);
  local_118 = local_108 - *(float *)(in_ECX + 0x38);
  local_114 = local_104 - *(float *)(in_ECX + 0x3c);
  local_178 = *(float *)(iVar3 + 0x17c);
  local_130 = local_110 - *(float *)(iVar3 + 0x100);
  local_12c = local_10c - *(float *)(iVar3 + 0x104);
  local_128 = local_108 - *(float *)(iVar3 + 0x108);
  local_124 = local_104 - *(float *)(iVar3 + 0x10c);
  Havok::hk_00b41770(&local_130);
  piVar1 = (int *)(iVar3 + 0xa0);
  (**(code **)(*(int *)(iVar3 + 0xa0) + 0x24))(local_70);
  uStack_100 = 0;
  uStack_fc = 0;
  uStack_f8 = 0;
  uStack_f4 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  local_104 = fStack_17c;
  fStack_f0 = fStack_17c;
  fStack_dc = fStack_17c;
  FUN_00b41d70(auStack_d4,auStack_74);
  FUN_00b41d70(auStack_a4,auStack_d4);
  Mat3x4_Subtract(auStack_44);
  iVar7 = Math_InvertMatrix4x4(0x33d6bf95);
  if (iVar7 == 0) {
    fStack_17c = *(float *)(in_ECX + 0x4c);
    fStack_164 = fStack_17c * *(float *)(iVar3 + 0x180);
    fStack_160 = *(float *)(iVar3 + 0x184) * fStack_17c;
    fStack_15c = *(float *)(iVar3 + 0x188) * fStack_17c;
    fStack_158 = fStack_17c * *(float *)(iVar3 + 0x18c);
    Obj_RegisterInListIfIdle();
    (**(code **)(*piVar1 + 0x3c))(&fStack_164);
    fStack_13c = *(float *)(in_ECX + 0x4c);
    fStack_148 = fStack_13c * *(float *)(iVar3 + 400);
    fStack_144 = *(float *)(iVar3 + 0x194) * fStack_13c;
    fStack_140 = *(float *)(iVar3 + 0x198) * fStack_13c;
    fStack_13c = fStack_13c * *(float *)(iVar3 + 0x19c);
    Obj_RegisterInListIfIdle();
    (**(code **)(*piVar1 + 0x40))(&fStack_148);
    Havok::hk_008c95e0(&local_11c,&fStack_13c);
    fVar4 = *(float *)(in_ECX + 0x44) * *(float *)(param_1 + 0xc);
    fVar2 = *(float *)(in_ECX + 0x40);
    fStack_15c = fVar4 * local_12c + fVar2 * fStack_13c;
    fStack_158 = fStack_138 * fVar2 + local_128 * fVar4;
    fStack_154 = fStack_134 * fVar2 + local_124 * fVar4;
    fStack_150 = fVar2 * local_130 + fVar4 * local_120;
    Havok::hk_00b3c1c0(&local_10c,&fStack_15c);
    fStack_17c = -fStack_17c;
    local_178 = -local_178;
    fStack_174 = -fStack_174;
    fStack_170 = -fStack_170;
    fVar5 = local_178 * local_178;
    fVar2 = fStack_17c * fStack_17c;
    fVar4 = fStack_174 * fStack_174;
    fVar8 = (float10)Math_ReciprocalOrZero();
    fVar6 = *(float *)(param_1 + 8) * (float)fVar8 * *(float *)(in_ECX + 0x48);
    if (fVar6 * fVar6 < fVar4 + fVar5 + fVar2) {
      fVar8 = (float10)_CIsqrt();
      fVar6 = (1.0 / (float)fVar8) * fVar6;
      fStack_17c = fVar6 * fStack_17c;
      local_178 = local_178 * fVar6;
      fStack_174 = fStack_174 * fVar6;
      fStack_170 = fVar6 * fStack_170;
    }
    Obj_RegisterInListIfIdle();
    (**(code **)(*piVar1 + 0x48))(&fStack_17c,&local_11c);
  }
  return;
}



// 00b572e0  hkMouseSpringAction::vf00

void hkMouseSpringAction::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x27);
  }
  return;
}



// 00b57340  Thunk_ForwardToSubobject58_00b57340

/* AI guess (low): Wrap_ForwardToSubobject58 - Calls helper then forwards to vtable slot 0x58
   AI name (med): Calls helper then forwards to vtable slot 0x58 */

void Thunk_ForwardToSubobject58_00b57340(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  Obj_RegisterInListIfIdle();
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x58))(param_1,param_2);
  return;
}



// 00b573b0  hkMotorAction::ctor_dtor

void hkMotorAction::ctor_dtor
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  undefined4 *in_ECX;
  float10 fVar2;
  
  hkUnaryAction::ctor_dtor(param_1,0);
  *in_ECX = vftable;
  in_ECX[8] = *param_2;
  in_ECX[9] = param_2[1];
  in_ECX[10] = param_2[2];
  in_ECX[0xb] = param_2[3];
  in_ECX[0xc] = param_3;
  in_ECX[0xd] = param_4;
  *(undefined1 *)(in_ECX + 0xe) = 1;
  fVar1 = 0.0;
  if ((float)in_ECX[0xb] * (float)in_ECX[0xb] +
      (float)in_ECX[10] * (float)in_ECX[10] +
      (float)in_ECX[8] * (float)in_ECX[8] + (float)in_ECX[9] * (float)in_ECX[9] != 0.0) {
    fVar2 = (float10)_CIsqrt();
    fVar1 = 1.0 / (float)fVar2;
  }
  in_ECX[8] = fVar1 * (float)in_ECX[8];
  in_ECX[9] = (float)in_ECX[9] * fVar1;
  in_ECX[10] = (float)in_ECX[10] * fVar1;
  in_ECX[0xb] = fVar1 * (float)in_ECX[0xb];
  return;
}



// 00b57470  hkMotorAction::vf06

int hkMotorAction::vf06(undefined4 *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  if ((param_1[1] == 1) && (*(int *)(param_2 + 4) == 0)) {
    TlsGetValue(DAT_0195b754);
    iVar1 = Alloc_FreeSized(0x40,0x27);
    *(undefined2 *)(iVar1 + 4) = 0x40;
    iVar1 = ctor_dtor(*(undefined4 *)*param_1,in_ECX + 0x20,*(undefined4 *)(in_ECX + 0x30),
                      *(undefined4 *)(in_ECX + 0x34));
    *(undefined1 *)(iVar1 + 0x38) = *(undefined1 *)(in_ECX + 0x38);
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(in_ECX + 0x10);
    return iVar1;
  }
  return 0;
}



// 00b574e0  hkMotorAction::vf02

void hkMotorAction::vf02(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined1 auStack_44 [4];
  undefined1 local_40 [60];
  
  if (*(char *)(in_ECX + 0x38) != '\0') {
    iVar2 = *(int *)(in_ECX + 0x18);
    Vec3_CopyFloats(iVar2 + 0xb0,iVar2 + 400);
    local_64 = (*(float *)(in_ECX + 0x30) -
               (*(float *)(in_ECX + 0x28) * local_48 +
               *(float *)(in_ECX + 0x20) * local_50 + *(float *)(in_ECX + 0x24) * local_4c)) *
               *(float *)(in_ECX + 0x34);
    local_60 = local_64 * *(float *)(in_ECX + 0x20);
    local_5c = *(float *)(in_ECX + 0x24) * local_64;
    local_58 = *(float *)(in_ECX + 0x28) * local_64;
    local_54 = local_64 * *(float *)(in_ECX + 0x2c);
    (**(code **)(*(int *)(iVar2 + 0xa0) + 0x10))(local_40);
    Havok::hk_00b3c1c0(auStack_44,&local_64);
    Havok::hk_00b3c1c0_dup(iVar2 + 0xb0,&local_64);
    uVar1 = *(undefined4 *)(param_1 + 8);
    Obj_RegisterInListIfIdle();
    (**(code **)(*(int *)(iVar2 + 0xa0) + 0x58))(uVar1,&local_64);
  }
  return;
}



// 00b575e0  hkMotorAction::vf00

void hkMotorAction::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x27);
  }
  return;
}



// 00b57620  Havok::hk_00b57620

void Havok::hk_00b57620(undefined1 *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    *param_1 = *(undefined1 *)(in_ECX + 0x30);
    return;
  }
  uVar1 = 0;
  if ((char)param_2 != '\0') {
    if ((param_2 & 1) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)(in_ECX + 0x34);
    }
    if ((param_2 & 2) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(in_ECX + 0x38);
    }
    if ((param_2 & 4) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)(in_ECX + 0x3c);
    }
    if ((param_2 & 8) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)(in_ECX + 0x40);
    }
    if ((param_2 & 0x10) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)(in_ECX + 0x44);
    }
    if ((param_2 & 0x20) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)(in_ECX + 0x48);
    }
    if ((param_2 & 0x40) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)(in_ECX + 0x4c);
    }
    if ((char)param_2 < '\0') {
      uVar1 = *(uint *)(in_ECX + 0x50);
    }
    else {
      uVar1 = 0;
    }
    uVar1 = uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar1;
  }
  if ((param_2 & 0xff00) != 0) {
    if ((param_2 & 0x100) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)(in_ECX + 0x54);
    }
    if ((param_2 & 0x200) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(in_ECX + 0x58);
    }
    if ((param_2 & 0x400) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)(in_ECX + 0x5c);
    }
    if ((param_2 & 0x800) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)(in_ECX + 0x60);
    }
    if ((param_2 & 0x1000) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)(in_ECX + 100);
    }
    if ((param_2 & 0x2000) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)(in_ECX + 0x68);
    }
    if ((param_2 & 0x4000) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)(in_ECX + 0x6c);
    }
    if ((param_2 & 0x8000) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)(in_ECX + 0x70);
    }
    uVar1 = uVar1 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar2;
  }
  if ((param_2 & 0xff0000) != 0) {
    if ((param_2 & 0x10000) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)(in_ECX + 0x74);
    }
    if ((param_2 & 0x20000) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(in_ECX + 0x78);
    }
    if ((param_2 & 0x40000) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)(in_ECX + 0x7c);
    }
    if ((param_2 & 0x80000) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)(in_ECX + 0x80);
    }
    if ((param_2 & 0x100000) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)(in_ECX + 0x84);
    }
    if ((param_2 & 0x200000) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)(in_ECX + 0x88);
    }
    if ((param_2 & 0x400000) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)(in_ECX + 0x8c);
    }
    if ((param_2 & 0x800000) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)(in_ECX + 0x90);
    }
    uVar1 = uVar1 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar2;
  }
  if ((param_2 & 0xff000000) != 0) {
    if ((param_2 & 0x1000000) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)(in_ECX + 0x94);
    }
    if ((param_2 & 0x2000000) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(in_ECX + 0x98);
    }
    if ((param_2 & 0x4000000) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)(in_ECX + 0x9c);
    }
    if ((param_2 & 0x8000000) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)(in_ECX + 0xa0);
    }
    if ((param_2 & 0x10000000) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)(in_ECX + 0xa4);
    }
    if ((param_2 & 0x20000000) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)(in_ECX + 0xa8);
    }
    if ((param_2 & 0x40000000) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)(in_ECX + 0xac);
    }
    uVar1 = uVar1 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9;
    if ((int)param_2 < 0) {
      *param_1 = (param_3 & (uVar1 | *(uint *)(in_ECX + 0xb0))) != 0;
      return;
    }
  }
  *param_1 = (param_3 & uVar1) != 0;
  return;
}



// 00b578c0  hkGroupCollisionFilter::vf01

undefined4 hkGroupCollisionFilter::vf01(undefined4 param_1,int param_2,int param_3)

{
  Havok::hk_00b57620(param_1,*(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_3 + 0x1c));
  return param_1;
}



// 00b578f0  hkGroupCollisionFilter::vf00

undefined4
hkGroupCollisionFilter::vf00
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
          undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_retaddr;
  
  uVar3 = (**(code **)(*param_5 + 0x10))(param_6);
  iVar2 = *(int *)(param_2 + 0xc);
  while (iVar1 = iVar2, iVar1 != 0) {
    param_2 = iVar1;
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  Havok::hk_00b57620(unaff_retaddr,*(undefined4 *)(param_2 + 0x1c),uVar3);
  return unaff_retaddr;
}



// 00b57940  hkGroupCollisionFilter::vf00

undefined4
hkGroupCollisionFilter::vf00
          (int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  
  uVar1 = (**(code **)(*param_4 + 0x10))(param_5);
  Havok::hk_00b57620(unaff_retaddr,*(undefined4 *)(param_1 + 0x20),uVar1);
  return unaff_retaddr;
}



// 00b57980  hkGroupCollisionFilter::vf01

undefined4 hkGroupCollisionFilter::vf01(undefined4 param_1,int param_2,int param_3)

{
  Havok::hk_00b57620(param_1,*(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_3 + 0x1c));
  return param_1;
}



// 00b57a70  Havok_CreateShapeFilter

/* AI name (high): Constructs hkShapeCollectionFilter object */

undefined4 Havok_CreateShapeFilter(void)

{
  undefined4 local_d0;
  
  hkShapeCollectionFilter::ctor_dtor(0);
  return local_d0;
}



// 00b57b70  hkShapeCollectionFilter::ctor_dtor

void hkShapeCollectionFilter::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = hkCollidableCollidableFilter::vftable;
  in_ECX[3] = vftable;
  in_ECX[4] = hkRayShapeCollectionFilter::vftable;
  in_ECX[5] = hkRayCollidableFilter::vftable;
  in_ECX[8] = 0;
  *in_ECX = hkGroupCollisionFilter::vftable;
  in_ECX[2] = hkGroupCollisionFilter::vftable;
  in_ECX[3] = hkGroupCollisionFilter::vftable;
  in_ECX[4] = hkGroupCollisionFilter::vftable;
  in_ECX[5] = hkGroupCollisionFilter::vftable;
  return;
}



// 00b57bd0  hkGroupCollisionFilter::vf00

void hkGroupCollisionFilter::vf00(void)

{
  vf00();
  return;
}



// 00b57be0  hkGroupCollisionFilter::vf01

void hkGroupCollisionFilter::vf01(void)

{
  vf00();
  return;
}



// 00b57bf0  hkGroupCollisionFilter::vf01

void hkGroupCollisionFilter::vf01(void)

{
  vf00();
  return;
}



// 00b57c00  hkGroupCollisionFilter::vf00

void hkGroupCollisionFilter::vf00(void)

{
  vf00();
  return;
}



// 00b57c10  hkGroupCollisionFilter::vf00

void hkGroupCollisionFilter::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x25);
  }
  return;
}



// 00b57c50  hkDisableEntityCollisionFilter::vf00

void hkDisableEntityCollisionFilter::vf00(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00b57c60  hkDisableEntityCollisionFilter::vf00

void hkDisableEntityCollisionFilter::vf00(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00b57c70  hkDisableEntityCollisionFilter::vf01

void hkDisableEntityCollisionFilter::vf01(undefined1 *param_1)

{
  *param_1 = 1;
  return;
}



// 00b57c80  hkDisableEntityCollisionFilter::vf04

void hkDisableEntityCollisionFilter::vf04(void)

{
  return;
}



// 00b57c90  hkDisableEntityCollisionFilter::vf01

void hkDisableEntityCollisionFilter::vf01(undefined1 *param_1,int param_2,int param_3)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x30)) {
    piVar1 = *(int **)(in_ECX + 0x2c);
    do {
      if ((*piVar1 + 0x10 == param_2) || (*piVar1 + 0x10 == param_3)) {
        *param_1 = 0;
        return;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x30));
  }
  *param_1 = 1;
  return;
}



// 00b57ce0  Havok::hk_00b57ce0

void Havok::hk_00b57ce0(undefined1 *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  if (param_2 == 0) {
    *param_1 = 0;
    return;
  }
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    piVar2 = *(int **)(in_ECX + 0x34);
    do {
      if (*piVar2 == param_2) {
        *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + -1;
        *(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar1 * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x38) * 4);
        *param_1 = 1;
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x38));
  }
  *param_1 = 0;
  return;
}



// 00b57d40  hkDisableEntityCollisionFilter::vf02

void hkDisableEntityCollisionFilter::vf02(int param_1)

{
  uint in_ECX;
  
  if (param_1 != 0) {
    Havok::hk_00b57ce0(&param_1,param_1);
    Havok::hk_00ac2250(-(uint)(in_ECX != 0x30) & in_ECX);
  }
  return;
}



// 00b57d70  Set_AddUniqueAndCheck

/* AI guess (low): Set_AddUniqueAndCheck - Adds handle to set if absent, sets result flag
   AI name (med): Adds handle to set if absent, sets flag */

void Set_AddUniqueAndCheck(undefined1 *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  
  if (param_2 == 0) {
LAB_00b57d7c:
    *param_1 = 0;
    return;
  }
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    piVar2 = *(int **)(in_ECX + 0x34);
    do {
      if (*piVar2 == param_2) goto LAB_00b57d7c;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x38));
  }
  if (*(uint *)(in_ECX + 0x38) == (*(uint *)(in_ECX + 0x3c) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x34),4);
  }
  *(int *)(*(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x38) * 4) = param_2;
  *(int *)(in_ECX + 0x38) = *(int *)(in_ECX + 0x38) + 1;
  iVar3 = in_ECX + 0x30;
  iVar1 = 0;
  if (*(ushort *)(param_2 + 0x1e4) != 0) {
    piVar2 = *(int **)(param_2 + 0x1e0);
    while (*piVar2 != iVar3) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
      if ((int)(uint)*(ushort *)(param_2 + 0x1e4) <= iVar1) {
        Vec_InsertPtrSlot(iVar3);
        *param_1 = 1;
        return;
      }
    }
    if (-1 < iVar1) goto LAB_00b57e0f;
  }
  Vec_InsertPtrSlot(iVar3);
LAB_00b57e0f:
  *param_1 = 1;
  return;
}



// 00b57e40  hkShapeCollectionFilter_Make

/* AI name (high): Havok shape collection filter constructor call */

undefined4 hkShapeCollectionFilter_Make(void)

{
  undefined4 local_50;
  
  hkShapeCollectionFilter::ctor_dtor(0);
  return local_50;
}



// 00b57ed0  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = 0;
  puVar1 = in_ECX + 0xc;
  *in_ECX = hkDisableEntityCollisionFilter::vftable;
  in_ECX[2] = hkDisableEntityCollisionFilter::vftable;
  in_ECX[3] = hkDisableEntityCollisionFilter::vftable;
  in_ECX[4] = hkDisableEntityCollisionFilter::vftable;
  in_ECX[5] = hkDisableEntityCollisionFilter::vftable;
  *puVar1 = hkDisableEntityCollisionFilter::vftable;
  if (0 < (int)in_ECX[0xe]) {
    do {
      iVar2 = *(int *)(in_ECX[0xd] + iVar5 * 4);
      uVar4 = (uint)*(ushort *)(iVar2 + 0x1e4);
      iVar3 = 0;
      if (uVar4 != 0) {
        piVar6 = *(int **)(iVar2 + 0x1e0);
        do {
          if ((undefined4 *)*piVar6 == puVar1) {
            if (-1 < iVar3) {
              Havok::hk_00ac2250(puVar1);
            }
            break;
          }
          iVar3 = iVar3 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar3 < (int)uVar4);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)in_ECX[0xe]);
  }
  iVar5 = in_ECX[0xf];
  if (-1 < iVar5) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0xd],iVar5 * 4,0x15);
  }
  *puVar1 = hkEntityListener::vftable;
  in_ECX[5] = hkRayCollidableFilter::vftable;
  in_ECX[4] = hkRayShapeCollectionFilter::vftable;
  in_ECX[3] = hkShapeCollectionFilter::vftable;
  in_ECX[2] = hkCollidableCollidableFilter::vftable;
  *in_ECX = vftable;
  return;
}



// 00b57fb0  hkShapeCollectionFilter::ctor_dtor

void hkShapeCollectionFilter::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = hkCollidableCollidableFilter::vftable;
  in_ECX[3] = vftable;
  in_ECX[4] = hkRayShapeCollectionFilter::vftable;
  in_ECX[5] = hkRayCollidableFilter::vftable;
  in_ECX[8] = 0;
  in_ECX[0xc] = hkEntityListener::vftable;
  *in_ECX = hkDisableEntityCollisionFilter::vftable;
  in_ECX[2] = hkDisableEntityCollisionFilter::vftable;
  in_ECX[3] = hkDisableEntityCollisionFilter::vftable;
  in_ECX[4] = hkDisableEntityCollisionFilter::vftable;
  in_ECX[5] = hkDisableEntityCollisionFilter::vftable;
  in_ECX[0xc] = hkDisableEntityCollisionFilter::vftable;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0x80000000;
  return;
}



// 00b58020  hkDisableEntityCollisionFilter::vf00

void hkDisableEntityCollisionFilter::vf00(void)

{
  vf00();
  return;
}



// 00b58030  hkDisableEntityCollisionFilter::vf01

void hkDisableEntityCollisionFilter::vf01(void)

{
  vf00();
  return;
}



// 00b58040  hkDisableEntityCollisionFilter::vf01

void hkDisableEntityCollisionFilter::vf01(void)

{
  vf00();
  return;
}



// 00b58050  hkDisableEntityCollisionFilter::vf00

void hkDisableEntityCollisionFilter::vf00(void)

{
  vf00();
  return;
}



// 00b58060  hkDisableEntityCollisionFilter::vf00

void hkDisableEntityCollisionFilter::vf00(void)

{
  vf00();
  return;
}



// 00b58070  hkDisableEntityCollisionFilter::vf00

void hkDisableEntityCollisionFilter::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x25);
  }
  return;
}



// 00b58110  hkDashpotAction::ctor_dtor

void hkDashpotAction::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  hkBinaryAction::ctor_dtor(param_1,param_2,param_3);
  in_ECX[0x10] = 0x3dcccccd;
  *in_ECX = vftable;
  in_ECX[0x11] = 0x3c23d70a;
  in_ECX[0xb] = 0;
  in_ECX[10] = 0;
  in_ECX[9] = 0;
  in_ECX[8] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xc] = 0;
  return;
}



// 00b58170  hkDashpotAction::vf06

int hkDashpotAction::vf06(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  if ((param_1[1] == 2) && (*(int *)(param_2 + 4) == 0)) {
    TlsGetValue(DAT_0195b754);
    iVar1 = Alloc_FreeSized(0x60,0x27);
    *(undefined2 *)(iVar1 + 4) = 0x60;
    iVar1 = ctor_dtor(*(undefined4 *)*param_1,((undefined4 *)*param_1)[1],
                      *(undefined4 *)(in_ECX + 0x10));
    *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(in_ECX + 0x20);
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(in_ECX + 0x24);
    *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(in_ECX + 0x28);
    *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(in_ECX + 0x2c);
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(in_ECX + 0x30);
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(in_ECX + 0x34);
    *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(in_ECX + 0x38);
    *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(in_ECX + 0x3c);
    *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(in_ECX + 0x40);
    *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(in_ECX + 0x44);
    *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(in_ECX + 0x50);
    *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(in_ECX + 0x54);
    *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(in_ECX + 0x58);
    *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(in_ECX + 0x5c);
    return iVar1;
  }
  return 0;
}



// 00b58220  hkDashpotAction::vf02

void hkDashpotAction::vf02(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  LPVOID pvVar15;
  int in_ECX;
  float *pfVar16;
  float local_48;
  float local_44;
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
  
  pvVar15 = TlsGetValue(DAT_0195b8f8);
  puVar9 = *(undefined4 **)((int)pvVar15 + 4);
  if (puVar9 < *(undefined4 **)((int)pvVar15 + 0xc)) {
    *puVar9 = "TtDashpot";
    uVar12 = rdtsc();
    puVar9[1] = (int)uVar12;
    *(undefined4 **)((int)pvVar15 + 4) = puVar9 + 3;
  }
  iVar10 = *(int *)(in_ECX + 0x18);
  fVar13 = *(float *)(param_1 + 8) * 151.0;
  iVar11 = *(int *)(in_ECX + 0x1c);
  Mat34_TransformPoint(iVar10 + 0xb0,in_ECX + 0x20);
  Mat34_TransformPoint(iVar11 + 0xb0,in_ECX + 0x30);
  pfVar16 = (float *)(in_ECX + 0x50);
  fVar1 = *(float *)(iVar10 + 0x180);
  fVar2 = *(float *)(iVar11 + 0x180);
  fVar3 = *(float *)(iVar10 + 0x184);
  fVar4 = *(float *)(iVar11 + 0x184);
  fVar5 = *(float *)(iVar10 + 0x188);
  fVar6 = *(float *)(iVar11 + 0x188);
  fVar7 = *(float *)(iVar10 + 0x18c);
  fVar8 = *(float *)(iVar11 + 0x18c);
  fVar14 = fVar13 * *(float *)(in_ECX + 0x40);
  *pfVar16 = fVar14 * (local_30 - local_40);
  *(float *)(in_ECX + 0x54) = (local_2c - local_3c) * fVar14;
  *(float *)(in_ECX + 0x58) = (local_28 - local_38) * fVar14;
  *(float *)(in_ECX + 0x5c) = fVar14 * (local_24 - local_34);
  fVar13 = fVar13 * *(float *)(in_ECX + 0x44);
  local_48 = (fVar5 - fVar6) * fVar13;
  local_44 = fVar13 * (fVar7 - fVar8);
  *pfVar16 = *pfVar16 + fVar13 * (fVar1 - fVar2);
  *(float *)(in_ECX + 0x54) = (fVar3 - fVar4) * fVar13 + *(float *)(in_ECX + 0x54);
  *(float *)(in_ECX + 0x58) = *(float *)(in_ECX + 0x58) + local_48;
  *(float *)(in_ECX + 0x5c) = local_44 + *(float *)(in_ECX + 0x5c);
  local_20 = *pfVar16 * -1.0;
  local_1c = *(float *)(in_ECX + 0x54) * -1.0;
  local_18 = *(float *)(in_ECX + 0x58) * -1.0;
  local_14 = *(float *)(in_ECX + 0x5c) * -1.0;
  Obj_RegisterInListIfIdle();
  (**(code **)(*(int *)(iVar10 + 0xa0) + 0x48))(&local_20,&local_30);
  Obj_RegisterInListIfIdle();
  (**(code **)(*(int *)(iVar11 + 0xa0) + 0x48))(pfVar16,&local_48);
  pvVar15 = TlsGetValue(DAT_0195b8f8);
  puVar9 = *(undefined4 **)((int)pvVar15 + 4);
  if (puVar9 < *(undefined4 **)((int)pvVar15 + 0xc)) {
    *puVar9 = &DAT_00f2f250;
    uVar12 = rdtsc();
    puVar9[1] = (int)uVar12;
    *(undefined4 **)((int)pvVar15 + 4) = puVar9 + 3;
  }
  return;
}



// 00b58450  hkDashpotAction::vf00

void hkDashpotAction::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x27);
  }
  return;
}



// 00b58490  hkConstraintListener::vf01

void hkConstraintListener::vf01(void)

{
  return;
}



// 00b584a0  hkConstraintListener::vf02

void hkConstraintListener::vf02(void)

{
  return;
}



// 00b584b0  hkConstraintListener::vf00

void hkConstraintListener::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
    Wrap_FreeWithAllocator();
  }
  return;
}



// 00b584f0  hkConstraintListener::ctor_dtor

void hkConstraintListener::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[0xd];
  *in_ECX = hkConstrainedSystemFilter::vftable;
  in_ECX[2] = hkConstrainedSystemFilter::vftable;
  in_ECX[3] = hkConstrainedSystemFilter::vftable;
  in_ECX[4] = hkConstrainedSystemFilter::vftable;
  in_ECX[5] = hkConstrainedSystemFilter::vftable;
  in_ECX[0xc] = hkConstrainedSystemFilter::vftable;
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
  }
  in_ECX[0xc] = vftable;
  hkBaseObject::ctor_dtor();
  return;
}



// 00b58550  hkConstrainedSystemFilter::vf01

void hkConstrainedSystemFilter::vf01(undefined1 *param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  if (*(char *)(param_2 + 0x18) == '\x01') {
    iVar5 = *(char *)(param_2 + 0x10) + param_2;
  }
  else {
    iVar5 = 0;
  }
  if (*(char *)(param_3 + 0x18) == '\x01') {
    iVar4 = *(char *)(param_3 + 0x10) + param_3;
  }
  else {
    iVar4 = 0;
  }
  if ((*(int *)(in_ECX + 0x2c) != 0) &&
     (pcVar1 = (char *)(**(code **)(*(int *)(*(int *)(in_ECX + 0x2c) + 8) + 4))
                                 (&param_2,param_2,param_3), *pcVar1 == '\0')) {
    *param_1 = 0;
    return;
  }
  if ((iVar5 == 0) || (iVar4 == 0)) {
    *param_1 = 1;
    return;
  }
  iVar2 = Havok::hk_00ac2500();
  iVar3 = Havok::hk_00ac2500();
  if (iVar2 < iVar3) {
    iVar4 = iVar5;
  }
  param_2 = Havok::hk_00ac2500();
  iVar5 = 0;
  if (0 < param_2) {
    do {
      iVar2 = Havok::hk_00ac2510(iVar5);
      if (((iVar2 != 0) && (iVar3 = (**(code **)(**(int **)(iVar2 + 0xc) + 0xc))(), iVar3 != 0xb))
         && ((*(int *)(iVar2 + 0x14) == iVar4 || (*(int *)(iVar2 + 0x18) == iVar4)))) {
        *param_1 = 0;
        return;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_2);
  }
  *param_1 = 1;
  return;
}



// 00b58640  hkConstrainedSystemFilter::vf00

void hkConstrainedSystemFilter::vf00
               (undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  char *pcVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x28) != 0) {
    pcVar1 = (char *)(*(code *)**(undefined4 **)(*(int *)(in_ECX + 0x28) + 0xc))
                               (&param_6,param_2,param_3,param_4,param_5,param_6);
    if (*pcVar1 == '\0') {
      *param_1 = 0;
      return;
    }
  }
  *param_1 = 1;
  return;
}



// 00b58690  hkConstrainedSystemFilter::vf00

void hkConstrainedSystemFilter::vf00
               (undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  char *pcVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) != 0) {
    pcVar1 = (char *)(*(code *)**(undefined4 **)(*(int *)(in_ECX + 0x24) + 0x10))
                               (&param_5,param_2,param_3,param_4,param_5);
    if (*pcVar1 == '\0') {
      *param_1 = 0;
      return;
    }
  }
  *param_1 = 1;
  return;
}



// 00b586e0  hkConstrainedSystemFilter::vf01

void hkConstrainedSystemFilter::vf01(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) != 0) {
    pcVar1 = (char *)(**(code **)(*(int *)(*(int *)(in_ECX + 0x20) + 0x14) + 4))
                               (&param_3,param_2,param_3);
    if (*pcVar1 == '\0') {
      *param_1 = 0;
      return;
    }
  }
  *param_1 = 1;
  return;
}



// 00b58720  hkConstrainedSystemFilter::vf01

void hkConstrainedSystemFilter::vf01(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))();
  if (iVar1 != 0xb) {
    iVar1 = Havok::hk_00b17720(*(int *)(param_1 + 0x14) + 0x10,*(int *)(param_1 + 0x18) + 0x10);
    if (iVar1 != 0) {
      Physics_VirtualThenCheckPair(iVar1);
    }
  }
  return;
}



// 00b58760  hkConstrainedSystemFilter::vf02

void hkConstrainedSystemFilter::vf02(void)

{
  return;
}



// 00b58790  FUN_00b58790

/* AI guess (low): Wrap_MakeShapeFilter - Constructs shape collection filter, returns result
   AI guess (low): Collision_MakeShapeFilter - Constructs shape collection filter, returns result
   AI guess (low): Collision_MakeShapeFilter - constructs shape collection filter, returns result */

undefined4 FUN_00b58790(void)

{
  undefined4 local_50;
  
  hkShapeCollectionFilter::ctor_dtor(0);
  return local_50;
}



// 00b58830  hkConstrainedSystemFilter::vf00

void hkConstrainedSystemFilter::vf00(void)

{
  vf00();
  return;
}



// 00b58840  hkConstrainedSystemFilter::vf01

void hkConstrainedSystemFilter::vf01(void)

{
  vf00();
  return;
}



// 00b58850  hkConstrainedSystemFilter::vf01

void hkConstrainedSystemFilter::vf01(void)

{
  vf00();
  return;
}



// 00b58860  hkConstrainedSystemFilter::vf00

void hkConstrainedSystemFilter::vf00(void)

{
  vf00();
  return;
}



// 00b58870  hkConstrainedSystemFilter::vf00

void hkConstrainedSystemFilter::vf00(void)

{
  vf00();
  return;
}



// 00b58880  hkShapeCollectionFilter::ctor_dtor

void hkShapeCollectionFilter::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = hkCollidableCollidableFilter::vftable;
  in_ECX[3] = vftable;
  in_ECX[4] = hkRayShapeCollectionFilter::vftable;
  in_ECX[5] = hkRayCollidableFilter::vftable;
  in_ECX[8] = 0;
  in_ECX[0xc] = hkConstraintListener::vftable;
  *in_ECX = hkConstrainedSystemFilter::vftable;
  in_ECX[2] = hkConstrainedSystemFilter::vftable;
  in_ECX[3] = hkConstrainedSystemFilter::vftable;
  in_ECX[4] = hkConstrainedSystemFilter::vftable;
  in_ECX[5] = hkConstrainedSystemFilter::vftable;
  in_ECX[0xc] = hkConstrainedSystemFilter::vftable;
  return;
}



// 00b588e0  hkConstrainedSystemFilter::vf00

void hkConstrainedSystemFilter::vf00(byte param_1)

{
  int in_ECX;
  
  hkConstraintListener::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x25);
  }
  return;
}



// 00b58980  hkAngularDashpotAction::ctor_dtor

void hkAngularDashpotAction::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  hkBinaryAction::ctor_dtor(param_1,param_2,param_3);
  in_ECX[0xc] = 0x3dcccccd;
  *in_ECX = vftable;
  in_ECX[0xd] = 0x3c23d70a;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0x3f800000;
  return;
}



// 00b589d0  hkAngularDashpotAction::vf06

int hkAngularDashpotAction::vf06(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  if ((param_1[1] == 2) && (*(int *)(param_2 + 4) == 0)) {
    TlsGetValue(DAT_0195b754);
    iVar1 = Alloc_FreeSized(0x40,0x27);
    *(undefined2 *)(iVar1 + 4) = 0x40;
    iVar1 = ctor_dtor(*(undefined4 *)*param_1,((undefined4 *)*param_1)[1],
                      *(undefined4 *)(in_ECX + 0x10));
    *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(in_ECX + 0x20);
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(in_ECX + 0x24);
    *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(in_ECX + 0x28);
    *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(in_ECX + 0x2c);
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(in_ECX + 0x30);
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(in_ECX + 0x34);
    return iVar1;
  }
  return 0;
}



// 00b58a50  hkAngularDashpotAction::vf02

void hkAngularDashpotAction::vf02(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int in_ECX;
  float10 fVar5;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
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
  
  fVar4 = *(float *)(param_1 + 8) * 200.0;
  iVar2 = *(int *)(in_ECX + 0x18);
  iVar3 = *(int *)(in_ECX + 0x1c);
  Quat_Multiply(iVar3 + 0x120,in_ECX + 0x20);
  local_40 = -local_20;
  local_3c = -local_1c;
  local_38 = -local_18;
  local_34 = local_14;
  Quat_Multiply(iVar2 + 0x120,&local_40);
  local_40 = *(float *)(iVar2 + 400) - *(float *)(iVar3 + 400);
  local_3c = *(float *)(iVar2 + 0x194) - *(float *)(iVar3 + 0x194);
  local_38 = *(float *)(iVar2 + 0x198) - *(float *)(iVar3 + 0x198);
  local_34 = *(float *)(iVar2 + 0x19c) - *(float *)(iVar3 + 0x19c);
  fVar5 = (float10)Math_AngleFromCos();
  fVar1 = (float)fVar5;
  local_44 = 0.0;
  local_48 = 0.0;
  local_4c = 0.0;
  local_50 = 0.0;
  if (0.001 < ABS(fVar1)) {
    local_50 = local_20 * fVar1;
    local_4c = local_1c * fVar1;
    local_48 = local_18 * fVar1;
    local_44 = fVar1 * local_14;
  }
  fVar1 = fVar4 * *(float *)(in_ECX + 0x30);
  fVar4 = fVar4 * *(float *)(in_ECX + 0x34);
  local_40 = fVar4 * local_40;
  local_3c = local_3c * fVar4;
  local_38 = local_38 * fVar4;
  local_34 = fVar4 * local_34;
  local_30 = fVar1 * local_50 + local_40;
  local_2c = local_4c * fVar1 + local_3c;
  local_28 = local_48 * fVar1 + local_38;
  local_24 = fVar1 * local_44 + local_34;
  Obj_RegisterInListIfIdle();
  (**(code **)(*(int *)(iVar3 + 0xa0) + 0x4c))(&local_30);
  local_34 = -local_34;
  local_30 = -local_30;
  local_2c = -local_2c;
  local_28 = -local_28;
  Obj_RegisterInListIfIdle();
  (**(code **)(*(int *)(iVar2 + 0xa0) + 0x4c))(&local_34);
  return;
}



// 00b58c80  hkAngularDashpotAction::vf00

void hkAngularDashpotAction::vf00(byte param_1)

{
  int in_ECX;
  
  hkBaseObject::ctor_dtor();
  if ((param_1 & 1) != 0) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX,*(undefined2 *)(in_ECX + 4),0x27);
  }
  return;
}



// 00b58cf0  hkPhantomListener::vf01

void hkPhantomListener::vf01(void)

{
  return;
}



// 00b58d00  hkPhantomListener::vf02

void hkPhantomListener::vf02(void)

{
  return;
}



// 00b58d10  hkPhantomListener::vf03

void hkPhantomListener::vf03(int param_1)

{
  int *in_ECX;
  
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(*in_ECX + 8))(param_1);
    (**(code **)(*in_ECX + 4))(param_1);
  }
  return;
}



// 00b58d40  hkPhantomListener::vf04

void hkPhantomListener::vf04(void)

{
  return;
}



// 00b58d50  hkPhantomListener::vf00

void hkPhantomListener::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
    Wrap_FreeWithAllocator();
  }
  return;
}



// 00b58db0  Havok::hk_00b58db0

void Havok::hk_00b58db0(int param_1,uint param_2,float *param_3)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = param_2 - 1;
  if (3 < (int)param_2) {
    param_2 = param_2 >> 2;
    pfVar1 = (float *)(param_1 + 0x18);
    param_1 = param_2 * 0xc0 + param_1;
    iVar2 = iVar2 + param_2 * -4;
    do {
      param_2 = param_2 - 1;
      pfVar1[-3] = pfVar1[1];
      pfVar1[1] = -(*pfVar1 * param_3[2] + pfVar1[-1] * param_3[1] + pfVar1[-2] * *param_3) *
                  pfVar1[1];
      pfVar1[9] = pfVar1[0xd];
      pfVar1[0xd] = -(pfVar1[0xc] * param_3[2] + pfVar1[10] * *param_3 + pfVar1[0xb] * param_3[1]) *
                    pfVar1[0xd];
      pfVar1[0x15] = pfVar1[0x19];
      pfVar1[0x19] = -(pfVar1[0x18] * param_3[2] +
                      pfVar1[0x16] * *param_3 + pfVar1[0x17] * param_3[1]) * pfVar1[0x19];
      pfVar1[0x21] = pfVar1[0x25];
      pfVar1[0x25] = -(pfVar1[0x24] * param_3[2] +
                      pfVar1[0x22] * *param_3 + pfVar1[0x23] * param_3[1]) * pfVar1[0x25];
      pfVar1 = pfVar1 + 0x30;
    } while (param_2 != 0);
  }
  if (-1 < iVar2) {
    pfVar1 = (float *)(param_1 + 0x18);
    do {
      iVar2 = iVar2 + -1;
      pfVar1[-3] = pfVar1[1];
      pfVar1[1] = -(*pfVar1 * param_3[2] + pfVar1[-1] * param_3[1] + pfVar1[-2] * *param_3) *
                  pfVar1[1];
      pfVar1 = pfVar1 + 0xc;
    } while (-1 < iVar2);
  }
  return;
}



// 00b58f30  Obj_CopyState13Dwords

/* AI name (med): copies thirteen dwords of state */

void Obj_CopyState13Dwords(undefined4 *param_1)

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
  return;
}



// 00b58fb0  Get_ComputedOffset30

/* AI guess (low): Get_ComputedOffset30 - returns pointer offset computed from nested field
   AI name (med): Returns pointer offset computed from nested field */

int Get_ComputedOffset30(void)

{
  int in_ECX;
  
  return *(int *)(*(int *)(in_ECX + 0x30) + 0x18) + 0x30;
}



// 00b58fc0  FUN_00b58fc0

/* AI guess (low): Obj_CallWithSummedFields - calls helper with sum of two float fields
   AI guess (low): Obj_CallWithSummedFields - Calls helper with sum of two float fields */

void FUN_00b58fc0(undefined4 param_1)

{
  int in_ECX;
  
  Obj_SetPoseAndInterpolate(param_1,*(float *)(in_ECX + 0x5c) + *(float *)(in_ECX + 0x58));
  return;
}



// 00b58ff0  Get_PtrOffset10

/* AI guess (low): Get_PtrOffset10 - Returns object address plus 0x10
   AI name (med): Returns object address plus 0x10 */

int Get_PtrOffset10(void)

{
  int in_ECX;
  
  return in_ECX + 0x10;
}



// 00b59000  Havok::hk_00b59000

void Havok::hk_00b59000(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = *param_1;
  *(undefined4 *)(in_ECX + 0x14) = param_1[1];
  *(undefined4 *)(in_ECX + 0x18) = param_1[2];
  *(undefined4 *)(in_ECX + 0x1c) = param_1[3];
  return;
}



// 00b59020  Get_Field30

/* AI guess (low): Getter_Field30 - returns field +0x30
   AI name (med): Returns field at offset 0x30 */

undefined4 Get_Field30(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x30);
}



// 00b59040  Havok::hk_00b59040

void Havok::hk_00b59040(undefined4 *param_1)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  iVar2 = *(int *)(*(int *)(in_ECX + 0x30) + 0x18);
  *param_1 = *(undefined4 *)(iVar2 + 0x30);
  param_1[1] = *(undefined4 *)(iVar2 + 0x34);
  param_1[2] = *(undefined4 *)(iVar2 + 0x38);
  param_1[3] = *(undefined4 *)(iVar2 + 0x3c);
  param_1[4] = *(undefined4 *)(in_ECX + 0x10);
  param_1[5] = *(undefined4 *)(in_ECX + 0x14);
  param_1[6] = *(undefined4 *)(in_ECX + 0x18);
  param_1[7] = *(undefined4 *)(in_ECX + 0x1c);
  param_1[0x12] = *(undefined4 *)(in_ECX + 0x30);
  param_1[8] = *(undefined4 *)(in_ECX + 0x34);
  param_1[9] = *(undefined4 *)(in_ECX + 0x38);
  param_1[10] = *(undefined4 *)(in_ECX + 0x5c);
  param_1[0xc] = *(undefined4 *)(in_ECX + 0x40);
  param_1[0xd] = *(undefined4 *)(in_ECX + 0x44);
  param_1[0xe] = *(undefined4 *)(in_ECX + 0x48);
  param_1[0xf] = *(undefined4 *)(in_ECX + 0x4c);
  param_1[0x10] = *(undefined4 *)(in_ECX + 0x50);
  param_1[0x11] = *(undefined4 *)(in_ECX + 0x54);
  param_1[0x13] = *(undefined4 *)(in_ECX + 0x58);
  param_1[0x14] = *(undefined4 *)(in_ECX + 0x60);
  param_1[0x15] = *(undefined4 *)(in_ECX + 100);
  param_1[0x16] = *(undefined4 *)(in_ECX + 0x68);
  param_1[0x17] = *(undefined4 *)(in_ECX + 0x6c);
  param_1[0x18] = *(undefined4 *)(in_ECX + 0x70);
  if (ABS(*(float *)(in_ECX + 0xa4)) < 1.0) {
    fVar3 = (float10)_CIacos();
    fVar1 = (float)fVar3;
  }
  else {
    fVar1 = 0.0;
    if (*(float *)(in_ECX + 0xa4) <= 0.0) {
      fVar1 = 3.1415927;
    }
  }
  param_1[0x19] = fVar1;
  param_1[0x1a] = *(undefined4 *)(in_ECX + 0xa8);
  param_1[0x1b] = *(undefined4 *)(in_ECX + 0xac);
  *(undefined1 *)(param_1 + 0x1c) = *(undefined1 *)(in_ECX + 0xb0);
  return;
}



// 00b59160  Havok::hk_00b59160

void Havok::hk_00b59160(float param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = (int)param_1;
  Refcount_IncrementIfFlagged();
  if (*(int *)(in_ECX + 0x30) != 0) {
    Obj_DecrementRefAndRelease();
  }
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)((int)param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)((int)param_1 + 0x14);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)((int)param_1 + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)((int)param_1 + 0x1c);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)((int)param_1 + 0x20);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)((int)param_1 + 0x24);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)((int)param_1 + 0x28);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)((int)param_1 + 0x40);
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)((int)param_1 + 0x44);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)((int)param_1 + 0x4c);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)((int)param_1 + 0x48);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)((int)param_1 + 0x50);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)((int)param_1 + 0x54);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)((int)param_1 + 0x58);
  *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)((int)param_1 + 0x5c);
  *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)((int)param_1 + 0x60);
  fVar4 = (float10)_CIcos();
  *(float *)(in_ECX + 0xa4) = (float)fVar4;
  *(undefined4 *)(in_ECX + 0xa8) = *(undefined4 *)((int)param_1 + 0x68);
  *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)((int)param_1 + 0x6c);
  *(undefined1 *)(in_ECX + 0xb0) = *(undefined1 *)((int)param_1 + 0x70);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)((int)param_1 + 0x30);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)((int)param_1 + 0x34);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)((int)param_1 + 0x38);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)((int)param_1 + 0x3c);
  if (*(float *)(in_ECX + 0x48) * *(float *)(in_ECX + 0x48) +
      *(float *)(in_ECX + 0x40) * *(float *)(in_ECX + 0x40) +
      *(float *)(in_ECX + 0x44) * *(float *)(in_ECX + 0x44) == 0.0) {
    param_1 = 0.0;
  }
  else {
    fVar4 = (float10)_CIsqrt();
    param_1 = 1.0 / (float)fVar4;
  }
  *(float *)(in_ECX + 0x40) = param_1 * *(float *)(in_ECX + 0x40);
  *(float *)(in_ECX + 0x44) = *(float *)(in_ECX + 0x44) * param_1;
  *(float *)(in_ECX + 0x48) = *(float *)(in_ECX + 0x48) * param_1;
  *(float *)(in_ECX + 0x4c) = param_1 * *(float *)(in_ECX + 0x4c);
  if (*(int *)(*(int *)(in_ECX + 0x30) + 8) != 0) {
    Obj_SetPoseAndInterpolate(iVar3,*(float *)(in_ECX + 0x5c) + *(float *)(in_ECX + 0x58));
  }
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  iVar3 = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  if (0 < *(int *)(in_ECX + 0x90)) {
    do {
      hk_00ac2250(in_ECX + 8);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x90));
  }
  iVar3 = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  if (0 < *(int *)(in_ECX + 0x9c)) {
    do {
      hk_00ac3ef0(in_ECX + 0xc);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x9c));
  }
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  iVar3 = *(int *)(*(int *)(in_ECX + 0x30) + 0x50);
  iVar1 = 0;
  if (0 < iVar3) {
    piVar2 = *(int **)(*(int *)(in_ECX + 0x30) + 0x4c);
    do {
      if (*piVar2 == 0x1300) {
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar1 < iVar3);
  }
  Vec_AddUnique(0x1300,in_ECX,0);
  return;
}



// 00b59380  Class_AddRayHit

/* AI guess (low): Class_AddRayHit - tests dot product and appends normalized hit vector
   AI guess (low): Class_AddRayHit - Tests dot product, appends normalized hit vector
   AI name (med): tests dot product, appends normalized hit vector */

undefined2 Class_AddRayHit(float param_1,int *param_2)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  float *pfVar3;
  float *unaff_EDI;
  float10 extraout_ST0;
  
  iVar2 = in_EAX * 0x40;
  pfVar3 = (float *)(*param_2 + iVar2);
  fVar1 = pfVar3[2] * unaff_EDI[2] +
          *unaff_EDI * *pfVar3 + *(float *)(*param_2 + 4 + iVar2) * unaff_EDI[1];
  if ((0.01 < fVar1) && (fVar1 < param_1)) {
    if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
      Buffer_GrowDoubleCopy(param_2,0x40);
    }
    pfVar3 = (float *)(param_2[1] * 0x40 + *param_2);
    param_2[1] = param_2[1] + 1;
    Obj_CopyState13Dwords(*param_2 + iVar2);
    fVar1 = -fVar1;
    *pfVar3 = *pfVar3 + fVar1 * *unaff_EDI;
    pfVar3[1] = fVar1 * unaff_EDI[1] + pfVar3[1];
    pfVar3[2] = unaff_EDI[2] * fVar1 + pfVar3[2];
    pfVar3[3] = fVar1 * unaff_EDI[3] + pfVar3[3];
    fVar1 = 0.0;
    if (pfVar3[1] * pfVar3[1] + *pfVar3 * *pfVar3 + pfVar3[2] * pfVar3[2] != 0.0) {
      _CIsqrt();
      fVar1 = 1.0 / (float)extraout_ST0;
    }
    *pfVar3 = fVar1 * *pfVar3;
    pfVar3[1] = pfVar3[1] * fVar1;
    pfVar3[2] = pfVar3[2] * fVar1;
    pfVar3[3] = fVar1 * pfVar3[3];
    return 1;
  }
  return 0;
}



// 00b594c0  Havok::hk_00b594c0

float10 Havok::hk_00b594c0(float *param_1,int param_2,float *param_3,float *param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  float10 fVar4;
  
  fVar4 = (float10)_CIsqrt();
  iVar1 = *(int *)(param_2 + 0x10);
  fVar2 = *(float *)(iVar1 + 0xc) -
          (*(float *)(in_ECX + 0x58) /
          -((*(float *)(iVar1 + 0x18) * param_1[2] +
            *param_1 * *(float *)(iVar1 + 0x10) + *(float *)(iVar1 + 0x14) * param_1[1]) /
           (float)fVar4)) / (float)fVar4;
  fVar3 = 1.0;
  if (fVar2 < 1.0) {
    fVar3 = fVar2;
  }
  if (fVar3 < 0.0) {
    fVar3 = 0.0;
  }
  fVar2 = 1.0 - fVar3;
  *param_4 = *param_3 * fVar3 + fVar2 * *param_4;
  param_4[1] = fVar2 * param_4[1] + param_3[1] * fVar3;
  param_4[2] = param_4[2] * fVar2 + param_3[2] * fVar3;
  param_4[3] = param_3[3] * fVar3 + param_4[3] * fVar2;
  return (float10)(fVar3 * param_1[8]);
}



// 00b595f0  hkCharacterProxy::vf03

void hkCharacterProxy::vf03(float *param_1,float *param_2,float param_3)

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
  int in_ECX;
  int iVar17;
  
  *param_2 = param_1[4];
  pfVar1 = param_2 + 4;
  param_2[1] = param_1[5];
  param_2[2] = param_1[6];
  param_2[3] = param_1[7];
  param_2[3] = param_2[3] - *(float *)(in_ECX + 0x58);
  param_2[8] = *(float *)(in_ECX + 0x38);
  param_2[0xb] = *(float *)(in_ECX + 0x34);
  param_2[9] = *(float *)(in_ECX + 0x50);
  param_2[10] = *(float *)(in_ECX + 0x54);
  param_2[7] = 0.0;
  param_2[6] = 0.0;
  param_2[5] = 0.0;
  *pfVar1 = 0.0;
  param_2[0xc] = 0.0;
  fVar11 = param_1[10];
  if ((*(char *)((int)fVar11 + 0x18) == '\x01') &&
     (iVar17 = (int)*(char *)((int)fVar11 + 0x10) + (int)fVar11, iVar17 != 0)) {
    if ((*(char *)(iVar17 + 0xa8) == '\a') || (*(char *)(iVar17 + 0xa8) == '\x06')) {
      Havok::hk_008c95e0(param_1,pfVar1);
    }
    else {
      fVar11 = *(float *)(iVar17 + 0x100);
      fVar2 = *(float *)(iVar17 + 0xf0);
      fVar3 = *(float *)(iVar17 + 0x104);
      fVar4 = *(float *)(iVar17 + 0xf4);
      fVar5 = *(float *)(iVar17 + 0x108);
      fVar6 = *(float *)(iVar17 + 0xf8);
      fVar7 = *(float *)(iVar17 + 0x10c);
      fVar8 = *(float *)(iVar17 + 0xfc);
      fVar9 = *(float *)(iVar17 + 0x10c);
      fVar10 = *(float *)(iVar17 + 0x10c);
      fVar12 = fVar10 * *(float *)(iVar17 + 0x140);
      fVar13 = *(float *)(iVar17 + 0x144) * fVar10;
      fVar10 = fVar10 * *(float *)(iVar17 + 0x148);
      fVar14 = *param_1 - *(float *)(iVar17 + 0x100);
      fVar15 = param_1[1] - *(float *)(iVar17 + 0x104);
      fVar16 = param_1[2] - *(float *)(iVar17 + 0x108);
      *pfVar1 = fVar13 * fVar16 - fVar10 * fVar15;
      param_2[5] = fVar14 * fVar10 - fVar12 * fVar16;
      param_2[6] = fVar15 * fVar12 - fVar13 * fVar14;
      param_2[7] = 0.0;
      *pfVar1 = *pfVar1 + fVar9 * (fVar11 - fVar2);
      param_2[5] = (fVar3 - fVar4) * fVar9 + param_2[5];
      param_2[6] = param_2[6] + (fVar5 - fVar6) * fVar9;
      param_2[7] = fVar9 * (fVar7 - fVar8) + param_2[7];
    }
    param_2[3] = param_2[3] -
                 (param_2[6] * param_2[2] + *pfVar1 * *param_2 + param_2[5] * param_2[1]) * param_3;
    if (*(char *)(iVar17 + 0xa8) == '\a') {
      param_2[0xc] = 2.8026e-45;
    }
    if (*(char *)(iVar17 + 0xa8) == '\x06') {
      param_2[0xc] = 1.4013e-45;
    }
  }
  if (param_2[3] < -1.1920929e-07) {
    fVar11 = -param_2[3] * *(float *)(in_ECX + 0xa8);
    *pfVar1 = *pfVar1 + fVar11 * param_1[4];
    param_2[5] = param_1[5] * fVar11 + param_2[5];
    param_2[6] = param_1[6] * fVar11 + param_2[6];
    param_2[7] = fVar11 * param_1[7] + param_2[7];
    param_2[3] = 0.0;
    return;
  }
  return;
}



// 00b59890  Havok::hk_00b59890

int Havok::hk_00b59890(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  float10 fVar3;
  float local_8;
  int local_4;
  
  local_8 = 0.1;
  iVar2 = 0;
  local_4 = -1;
  iVar1 = -1;
  if (0 < *(int *)(in_ECX + 0x78)) {
    iVar1 = 0;
    do {
      fVar3 = (float10)hk_00b5d530(param_1,*(int *)(in_ECX + 0x74) + iVar1);
      if ((float)fVar3 < local_8) {
        local_8 = (float)fVar3;
        local_4 = iVar2;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x30;
    } while (iVar2 < *(int *)(in_ECX + 0x78));
    iVar1 = local_4;
  }
  return iVar1;
}



// 00b59900  Havok::hk_00b59900

void Havok::hk_00b59900(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  float local_118;
  int local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  int local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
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
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  int local_a0;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float local_70;
  float local_6c;
  float local_68;
  undefined1 local_58 [8];
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined1 local_40 [60];
  
  local_ac = *(undefined4 *)(param_1 + 8);
  local_f4 = 0;
  if (0 < *(int *)(in_ECX + 0x78)) {
    local_114 = 0;
    do {
      iVar5 = *(int *)(local_114 + 0x28 + *(int *)(in_ECX + 0x74));
      iVar1 = *(int *)(*(char *)(iVar5 + 0x10) + 0x50 + iVar5);
      iVar3 = 0;
      if (0 < iVar1) {
        piVar4 = *(int **)(*(char *)(iVar5 + 0x10) + iVar5 + 0x4c);
LAB_00b59950:
        if (*piVar4 != 0x1300) goto code_r0x00b59958;
        Table_FindPairByKey(local_58,0x1300);
        iVar5 = *(int *)(in_ECX + 0x84);
        while (iVar5 = iVar5 + -1, -1 < iVar5) {
          if (*(int *)(*(int *)(in_ECX + 0x80) + iVar5 * 4) != 0) {
            (**(code **)(**(int **)(*(int *)(in_ECX + 0x80) + iVar5 * 4) + 0x10))();
          }
        }
      }
LAB_00b599ad:
      iVar5 = *(int *)(local_114 + 0x28 + *(int *)(in_ECX + 0x74));
      if ((((*(char *)(iVar5 + 0x18) == '\x01') &&
           (iVar5 = *(char *)(iVar5 + 0x10) + iVar5, iVar5 != 0)) &&
          (*(char *)(iVar5 + 0xa8) != '\a')) && (*(char *)(iVar5 + 0xa8) != '\x06')) {
        local_d0 = *(float *)(local_114 + *(int *)(in_ECX + 0x74));
        iVar1 = local_114 + *(int *)(in_ECX + 0x74);
        local_cc = *(float *)(iVar1 + 4);
        local_c8 = *(float *)(iVar1 + 8);
        local_c4 = *(float *)(iVar1 + 0x1c);
        local_c0 = *(float *)(iVar1 + 0x10);
        local_bc = *(float *)(iVar1 + 0x14);
        local_b8 = *(float *)(iVar1 + 0x18);
        local_b4 = *(float *)(iVar1 + 0x1c);
        local_a0 = iVar5;
        hk_008c95e0(&local_d0,&local_110);
        local_110 = local_110 - *(float *)(in_ECX + 0x10);
        local_10c = local_10c - *(float *)(in_ECX + 0x14);
        local_108 = local_108 - *(float *)(in_ECX + 0x18);
        local_104 = local_104 - *(float *)(in_ECX + 0x1c);
        local_a8 = local_bc * local_10c + local_c0 * local_110 + local_b8 * local_108;
        local_118 = -local_a8 * 0.9;
        if (local_c4 < 0.0) {
          local_118 = *(float *)(param_1 + 0xc) * local_c4 * 0.4 + local_118;
        }
        local_e0 = local_d0;
        local_dc = local_cc;
        local_d8 = local_c8;
        local_d4 = local_c4;
        local_e4 = 0.0;
        local_e8 = 0.0;
        local_ec = 0.0;
        local_f0 = 0.0;
        if (0.0 <= local_118) {
          local_b0 = 0.0;
          local_a4 = *(float *)(iVar5 + 0x17c);
        }
        else {
          (**(code **)(*(int *)(iVar5 + 0xa0) + 0x24))(local_40);
          fStack_80 = local_d0 - *(float *)(iVar5 + 0x100);
          fStack_7c = local_cc - *(float *)(iVar5 + 0x104);
          fStack_78 = local_c8 - *(float *)(iVar5 + 0x108);
          fStack_90 = local_b8 * fStack_7c - local_bc * fStack_78;
          fStack_8c = local_c0 * fStack_78 - fStack_80 * local_b8;
          fStack_88 = fStack_80 * local_bc - local_c0 * fStack_7c;
          uStack_84 = 0;
          hk_00b3c1c0(local_40,&fStack_90);
          local_a4 = *(float *)(iVar5 + 0x17c) +
                     fStack_48 * fStack_88 + fStack_4c * fStack_8c + fStack_90 * fStack_50;
          local_b0 = local_118 / local_a4;
          fVar2 = -*(float *)(in_ECX + 0x6c) * *(float *)(param_1 + 8);
          if (local_b0 < fVar2) {
            local_b0 = fVar2;
          }
          local_f0 = local_c0 * local_b0;
          local_ec = local_bc * local_b0;
          local_e8 = local_b8 * local_b0;
          local_e4 = local_b4 * local_b0;
        }
        local_68 = *(float *)(param_1 + 8);
        local_70 = local_68 * *param_2;
        local_6c = param_2[1] * local_68;
        local_68 = local_68 * param_2[2];
        local_118 = local_68 * local_b8 + local_70 * local_c0 + local_6c * local_bc;
        if (local_a8 < 0.0) {
          local_118 = local_118 - local_a8;
        }
        if (local_118 < -1.1920929e-07) {
          local_118 = local_118 * *(float *)(in_ECX + 0x70);
          local_f0 = local_f0 + local_118 * local_c0;
          local_ec = local_ec + local_118 * local_bc;
          local_e8 = local_b8 * local_118 + local_e8;
          local_e4 = local_118 * local_b4 + local_e4;
        }
        iVar1 = *(int *)(in_ECX + 0x84);
        while (iVar1 = iVar1 + -1, -1 < iVar1) {
          if (*(int *)(*(int *)(in_ECX + 0x80) + iVar1 * 4) != 0) {
            (**(code **)(**(int **)(*(int *)(in_ECX + 0x80) + iVar1 * 4) + 0x14))();
          }
        }
        Obj_RegisterInListIfIdle();
        (**(code **)(*(int *)(iVar5 + 0xa0) + 0x48))(&local_f0,&local_e0);
      }
      local_f4 = local_f4 + 1;
      local_114 = local_114 + 0x30;
    } while (local_f4 < *(int *)(in_ECX + 0x78));
  }
  return;
code_r0x00b59958:
  iVar3 = iVar3 + 1;
  piVar4 = piVar4 + 4;
  if (iVar1 <= iVar3) goto LAB_00b599ad;
  goto LAB_00b59950;
}



// 00b59e30  Havok::hk_00b59e30

void Havok::hk_00b59e30(int param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0x84)) {
    piVar2 = *(int **)(in_ECX + 0x80);
    do {
      if (*piVar2 == param_1) goto LAB_00b59e59;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0x84));
  }
  iVar1 = -1;
LAB_00b59e59:
  *(int *)(in_ECX + 0x84) = *(int *)(in_ECX + 0x84) + -1;
  *(undefined4 *)(*(int *)(in_ECX + 0x80) + iVar1 * 4) =
       *(undefined4 *)(*(int *)(in_ECX + 0x80) + *(int *)(in_ECX + 0x84) * 4);
  return;
}



// 00b59e80  Obj_NotifyChildrenReverse

/* AI guess (low): Obj_NotifyChildrenReverse - loops child array in reverse calling vtable slot 4
   AI name (med): Loops child array in reverse calling slot 4 */

void Obj_NotifyChildrenReverse(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x84);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    (**(code **)(**(int **)(*(int *)(in_ECX + 0x80) + iVar1 * 4) + 4))(param_1,param_2);
  }
  return;
}



// 00b59ec0  Obj_ForEachCallVtable8

/* AI name (med): loops children calling vtable slot eight */

void Obj_ForEachCallVtable8(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x84);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    (**(code **)(**(int **)(*(int *)(in_ECX + 0x80) + iVar1 * 4) + 8))(param_1);
  }
  return;
}



// 00b59ef0  Obj_NotifyChildrenReverse

/* AI name (med): Iterates child array in reverse calling vtable 0xC */

void Obj_NotifyChildrenReverse(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x84);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    (**(code **)(**(int **)(*(int *)(in_ECX + 0x80) + iVar1 * 4) + 0xc))(param_1);
  }
  return;
}



// 00b59f20  Havok::hk_00b59f20

void Havok::hk_00b59f20(undefined4 param_1)

{
  int in_ECX;
  
  if (*(uint *)(in_ECX + 0x84) == (*(uint *)(in_ECX + 0x88) & 0x3fffffff)) {
    Buffer_GrowDoubleCopy((int *)(in_ECX + 0x80),4);
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x80) + *(int *)(in_ECX + 0x84) * 4) = param_1;
  *(int *)(in_ECX + 0x84) = *(int *)(in_ECX + 0x84) + 1;
  return;
}



// 00b59f60  hkCharacterProxy::vf02

void hkCharacterProxy::vf02(int param_1)

{
  int iVar1;
  uint in_ECX;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint local_4;
  
  Havok::hk_00ac2250(-(uint)(in_ECX != 8) & in_ECX);
  local_4 = *(uint *)(in_ECX + 0x70);
  iVar6 = local_4 - 1;
  if (3 < (int)local_4) {
    local_4 = local_4 >> 2;
    iVar1 = iVar6 * 0x30;
    iVar6 = iVar6 + local_4 * -4;
    do {
      iVar5 = *(int *)(iVar1 + 0x28 + *(int *)(in_ECX + 0x6c));
      if (*(char *)(iVar5 + 0x18) == '\x01') {
        iVar5 = *(char *)(iVar5 + 0x10) + iVar5;
      }
      else {
        iVar5 = 0;
      }
      if (iVar5 == param_1) {
        *(int *)(in_ECX + 0x70) = *(int *)(in_ECX + 0x70) + -1;
        iVar5 = *(int *)(in_ECX + 0x6c);
        iVar2 = *(int *)(in_ECX + 0x70) * 0x30;
        iVar3 = iVar2 + iVar5;
        *(undefined4 *)(iVar1 + iVar5) = *(undefined4 *)(iVar2 + iVar5);
        *(undefined4 *)(iVar1 + 4 + iVar5) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar1 + 8 + iVar5) = *(undefined4 *)(iVar3 + 8);
        *(undefined4 *)(iVar1 + 0xc + iVar5) = *(undefined4 *)(iVar3 + 0xc);
        *(undefined4 *)(iVar1 + 0x10 + iVar5) = *(undefined4 *)(iVar3 + 0x10);
        *(undefined4 *)(iVar1 + 0x14 + iVar5) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined4 *)(iVar1 + 0x18 + iVar5) = *(undefined4 *)(iVar3 + 0x18);
        *(undefined4 *)(iVar1 + 0x1c + iVar5) = *(undefined4 *)(iVar3 + 0x1c);
        *(undefined4 *)(iVar1 + 0x20 + iVar5) = *(undefined4 *)(iVar3 + 0x20);
        *(undefined4 *)(iVar1 + 0x24 + iVar5) = *(undefined4 *)(iVar3 + 0x24);
        *(undefined4 *)(iVar1 + 0x28 + iVar5) = *(undefined4 *)(iVar3 + 0x28);
        *(undefined4 *)(iVar1 + 0x2c + iVar5) = *(undefined4 *)(iVar3 + 0x2c);
      }
      iVar5 = *(int *)(iVar1 + -8 + *(int *)(in_ECX + 0x6c));
      if (*(char *)(iVar5 + 0x18) == '\x01') {
        iVar5 = *(char *)(iVar5 + 0x10) + iVar5;
      }
      else {
        iVar5 = 0;
      }
      if (iVar5 == param_1) {
        *(int *)(in_ECX + 0x70) = *(int *)(in_ECX + 0x70) + -1;
        iVar5 = *(int *)(in_ECX + 0x6c);
        iVar2 = *(int *)(in_ECX + 0x70) * 0x30;
        iVar3 = iVar2 + iVar5;
        *(undefined4 *)(iVar1 + -0x30 + iVar5) = *(undefined4 *)(iVar2 + iVar5);
        *(undefined4 *)(iVar1 + -0x2c + iVar5) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar1 + -0x28 + iVar5) = *(undefined4 *)(iVar3 + 8);
        *(undefined4 *)(iVar1 + -0x24 + iVar5) = *(undefined4 *)(iVar3 + 0xc);
        *(undefined4 *)(iVar1 + -0x20 + iVar5) = *(undefined4 *)(iVar3 + 0x10);
        *(undefined4 *)(iVar1 + -0x1c + iVar5) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined4 *)(iVar1 + -0x18 + iVar5) = *(undefined4 *)(iVar3 + 0x18);
        *(undefined4 *)(iVar1 + -0x14 + iVar5) = *(undefined4 *)(iVar3 + 0x1c);
        *(undefined4 *)(iVar1 + -0x10 + iVar5) = *(undefined4 *)(iVar3 + 0x20);
        *(undefined4 *)(iVar1 + -0xc + iVar5) = *(undefined4 *)(iVar3 + 0x24);
        *(undefined4 *)(iVar1 + -8 + iVar5) = *(undefined4 *)(iVar3 + 0x28);
        *(undefined4 *)(iVar1 + -4 + iVar5) = *(undefined4 *)(iVar3 + 0x2c);
      }
      iVar5 = *(int *)(iVar1 + -0x38 + *(int *)(in_ECX + 0x6c));
      if (*(char *)(iVar5 + 0x18) == '\x01') {
        iVar5 = *(char *)(iVar5 + 0x10) + iVar5;
      }
      else {
        iVar5 = 0;
      }
      if (iVar5 == param_1) {
        *(int *)(in_ECX + 0x70) = *(int *)(in_ECX + 0x70) + -1;
        iVar5 = *(int *)(in_ECX + 0x6c);
        iVar2 = *(int *)(in_ECX + 0x70) * 0x30;
        iVar3 = iVar2 + iVar5;
        *(undefined4 *)(iVar1 + -0x60 + iVar5) = *(undefined4 *)(iVar2 + iVar5);
        *(undefined4 *)(iVar1 + -0x5c + iVar5) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar1 + -0x58 + iVar5) = *(undefined4 *)(iVar3 + 8);
        *(undefined4 *)(iVar1 + -0x54 + iVar5) = *(undefined4 *)(iVar3 + 0xc);
        *(undefined4 *)(iVar1 + -0x50 + iVar5) = *(undefined4 *)(iVar3 + 0x10);
        *(undefined4 *)(iVar1 + -0x4c + iVar5) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined4 *)(iVar1 + -0x48 + iVar5) = *(undefined4 *)(iVar3 + 0x18);
        *(undefined4 *)(iVar1 + -0x44 + iVar5) = *(undefined4 *)(iVar3 + 0x1c);
        *(undefined4 *)(iVar1 + -0x40 + iVar5) = *(undefined4 *)(iVar3 + 0x20);
        *(undefined4 *)(iVar1 + -0x3c + iVar5) = *(undefined4 *)(iVar3 + 0x24);
        *(undefined4 *)(iVar1 + -0x38 + iVar5) = *(undefined4 *)(iVar3 + 0x28);
        *(undefined4 *)(iVar1 + -0x34 + iVar5) = *(undefined4 *)(iVar3 + 0x2c);
      }
      iVar5 = *(int *)(iVar1 + -0x68 + *(int *)(in_ECX + 0x6c));
      if (*(char *)(iVar5 + 0x18) == '\x01') {
        iVar5 = *(char *)(iVar5 + 0x10) + iVar5;
      }
      else {
        iVar5 = 0;
      }
      if (iVar5 == param_1) {
        *(int *)(in_ECX + 0x70) = *(int *)(in_ECX + 0x70) + -1;
        iVar5 = *(int *)(in_ECX + 0x6c);
        iVar2 = *(int *)(in_ECX + 0x70) * 0x30;
        iVar3 = iVar2 + iVar5;
        *(undefined4 *)(iVar1 + -0x90 + iVar5) = *(undefined4 *)(iVar2 + iVar5);
        *(undefined4 *)(iVar1 + -0x8c + iVar5) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar1 + -0x88 + iVar5) = *(undefined4 *)(iVar3 + 8);
        *(undefined4 *)(iVar1 + -0x84 + iVar5) = *(undefined4 *)(iVar3 + 0xc);
        *(undefined4 *)(iVar1 + -0x80 + iVar5) = *(undefined4 *)(iVar3 + 0x10);
        *(undefined4 *)(iVar1 + -0x7c + iVar5) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined4 *)(iVar1 + -0x78 + iVar5) = *(undefined4 *)(iVar3 + 0x18);
        *(undefined4 *)(iVar1 + -0x74 + iVar5) = *(undefined4 *)(iVar3 + 0x1c);
        *(undefined4 *)(iVar1 + -0x70 + iVar5) = *(undefined4 *)(iVar3 + 0x20);
        *(undefined4 *)(iVar1 + -0x6c + iVar5) = *(undefined4 *)(iVar3 + 0x24);
        *(undefined4 *)(iVar1 + -0x68 + iVar5) = *(undefined4 *)(iVar3 + 0x28);
        *(undefined4 *)(iVar1 + -100 + iVar5) = *(undefined4 *)(iVar3 + 0x2c);
      }
      iVar1 = iVar1 + -0xc0;
      local_4 = local_4 - 1;
    } while (local_4 != 0);
  }
  if (-1 < iVar6) {
    iVar1 = iVar6 * 0x30;
    do {
      iVar5 = *(int *)(iVar1 + 0x28 + *(int *)(in_ECX + 0x6c));
      if (*(char *)(iVar5 + 0x18) == '\x01') {
        iVar5 = *(char *)(iVar5 + 0x10) + iVar5;
      }
      else {
        iVar5 = 0;
      }
      if (iVar5 == param_1) {
        *(int *)(in_ECX + 0x70) = *(int *)(in_ECX + 0x70) + -1;
        iVar5 = *(int *)(in_ECX + 0x6c);
        iVar2 = *(int *)(in_ECX + 0x70) * 0x30;
        iVar3 = iVar2 + iVar5;
        *(undefined4 *)(iVar1 + iVar5) = *(undefined4 *)(iVar2 + iVar5);
        *(undefined4 *)(iVar1 + 4 + iVar5) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar1 + 8 + iVar5) = *(undefined4 *)(iVar3 + 8);
        *(undefined4 *)(iVar1 + 0xc + iVar5) = *(undefined4 *)(iVar3 + 0xc);
        *(undefined4 *)(iVar1 + 0x10 + iVar5) = *(undefined4 *)(iVar3 + 0x10);
        *(undefined4 *)(iVar1 + 0x14 + iVar5) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined4 *)(iVar1 + 0x18 + iVar5) = *(undefined4 *)(iVar3 + 0x18);
        *(undefined4 *)(iVar1 + 0x1c + iVar5) = *(undefined4 *)(iVar3 + 0x1c);
        *(undefined4 *)(iVar1 + 0x20 + iVar5) = *(undefined4 *)(iVar3 + 0x20);
        *(undefined4 *)(iVar1 + 0x24 + iVar5) = *(undefined4 *)(iVar3 + 0x24);
        *(undefined4 *)(iVar1 + 0x28 + iVar5) = *(undefined4 *)(iVar3 + 0x28);
        *(undefined4 *)(iVar1 + 0x2c + iVar5) = *(undefined4 *)(iVar3 + 0x2c);
      }
      iVar6 = iVar6 + -1;
      iVar1 = iVar1 + -0x30;
    } while (-1 < iVar6);
  }
  iVar6 = 0;
  if (0 < *(int *)(in_ECX + 0x88)) {
    piVar4 = *(int **)(in_ECX + 0x84);
    do {
      if (*piVar4 == param_1) goto LAB_00b5a293;
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar6 < *(int *)(in_ECX + 0x88));
  }
  iVar6 = -1;
LAB_00b5a293:
  *(int *)(in_ECX + 0x88) = *(int *)(in_ECX + 0x88) + -1;
  *(undefined4 *)(*(int *)(in_ECX + 0x84) + iVar6 * 4) =
       *(undefined4 *)(*(int *)(in_ECX + 0x84) + *(int *)(in_ECX + 0x88) * 4);
  return;
}



// 00b5a2c0  hkCharacterProxy::vf02

void hkCharacterProxy::vf02(int param_1)

{
  int iVar1;
  uint in_ECX;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint local_4;
  
  Havok::hk_00ac3ef0(-(uint)(in_ECX != 0xc) & in_ECX);
  local_4 = *(uint *)(in_ECX + 0x6c);
  iVar6 = local_4 - 1;
  if (3 < (int)local_4) {
    local_4 = local_4 >> 2;
    iVar1 = iVar6 * 0x30;
    iVar6 = iVar6 + local_4 * -4;
    do {
      iVar5 = *(int *)(iVar1 + 0x28 + *(int *)(in_ECX + 0x68));
      if (*(char *)(iVar5 + 0x18) == '\x02') {
        iVar5 = *(char *)(iVar5 + 0x10) + iVar5;
      }
      else {
        iVar5 = 0;
      }
      if (iVar5 == param_1) {
        *(int *)(in_ECX + 0x6c) = *(int *)(in_ECX + 0x6c) + -1;
        iVar5 = *(int *)(in_ECX + 0x68);
        iVar2 = *(int *)(in_ECX + 0x6c) * 0x30;
        iVar3 = iVar2 + iVar5;
        *(undefined4 *)(iVar1 + iVar5) = *(undefined4 *)(iVar2 + iVar5);
        *(undefined4 *)(iVar1 + 4 + iVar5) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar1 + 8 + iVar5) = *(undefined4 *)(iVar3 + 8);
        *(undefined4 *)(iVar1 + 0xc + iVar5) = *(undefined4 *)(iVar3 + 0xc);
        *(undefined4 *)(iVar1 + 0x10 + iVar5) = *(undefined4 *)(iVar3 + 0x10);
        *(undefined4 *)(iVar1 + 0x14 + iVar5) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined4 *)(iVar1 + 0x18 + iVar5) = *(undefined4 *)(iVar3 + 0x18);
        *(undefined4 *)(iVar1 + 0x1c + iVar5) = *(undefined4 *)(iVar3 + 0x1c);
        *(undefined4 *)(iVar1 + 0x20 + iVar5) = *(undefined4 *)(iVar3 + 0x20);
        *(undefined4 *)(iVar1 + 0x24 + iVar5) = *(undefined4 *)(iVar3 + 0x24);
        *(undefined4 *)(iVar1 + 0x28 + iVar5) = *(undefined4 *)(iVar3 + 0x28);
        *(undefined4 *)(iVar1 + 0x2c + iVar5) = *(undefined4 *)(iVar3 + 0x2c);
      }
      iVar5 = *(int *)(iVar1 + -8 + *(int *)(in_ECX + 0x68));
      if (*(char *)(iVar5 + 0x18) == '\x02') {
        iVar5 = *(char *)(iVar5 + 0x10) + iVar5;
      }
      else {
        iVar5 = 0;
      }
      if (iVar5 == param_1) {
        *(int *)(in_ECX + 0x6c) = *(int *)(in_ECX + 0x6c) + -1;
        iVar5 = *(int *)(in_ECX + 0x68);
        iVar2 = *(int *)(in_ECX + 0x6c) * 0x30;
        iVar3 = iVar2 + iVar5;
        *(undefined4 *)(iVar1 + -0x30 + iVar5) = *(undefined4 *)(iVar2 + iVar5);
        *(undefined4 *)(iVar1 + -0x2c + iVar5) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar1 + -0x28 + iVar5) = *(undefined4 *)(iVar3 + 8);
        *(undefined4 *)(iVar1 + -0x24 + iVar5) = *(undefined4 *)(iVar3 + 0xc);
        *(undefined4 *)(iVar1 + -0x20 + iVar5) = *(undefined4 *)(iVar3 + 0x10);
        *(undefined4 *)(iVar1 + -0x1c + iVar5) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined4 *)(iVar1 + -0x18 + iVar5) = *(undefined4 *)(iVar3 + 0x18);
        *(undefined4 *)(iVar1 + -0x14 + iVar5) = *(undefined4 *)(iVar3 + 0x1c);
        *(undefined4 *)(iVar1 + -0x10 + iVar5) = *(undefined4 *)(iVar3 + 0x20);
        *(undefined4 *)(iVar1 + -0xc + iVar5) = *(undefined4 *)(iVar3 + 0x24);
        *(undefined4 *)(iVar1 + -8 + iVar5) = *(undefined4 *)(iVar3 + 0x28);
        *(undefined4 *)(iVar1 + -4 + iVar5) = *(undefined4 *)(iVar3 + 0x2c);
      }
      iVar5 = *(int *)(iVar1 + -0x38 + *(int *)(in_ECX + 0x68));
      if (*(char *)(iVar5 + 0x18) == '\x02') {
        iVar5 = *(char *)(iVar5 + 0x10) + iVar5;
      }
      else {
        iVar5 = 0;
      }
      if (iVar5 == param_1) {
        *(int *)(in_ECX + 0x6c) = *(int *)(in_ECX + 0x6c) + -1;
        iVar5 = *(int *)(in_ECX + 0x68);
        iVar2 = *(int *)(in_ECX + 0x6c) * 0x30;
        iVar3 = iVar2 + iVar5;
        *(undefined4 *)(iVar1 + -0x60 + iVar5) = *(undefined4 *)(iVar2 + iVar5);
        *(undefined4 *)(iVar1 + -0x5c + iVar5) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar1 + -0x58 + iVar5) = *(undefined4 *)(iVar3 + 8);
        *(undefined4 *)(iVar1 + -0x54 + iVar5) = *(undefined4 *)(iVar3 + 0xc);
        *(undefined4 *)(iVar1 + -0x50 + iVar5) = *(undefined4 *)(iVar3 + 0x10);
        *(undefined4 *)(iVar1 + -0x4c + iVar5) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined4 *)(iVar1 + -0x48 + iVar5) = *(undefined4 *)(iVar3 + 0x18);
        *(undefined4 *)(iVar1 + -0x44 + iVar5) = *(undefined4 *)(iVar3 + 0x1c);
        *(undefined4 *)(iVar1 + -0x40 + iVar5) = *(undefined4 *)(iVar3 + 0x20);
        *(undefined4 *)(iVar1 + -0x3c + iVar5) = *(undefined4 *)(iVar3 + 0x24);
        *(undefined4 *)(iVar1 + -0x38 + iVar5) = *(undefined4 *)(iVar3 + 0x28);
        *(undefined4 *)(iVar1 + -0x34 + iVar5) = *(undefined4 *)(iVar3 + 0x2c);
      }
      iVar5 = *(int *)(iVar1 + -0x68 + *(int *)(in_ECX + 0x68));
      if (*(char *)(iVar5 + 0x18) == '\x02') {
        iVar5 = *(char *)(iVar5 + 0x10) + iVar5;
      }
      else {
        iVar5 = 0;
      }
      if (iVar5 == param_1) {
        *(int *)(in_ECX + 0x6c) = *(int *)(in_ECX + 0x6c) + -1;
        iVar5 = *(int *)(in_ECX + 0x68);
        iVar2 = *(int *)(in_ECX + 0x6c) * 0x30;
        iVar3 = iVar2 + iVar5;
        *(undefined4 *)(iVar1 + -0x90 + iVar5) = *(undefined4 *)(iVar2 + iVar5);
        *(undefined4 *)(iVar1 + -0x8c + iVar5) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar1 + -0x88 + iVar5) = *(undefined4 *)(iVar3 + 8);
        *(undefined4 *)(iVar1 + -0x84 + iVar5) = *(undefined4 *)(iVar3 + 0xc);
        *(undefined4 *)(iVar1 + -0x80 + iVar5) = *(undefined4 *)(iVar3 + 0x10);
        *(undefined4 *)(iVar1 + -0x7c + iVar5) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined4 *)(iVar1 + -0x78 + iVar5) = *(undefined4 *)(iVar3 + 0x18);
        *(undefined4 *)(iVar1 + -0x74 + iVar5) = *(undefined4 *)(iVar3 + 0x1c);
        *(undefined4 *)(iVar1 + -0x70 + iVar5) = *(undefined4 *)(iVar3 + 0x20);
        *(undefined4 *)(iVar1 + -0x6c + iVar5) = *(undefined4 *)(iVar3 + 0x24);
        *(undefined4 *)(iVar1 + -0x68 + iVar5) = *(undefined4 *)(iVar3 + 0x28);
        *(undefined4 *)(iVar1 + -100 + iVar5) = *(undefined4 *)(iVar3 + 0x2c);
      }
      iVar1 = iVar1 + -0xc0;
      local_4 = local_4 - 1;
    } while (local_4 != 0);
  }
  if (-1 < iVar6) {
    iVar1 = iVar6 * 0x30;
    do {
      iVar5 = *(int *)(iVar1 + 0x28 + *(int *)(in_ECX + 0x68));
      if (*(char *)(iVar5 + 0x18) == '\x02') {
        iVar5 = *(char *)(iVar5 + 0x10) + iVar5;
      }
      else {
        iVar5 = 0;
      }
      if (iVar5 == param_1) {
        *(int *)(in_ECX + 0x6c) = *(int *)(in_ECX + 0x6c) + -1;
        iVar5 = *(int *)(in_ECX + 0x68);
        iVar2 = *(int *)(in_ECX + 0x6c) * 0x30;
        iVar3 = iVar2 + iVar5;
        *(undefined4 *)(iVar1 + iVar5) = *(undefined4 *)(iVar2 + iVar5);
        *(undefined4 *)(iVar1 + 4 + iVar5) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar1 + 8 + iVar5) = *(undefined4 *)(iVar3 + 8);
        *(undefined4 *)(iVar1 + 0xc + iVar5) = *(undefined4 *)(iVar3 + 0xc);
        *(undefined4 *)(iVar1 + 0x10 + iVar5) = *(undefined4 *)(iVar3 + 0x10);
        *(undefined4 *)(iVar1 + 0x14 + iVar5) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined4 *)(iVar1 + 0x18 + iVar5) = *(undefined4 *)(iVar3 + 0x18);
        *(undefined4 *)(iVar1 + 0x1c + iVar5) = *(undefined4 *)(iVar3 + 0x1c);
        *(undefined4 *)(iVar1 + 0x20 + iVar5) = *(undefined4 *)(iVar3 + 0x20);
        *(undefined4 *)(iVar1 + 0x24 + iVar5) = *(undefined4 *)(iVar3 + 0x24);
        *(undefined4 *)(iVar1 + 0x28 + iVar5) = *(undefined4 *)(iVar3 + 0x28);
        *(undefined4 *)(iVar1 + 0x2c + iVar5) = *(undefined4 *)(iVar3 + 0x2c);
      }
      iVar6 = iVar6 + -1;
      iVar1 = iVar1 + -0x30;
    } while (-1 < iVar6);
  }
  iVar6 = 0;
  if (0 < *(int *)(in_ECX + 0x90)) {
    piVar4 = *(int **)(in_ECX + 0x8c);
    do {
      if (*piVar4 == param_1) goto LAB_00b5a5f3;
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar6 < *(int *)(in_ECX + 0x90));
  }
  iVar6 = -1;
LAB_00b5a5f3:
  *(int *)(in_ECX + 0x90) = *(int *)(in_ECX + 0x90) + -1;
  *(undefined4 *)(*(int *)(in_ECX + 0x8c) + iVar6 * 4) =
       *(undefined4 *)(*(int *)(in_ECX + 0x8c) + *(int *)(in_ECX + 0x90) * 4);
  return;
}



// 00b5a620  hkCharacterProxy::vf01

void hkCharacterProxy::vf01(int *param_1)

{
  int in_ECX;
  
  if (-1 < (int)*(uint *)(in_ECX + 0x7c)) {
    (**(code **)(*param_1 + 8))
              ("Manifold",8,*(undefined4 *)(in_ECX + 0x74),*(int *)(in_ECX + 0x78) * 0x30,
               (*(uint *)(in_ECX + 0x7c) & 0x3fffffff) * 0x30);
  }
  if (-1 < *(int *)(in_ECX + 0x94)) {
    (**(code **)(*param_1 + 8))
              ("OverlapsPntr",8,*(undefined4 *)(in_ECX + 0x8c),*(int *)(in_ECX + 0x90) * 4,
               *(int *)(in_ECX + 0x94) * 4);
  }
  if (-1 < *(int *)(in_ECX + 0xa0)) {
    (**(code **)(*param_1 + 8))
              ("Manifold",8,*(undefined4 *)(in_ECX + 0x98),*(int *)(in_ECX + 0x9c) * 4,
               *(int *)(in_ECX + 0xa0) * 4);
  }
  if (-1 < *(int *)(in_ECX + 0x88)) {
    (**(code **)(*param_1 + 8))
              ("ListnrPntr",8,*(undefined4 *)(in_ECX + 0x80),*(int *)(in_ECX + 0x84) * 4,
               *(int *)(in_ECX + 0x88) * 4);
  }
  return;
}



// 00b5a700  hkEntityListener::ctor_dtor

void hkEntityListener::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *(undefined2 *)((int)in_ECX + 6) = 1;
  in_ECX[2] = vftable;
  in_ECX[3] = hkPhantomListener::vftable;
  in_ECX[0xc] = 0;
  *in_ECX = hkCharacterProxy::vftable;
  in_ECX[2] = hkCharacterProxy::vftable;
  in_ECX[3] = hkCharacterProxy::vftable;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0x80000000;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0x80000000;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0x80000000;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0x80000000;
  Havok::hk_00b59160(param_1);
  return;
}



// 00b5a790  hkBaseObject::ctor_dtor

void hkBaseObject::ctor_dtor(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *in_ECX;
  int iVar3;
  undefined1 local_8 [8];
  
  puVar1 = in_ECX + 2;
  iVar3 = 0;
  *in_ECX = hkCharacterProxy::vftable;
  *puVar1 = hkCharacterProxy::vftable;
  in_ECX[3] = hkCharacterProxy::vftable;
  if (0 < (int)in_ECX[0x24]) {
    do {
      Havok::hk_00ac2250(puVar1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)in_ECX[0x24]);
  }
  iVar3 = 0;
  in_ECX[0x24] = 0;
  if (0 < (int)in_ECX[0x27]) {
    do {
      Havok::hk_00ac3ef0(in_ECX + 3);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)in_ECX[0x27]);
  }
  in_ECX[0x27] = 0;
  Havok::hk_00ac18d0(local_8,0x1300);
  Obj_DecrementRefAndRelease();
  iVar3 = in_ECX[0x28];
  if (-1 < iVar3) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x26],iVar3 * 4,0x15);
  }
  iVar3 = in_ECX[0x25];
  if (-1 < iVar3) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x23],iVar3 * 4,0x15);
  }
  iVar3 = in_ECX[0x22];
  if (-1 < iVar3) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x20],iVar3 * 4,0x15);
  }
  uVar2 = in_ECX[0x1f];
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(in_ECX[0x1d],(uVar2 & 0x3fffffff) * 0x30,0x15);
  }
  in_ECX[3] = hkPhantomListener::vftable;
  *puVar1 = hkEntityListener::vftable;
  *in_ECX = vftable;
  return;
}



// 00b5a910  Havok::hk_00b5a910

void Havok::hk_00b5a910(int param_1,undefined4 param_2,int param_3,int param_4)

{
  float *pfVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  LPVOID pvVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  byte bVar12;
  int *in_ECX;
  uint uVar13;
  int *piVar14;
  byte bVar15;
  int iVar16;
  int iVar17;
  byte bVar18;
  uint uVar19;
  float10 fVar20;
  float fStack_1fc;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  int iStack_1dc;
  int iStack_1d8;
  uint uStack_1d4;
  int iStack_1d0;
  uint uStack_1cc;
  int iStack_1c8;
  int local_1c4;
  float afStack_1c0 [7];
  undefined4 uStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_168;
  undefined1 uStack_161;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  undefined4 local_150;
  float local_14c;
  undefined4 uStack_140;
  undefined4 local_138;
  undefined4 uStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  float fStack_110;
  int iStack_10c;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  float fStack_c0;
  float fStack_bc;
  int iStack_b8;
  int iStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_68;
  undefined1 auStack_60 [16];
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_20;
  
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar10 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar10 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar10 = "LtupdateCharacter";
    puVar10[3] = "StCast";
    uVar2 = rdtsc();
    puVar10[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar7 + 4) = puVar10 + 4;
  }
  iVar17 = *(int *)(in_ECX[0xc] + 0x18);
  local_1f0 = *(float *)(iVar17 + 0x30);
  local_1ec = *(float *)(iVar17 + 0x34);
  local_1c4 = 0;
  local_1e8 = *(float *)(iVar17 + 0x38);
  local_1e4 = *(float *)(iVar17 + 0x3c);
  local_1e0 = *(float *)(param_1 + 8);
  local_14c = (float)in_ECX[0x17] + (float)in_ECX[0x16];
  local_150 = 0x3c23d70a;
  if (1.1920929e-07 < local_1e0) {
    do {
      if (in_ECX[0x2b] <= local_1c4) break;
      pvVar7 = TlsGetValue(DAT_0195b8f8);
      puVar10 = *(undefined4 **)((int)pvVar7 + 4);
      if (puVar10 < *(undefined4 **)((int)pvVar7 + 0xc)) {
        *puVar10 = "StInitialCast";
        uVar2 = rdtsc();
        local_138 = (undefined4)uVar2;
        puVar10[1] = local_138;
        *(undefined4 **)((int)pvVar7 + 4) = puVar10 + 3;
      }
      local_160 = (float)in_ECX[8] + local_1f0;
      local_15c = (float)in_ECX[9] + local_1ec;
      local_158 = (float)in_ECX[10] + local_1e8;
      local_154 = (float)in_ECX[0xb];
      *(undefined4 *)(param_3 + 0x14) = 0;
      local_154 = local_154 + local_1e4;
      *(undefined4 *)(param_3 + 4) = 0x7f7fffee;
      *(undefined4 *)(param_4 + 0x14) = 0;
      *(undefined4 *)(param_4 + 4) = 0x7f7fffee;
      (**(code **)(*(int *)in_ECX[0xc] + 0x30))(&local_1f0,&local_160,param_3,param_4);
      if (0 < *(int *)(param_3 + 0x14)) {
        hk_00a6daf0();
        hk_00b58db0(*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14),in_ECX + 8);
      }
      pvVar7 = TlsGetValue(DAT_0195b8f8);
      puVar10 = *(undefined4 **)((int)pvVar7 + 4);
      if (puVar10 < *(undefined4 **)((int)pvVar7 + 0xc)) {
        *puVar10 = "StUpdateManifold";
        uVar2 = rdtsc();
        local_14c = (float)uVar2;
        puVar10[1] = local_14c;
        *(undefined4 **)((int)pvVar7 + 4) = puVar10 + 3;
      }
      (**(code **)(*in_ECX + 8))(param_4,param_3);
      uVar19 = in_ECX[0x19] + 10 + in_ECX[0x1e];
      iStack_1dc = 0;
      iStack_1d8 = 0;
      uStack_1d4 = 0x80000000;
      piVar8 = TlsGetValue(DAT_0195b754);
      iVar17 = piVar8[8];
      iVar16 = uVar19 * 0x40 + 0x10;
      uVar13 = iVar17 + iVar16;
      if ((uint)piVar8[0xb] < uVar13) {
        iVar17 = (**(code **)(*piVar8 + 0x14))(iVar16);
      }
      else {
        piVar8[8] = uVar13;
      }
      fStack_50 = 1.0;
      iStack_1d8 = in_ECX[0x1e];
      uStack_1d4 = uVar19 | 0x80000000;
      uStack_4c = 0xffffffff;
      uStack_40 = 0xffffffff;
      uStack_7c = 0;
      uStack_20 = 0;
      uStack_80 = *(undefined4 *)(in_ECX[0xc] + 0x2c);
      iStack_1c8 = 0;
      iStack_1dc = iVar17;
      iStack_1d0 = iVar17;
      if (0 < iStack_1d8) {
        iVar17 = 0;
        uStack_1cc = 0;
        do {
          (**(code **)(*in_ECX + 0xc))
                    (in_ECX[0x1d] + uStack_1cc,iVar17 + iStack_1dc,
                     *(float *)(param_1 + 8) - local_1e0);
          cVar6 = Class_AddRayHit(in_ECX[0x29],&iStack_1dc);
          if (cVar6 != '\0') {
            afStack_1c0[3] = *(float *)(iVar17 + 0xc + iStack_1dc);
            afStack_1c0[0] = -*(float *)(iVar17 + iStack_1dc);
            afStack_1c0[1] = -*(float *)(iVar17 + 4 + iStack_1dc);
            afStack_1c0[2] = -*(float *)(iVar17 + 8 + iStack_1dc);
            fStack_b0 = ABS((float)in_ECX[0x10]);
            fStack_ac = ABS((float)in_ECX[0x11]);
            fStack_a8 = ABS((float)in_ECX[0x12]);
            if (fStack_ac <= fStack_b0) {
              if (fStack_a8 <= fStack_b0) {
                iVar16 = 0;
              }
              else {
                iVar16 = 2;
              }
            }
            else if (fStack_a8 <= fStack_ac) {
              iVar16 = 1;
            }
            else {
              iVar16 = 2;
            }
            afStack_1c0[iVar16] = 0.0;
            fStack_1a0 = (float)in_ECX[0x10] + local_1f0;
            fStack_19c = local_1ec + (float)in_ECX[0x11];
            fStack_198 = local_1e8 + (float)in_ECX[0x12];
            fStack_194 = local_1e4 + (float)in_ECX[0x13];
            if (afStack_1c0[2] * afStack_1c0[2] +
                afStack_1c0[0] * afStack_1c0[0] + afStack_1c0[1] * afStack_1c0[1] == 0.0) {
              fStack_1fc = 0.0;
            }
            else {
              fVar20 = (float10)_CIsqrt();
              fStack_1fc = 1.0 / (float)fVar20;
            }
            afStack_1c0[0] = fStack_1fc * afStack_1c0[0];
            piVar8 = (int *)(uStack_1cc + 0x28 + in_ECX[0x1d]);
            afStack_1c0[1] = afStack_1c0[1] * fStack_1fc;
            afStack_1c0[2] = fStack_1fc * afStack_1c0[2];
            afStack_1c0[3] = fStack_1fc * afStack_1c0[3];
            fStack_190 = fStack_1a0 + afStack_1c0[0] * 2.0;
            fStack_18c = fStack_19c + afStack_1c0[1] * 2.0;
            fStack_188 = fStack_198 + afStack_1c0[2] * 2.0;
            fStack_184 = afStack_1c0[3] * 2.0 + fStack_194;
            pfVar1 = *(float **)(*piVar8 + 8);
            fVar3 = fStack_1a0 - pfVar1[0xc];
            fVar4 = fStack_19c - pfVar1[0xd];
            fVar5 = fStack_198 - pfVar1[0xe];
            fStack_a0 = fVar5 * pfVar1[2] + fVar4 * pfVar1[1] + fVar3 * *pfVar1;
            fStack_9c = fVar5 * pfVar1[6] + pfVar1[5] * fVar4 + pfVar1[4] * fVar3;
            fStack_98 = fVar5 * pfVar1[10] + pfVar1[8] * fVar3 + pfVar1[9] * fVar4;
            uStack_94 = 0;
            fStack_168 = fStack_190 - pfVar1[0xc];
            fVar3 = fStack_18c - pfVar1[0xd];
            fVar4 = fStack_188 - pfVar1[0xe];
            fStack_90 = fVar4 * pfVar1[2] + fVar3 * pfVar1[1] + fStack_168 * *pfVar1;
            fStack_8c = fVar4 * pfVar1[6] + pfVar1[5] * fVar3 + pfVar1[4] * fStack_168;
            fStack_88 = fVar4 * pfVar1[10] + pfVar1[8] * fStack_168 + pfVar1[9] * fVar3;
            uStack_84 = 0;
            (**(code **)(**(int **)*piVar8 + 0x1c))(&uStack_161,&fStack_a0,auStack_60);
            Group_ForEachChildCallAndLeave(&fStack_1a0,&fStack_190,0xffffff00,0);
            if (1.0 <= fStack_50) {
              iVar16 = (iStack_1d8 + -1) * 0x40;
              iVar9 = iVar16 + iStack_1dc;
              *(undefined4 *)(iStack_1d8 * 0x40 + -0x40 + iStack_1dc) =
                   *(undefined4 *)(iVar16 + iStack_1dc);
              iVar16 = iStack_1d8 * 0x40 + -0x40 + iStack_1dc;
              *(undefined4 *)(iVar16 + 4) = *(undefined4 *)(iVar9 + 4);
              *(undefined4 *)(iVar16 + 8) = *(undefined4 *)(iVar9 + 8);
              *(undefined4 *)(iVar16 + 0xc) = *(undefined4 *)(iVar9 + 0xc);
              *(undefined4 *)(iVar16 + 0x10) = *(undefined4 *)(iVar9 + 0x10);
              *(undefined4 *)(iVar16 + 0x14) = *(undefined4 *)(iVar9 + 0x14);
              *(undefined4 *)(iVar16 + 0x18) = *(undefined4 *)(iVar9 + 0x18);
              *(undefined4 *)(iVar16 + 0x1c) = *(undefined4 *)(iVar9 + 0x1c);
              *(undefined4 *)(iVar16 + 0x20) = *(undefined4 *)(iVar9 + 0x20);
              *(undefined4 *)(iVar16 + 0x24) = *(undefined4 *)(iVar9 + 0x24);
              *(undefined4 *)(iVar16 + 0x28) = *(undefined4 *)(iVar9 + 0x28);
              *(undefined4 *)(iVar16 + 0x2c) = *(undefined4 *)(iVar9 + 0x2c);
              *(undefined4 *)(iVar16 + 0x30) = *(undefined4 *)(iVar9 + 0x30);
              iStack_1d8 = iStack_1d8 + -1;
            }
          }
          uStack_1cc = uStack_1cc + 0x30;
          iStack_1c8 = iStack_1c8 + 1;
          iVar17 = iVar17 + 0x40;
        } while (iStack_1c8 < in_ECX[0x1e]);
      }
      uVar13 = uStack_1d4 & 0x3fffffff;
      if (((int)(uVar13 - iStack_1d8) < in_ECX[0x19]) &&
         (iVar17 = iStack_1d8 + in_ECX[0x19], (int)uVar13 < iVar17)) {
        if (iVar17 < (int)(uVar13 * 2)) {
          iVar17 = uVar13 * 2;
        }
        Buffer_ReallocWithCopy(&iStack_1dc,iVar17,0x40);
      }
      pvVar7 = TlsGetValue(DAT_0195b8f8);
      puVar10 = *(undefined4 **)((int)pvVar7 + 4);
      if (puVar10 < *(undefined4 **)((int)pvVar7 + 0xc)) {
        *puVar10 = "StSlexMove";
        uVar2 = rdtsc();
        uStack_134 = (undefined4)uVar2;
        puVar10[1] = uStack_134;
        *(undefined4 **)((int)pvVar7 + 4) = puVar10 + 3;
      }
      iStack_d0 = 0;
      uVar19 = in_ECX[0x19] + iStack_1d8;
      iStack_cc = 0x3f800000;
      iStack_c8 = 0;
      iStack_c4 = 0;
      iStack_e0 = 0x34000000;
      iStack_dc = 0x34000000;
      iStack_d8 = 0x34000000;
      iStack_d4 = 0x34000000;
      uStack_f4 = 0;
      uStack_f8 = 0;
      uStack_fc = 0;
      uStack_100 = 0;
      piVar8 = TlsGetValue(DAT_0195b754);
      iVar17 = piVar8[8];
      iVar16 = (uVar19 + 1) * 0x10;
      uVar13 = iVar17 + iVar16;
      if ((uint)piVar8[0xb] < uVar13) {
        iStack_1c8 = (**(code **)(*piVar8 + 0x14))(iVar16);
      }
      else {
        piVar8[8] = uVar13;
        iStack_1c8 = iVar17;
      }
      iStack_f0 = in_ECX[4];
      iStack_ec = in_ECX[5];
      iStack_b8 = iStack_1dc;
      uStack_68 = uVar19 | 0x80000000;
      iStack_e8 = in_ECX[6];
      iStack_b4 = iStack_1d8;
      iStack_e4 = in_ECX[7];
      fStack_c0 = local_1e0;
      if ((float)in_ECX[6] * (float)in_ECX[6] +
          (float)in_ECX[4] * (float)in_ECX[4] + (float)in_ECX[5] * (float)in_ECX[5] == 0.0) {
        fStack_bc = 0.0;
      }
      else {
        if ((float)in_ECX[6] * (float)in_ECX[6] +
            (float)in_ECX[4] * (float)in_ECX[4] + (float)in_ECX[5] * (float)in_ECX[5] == 0.0) {
          fStack_1fc = 0.0;
        }
        else {
          fVar20 = (float10)_CIsqrt();
          fStack_1fc = 1.0 / (float)fVar20;
        }
        fStack_bc = (float)in_ECX[0x16] * fStack_1fc * 0.5;
      }
      uStack_f4 = 0;
      iVar17 = in_ECX[0x21] + -1;
      uStack_f8 = 0;
      uStack_fc = 0;
      uStack_100 = 0;
      iStack_d0 = in_ECX[0x10];
      iStack_cc = in_ECX[0x11];
      iStack_c8 = in_ECX[0x12];
      iStack_c4 = in_ECX[0x13];
      iStack_e0 = in_ECX[0x1a];
      iStack_dc = iStack_e0;
      iStack_d8 = iStack_e0;
      iStack_d4 = iStack_e0;
      if (-1 < iVar17) {
        do {
          (**(code **)(**(int **)(in_ECX[0x20] + iVar17 * 4) + 4))(in_ECX + 0x1d,&uStack_100);
          iVar17 = iVar17 + -1;
        } while (-1 < iVar17);
      }
      iStack_10c = iStack_1c8;
      Solver_ResolveConstraintRows(&uStack_100,&fStack_130);
      pvVar7 = TlsGetValue(DAT_0195b8f8);
      puVar10 = *(undefined4 **)((int)pvVar7 + 4);
      if (puVar10 < *(undefined4 **)((int)pvVar7 + 0xc)) {
        *puVar10 = "StApplySurf";
        uVar2 = rdtsc();
        uStack_140 = (undefined4)uVar2;
        puVar10[1] = uStack_140;
        *(undefined4 **)((int)pvVar7 + 4) = puVar10 + 3;
      }
      hk_00b59900(param_1,param_2);
      pvVar7 = TlsGetValue(DAT_0195b8f8);
      puVar10 = *(undefined4 **)((int)pvVar7 + 4);
      if (puVar10 < *(undefined4 **)((int)pvVar7 + 0xc)) {
        *puVar10 = "StCastMove";
        uVar2 = rdtsc();
        uStack_1a4 = (undefined4)uVar2;
        puVar10[1] = uStack_1a4;
        *(undefined4 **)((int)pvVar7 + 4) = puVar10 + 3;
      }
      fStack_180 = ABS((float)in_ECX[8] - fStack_130);
      fStack_17c = ABS((float)in_ECX[9] - fStack_12c);
      fStack_178 = ABS((float)in_ECX[10] - fStack_128);
      fStack_174 = ABS((float)in_ECX[0xb] - fStack_124);
      if (0.001 < fStack_180) {
        bVar18 = 0;
      }
      else {
        bVar18 = 8;
      }
      if (0.001 < fStack_17c) {
        bVar15 = 0;
      }
      else {
        bVar15 = 4;
      }
      if (0.001 < fStack_178) {
        bVar12 = 0;
      }
      else {
        bVar12 = 2;
      }
      uStack_1cc = (uint)((byte)(bVar12 | bVar15 | bVar18) == 0xe);
      if (uStack_1cc == 0) {
        local_160 = local_1f0 + fStack_130;
        *(undefined4 *)(param_3 + 0x14) = 0;
        local_15c = local_1ec + fStack_12c;
        local_158 = fStack_128 + local_1e8;
        local_154 = fStack_124 + local_1e4;
        *(undefined4 *)(param_3 + 4) = 0x7f7fffee;
        (**(code **)(*(int *)in_ECX[0xc] + 0x30))(&local_1f0,&local_160,param_3,0);
        if (*(int *)(param_3 + 0x14) < 1) goto LAB_00b5b75f;
        hk_00a6daf0();
        hk_00b58db0(*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14),&fStack_130);
        iVar17 = hk_00b59890(*(undefined4 *)(param_3 + 0x10));
        while (iVar17 != -1) {
          *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + -1;
          iVar17 = 0;
          if (0 < *(int *)(param_3 + 0x14)) {
            iVar16 = 0;
            do {
              puVar10 = (undefined4 *)(*(int *)(param_3 + 0x10) + iVar16);
              *puVar10 = *(undefined4 *)(*(int *)(param_3 + 0x10) + 0x30 + iVar16);
              iVar17 = iVar17 + 1;
              iVar16 = iVar16 + 0x30;
              puVar10[1] = puVar10[0xd];
              puVar10[2] = puVar10[0xe];
              puVar10[3] = puVar10[0xf];
              puVar10[4] = puVar10[0x10];
              puVar10[5] = puVar10[0x11];
              puVar10[6] = puVar10[0x12];
              puVar10[7] = puVar10[0x13];
              puVar10[8] = puVar10[0x14];
              puVar10[9] = puVar10[0x15];
              puVar10[10] = puVar10[0x16];
              puVar10[0xb] = puVar10[0x17];
            } while (iVar17 < *(int *)(param_3 + 0x14));
          }
          if (*(int *)(param_3 + 0x14) < 1) {
            uStack_1cc = 1;
            break;
          }
          iVar17 = hk_00b59890(*(undefined4 *)(param_3 + 0x10));
        }
        if (0 < *(int *)(param_3 + 0x14)) {
          iVar17 = in_ECX[0x21];
          puVar10 = *(undefined4 **)(param_3 + 0x10);
          while (iVar17 = iVar17 + -1, -1 < iVar17) {
            (**(code **)(**(int **)(in_ECX[0x20] + iVar17 * 4) + 8))(puVar10);
          }
          if (in_ECX[0x1e] == (in_ECX[0x1f] & 0x3fffffffU)) {
            Buffer_GrowDoubleCopy(in_ECX + 0x1d,0x30);
          }
          iVar17 = in_ECX[0x1e];
          in_ECX[0x1e] = iVar17 + 1;
          puVar11 = (undefined4 *)(iVar17 * 0x30 + in_ECX[0x1d]);
          *puVar11 = *puVar10;
          puVar11[1] = puVar10[1];
          puVar11[2] = puVar10[2];
          puVar11[3] = puVar10[3];
          puVar11[4] = puVar10[4];
          puVar11[5] = puVar10[5];
          puVar11[6] = puVar10[6];
          puVar11[7] = puVar10[7];
          puVar11[8] = puVar10[8];
          puVar11[9] = puVar10[9];
          puVar11[10] = puVar10[10];
          puVar11[0xb] = puVar10[0xb];
          if ((char)in_ECX[0x2c] == '\0') {
            iVar17 = puVar10[10];
            if ((*(char *)(iVar17 + 0x18) == '\x01') &&
               (iVar17 = *(char *)(iVar17 + 0x10) + iVar17, iVar17 != 0)) {
              piVar8 = in_ECX + 0x23;
              iVar16 = 0;
              if (0 < in_ECX[0x24]) {
                piVar14 = (int *)*piVar8;
                do {
                  if (*piVar14 == iVar17) {
                    if (iVar16 != -1) goto LAB_00b5b6ca;
                    break;
                  }
                  iVar16 = iVar16 + 1;
                  piVar14 = piVar14 + 1;
                } while (iVar16 < in_ECX[0x24]);
              }
              Vec_InsertPtrSlot(in_ECX + 2);
              if (in_ECX[0x24] == (in_ECX[0x25] & 0x3fffffffU)) {
                Buffer_GrowDoubleCopy(piVar8,4);
              }
              *(int *)(*piVar8 + in_ECX[0x24] * 4) = iVar17;
              in_ECX[0x24] = in_ECX[0x24] + 1;
            }
LAB_00b5b6ca:
            iVar17 = puVar10[10];
            if ((*(char *)(iVar17 + 0x18) == '\x02') &&
               (iVar17 = *(char *)(iVar17 + 0x10) + iVar17, iVar17 != 0)) {
              piVar8 = in_ECX + 0x26;
              iVar16 = 0;
              if (0 < in_ECX[0x27]) {
                piVar14 = (int *)*piVar8;
                do {
                  if (*piVar14 == iVar17) {
                    if (iVar16 != -1) goto LAB_00b5b734;
                    break;
                  }
                  iVar16 = iVar16 + 1;
                  piVar14 = piVar14 + 1;
                } while (iVar16 < in_ECX[0x27]);
              }
              hk_00ac3f90(in_ECX + 3);
              if (in_ECX[0x27] == (in_ECX[0x28] & 0x3fffffffU)) {
                Buffer_GrowDoubleCopy(piVar8,4);
              }
              *(int *)(*piVar8 + in_ECX[0x27] * 4) = iVar17;
              in_ECX[0x27] = in_ECX[0x27] + 1;
            }
          }
        }
LAB_00b5b734:
        fVar3 = local_1e0;
        if (uStack_1cc != 0) goto LAB_00b5b75f;
        fVar20 = (float10)hk_00b594c0(&fStack_130,param_3,&local_160,&local_1f0);
        local_1e0 = (float)((float10)fVar3 - fVar20);
      }
      else {
LAB_00b5b75f:
        local_1f0 = fStack_130 + local_1f0;
        local_1ec = local_1ec + fStack_12c;
        local_1e8 = local_1e8 + fStack_128;
        local_1e4 = local_1e4 + fStack_124;
        local_1e0 = local_1e0 - fStack_110;
      }
      in_ECX[8] = (int)fStack_130;
      in_ECX[9] = (int)fStack_12c;
      in_ECX[10] = (int)fStack_128;
      in_ECX[0xb] = (int)fStack_124;
      piVar8 = TlsGetValue(DAT_0195b754);
      iVar17 = iStack_1c8;
      piVar8[8] = iStack_1c8;
      if (iStack_1c8 == piVar8[10]) {
        (**(code **)(*piVar8 + 0x18))(iStack_1c8);
      }
      uVar13 = uStack_68;
      if (-1 < (int)uStack_68) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(iVar17,uVar13 << 4,0x15);
      }
      iVar17 = iStack_1d0;
      piVar8 = TlsGetValue(DAT_0195b754);
      piVar8[8] = iVar17;
      if (iVar17 == piVar8[10]) {
        (**(code **)(*piVar8 + 0x18))(iVar17);
      }
      uVar13 = uStack_1d4;
      if (-1 < (int)uStack_1d4) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(iStack_1dc,uVar13 << 6,0x15);
      }
      local_1c4 = local_1c4 + 1;
    } while (1.1920929e-07 < local_1e0);
  }
  in_ECX[4] = local_120;
  in_ECX[5] = local_11c;
  in_ECX[6] = local_118;
  in_ECX[7] = local_114;
  Obj_SetPoseAndInterpolate(&local_1f0,local_14c);
  pvVar7 = TlsGetValue(DAT_0195b8f8);
  puVar10 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar10 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar10 = &DAT_00fc9640;
    uVar2 = rdtsc();
    puVar10[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar7 + 4) = puVar10 + 3;
  }
  return;
}



// 00b5b930  hkAllCdPointCollector::ctor_dtor

void hkAllCdPointCollector::ctor_dtor(int param_1)

{
  int iVar1;
  uint uVar2;
  int *in_ECX;
  undefined4 unaff_EBX;
  undefined **local_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined1 auStack_194 [400];
  
  *(undefined4 *)(param_1 + 4) = 0x7f7fffee;
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar1 = *(int *)(*(int *)(in_ECX[0xc] + 8) + 0x68);
  local_1b4 = *(undefined ***)(iVar1 + 4);
  *(float *)(iVar1 + 4) = (float)in_ECX[0x17] + (float)in_ECX[0x16] + *(float *)(iVar1 + 4);
  (**(code **)(*(int *)in_ECX[0xc] + 0x34))(param_1);
  *(undefined4 *)(iVar1 + 4) = unaff_EBX;
  uStack_1b0 = 0x7f7fffee;
  puStack_1a4 = auStack_194;
  local_1b4 = vftable;
  uStack_19c = 0x80000008;
  uStack_1a0 = 0;
  (**(code **)(*in_ECX + 8))(param_1,&local_1b4);
  if (-1 < (int)puStack_1a4) {
    uVar2 = (uint)puStack_1a4 & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(uStack_1ac,uVar2 * 0x30,0x15);
  }
  return;
}



// 00b5ba00  Havok::hk_00b5ba00

void Havok::hk_00b5ba00(float *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  float fVar4;
  LPVOID pvVar5;
  int *piVar6;
  byte bVar7;
  int *in_ECX;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  char *pcVar15;
  uint uVar16;
  int iVar17;
  byte bVar18;
  int iVar19;
  float10 fVar20;
  float local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  uint local_c8;
  int local_c4;
  int iStack_c0;
  int iStack_bc;
  uint uStack_b8;
  int iStack_b4;
  char *pcStack_b0;
  int iStack_ac;
  uint uStack_a8;
  char *pcStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined1 auStack_90 [16];
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  char *pcStack_6c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = "TtcheckSupport";
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
  }
  if ((char)in_ECX[0x2c] != '\0') {
    hkAllCdPointCollector::ctor_dtor(param_3);
  }
  local_d0 = 0;
  local_cc = 0;
  uVar16 = in_ECX[0x1e] + 10 + in_ECX[0x19];
  local_c8 = 0x80000000;
  piVar6 = TlsGetValue(DAT_0195b754);
  local_c4 = piVar6[8];
  iVar12 = uVar16 * 0x40 + 0x10;
  uVar8 = local_c4 + iVar12;
  if ((uint)piVar6[0xb] < uVar8) {
    local_c4 = (**(code **)(*piVar6 + 0x14))(iVar12);
  }
  else {
    piVar6[8] = uVar8;
  }
  local_cc = in_ECX[0x1e];
  local_c8 = uVar16 | 0x80000000;
  iVar12 = 0;
  local_d0 = local_c4;
  if (0 < local_cc) {
    local_d8 = 0.0;
    local_d4 = 0;
    do {
      (**(code **)(*in_ECX + 0xc))(in_ECX[0x1d] + (int)local_d8,local_d4 + local_d0,0);
      Class_AddRayHit(in_ECX[0x29],&local_d0);
      local_d4 = local_d4 + 0x40;
      local_d8 = (float)((int)local_d8 + 0x30);
      iVar12 = iVar12 + 1;
    } while (iVar12 < in_ECX[0x1e]);
  }
  uVar8 = local_c8 & 0x3fffffff;
  if (((int)(uVar8 - local_cc) < in_ECX[0x19]) &&
     (iVar12 = in_ECX[0x19] + local_cc, (int)uVar8 < iVar12)) {
    iVar19 = uVar8 * 2;
    if ((int)(uVar8 * 2) <= iVar12) {
      iVar19 = iVar12;
    }
    Buffer_ReallocWithCopy(&local_d0,iVar19,0x40);
  }
  uVar8 = in_ECX[0x19] + local_cc;
  pcStack_b0 = (char *)0x0;
  iStack_ac = 0;
  uStack_a8 = 0x80000000;
  piVar6 = TlsGetValue(DAT_0195b754);
  pcStack_a4 = (char *)piVar6[8];
  iVar12 = (uVar8 + 1) * 0x10;
  if ((char *)piVar6[0xb] < pcStack_a4 + iVar12) {
    pcStack_a4 = (char *)(**(code **)(*piVar6 + 0x14))(iVar12);
  }
  else {
    piVar6[8] = (int)(pcStack_a4 + iVar12);
  }
  uStack_a8 = uVar8 | 0x80000000;
  uVar16 = in_ECX[0x19] + local_cc;
  iStack_c0 = 0;
  iStack_bc = 0;
  uStack_b8 = 0x80000000;
  pcStack_b0 = pcStack_a4;
  piVar6 = TlsGetValue(DAT_0195b754);
  iStack_b4 = piVar6[8];
  iVar12 = (uVar16 + 1) * 0x10;
  uVar8 = iStack_b4 + iVar12;
  if ((uint)piVar6[0xb] < uVar8) {
    iStack_b4 = (**(code **)(*piVar6 + 0x14))(iVar12);
  }
  else {
    piVar6[8] = uVar8;
  }
  uStack_54 = 0;
  uStack_b8 = uVar16 | 0x80000000;
  uStack_58 = 0;
  uStack_5c = 0;
  uStack_60 = 0;
  fStack_50 = *param_1;
  iVar12 = in_ECX[0x21] + -1;
  fStack_4c = param_1[1];
  iStack_18 = local_d0;
  fStack_48 = param_1[2];
  fStack_44 = param_1[3];
  iStack_14 = local_cc;
  pcStack_6c = pcStack_b0;
  uStack_20 = 0x3c888889;
  uStack_1c = 0x3c888889;
  iStack_30 = in_ECX[0x10];
  iStack_2c = in_ECX[0x11];
  iStack_28 = in_ECX[0x12];
  iStack_24 = in_ECX[0x13];
  iStack_40 = in_ECX[0x1a];
  iStack_c0 = iStack_b4;
  iStack_3c = iStack_40;
  iStack_38 = iStack_40;
  iStack_34 = iStack_40;
  if (-1 < iVar12) {
    do {
      (**(code **)(**(int **)(in_ECX[0x20] + iVar12 * 4) + 4))(in_ECX + 0x1d,&uStack_60);
      iVar12 = iVar12 + -1;
    } while (-1 < iVar12);
  }
  iVar12 = iStack_14;
  if ((int)(uStack_b8 & 0x3fffffff) < iStack_14) {
    iVar19 = (uStack_b8 & 0x3fffffff) * 2;
    iVar13 = iStack_14;
    if (iStack_14 < iVar19) {
      iVar13 = iVar19;
    }
    Buffer_ReallocWithCopy(&iStack_c0,iVar13,0x10);
  }
  iVar19 = iStack_14;
  iStack_bc = iVar12;
  if ((int)(uStack_a8 & 0x3fffffff) < iStack_14) {
    iVar12 = (uStack_a8 & 0x3fffffff) * 2;
    iVar13 = iStack_14;
    if (iStack_14 < iVar12) {
      iVar13 = iVar12;
    }
    Buffer_ReallocWithCopy(&pcStack_b0,iVar13,0x10);
  }
  iVar12 = iStack_14;
  iStack_ac = iVar19;
  if ((int)(local_c8 & 0x3fffffff) < iStack_14) {
    iVar19 = (local_c8 & 0x3fffffff) * 2;
    iVar13 = iStack_14;
    if (iStack_14 < iVar19) {
      iVar13 = iVar19;
    }
    Buffer_ReallocWithCopy(&local_d0,iVar13,0x40);
  }
  iVar19 = 0;
  if (0 < iStack_14) {
    iVar13 = 0;
    iVar17 = 0;
    do {
      iVar1 = iVar13 + 0x10 + local_d0;
      *(undefined4 *)(iStack_c0 + iVar17) = *(undefined4 *)(iVar13 + 0x10 + local_d0);
      iVar9 = iStack_c0 + iVar17;
      *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar1 + 4);
      iVar19 = iVar19 + 1;
      iVar17 = iVar17 + 0x10;
      *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar1 + 8);
      *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
      puVar2 = (undefined4 *)(iVar13 + 0x10 + local_d0);
      puVar2[3] = 0;
      iVar13 = iVar13 + 0x40;
      puVar2[2] = 0;
      puVar2[1] = 0;
      *puVar2 = 0;
    } while (iVar19 < iStack_14);
  }
  local_cc = iVar12;
  Solver_ResolveConstraintRows(&uStack_60,auStack_90);
  param_2[0xb] = 0;
  param_2[10] = 0;
  param_2[9] = 0;
  param_2[8] = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  param_2[5] = 0;
  param_2[4] = 0;
  fStack_a0 = ABS(fStack_80 - *param_1);
  fStack_9c = ABS(fStack_7c - param_1[1]);
  fStack_98 = ABS(fStack_78 - param_1[2]);
  fStack_94 = ABS(fStack_74 - param_1[3]);
  if (0.001 < fStack_a0) {
    bVar11 = 0;
  }
  else {
    bVar11 = 8;
  }
  if (0.001 < fStack_9c) {
    bVar18 = 0;
  }
  else {
    bVar18 = 4;
  }
  if (0.001 < fStack_98) {
    bVar7 = 0;
  }
  else {
    bVar7 = 2;
  }
  if ((byte)(bVar7 | bVar18 | bVar11) != 0xe) {
    fVar4 = fStack_78 * fStack_78 + fStack_7c * fStack_7c + fStack_80 * fStack_80;
    if (0.001 <= fVar4) {
      if (fVar4 == 0.0) {
        local_d8 = 0.0;
      }
      else {
        fVar20 = (float10)_CIsqrt();
        local_d8 = 1.0 / (float)fVar20;
      }
      fStack_80 = local_d8 * fStack_80;
      fStack_7c = local_d8 * fStack_7c;
      fStack_78 = local_d8 * fStack_78;
      fStack_74 = fStack_74 * local_d8;
      fVar4 = param_1[2] * fStack_78 + *param_1 * fStack_80 + fStack_7c * param_1[1];
      if ((float)in_ECX[0x29] * (float)in_ECX[0x29] <= 1.0 - fVar4 * fVar4) {
        *param_2 = 2;
      }
      else {
        *param_2 = 1;
      }
    }
    else {
      *param_2 = 2;
    }
    fVar4 = 0.0;
    local_d4 = 0;
    if (0 < iStack_14) {
      pfVar14 = (float *)(iStack_c0 + 8);
      pfVar10 = (float *)(local_d0 + 8);
      pcVar15 = pcStack_b0;
      iVar12 = iStack_14;
      do {
        if ((*pcVar15 != '\0') &&
           (param_1[2] * *pfVar10 + *param_1 * pfVar10[-2] + pfVar10[-1] * param_1[1] < -0.08)) {
          local_d4 = local_d4 + 1;
          param_2[4] = (float)param_2[4] + pfVar10[-2];
          param_2[5] = (float)param_2[5] + pfVar10[-1];
          param_2[6] = *pfVar10 + (float)param_2[6];
          param_2[7] = pfVar10[1] + (float)param_2[7];
          param_2[8] = pfVar14[-2] + (float)param_2[8];
          param_2[9] = pfVar14[-1] + (float)param_2[9];
          param_2[10] = (float)param_2[10] + *pfVar14;
          param_2[0xb] = pfVar14[1] + (float)param_2[0xb];
        }
        pfVar10 = pfVar10 + 0x10;
        pcVar15 = pcVar15 + 0x10;
        pfVar14 = pfVar14 + 4;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      if (0 < local_d4) {
        if ((float)param_2[6] * (float)param_2[6] +
            (float)param_2[4] * (float)param_2[4] + (float)param_2[5] * (float)param_2[5] != 0.0) {
          fVar20 = (float10)_CIsqrt();
          fVar4 = 1.0 / (float)fVar20;
        }
        param_2[4] = fVar4 * (float)param_2[4];
        param_2[5] = (float)param_2[5] * fVar4;
        param_2[6] = (float)param_2[6] * fVar4;
        param_2[7] = fVar4 * (float)param_2[7];
        fVar4 = 1.0 / (float)local_d4;
        param_2[8] = fVar4 * (float)param_2[8];
        param_2[9] = (float)param_2[9] * fVar4;
        param_2[10] = fVar4 * (float)param_2[10];
        param_2[0xb] = fVar4 * (float)param_2[0xb];
        goto LAB_00b5c1c4;
      }
    }
  }
  *param_2 = 0;
LAB_00b5c1c4:
  pvVar5 = TlsGetValue(DAT_0195b8f8);
  iVar12 = iStack_b4;
  puVar2 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar2 = &DAT_00f2f250;
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
  }
  piVar6 = TlsGetValue(DAT_0195b754);
  piVar6[8] = iVar12;
  if (iVar12 == piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(iVar12);
  }
  uVar8 = uStack_b8;
  if (-1 < (int)uStack_b8) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(iStack_c0,uVar8 << 4,0x15);
  }
  pcVar15 = pcStack_a4;
  piVar6 = TlsGetValue(DAT_0195b754);
  piVar6[8] = (int)pcVar15;
  if (pcVar15 == (char *)piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(pcVar15);
  }
  uVar8 = uStack_a8;
  if (-1 < (int)uStack_a8) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(pcStack_b0,uVar8 << 4,0x15);
  }
  iVar12 = local_c4;
  piVar6 = TlsGetValue(DAT_0195b754);
  piVar6[8] = iVar12;
  if (iVar12 == piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(iVar12);
  }
  uVar8 = local_c8;
  if (-1 < (int)local_c8) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_d0,uVar8 << 6,0x15);
  }
  return;
}



// 00b5c2e0  Perf_CheckRdtscSupport

/* AI name (med): Checks TtcheckSupport via rdtsc */

void Perf_CheckRdtscSupport(float *param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  LPVOID pvVar6;
  int *piVar7;
  int iVar8;
  int *in_ECX;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  char *pcVar12;
  float10 fVar13;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  uint local_b8;
  int local_b4;
  char *pcStack_b0;
  int iStack_ac;
  uint uStack_a8;
  char *pcStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined1 auStack_90 [16];
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  char *pcStack_6c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  puVar2 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar2 = "TtcheckSupport";
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
  }
  uVar1 = in_ECX[0x1e] + 10 + in_ECX[0x19];
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0x80000000;
  piVar7 = TlsGetValue(DAT_0195b754);
  local_b4 = piVar7[8];
  iVar11 = uVar1 * 0x40 + 0x10;
  uVar9 = local_b4 + iVar11;
  if ((uint)piVar7[0xb] < uVar9) {
    local_b4 = (**(code **)(*piVar7 + 0x14))(iVar11);
  }
  else {
    piVar7[8] = uVar9;
  }
  local_bc = in_ECX[0x1e];
  local_b8 = uVar1 | 0x80000000;
  iVar11 = 0;
  local_c0 = local_b4;
  if (0 < local_bc) {
    local_c8 = 0;
    local_c4 = 0;
    do {
      (**(code **)(*in_ECX + 0xc))(in_ECX[0x1d] + local_c8,local_c4 + local_c0,0);
      Class_AddRayHit(in_ECX[0x29],&local_c0);
      local_c4 = local_c4 + 0x40;
      local_c8 = local_c8 + 0x30;
      iVar11 = iVar11 + 1;
    } while (iVar11 < in_ECX[0x1e]);
  }
  uVar9 = local_b8 & 0x3fffffff;
  if (((int)(uVar9 - local_bc) < in_ECX[0x19]) &&
     (iVar11 = in_ECX[0x19] + local_bc, (int)uVar9 < iVar11)) {
    iVar8 = uVar9 * 2;
    if ((int)(uVar9 * 2) <= iVar11) {
      iVar8 = iVar11;
    }
    Buffer_ReallocWithCopy(&local_c0,iVar8,0x40);
  }
  uVar9 = in_ECX[0x19] + local_bc;
  pcStack_b0 = (char *)0x0;
  iStack_ac = 0;
  uStack_a8 = 0x80000000;
  piVar7 = TlsGetValue(DAT_0195b754);
  pcStack_a4 = (char *)piVar7[8];
  iVar11 = (uVar9 + 1) * 0x10;
  if ((char *)piVar7[0xb] < pcStack_a4 + iVar11) {
    pcStack_a4 = (char *)(**(code **)(*piVar7 + 0x14))(iVar11);
  }
  else {
    piVar7[8] = (int)(pcStack_a4 + iVar11);
  }
  uStack_a8 = uVar9 | 0x80000000;
  iVar11 = in_ECX[0x19] + local_bc;
  pcStack_b0 = pcStack_a4;
  if ((int)(uVar9 & 0x3fffffff) < iVar11) {
    iVar8 = (uVar9 & 0x3fffffff) * 2;
    if (iVar8 <= iVar11) {
      iVar8 = iVar11;
    }
    Buffer_ReallocWithCopy(&pcStack_b0,iVar8,0x10);
  }
  uStack_54 = 0;
  uStack_58 = 0;
  iStack_14 = in_ECX[0x1e];
  uStack_5c = 0;
  uStack_60 = 0;
  iVar8 = in_ECX[0x21];
  fStack_50 = *param_1 + (float)in_ECX[4];
  fStack_4c = (float)in_ECX[5] + param_1[1];
  fStack_48 = (float)in_ECX[6] + param_1[2];
  fStack_44 = (float)in_ECX[7] + param_1[3];
  uStack_20 = 0x3c888889;
  uStack_1c = 0x3c888889;
  iStack_30 = in_ECX[0x10];
  iStack_2c = in_ECX[0x11];
  iStack_28 = in_ECX[0x12];
  iStack_24 = in_ECX[0x13];
  iStack_40 = in_ECX[0x1a];
  iStack_ac = iVar11;
  iStack_3c = iStack_40;
  iStack_38 = iStack_40;
  iStack_34 = iStack_40;
  iStack_18 = local_c0;
  pcStack_6c = pcStack_b0;
  while (iVar8 = iVar8 + -1, -1 < iVar8) {
    (**(code **)(**(int **)(in_ECX[0x20] + iVar8 * 4) + 4))(in_ECX + 0x1d,&uStack_60);
  }
  Solver_ResolveConstraintRows(&uStack_60,auStack_90);
  fStack_80 = fStack_80 - (float)in_ECX[4];
  fStack_7c = fStack_7c - (float)in_ECX[5];
  fStack_78 = fStack_78 - (float)in_ECX[6];
  fStack_74 = fStack_74 - (float)in_ECX[7];
  fVar4 = fStack_78 * param_1[2] + fStack_80 * *param_1 + fStack_7c * param_1[1];
  fVar5 = -fVar4;
  *param_2 = fVar4 < 0.99;
  fStack_a0 = fVar5 * *param_1 + fStack_80;
  fStack_9c = param_1[1] * fVar5 + fStack_7c;
  fStack_98 = fVar5 * param_1[2] + fStack_78;
  fVar4 = 0.0;
  param_2[1] = 0.01 < fStack_98 * fStack_98 + fStack_9c * fStack_9c + fStack_a0 * fStack_a0;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  local_c4 = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  if (0 < iStack_14) {
    pfVar10 = (float *)(local_c0 + 0x18);
    pcVar12 = pcStack_b0;
    iVar11 = iStack_14;
    do {
      if ((*pcVar12 != '\0') &&
         (pfVar10[-4] * param_1[2] + pfVar10[-6] * *param_1 + pfVar10[-5] * param_1[1] < -0.08)) {
        local_c4 = local_c4 + 1;
        *(float *)(param_2 + 0x10) = pfVar10[-6] + *(float *)(param_2 + 0x10);
        *(float *)(param_2 + 0x14) = *(float *)(param_2 + 0x14) + pfVar10[-5];
        *(float *)(param_2 + 0x18) = pfVar10[-4] + *(float *)(param_2 + 0x18);
        *(float *)(param_2 + 0x1c) = pfVar10[-3] + *(float *)(param_2 + 0x1c);
        *(float *)(param_2 + 0x20) = pfVar10[-2] + *(float *)(param_2 + 0x20);
        *(float *)(param_2 + 0x24) = pfVar10[-1] + *(float *)(param_2 + 0x24);
        *(float *)(param_2 + 0x28) = *(float *)(param_2 + 0x28) + *pfVar10;
        *(float *)(param_2 + 0x2c) = pfVar10[1] + *(float *)(param_2 + 0x2c);
      }
      pcVar12 = pcVar12 + 0x10;
      pfVar10 = pfVar10 + 0x10;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    if (0 < local_c4) {
      if (*(float *)(param_2 + 0x18) * *(float *)(param_2 + 0x18) +
          *(float *)(param_2 + 0x10) * *(float *)(param_2 + 0x10) +
          *(float *)(param_2 + 0x14) * *(float *)(param_2 + 0x14) != 0.0) {
        fVar13 = (float10)_CIsqrt();
        fVar4 = 1.0 / (float)fVar13;
      }
      *(float *)(param_2 + 0x10) = fVar4 * *(float *)(param_2 + 0x10);
      *(float *)(param_2 + 0x14) = fVar4 * *(float *)(param_2 + 0x14);
      *(float *)(param_2 + 0x18) = fVar4 * *(float *)(param_2 + 0x18);
      *(float *)(param_2 + 0x1c) = fVar4 * *(float *)(param_2 + 0x1c);
      fVar4 = 1.0 / (float)local_c4;
      *(float *)(param_2 + 0x20) = fVar4 * *(float *)(param_2 + 0x20);
      *(float *)(param_2 + 0x24) = *(float *)(param_2 + 0x24) * fVar4;
      *(float *)(param_2 + 0x28) = fVar4 * *(float *)(param_2 + 0x28);
      *(float *)(param_2 + 0x2c) = fVar4 * *(float *)(param_2 + 0x2c);
      goto LAB_00b5c821;
    }
  }
  *param_2 = 0;
LAB_00b5c821:
  pvVar6 = TlsGetValue(DAT_0195b8f8);
  pcVar12 = pcStack_a4;
  puVar2 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar2 = &DAT_00f2f250;
    uVar3 = rdtsc();
    puVar2[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
  }
  piVar7 = TlsGetValue(DAT_0195b754);
  piVar7[8] = (int)pcVar12;
  if (pcVar12 == (char *)piVar7[10]) {
    (**(code **)(*piVar7 + 0x18))(pcVar12);
  }
  uVar9 = uStack_a8;
  if (-1 < (int)uStack_a8) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(pcStack_b0,uVar9 << 4,0x15);
  }
  iVar11 = local_b4;
  piVar7 = TlsGetValue(DAT_0195b754);
  piVar7[8] = iVar11;
  if (iVar11 == piVar7[10]) {
    (**(code **)(*piVar7 + 0x18))(iVar11);
  }
  uVar9 = local_b8;
  if (-1 < (int)local_b8) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_c0,uVar9 << 6,0x15);
  }
  return;
}



// 00b5c8f0  hkCharacterProxy::vf02

void hkCharacterProxy::vf02(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  float10 fVar13;
  float local_2c;
  int local_28;
  int local_24;
  float local_20;
  int local_1c;
  int local_c;
  
  iVar9 = param_1;
  iVar11 = 0;
  if (0 < *(int *)(in_ECX + 0x90)) {
    do {
      Havok::hk_00ac2250(in_ECX + 8);
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(in_ECX + 0x90));
  }
  iVar11 = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  if (0 < *(int *)(in_ECX + 0x9c)) {
    do {
      Havok::hk_00ac3ef0(in_ECX + 0xc);
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(in_ECX + 0x9c));
  }
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  local_2c = 3.40282e+38;
  uVar2 = *(uint *)(param_1 + 0x14);
  piVar3 = TlsGetValue(DAT_0195b754);
  param_1 = piVar3[8];
  iVar11 = uVar2 * 0x30 + 0x10;
  uVar1 = param_1 + iVar11;
  if ((uint)piVar3[0xb] < uVar1) {
    param_1 = (**(code **)(*piVar3 + 0x14))(iVar11);
  }
  else {
    piVar3[8] = uVar1;
  }
  local_c = *(int *)(iVar9 + 0x14);
  iVar11 = 0;
  if (3 < local_c) {
    iVar6 = -param_1;
    iVar7 = (local_c - 4U >> 2) + 1;
    puVar10 = (undefined4 *)(param_1 + 0x48);
    iVar11 = iVar7 * 4;
    do {
      iVar4 = *(int *)(iVar9 + 0x10) + iVar6 + -0x48;
      puVar10[-0x12] = *(undefined4 *)((int)puVar10 + *(int *)(iVar9 + 0x10) + iVar6 + -0x48);
      puVar10[-0x11] = *(undefined4 *)((int)puVar10 + iVar4 + 4);
      puVar10[-0x10] = *(undefined4 *)((int)puVar10 + iVar4 + 8);
      puVar10[-0xf] = *(undefined4 *)((int)puVar10 + iVar4 + 0xc);
      puVar10[-0xe] = *(undefined4 *)((int)puVar10 + iVar4 + 0x10);
      puVar10[-0xd] = *(undefined4 *)((int)puVar10 + iVar4 + 0x14);
      puVar10[-0xc] = *(undefined4 *)((int)puVar10 + iVar4 + 0x18);
      puVar10[-0xb] = *(undefined4 *)((int)puVar10 + iVar4 + 0x1c);
      puVar10[-10] = *(undefined4 *)((int)puVar10 + iVar4 + 0x20);
      puVar10[-9] = *(undefined4 *)((int)puVar10 + iVar4 + 0x24);
      puVar10[-8] = *(undefined4 *)((int)puVar10 + iVar4 + 0x28);
      puVar10[-7] = *(undefined4 *)((int)puVar10 + iVar4 + 0x2c);
      if ((float)puVar10[-0xb] < local_2c) {
        local_2c = (float)puVar10[-0xb];
      }
      iVar4 = *(int *)(iVar9 + 0x10) + iVar6 + -0x18;
      puVar10[-6] = *(undefined4 *)((int)puVar10 + *(int *)(iVar9 + 0x10) + iVar6 + -0x18);
      puVar10[-5] = *(undefined4 *)((int)puVar10 + iVar4 + 4);
      puVar10[-4] = *(undefined4 *)((int)puVar10 + iVar4 + 8);
      puVar10[-3] = *(undefined4 *)((int)puVar10 + iVar4 + 0xc);
      puVar10[-2] = *(undefined4 *)((int)puVar10 + iVar4 + 0x10);
      puVar10[-1] = *(undefined4 *)((int)puVar10 + iVar4 + 0x14);
      *puVar10 = *(undefined4 *)((int)puVar10 + iVar4 + 0x18);
      puVar10[1] = *(undefined4 *)((int)puVar10 + iVar4 + 0x1c);
      puVar10[2] = *(undefined4 *)((int)puVar10 + iVar4 + 0x20);
      puVar10[3] = *(undefined4 *)((int)puVar10 + iVar4 + 0x24);
      puVar10[4] = *(undefined4 *)((int)puVar10 + iVar4 + 0x28);
      puVar10[5] = *(undefined4 *)((int)puVar10 + iVar4 + 0x2c);
      if ((float)puVar10[1] < local_2c) {
        local_2c = (float)puVar10[1];
      }
      iVar4 = *(int *)(iVar9 + 0x10) + (0x18 - param_1);
      puVar10[6] = *(undefined4 *)(iVar4 + (int)puVar10);
      puVar10[7] = *(undefined4 *)((int)puVar10 + iVar4 + 4);
      puVar10[8] = *(undefined4 *)((int)puVar10 + iVar4 + 8);
      puVar10[9] = *(undefined4 *)((int)puVar10 + iVar4 + 0xc);
      puVar10[10] = *(undefined4 *)((int)puVar10 + iVar4 + 0x10);
      puVar10[0xb] = *(undefined4 *)((int)puVar10 + iVar4 + 0x14);
      puVar10[0xc] = *(undefined4 *)((int)puVar10 + iVar4 + 0x18);
      puVar10[0xd] = *(undefined4 *)((int)puVar10 + iVar4 + 0x1c);
      puVar10[0xe] = *(undefined4 *)((int)puVar10 + iVar4 + 0x20);
      puVar10[0xf] = *(undefined4 *)((int)puVar10 + iVar4 + 0x24);
      puVar10[0x10] = *(undefined4 *)((int)puVar10 + iVar4 + 0x28);
      puVar10[0x11] = *(undefined4 *)((int)puVar10 + iVar4 + 0x2c);
      if ((float)puVar10[0xd] < local_2c) {
        local_2c = (float)puVar10[0xd];
      }
      iVar4 = *(int *)(iVar9 + 0x10) + (0x48 - param_1);
      puVar10[0x12] = *(undefined4 *)(iVar4 + (int)puVar10);
      puVar10[0x13] = *(undefined4 *)((int)puVar10 + iVar4 + 4);
      puVar10[0x14] = *(undefined4 *)((int)puVar10 + iVar4 + 8);
      puVar10[0x15] = *(undefined4 *)((int)puVar10 + iVar4 + 0xc);
      puVar10[0x16] = *(undefined4 *)((int)puVar10 + iVar4 + 0x10);
      puVar10[0x17] = *(undefined4 *)((int)puVar10 + iVar4 + 0x14);
      puVar10[0x18] = *(undefined4 *)((int)puVar10 + iVar4 + 0x18);
      puVar10[0x19] = *(undefined4 *)((int)puVar10 + iVar4 + 0x1c);
      puVar10[0x1a] = *(undefined4 *)((int)puVar10 + iVar4 + 0x20);
      puVar10[0x1b] = *(undefined4 *)((int)puVar10 + iVar4 + 0x24);
      puVar10[0x1c] = *(undefined4 *)((int)puVar10 + iVar4 + 0x28);
      puVar10[0x1d] = *(undefined4 *)((int)puVar10 + iVar4 + 0x2c);
      if ((float)puVar10[0x19] < local_2c) {
        local_2c = (float)puVar10[0x19];
      }
      puVar10 = puVar10 + 0x30;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if (iVar11 < local_c) {
    puVar10 = (undefined4 *)(iVar11 * 0x30 + 0x18 + param_1);
    iVar11 = local_c - iVar11;
    do {
      iVar6 = (-0x18 - param_1) + *(int *)(iVar9 + 0x10);
      puVar10[-6] = *(undefined4 *)((int)puVar10 + (-0x18 - param_1) + *(int *)(iVar9 + 0x10));
      puVar10[-5] = *(undefined4 *)((int)puVar10 + iVar6 + 4);
      puVar10[-4] = *(undefined4 *)((int)puVar10 + iVar6 + 8);
      puVar10[-3] = *(undefined4 *)((int)puVar10 + iVar6 + 0xc);
      puVar10[-2] = *(undefined4 *)((int)puVar10 + iVar6 + 0x10);
      puVar10[-1] = *(undefined4 *)((int)puVar10 + iVar6 + 0x14);
      *puVar10 = *(undefined4 *)((int)puVar10 + iVar6 + 0x18);
      puVar10[1] = *(undefined4 *)((int)puVar10 + iVar6 + 0x1c);
      puVar10[2] = *(undefined4 *)((int)puVar10 + iVar6 + 0x20);
      puVar10[3] = *(undefined4 *)((int)puVar10 + iVar6 + 0x24);
      puVar10[4] = *(undefined4 *)((int)puVar10 + iVar6 + 0x28);
      puVar10[5] = *(undefined4 *)((int)puVar10 + iVar6 + 0x2c);
      if ((float)puVar10[1] < local_2c) {
        local_2c = (float)puVar10[1];
      }
      puVar10 = puVar10 + 0xc;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  local_24 = *(int *)(in_ECX + 0x78) + -1;
  if (-1 < local_24) {
    iVar9 = local_24 * 0x30;
    do {
      iVar11 = 0;
      local_20 = 1.1;
      puVar10 = (undefined4 *)(*(int *)(in_ECX + 0x74) + iVar9);
      local_1c = -1;
      if (local_c < 1) {
LAB_00b5cdf3:
        iVar11 = *(int *)(in_ECX + 0x74);
        iVar6 = *(int *)(in_ECX + 0x84);
        while (iVar6 = iVar6 + -1, -1 < iVar6) {
          (**(code **)(**(int **)(*(int *)(in_ECX + 0x80) + iVar6 * 4) + 0xc))(iVar11 + iVar9);
        }
        *(int *)(in_ECX + 0x78) = *(int *)(in_ECX + 0x78) + -1;
        iVar11 = *(int *)(in_ECX + 0x74);
        iVar6 = *(int *)(in_ECX + 0x78) * 0x30;
        iVar7 = iVar6 + iVar11;
        *(undefined4 *)(iVar11 + iVar9) = *(undefined4 *)(iVar6 + iVar11);
        *(undefined4 *)(iVar11 + 4 + iVar9) = *(undefined4 *)(iVar7 + 4);
        *(undefined4 *)(iVar11 + 8 + iVar9) = *(undefined4 *)(iVar7 + 8);
        *(undefined4 *)(iVar11 + 0xc + iVar9) = *(undefined4 *)(iVar7 + 0xc);
        *(undefined4 *)(iVar11 + 0x10 + iVar9) = *(undefined4 *)(iVar7 + 0x10);
        *(undefined4 *)(iVar11 + 0x14 + iVar9) = *(undefined4 *)(iVar7 + 0x14);
        *(undefined4 *)(iVar11 + 0x18 + iVar9) = *(undefined4 *)(iVar7 + 0x18);
        *(undefined4 *)(iVar11 + 0x1c + iVar9) = *(undefined4 *)(iVar7 + 0x1c);
        *(undefined4 *)(iVar11 + 0x20 + iVar9) = *(undefined4 *)(iVar7 + 0x20);
        *(undefined4 *)(iVar11 + 0x24 + iVar9) = *(undefined4 *)(iVar7 + 0x24);
        *(undefined4 *)(iVar11 + 0x28 + iVar9) = *(undefined4 *)(iVar7 + 0x28);
        *(undefined4 *)(iVar11 + 0x2c + iVar9) = *(undefined4 *)(iVar7 + 0x2c);
      }
      else {
        local_28 = param_1;
        do {
          fVar13 = (float10)Havok::hk_00b5d530(local_28,puVar10);
          if ((float)fVar13 < local_20) {
            local_20 = (float)fVar13;
            local_1c = iVar11;
          }
          local_28 = local_28 + 0x30;
          iVar11 = iVar11 + 1;
        } while (iVar11 < local_c);
        if (local_1c < 0) goto LAB_00b5cdf3;
        puVar5 = (undefined4 *)(local_1c * 0x30 + param_1);
        if (*(int *)(local_1c * 0x30 + 0x28 + param_1) != puVar10[10]) {
          iVar11 = *(int *)(in_ECX + 0x84);
          while (iVar11 = iVar11 + -1, -1 < iVar11) {
            (**(code **)(**(int **)(*(int *)(in_ECX + 0x80) + iVar11 * 4) + 0xc))(puVar10);
          }
          iVar11 = *(int *)(in_ECX + 0x84);
          while (iVar11 = iVar11 + -1, -1 < iVar11) {
            (**(code **)(**(int **)(*(int *)(in_ECX + 0x80) + iVar11 * 4) + 8))(puVar5);
          }
        }
        *puVar10 = *puVar5;
        puVar10[1] = puVar5[1];
        puVar10[2] = puVar5[2];
        puVar10[3] = puVar5[3];
        puVar10[4] = puVar5[4];
        puVar10[5] = puVar5[5];
        puVar10[6] = puVar5[6];
        puVar10[7] = puVar5[7];
        puVar10[8] = puVar5[8];
        puVar10[9] = puVar5[9];
        puVar10[10] = puVar5[10];
        puVar10[0xb] = puVar5[0xb];
        local_c = local_c + -1;
        puVar10 = (undefined4 *)(local_c * 0x30 + param_1);
        *puVar5 = *puVar10;
        puVar5[1] = puVar10[1];
        puVar5[2] = puVar10[2];
        puVar5[3] = puVar10[3];
        puVar5[4] = puVar10[4];
        puVar5[5] = puVar10[5];
        puVar5[6] = puVar10[6];
        puVar5[7] = puVar10[7];
        puVar5[8] = puVar10[8];
        puVar5[9] = puVar10[9];
        puVar5[10] = puVar10[10];
        puVar5[0xb] = puVar10[0xb];
      }
      local_24 = local_24 + -1;
      iVar9 = iVar9 + -0x30;
    } while (-1 < local_24);
  }
  if (0 < local_c) {
    puVar10 = (undefined4 *)(param_1 + 0x18);
    local_1c = local_c;
    do {
      puVar5 = puVar10 + -6;
      if ((float)puVar10[1] == local_2c) {
        iVar9 = Havok::hk_00b59890(puVar5);
        if (iVar9 < 0) {
          iVar9 = *(int *)(in_ECX + 0x84);
          while (iVar9 = iVar9 + -1, -1 < iVar9) {
            (**(code **)(**(int **)(*(int *)(in_ECX + 0x80) + iVar9 * 4) + 8))(puVar5);
          }
          if (*(uint *)(in_ECX + 0x78) == (*(uint *)(in_ECX + 0x7c) & 0x3fffffff)) {
            Buffer_GrowDoubleCopy((int *)(in_ECX + 0x74),0x30);
          }
          puVar12 = (undefined4 *)(*(int *)(in_ECX + 0x78) * 0x30 + *(int *)(in_ECX + 0x74));
          *(int *)(in_ECX + 0x78) = *(int *)(in_ECX + 0x78) + 1;
          *puVar12 = *puVar5;
          puVar12[1] = puVar10[-5];
          puVar12[2] = puVar10[-4];
          puVar12[3] = puVar10[-3];
          puVar12[4] = puVar10[-2];
          puVar12[5] = puVar10[-1];
          puVar12[6] = *puVar10;
          puVar12[7] = puVar10[1];
          puVar12[8] = puVar10[2];
          puVar12[9] = puVar10[3];
          puVar12[10] = puVar10[4];
          puVar12[0xb] = puVar10[5];
        }
        else {
          puVar12 = (undefined4 *)(iVar9 * 0x30 + *(int *)(in_ECX + 0x74));
          if (puVar10[4] != puVar12[10]) {
            iVar9 = *(int *)(in_ECX + 0x84);
            while (iVar9 = iVar9 + -1, -1 < iVar9) {
              (**(code **)(**(int **)(*(int *)(in_ECX + 0x80) + iVar9 * 4) + 0xc))(puVar12);
            }
            iVar9 = *(int *)(in_ECX + 0x84);
            while (iVar9 = iVar9 + -1, -1 < iVar9) {
              (**(code **)(**(int **)(*(int *)(in_ECX + 0x80) + iVar9 * 4) + 8))(puVar5);
            }
          }
          *puVar12 = *puVar5;
          puVar12[1] = puVar10[-5];
          puVar12[2] = puVar10[-4];
          puVar12[3] = puVar10[-3];
          puVar12[4] = puVar10[-2];
          puVar12[5] = puVar10[-1];
          puVar12[6] = *puVar10;
          puVar12[7] = puVar10[1];
          puVar12[8] = puVar10[2];
          puVar12[9] = puVar10[3];
          puVar12[10] = puVar10[4];
          puVar12[0xb] = puVar10[5];
        }
      }
      puVar10 = puVar10 + 0xc;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if (0 < *(int *)(param_2 + 0x14)) {
    puVar10 = *(undefined4 **)(param_2 + 0x10);
    iVar9 = Havok::hk_00b59890(puVar10);
    if (iVar9 == -1) {
      iVar9 = *(int *)(in_ECX + 0x84);
      while (iVar9 = iVar9 + -1, -1 < iVar9) {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x80) + iVar9 * 4) + 8))(puVar10);
      }
      if (*(uint *)(in_ECX + 0x78) == (*(uint *)(in_ECX + 0x7c) & 0x3fffffff)) {
        Buffer_GrowDoubleCopy((int *)(in_ECX + 0x74),0x30);
      }
      puVar5 = (undefined4 *)(*(int *)(in_ECX + 0x78) * 0x30 + *(int *)(in_ECX + 0x74));
      *(int *)(in_ECX + 0x78) = *(int *)(in_ECX + 0x78) + 1;
      *puVar5 = *puVar10;
      puVar5[1] = puVar10[1];
      puVar5[2] = puVar10[2];
      puVar5[3] = puVar10[3];
      puVar5[4] = puVar10[4];
      puVar5[5] = puVar10[5];
      puVar5[6] = puVar10[6];
      puVar5[7] = puVar10[7];
      puVar5[8] = puVar10[8];
      puVar5[9] = puVar10[9];
      puVar5[10] = puVar10[10];
      puVar5[0xb] = puVar10[0xb];
    }
  }
  iVar9 = *(int *)(in_ECX + 0x78) + -1;
  if (0 < iVar9) {
    iVar11 = iVar9 * 0x30;
    do {
      iVar6 = iVar9 + -1;
      iVar4 = iVar6;
      iVar7 = iVar11;
      if (0 < iVar9) {
LAB_00b5d123:
        fVar13 = (float10)Havok::hk_00b5d530(*(int *)(in_ECX + 0x74) + iVar11,
                                             *(int *)(in_ECX + 0x74) + iVar7 + -0x30);
        if ((float10)0.10000000149011612 <= fVar13) goto code_r0x00b5d141;
        iVar9 = *(int *)(in_ECX + 0x74);
        iVar7 = *(int *)(in_ECX + 0x84);
        while (iVar7 = iVar7 + -1, -1 < iVar7) {
          (**(code **)(**(int **)(*(int *)(in_ECX + 0x80) + iVar7 * 4) + 0xc))(iVar9 + iVar11);
        }
        *(int *)(in_ECX + 0x78) = *(int *)(in_ECX + 0x78) + -1;
        iVar9 = *(int *)(in_ECX + 0x74);
        iVar7 = *(int *)(in_ECX + 0x78) * 0x30;
        iVar4 = iVar7 + iVar9;
        *(undefined4 *)(iVar9 + iVar11) = *(undefined4 *)(iVar7 + iVar9);
        *(undefined4 *)(iVar9 + 4 + iVar11) = *(undefined4 *)(iVar4 + 4);
        *(undefined4 *)(iVar9 + 8 + iVar11) = *(undefined4 *)(iVar4 + 8);
        *(undefined4 *)(iVar9 + 0xc + iVar11) = *(undefined4 *)(iVar4 + 0xc);
        *(undefined4 *)(iVar9 + 0x10 + iVar11) = *(undefined4 *)(iVar4 + 0x10);
        *(undefined4 *)(iVar9 + 0x14 + iVar11) = *(undefined4 *)(iVar4 + 0x14);
        *(undefined4 *)(iVar9 + 0x18 + iVar11) = *(undefined4 *)(iVar4 + 0x18);
        *(undefined4 *)(iVar9 + 0x1c + iVar11) = *(undefined4 *)(iVar4 + 0x1c);
        *(undefined4 *)(iVar9 + 0x20 + iVar11) = *(undefined4 *)(iVar4 + 0x20);
        *(undefined4 *)(iVar9 + 0x24 + iVar11) = *(undefined4 *)(iVar4 + 0x24);
        *(undefined4 *)(iVar9 + 0x28 + iVar11) = *(undefined4 *)(iVar4 + 0x28);
        *(undefined4 *)(iVar9 + 0x2c + iVar11) = *(undefined4 *)(iVar4 + 0x2c);
      }
LAB_00b5d1db:
      iVar11 = iVar11 + -0x30;
      iVar9 = iVar6;
    } while (0 < iVar6);
  }
  iVar9 = 0;
  param_2 = 0;
  if (0 < *(int *)(in_ECX + 0x78)) {
    do {
      iVar11 = *(int *)(iVar9 + 0x28 + *(int *)(in_ECX + 0x74));
      if ((*(char *)(iVar11 + 0x18) == '\x01') &&
         (iVar11 = *(char *)(iVar11 + 0x10) + iVar11, iVar11 != 0)) {
        piVar3 = (int *)(in_ECX + 0x8c);
        iVar6 = 0;
        if (0 < *(int *)(in_ECX + 0x90)) {
          piVar8 = (int *)*piVar3;
          do {
            if (*piVar8 == iVar11) {
              if (iVar6 != -1) goto LAB_00b5d274;
              break;
            }
            iVar6 = iVar6 + 1;
            piVar8 = piVar8 + 1;
          } while (iVar6 < *(int *)(in_ECX + 0x90));
        }
        Vec_InsertPtrSlot(in_ECX + 8);
        if (*(uint *)(in_ECX + 0x90) == (*(uint *)(in_ECX + 0x94) & 0x3fffffff)) {
          Buffer_GrowDoubleCopy(piVar3,4);
        }
        *(int *)(*piVar3 + *(int *)(in_ECX + 0x90) * 4) = iVar11;
        *(int *)(in_ECX + 0x90) = *(int *)(in_ECX + 0x90) + 1;
      }
LAB_00b5d274:
      iVar11 = *(int *)(iVar9 + 0x28 + *(int *)(in_ECX + 0x74));
      if ((*(char *)(iVar11 + 0x18) == '\x02') &&
         (iVar11 = *(char *)(iVar11 + 0x10) + iVar11, iVar11 != 0)) {
        piVar3 = (int *)(in_ECX + 0x98);
        iVar6 = 0;
        if (0 < *(int *)(in_ECX + 0x9c)) {
          piVar8 = (int *)*piVar3;
          do {
            if (*piVar8 == iVar11) {
              if (iVar6 != -1) goto LAB_00b5d2e5;
              break;
            }
            iVar6 = iVar6 + 1;
            piVar8 = piVar8 + 1;
          } while (iVar6 < *(int *)(in_ECX + 0x9c));
        }
        Havok::hk_00ac3f90(in_ECX + 0xc);
        if (*(uint *)(in_ECX + 0x9c) == (*(uint *)(in_ECX + 0xa0) & 0x3fffffff)) {
          Buffer_GrowDoubleCopy(piVar3,4);
        }
        *(int *)(*piVar3 + *(int *)(in_ECX + 0x9c) * 4) = iVar11;
        *(int *)(in_ECX + 0x9c) = *(int *)(in_ECX + 0x9c) + 1;
      }
LAB_00b5d2e5:
      param_2 = param_2 + 1;
      iVar9 = iVar9 + 0x30;
    } while (param_2 < *(int *)(in_ECX + 0x78));
  }
  piVar3 = TlsGetValue(DAT_0195b754);
  piVar3[8] = param_1;
  if (param_1 == piVar3[10]) {
    (**(code **)(*piVar3 + 0x18))(param_1);
  }
  if (-1 < (int)(uVar2 | 0x80000000)) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(param_1,(uVar2 & 0x3fffffff) * 0x30,0x15);
  }
  return;
code_r0x00b5d141:
  iVar4 = iVar4 + -1;
  iVar7 = iVar7 + -0x30;
  if (iVar4 < 0) goto LAB_00b5d1db;
  goto LAB_00b5d123;
}



// 00b5d360  hkCdPointCollector::ctor_dtor

void hkCdPointCollector::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined **local_350;
  undefined4 local_34c;
  undefined1 *local_340;
  undefined4 local_33c;
  uint local_338;
  undefined1 local_330 [384];
  undefined **local_1b0;
  undefined4 local_1ac;
  undefined1 *local_1a0;
  undefined4 local_19c;
  uint local_198;
  undefined1 local_190 [396];
  
  local_1ac = 0x7f7fffee;
  local_34c = 0x7f7fffee;
  local_1a0 = local_190;
  local_198 = 0x80000008;
  local_338 = 0x80000008;
  local_19c = 0;
  local_33c = 0;
  local_340 = local_330;
  local_1b0 = hkAllCdPointCollector::vftable;
  local_350 = hkAllCdPointCollector::vftable;
  Havok::hk_00b5a910(param_1,param_2,&local_1b0,&local_350);
  local_350 = hkAllCdPointCollector::vftable;
  if (-1 < (int)local_338) {
    uVar1 = local_338 & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_340,uVar1 * 0x30,0x15);
  }
  local_350 = vftable;
  local_1b0 = hkAllCdPointCollector::vftable;
  if (-1 < (int)local_198) {
    uVar1 = local_198 & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_1a0,uVar1 * 0x30,0x15);
  }
  return;
}



// 00b5d460  hkAllCdPointCollector::ctor_dtor

void hkAllCdPointCollector::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined **local_1b0;
  undefined4 local_1ac;
  undefined1 *local_1a0;
  undefined4 local_19c;
  uint local_198;
  undefined1 local_190 [396];
  
  local_1a0 = local_190;
  local_1ac = 0x7f7fffee;
  local_1b0 = vftable;
  local_198 = 0x80000008;
  local_19c = 0;
  Havok::hk_00b5ba00(param_1,param_2,&local_1b0);
  local_1b0 = vftable;
  if (-1 < (int)local_198) {
    uVar1 = local_198 & 0x3fffffff;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_1a0,uVar1 * 0x30,0x15);
  }
  return;
}



// 00b5d530  Havok::hk_00b5d530

float10 Havok::hk_00b5d530(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  int in_ECX;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  
  fVar1 = *(float *)(in_ECX + 0x60);
  fVar2 = *(float *)(param_2 + 0x14);
  iVar8 = *(int *)(param_1 + 0x28);
  fVar3 = *(float *)(param_1 + 0x14);
  fVar4 = *(float *)(param_2 + 0x10);
  fVar5 = *(float *)(param_1 + 0x10);
  fVar6 = *(float *)(param_2 + 0x18);
  fVar7 = *(float *)(param_1 + 0x18);
  fVar9 = *(float *)(param_1 + 0x1c) - *(float *)(param_2 + 0x1c);
  local_34 = 0;
  local_38 = 0.0;
  local_3c = 0.0;
  local_40 = 0.0;
  if ((*(char *)(iVar8 + 0x18) == '\x01') && (*(char *)(iVar8 + 0x10) + iVar8 != 0)) {
    hk_008c95e0(param_1,&local_40);
  }
  iVar8 = *(int *)(param_2 + 0x28);
  local_24 = 0;
  local_28 = 0.0;
  local_2c = 0.0;
  local_30 = 0.0;
  if ((*(char *)(iVar8 + 0x18) == '\x01') && (*(char *)(iVar8 + 0x10) + iVar8 != 0)) {
    hk_008c95e0(param_2,&local_30);
  }
  return (float10)(fVar1 * fVar1 * (1.0 - (fVar6 * fVar7 + fVar4 * fVar5 + fVar2 * fVar3)) * 10.0 +
                   ((local_38 - local_28) * (local_38 - local_28) +
                   (local_40 - local_30) * (local_40 - local_30) +
                   (local_3c - local_2c) * (local_3c - local_2c)) * 0.1 + fVar9 * fVar9);
}



// 00b5d8a0  Pool_AllocElem64

/* AI name (med): takes next 0x40-byte element from pool */

int Pool_AllocElem64(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return iVar1 * 0x40 + *in_ECX;
}



// 00b5da60  Vector_PushBack48Byte

/* AI name (med): appends 48-byte entry to vector, grows if full */

void Vector_PushBack48Byte(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  puVar2 = (undefined4 *)(iVar1 * 0x30 + *in_ECX);
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  puVar2[2] = param_1[2];
  puVar2[3] = param_1[3];
  puVar2[4] = param_1[4];
  puVar2[5] = param_1[5];
  puVar2[6] = param_1[6];
  puVar2[7] = param_1[7];
  puVar2[8] = param_1[8];
  puVar2[9] = param_1[9];
  puVar2[10] = param_1[10];
  puVar2[0xb] = param_1[0xb];
  return;
}



// 00b5dae0  Vec_PushBackDwordB

/* AI name (med): Appends dword element to array */

void Vec_PushBackDwordB(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// 00b5dd70  Array64_FreeIfSet

/* AI guess (low): Array64_FreeIfSet - frees array if allocated
   AI name (med): Frees array if allocated */

void Array64_FreeIfSet(void)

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



// 00b5ddd0  Obj_FreeTlsBlock16

/* AI guess (low): Obj_FreeTlsBlock16 - TLS lookup then frees 16-byte blocks
   AI name (med): TLS lookup then frees 16-byte blocks */

void Obj_FreeTlsBlock16(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 4,0x15);
  }
  return;
}



// 00b5de40  Obj_FreeStorage0x40

/* AI name (med): Frees storage of 0x40-byte element blocks */

void Obj_FreeStorage0x40(void)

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



// 00b5de70  Pool_FreeBlock0x10Alt

/* AI name (med): TLS lookup then frees 16-byte stride block */

void Pool_FreeBlock0x10Alt(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(*in_ECX,iVar1 << 4,0x15);
  }
  return;
}



// 00b5dea0  Vec_SetSize

/* AI name (med): Sets size, reserves capacity if needed */

void Vec_SetSize(int param_1)

{
  int in_ECX;
  
  if ((int)(*(uint *)(in_ECX + 8) & 0x3fffffff) < param_1) {
    Buffer_ReallocWithCopy();
  }
  *(int *)(in_ECX + 4) = param_1;
  return;
}



// 00b5ded0  hkCharacterProxy::vf00

void hkCharacterProxy::vf00(void)

{
  vf00();
  return;
}



// 00b5dee0  hkCharacterProxy::vf00

void hkCharacterProxy::vf00(void)

{
  vf00();
  return;
}



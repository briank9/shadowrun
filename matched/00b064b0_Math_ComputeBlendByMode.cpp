// STATUS: 9.5% prologue matches (push ebp / and esp,-16 via 16-byte aligned local); switch jump table present but index table and the x87 register/stack ordering of every case still differ; frame 0x64 vs 0x74
// FLAGS: /O2 /Gy /EHsc
// Math_ComputeBlendByMode: switch on (mode*8 | flags), vector or quaternion blend (x87 math).
__declspec(dllimport) float _CIsqrt(void);
unsigned int Math_ClosestPointsSegments(float* p1, float* d1, float* p2, float* d2, float* out);

// FUNCTION: 00b064b0
void Math_ComputeBlendByMode(float* param_1, float* param_2, int param_3, unsigned int param_4,
                             float* param_5, float* param_6, float* param_7) {
  __declspec(align(16)) float local_70[4];
  float local_60[4], local_50[4], local_40[4];
  float fVar1, fVar2, fVar3, fVar4, fVar5, fVar6, fVar7, fVar8, fVar9;
  float* pfVar10;
  float local_84, local_78;

  unsigned int code = param_3;
  code = code + code;
  code = code + code;
  code = code + code;
  code |= param_4;
  switch (code) {
  case 9:
    param_7[0] = param_1[0] - param_2[0];
    param_7[1] = param_1[1] - param_2[1];
    param_7[2] = param_1[2] - param_2[2];
    param_7[3] = param_1[3] - param_2[3];
    if (param_7[2] * param_7[2] + param_7[0] * param_7[0] + param_7[1] * param_7[1] <=
        (param_7[2] * param_5[2] + param_7[1] * param_5[1] + param_5[0] * param_7[0]) * 1000.0) {
      local_84 = (float)_CIsqrt();
      fVar1 = 1.0f / local_84;
      param_7[0] = fVar1 * param_7[0];
      param_7[1] = param_7[1] * fVar1;
      param_7[2] = param_7[2] * fVar1;
      param_7[3] = fVar1 * param_7[3];
    } else {
      local_84 = param_7[2] * param_5[2] + param_7[1] * param_5[1] + param_5[0] * param_7[0];
      param_7[0] = param_5[0];
      param_7[1] = param_5[1];
      param_7[2] = param_5[2];
      param_7[3] = param_5[3];
    }
    param_7[3] = local_84;
    param_6[0] = param_1[0];
    param_6[1] = param_1[1];
    param_6[2] = param_1[2];
    param_6[3] = param_1[3];
    return;
  case 10:
    fVar1 = param_1[0];
    fVar2 = param_2[0];
    fVar3 = param_1[1];
    fVar4 = param_2[1];
    fVar5 = param_1[2];
    fVar6 = param_2[2];
    param_7[0] = param_5[0];
    param_7[1] = param_5[1];
    param_7[2] = param_5[2];
    param_7[3] = param_5[3];
    param_7[3] = param_7[2] * (fVar5 - fVar6) + param_7[0] * (fVar1 - fVar2) + param_7[1] * (fVar3 - fVar4);
    param_6[0] = param_1[0];
    param_6[1] = param_1[1];
    param_6[2] = param_1[2];
    param_6[3] = param_1[3];
    return;
  case 0xb:
    pfVar10 = param_1;
    param_1 = param_2;
    break;
  case 0xc: case 0xd: case 0xe: case 0xf: case 0x10:
    return;
  case 0x11:
    fVar1 = param_2[0];
    fVar2 = param_1[0];
    fVar3 = param_2[1];
    fVar4 = param_1[1];
    fVar5 = param_2[2];
    fVar6 = param_1[2];
    param_7[0] = param_5[0];
    param_7[1] = param_5[1];
    param_7[2] = param_5[2];
    param_7[3] = param_5[3];
    fVar1 = param_7[2] * (fVar5 - fVar6) + param_7[0] * (fVar1 - fVar2) + param_7[1] * (fVar3 - fVar4);
    param_6[0] = param_2[0];
    param_6[1] = param_2[1];
    param_6[2] = param_2[2];
    param_6[3] = param_2[3];
    param_6[0] = param_6[0] - fVar1 * param_7[0];
    param_6[1] = param_6[1] - param_7[1] * fVar1;
    param_6[2] = param_6[2] - param_7[2] * fVar1;
    param_6[3] = param_6[3] - param_7[3] * fVar1;
    param_7[3] = -fVar1;
    return;
  case 0x12:
    local_70[0] = param_1[4] - param_1[0];
    local_70[1] = param_1[5] - param_1[1];
    local_70[2] = param_1[6] - param_1[2];
    local_70[3] = param_1[7] - param_1[3];
    local_60[0] = param_2[4] - param_2[0];
    local_60[1] = param_2[5] - param_2[1];
    local_60[2] = param_2[6] - param_2[2];
    local_60[3] = param_2[7] - param_2[3];
    Math_ClosestPointsSegments(param_1, local_70, param_2, local_60, local_40);
    fVar2 = local_70[1] * local_60[2] - local_60[1] * local_70[2];
    param_7[0] = fVar2;
    fVar1 = local_60[0] * local_70[2] - local_60[2] * local_70[0];
    param_7[1] = fVar1;
    fVar3 = local_60[1] * local_70[0] - local_70[1] * local_60[0];
    param_7[2] = fVar3;
    param_7[3] = 0.0f;
    local_70[0] = local_70[0] * local_70[0];
    local_70[1] = local_70[1] * local_70[1];
    local_70[2] = local_70[2] * local_70[2];
    local_60[0] = local_60[0] * local_60[0];
    local_60[1] = local_60[1] * local_60[1];
    local_60[2] = local_60[2] * local_60[2];
    local_50[0] = local_60[0] + local_70[0];
    local_50[1] = local_60[1] + local_70[1];
    local_50[2] = local_60[2] + local_70[2];
    fVar4 = local_50[1] + local_50[0] + local_50[2];
    if ((fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3) * 0.001 <= fVar4 * fVar4) {
      param_7[0] = param_5[0];
      param_7[1] = param_5[1];
      param_7[2] = param_5[2];
      fVar1 = param_5[3];
    } else {
      if (param_5[2] * param_7[2] + param_5[0] * param_7[0] + param_5[1] * param_7[1] < 0.0f) {
        param_7[0] = -param_7[0];
        param_7[1] = -param_7[1];
        param_7[2] = -param_7[2];
        param_7[3] = -0.0f;
      }
      if (param_7[2] * param_7[2] + param_7[0] * param_7[0] + param_7[1] * param_7[1] == 0.0f) {
        fVar1 = 0.0f;
      } else {
        fVar1 = 1.0f / (float)_CIsqrt();
      }
      param_7[0] = fVar1 * param_7[0];
      param_7[1] = param_7[1] * fVar1;
      param_7[2] = param_7[2] * fVar1;
      fVar1 = fVar1 * param_7[3];
    }
    param_7[3] = fVar1;
    fVar1 = param_1[0];
    fVar2 = param_2[0];
    fVar3 = param_1[1];
    fVar4 = param_2[1];
    fVar5 = param_1[2];
    fVar6 = param_2[2];
    fVar7 = param_7[1];
    fVar8 = param_7[0];
    fVar9 = param_7[2];
    param_6[0] = local_40[0];
    param_6[1] = local_40[1];
    param_6[2] = local_40[2];
    param_6[3] = local_40[3];
    param_7[3] = fVar9 * (fVar5 - fVar6) + (fVar1 - fVar2) * fVar8 + fVar7 * (fVar3 - fVar4);
    return;
  case 0x13: case 0x14: case 0x15: case 0x16: case 0x17: case 0x18:
    return;
  case 0x19:
    pfVar10 = param_2;
    break;
  default:
    return;
  }

  local_70[0] = param_1[8] - param_1[4];
  local_70[1] = param_1[9] - param_1[5];
  local_70[2] = param_1[10] - param_1[6];
  local_60[0] = param_1[0] - param_1[8];
  local_60[1] = param_1[1] - param_1[9];
  local_60[2] = param_1[2] - param_1[10];
  fVar2 = local_70[1] * local_60[2] - local_70[2] * local_60[1];
  param_7[0] = fVar2;
  fVar1 = local_60[0] * local_70[2] - local_70[0] * local_60[2];
  param_7[1] = fVar1;
  fVar3 = local_60[1] * local_70[0] - local_70[1] * local_60[0];
  param_7[2] = fVar3;
  param_7[3] = 0.0f;
  if (fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 == 0.0f) {
    local_78 = 0.0f;
  } else {
    local_78 = 1.0f / (float)_CIsqrt();
  }
  if (param_5[2] * fVar3 + fVar2 * param_5[0] + param_5[1] * fVar1 < 0.0f) {
    param_7[0] = -fVar2;
    param_7[1] = -fVar1;
    param_7[2] = -fVar3;
    param_7[3] = -0.0f;
  }
  fVar1 = param_7[0];
  param_7[0] = local_78 * fVar1;
  fVar2 = param_7[1];
  param_7[1] = fVar2 * local_78;
  fVar3 = param_7[2];
  param_7[2] = fVar3 * local_78;
  param_7[3] = param_7[3] * local_78;
  fVar1 = fVar2 * local_78 * (pfVar10[1] - param_1[1]) + (pfVar10[0] - param_1[0]) * local_78 * fVar1 +
          (pfVar10[2] - param_1[2]) * fVar3 * local_78;
  param_6[0] = pfVar10[0];
  param_6[1] = pfVar10[1];
  param_6[2] = pfVar10[2];
  param_6[3] = pfVar10[3];
  if (code == 0xb) {
    param_7[3] = fVar1;
    return;
  }
  param_6[0] = param_6[0] - fVar1 * param_7[0];
  param_6[1] = param_6[1] - param_7[1] * fVar1;
  param_6[2] = param_6[2] - param_7[2] * fVar1;
  param_6[3] = param_6[3] - param_7[3] * fVar1;
  param_7[3] = -fVar1;
}

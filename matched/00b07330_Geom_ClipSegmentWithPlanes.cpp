// STATUS: 7.7% prologue and the first branch are close; the else-part x87 temporaries and stack slots still differ (frame 0x84 vs 0xc4, local slot order)
// FLAGS: /O2 /Gy /EHsc
struct Geom_ClipCtx {
  char pad_0[0x120];
  float f120;
  float f124;
  float f128;
  char pad_1[0x160 - 0x12c];
  float f160;
  float f164;
  float f168;
  float f16c;
  char pad_2[0x174 - 0x170];
  int f174;
  int ClipSegmentWithPlanes(float* p1, float* p2, int* p3, int* p4, char p5, int p6);
};

int __stdcall Geom_RaySegmentTest(float* a, float* b, int c);
void Math_ClosestPointsSegments(float* a, float* b, float* c, float* d, float* e);

#define ABS_(x) ((x) < 0 ? -(x) : (x))
// FUNCTION: 00b07330
int Geom_ClipCtx::ClipSegmentWithPlanes(float* param_1, float* param_2, int* param_3, int* param_4, char param_5, int param_6) {
  float local_c0, local_bc, local_b8, local_b4;
  float local_d0, local_cc, local_c8, local_c4;
  float local_a4;
  float local_a0, local_9c, local_98, local_94;
  float local_90, local_8c, local_88, local_84;
  float local_80, local_7c, local_78;
  __declspec(align(16)) float out1[12];
  __declspec(align(16)) float out2[12];
  float fVar1, fVar2;
  float* pfVar6;
  int iVar8, iVar5;
  unsigned int uVar7;

  if (param_5 != 0) {
    pfVar6 = param_2 + 8;
    local_90 = param_2[4] - *pfVar6;
    local_8c = param_2[5] - param_2[9];
    local_88 = param_2[6] - param_2[10];
    local_84 = param_2[7] - param_2[11];
    local_a0 = *param_2 - *pfVar6;
    local_9c = param_2[1] - param_2[9];
    local_98 = param_2[2] - param_2[10];
    local_94 = param_2[3] - param_2[11];
    local_80 = local_8c * local_98 - local_88 * local_9c;
    local_7c = local_a0 * local_88 - local_90 * local_98;
    local_78 = local_9c * local_90 - local_8c * local_a0;
    local_c0 = *param_1 - *param_2;
    local_bc = param_1[1] - param_2[1];
    local_b8 = param_1[2] - param_2[2];
    local_d0 = param_1[4] - *param_2;
    local_cc = param_1[5] - param_2[1];
    local_c8 = param_1[6] - param_2[2];
    local_a4 = local_80 * local_c0 + local_7c * local_bc + local_78 * local_b8;
    fVar1 = local_80 * local_d0 + local_cc * local_7c + local_c8 * local_78;
    if (0.0f <= local_a4) {
      iVar8 = 0;
    } else {
      iVar8 = 8;
    }
    if (0.0f <= fVar1) {
      iVar5 = 0;
    } else {
      iVar5 = 8;
    }
    if (iVar8 == iVar5) {
      if (ABS_(fVar1) < ABS_(local_a4)) {
        fVar1 = *param_1;
        fVar2 = param_1[1];
        float fVar3 = param_1[2];
        float fVar4 = param_1[3];
        *param_1 = param_1[4];
        param_1[1] = param_1[5];
        param_1[2] = param_1[6];
        param_1[3] = param_1[7];
        param_1[4] = fVar1;
        param_1[5] = fVar2;
        param_1[6] = fVar3;
        param_1[7] = fVar4;
        local_c0 = param_1[0x10];
        local_bc = param_1[0x11];
        local_b8 = param_1[0x12];
        local_b4 = param_1[0x13];
        param_1[0x10] = param_1[0x14];
        param_1[0x11] = param_1[0x15];
        param_1[0x12] = param_1[0x16];
        param_1[0x13] = param_1[0x17];
        param_1[0x14] = local_c0;
        param_1[0x15] = local_bc;
        param_1[0x16] = local_b8;
        param_1[0x17] = local_b4;
      }
      iVar8 = Geom_RaySegmentTest(param_1, param_2, 8);
      if (iVar8 == 0xe) {
        *param_3 = *param_3 - 1;
        return 0;
      }
    } else {
      fVar1 = local_a4 / (local_a4 - fVar1);
      fVar2 = 1.0f - fVar1;
      local_d0 = fVar1 * param_1[4] + fVar2 * *param_1;
      local_cc = param_1[1] * fVar2 + param_1[5] * fVar1;
      local_c8 = fVar2 * param_1[2] + param_1[6] * fVar1;
      local_c4 = fVar2 * param_1[3] + param_1[7] * fVar1;
      iVar8 = Geom_RaySegmentTest(&local_d0, param_2, 0);
      if (iVar8 == 0xe) {
        return 1;
      }
    }
    local_d0 = param_1[4] - *param_1;
    local_cc = param_1[5] - param_1[1];
    local_c8 = param_1[6] - param_1[2];
    local_c4 = param_1[7] - param_1[3];
    Math_ClosestPointsSegments(param_1, &local_d0, pfVar6, &local_90, out1);
    Math_ClosestPointsSegments(param_1, &local_d0, pfVar6, &local_a0, out2);
    uVar7 = (unsigned int)(out1[8] < out2[8]);
    param_2[uVar7 * 4] = *pfVar6;
    param_2[uVar7 * 4 + 1] = param_2[9];
    param_2[uVar7 * 4 + 2] = param_2[10];
    param_2[uVar7 * 4 + 3] = param_2[11];
    pfVar6 = param_2 + (uVar7 + 4) * 4;
    *pfVar6 = param_2[24];
    pfVar6[1] = param_2[25];
    pfVar6[2] = param_2[26];
    pfVar6[3] = param_2[27];
    *param_4 = *param_4 - 1;
    return 2;
  }
  pfVar6 = param_1 + 4;
  local_bc = f164;
  local_c0 = f160;
  local_b4 = f16c;
  local_b8 = f168;
  local_a4 = f128 * (param_1[6] - param_2[2]) + (param_1[4] - *param_2) * f120 + f124 * (param_1[5] - param_2[1]);
  local_d0 = *param_1 - *param_2;
  local_cc = param_1[1] - param_2[1];
  local_c8 = param_1[2] - param_2[2];
  fVar1 = f128 * local_c8 + local_d0 * f120 + f124 * local_cc;
  if (local_a4 * fVar1 < 0.0f) {
    fVar1 = fVar1 / (fVar1 - local_a4);
    fVar2 = 1.0f - fVar1;
    local_d0 = *pfVar6 * fVar1 + fVar2 * *param_1;
    local_cc = param_1[1] * fVar2 + param_1[5] * fVar1;
    local_c8 = fVar2 * param_1[2] + param_1[6] * fVar1;
    local_c4 = fVar2 * param_1[3] + param_1[7] * fVar1;
    iVar8 = Geom_RaySegmentTest(&local_d0, param_2, 0);
    if (iVar8 == 0xe) {
      return 1;
    }
  }
  iVar8 = Geom_RaySegmentTest(pfVar6, param_2, 0);
  if (iVar8 == 0xe) {
    fVar1 = *pfVar6;
    *param_3 = *param_3 - 1;
    *param_1 = fVar1;
    param_1[1] = param_1[5];
    f174 = param_6;
    param_1[2] = param_1[6];
    param_1[3] = param_1[7];
    param_1[0x10] = param_1[0x14];
    param_1[0x11] = param_1[0x15];
    param_1[0x12] = param_1[0x16];
    param_1[0x13] = param_1[0x17];
    return 0;
  }
  if (iVar8 != 6) {
    if (iVar8 == 10) {
      goto LAB_00b07997;
    }
    if (iVar8 == 0xc) goto LAB_00b07941;
    if (iVar8 == 8) {
      if (local_b8 * (f164 - local_bc) <= (f168 - local_b8) * local_bc) goto LAB_00b07997;
      goto LAB_00b07941;
    }
    if (iVar8 == 4) {
      if (local_c0 * (f168 - local_b8) <= (f160 - local_c0) * local_b8) goto LAB_00b07941;
    } else if (iVar8 == 2 && (f164 - local_bc) * local_c0 < local_bc * (f160 - local_c0)) {
      goto LAB_00b07997;
    }
  }
  *param_2 = param_2[8];
  param_2[1] = param_2[9];
  param_2[2] = param_2[10];
  param_2[3] = param_2[11];
  param_2[0x10] = param_2[0x18];
  param_2[0x11] = param_2[0x19];
  param_2[0x12] = param_2[0x1a];
  param_2[0x13] = param_2[0x1b];
LAB_00b07941:
  *param_4 = *param_4 - 1;
  return 2;
LAB_00b07997:
  param_2[4] = param_2[8];
  *param_4 = *param_4 - 1;
  param_2[5] = param_2[9];
  param_2[6] = param_2[10];
  param_2[7] = param_2[11];
  param_2[0x14] = param_2[0x18];
  param_2[0x15] = param_2[0x19];
  param_2[0x16] = param_2[0x1a];
  param_2[0x17] = param_2[0x1b];
  return 2;
}

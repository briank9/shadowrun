// ===== 00be3b60 FUN_00be3b60

/* AI guess (low): Wrap_Forward_b3f3d0 - Forwards to FUN_00b3f3d0 */

void FUN_00be3b60(int param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int in_EAX;
  float *pfVar8;
  char *pcVar9;
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  float *pfVar13;
  int unaff_EDI;
  float10 fVar14;
  float local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pcVar9 = (char *)((int)*(short *)(unaff_EDI + 4) + *(int *)(param_1 + 0x4c));
  pfVar10 = (float *)((int)*(short *)(unaff_EDI + 6) + *(int *)(param_1 + 0x4c));
  iVar4 = *(int *)(unaff_EDI + 0x10);
  if ((iVar4 == 0) || (*(char *)(unaff_EDI + 2) == '\0')) {
    pfVar10 = (float *)*param_3;
    *(undefined1 *)(pfVar10 + 1) = 1;
    *pfVar10 = *pfVar10 + 1.1920929e-07;
    *(undefined1 *)pfVar10 = 3;
    *param_3 = pfVar10 + 4;
  }
  else {
    uVar12 = (uint)*(byte *)(unaff_EDI + 3);
    pfVar11 = (float *)((uint)(byte)(&DAT_00ff6ba1)[uVar12] + param_2);
    pfVar8 = (float *)((uint)(byte)(&DAT_00ff6ba2)[uVar12] + in_EAX);
    pfVar13 = (float *)(uVar12 * 0x10 + in_EAX);
    fVar14 = (float10)Math_Atan2Approx(pfVar8[2] * pfVar11[2] +
                                       pfVar8[1] * pfVar11[1] +
                                       *(float *)((uint)(byte)(&DAT_00ff6ba2)[uVar12] + in_EAX) *
                                       *pfVar11,pfVar11[2] *
                                                (*pfVar8 * pfVar13[1] - pfVar8[1] * *pfVar13) +
                                                pfVar11[1] *
                                                (*pfVar13 * pfVar8[2] - *pfVar8 * pfVar13[2]) +
                                                *pfVar11 *
                                                (pfVar8[1] * pfVar13[2] - pfVar8[2] * pfVar13[1]));
    local_2c = (float)fVar14;
    if (*(short *)(unaff_EDI + 8) != 0) {
      fVar1 = *(float *)(*(short *)(unaff_EDI + 8) + 4 + *(int *)(param_1 + 0x4c)) * -1.0;
      for (; 3.1415927 < fVar1 - local_2c; local_2c = local_2c + 6.2831855) {
      }
      if (3.1415927 < local_2c - fVar1) {
        do {
          local_2c = local_2c - 6.2831855;
        } while (3.1415927 < local_2c - fVar1);
      }
    }
    if (*pcVar9 == '\0') {
      *pfVar10 = local_2c;
    }
    fVar7 = 0.0;
    pfVar8 = (float *)*param_3;
    iVar5 = *(int *)(param_1 + 0x30);
    iVar6 = *(int *)(param_1 + 0x34);
    pfVar11 = (float *)((uint)*(byte *)(unaff_EDI + 3) * 0x10 + param_2);
    fVar1 = *pfVar11;
    if (*(char *)(iVar5 + 1) == '\0') {
// ===== 00be3ff0 FUN_00be3ff0

/* AI guess (low): Constraint_BuildContactBatch - builds contact batch from typed records */

void FUN_00be3ff0(int param_1,int param_2,undefined4 *param_3)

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
  float fVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int in_EAX;
  int iVar15;
  int iVar16;
  int iVar17;
  int unaff_EDI;
  float10 fVar18;
  float10 fVar19;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  int local_148;
  float local_140;
  float local_13c;
  char *local_120;
  int local_11c;
  int *local_114;
  float fStack_f8;
  int local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  int local_d0 [6];
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_80;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  float local_40 [15];
  
  iVar15 = (int)*(short *)(in_EAX + 6) + *(int *)(param_1 + 0x4c);
  local_120 = (char *)((int)*(short *)(in_EAX + 4) + *(int *)(param_1 + 0x4c));
  if (*(char *)(in_EAX + 2) == '\0') {
    pfVar1 = (float *)*param_3;
    *(undefined1 *)(pfVar1 + 1) = 3;
    *pfVar1 = *pfVar1 + 1.1920929e-07;
    *(undefined1 *)pfVar1 = 3;
    *param_3 = pfVar1 + 4;
    return;
  }
  FUN_00b41c70(local_40,*(undefined4 *)(param_1 + 0x3c),in_EAX + 0x10);
  local_f0 = 0;
  local_ec = 0;
  local_114 = (int *)(in_EAX + 0x40);
  local_f4 = param_1;
  local_d0[3] = 0;
  local_d0[4] = 1;
  local_d0[5] = 2;
// ===== 00be47d0 FUN_00be47d0

/* AI guess (low): Emitter_WriteRecordAndSubmit - writes record fields then submits */

void FUN_00be47d0(int param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  int in_ECX;
  int in_EDX;
  int unaff_ESI;
  undefined4 *unaff_EDI;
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
  
  if ((*(char *)(in_EDX + 2) != '\0') && (0.0 < *(float *)(in_EDX + 4))) {
    local_40 = *(undefined4 *)(in_ECX + 0x30);
    local_3c = *(undefined4 *)(in_ECX + 0x34);
    puVar2 = (undefined4 *)((uint)*(byte *)(in_EDX + 3) * 0x10 + param_1);
    local_38 = *(undefined4 *)(in_ECX + 0x38);
    local_34 = *(undefined4 *)(in_ECX + 0x3c);
    local_30 = *puVar2;
    local_2c = puVar2[1];
    local_28 = puVar2[2];
    local_24 = puVar2[3];
    local_1c = *(undefined4 *)(unaff_ESI + 0x4c);
    local_20 = *(undefined4 *)(in_EDX + 4);
    FUN_00bdfa30(&local_40);
    return;
  }
  pfVar1 = (float *)*unaff_EDI;
  *(undefined1 *)(pfVar1 + 1) = 1;
  *pfVar1 = *pfVar1 + 1.1920929e-07;
  *(undefined1 *)pfVar1 = 3;
  *unaff_EDI = pfVar1 + 4;
  return;
}



// ===== 00be4870 FUN_00be4870

/* AI guess (low): Constraint_ComputeContactFrame - Computes contact basis and effective terms from
   bodies */

void FUN_00be4870(int param_1,undefined4 *param_2)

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
  int iVar13;
  int iVar14;
  float *pfVar15;
  float *unaff_ESI;
  float10 fVar16;
  float10 fVar17;
  float local_b0;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  
  local_70 = unaff_ESI[8] - *unaff_ESI;
  iVar13 = *(int *)(param_1 + 0x34);
  iVar14 = *(int *)(param_1 + 0x30);
  local_6c = unaff_ESI[9] - unaff_ESI[1];
  pfVar15 = (float *)*param_2;
  local_68 = unaff_ESI[10] - unaff_ESI[2];
  fVar1 = unaff_ESI[0xb];
  fVar2 = unaff_ESI[3];
  local_60 = unaff_ESI[4] - unaff_ESI[0xc];
  local_5c = unaff_ESI[5] - unaff_ESI[0xd];
  local_58 = unaff_ESI[6] - unaff_ESI[0xe];
  fVar3 = unaff_ESI[7];
  fVar4 = unaff_ESI[0xf];
  fVar5 = local_68 * local_68 + local_70 * local_70 + local_6c * local_6c;
  if (fVar5 <= 1.1920929e-07) {
    local_70 = DAT_01164200;
    local_6c = DAT_01164204;
    local_68 = DAT_01164208;
    fVar1 = DAT_0116420c;
  }
  else {
    if (fVar5 == 0.0) {
      local_b0 = 0.0;
    }
    else {
      fVar16 = (float10)_CIsqrt();
      local_b0 = 1.0 / (float)fVar16;
    }
    local_70 = local_b0 * local_70;
    local_6c = local_b0 * local_6c;
    local_68 = local_b0 * local_68;
    fVar1 = local_b0 * (fVar1 - fVar2);
  }
  fVar2 = 0.0;
  fVar5 = local_58 * local_58 + local_60 * local_60 + local_5c * local_5c;
  if (fVar5 <= 1.1920929e-07) {
    local_60 = -DAT_01164200;
    local_5c = -DAT_01164204;
    local_58 = -DAT_01164208;
    fVar2 = -DAT_0116420c;
  }
  else {
    if (fVar5 != 0.0) {
      fVar16 = (float10)_CIsqrt();
      fVar2 = 1.0 / (float)fVar16;
    }
    local_60 = fVar2 * local_60;
// ===== 00be4f80 FUN_00be4f80

/* AI guess (low): Constraint_ComputeContactNormals - normal and separation computation for body
   pair */

void FUN_00be4f80(int param_1,int param_2,undefined4 *param_3)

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
  int iVar13;
  int iVar14;
  float *pfVar15;
  float fVar16;
  int in_ECX;
  int in_EDX;
  float10 fVar17;
  float10 fVar18;
  float local_158;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  
  fVar1 = *(float *)(in_EDX + 0x30);
  fVar2 = *(float *)(in_EDX + 0x34);
  fVar3 = *(float *)(in_EDX + 0x38);
  fVar4 = *(float *)(in_EDX + 0x3c);
  fVar5 = *(float *)(in_ECX + 0x30);
  fVar6 = *(float *)(in_ECX + 0x34);
  fVar7 = *(float *)(in_ECX + 0x38);
  fVar8 = *(float *)(in_ECX + 0x3c);
  iVar13 = *(int *)(param_2 + 0x30);
  iVar14 = *(int *)(param_2 + 0x34);
  fVar9 = *(float *)(param_1 + 0x1c);
  fVar10 = *(float *)(param_1 + 0x2c);
  fVar11 = *(float *)(param_1 + 0x30);
  fVar12 = *(float *)(param_1 + 0x34);
  pfVar15 = (float *)*param_3;
  local_60 = *(float *)(param_1 + 0x10) - fVar1;
  local_5c = *(float *)(param_1 + 0x14) - fVar2;
  local_58 = *(float *)(param_1 + 0x18) - fVar3;
  local_50 = fVar5 - *(float *)(param_1 + 0x20);
  local_4c = fVar6 - *(float *)(param_1 + 0x24);
  local_48 = fVar7 - *(float *)(param_1 + 0x28);
  fVar16 = local_58 * local_58 + local_60 * local_60 + local_5c * local_5c;
  if (fVar16 <= 1.1920929e-07) {
    local_60 = DAT_01164200;
    local_5c = DAT_01164204;
    local_58 = DAT_01164208;
    fVar4 = DAT_0116420c;
  }
  else {
    if (fVar16 == 0.0) {
      local_158 = 0.0;
    }
    else {
      fVar17 = (float10)_CIsqrt();
      local_158 = 1.0 / (float)fVar17;
    }
    local_60 = local_158 * local_60;
    local_5c = local_5c * local_158;
    local_58 = local_58 * local_158;
    fVar4 = local_158 * (fVar9 - fVar4);
  }
  fVar9 = 0.0;
  fVar16 = local_48 * local_48 + local_50 * local_50 + local_4c * local_4c;
  if (fVar16 <= 1.1920929e-07) {
    local_50 = -DAT_01164200;
// ===== 00be5760 FUN_00be5760

/* AI guess (low): Log_WriteEntryRecord - Writes log record with id and float value */

void FUN_00be5760(float param_1,undefined1 param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int in_EDX;
  
  pfVar1 = (float *)*in_ECX;
  uVar2 = *(undefined4 *)(in_EDX + 0x54);
  *(short *)(pfVar1 + 1) = (short)*(undefined4 *)(in_EDX + 0x50);
  *pfVar1 = *pfVar1 + 1.1920929e-07;
  pfVar1[2] = param_1;
  *(short *)((int)pfVar1 + 6) = (short)uVar2;
  *(undefined1 *)pfVar1 = 1;
  *(undefined1 *)((int)pfVar1 + 1) = param_2;
  *in_ECX = pfVar1 + 4;
  return;
}



// ===== 00be57a0 FUN_00be57a0

/* AI guess (low): Unk_VecMath - Long vector math, purpose unclear */

void FUN_00be57a0(int param_1,int *param_2)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  ushort *puVar5;
  short *psVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  float *in_EDX;
  float *pfVar10;
  uint uVar11;
  int local_7c;
  undefined4 local_74;
  float local_70 [8];
  float local_50;
  float local_30;
  float local_2c;
  
  *param_2 = *param_2 + -0x10;
  fVar2 = *(float *)(param_1 + 0x20);
  fVar3 = in_EDX[8];
  pfVar9 = in_EDX;
  pfVar10 = local_70;
  for (iVar8 = 0x18; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar10 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar10 = pfVar10 + 1;
  }
  local_30 = in_EDX[0x10] * fVar2;
  local_2c = fVar2 * in_EDX[0x11];
  puVar5 = *(ushort **)(param_1 + 0x14);
  uVar4 = *puVar5;
  while (0x16 < uVar4) {
    puVar5 = *(ushort **)(puVar5 + 10);
    uVar4 = *puVar5;
  }
  uVar11 = (uint)puVar5[2];
  puVar1 = puVar5 + (uint)puVar5[3] * 0x10 + 0x18;
  local_7c = 0;
  if (3 < uVar11) {
    pfVar10 = (float *)(puVar5 + 0x36);
    iVar8 = (uVar11 - 4 >> 2) + 1;
    pfVar9 = (float *)(puVar1 + 0x12);
    local_7c = iVar8 * 4;
    do {
      fVar7 = (*(float *)(param_1 + 0x24) * in_EDX[1] * *in_EDX) / *(float *)(param_1 + 0x20) +
              pfVar10[-8];
      if (fVar7 < pfVar9[-5]) {
        pfVar9[-5] = fVar7;
      }
      fVar7 = (*(float *)(param_1 + 0x24) * in_EDX[1] * *in_EDX) / *(float *)(param_1 + 0x20) +
              *pfVar10;
      if (fVar7 < *pfVar9) {
        *pfVar9 = fVar7;
      }
      fVar7 = (*(float *)(param_1 + 0x24) * in_EDX[1] * *in_EDX) / *(float *)(param_1 + 0x20) +
              pfVar10[8];
      if (fVar7 < pfVar9[5]) {
        pfVar9[5] = fVar7;
      }
      fVar7 = (*(float *)(param_1 + 0x24) * in_EDX[1] * *in_EDX) / *(float *)(param_1 + 0x20) +
              pfVar10[0x10];
      if (fVar7 < pfVar9[10]) {
        pfVar9[10] = fVar7;
      }
      pfVar10 = pfVar10 + 0x20;
      pfVar9 = pfVar9 + 0x14;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  if (local_7c < (int)uVar11) {
    pfVar9 = (float *)(puVar1 + local_7c * 10 + 8);
    iVar8 = uVar11 - local_7c;
// ===== 00be59d0 FUN_00be59d0

/* AI guess (low): Mesh_BuildVertexRecords - builds vertex records from float attribute arrays */

void FUN_00be59d0(int *param_1)

{
  short *psVar1;
  float *pfVar2;
  int in_EAX;
  int iVar3;
  undefined4 *in_EDX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  uint local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  undefined4 local_170 [12];
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  undefined4 local_f0 [12];
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_70 [12];
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_194 = *(float *)(in_EAX + 0x20);
  local_198 = *(float *)(in_EAX + 0x24);
  puVar4 = in_EDX;
  puVar5 = local_70;
  for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  psVar1 = *(short **)(in_EAX + 0x14);
  local_19c = (uint)*(ushort *)(in_EAX + 0x12);
  *param_1 = *param_1 + -0x10;
  pfVar2 = (float *)*param_1;
  *(short *)((int)pfVar2 + 6) = (short)local_1c;
  *(short *)(pfVar2 + 1) = (short)local_20;
  pfVar2[2] = 0.0;
  *pfVar2 = *pfVar2 + 1.1920929e-07;
  *(undefined1 *)((int)pfVar2 + 1) = 0;
  *(undefined1 *)pfVar2 = 1;
  *param_1 = (int)(pfVar2 + 4);
  puVar4 = (undefined4 *)in_EDX[0xc];
  local_1c0 = (float)puVar4[0xc];
  local_1bc = (float)puVar4[0xd];
  local_1b8 = (float)puVar4[0xe];
  local_1b4 = (float)puVar4[0xf];
  local_180 = local_194 * local_1c0;
  puVar5 = (undefined4 *)in_EDX[0xd];
  local_1b0 = (float)puVar5[0xc];
  local_1ac = (float)puVar5[0xd];
  local_1a8 = (float)puVar5[0xe];
// ===== 00be5c00 FUN_00be5c00

/* AI guess (low): Unk_Calls_ad4a70 - Calls helpers, purpose unclear */

void FUN_00be5c00(undefined4 *param_1,int *param_2)

{
  ushort uVar1;
  float *pfVar2;
  int in_EAX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined1 local_f0 [16];
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_70 [27];
  
  local_10c = *(float *)(in_EAX + 0x24);
  local_110 = *(float *)(in_EAX + 0x20);
  local_108 = *(float *)(in_EAX + 0x28);
  local_104 = *(float *)(in_EAX + 0x2c);
  puVar4 = param_1;
  puVar5 = local_70;
  for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar3 = *(int *)(in_EAX + 0x14);
  *param_2 = *param_2 + -0x10;
  pfVar2 = (float *)*param_2;
  local_114 = (float)param_1[0x15];
  uVar1 = *(ushort *)(iVar3 + 6);
  *(short *)(pfVar2 + 1) = (short)param_1[0x14];
  *pfVar2 = *pfVar2 + 1.1920929e-07;
  pfVar2[2] = (float)((uint)uVar1 * 0x20 + 0x30 + iVar3);
  *(undefined1 *)pfVar2 = 1;
  *(undefined2 *)((int)pfVar2 + 6) = local_114._0_2_;
  *(undefined1 *)((int)pfVar2 + 1) = 0x14;
  *param_2 = (int)(pfVar2 + 4);
  bVar6 = param_1[0x14] == 0;
  if (bVar6) {
    Copy_Struct128(param_1[0xd]);
    local_110 = -local_110;
    param_1[0xd] = local_f0;
    local_10c = -local_10c;
    local_108 = -local_108;
  }
  else {
    Copy_Struct128(param_1[0xc]);
    param_1[0xc] = local_f0;
  }
  local_fc = *(float *)(iVar3 + 0x44);
  local_100 = *(float *)(iVar3 + 0x40);
  local_f8 = *(float *)(iVar3 + 0x48);
  local_f4 = *(float *)(iVar3 + 0x4c);
  local_114 = local_108 * local_f8 + local_10c * local_fc + local_100 * local_110;
  local_130 = -(local_110 - local_114 * local_100);
  local_12c = -(local_10c - local_114 * local_fc);
  local_128 = -(local_108 - local_114 * local_f8);
  local_124 = -(local_104 - local_f4 * local_114);
  FUN_00bdf4f0(&local_130,bVar6,param_2);
  local_114 = (float)((uint)local_114 & 0xffffff00);
  local_e0 = local_130 + local_e0;
// ===== 00be5eb0 FUN_00be5eb0

/* AI guess (low): Anim_EmitTrackRow - builds track row values and emits through helpers */

void FUN_00be5eb0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  char *pcVar4;
  int unaff_ESI;
  float *pfVar5;
  undefined1 local_40 [4];
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  undefined1 local_28 [36];
  
  pcVar4 = (char *)((int)*(short *)(unaff_ESI + 4) + *(int *)(param_1 + 0x4c));
  pfVar5 = (float *)((int)*(short *)(unaff_ESI + 6) + *(int *)(param_1 + 0x4c));
  if ((*(char *)(unaff_ESI + 2) == '\0') || (iVar1 = *(int *)(unaff_ESI + 0xc), iVar1 == 0)) {
    pfVar5 = (float *)*param_4;
    *(undefined1 *)(pfVar5 + 1) = 1;
    *pfVar5 = *pfVar5 + 1.1920929e-07;
    *(undefined1 *)pfVar5 = 3;
    *param_4 = pfVar5 + 4;
  }
  else {
    if (*pcVar4 == '\0') {
      *pfVar5 = *(float *)(unaff_ESI + 8);
    }
    uVar2 = *param_4;
    local_38 = 0;
    local_34 = 0;
    Constraint_ComputeEffectiveMass
              ((uint)*(byte *)(unaff_ESI + 3) * 0x10 + param_3,(float *)(param_2 + 0x30),param_1,
               uVar2,local_40);
    local_3c = param_1;
    local_38 = **(undefined4 **)(param_1 + 0x4c);
    local_34 = (*(undefined4 **)(param_1 + 0x4c))[1];
    local_30 = *(float *)(unaff_ESI + 8) - *pfVar5;
    pfVar3 = (float *)((uint)*(byte *)(unaff_ESI + 3) * 0x10 + param_3);
    local_2c = *pfVar5 - (pfVar3[2] * (*(float *)(param_2 + 0x38) - *(float *)(param_3 + 0x38)) +
                         *pfVar3 * (*(float *)(param_2 + 0x30) - *(float *)(param_3 + 0x30)) +
                         pfVar3[1] * (*(float *)(param_2 + 0x34) - *(float *)(param_3 + 0x34)));
    FUN_00befd80(iVar1,local_40,local_28);
    FUN_00bf02c0(local_28,param_1,uVar2,param_4);
    if ((*(float *)(unaff_ESI + 8) != *pfVar5) || (*pcVar4 == '\0')) {
      *pfVar5 = *(float *)(unaff_ESI + 8);
      *pcVar4 = '\x01';
      return;
    }
  }
  return;
}



// ===== 00be6010 FUN_00be6010

/* AI guess (low): Unk_Leaf_00be6010 - Large leaf, no callees or strings */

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
// ===== 00bea070 FUN_00bea070

/* AI guess (low): Quat_NormalizeAndBlend - quaternion normalize and blend setup */

void FUN_00bea070(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7)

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
  float10 fVar10;
  float local_50;
  float local_4c;
  float local_48;
  
  fVar1 = *param_1;
  fVar2 = *param_2;
  fVar3 = param_1[1];
  fVar4 = param_2[1];
  fVar5 = param_1[2];
  fVar6 = param_2[2];
  fVar7 = param_1[3];
  fVar8 = param_2[3];
  fVar10 = (float10)_CIsqrt();
  fVar9 = (float)fVar10;
  if (fVar9 <= 1e-16) {
    *param_7 = 0.0;
    local_50 = *param_2;
    local_4c = param_2[1];
    local_48 = param_2[2];
    fVar9 = param_2[3];
  }
  else {
    *param_7 = fVar9 * 0.5;
    fVar9 = 1.0 / fVar9;
    local_50 = fVar9 * (fVar1 + fVar2);
    local_4c = (fVar3 + fVar4) * fVar9;
    local_48 = (fVar5 + fVar6) * fVar9;
    fVar9 = fVar9 * (fVar7 + fVar8);
  }
  fVar1 = local_4c * param_4[2] - local_48 * param_4[1];
  fVar3 = *param_4 * local_48 - local_50 * param_4[2];
  fVar2 = local_50 * param_4[1] - *param_4 * local_4c;
  fVar10 = (float10)Math_Atan2Approx(fVar2 * param_3[2] + fVar3 * param_3[1] + *param_3 * fVar1,
                                     param_3[2] * (fVar1 * local_4c - fVar3 * local_50) +
                                     param_3[1] * (fVar2 * local_50 - fVar1 * local_48) +
                                     *param_3 * (fVar3 * local_48 - fVar2 * local_4c));
  *param_6 = (float)fVar10;
  *param_5 = local_50;
  param_5[1] = local_4c;
  param_5[2] = local_48;
  param_5[3] = fVar9;
  return;
}



// ===== 00bea300 FUN_00bea300

/* AI guess (low): Obj_ProcessCompound - Processes compound structure */

void FUN_00bea300(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float10 fVar13;
  float10 fVar14;
  
  fVar1 = (float)param_1[0x1d];
  fVar5 = fVar1 * (float)param_1[0x10];
  fVar6 = (float)param_1[0x11] * fVar1;
  fVar7 = (float)param_1[0x12] * fVar1;
  fVar2 = (float)param_1[0x13];
  *param_2 = param_1[0xc];
  param_2[1] = param_1[0xd];
  param_2[2] = param_1[0xe];
  param_2[3] = param_1[0xf];
  param_2[4] = (int)fVar5;
  param_2[5] = (int)fVar6;
  param_2[6] = (int)fVar7;
  param_2[7] = (int)(fVar1 * fVar2);
  iVar3 = *param_1;
  iVar4 = param_1[1];
  fVar1 = (float)param_1[4] - *(float *)(iVar3 + 0x40);
  fVar2 = (float)param_1[5] - *(float *)(iVar3 + 0x44);
  fVar8 = (float)param_1[6] - *(float *)(iVar3 + 0x48);
  fVar9 = (float)param_1[8] - *(float *)(iVar4 + 0x40);
  fVar10 = (float)param_1[9] - *(float *)(iVar4 + 0x44);
  fVar11 = (float)param_1[10] - *(float *)(iVar4 + 0x48);
  fVar12 = fVar2 * (float)param_1[0xe] - fVar8 * (float)param_1[0xd];
  fVar8 = fVar8 * (float)param_1[0xc] - fVar1 * (float)param_1[0xe];
  fVar1 = fVar1 * (float)param_1[0xd] - (float)param_1[0xc] * fVar2;
  if (*(char *)(iVar3 + 1) == '\0') {
    param_2[8] = (int)(*(float *)(iVar3 + 0x70) * fVar1 +
                      fVar8 * *(float *)(iVar3 + 0x60) + fVar12 * *(float *)(iVar3 + 0x50));
    param_2[9] = (int)(*(float *)(iVar3 + 0x74) * fVar1 +
                      *(float *)(iVar3 + 100) * fVar8 + *(float *)(iVar3 + 0x54) * fVar12);
    fVar1 = *(float *)(iVar3 + 0x78) * fVar1 +
            fVar8 * *(float *)(iVar3 + 0x68) + *(float *)(iVar3 + 0x58) * fVar12;
  }
  else {
    param_2[8] = (int)fVar12;
    param_2[9] = (int)fVar8;
  }
  param_2[10] = (int)fVar1;
  param_2[0xb] = 0;
  iVar3 = param_1[1];
  fVar2 = fVar11 * fVar6 - fVar10 * fVar7;
  fVar7 = fVar9 * fVar7 - fVar5 * fVar11;
  fVar1 = fVar10 * fVar5 - fVar9 * fVar6;
  if (*(char *)(iVar3 + 1) == '\0') {
    param_2[0xc] = (int)(fVar2 * *(float *)(iVar3 + 0x50) + fVar7 * *(float *)(iVar3 + 0x60) +
                        fVar1 * *(float *)(iVar3 + 0x70));
    param_2[0xd] = (int)(*(float *)(iVar3 + 0x74) * fVar1 +
                        *(float *)(iVar3 + 100) * fVar7 + *(float *)(iVar3 + 0x54) * fVar2);
    fVar1 = fVar2 * *(float *)(iVar3 + 0x58) + *(float *)(iVar3 + 0x68) * fVar7 +
            *(float *)(iVar3 + 0x78) * fVar1;
  }
  else {
    param_2[0xc] = (int)fVar2;
    param_2[0xd] = (int)fVar7;
  }
  param_2[0xe] = (int)fVar1;
  param_2[0xf] = 0;
  iVar3 = *param_1;
  iVar4 = param_1[1];
  param_2[0xb] = (int)((float)param_1[0x1f] /
// ===== 00bea710 FUN_00bea710

/* AI guess (low): Physics_ComputeJointJacobian - computes joint Jacobian rows from body state */

void FUN_00bea710(float *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  
  fVar1 = param_1[7];
  fVar4 = 0.0;
  pfVar6 = (float *)*param_3;
  fVar2 = *param_1;
  iVar7 = *(int *)(param_2 + 0x30);
  iVar8 = *(int *)(param_2 + 0x34);
  if (*(char *)(iVar7 + 1) == '\0') {
    fVar5 = param_1[1];
    fVar3 = param_1[2];
    *pfVar6 = fVar5 * *(float *)(iVar7 + 0x60) + fVar2 * *(float *)(iVar7 + 0x50) +
              fVar3 * *(float *)(iVar7 + 0x70);
    pfVar6[1] = *(float *)(iVar7 + 0x74) * fVar3 +
                *(float *)(iVar7 + 0x54) * fVar2 + *(float *)(iVar7 + 100) * fVar5;
    pfVar6[2] = fVar3 * *(float *)(iVar7 + 0x78) +
                *(float *)(iVar7 + 0x68) * fVar5 + *(float *)(iVar7 + 0x58) * fVar2;
    pfVar6[3] = 0.0;
  }
  else {
    *pfVar6 = fVar2;
    pfVar6[1] = param_1[1];
    pfVar6[2] = param_1[2];
    pfVar6[3] = param_1[3];
  }
  if (*(char *)(iVar8 + 1) == '\0') {
    fVar2 = -*param_1;
    fVar5 = -param_1[1];
    fVar3 = -param_1[2];
    pfVar6[4] = fVar2 * *(float *)(iVar8 + 0x50) + fVar5 * *(float *)(iVar8 + 0x60) +
                fVar3 * *(float *)(iVar8 + 0x70);
    pfVar6[5] = *(float *)(iVar8 + 0x74) * fVar3 +
                *(float *)(iVar8 + 0x54) * fVar2 + *(float *)(iVar8 + 100) * fVar5;
    pfVar6[6] = fVar2 * *(float *)(iVar8 + 0x58) + *(float *)(iVar8 + 0x68) * fVar5 +
                *(float *)(iVar8 + 0x78) * fVar3;
  }
  else {
    pfVar6[4] = -*param_1;
    pfVar6[5] = -param_1[1];
    pfVar6[6] = -param_1[2];
    fVar4 = -param_1[3];
  }
  pfVar6[7] = fVar4;
  pfVar6[3] = fVar1 / (*(float *)(iVar8 + 0x30) * pfVar6[4] * pfVar6[4] +
                       *(float *)(iVar7 + 0x30) * *pfVar6 * *pfVar6 +
                       *(float *)(iVar8 + 0x34) * pfVar6[5] * pfVar6[5] +
                       *(float *)(iVar7 + 0x34) * pfVar6[1] * pfVar6[1] +
                       *(float *)(iVar8 + 0x38) * pfVar6[6] * pfVar6[6] +
                       *(float *)(iVar7 + 0x38) * pfVar6[2] * pfVar6[2] + 1.1920929e-07);
  fVar3 = -*(float *)(param_2 + 8);
  fVar2 = param_1[4];
  fVar4 = param_1[5];
  fVar5 = param_1[6];
  *param_3 = pfVar6 + 0xc;
  pfVar6[7] = fVar3 * fVar5;
  pfVar6[8] = fVar2 * fVar3 * fVar1;
  pfVar6[9] = fVar3 * fVar4 * fVar1;
  pfVar6[10] = fVar1;
  *pfVar6 = *pfVar6 + 1.1920929e-07;
  *(undefined1 *)pfVar6 = 0xc;
  return;
}



// ===== 00beaa60 FUN_00beaa60

/* AI guess (low): Mass_DotWeightedSix - six-term weighted dot of two body vectors */

float10 FUN_00beaa60(int param_1,int param_2,float *param_3)

{
  float *in_ECX;
  
  return (float10)(*(float *)(param_2 + 0x34) * param_3[5] * in_ECX[5] +
                   *(float *)(param_1 + 0x34) * param_3[1] * in_ECX[1] +
                   *(float *)(param_2 + 0x30) * param_3[4] * in_ECX[4] +
                   *(float *)(param_1 + 0x30) * *param_3 * *in_ECX +
                  *(float *)(param_2 + 0x38) * param_3[6] * in_ECX[6] +
                  *(float *)(param_1 + 0x38) * param_3[2] * in_ECX[2]);
}



// ===== 00beab30 FUN_00beab30

/* AI guess (low): Vec6_WeightedDot - six-term weighted dot product of two sets */

float10 FUN_00beab30(int param_1,int param_2,float *param_3)

{
  float *in_ECX;
  
  return (float10)(*(float *)(param_2 + 0x30) * param_3[4] * in_ECX[4] +
                   *(float *)(param_1 + 0x30) * *param_3 * *in_ECX +
                   *(float *)(param_1 + 0x34) * param_3[1] * in_ECX[1] +
                   *(float *)(param_2 + 0x34) * param_3[5] * in_ECX[5] +
                  *(float *)(param_2 + 0x38) * param_3[6] * in_ECX[6] +
                  *(float *)(param_1 + 0x38) * param_3[2] * in_ECX[2]);
}



// ===== 00beb090 FUN_00beb090

/* AI guess (low): Math_ComputeConstraintError - computes constraint error term from body state */

float10 FUN_00beb090(float *param_1,int param_2,int param_3,int param_4,float param_5,float param_6,
                    float param_7)

{
  float fVar1;
  
  fVar1 = param_5 * *(float *)(param_4 + 0x40);
  return (float10)(param_5 * param_7 -
                  ((param_1[9] * *(float *)(param_3 + 0x54) +
                    param_1[5] * *(float *)(param_2 + 0x54) +
                   (*(float *)(param_2 + 0x44) - *(float *)(param_3 + 0x44)) * param_1[1]) * fVar1 +
                   (param_1[9] * (*(float *)(param_3 + 0x24) - *(float *)(param_3 + 0x54)) +
                    param_1[5] * (*(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x54)) +
                   ((*(float *)(param_2 + 0x14) - *(float *)(param_2 + 0x44)) -
                   (*(float *)(param_3 + 0x14) - *(float *)(param_3 + 0x44))) * param_1[1]) *
                   param_6 + fVar1 * (param_1[8] * *(float *)(param_3 + 0x50) +
                                      param_1[4] * *(float *)(param_2 + 0x50) +
                                     *param_1 *
                                     (*(float *)(param_2 + 0x40) - *(float *)(param_3 + 0x40))) +
                             param_6 * ((*(float *)(param_3 + 0x20) - *(float *)(param_3 + 0x50)) *
                                        param_1[8] +
                                        param_1[4] *
                                        (*(float *)(param_2 + 0x20) - *(float *)(param_2 + 0x50)) +
                                       *param_1 *
                                       ((*(float *)(param_2 + 0x10) - *(float *)(param_2 + 0x40)) -
                                       (*(float *)(param_3 + 0x10) - *(float *)(param_3 + 0x40)))) +
                  fVar1 * (param_1[10] * *(float *)(param_3 + 0x58) +
                           param_1[6] * *(float *)(param_2 + 0x58) +
                          param_1[2] * (*(float *)(param_2 + 0x48) - *(float *)(param_3 + 0x48))) +
                  param_6 * (param_1[10] * (*(float *)(param_3 + 0x28) - *(float *)(param_3 + 0x58))
                             + param_1[6] *
                               (*(float *)(param_2 + 0x28) - *(float *)(param_2 + 0x58)) +
                            param_1[2] *
                            ((*(float *)(param_2 + 0x18) - *(float *)(param_2 + 0x48)) -
                            (*(float *)(param_3 + 0x18) - *(float *)(param_3 + 0x48))))));
}



// ===== 00beb3d0 FUN_00beb3d0

/* AI guess (low): Havok_ComputeConstraintError - computes constraint error from body terms */

float10 FUN_00beb3d0(float *param_1,int param_2,int param_3,int param_4,float param_5,float param_6)

{
  float fVar1;
  
  fVar1 = param_5 * *(float *)(param_4 + 0x40);
  return (float10)(param_5 * param_1[3] -
                  ((param_1[9] * *(float *)(param_3 + 0x54) +
                    param_1[5] * *(float *)(param_2 + 0x54) +
                   (*(float *)(param_2 + 0x44) - *(float *)(param_3 + 0x44)) * param_1[1]) * fVar1 +
                   (param_1[9] * (*(float *)(param_3 + 0x24) - *(float *)(param_3 + 0x54)) +
                    param_1[5] * (*(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x54)) +
                   ((*(float *)(param_2 + 0x14) - *(float *)(param_2 + 0x44)) -
                   (*(float *)(param_3 + 0x14) - *(float *)(param_3 + 0x44))) * param_1[1]) *
                   param_6 + fVar1 * (param_1[8] * *(float *)(param_3 + 0x50) +
                                      param_1[4] * *(float *)(param_2 + 0x50) +
                                     *param_1 *
                                     (*(float *)(param_2 + 0x40) - *(float *)(param_3 + 0x40))) +
                             param_6 * (param_1[8] *
                                        (*(float *)(param_3 + 0x20) - *(float *)(param_3 + 0x50)) +
                                        param_1[4] *
                                        (*(float *)(param_2 + 0x20) - *(float *)(param_2 + 0x50)) +
                                       *param_1 *
                                       ((*(float *)(param_2 + 0x10) - *(float *)(param_2 + 0x40)) -
                                       (*(float *)(param_3 + 0x10) - *(float *)(param_3 + 0x40)))) +
                  fVar1 * (param_1[10] * *(float *)(param_3 + 0x58) +
                           param_1[6] * *(float *)(param_2 + 0x58) +
                          param_1[2] * (*(float *)(param_2 + 0x48) - *(float *)(param_3 + 0x48))) +
                  param_6 * (param_1[10] * (*(float *)(param_3 + 0x28) - *(float *)(param_3 + 0x58))
                             + param_1[6] *
                               (*(float *)(param_2 + 0x28) - *(float *)(param_2 + 0x58)) +
                            param_1[2] *
                            ((*(float *)(param_2 + 0x18) - *(float *)(param_2 + 0x48)) -
                            (*(float *)(param_3 + 0x18) - *(float *)(param_3 + 0x48))))));
}



// ===== 00beb710 FUN_00beb710

/* AI guess (low): Math_ComputeRelativeVelocity - Vector velocity computation with factors */

float10 FUN_00beb710(float *param_1,int param_2,int param_3,int param_4,float param_5,float param_6,
                    float param_7)

{
  float fVar1;
  
  fVar1 = param_5 * *(float *)(param_4 + 0x40);
  return (float10)(param_5 * param_7 -
                  ((param_1[5] * *(float *)(param_3 + 0x54) +
                   param_1[1] * *(float *)(param_2 + 0x54)) * fVar1 +
                   (param_1[5] * (*(float *)(param_3 + 0x24) - *(float *)(param_3 + 0x54)) +
                   param_1[1] * (*(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x54))) * param_6
                   + fVar1 * (param_1[4] * *(float *)(param_3 + 0x50) +
                             *param_1 * *(float *)(param_2 + 0x50)) +
                     param_6 * (param_1[4] *
                                (*(float *)(param_3 + 0x20) - *(float *)(param_3 + 0x50)) +
                               *param_1 * (*(float *)(param_2 + 0x20) - *(float *)(param_2 + 0x50)))
                  + fVar1 * (param_1[6] * *(float *)(param_3 + 0x58) +
                            param_1[2] * *(float *)(param_2 + 0x58)) +
                    param_6 * (param_1[6] *
                               (*(float *)(param_3 + 0x28) - *(float *)(param_3 + 0x58)) +
                              param_1[2] * (*(float *)(param_2 + 0x28) - *(float *)(param_2 + 0x58))
                              )));
}



// ===== 00beb910 FUN_00beb910

/* AI guess (low): Phys_ComputeRelativeError - dot-product error value from pair of bodies */

float10 FUN_00beb910(float *param_1,int param_2,int param_3,int param_4,float param_5,float param_6)

{
  float fVar1;
  
  fVar1 = param_5 * *(float *)(param_4 + 0x40);
  return (float10)(param_5 * param_1[7] -
                  ((param_1[5] * *(float *)(param_3 + 0x54) +
                   param_1[1] * *(float *)(param_2 + 0x54)) * fVar1 +
                   (param_1[5] * (*(float *)(param_3 + 0x24) - *(float *)(param_3 + 0x54)) +
                   param_1[1] * (*(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x54))) * param_6
                   + fVar1 * (param_1[4] * *(float *)(param_3 + 0x50) +
                             *param_1 * *(float *)(param_2 + 0x50)) +
                     param_6 * (param_1[4] *
                                (*(float *)(param_3 + 0x20) - *(float *)(param_3 + 0x50)) +
                               *param_1 * (*(float *)(param_2 + 0x20) - *(float *)(param_2 + 0x50)))
                  + fVar1 * (param_1[6] * *(float *)(param_3 + 0x58) +
                            param_1[2] * *(float *)(param_2 + 0x58)) +
                    param_6 * (param_1[6] *
                               (*(float *)(param_3 + 0x28) - *(float *)(param_3 + 0x58)) +
                              param_1[2] * (*(float *)(param_2 + 0x28) - *(float *)(param_2 + 0x58))
                              )));
}



// ===== 00bebb10 FUN_00bebb10

/* AI guess (low): Unk_ProcessBytes2 - Byte processing, no callees */

void FUN_00bebb10(byte *param_1,char param_2,int param_3,int param_4)

{
  if (*param_1 != 0) {
    if ((*param_1 & 3) != 0) {
      *(undefined4 *)(param_3 + 0x60) = 0;
      *(undefined4 *)(param_3 + 0x70) = 0;
      *(undefined4 *)(param_3 + 0x80) = 0;
      *(undefined4 *)(param_3 + 0x90) = 0;
      *(undefined4 *)(param_3 + 0xa0) = 0;
      *(undefined4 *)(param_3 + 0xb0) = 0;
      *(undefined4 *)(param_3 + 0x90) = 0x3f800000;
      if (param_2 != '\0') {
        *(undefined4 *)(param_4 + 0x60) = 0;
        *(undefined4 *)(param_4 + 0x70) = 0;
        *(undefined4 *)(param_4 + 0x80) = 0;
        *(undefined4 *)(param_4 + 0x90) = 0;
        *(undefined4 *)(param_4 + 0xa0) = 0;
        *(undefined4 *)(param_4 + 0xb0) = 0;
      }
    }
    if ((*param_1 & 0xc) != 0) {
      *(undefined4 *)(param_3 + 100) = 0;
      *(undefined4 *)(param_3 + 0x74) = 0;
      *(undefined4 *)(param_3 + 0x84) = 0;
      *(undefined4 *)(param_3 + 0x94) = 0;
      *(undefined4 *)(param_3 + 0xa4) = 0;
      *(undefined4 *)(param_3 + 0xb4) = 0;
      *(undefined4 *)(param_3 + 0xa4) = 0x3f800000;
      if (param_2 != '\0') {
        *(undefined4 *)(param_4 + 100) = 0;
        *(undefined4 *)(param_4 + 0x74) = 0;
        *(undefined4 *)(param_4 + 0x84) = 0;
        *(undefined4 *)(param_4 + 0x94) = 0;
        *(undefined4 *)(param_4 + 0xa4) = 0;
        *(undefined4 *)(param_4 + 0xb4) = 0;
      }
    }
    if ((*param_1 & 0x30) != 0) {
      *(undefined4 *)(param_3 + 0x68) = 0;
      *(undefined4 *)(param_3 + 0x78) = 0;
      *(undefined4 *)(param_3 + 0x88) = 0;
      *(undefined4 *)(param_3 + 0x98) = 0;
      *(undefined4 *)(param_3 + 0xa8) = 0;
      *(undefined4 *)(param_3 + 0xb8) = 0;
      *(undefined4 *)(param_3 + 0xb8) = 0x3f800000;
      if (param_2 != '\0') {
        *(undefined4 *)(param_4 + 0x68) = 0;
        *(undefined4 *)(param_4 + 0x78) = 0;
        *(undefined4 *)(param_4 + 0x88) = 0;
        *(undefined4 *)(param_4 + 0x98) = 0;
        *(undefined4 *)(param_4 + 0xa8) = 0;
        *(undefined4 *)(param_4 + 0xb8) = 0;
        return;
      }
    }
  }
  return;
}



// ===== 00bebcd0 FUN_00bebcd0

/* AI guess (low): Pack_CopyTwoBitSelect - selects one of two values by two-bit code */

void FUN_00bebcd0(int param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  
  param_4 = param_1 * 0x20 + param_4;
  pbVar1 = (byte *)(param_1 * 0x40 + param_3);
  if ((*pbVar1 >> ((char)param_2 * '\x02' & 0x1fU) & 3) == 1) {
    *(undefined4 *)(param_4 + 0x10 + param_2 * 4) = *(undefined4 *)(pbVar1 + param_2 * 0x14 + 4);
    return;
  }
  *(undefined4 *)(param_4 + 0x10 + param_2 * 4) = *(undefined4 *)(pbVar1 + param_2 * 0x14 + 8);
  return;
}



// ===== 00bebd30 FUN_00bebd30

/* AI guess (low): Class_BuildLargeParamBlock - large local frame, many stored parameters */

void FUN_00bebd30(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,int *param_5
                 )

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  float local_314;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
// ===== 00bec940 FUN_00bec940

/* AI guess (low): Phys_AccumulateSolverRows - accumulates solver rows from body pair data */

void FUN_00bec940(int *param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  int iVar3;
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
  float *pfVar23;
  int iVar24;
  int iVar25;
  float *pfVar26;
  float *pfVar27;
  float *local_210;
  float *local_20c;
  int local_208;
  int local_204;
  int local_1d4;
  int local_1b4;
  
  local_1d4 = 0;
  if (0 < param_1[1]) {
    pfVar26 = (float *)(param_1[4] + 0x18);
    local_210 = (float *)(param_1[5] + 0x18);
    local_204 = 0;
    local_208 = param_2;
    do {
      iVar3 = param_1[7];
      piVar1 = (int *)(param_1[6] + local_1d4 * 4);
      iVar24 = *piVar1;
      fVar4 = *(float *)(iVar24 + 0x40 + iVar3);
      fVar5 = *(float *)(iVar24 + 0x44 + iVar3);
      fVar6 = *(float *)(iVar24 + 0x48 + iVar3);
      iVar24 = iVar24 + iVar3;
      iVar25 = piVar1[1];
      fVar7 = *(float *)(iVar24 + 0x50);
      fVar8 = *(float *)(iVar24 + 0x54);
      fVar9 = *(float *)(iVar24 + 0x58);
      fVar10 = *(float *)(iVar25 + 0x40 + iVar3);
      iVar25 = iVar25 + iVar3;
      fVar11 = *(float *)(iVar25 + 0x44);
      fVar12 = *(float *)(iVar25 + 0x48);
      fVar13 = *(float *)(iVar25 + 0x50);
      fVar14 = *(float *)(iVar25 + 0x54);
      fVar15 = *(float *)(iVar25 + 0x58);
      fVar16 = *(float *)(iVar24 + 0x50);
      fVar17 = *(float *)(iVar24 + 0x54);
      fVar18 = *(float *)(iVar24 + 0x58);
      fVar19 = *(float *)(iVar25 + 0x50);
      fVar20 = *(float *)(iVar25 + 0x54);
      fVar21 = *(float *)(iVar25 + 0x58);
      local_1b4 = 0;
      pfVar27 = local_210;
      pfVar23 = (float *)(param_1[9] + local_204);
      do {
        local_20c = pfVar23 + 5;
        fVar22 = (float)param_1[2] * *(float *)(*param_1 + 0x40);
        fVar2 = (float)param_1[3];
        *(float *)(local_208 + local_1b4 * 4) =
             (float)param_1[2] * pfVar26[-3] -
// ===== 00bed170 FUN_00bed170

/* AI guess (low): Mesh_ComputeEdgeTerm - Computes edge term from neighbour vertex data */

void FUN_00bed170(int param_1,int param_2,int *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = *(int *)(param_3[6] + param_1 * 4) + param_3[7];
  iVar6 = *(int *)(param_3[6] + 4 + param_1 * 4) + param_3[7];
  iVar7 = param_1 * 0x40 + param_3[9];
  fVar1 = *(float *)(iVar7 + 0x10 + param_2 * 0x14);
  pfVar4 = (float *)((param_2 + param_1 * 3) * 0x20 + param_3[5]);
  fVar3 = fVar1 * *(float *)(*param_3 + 0x40);
  fVar2 = *(float *)(iVar7 + param_2 * 0x14 + 0x14);
  *(float *)(param_4 + 0x10 + (param_2 + param_1 * 8) * 4) =
       fVar1 * pfVar4[7] -
       ((pfVar4[5] * *(float *)(iVar6 + 0x54) + pfVar4[1] * *(float *)(iVar5 + 0x54)) * fVar3 +
        (pfVar4[5] * (*(float *)(iVar6 + 0x24) - *(float *)(iVar6 + 0x54)) +
        pfVar4[1] * (*(float *)(iVar5 + 0x24) - *(float *)(iVar5 + 0x54))) * fVar2 +
        fVar3 * (pfVar4[4] * *(float *)(iVar6 + 0x50) + *pfVar4 * *(float *)(iVar5 + 0x50)) +
        fVar2 * (pfVar4[4] * (*(float *)(iVar6 + 0x20) - *(float *)(iVar6 + 0x50)) +
                *pfVar4 * (*(float *)(iVar5 + 0x20) - *(float *)(iVar5 + 0x50))) +
       fVar3 * (pfVar4[6] * *(float *)(iVar6 + 0x58) + pfVar4[2] * *(float *)(iVar5 + 0x58)) +
       fVar2 * (pfVar4[6] * (*(float *)(iVar6 + 0x28) - *(float *)(iVar6 + 0x58)) +
               pfVar4[2] * (*(float *)(iVar5 + 0x28) - *(float *)(iVar5 + 0x58))));
  return;
}



// ===== 00bed3c0 FUN_00bed3c0

/* AI guess (low): Skel_ComputeDeltas - Accumulates transform deltas per bone */

void FUN_00bed3c0(int param_1,undefined4 *param_2)

{
  int iVar1;
  float *pfVar2;
  int local_3c;
  undefined4 *local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  iVar1 = 0;
  param_2[5] = 0;
  local_34 = 0;
  param_2[4] = 0;
  if (0 < *(int *)(param_1 + 4)) {
    local_3c = 0;
    do {
      local_38 = param_2 + 8;
      pfVar2 = (float *)(*(int *)(param_1 + 0x2c) + local_3c);
      Mat4x4_MultiplyPair(&local_30,*(int *)(param_1 + 0x20) + iVar1,param_2);
      local_30 = *pfVar2 - local_30;
      local_2c = pfVar2[1] - local_2c;
      local_28 = pfVar2[2] - local_28;
      local_24 = pfVar2[3] - local_24;
      local_20 = pfVar2[4] - local_20;
      local_1c = pfVar2[5] - local_1c;
      local_18 = pfVar2[6] - local_18;
      local_14 = pfVar2[7] - local_14;
      Mat4x4_MultiplyPair(local_38,iVar1 + 0xc0 + *(int *)(param_1 + 0x20),&local_30);
      local_3c = local_3c + 0x20;
      local_34 = local_34 + 1;
      iVar1 = iVar1 + 0x3c0;
      param_2 = local_38;
    } while (local_34 < *(int *)(param_1 + 4));
  }
  return;
}



// ===== 00bed4d0 FUN_00bed4d0

/* AI guess (low): Physics_FindMaxPenetration - scans for maximum penetration axis */

void FUN_00bed4d0(int param_1,int *param_2,int *param_3,float *param_4)

{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int local_6c;
  int local_68;
  int local_64;
  float local_5c;
  int local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40 [5];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_5c = 0.0;
  local_44 = 0.0;
  local_48 = 0.0;
  local_4c = 0.0;
  local_50 = 0.0;
  local_40[3] = 0.0;
  local_40[2] = 0.0;
  iVar11 = *(int *)(param_1 + 4) + -1;
  local_40[1] = 0.0;
  local_40[0] = 0.0;
  local_68 = -1;
  local_64 = -1;
  if (-1 < iVar11) {
    local_58 = iVar11 * 0x3c0;
    pfVar10 = (float *)(iVar11 * 0x20 + *(int *)(param_1 + 0x28) + 0x38);
    do {
      Mat4x4_MultiplyPair(local_40 + 4,local_58 + 0x180 + *(int *)(param_1 + 0x20),&local_50);
      local_50 = pfVar10[-6] - local_40[4];
      iVar8 = 0;
      iVar9 = iVar11 * 0x40;
      local_6c = 0;
      local_4c = pfVar10[-5] - local_2c;
      local_48 = pfVar10[-4] - local_28;
      local_44 = pfVar10[-3] - local_24;
      local_40[0] = pfVar10[-2] - local_20;
      local_40[1] = pfVar10[-1] - local_1c;
      local_40[2] = *pfVar10 - local_18;
      local_40[3] = pfVar10[1] - local_14;
      do {
        if ((*(byte *)(iVar9 + *(int *)(param_1 + 0x24)) >> ((char)iVar8 * '\x02' & 0x1fU) & 3) == 0
           ) {
          fVar2 = local_40[iVar8];
          iVar6 = *(int *)(param_1 + 0x24) + local_6c;
          fVar4 = fVar2 - *(float *)(iVar6 + 4 + iVar9) * 1.05;
          fVar3 = *(float *)(iVar6 + iVar9 + 8) * 1.05 - fVar2;
          if (fVar3 < fVar4) {
            fVar3 = fVar4;
          }
          if (local_5c < fVar3) {
            *param_4 = fVar2;
            local_68 = iVar11;
            local_64 = iVar8;
            local_5c = fVar3;
          }
        }
// ===== 00bed6f0 FUN_00bed6f0

/* AI guess (low): Mesh_BuildTangentFrame - Builds tangent frame from triangle data; body truncated
    */

void FUN_00bed6f0(int *param_1,int *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  int local_248;
  int local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210 [7];
  int local_1f4;
  float *local_1f0;
  int local_1ec;
  int local_1e8;
  int local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1ac;
  int local_1a8;
  byte *local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  uint local_164;
  float local_160;
  float local_15c;
  float local_158;
  undefined4 local_154;
  float local_150;
  float local_14c;
  float local_148;
  undefined4 local_144;
  float local_140;
  float local_13c;
  float local_138;
// ===== 00beee20 FUN_00beee20

/* AI guess (low): Matrix_ExpandPowerOfTwo - builds matrix with power-of-two scaling, cut off */

void FUN_00beee20(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int local_e8;
  undefined4 *local_e4;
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
  undefined4 local_14;
  
  uVar2 = ((int)(param_1 - 1U) < 0) - 1 & param_1 - 1U;
  if (uVar2 == 0) {
    local_24 = 0;
    local_e4 = &local_e0;
    local_e0 = 0;
    local_dc = 0;
    local_d8 = 0;
    local_d4 = 0;
    local_d0 = 0;
    local_cc = 0;
    local_c8 = 0;
    local_c4 = 0;
    local_c0 = 0;
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0;
// ===== 00bef4e0 FUN_00bef4e0

/* AI guess (low): Mat3_MultiplyBlockStore - multiplies 3x3 blocks into 4x4 storage */

void FUN_00bef4e0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *local_8c;
  float *local_88;
  int local_84;
  int local_80;
  
  param_3 = param_1 * 0x60 + param_3;
  param_2 = param_1 * 0x90 + param_2;
  local_8c = (float *)(param_6 + 0x30);
  pfVar6 = (float *)(param_3 + 0x10);
  pfVar4 = (float *)(param_2 + 0x28);
  local_80 = 3;
  do {
    local_88 = local_8c;
    local_84 = 3;
    pfVar3 = (float *)(param_2 + 0xa8);
    pfVar5 = (float *)(param_3 + 0x68);
    do {
      iVar2 = *(int *)(param_4 + 4 + param_1 * 4) + param_5;
      fVar1 = *(float *)(iVar2 + 0x3c);
      local_88[-0xc] =
           (*(float *)(iVar2 + 0x34) * pfVar4[-1] * pfVar3[-1] - fVar1 * pfVar3[-5] * pfVar4[-9]) +
           (*(float *)(iVar2 + 0x30) * pfVar3[-2] * pfVar4[-2] - fVar1 * pfVar3[-6] * pfVar4[-10]) +
           (*(float *)(iVar2 + 0x38) * *pfVar4 * *pfVar3 - fVar1 * pfVar3[-4] * pfVar4[-8]);
      local_88[0x18] =
           *(float *)(iVar2 + 0x34) * pfVar6[1] * pfVar5[-1] +
           *pfVar6 * pfVar5[-2] * *(float *)(iVar2 + 0x30) +
           *(float *)(iVar2 + 0x38) * pfVar6[2] * *pfVar5;
      *local_88 = *(float *)(iVar2 + 0x34) * pfVar5[-1] * pfVar4[-1] +
                  pfVar4[-2] * pfVar5[-2] * *(float *)(iVar2 + 0x30) +
                  *(float *)(iVar2 + 0x38) * *pfVar5 * *pfVar4;
      local_84 = local_84 + -1;
      local_88[0xc] =
           *(float *)(iVar2 + 0x34) * pfVar3[-1] * pfVar6[1] +
           *(float *)(iVar2 + 0x30) * pfVar3[-2] * *pfVar6 +
           *(float *)(iVar2 + 0x38) * *pfVar3 * pfVar6[2];
      pfVar3 = pfVar3 + 0xc;
      pfVar5 = pfVar5 + 8;
      local_88 = local_88 + 4;
    } while (local_84 != 0);
    local_8c = local_8c + 1;
    pfVar4 = pfVar4 + 0xc;
    pfVar6 = pfVar6 + 8;
    local_80 = local_80 + -1;
  } while (local_80 != 0);
  return;
}



// ===== 00bef750 FUN_00bef750

/* AI guess (low): Math_AccumulateMatrixRows - Accumulates weighted matrix rows over bone set
   (truncated) */

void FUN_00bef750(int param_1,float *param_2,int param_3,int param_4,int param_5,int param_6,
                 float *param_7)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  int local_ac;
  float *local_a8;
  int local_74;
  float *local_70;
  float *local_6c;
  float *local_68;
  
  pfVar15 = (float *)(param_1 * 0x60 + 0x18 + param_4);
  param_3 = param_1 * 0x90 + param_3;
  local_74 = 0;
  pfVar14 = (float *)(param_3 + 0x18);
  pfVar12 = param_7;
  local_70 = pfVar15;
  do {
    iVar16 = *(int *)(param_5 + param_1 * 4);
    iVar17 = *(int *)(param_5 + 4 + param_1 * 4);
    fVar9 = *(float *)(iVar16 + 0x3c + param_6);
    iVar16 = iVar16 + param_6;
    fVar10 = *(float *)(iVar17 + 0x3c + param_6);
    iVar17 = iVar17 + param_6;
    local_ac = 3 - local_74;
    pfVar13 = pfVar14;
    pfVar18 = local_70;
    local_6c = pfVar12 + 0x24;
    local_68 = pfVar12;
    do {
      pfVar1 = pfVar13 + -6;
      pfVar2 = pfVar13 + -5;
      pfVar3 = pfVar13 + -4;
      pfVar4 = pfVar13 + -2;
      pfVar5 = pfVar13 + -1;
      fVar11 = *pfVar13;
      pfVar6 = pfVar13 + 2;
      pfVar7 = pfVar13 + 3;
      pfVar8 = pfVar13 + 4;
      pfVar13 = pfVar13 + 0xc;
      fVar11 = *pfVar2 * pfVar14[-5] * fVar10 + *pfVar2 * pfVar14[-5] * fVar9 +
               *(float *)(iVar17 + 0x34) * *pfVar7 * pfVar14[3] +
               *(float *)(iVar16 + 0x34) * *pfVar5 * pfVar14[-1] +
               fVar10 * *pfVar1 * pfVar14[-6] + *pfVar1 * pfVar14[-6] * fVar9 +
               *pfVar6 * pfVar14[2] * *(float *)(iVar17 + 0x30) +
               *pfVar4 * pfVar14[-2] * *(float *)(iVar16 + 0x30) +
               *pfVar3 * pfVar14[-4] * fVar10 + *pfVar3 * pfVar14[-4] * fVar9 +
               *(float *)(iVar17 + 0x38) * *pfVar8 * pfVar14[4] +
               *(float *)(iVar16 + 0x38) * *pfVar14 * fVar11;
      *local_68 = fVar11;
      local_6c[-0x24] = fVar11;
      fVar11 = *(float *)(iVar17 + 0x34) * pfVar18[-1] * local_70[-1] +
               *(float *)(iVar16 + 0x34) * pfVar18[-5] * local_70[-5] +
               *(float *)(iVar17 + 0x30) * pfVar18[-2] * local_70[-2] +
               pfVar18[-6] * local_70[-6] * *(float *)(iVar16 + 0x30) +
               *pfVar18 * *local_70 * *(float *)(iVar17 + 0x38) +
               pfVar18[-4] * local_70[-4] * *(float *)(iVar16 + 0x38);
      local_68[0x24] = fVar11;
// ===== 00befd80 FUN_00befd80

/* AI guess (low): Constraint_ComputeLimitValue - switch on constraint type, clamps limit value */

void FUN_00befd80(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar5 = (int)param_1;
  switch(*(undefined1 *)((int)param_1 + 8)) {
  case 1:
    fVar1 = param_2[5];
    fVar2 = *(float *)((int)param_2[1] + 0xc) * fVar1 * *(float *)((int)param_1 + 0x1c);
    fVar3 = fVar1 - fVar2;
    fVar4 = *(float *)((int)param_1 + 0x20) * *(float *)((int)param_2[1] + 0xc);
    if (ABS(fVar3) <= fVar4) {
      param_1 = fVar1;
    }
    else {
      if (fVar3 <= 0.0) {
        fVar4 = -fVar4;
      }
      param_1 = fVar2 + fVar4;
    }
    fVar2 = -ABS(fVar1) - param_2[3];
    fVar1 = ABS(fVar1) - param_2[3];
    if (fVar2 <= param_1) {
      if (fVar1 < param_1) goto LAB_00befe60;
    }
    else {
      fVar1 = fVar2;
LAB_00befe60:
      param_1 = fVar1;
    }
    local_10 = (param_1 + param_2[4]) * *(float *)((int)param_2[1] + 0x10);
    local_8 = param_2[3];
    local_c = *(float *)(iVar5 + 0x10);
    local_4 = -local_c;
    param_1 = *(float *)(iVar5 + 0x14);
    local_14 = *(float *)(iVar5 + 0x18);
    goto LAB_00beff91;
  case 2:
    if (*(char *)((int)param_1 + 0x1c) == '\0') {
      local_10 = *(float *)((int)param_1 + 0x18);
    }
    else {
      local_10 = (param_2[5] + param_2[4]) * *(float *)((int)param_2[1] + 0x10);
    }
    local_8 = param_2[3];
    local_14 = *(float *)((int)param_1 + 0x14);
    param_1 = *(float *)((int)param_1 + 0x14);
    break;
  case 3:
    local_10 = 0.0;
    local_8 = param_2[5] + param_2[4];
    fVar1 = *(float *)param_2[1];
    param_1 = (1.0 / *param_2) * fVar1 * fVar1 * *(float *)((int)param_1 + 0x14);
    if (0.0 <= param_1) {
      if (1.0 < param_1) {
        param_1 = 1.0;
      }
    }
    else {
      param_1 = 0.0;
    }
    local_14 = *(float *)(iVar5 + 0x18) * fVar1 * (1.0 / *param_2);
    if (0.0 <= local_14) {
      if (1.0 < local_14) {
        local_14 = 1.0;
        break;
      }
// ===== 00bf02c0 FUN_00bf02c0

/* AI guess (low): Stream_EmitRecord9_00bf02c0 - writes float record with type byte 9 */

void FUN_00bf02c0(float *param_1,int param_2,int param_3,undefined4 *param_4)

{
  float fVar1;
  float *pfVar2;
  
  *(float *)(param_3 + 0xc) = *(float *)(param_2 + 8) * *param_1;
  pfVar2 = (float *)*param_4;
  *pfVar2 = *pfVar2 + 1.1920929e-07;
  *(undefined1 *)pfVar2 = 9;
  fVar1 = param_1[2];
  *param_4 = pfVar2 + 0x14;
  pfVar2[0xc] = fVar1 * *(float *)(param_2 + 4);
  pfVar2[0xd] = param_1[3] * *(float *)(param_2 + 4);
  pfVar2[0xe] = param_1[1];
  pfVar2[0xf] = param_1[4];
  pfVar2[0x10] = param_1[5];
  return;
}



// ===== 00bf0370 FUN_00bf0370

/* AI guess (low): Solver_ComputeImpulseScalar - Computes scalar impulse from inverse mass terms */

float10 FUN_00bf0370(int param_1,int param_2,float *param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_1 + 0x3c);
  fVar2 = *(float *)(param_2 + 0x3c);
  fVar3 = param_3[0xb];
  param_5 = (fVar2 * param_3[0xc] * *param_3 + param_3[0xc] * *param_3 * fVar1 +
             param_3[0x14] * param_3[8] * *(float *)(param_2 + 0x30) +
             param_3[0x10] * param_3[4] * *(float *)(param_1 + 0x30) +
             param_3[0xd] * param_3[1] * fVar2 + param_3[0xd] * param_3[1] * fVar1 +
             *(float *)(param_2 + 0x34) * param_3[0x15] * param_3[9] +
             *(float *)(param_1 + 0x34) * param_3[5] * param_3[0x11] +
            fVar2 * param_3[0xe] * param_3[2] + param_3[0xe] * param_3[2] * fVar1 +
            *(float *)(param_2 + 0x38) * param_3[0x16] * param_3[10] +
            *(float *)(param_1 + 0x38) * param_3[6] * param_3[0x12]) * param_5;
  param_4 = param_4 / (fVar3 * param_3[0x17] - param_5 * param_5);
  param_3[0xb] = param_4 * param_3[0x17];
  param_3[0x17] = fVar3 * param_4;
  return (float10)(-param_5 * param_4);
}



// ===== 00bf05c0 FUN_00bf05c0

/* AI guess (low): Reset_Fields_bf05c0 - Zeroes three fields of object */

void FUN_00bf05c0(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



// ===== 00bf06c0 FUN_00bf06c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Anim_EvaluateBoneTracks - evaluates bone animation tracks, body cut */

void FUN_00bf06c0(int param_1,int param_2,char param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  ushort uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  float10 fVar25;
  float local_130;
  float local_12c;
  float local_128;
  float local_114;
  float local_e8;
  float local_e4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  int local_b8;
  char local_b4;
  float local_90;
  float local_8c;
  float local_88;
  uint local_78;
  ushort *local_74;
  
  uVar19 = (uint)*(ushort *)(param_1 + 4);
  local_88 = 0.0;
  local_8c = 0.0;
  local_90 = 0.0;
  local_c4 = 0.0;
  local_c8 = 0.0;
  local_cc = 0.0;
  local_d0 = 0.0;
  local_bc = 0.0;
  fVar1 = (float)((uint)*(ushort *)(param_1 + 6) * 0x20 + 0x30 + param_1);
  fVar4 = 1.0 / (float)uVar19;
  pfVar24 = (float *)*param_4;
  iVar7 = *(int *)(param_2 + 0x34);
  iVar8 = *(int *)(param_2 + 0x30);
  if (param_3 != '\0') {
    uVar9 = *(undefined4 *)(param_2 + 0x54);
    *(short *)(pfVar24 + 1) = (short)*(undefined4 *)(param_2 + 0x50);
    local_e8._0_2_ = (undefined2)uVar9;
    *pfVar24 = *pfVar24 + 1.1920929e-07;
    *(undefined2 *)((int)pfVar24 + 6) = local_e8._0_2_;
    *(undefined1 *)pfVar24 = 1;
    pfVar24[2] = fVar1;
    *(undefined1 *)((int)pfVar24 + 1) = 0x14;
    pfVar24 = pfVar24 + 4;
  }
  local_b8 = 0;
  local_e8 = 0.0;
  local_78 = 1;
  if (uVar19 != 0) {
// ===== 00bf1ff0 FUN_00bf1ff0

/* AI guess (low): Quat_NormalizeAndCross - normalizes two vectors and computes cross product */

void FUN_00bf1ff0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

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
  float10 fVar10;
  float local_50;
  float local_4c;
  float local_48;
  
  fVar1 = *param_1;
  fVar2 = *param_2;
  fVar3 = param_1[1];
  fVar4 = param_2[1];
  fVar5 = param_1[2];
  fVar6 = param_2[2];
  fVar7 = param_1[3];
  fVar8 = param_2[3];
  fVar10 = (float10)_CIsqrt();
  if ((float)fVar10 <= 1e-16) {
    local_50 = *param_2;
    local_4c = param_2[1];
    local_48 = param_2[2];
    fVar9 = param_2[3];
  }
  else {
    fVar9 = 1.0 / (float)fVar10;
    local_50 = fVar9 * (fVar1 + fVar2);
    local_4c = fVar9 * (fVar3 + fVar4);
    local_48 = fVar9 * (fVar5 + fVar6);
    fVar9 = fVar9 * (fVar7 + fVar8);
  }
  fVar3 = local_4c * param_4[2] - local_48 * param_4[1];
  fVar2 = *param_4 * local_48 - local_50 * param_4[2];
  fVar1 = param_4[1] * local_50 - *param_4 * local_4c;
  fVar10 = (float10)Math_Atan2Approx(fVar2 * param_3[1] + *param_3 * fVar3 + param_3[2] * fVar1,
                                     param_3[2] * (fVar3 * local_4c - fVar2 * local_50) +
                                     param_3[1] * (fVar1 * local_50 - fVar3 * local_48) +
                                     *param_3 * (fVar2 * local_48 - fVar1 * local_4c));
  *param_6 = (float)fVar10;
  *param_5 = local_50;
  param_5[1] = local_4c;
  param_5[2] = local_48;
  param_5[3] = fVar9;
  return;
}



// ===== 00bf2260 FUN_00bf2260

/* AI guess (low): Math_ComputeLinearError - computes linear dot-product error term */

float10 FUN_00bf2260(float *param_1,int param_2,int param_3)

{
  return (float10)(param_1[3] -
                  (*(float *)(param_3 + 0x24) * param_1[9] + *(float *)(param_2 + 0x24) * param_1[5]
                   + param_1[1] * (*(float *)(param_2 + 0x14) - *(float *)(param_3 + 0x14)) +
                   *(float *)(param_3 + 0x20) * param_1[8] + *(float *)(param_2 + 0x20) * param_1[4]
                   + *param_1 * (*(float *)(param_2 + 0x10) - *(float *)(param_3 + 0x10)) +
                  *(float *)(param_3 + 0x28) * param_1[10] + *(float *)(param_2 + 0x28) * param_1[6]
                  + param_1[2] * (*(float *)(param_2 + 0x18) - *(float *)(param_3 + 0x18))));
}



// ===== 00bf2400 FUN_00bf2400

/* AI guess (low): Math_ComputePlaneDistanceSum - weighted sum of 14 products */

float10 FUN_00bf2400(float *param_1,int param_2,int param_3)

{
  return (float10)(param_1[3] -
                  ((*(float *)(param_2 + 0x14) * param_1[1] -
                   *(float *)(param_3 + 0x14) * param_1[5]) +
                   *(float *)(param_3 + 0x24) * param_1[0xd] +
                   *(float *)(param_2 + 0x24) * param_1[9] +
                   (*(float *)(param_2 + 0x10) * *param_1 - param_1[4] * *(float *)(param_3 + 0x10))
                   + *(float *)(param_3 + 0x20) * param_1[0xc] +
                     *(float *)(param_2 + 0x20) * param_1[8] +
                  (*(float *)(param_2 + 0x18) * param_1[2] - *(float *)(param_3 + 0x18) * param_1[6]
                  ) + *(float *)(param_3 + 0x28) * param_1[0xe] +
                      *(float *)(param_2 + 0x28) * param_1[10]));
}



// ===== 00bf2520 FUN_00bf2520

/* AI guess (low): Physics_ComputeProjectionTerms - computes two projection terms from body data */

void FUN_00bf2520(float *param_1,int param_2,int param_3,undefined4 param_4,float *param_5)

{
  *param_5 = param_1[3] -
             (*(float *)(param_3 + 0x24) * param_1[9] + *(float *)(param_2 + 0x24) * param_1[5] +
              param_1[1] * (*(float *)(param_2 + 0x14) - *(float *)(param_3 + 0x14)) +
              *(float *)(param_3 + 0x20) * param_1[8] + *(float *)(param_2 + 0x20) * param_1[4] +
              *param_1 * (*(float *)(param_2 + 0x10) - *(float *)(param_3 + 0x10)) +
             *(float *)(param_3 + 0x28) * param_1[10] + *(float *)(param_2 + 0x28) * param_1[6] +
             param_1[2] * (*(float *)(param_2 + 0x18) - *(float *)(param_3 + 0x18)));
  param_5[1] = param_1[0xf] -
               (*(float *)(param_3 + 0x24) * param_1[0x15] +
                *(float *)(param_2 + 0x24) * param_1[0x11] +
                param_1[0xd] * (*(float *)(param_2 + 0x14) - *(float *)(param_3 + 0x14)) +
                *(float *)(param_3 + 0x20) * param_1[0x14] +
                *(float *)(param_2 + 0x20) * param_1[0x10] +
                (*(float *)(param_2 + 0x10) - *(float *)(param_3 + 0x10)) * param_1[0xc] +
               *(float *)(param_3 + 0x28) * param_1[0x16] +
               *(float *)(param_2 + 0x28) * param_1[0x12] +
               param_1[0xe] * (*(float *)(param_2 + 0x18) - *(float *)(param_3 + 0x18)));
  return;
}



// ===== 00bf2700 FUN_00bf2700

/* AI guess (low): Unk_TransformFloats - Transforms floats via params */

void FUN_00bf2700(float *param_1,int param_2,int param_3,undefined4 param_4,float *param_5)

{
  *param_5 = param_1[3] -
             (*(float *)(param_3 + 0x24) * param_1[9] + *(float *)(param_2 + 0x24) * param_1[5] +
              param_1[1] * (*(float *)(param_2 + 0x14) - *(float *)(param_3 + 0x14)) +
              *(float *)(param_3 + 0x20) * param_1[8] + *(float *)(param_2 + 0x20) * param_1[4] +
              *param_1 * (*(float *)(param_2 + 0x10) - *(float *)(param_3 + 0x10)) +
             *(float *)(param_3 + 0x28) * param_1[10] + *(float *)(param_2 + 0x28) * param_1[6] +
             param_1[2] * (*(float *)(param_2 + 0x18) - *(float *)(param_3 + 0x18)));
  param_5[1] = param_1[0xf] -
               (*(float *)(param_3 + 0x24) * param_1[0x15] +
                *(float *)(param_2 + 0x24) * param_1[0x11] +
                param_1[0xd] * (*(float *)(param_2 + 0x14) - *(float *)(param_3 + 0x14)) +
                *(float *)(param_3 + 0x20) * param_1[0x14] +
                *(float *)(param_2 + 0x20) * param_1[0x10] +
                (*(float *)(param_2 + 0x10) - *(float *)(param_3 + 0x10)) * param_1[0xc] +
               *(float *)(param_3 + 0x28) * param_1[0x16] +
               *(float *)(param_2 + 0x28) * param_1[0x12] +
               param_1[0xe] * (*(float *)(param_2 + 0x18) - *(float *)(param_3 + 0x18)));
  param_5[2] = param_1[0x1f] -
               (*(float *)(param_3 + 0x24) * param_1[0x1d] +
                *(float *)(param_2 + 0x24) * param_1[0x19] +
                param_1[0x1c] * *(float *)(param_3 + 0x20) +
                *(float *)(param_2 + 0x20) * param_1[0x18] +
               *(float *)(param_3 + 0x28) * param_1[0x1e] +
               *(float *)(param_2 + 0x28) * param_1[0x1a]);
  return;
}



// ===== 00bf2c30 FUN_00bf2c30

/* AI guess (low): Physics_ApplyImpulse - accumulates impulse into two body velocity sets */

void FUN_00bf2c30(float param_1,float *param_2,int param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *(float *)(param_4 + 0x30);
  fVar2 = *(float *)(param_4 + 0x34);
  fVar3 = *(float *)(param_4 + 0x38);
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  fVar6 = param_2[4];
  fVar7 = param_2[5];
  fVar8 = param_2[6];
  *(float *)(param_3 + 0x20) =
       *(float *)(param_3 + 0x20) + *param_2 * param_1 * *(float *)(param_3 + 0x30);
  *(float *)(param_3 + 0x24) =
       *(float *)(param_3 + 0x24) + fVar4 * *(float *)(param_3 + 0x34) * param_1;
  *(float *)(param_3 + 0x28) =
       *(float *)(param_3 + 0x28) + fVar5 * *(float *)(param_3 + 0x38) * param_1;
  *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + fVar6 * fVar1 * param_1;
  *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar7 * fVar2 * param_1;
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar8 * fVar3 * param_1;
  *param_5 = param_1 + *param_5;
  return;
}



// ===== 00bf2ff0 FUN_00bf2ff0

/* AI guess (low): Unk_ComputeFloats - Computes floats with params */

void FUN_00bf2ff0(float param_1,float param_2,float *param_3,int param_4,int param_5,float *param_6)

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
  
  fVar1 = *(float *)(param_4 + 0x30);
  fVar2 = *(float *)(param_4 + 0x34);
  fVar3 = *(float *)(param_4 + 0x38);
  fVar12 = *(float *)(param_4 + 0x3c) * param_1;
  fVar4 = *(float *)(param_5 + 0x30);
  fVar5 = *(float *)(param_5 + 0x34);
  fVar6 = *(float *)(param_5 + 0x38);
  fVar13 = *(float *)(param_5 + 0x3c) * param_1;
  fVar7 = param_3[1];
  fVar8 = param_3[2];
  fVar9 = *param_3;
  fVar10 = param_3[1];
  fVar11 = param_3[2];
  *(float *)(param_4 + 0x10) = *(float *)(param_4 + 0x10) + fVar12 * *param_3;
  *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) + fVar12 * fVar7;
  *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) + fVar12 * fVar8;
  *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar13 * fVar9;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar13 * fVar10;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar13 * fVar11;
  fVar7 = param_3[5];
  fVar8 = param_3[6];
  fVar9 = param_3[8];
  fVar10 = param_3[9];
  fVar11 = param_3[10];
  *(float *)(param_4 + 0x20) = param_3[4] * param_1 * fVar1 + *(float *)(param_4 + 0x20);
  *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar7 * fVar2 * param_1;
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar8 * fVar3 * param_1;
  *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar9 * fVar4 * param_1;
  *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) + fVar10 * fVar5 * param_1;
  *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar11 * fVar6 * param_1;
  *param_6 = param_1 + *param_6;
  fVar1 = *(float *)(param_4 + 0x30);
  fVar2 = *(float *)(param_4 + 0x34);
  fVar3 = *(float *)(param_4 + 0x38);
  fVar12 = *(float *)(param_4 + 0x3c) * param_2;
  fVar4 = *(float *)(param_5 + 0x30);
  fVar5 = *(float *)(param_5 + 0x34);
  fVar6 = *(float *)(param_5 + 0x38);
  fVar13 = *(float *)(param_5 + 0x3c) * param_2;
  fVar7 = param_3[0xd];
  fVar8 = param_3[0xe];
  fVar9 = param_3[0xc];
  fVar10 = param_3[0xd];
  fVar11 = param_3[0xe];
  *(float *)(param_4 + 0x10) = *(float *)(param_4 + 0x10) + fVar12 * param_3[0xc];
  *(float *)(param_4 + 0x14) = fVar12 * fVar7 + *(float *)(param_4 + 0x14);
  *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) + fVar12 * fVar8;
  *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar13 * fVar9;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar13 * fVar10;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar13 * fVar11;
  fVar7 = param_3[0x11];
  fVar8 = param_3[0x12];
  fVar9 = param_3[0x14];
  fVar10 = param_3[0x15];
  fVar11 = param_3[0x16];
  *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + param_2 * fVar1 * param_3[0x10];
  *(float *)(param_4 + 0x24) = fVar7 * fVar2 * param_2 + *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar8 * fVar3 * param_2;
  *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar9 * fVar4 * param_2;
  *(float *)(param_5 + 0x24) = fVar10 * fVar5 * param_2 + *(float *)(param_5 + 0x24);
// ===== 00bf35d0 FUN_00bf35d0

/* AI guess (low): Physics_SolveChain - iterative solve across chain, body truncated */

void FUN_00bf35d0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  float *pfVar2;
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
  int iVar17;
  int iVar18;
  float *pfVar19;
  float *pfVar20;
  uint uVar21;
  int iVar22;
  float *pfVar23;
  int *piVar24;
  uint local_148;
  float *local_144;
  
  uVar21 = (uint)*(ushort *)(param_4 + 2);
  iVar1 = uVar21 * 0x40 + 0x14 + param_4;
  pfVar20 = (float *)(uVar21 * 0x30 + 0x10 + param_4);
  pfVar2 = (float *)(param_4 + 0x14 + uVar21 * 0x3c);
  pfVar2[-1] = 0.0;
  if (uVar21 != 0) {
    pfVar19 = (float *)(param_4 + 0x28);
    pfVar23 = pfVar2;
    local_148 = uVar21;
    local_144 = pfVar20;
    while( true ) {
      iVar22 = *(int *)((iVar1 - (int)pfVar2) + (int)pfVar23);
      iVar17 = iVar22 + param_3;
      iVar18 = *(int *)((iVar1 - (int)pfVar2) + 4 + (int)pfVar23) + param_3;
      local_148 = local_148 - 1;
      fVar4 = *(float *)(param_4 + 8) * *(float *)(param_1 + 0x40);
      fVar3 = *(float *)(param_4 + 0xc);
      *pfVar23 = ((*(float *)(param_4 + 8) * pfVar19[-3] -
                  ((*(float *)(iVar18 + 0x54) * pfVar19[3] + *(float *)(iVar17 + 0x54) * pfVar19[-1]
                   + (*(float *)(iVar17 + 0x44) - *(float *)(iVar18 + 0x44)) * pfVar19[-5]) * fVar4
                   + ((*(float *)(iVar18 + 0x24) - *(float *)(iVar18 + 0x54)) * pfVar19[3] +
                      (*(float *)(iVar17 + 0x24) - *(float *)(iVar17 + 0x54)) * pfVar19[-1] +
                     ((*(float *)(iVar17 + 0x14) - *(float *)(iVar17 + 0x44)) -
                     (*(float *)(iVar18 + 0x14) - *(float *)(iVar18 + 0x44))) * pfVar19[-5]) * fVar3
                   + fVar4 * (*(float *)(iVar18 + 0x50) * pfVar19[2] +
                              *(float *)(iVar17 + 0x50) * pfVar19[-2] +
                             (*(float *)(iVar17 + 0x40) - *(float *)(iVar18 + 0x40)) * pfVar19[-6])
                     + fVar3 * ((*(float *)(iVar18 + 0x20) - *(float *)(iVar18 + 0x50)) * pfVar19[2]
                                + (*(float *)(iVar17 + 0x20) - *(float *)(iVar17 + 0x50)) *
                                  pfVar19[-2] +
                               ((*(float *)(iVar22 + 0x10 + param_3) - *(float *)(iVar17 + 0x40)) -
                               (*(float *)(iVar18 + 0x10) - *(float *)(iVar18 + 0x40))) *
                               pfVar19[-6]) +
                  fVar4 * (*(float *)(iVar18 + 0x58) * pfVar19[4] +
                           *(float *)(iVar17 + 0x58) * *pfVar19 +
                          (*(float *)(iVar17 + 0x48) - *(float *)(iVar18 + 0x48)) * pfVar19[-4]) +
                  fVar3 * ((*(float *)(iVar18 + 0x28) - *(float *)(iVar18 + 0x58)) * pfVar19[4] +
                           (*(float *)(iVar17 + 0x28) - *(float *)(iVar17 + 0x58)) * *pfVar19 +
                          ((*(float *)(iVar17 + 0x18) - *(float *)(iVar17 + 0x48)) -
                          (*(float *)(iVar18 + 0x18) - *(float *)(iVar18 + 0x48))) * pfVar19[-4])))
                 - pfVar23[-1] * *local_144) / local_144[1];
      if (local_148 == 0) break;
      pfVar19 = pfVar19 + 0xc;
      pfVar23 = pfVar23 + 1;
      local_144 = local_144 + 3;
    }
  }
// ===== 00bf3cb0 FUN_00bf3cb0

/* AI guess (low): Solver_ComputeRowJacobian - solver row math over body pairs, jacobian terms */

void FUN_00bf3cb0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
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
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  float *local_3a4;
  int local_334;
  
  uVar18 = (uint)*(ushort *)(param_4 + 2);
  iVar1 = uVar18 * 0x130 + 0x20 + param_4;
  iVar20 = uVar18 * 0x120 + 0x20 + param_4;
  *(undefined4 *)(iVar20 + -4) = 0;
  iVar22 = uVar18 * 0x90 + 0x10 + param_4;
  *(undefined4 *)(iVar20 + -8) = 0;
  *(undefined4 *)(iVar20 + -0xc) = 0;
  *(undefined4 *)(iVar20 + -0x10) = 0;
  local_334 = 0;
  if (uVar18 != 0) {
    pfVar23 = (float *)(param_4 + 0x58);
    pfVar24 = (float *)(iVar22 + 0x50);
    pfVar25 = (float *)(iVar20 + -8);
    local_3a4 = (float *)(param_4 + 0x10);
    do {
      iVar19 = *(int *)(iVar1 + local_334 * 4) + param_3;
      iVar21 = *(int *)(iVar1 + 4 + local_334 * 4) + param_3;
      fVar8 = *(float *)(param_4 + 8) * *(float *)(param_1 + 0x40);
      fVar2 = *(float *)(param_4 + 0xc);
      fVar9 = *(float *)(param_4 + 8) * *(float *)(param_1 + 0x40);
      fVar3 = *(float *)(param_4 + 0xc);
      fVar10 = *(float *)(param_4 + 8) * *(float *)(param_1 + 0x40);
      fVar4 = *(float *)(param_4 + 0xc);
      fVar5 = pfVar25[-2];
      fVar6 = pfVar25[-1];
      fVar7 = *pfVar25;
      fVar2 = (*(float *)(param_4 + 8) * pfVar23[-0xf] -
              ((pfVar23[-9] * *(float *)(iVar21 + 0x54) + pfVar23[-0xd] * *(float *)(iVar19 + 0x54)
               + pfVar23[-0x11] * (*(float *)(iVar19 + 0x44) - *(float *)(iVar21 + 0x44))) * fVar8 +
               (pfVar23[-9] * (*(float *)(iVar21 + 0x24) - *(float *)(iVar21 + 0x54)) +
                pfVar23[-0xd] * (*(float *)(iVar19 + 0x24) - *(float *)(iVar19 + 0x54)) +
               pfVar23[-0x11] *
               ((*(float *)(iVar19 + 0x14) - *(float *)(iVar19 + 0x44)) -
               (*(float *)(iVar21 + 0x14) - *(float *)(iVar21 + 0x44)))) * fVar2 +
               fVar8 * (pfVar23[-10] * *(float *)(iVar21 + 0x50) +
                        pfVar23[-0xe] * *(float *)(iVar19 + 0x50) +
                       *local_3a4 * (*(float *)(iVar19 + 0x40) - *(float *)(iVar21 + 0x40))) +
               fVar2 * (pfVar23[-10] * (*(float *)(iVar21 + 0x20) - *(float *)(iVar21 + 0x50)) +
                        pfVar23[-0xe] * (*(float *)(iVar19 + 0x20) - *(float *)(iVar19 + 0x50)) +
                       *local_3a4 *
                       ((*(float *)(iVar19 + 0x10) - *(float *)(iVar19 + 0x40)) -
                       (*(float *)(iVar21 + 0x10) - *(float *)(iVar21 + 0x40)))) +
              fVar8 * (pfVar23[-8] * *(float *)(iVar21 + 0x58) +
                       pfVar23[-0xc] * *(float *)(iVar19 + 0x58) +
                      pfVar23[-0x10] * (*(float *)(iVar19 + 0x48) - *(float *)(iVar21 + 0x48))) +
              fVar2 * (pfVar23[-8] * (*(float *)(iVar21 + 0x28) - *(float *)(iVar21 + 0x58)) +
// ===== 00bf5220 FUN_00bf5220

/* AI guess (low): Records_ClearByType - loops 0x80-byte records clearing by type byte */

undefined4 FUN_00bf5220(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  code *pcVar6;
  undefined4 uVar7;
  char *pcVar8;
  
  fVar2 = *(float *)(param_1 + 0x10);
  fVar3 = *(float *)(param_1 + 0x14);
  fVar4 = *(float *)(param_1 + 0x18);
  fVar5 = *(float *)(param_1 + 0x1c);
  if (param_3 == (char *)0x0) {
    param_3 = (char *)0xffffffff;
  }
  do {
    while( true ) {
      if (param_3 <= param_2) {
        return 1;
      }
      cVar1 = *param_2;
      if (cVar1 == '\0') break;
      if (cVar1 != '\x01') {
        if (cVar1 == '\x02') {
          return 1;
        }
        pcVar6 = (code *)swi(3);
        uVar7 = (*pcVar6)();
        return uVar7;
      }
      param_2[0x4c] = '\0';
      param_2[0x4d] = '\0';
      param_2[0x4e] = '\0';
      param_2[0x4f] = '\0';
      param_2[0x48] = '\0';
      param_2[0x49] = '\0';
      param_2[0x4a] = '\0';
      param_2[0x4b] = '\0';
      param_2[0x44] = '\0';
      param_2[0x45] = '\0';
      param_2[0x46] = '\0';
      param_2[0x47] = '\0';
      param_2[0x40] = '\0';
      param_2[0x41] = '\0';
      param_2[0x42] = '\0';
      param_2[0x43] = '\0';
      param_2[0x5c] = '\0';
      param_2[0x5d] = '\0';
      param_2[0x5e] = '\0';
      param_2[0x5f] = '\0';
      param_2[0x58] = '\0';
      param_2[0x59] = '\0';
      param_2[0x5a] = '\0';
      param_2[0x5b] = '\0';
      param_2[0x54] = '\0';
      param_2[0x55] = '\0';
      param_2[0x56] = '\0';
      param_2[0x57] = '\0';
      param_2[0x50] = '\0';
      param_2[0x51] = '\0';
      param_2[0x52] = '\0';
      param_2[0x53] = '\0';
      param_2 = param_2 + 0x80;
    }
    pcVar8 = param_2 + 0x48;
    while( true ) {
      pcVar8[4] = '\0';
      pcVar8[5] = '\0';
      pcVar8[6] = '\0';
      pcVar8[7] = '\0';
      param_2 = param_2 + 0x80;
      pcVar8[0] = '\0';
      pcVar8[1] = '\0';
// ===== 00bf5330 FUN_00bf5330

/* AI guess (low): Physics_ApplyCollisionBlend - accumulates collision contact results */

undefined4 FUN_00bf5330(float *param_1,int param_2,char *param_3,char *param_4,undefined1 *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  byte bVar16;
  float *pfVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  char *local_64;
  
  fVar5 = param_1[4];
  fVar6 = param_1[5];
  fVar10 = param_1[0x4e] * param_1[0x10];
  fVar7 = param_1[6];
  fVar8 = param_1[7];
  *param_5 = 0;
  bVar9 = (int)param_1[0x4b] + -1 <= param_2;
  if (bVar9) {
    *param_5 = 1;
  }
  local_64 = param_4;
  if (param_4 == (char *)0x0) {
    local_64 = (char *)0xffffffff;
  }
joined_r0x00bf53b5:
  while( true ) {
    if (local_64 <= param_3) {
      return 1;
    }
    cVar4 = *param_3;
    if (cVar4 == '\0') break;
    if (cVar4 == '\x01') {
      fVar3 = *(float *)(param_3 + 0x10) - *(float *)(param_3 + 0x40);
      fVar11 = *(float *)(param_3 + 0x14) - *(float *)(param_3 + 0x44);
      fVar12 = *(float *)(param_3 + 0x18) - *(float *)(param_3 + 0x48);
      fVar13 = *(float *)(param_3 + 0x1c) - *(float *)(param_3 + 0x4c);
      local_b0 = *(float *)(param_3 + 0x20) - *(float *)(param_3 + 0x50);
      local_ac = *(float *)(param_3 + 0x24) - *(float *)(param_3 + 0x54);
      local_a8 = *(float *)(param_3 + 0x28) - *(float *)(param_3 + 0x58);
      local_a4 = *(float *)(param_3 + 0x2c) - *(float *)(param_3 + 0x5c);
      fVar2 = param_1[0xc];
      *(float *)(param_3 + 0x40) = *(float *)(param_3 + 0x40) + fVar3 * fVar2;
      *(float *)(param_3 + 0x44) = *(float *)(param_3 + 0x44) + fVar11 * fVar2;
      *(float *)(param_3 + 0x48) = fVar12 * fVar2 + *(float *)(param_3 + 0x48);
      *(float *)(param_3 + 0x4c) = *(float *)(param_3 + 0x4c) + fVar13 * fVar2;
      fVar2 = param_1[0xc];
      *(float *)(param_3 + 0x50) = fVar2 * local_b0 + *(float *)(param_3 + 0x50);
      *(float *)(param_3 + 0x54) = local_ac * fVar2 + *(float *)(param_3 + 0x54);
// ===== 00bf5d30 FUN_00bf5d30

/* AI guess (low): Physics_StepSolverPass - large per-body solver pass with arrays */

void FUN_00bf5d30(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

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
  byte bVar23;
  float *pfVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  float *local_1cc;
  float *local_1c8;
  int local_1c4;
  undefined4 local_1c0;
  uint local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  
  local_1b8 = *(undefined4 *)(param_4 + 0x18);
  local_1b4 = *(undefined4 *)(param_4 + 0x1c);
  local_1c0 = param_1;
  local_1bc = (uint)*(ushort *)(param_4 + 4);
  local_1b0 = param_4 + 0x20;
  local_1ac = local_1bc * 0x90 + 0x20 + param_4;
  local_1a8 = local_1bc * 0x4f0 + 0x40 + param_4;
  local_1a4 = param_3;
  local_1a0 = local_1bc * 0xf0 + 0x20 + param_4;
  local_19c = local_1bc * 0x4f4 + 0x44 + param_4;
  local_198 = local_1bc * 0x4b0 + 0x20 + param_4;
  local_194 = local_1bc * 0x4d0 + 0x40 + param_4;
  iVar28 = 0;
  if (local_1bc != 0) {
    pfVar24 = (float *)(local_1ac + 0x3c);
    iVar27 = 0;
    do {
      iVar28 = iVar28 + 1;
      pfVar24[-8] = *(float *)(iVar27 + 0xc + local_19c) * *(float *)(param_2 + 4) + pfVar24[-8];
      *pfVar24 = *(float *)(iVar27 + 0x20 + local_19c) * *(float *)(param_2 + 4) + *pfVar24;
      pfVar24[8] = *(float *)(iVar27 + 0x34 + local_19c) * *(float *)(param_2 + 4) + pfVar24[8];
      pfVar24 = pfVar24 + 0x18;
      iVar27 = iVar27 + 0x40;
    } while (iVar28 < (int)local_1bc);
  }
  FUN_00bec940(&local_1c0,local_194);
  iVar28 = 0;
  if (0 < (int)local_1bc) {
    do {
// ===== 00bfc200 FUN_00bfc200

/* AI guess (low): Img_BlendPixelRows - Blends pixel rows with per-channel math, body cut */

undefined4 FUN_00bfc200(float *param_1,float *param_2,char *param_3,float *param_4)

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
  char cVar12;
  code *pcVar13;
  float fVar14;
  byte bVar15;
  undefined4 uVar16;
  char *pcVar17;
  int iVar18;
  float *pfVar19;
  float *pfVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  float *pfVar26;
  float *pfVar27;
  byte bVar28;
  byte bVar29;
  char *pcVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  char *pcVar35;
  float10 fVar36;
  float *local_d64;
  float *local_d60;
  float *local_d5c;
  float *local_d58;
  undefined1 uStack_d53;
  undefined1 uStack_d52;
  undefined1 uStack_d51;
  undefined1 uStack_d50;
  undefined1 uStack_d4f;
  undefined1 uStack_d4e;
  undefined1 uStack_d4d;
  undefined1 uStack_d4c;
  undefined1 uStack_d4b;
  undefined1 uStack_d4a;
  undefined1 uStack_d49;
  float local_d48;
  float local_d44;
  float fStack_d40;
  float fStack_d3c;
  float fStack_d38;
  float fStack_d34;
  float fStack_d30;
  float fStack_d2c;
  float fStack_d28;
  float fStack_d24;
  int local_d14;
  float fStack_d10;
  float fStack_d0c;
  float fStack_d08;
  float fStack_d04;
  float fStack_d00;
  float fStack_cfc;
  float fStack_cf8;
  float fStack_cf4;
  float fStack_cf0;
  float fStack_cec;
  float fStack_ce8;
  float local_ce0;
// ===== 00c02460 FUN_00c02460

/* AI guess (low): Physics_BuildJacobian - builds large Jacobian row from body transforms */

undefined4
FUN_00c02460(int param_1,int param_2,int param_3,float *param_4,int param_5,float *param_6)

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
  char cVar13;
  code *pcVar14;
  char *pcVar15;
  int iVar16;
  undefined4 uVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  int iVar21;
  float10 fVar22;
  float *local_cd0;
  float *local_ccc;
  float *local_cc8;
  float *local_cc4;
  undefined1 uStack_cbe;
  undefined1 uStack_cbd;
  undefined1 uStack_cbc;
  undefined1 uStack_cbb;
  undefined1 uStack_cba;
  undefined1 uStack_cb9;
  undefined1 uStack_cb8;
  undefined1 uStack_cb7;
  undefined1 uStack_cb6;
  undefined1 uStack_cb5;
  float local_cb4;
  float local_cb0;
  float local_cac;
  float local_ca8;
  float fStack_ca0;
  float fStack_c9c;
  float fStack_c98;
  float fStack_c90;
  float fStack_c8c;
  float fStack_c88;
  float fStack_c80;
  float fStack_c7c;
  float fStack_c78;
  float fStack_c70;
  float fStack_c6c;
  float fStack_c68;
  float fStack_c60;
  float fStack_c5c;
  float fStack_c58;
  float fStack_c50;
  float fStack_c4c;
  float fStack_c48;
  float fStack_c40;
  float fStack_c3c;
  float fStack_c38;
  float fStack_c30;
  float fStack_c2c;
  float fStack_c28;
  float local_c20;
  float local_c1c;
  float local_c18;
  float fStack_c10;
  float fStack_c0c;
  float fStack_c08;
  float fStack_c00;
  float fStack_bfc;
  float fStack_bf8;
// ===== 00c07aa0 FUN_00c07aa0

/* AI guess (low): Unk_CallSelfNoop - Structural only, self-call */

void FUN_00c07aa0(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,int param_5,
                 float *param_6)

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
  
  fVar13 = param_3[3] -
           (*(float *)(param_5 + 0x20) * param_3[8] + *(float *)(param_4 + 0x20) * param_3[4] +
            *param_3 * (*(float *)(param_4 + 0x10) - *(float *)(param_5 + 0x10)) +
            *(float *)(param_5 + 0x24) * param_3[9] + *(float *)(param_4 + 0x24) * param_3[5] +
            (*(float *)(param_4 + 0x14) - *(float *)(param_5 + 0x14)) * param_3[1] +
           *(float *)(param_5 + 0x28) * param_3[10] + *(float *)(param_4 + 0x28) * param_3[6] +
           param_3[2] * (*(float *)(param_4 + 0x18) - *(float *)(param_5 + 0x18)));
  fVar12 = fVar13 - param_3[0xc];
  if (0.0 < fVar12) {
    fVar12 = fVar12 * param_3[7];
    fVar1 = *(float *)(param_4 + 0x30);
    fVar2 = *(float *)(param_4 + 0x34);
    fVar3 = *(float *)(param_4 + 0x38);
    fVar14 = *(float *)(param_4 + 0x3c) * fVar12;
    fVar4 = *(float *)(param_5 + 0x30);
    fVar5 = *(float *)(param_5 + 0x34);
    fVar6 = *(float *)(param_5 + 0x38);
    fVar15 = *(float *)(param_5 + 0x3c) * fVar12;
    fVar7 = param_3[1];
    fVar8 = param_3[2];
    fVar9 = *param_3;
    fVar10 = param_3[1];
    fVar11 = param_3[2];
    *(float *)(param_4 + 0x10) = *(float *)(param_4 + 0x10) + fVar14 * *param_3;
    *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) + fVar14 * fVar7;
    *(float *)(param_4 + 0x18) = fVar14 * fVar8 + *(float *)(param_4 + 0x18);
    *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar15 * fVar9;
    *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar15 * fVar10;
    *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar15 * fVar11;
    fVar7 = param_3[5];
    fVar8 = param_3[6];
    fVar9 = param_3[8];
    fVar10 = param_3[9];
    fVar11 = param_3[10];
    *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + param_3[4] * fVar12 * fVar1;
    *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar7 * fVar2 * fVar12;
    *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar8 * fVar3 * fVar12;
    *(float *)(param_5 + 0x20) = fVar4 * fVar12 * fVar9 + *(float *)(param_5 + 0x20);
    *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) + fVar10 * fVar5 * fVar12;
    *(float *)(param_5 + 0x28) = fVar11 * fVar6 * fVar12 + *(float *)(param_5 + 0x28);
    *param_6 = fVar12 + *param_6;
  }
  fVar13 = fVar13 - param_3[0xd];
  if (0.0 <= fVar13) {
    return;
  }
  fVar13 = fVar13 * param_3[7];
  fVar12 = *(float *)(param_4 + 0x30);
  fVar1 = *(float *)(param_4 + 0x34);
  fVar2 = *(float *)(param_4 + 0x38);
  fVar11 = *(float *)(param_4 + 0x3c) * fVar13;
  fVar3 = *(float *)(param_5 + 0x30);
  fVar4 = *(float *)(param_5 + 0x34);
  fVar5 = *(float *)(param_5 + 0x38);
  fVar14 = *(float *)(param_5 + 0x3c) * fVar13;
  fVar6 = param_3[1];
  fVar7 = param_3[2];
// ===== 00c07e90 FUN_00c07e90

/* AI guess (low): Obj_ProcessTransform - Processes transform values */

void FUN_00c07e90(int param_1,undefined4 param_2,float *param_3,int param_4,int param_5,
                 float *param_6)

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
  
  fVar9 = param_3[10] * *(float *)(param_1 + 0x40);
  fVar1 = *(float *)(param_1 + 8);
  fVar1 = param_3[10] * param_3[7] -
          ((param_3[5] * *(float *)(param_5 + 0x54) + *(float *)(param_4 + 0x54) * param_3[1]) *
           fVar9 + (param_3[5] * (*(float *)(param_5 + 0x24) - *(float *)(param_5 + 0x54)) +
                   param_3[1] * (*(float *)(param_4 + 0x24) - *(float *)(param_4 + 0x54))) * fVar1 +
           fVar9 * (param_3[4] * *(float *)(param_5 + 0x50) + *param_3 * *(float *)(param_4 + 0x50))
           + fVar1 * (param_3[4] * (*(float *)(param_5 + 0x20) - *(float *)(param_5 + 0x50)) +
                     *param_3 * (*(float *)(param_4 + 0x20) - *(float *)(param_4 + 0x50))) +
          fVar9 * (param_3[6] * *(float *)(param_5 + 0x58) + *(float *)(param_4 + 0x58) * param_3[2]
                  ) +
          fVar1 * (param_3[6] * (*(float *)(param_5 + 0x28) - *(float *)(param_5 + 0x58)) +
                  (*(float *)(param_4 + 0x28) - *(float *)(param_4 + 0x58)) * param_3[2]));
  fVar9 = fVar1 - param_3[8];
  if (0.0 < fVar9) {
    fVar9 = fVar9 * param_3[3];
    fVar1 = *(float *)(param_5 + 0x30);
    fVar2 = *(float *)(param_5 + 0x34);
    fVar3 = *(float *)(param_5 + 0x38);
    fVar4 = param_3[1];
    fVar5 = param_3[2];
    fVar6 = param_3[4];
    fVar7 = param_3[5];
    fVar8 = param_3[6];
    *(float *)(param_4 + 0x20) =
         *(float *)(param_4 + 0x20) + *param_3 * fVar9 * *(float *)(param_4 + 0x30);
    *(float *)(param_4 + 0x24) =
         *(float *)(param_4 + 0x24) + *(float *)(param_4 + 0x34) * fVar9 * fVar4;
    *(float *)(param_4 + 0x28) =
         *(float *)(param_4 + 0x38) * fVar9 * fVar5 + *(float *)(param_4 + 0x28);
    *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar1 * fVar9 * fVar6;
    *(float *)(param_5 + 0x24) = fVar7 * fVar2 * fVar9 + *(float *)(param_5 + 0x24);
    *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar8 * fVar3 * fVar9;
    *param_6 = fVar9 + *param_6;
    return;
  }
  fVar1 = fVar1 - param_3[9];
  if (fVar1 < 0.0) {
    fVar1 = fVar1 * param_3[3];
    fVar9 = *(float *)(param_5 + 0x30);
    fVar2 = *(float *)(param_5 + 0x34);
    fVar3 = *(float *)(param_5 + 0x38);
    fVar4 = param_3[1];
    fVar5 = param_3[2];
    fVar6 = param_3[4];
    fVar7 = param_3[5];
    fVar8 = param_3[6];
    *(float *)(param_4 + 0x20) =
         *(float *)(param_4 + 0x20) + *param_3 * fVar1 * *(float *)(param_4 + 0x30);
    *(float *)(param_4 + 0x24) =
         *(float *)(param_4 + 0x24) + *(float *)(param_4 + 0x34) * fVar1 * fVar4;
    *(float *)(param_4 + 0x28) =
         *(float *)(param_4 + 0x38) * fVar1 * fVar5 + *(float *)(param_4 + 0x28);
    *(float *)(param_5 + 0x20) = fVar6 * fVar9 * fVar1 + *(float *)(param_5 + 0x20);
    *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) + fVar7 * fVar2 * fVar1;
    *(float *)(param_5 + 0x28) = fVar8 * fVar3 * fVar1 + *(float *)(param_5 + 0x28);
    *param_6 = fVar1 + *param_6;
    return;
  }
  return;
}


// ===== 00c084c0 FUN_00c084c0

/* AI guess (low): Physics_ApplyPairImpulse - applies matrix-weighted impulse to two bodies */

void FUN_00c084c0(int param_1,undefined4 param_2,float *param_3,int param_4,int param_5,
                 float *param_6)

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
  
  fVar2 = param_3[0xc] * *(float *)(param_1 + 0x40);
  fVar1 = param_3[0xd];
  fVar12 = (param_3[0xc] * param_3[3] -
           ((param_3[9] * *(float *)(param_5 + 0x54) + param_3[5] * *(float *)(param_4 + 0x54) +
            param_3[1] * (*(float *)(param_4 + 0x44) - *(float *)(param_5 + 0x44))) * fVar2 +
            (param_3[9] * (*(float *)(param_5 + 0x24) - *(float *)(param_5 + 0x54)) +
             param_3[5] * (*(float *)(param_4 + 0x24) - *(float *)(param_4 + 0x54)) +
            param_3[1] *
            ((*(float *)(param_4 + 0x14) - *(float *)(param_4 + 0x44)) -
            (*(float *)(param_5 + 0x14) - *(float *)(param_5 + 0x44)))) * fVar1 +
            fVar2 * (param_3[8] * *(float *)(param_5 + 0x50) +
                     param_3[4] * *(float *)(param_4 + 0x50) +
                    *param_3 * (*(float *)(param_4 + 0x40) - *(float *)(param_5 + 0x40))) +
            fVar1 * (param_3[8] * (*(float *)(param_5 + 0x20) - *(float *)(param_5 + 0x50)) +
                     (*(float *)(param_4 + 0x20) - *(float *)(param_4 + 0x50)) * param_3[4] +
                    *param_3 *
                    ((*(float *)(param_4 + 0x10) - *(float *)(param_4 + 0x40)) -
                    (*(float *)(param_5 + 0x10) - *(float *)(param_5 + 0x40)))) +
           fVar2 * (param_3[10] * *(float *)(param_5 + 0x58) +
                    param_3[6] * *(float *)(param_4 + 0x58) +
                   param_3[2] * (*(float *)(param_4 + 0x48) - *(float *)(param_5 + 0x48))) +
           fVar1 * (param_3[10] * (*(float *)(param_5 + 0x28) - *(float *)(param_5 + 0x58)) +
                    param_3[6] * (*(float *)(param_4 + 0x28) - *(float *)(param_4 + 0x58)) +
                   param_3[2] *
                   ((*(float *)(param_4 + 0x18) - *(float *)(param_4 + 0x48)) -
                   (*(float *)(param_5 + 0x18) - *(float *)(param_5 + 0x48)))))) * param_3[7];
  fVar1 = *(float *)(param_4 + 0x30);
  fVar2 = *(float *)(param_4 + 0x34);
  fVar3 = *(float *)(param_4 + 0x38);
  fVar13 = *(float *)(param_4 + 0x3c) * fVar12;
  fVar4 = *(float *)(param_5 + 0x30);
  fVar5 = *(float *)(param_5 + 0x34);
  fVar6 = *(float *)(param_5 + 0x38);
  fVar14 = *(float *)(param_5 + 0x3c) * fVar12;
  fVar7 = param_3[1];
  fVar8 = param_3[2];
  fVar9 = *param_3;
  fVar10 = param_3[1];
  fVar11 = param_3[2];
  *(float *)(param_4 + 0x10) = fVar13 * *param_3 + *(float *)(param_4 + 0x10);
  *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) + fVar7 * fVar13;
  *(float *)(param_4 + 0x18) = fVar13 * fVar8 + *(float *)(param_4 + 0x18);
  *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar14 * fVar9;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar10 * fVar14;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar14 * fVar11;
  fVar7 = param_3[5];
  fVar8 = param_3[6];
  fVar9 = param_3[8];
  fVar10 = param_3[9];
  fVar11 = param_3[10];
  *(float *)(param_4 + 0x20) = param_3[4] * fVar12 * fVar1 + *(float *)(param_4 + 0x20);
  *(float *)(param_4 + 0x24) = fVar7 * fVar2 * fVar12 + *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar8 * fVar3 * fVar12;
  *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar9 * fVar12 * fVar4;
  *(float *)(param_5 + 0x24) = fVar10 * fVar5 * fVar12 + *(float *)(param_5 + 0x24);
  *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar11 * fVar6 * fVar12;
  *param_6 = fVar12 + *param_6;
  return;
// ===== 00c08d30 FUN_00c08d30

/* AI guess (low): Physics_ApplyImpulsePair - Applies impulse to two bodies, updates velocities */

void FUN_00c08d30(undefined4 param_1,float *param_2,int param_3,int param_4,float *param_5)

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
  
  fVar12 = (param_2[3] -
           ((*(float *)(param_3 + 0x14) * param_2[1] - *(float *)(param_4 + 0x14) * param_2[5]) +
            *(float *)(param_4 + 0x24) * param_2[0xd] + *(float *)(param_3 + 0x24) * param_2[9] +
            (*(float *)(param_3 + 0x10) * *param_2 - param_2[4] * *(float *)(param_4 + 0x10)) +
            *(float *)(param_4 + 0x20) * param_2[0xc] + *(float *)(param_3 + 0x20) * param_2[8] +
           (*(float *)(param_3 + 0x18) * param_2[2] - *(float *)(param_4 + 0x18) * param_2[6]) +
           *(float *)(param_4 + 0x28) * param_2[0xe] + *(float *)(param_3 + 0x28) * param_2[10])) *
           param_2[0xb];
  fVar1 = *(float *)(param_3 + 0x30);
  fVar2 = *(float *)(param_3 + 0x34);
  fVar3 = *(float *)(param_3 + 0x38);
  fVar13 = *(float *)(param_3 + 0x3c) * fVar12;
  fVar4 = *(float *)(param_4 + 0x30);
  fVar5 = *(float *)(param_4 + 0x34);
  fVar6 = *(float *)(param_4 + 0x38);
  fVar14 = *(float *)(param_4 + 0x3c) * fVar12;
  fVar7 = param_2[1];
  fVar8 = param_2[2];
  fVar9 = param_2[4];
  fVar10 = param_2[5];
  fVar11 = param_2[6];
  *(float *)(param_3 + 0x10) = *(float *)(param_3 + 0x10) + fVar13 * *param_2;
  *(float *)(param_3 + 0x14) = fVar13 * fVar7 + *(float *)(param_3 + 0x14);
  *(float *)(param_3 + 0x18) = *(float *)(param_3 + 0x18) + fVar13 * fVar8;
  *(float *)(param_4 + 0x10) = *(float *)(param_4 + 0x10) - fVar14 * fVar9;
  *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) - fVar10 * fVar14;
  *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) - fVar14 * fVar11;
  fVar7 = param_2[9];
  fVar8 = param_2[10];
  fVar9 = param_2[0xc];
  fVar10 = param_2[0xd];
  fVar11 = param_2[0xe];
  *(float *)(param_3 + 0x20) = *(float *)(param_3 + 0x20) + param_2[8] * fVar12 * fVar1;
  *(float *)(param_3 + 0x24) = *(float *)(param_3 + 0x24) + fVar7 * fVar2 * fVar12;
  *(float *)(param_3 + 0x28) = fVar8 * fVar3 * fVar12 + *(float *)(param_3 + 0x28);
  *(float *)(param_4 + 0x20) = fVar9 * fVar12 * fVar4 + *(float *)(param_4 + 0x20);
  *(float *)(param_4 + 0x24) = fVar10 * fVar5 * fVar12 + *(float *)(param_4 + 0x24);
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar11 * fVar6 * fVar12;
  *param_5 = fVar12 + *param_5;
  return;
}



// ===== 00c08fa0 FUN_00c08fa0

/* AI guess (low): Obj_ProcessNaNGuard - Processes values guarding NaN */

void FUN_00c08fa0(undefined4 param_1,float *param_2,int param_3,int param_4,float *param_5)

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
  
  fVar1 = param_2[3] -
          (*(float *)(param_4 + 0x24) * param_2[9] + *(float *)(param_3 + 0x24) * param_2[5] +
           (*(float *)(param_3 + 0x14) - *(float *)(param_4 + 0x14)) * param_2[1] +
           *(float *)(param_4 + 0x20) * param_2[8] + *(float *)(param_3 + 0x20) * param_2[4] +
           *param_2 * (*(float *)(param_3 + 0x10) - *(float *)(param_4 + 0x10)) +
          *(float *)(param_4 + 0x28) * param_2[10] + *(float *)(param_3 + 0x28) * param_2[6] +
          param_2[2] * (*(float *)(param_3 + 0x18) - *(float *)(param_4 + 0x18)));
  fVar2 = param_2[0xf] -
          (*(float *)(param_4 + 0x24) * param_2[0x15] + *(float *)(param_3 + 0x24) * param_2[0x11] +
           param_2[0xd] * (*(float *)(param_3 + 0x14) - *(float *)(param_4 + 0x14)) +
           *(float *)(param_4 + 0x20) * param_2[0x14] + param_2[0x10] * *(float *)(param_3 + 0x20) +
           param_2[0xc] * (*(float *)(param_3 + 0x10) - *(float *)(param_4 + 0x10)) +
          *(float *)(param_4 + 0x28) * param_2[0x16] + *(float *)(param_3 + 0x28) * param_2[0x12] +
          param_2[0xe] * (*(float *)(param_3 + 0x18) - *(float *)(param_4 + 0x18)));
  fVar12 = fVar2 * param_2[0x18] + fVar1 * param_2[0xb];
  fVar13 = fVar1 * param_2[0x18] + param_2[0x17] * fVar2;
  if (fVar12 <= 0.0) {
    fVar2 = param_2[0x13] * fVar2;
    if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
      fVar1 = *(float *)(param_3 + 0x30);
      fVar12 = *(float *)(param_3 + 0x34);
      fVar13 = *(float *)(param_3 + 0x38);
      fVar11 = *(float *)(param_3 + 0x3c) * fVar2;
      fVar3 = *(float *)(param_4 + 0x30);
      fVar4 = *(float *)(param_4 + 0x34);
      fVar5 = *(float *)(param_4 + 0x38);
      fVar14 = *(float *)(param_4 + 0x3c) * fVar2;
      fVar6 = param_2[0xd];
      fVar7 = param_2[0xe];
      fVar8 = param_2[0xc];
      fVar9 = param_2[0xd];
      fVar10 = param_2[0xe];
      *(float *)(param_3 + 0x10) = fVar11 * param_2[0xc] + *(float *)(param_3 + 0x10);
      *(float *)(param_3 + 0x14) = fVar11 * fVar6 + *(float *)(param_3 + 0x14);
      *(float *)(param_3 + 0x18) = fVar11 * fVar7 + *(float *)(param_3 + 0x18);
      *(float *)(param_4 + 0x10) = *(float *)(param_4 + 0x10) - fVar14 * fVar8;
      *(float *)(param_4 + 0x14) = *(float *)(param_4 + 0x14) - fVar14 * fVar9;
      *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) - fVar14 * fVar10;
      fVar6 = param_2[0x11];
      fVar7 = param_2[0x12];
      fVar8 = param_2[0x14];
      fVar9 = param_2[0x15];
      fVar10 = param_2[0x16];
      *(float *)(param_3 + 0x20) = param_2[0x10] * fVar1 * fVar2 + *(float *)(param_3 + 0x20);
      *(float *)(param_3 + 0x24) = fVar6 * fVar12 * fVar2 + *(float *)(param_3 + 0x24);
      *(float *)(param_3 + 0x28) = fVar7 * fVar13 * fVar2 + *(float *)(param_3 + 0x28);
      *(float *)(param_4 + 0x20) = fVar8 * fVar3 * fVar2 + *(float *)(param_4 + 0x20);
      *(float *)(param_4 + 0x24) = fVar9 * fVar4 * fVar2 + *(float *)(param_4 + 0x24);
      *(float *)(param_4 + 0x28) = fVar10 * fVar5 * fVar2 + *(float *)(param_4 + 0x28);
      param_5[1] = fVar2 + param_5[1];
      return;
    }
  }
  else if (0.0 < fVar13) {
    fVar1 = *(float *)(param_3 + 0x30);
    fVar2 = *(float *)(param_3 + 0x34);
    fVar3 = *(float *)(param_3 + 0x38);
    fVar14 = *(float *)(param_3 + 0x3c) * fVar12;
// ===== 00c0a2e0 FUN_00c0a2e0

/* AI guess (low): Physics_ApplyImpulsePair - applies impulse to two bodies */

void FUN_00c0a2e0(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,int param_5,
                 float *param_6)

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
  
  fVar12 = (param_3[3] -
           (*(float *)(param_5 + 0x24) * param_3[9] + *(float *)(param_4 + 0x24) * param_3[5] +
            (*(float *)(param_4 + 0x14) - *(float *)(param_5 + 0x14)) * param_3[1] +
            *(float *)(param_5 + 0x20) * param_3[8] + *(float *)(param_4 + 0x20) * param_3[4] +
            *param_3 * (*(float *)(param_4 + 0x10) - *(float *)(param_5 + 0x10)) +
           *(float *)(param_5 + 0x28) * param_3[10] + *(float *)(param_4 + 0x28) * param_3[6] +
           param_3[2] * (*(float *)(param_4 + 0x18) - *(float *)(param_5 + 0x18)))) * param_3[7];
  if (ABS(fVar12) <= param_3[0xc]) {
    param_6[1] = 1.0;
  }
  else {
    fVar1 = param_3[0xc] / ABS(fVar12);
    fVar12 = fVar1 * fVar12;
    param_6[1] = fVar1;
  }
  fVar1 = *(float *)(param_4 + 0x30);
  fVar2 = *(float *)(param_4 + 0x34);
  fVar3 = *(float *)(param_4 + 0x38);
  fVar13 = *(float *)(param_4 + 0x3c) * fVar12;
  fVar4 = *(float *)(param_5 + 0x30);
  fVar5 = *(float *)(param_5 + 0x34);
  fVar6 = *(float *)(param_5 + 0x38);
  fVar14 = *(float *)(param_5 + 0x3c) * fVar12;
  fVar7 = param_3[1];
  fVar8 = param_3[2];
  fVar9 = *param_3;
  fVar10 = param_3[1];
  fVar11 = param_3[2];
  *(float *)(param_4 + 0x10) = *(float *)(param_4 + 0x10) + fVar13 * *param_3;
  *(float *)(param_4 + 0x14) = fVar13 * fVar7 + *(float *)(param_4 + 0x14);
  *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) + fVar13 * fVar8;
  *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar14 * fVar9;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar14 * fVar10;
  *(float *)(param_5 + 0x18) = *(float *)(param_5 + 0x18) - fVar14 * fVar11;
  fVar7 = param_3[5];
  fVar8 = param_3[6];
  fVar9 = param_3[8];
  fVar10 = param_3[9];
  fVar11 = param_3[10];
  *(float *)(param_4 + 0x20) = *(float *)(param_4 + 0x20) + fVar1 * fVar12 * param_3[4];
  *(float *)(param_4 + 0x24) = *(float *)(param_4 + 0x24) + fVar7 * fVar2 * fVar12;
  *(float *)(param_4 + 0x28) = *(float *)(param_4 + 0x28) + fVar8 * fVar3 * fVar12;
  *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar4 * fVar12 * fVar9;
  *(float *)(param_5 + 0x24) = fVar10 * fVar5 * fVar12 + *(float *)(param_5 + 0x24);
  *(float *)(param_5 + 0x28) = *(float *)(param_5 + 0x28) + fVar11 * fVar6 * fVar12;
  *param_6 = fVar12 + *param_6;
  return;
}



// ===== 00c0a580 FUN_00c0a580

/* AI guess (low): Physics_ApplyImpulsePair2 - applies impulse to two bodies */

void FUN_00c0a580(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,int param_5,
                 float *param_6)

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
  
  fVar9 = (param_3[7] -
          (param_3[4] * *(float *)(param_5 + 0x20) + *(float *)(param_4 + 0x20) * *param_3 +
           *(float *)(param_5 + 0x24) * param_3[5] + *(float *)(param_4 + 0x24) * param_3[1] +
          *(float *)(param_5 + 0x28) * param_3[6] + *(float *)(param_4 + 0x28) * param_3[2])) *
          param_3[3];
  if (ABS(fVar9) <= param_3[8]) {
    param_6[1] = 1.0;
  }
  else {
    fVar1 = param_3[8] / ABS(fVar9);
    fVar9 = fVar1 * fVar9;
    param_6[1] = fVar1;
  }
  fVar1 = *(float *)(param_5 + 0x30);
  fVar2 = *(float *)(param_5 + 0x34);
  fVar3 = *(float *)(param_5 + 0x38);
  fVar4 = param_3[1];
  fVar5 = param_3[2];
  fVar6 = param_3[4];
  fVar7 = param_3[5];
  fVar8 = param_3[6];
  *(float *)(param_4 + 0x20) =
       *(float *)(param_4 + 0x20) + *param_3 * *(float *)(param_4 + 0x30) * fVar9;
  *(float *)(param_4 + 0x24) =
       *(float *)(param_4 + 0x24) + fVar4 * *(float *)(param_4 + 0x34) * fVar9;
  *(float *)(param_4 + 0x28) =
       *(float *)(param_4 + 0x28) + fVar5 * *(float *)(param_4 + 0x38) * fVar9;
  *(float *)(param_5 + 0x20) = *(float *)(param_5 + 0x20) + fVar1 * fVar9 * fVar6;
  *(float *)(param_5 + 0x24) = *(float *)(param_5 + 0x24) + fVar7 * fVar2 * fVar9;
  *(float *)(param_5 + 0x28) = fVar8 * fVar3 * fVar9 + *(float *)(param_5 + 0x28);
  *param_6 = fVar9 + *param_6;
  return;
}



// ===== 00c0a880 FUN_00c0a880

/* AI guess (low): Table_LookupCharFlag - byte-indexed lookup table read */

undefined1 FUN_00c0a880(char *param_1)

{
  return (&DAT_01166720)[*param_1];
}



// ===== 00c0aae0 FUN_00c0aae0

/* AI guess (low): Math_ComputeAabbExtents - computes bounding extents with infinity checks */

void FUN_00c0aae0(float *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  
  pfVar1 = param_1 + *(int *)(param_2 + 8) * 8 + 0x19;
  fVar2 = *pfVar1;
  fVar3 = pfVar1[1];
  fVar5 = ABS(*(float *)(param_2 + 0x10)) * fVar2 + ABS(*(float *)(param_2 + 0x20)) * fVar3;
  fVar4 = ABS(*(float *)(param_2 + 0x24)) * fVar3 + ABS(*(float *)(param_2 + 0x14)) * fVar2;
  fVar3 = ABS(*(float *)(param_2 + 0x28)) * fVar3 + ABS(*(float *)(param_2 + 0x18)) * fVar2;
  fVar2 = *param_1;
  if (1e+06 <= ABS(*(float *)(param_2 + 0x10))) {
    bVar17 = 0;
  }
  else {
    bVar17 = 8;
  }
  if (1e+06 <= ABS(*(float *)(param_2 + 0x14))) {
    bVar13 = 0;
  }
  else {
    bVar13 = 4;
  }
  if (1e+06 <= ABS(*(float *)(param_2 + 0x18))) {
    bVar9 = 0;
  }
  else {
    bVar9 = 2;
  }
  if (1e+06 <= ABS(*(float *)(param_2 + 0x20))) {
    bVar14 = 0;
  }
  else {
    bVar14 = 8;
  }
  if (1e+06 <= ABS(*(float *)(param_2 + 0x24))) {
    bVar10 = 0;
  }
  else {
    bVar10 = 4;
  }
  if (1e+06 <= ABS(*(float *)(param_2 + 0x28))) {
    bVar6 = 0;
  }
  else {
    bVar6 = 2;
  }
  if (*(float *)(param_2 + 0x10) == *(float *)(param_2 + 0x10)) {
    bVar15 = 8;
  }
  else {
    bVar15 = 0;
  }
  if (*(float *)(param_2 + 0x14) == *(float *)(param_2 + 0x14)) {
    bVar11 = 4;
  }
  else {
    bVar11 = 0;
  }
  if (*(float *)(param_2 + 0x18) == *(float *)(param_2 + 0x18)) {
// ===== 00c0af80 FUN_00c0af80

/* AI guess (low): Physics_IntegrateStatesByType - Integrates body states by type flag, updates
   positions and velocities */

void FUN_00c0af80(float *param_1,float *param_2,char param_3,float *param_4,char *param_5,
                 char *param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  byte bVar10;
  float *pfVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  
  if (param_6 == (char *)0x0) {
    param_6 = (char *)0xffffffff;
  }
joined_r0x00c0afa1:
  while( true ) {
    if (param_6 <= param_5) {
      return;
    }
    cVar4 = *param_5;
    if (cVar4 == '\0') break;
    if (cVar4 == '\x01') {
      fVar3 = *(float *)(param_5 + 0x10) - *(float *)(param_5 + 0x40);
      fVar5 = *(float *)(param_5 + 0x14) - *(float *)(param_5 + 0x44);
      fVar6 = *(float *)(param_5 + 0x18) - *(float *)(param_5 + 0x48);
      fVar7 = *(float *)(param_5 + 0x1c) - *(float *)(param_5 + 0x4c);
      local_80 = *(float *)(param_5 + 0x20) - *(float *)(param_5 + 0x50);
      local_7c = *(float *)(param_5 + 0x24) - *(float *)(param_5 + 0x54);
      local_78 = *(float *)(param_5 + 0x28) - *(float *)(param_5 + 0x58);
      fVar8 = *(float *)(param_5 + 0x2c) - *(float *)(param_5 + 0x5c);
      fVar2 = param_1[0xc];
      *(float *)(param_5 + 0x40) = *(float *)(param_5 + 0x40) + fVar3 * fVar2;
      *(float *)(param_5 + 0x44) = fVar5 * fVar2 + *(float *)(param_5 + 0x44);
      *(float *)(param_5 + 0x48) = *(float *)(param_5 + 0x48) + fVar6 * fVar2;
      *(float *)(param_5 + 0x4c) = *(float *)(param_5 + 0x4c) + fVar7 * fVar2;
      fVar2 = param_1[0xc];
      *(float *)(param_5 + 0x50) = fVar2 * local_80 + *(float *)(param_5 + 0x50);
      *(float *)(param_5 + 0x54) = fVar2 * local_7c + *(float *)(param_5 + 0x54);
      *(float *)(param_5 + 0x58) = local_78 * fVar2 + *(float *)(param_5 + 0x58);
      *(float *)(param_5 + 0x5c) = *(float *)(param_5 + 0x5c) + fVar8 * fVar2;
      if (param_3 == '\0') {
        local_80 = *(float *)(param_5 + 0x50) + local_80;
        local_7c = *(float *)(param_5 + 0x54) + local_7c;
        local_78 = *(float *)(param_5 + 0x58) + local_78;
        fVar8 = fVar8 + *(float *)(param_5 + 0x5c);
        fVar3 = *(float *)(param_5 + 0x40) + fVar3 + 0.0;
        fVar5 = *(float *)(param_5 + 0x44) + fVar5 + 0.0;
        fVar6 = fVar6 + *(float *)(param_5 + 0x48) + 0.0;
        fVar7 = *(float *)(param_5 + 0x4c) + fVar7 + 0.0;
      }
      else {
        *(float *)(param_5 + 0x40) = *(float *)(param_5 + 0x40) * *param_4;
        *(float *)(param_5 + 0x44) = *(float *)(param_5 + 0x44) * param_4[1];
        *(float *)(param_5 + 0x48) = *(float *)(param_5 + 0x48) * param_4[2];
        *(float *)(param_5 + 0x4c) = *(float *)(param_5 + 0x4c) * param_4[3];
// ===== 00c0bd10 FUN_00c0bd10

/* AI guess (low): Physics_SolveContactPair - computes contact impulse for body pair, partial body
    */

void FUN_00c0bd10(int param_1,int param_2,float *param_3,int param_4,int param_5,float *param_6)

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
  
  fVar2 = param_3[0xe] * *(float *)(param_2 + 4) + param_6[2];
  param_6[2] = fVar2;
  fVar3 = param_3[0xf] * *(float *)(param_1 + 0x40);
  fVar1 = param_3[0x10];
  fVar1 = (param_3[0xf] * (param_3[3] + fVar2) -
          ((param_3[9] * *(float *)(param_5 + 0x54) + param_3[5] * *(float *)(param_4 + 0x54) +
           (*(float *)(param_4 + 0x44) - *(float *)(param_5 + 0x44)) * param_3[1]) * fVar3 +
           (param_3[9] * (*(float *)(param_5 + 0x24) - *(float *)(param_5 + 0x54)) +
            param_3[5] * (*(float *)(param_4 + 0x24) - *(float *)(param_4 + 0x54)) +
           ((*(float *)(param_4 + 0x14) - *(float *)(param_4 + 0x44)) -
           (*(float *)(param_5 + 0x14) - *(float *)(param_5 + 0x44))) * param_3[1]) * fVar1 +
           fVar3 * (*(float *)(param_5 + 0x50) * param_3[8] +
                    *(float *)(param_4 + 0x50) * param_3[4] +
                   *param_3 * (*(float *)(param_4 + 0x40) - *(float *)(param_5 + 0x40))) +
           fVar1 * (param_3[8] * (*(float *)(param_5 + 0x20) - *(float *)(param_5 + 0x50)) +
                    param_3[4] * (*(float *)(param_4 + 0x20) - *(float *)(param_4 + 0x50)) +
                   *param_3 *
                   ((*(float *)(param_4 + 0x10) - *(float *)(param_4 + 0x40)) -
                   (*(float *)(param_5 + 0x10) - *(float *)(param_5 + 0x40)))) +
          fVar3 * (param_3[10] * *(float *)(param_5 + 0x58) +
                   param_3[6] * *(float *)(param_4 + 0x58) +
                  param_3[2] * (*(float *)(param_4 + 0x48) - *(float *)(param_5 + 0x48))) +
          fVar1 * (param_3[10] * (*(float *)(param_5 + 0x28) - *(float *)(param_5 + 0x58)) +
                   param_3[6] * (*(float *)(param_4 + 0x28) - *(float *)(param_4 + 0x58)) +
                  param_3[2] *
                  ((*(float *)(param_4 + 0x18) - *(float *)(param_4 + 0x48)) -
                  (*(float *)(param_5 + 0x18) - *(float *)(param_5 + 0x48)))))) * param_3[7];
  if (fVar1 <= param_3[0xc]) {
    if (param_3[0xd] <= fVar1) {
      param_6[1] = 1.0;
    }
    else {
      param_6[1] = param_3[0xd] / fVar1;
      fVar1 = param_3[0xd];
    }
  }
  else {
    param_6[1] = param_3[0xc] / fVar1;
    fVar1 = param_3[0xc];
  }
  fVar2 = *(float *)(param_4 + 0x30);
  fVar3 = *(float *)(param_4 + 0x34);
  fVar4 = *(float *)(param_4 + 0x38);
  fVar13 = *(float *)(param_4 + 0x3c) * fVar1;
  fVar5 = *(float *)(param_5 + 0x30);
  fVar6 = *(float *)(param_5 + 0x34);
  fVar7 = *(float *)(param_5 + 0x38);
  fVar14 = *(float *)(param_5 + 0x3c) * fVar1;
  fVar8 = param_3[1];
  fVar9 = param_3[2];
  fVar10 = *param_3;
  fVar11 = param_3[1];
  fVar12 = param_3[2];
  *(float *)(param_4 + 0x10) = fVar13 * *param_3 + *(float *)(param_4 + 0x10);
  *(float *)(param_4 + 0x14) = fVar13 * fVar8 + *(float *)(param_4 + 0x14);
  *(float *)(param_4 + 0x18) = *(float *)(param_4 + 0x18) + fVar13 * fVar9;
  *(float *)(param_5 + 0x10) = *(float *)(param_5 + 0x10) - fVar14 * fVar10;
  *(float *)(param_5 + 0x14) = *(float *)(param_5 + 0x14) - fVar14 * fVar11;
// ===== 00c0c220 FUN_00c0c220

/* AI guess (low): Anim_EvaluateChannelSet - large animation evaluation */

undefined4 FUN_00c0c220(int param_1,int *param_2,float *param_3,int param_4,float *param_5)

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
  char cVar12;
  code *pcVar13;
  float fVar14;
  char *pcVar15;
  int iVar16;
  undefined4 uVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  int iVar21;
  float10 fVar22;
  float *pfStack_cbc;
  float *local_cb8;
  float *pfStack_cb4;
  float *pfStack_cb0;
  undefined1 uStack_caa;
  undefined1 uStack_ca9;
  undefined1 uStack_ca8;
  undefined1 uStack_ca7;
  undefined1 uStack_ca6;
  undefined1 uStack_ca5;
  undefined1 uStack_ca4;
  undefined1 uStack_ca3;
  undefined1 uStack_ca2;
  undefined1 uStack_ca1;
  float fStack_ca0;
  float fStack_c9c;
  float fStack_c98;
  float fStack_c90;
  float fStack_c8c;
  float fStack_c88;
  float fStack_c80;
  float fStack_c7c;
  float fStack_c78;
  float fStack_c70;
  float fStack_c6c;
  float fStack_c68;
  float fStack_c60;
  float fStack_c5c;
  float fStack_c58;
  float fStack_c50;
  float fStack_c4c;
  float fStack_c48;
  float fStack_c40;
  float fStack_c3c;
  float fStack_c38;
  float fStack_c30;
  float fStack_c2c;
  float fStack_c28;
  float fStack_c20;
  float fStack_c1c;
  float fStack_c18;
  float fStack_c10;
  float fStack_c0c;
  float fStack_c08;
  float fStack_c00;
  float fStack_bfc;
  float fStack_bf8;
  float fStack_bf0;
  float fStack_bec;
  float fStack_be8;
  float fStack_be0;
  float fStack_bdc;
// ===== 00c17b40 FUN_00c17b40

/* AI guess (low): Constraint_ComputeError - Computes constraint error from positions and parameter
    */

float10 FUN_00c17b40(int param_1,int param_2,float *param_3,float param_4,float param_5)

{
  return (float10)(param_3[3] * param_4 -
                  (*param_3 * (*(float *)(param_1 + 0x40) - *(float *)(param_2 + 0x40)) +
                   param_3[8] * *(float *)(param_2 + 0x50) + param_3[4] * *(float *)(param_1 + 0x50)
                   + param_3[1] * (*(float *)(param_1 + 0x44) - *(float *)(param_2 + 0x44)) +
                     param_3[9] * *(float *)(param_2 + 0x54) +
                     param_3[5] * *(float *)(param_1 + 0x54) +
                  param_3[2] * (*(float *)(param_1 + 0x48) - *(float *)(param_2 + 0x48)) +
                  param_3[10] * *(float *)(param_2 + 0x58) + param_3[6] * *(float *)(param_1 + 0x58)
                  ) * param_5);
}



// ===== 00c17e70 FUN_00c17e70

/* AI guess (low): Math_ComputeSeparationTerm - Vector separation term computation */

float10 FUN_00c17e70(int param_1,int param_2,float *param_3,float param_4,float param_5)

{
  return (float10)(param_3[3] * param_4 -
                  ((*(float *)(param_1 + 0x44) * param_3[1] -
                   param_3[5] * *(float *)(param_2 + 0x44)) +
                   param_3[0xd] * *(float *)(param_2 + 0x54) +
                   param_3[9] * *(float *)(param_1 + 0x54) +
                   (*(float *)(param_1 + 0x40) * *param_3 - *(float *)(param_2 + 0x40) * param_3[4])
                   + *(float *)(param_2 + 0x50) * param_3[0xc] +
                     param_3[8] * *(float *)(param_1 + 0x50) +
                  (*(float *)(param_1 + 0x48) * param_3[2] - param_3[6] * *(float *)(param_2 + 0x48)
                  ) + param_3[0xe] * *(float *)(param_2 + 0x58) +
                      param_3[10] * *(float *)(param_1 + 0x58)) * param_5);
}



// ===== 00c17fa0 FUN_00c17fa0

/* AI guess (low): Math_ConstraintResidual - linear combination of two bodies with scale factor */

float10 FUN_00c17fa0(int param_1,int param_2,float *param_3,float param_4,float param_5)

{
  return (float10)(param_3[7] * param_4 -
                  (param_3[5] * *(float *)(param_2 + 0x54) + *(float *)(param_1 + 0x54) * param_3[1]
                   + *(float *)(param_2 + 0x50) * param_3[4] + *(float *)(param_1 + 0x50) * *param_3
                  + param_3[6] * *(float *)(param_2 + 0x58) +
                    *(float *)(param_1 + 0x58) * param_3[2]) * param_5);
}



// ===== 00c18080 FUN_00c18080

/* AI guess (low): Math_LargeMatrixKernel - large unrolled float kernel over matrix blocks */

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
// ===== 00c19c40 FUN_00c19c40

/* AI guess (low): Math_LargeTransformKernel - Large float transform kernel, no clear API */

void FUN_00c19c40(int param_1,float *param_2,float *param_3,int param_4)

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
  undefined4 uVar38;
  float fVar39;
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
  byte bVar61;
  undefined4 *puVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  char cVar66;
  uint uVar67;
  float *pfVar68;
  int iVar69;
  uint uVar70;
  int iVar71;
  undefined4 *puVar72;
  int iVar73;
  int iVar74;
// ===== 00c1ba80 FUN_00c1ba80

/* AI guess (low): Math_TransformVerticesByMatrixB - transforms three vec3 by matrix into output */

void FUN_00c1ba80(float *param_1,int param_2,int param_3)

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
  puVar14 = (undefined4 *)(param_3 + 0x2c);
  do {
    fVar10 = pfVar13[-2];
    iVar15 = iVar15 + -1;
    fVar11 = pfVar13[-1];
    fVar12 = *pfVar13;
    puVar14[-3] = fVar11 * fVar4 + fVar10 * fVar1 + fVar12 * fVar7;
    puVar14[-2] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *(float *)((param_3 - param_2) + 0x10 + (int)(pfVar13 + -4)) =
         fVar12 * fVar9 + fVar11 * fVar6 + fVar3 * fVar10;
    *puVar14 = 0;
    pfVar13 = pfVar13 + -4;
    puVar14 = puVar14 + -4;
  } while (-1 < iVar15);
  return;
}



// ===== 00c1bb70 FUN_00c1bb70

/* AI guess (low): Unk_Leaf_00c1bb70 - Large leaf, no callees or strings */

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
// ===== 00c1c2c0 FUN_00c1c2c0

/* AI guess (low): Physics_ApplyTransformAccumulate - Applies transform to vectors and accumulates
   results */

void FUN_00c1c2c0(int param_1,float *param_2,float *param_3,float *param_4)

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
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = fVar2 * *(float *)(param_1 + 0xf0) + fVar1 * *(float *)(param_1 + 0xe0) +
          fVar3 * *(float *)(param_1 + 0x100);
  fVar5 = *(float *)(param_1 + 0x104) * fVar3 +
          *(float *)(param_1 + 0xe4) * fVar1 + *(float *)(param_1 + 0xf4) * fVar2;
  fVar2 = fVar3 * *(float *)(param_1 + 0x108) +
          *(float *)(param_1 + 0xf8) * fVar2 + *(float *)(param_1 + 0xe8) * fVar1;
  fVar1 = *(float *)(param_1 + 0x60);
  *param_3 = *param_3 + fVar1 * fVar4;
  param_3[1] = param_3[1] + fVar5 * fVar1;
  param_3[2] = fVar2 * fVar1 + param_3[2];
  param_3[3] = param_3[3] + fVar1 * 0.0;
  fVar1 = *(float *)(param_1 + 0xd0);
  *param_4 = *param_4 - fVar1 * fVar4;
  param_4[1] = param_4[1] - fVar1 * fVar5;
  param_4[2] = param_4[2] - fVar1 * fVar2;
  param_4[3] = param_4[3] - fVar1 * 0.0;
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = *(float *)(param_1 + 0x44);
  fVar5 = *(float *)(param_1 + 0x34);
  fVar6 = *(float *)(param_1 + 0x54);
  fVar7 = *(float *)(param_1 + 0x48);
  fVar8 = *(float *)(param_1 + 0x38);
  fVar9 = *(float *)(param_1 + 0x58);
  param_3[4] = fVar2 * *(float *)(param_1 + 0x40) + fVar1 * *(float *)(param_1 + 0x30) +
               fVar3 * *(float *)(param_1 + 0x50) + param_3[4];
  param_3[5] = fVar6 * fVar3 + fVar5 * fVar1 + fVar4 * fVar2 + param_3[5];
  param_3[6] = fVar3 * fVar9 + fVar7 * fVar2 + fVar8 * fVar1 + param_3[6];
  param_3[7] = param_3[7] + 0.0;
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = *(float *)(param_1 + 0xb4);
  fVar5 = *(float *)(param_1 + 0xa4);
  fVar6 = *(float *)(param_1 + 0xc4);
  fVar7 = *(float *)(param_1 + 0xb8);
  fVar8 = *(float *)(param_1 + 0xa8);
  fVar9 = *(float *)(param_1 + 200);
  param_4[4] = param_4[4] -
               (fVar2 * *(float *)(param_1 + 0xb0) + fVar1 * *(float *)(param_1 + 0xa0) +
               fVar3 * *(float *)(param_1 + 0xc0));
  param_4[5] = param_4[5] - (fVar6 * fVar3 + fVar5 * fVar1 + fVar4 * fVar2);
  param_4[6] = param_4[6] - (fVar3 * fVar9 + fVar7 * fVar2 + fVar8 * fVar1);
  param_4[7] = param_4[7] - 0.0;
  param_3[7] = 0.0;
  param_4[7] = 0.0;
  param_3[3] = 0.0;
  param_4[3] = 0.0;
  return;
}



// ===== 00c1c550 FUN_00c1c550

/* AI guess (low): Math_ComputeJacobianRow - computes six-element jacobian row from two bodies */

void FUN_00c1c550(float *param_1,float *param_2,float *param_3,float *param_4)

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
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  fVar1 = param_2[4];
  fVar2 = param_2[5];
  fVar3 = param_2[6];
  fVar4 = param_1[5];
  fVar5 = param_1[1];
  fVar6 = param_1[9];
  fVar7 = param_1[6];
  fVar8 = param_1[2];
  fVar9 = param_1[10];
  fVar10 = param_3[4];
  fVar11 = param_3[5];
  fVar12 = param_3[6];
  fVar13 = param_1[0x21];
  fVar14 = param_1[0x1d];
  fVar15 = param_1[0x25];
  fVar16 = param_1[0x22];
  fVar17 = param_1[0x1e];
  fVar18 = param_1[0x26];
  fVar25 = *param_2 - *param_3;
  fVar26 = param_2[1] - param_3[1];
  fVar27 = param_2[2] - param_3[2];
  fVar19 = param_1[0x3c];
  fVar20 = param_1[0x3d];
  fVar21 = param_1[0x3e];
  fVar22 = param_1[0x41];
  fVar23 = param_1[0x40];
  fVar24 = param_1[0x42];
  *param_4 = param_1[0x39] * fVar26 + param_1[0x38] * fVar25 + fVar27 * param_1[0x3a] +
             ((fVar2 * param_1[4] + fVar1 * *param_1 + fVar3 * param_1[8]) -
             (fVar10 * param_1[0x1c] + fVar11 * param_1[0x20] + fVar12 * param_1[0x24]));
  param_4[1] = ((fVar6 * fVar3 + fVar5 * fVar1 + fVar4 * fVar2) -
               (fVar15 * fVar12 + fVar14 * fVar10 + fVar13 * fVar11)) +
               fVar21 * fVar27 + fVar25 * fVar19 + fVar20 * fVar26;
  param_4[2] = ((fVar3 * fVar9 + fVar7 * fVar2 + fVar8 * fVar1) -
               (fVar10 * fVar17 + fVar16 * fVar11 + fVar18 * fVar12)) +
               fVar22 * fVar26 + fVar23 * fVar25 + fVar24 * fVar27;
  param_4[3] = 0.0;
  return;
}



// ===== 00c1ce10 FUN_00c1ce10

/* AI guess (low): Math_ProjectRelativeDot - dot product of relative position and weights, returns
   float */

float10 FUN_00c1ce10(int param_1,int param_2,float *param_3)

{
  return (float10)(param_3[1] * (*(float *)(param_1 + 0x14) - *(float *)(param_2 + 0x14)) +
                   *(float *)(param_2 + 0x24) * param_3[9] + *(float *)(param_1 + 0x24) * param_3[5]
                   + *param_3 * (*(float *)(param_1 + 0x10) - *(float *)(param_2 + 0x10)) +
                     param_3[8] * *(float *)(param_2 + 0x20) +
                     *(float *)(param_1 + 0x20) * param_3[4] +
                  param_3[2] * (*(float *)(param_1 + 0x18) - *(float *)(param_2 + 0x18)) +
                  *(float *)(param_2 + 0x28) * param_3[10] + *(float *)(param_1 + 0x28) * param_3[6]
                  );
}



// ===== 00c1d630 FUN_00c1d630

/* AI guess (low): Sort_TripleByDistance - Insertion-style sort of triples by squared distance */

void FUN_00c1d630(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int local_8;
  
  iVar5 = *(int *)(param_1 + 0x30);
  if (0 < iVar5 + -1) {
    local_8 = 1;
    piVar7 = (int *)(param_1 + 4);
    do {
      iVar8 = local_8;
      piVar4 = piVar7;
      if (local_8 < iVar5) {
        do {
          piVar6 = piVar4 + 3;
          iVar5 = *piVar6;
          iVar1 = *piVar7;
          if ((*(int *)(iVar5 + 0x30) <= *(int *)(iVar1 + 0x30)) &&
             ((*(int *)(iVar1 + 0x30) != *(int *)(iVar5 + 0x30) ||
              (*(float *)(iVar5 + 0x10) * *(float *)(iVar5 + 0x10) +
               *(float *)(iVar5 + 0x14) * *(float *)(iVar5 + 0x14) +
               *(float *)(iVar5 + 0x18) * *(float *)(iVar5 + 0x18) <=
               *(float *)(iVar1 + 0x10) * *(float *)(iVar1 + 0x10) +
               *(float *)(iVar1 + 0x14) * *(float *)(iVar1 + 0x14) +
               *(float *)(iVar1 + 0x18) * *(float *)(iVar1 + 0x18))))) {
            iVar5 = piVar7[-1];
            iVar2 = piVar7[1];
            piVar7[-1] = piVar4[2];
            *piVar7 = *piVar6;
            piVar7[1] = piVar4[4];
            piVar4[2] = iVar5;
            *piVar6 = iVar1;
            piVar4[4] = iVar2;
          }
          iVar8 = iVar8 + 1;
          piVar4 = piVar6;
        } while (iVar8 < *(int *)(param_1 + 0x30));
      }
      iVar5 = *(int *)(param_1 + 0x30);
      piVar7 = piVar7 + 3;
      bVar3 = local_8 < iVar5 + -1;
      local_8 = local_8 + 1;
    } while (bVar3);
  }
  return;
}



// ===== 00c1d790 FUN_00c1d790

/* AI guess (low): Collide_TestSegmentSphere - segment against sphere test with normal math */

void FUN_00c1d790(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *in_EAX;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar12;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_18;
  float local_14;
  
  fVar1 = unaff_ESI[8];
  fVar2 = unaff_ESI[0xb];
  local_30 = *in_EAX - unaff_ESI[4];
  local_2c = in_EAX[1] - unaff_ESI[5];
  local_28 = in_EAX[2] - unaff_ESI[6];
  iVar5 = *(int *)(param_1 + 0x38);
  fVar6 = local_2c * unaff_ESI[1] + local_30 * *unaff_ESI + local_28 * unaff_ESI[2];
  fVar7 = local_28 * local_28 + local_30 * local_30 + local_2c * local_2c;
  local_30 = local_30 - fVar6 * *unaff_ESI;
  local_2c = local_2c - unaff_ESI[1] * fVar6;
  local_28 = local_28 - unaff_ESI[2] * fVar6;
  local_24 = (in_EAX[3] - unaff_ESI[7]) - fVar6 * unaff_ESI[3];
  fVar6 = fVar6 * fVar6;
  if (*(float *)(iVar5 + 0x38) * local_28 +
      *(float *)(iVar5 + 0x30) * local_30 + *(float *)(iVar5 + 0x34) * local_2c <= 0.0) {
    fVar3 = unaff_ESI[10];
  }
  else {
    fVar3 = unaff_ESI[9];
  }
  if (fVar3 <= 0.0) {
    fVar6 = (fVar1 * fVar1 + 1.0) * fVar6;
    if ((!NAN(fVar7) && !NAN(fVar6)) && fVar7 < fVar6 != (fVar7 == fVar6)) {
      *unaff_EDI = unaff_ESI[4];
      unaff_EDI[1] = unaff_ESI[5];
      unaff_EDI[2] = unaff_ESI[6];
      unaff_EDI[3] = unaff_ESI[7];
      return;
    }
  }
  else {
    fVar9 = unaff_ESI[2] * *(float *)(iVar5 + 0x34) - *(float *)(iVar5 + 0x38) * unaff_ESI[1];
    fVar8 = *(float *)(iVar5 + 0x38) * *unaff_ESI - unaff_ESI[2] * *(float *)(iVar5 + 0x30);
    local_18 = *(float *)(iVar5 + 0x30) * unaff_ESI[1] - *(float *)(iVar5 + 0x34) * *unaff_ESI;
    local_14 = 0.0;
    if (local_18 * local_18 + fVar9 * fVar9 + fVar8 * fVar8 <= 1.1920929e-07) {
      fVar4 = 0.0;
    }
    else {
      fVar12 = (float10)_CIsqrt();
      local_14 = 1.0 / (float)fVar12;
      fVar9 = local_14 * fVar9;
      fVar8 = fVar8 * local_14;
      local_18 = local_18 * local_14;
      local_14 = local_14 * 0.0;
      fVar4 = fVar9 * local_30 + local_2c * fVar8 + local_28 * local_18;
      fVar11 = fVar1 * fVar1 * fVar6;
      fVar10 = fVar4 * fVar4;
      if (!((NAN(fVar10) || NAN(fVar11)) || fVar10 < fVar11 == (fVar10 == fVar11))) {
        local_30 = local_30 - fVar9 * fVar4;
        local_2c = local_2c - fVar8 * fVar4;
        local_28 = local_28 - local_18 * fVar4;
// ===== 00c1e5e0 FUN_00c1e5e0

/* AI guess (low): Class_StepStateMachine_c1 - switch state machine over state id 1 to 3 */

void FUN_00c1e5e0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  char local_50;
  char local_4f;
  char local_4e;
  char local_4d;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_20 [28];
  
LAB_00c1e5f0:
  switch(param_1[0xc]) {
  case 1:
    FUN_00c1d790(param_1);
    return;
  case 2:
    FUN_00c1d790(param_1);
    uVar2 = param_1[1];
    Plane_TestPointBehind(&local_4d);
    iVar5 = param_1[0xf];
    if (local_4d == '\0') {
      *(undefined4 *)(iVar5 + 0x10) = local_40;
      *(undefined4 *)(iVar5 + 0x14) = local_3c;
      *(undefined4 *)(iVar5 + 0x18) = local_38;
      *(undefined4 *)(iVar5 + 0x1c) = local_34;
      *param_1 = param_1[3];
      param_1[1] = param_1[4];
      param_1[2] = param_1[5];
      param_1[0xc] = 1;
      return;
    }
    Physics_ComputeEdgeContact(param_1,uVar2,param_1[4],param_1[0xe] + 0x10);
    return;
  case 3:
    FUN_00c1d790(param_1);
    puVar6 = param_1 + 1;
    Plane_TestPointBehind(&local_50);
    if ((local_50 == '\0') && (Plane_TestPointBehind(&local_4f), local_4f == '\0')) {
      iVar5 = param_1[0xf];
      *(undefined4 *)(iVar5 + 0x10) = local_40;
      *(undefined4 *)(iVar5 + 0x14) = local_3c;
      *(undefined4 *)(iVar5 + 0x18) = local_38;
      *(undefined4 *)(iVar5 + 0x1c) = local_34;
      *param_1 = param_1[6];
      param_1[1] = param_1[7];
      param_1[2] = param_1[8];
      param_1[0xc] = 1;
      return;
    }
    local_4c = param_1 + 4;
    iVar5 = 0;
    do {
      if ((int)param_1[0xc] < 3) goto LAB_00c1e5f0;
      Physics_ComputeEdgeContact(param_1,*puVar6,param_1[7],param_1[0xe] + 0x10);
      Plane_TestPointBehind(&local_4e);
      if (local_4e == '\0') {
        param_1[iVar5 * -3 + 3] = param_1[3];
        param_1[iVar5 * -3 + 4] = param_1[4];
        param_1[iVar5 * -3 + 5] = param_1[5];
        param_1[3] = param_1[6];
        param_1[4] = param_1[7];
        param_1[5] = param_1[8];
        param_1[0xc] = 2;
        goto LAB_00c1e5f0;
      }
// ===== 00c1ea40 FUN_00c1ea40

/* AI guess (low): Solver_ResolveConstraintRows - Iterates constraint rows with NaN and bounds
   checks (truncated) */

void FUN_00c1ea40(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 *puVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float local_80;
  int local_7c;
  float local_78;
  int local_74;
  int local_50 [6];
  int local_38;
  int local_20;
  float local_1c;
  float *local_18;
  float *local_14;
  
  local_1c = 0.0;
  local_78 = param_1[0x10];
  iVar5 = 0;
  local_20 = 0;
  param_2[4] = param_1[4];
  local_18 = param_1;
  local_14 = param_2;
  param_2[5] = param_1[5];
  param_2[6] = param_1[6];
  param_2[7] = param_1[7];
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[3] = param_1[3];
  if (0 < (int)param_1[0x13]) {
    iVar8 = 0;
    do {
      fVar1 = param_2[9];
      *(undefined4 *)((int)fVar1 + 4 + iVar8) = 0;
      puVar4 = (undefined1 *)((int)fVar1 + iVar8);
      iVar5 = iVar5 + 1;
      *(undefined4 *)(puVar4 + 8) = 0;
      puVar4[1] = 0;
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 0xc) = 0;
      iVar8 = iVar8 + 0x10;
    } while (iVar5 < (int)param_1[0x13]);
  }
  if (0.0 <= local_78) {
    do {
      iVar5 = local_20;
      iVar8 = 0;
      local_7c = -1;
      fVar1 = local_78;
      if (0 < (int)param_1[0x13]) {
        iVar9 = 0;
        local_74 = 0;
        do {
          if ((((local_20 < 1) || (local_50[0] != iVar8)) &&
              ((local_20 < 2 || (local_50[3] != iVar8)))) &&
             (((local_20 < 3 || (local_38 != iVar8)) &&
              (*(int *)((int)param_2[9] + 0xc + iVar9) == 0)))) {
            pfVar6 = (float *)((int)param_1[0x12] + local_74);
            fVar3 = -(pfVar6[2] * (param_2[6] - pfVar6[6]) +
                     *pfVar6 * (param_2[4] - pfVar6[4]) + (param_2[5] - pfVar6[5]) * pfVar6[1]);
            if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
              fVar2 = -local_1c;
              local_80 = pfVar6[2] * (fVar2 * pfVar6[6] + param_2[2]) +
                         (pfVar6[5] * fVar2 + param_2[1]) * pfVar6[1] +
                         *pfVar6 * (*param_2 + fVar2 * pfVar6[4]) + pfVar6[3];
              if (local_80 <= 1.1920929e-07) {
                local_80 = 0.0;
              }
// ===== 00c1edb0 FUN_00c1edb0

/* AI guess (low): Math_WeightedDot6 - Weighted six-term dot product sum */

float10 FUN_00c1edb0(int param_1,float *param_2)

{
  float fVar1;
  float *in_ECX;
  
  fVar1 = *(float *)(param_1 + 0x3c);
  return (float10)(fVar1 * param_2[1] * in_ECX[1] +
                   *(float *)(param_1 + 0x34) * param_2[5] * in_ECX[5] +
                   fVar1 * *param_2 * *in_ECX + *(float *)(param_1 + 0x30) * param_2[4] * in_ECX[4]
                  + fVar1 * param_2[2] * in_ECX[2] +
                    *(float *)(param_1 + 0x38) * param_2[6] * in_ECX[6]);
}



// ===== 00c1ee80 FUN_00c1ee80

/* AI guess (low): Math_WeightedDot12 - Weighted twelve-term dot product sum */

float10 FUN_00c1ee80(int param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0x3c);
  fVar2 = *(float *)(param_2 + 0x3c);
  return (float10)(fVar2 * *param_3 * *param_4 + *param_3 * *param_4 * fVar1 +
                   *(float *)(param_2 + 0x30) * param_3[8] * param_4[8] +
                   *(float *)(param_1 + 0x30) * param_3[4] * param_4[4] +
                   param_3[1] * param_4[1] * fVar2 + param_3[1] * param_4[1] * fVar1 +
                   *(float *)(param_2 + 0x34) * param_3[9] * param_4[9] +
                   *(float *)(param_1 + 0x34) * param_4[5] * param_3[5] +
                  fVar2 * param_3[2] * param_4[2] + param_3[2] * param_4[2] * fVar1 +
                  *(float *)(param_1 + 0x38) * param_4[6] * param_3[6] +
                  *(float *)(param_2 + 0x38) * param_3[10] * param_4[10]);
}



// ===== 00c213c0 FUN_00c213c0

/* AI guess (low): Class_NotifyIfSet - Calls notify helper when fields are nonzero */

void FUN_00c213c0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
    FUN_00ac1810();
  }
  if (*(int *)(in_ECX + 0x1c) == 0) {
    return;
  }
  FUN_00ac1810();
  return;
}



// ===== 00c21400 FUN_00c21400

/* AI guess (low): Obj_SetOwnedRef - Replaces owned reference and rebinds to parent */

void FUN_00c21400(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
    if (*(int *)(in_ECX + 8) != 0) {
      Class_RemoveListenerFromSet(in_ECX,*(int *)(in_ECX + 0x18));
    }
    Obj_DecrementRefAndRelease();
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  *(undefined4 *)(in_ECX + 0x18) = param_1;
  FUN_00ac1810();
  if (*(int *)(in_ECX + 8) != 0) {
    Obj_RegisterChild(in_ECX,*(undefined4 *)(in_ECX + 0x18));
  }
  return;
}



// ===== 00c21450 FUN_00c21450

/* AI guess (low): Obj_SetTargetAndRebind - swaps target pointer, rebinds via helpers */

void FUN_00c21450(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) != 0) {
    if (*(int *)(in_ECX + 8) != 0) {
      Class_RemoveListenerFromSet(in_ECX,*(int *)(in_ECX + 0x1c));
    }
    Obj_DecrementRefAndRelease();
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  FUN_00ac1810();
  if (*(int *)(in_ECX + 8) != 0) {
    Obj_RegisterChild(in_ECX,*(undefined4 *)(in_ECX + 0x1c));
  }
  return;
}



// ===== 00c215c0 FUN_00c215c0

/* AI guess (low): Wrap_00aa7ea0 - Calls several helpers */

void FUN_00c215c0(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
    if (*(int *)(in_ECX + 8) != 0) {
      Class_RemoveListenerFromSet(in_ECX,*(int *)(in_ECX + 0x18));
    }
    Obj_DecrementRefAndRelease();
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  *(undefined4 *)(in_ECX + 0x18) = param_1;
  FUN_00ac1810();
  if (*(int *)(in_ECX + 8) != 0) {
    Obj_RegisterChild(in_ECX,*(undefined4 *)(in_ECX + 0x18));
  }
  return;
}



// ===== 00c21700 FUN_00c21700

/* AI guess (low): Wrap_b41340 - Forwards to FUN_00b41340 */

void FUN_00c21700(undefined4 param_1,int param_2)

{
  FUN_00b41340(param_2);
  FUN_00b41340(param_2 + 0x60);
  FUN_00b41340(param_2 + 0x30);
  FUN_00b41340(param_2 + 0x90);
  return;
}



// ===== 00c21be0 FUN_00c21be0

/* AI guess (low): Mat_AccumulateBlockJacobian - accumulates 3x3 block terms into six-float rows */

void FUN_00c21be0(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int local_4c;
  int local_48;
  int local_44;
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
  
  local_4c = param_2;
  pfVar3 = (float *)(param_1 + 0x18);
  local_44 = 2;
  do {
    local_48 = 2;
    iVar2 = param_3;
    pfVar4 = pfVar3;
    do {
      FUN_00b41c70(&local_40,local_4c,iVar2);
      pfVar1 = pfVar4 + -6;
      FUN_00b41c70(pfVar1,local_4c + 0x30,iVar2 + 0x60);
      iVar2 = iVar2 + 0x30;
      pfVar3 = pfVar4 + 0xc;
      local_48 = local_48 + -1;
      *pfVar1 = *pfVar1 + local_40;
      pfVar4[-5] = local_3c + pfVar4[-5];
      pfVar4[-4] = pfVar4[-4] + local_38;
      pfVar4[-3] = pfVar4[-3] + local_34;
      pfVar4[-2] = pfVar4[-2] + local_30;
      pfVar4[-1] = pfVar4[-1] + local_2c;
      *pfVar4 = *pfVar4 + local_28;
      pfVar4[1] = local_24 + pfVar4[1];
      pfVar4[2] = local_20 + pfVar4[2];
      pfVar4[3] = local_1c + pfVar4[3];
      pfVar4[4] = pfVar4[4] + local_18;
      pfVar4[5] = pfVar4[5] + local_14;
      pfVar4 = pfVar3;
    } while (local_48 != 0);
    local_4c = local_4c + 0x60;
    local_44 = local_44 + -1;
  } while (local_44 != 0);
  return;
}



// ===== 00c21f20 FUN_00c21f20

/* AI guess (low): Mat4x4_CopyAndCompute - copies 16 floats to locals then matrix math */

void FUN_00c21f20(float *param_1)

{
  float fVar1;
  float *pfVar2;
  undefined4 *in_ECX;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  int local_118;
  int local_114;
  int local_10c;
  float *local_104;
  float *local_100;
  float local_d0 [13];
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70 [7];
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
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_d0[0] = *param_1;
  local_d0[1] = param_1[1];
  local_d0[2] = param_1[2];
  local_d0[3] = param_1[3];
  local_d0[4] = param_1[4];
  local_d0[5] = param_1[5];
  local_d0[6] = param_1[6];
  local_d0[7] = param_1[7];
  local_d0[8] = param_1[8];
  local_d0[9] = param_1[9];
  local_d0[10] = param_1[10];
  local_d0[0xb] = param_1[0xb];
  local_d0[0xc] = param_1[0xc];
  local_9c = param_1[0xd];
  local_98 = param_1[0xe];
  local_94 = param_1[0xf];
  local_90 = param_1[0x10];
  local_8c = param_1[0x11];
  local_88 = param_1[0x12];
  local_84 = param_1[0x13];
  local_80 = param_1[0x14];
  local_7c = param_1[0x15];
// ===== 00c22700 FUN_00c22700

/* AI guess (low): Mat_AccumulateBlock2x2 - Accumulates 2x2 block of matrix entries */

void FUN_00c22700(int param_1,int param_2)

{
  float *pfVar1;
  int in_ECX;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int local_4c;
  int local_48;
  int local_44;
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
  
  local_4c = param_1;
  pfVar3 = (float *)(in_ECX + 0x18);
  local_44 = 2;
  do {
    local_48 = 2;
    iVar2 = param_2;
    pfVar4 = pfVar3;
    do {
      FUN_00b41c70(&local_40,local_4c,iVar2);
      pfVar1 = pfVar4 + -6;
      FUN_00b41c70(pfVar1,local_4c + 0x30,iVar2 + 0x60);
      iVar2 = iVar2 + 0x30;
      pfVar3 = pfVar4 + 0xc;
      local_48 = local_48 + -1;
      *pfVar1 = *pfVar1 + local_40;
      pfVar4[-5] = local_3c + pfVar4[-5];
      pfVar4[-4] = pfVar4[-4] + local_38;
      pfVar4[-3] = pfVar4[-3] + local_34;
      pfVar4[-2] = pfVar4[-2] + local_30;
      pfVar4[-1] = pfVar4[-1] + local_2c;
      *pfVar4 = *pfVar4 + local_28;
      pfVar4[1] = local_24 + pfVar4[1];
      pfVar4[2] = local_20 + pfVar4[2];
      pfVar4[3] = local_1c + pfVar4[3];
      pfVar4[4] = pfVar4[4] + local_18;
      pfVar4[5] = pfVar4[5] + local_14;
      pfVar4 = pfVar3;
    } while (local_48 != 0);
    local_4c = local_4c + 0x60;
    local_44 = local_44 + -1;
  } while (local_44 != 0);
  return;
}



// ===== 00c22cbb FUN_00c22cbb

/* AI guess (low): Stub_NoOp_00c22cbb - empty body */

void FUN_00c22cbb(void)

{
  return;
}



// ===== 00e84030 FUN_00e84030

/* AI guess (low): Wrap_InitDeviceMode1002 - forwards constant mode arguments */

void FUN_00e84030(void)

{
  Encode_DescriptorBits(0x1002,0,2,2,0,1,1,0,1);
  return;
}



// ===== 00e84060 FUN_00e84060

/* AI guess (low): Init_CallFn0x1002 - single call to thunk with constant 0x1002 */

void FUN_00e84060(void)

{
  Encode_DescriptorBits(0x1002,0,2,2,0,1,1,0,1);
  return;
}



// ===== 00e84150 FUN_00e84150

/* AI guess (low): Thunk_CallInitFlags - single thunk call with fixed flag arguments */

void FUN_00e84150(void)

{
  Encode_DescriptorBits(0x1002,0,2,2,0,1,1,0,1);
  return;
}



// ===== 00e84180 FUN_00e84180

/* AI guess (low): Wrap_Init00401dd0 - Tiny wrapper calling unnamed init helper */

void FUN_00e84180(void)

{
  Encode_DescriptorBits(0x1002,0,2,2,0,1,1,0,1);
  return;
}



// ===== 00e85690 FUN_00e85690

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Init_RegisterFuncPtrs01277bc0 - Stores four function pointers into globals */

void FUN_00e85690(void)

{
  _DAT_01277bc0 = 0x4ca2f0;
  _DAT_01277bc8 = 0;
  _DAT_01277bd0 = 0x4ca300;
  _DAT_01277bd8 = 0;
  _DAT_01277be0 = 0x4ca310;
  _DAT_01277be8 = 0;
  _DAT_01277bf0 = 0x4ca320;
  _DAT_01277bf8 = 0;
  return;
}



// ===== 00e96d20 FUN_00e96d20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Init_SetHandlerTable - Stores four global function pointers and zeroes slots */

void FUN_00e96d20(void)

{
  _DAT_01942d60 = 0x7d0a20;
  _DAT_01942d68 = 0;
  _DAT_01942d70 = 0x7d0af0;
  _DAT_01942d78 = 0;
  _DAT_01942d80 = 0x7d0bc0;
  _DAT_01942d88 = 0;
  _DAT_01942d90 = 0x7d0a10;
  _DAT_01942d98 = 0;
  return;
}



// ===== 00e96df0 FUN_00e96df0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Globals_InitStaticTables - stores four static table pointers */

void FUN_00e96df0(void)

{
  _DAT_01942da0 = 0x7875e0;
  _DAT_01942da8 = 0;
  _DAT_01942db0 = 0x786d00;
  _DAT_01942db8 = 0;
  _DAT_01942dc0 = 0x788200;
  _DAT_01942dc8 = 0;
  _DAT_01942dd0 = 0x786a50;
  _DAT_01942dd8 = 0;
  return;
}



// ===== 00e96ec0 FUN_00e96ec0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Init_SetStaticTableDefaults - sets four static table pointers */

void FUN_00e96ec0(void)

{
  _DAT_01942de0 = 0x7cd1d0;
  _DAT_01942de8 = 0;
  _DAT_01942df0 = 0x7cd330;
  _DAT_01942df8 = 0;
  _DAT_01942e00 = 0x7cd430;
  _DAT_01942e08 = 0;
  _DAT_01942e10 = 0x7cd180;
  _DAT_01942e18 = 0;
  return;
}



// ===== 00e9b6a0 FUN_00e9b6a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Init_StaticVectorTable - Initializes static vector table of 0x1ff entries, sets
   exit hook */

void FUN_00e9b6a0(void)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5a07a;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)&local_c;
  ExceptionList = &local_c;
  String_AssignCStr(0);
  local_4 = 0;
  _DAT_01957d0c = 0;
  _eh_vector_constructor_iterator_
            (&DAT_01957d14,0xc,0x1ff,(_func_void_void_ptr *)&LAB_007f4680,SharedPtr_Release);
  Wrap_OnExit(&LAB_00f01130,uVar1);
  ExceptionList = local_c;
  return;
}




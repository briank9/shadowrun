// ===== 009fd1f0 FUN_009fd1f0

/* AI guess (low): Filter_ProcessFloatBlocks - large float math with many locals, body cut
   AI guess (low): Filter_ProcessBlocksMode6 - large float math block processor, mode 6 handler */

undefined4 FUN_009fd1f0(undefined4 *param_1,char param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  int in_ECX;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  float *pfVar18;
  undefined4 *puVar19;
  float *pfVar20;
  uint uVar21;
  float *pfVar22;
  uint uVar23;
  uint uVar24;
  float10 fVar25;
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
  float *pfStack_21c;
  uint uStack_218;
  uint uStack_214;
  uint *puStack_210;
  uint *puStack_20c;
  uint uStack_208;
  undefined4 *puStack_204;
  float *pfStack_200;
  int local_1f8;
  undefined4 local_1f4;
  float *local_1e8;
  float *pfStack_1d8;
  float *pfStack_1d0;
  int local_1cc;
  float *pfStack_1c4;
  float *pfStack_1c0;
  uint uStack_1b8;
  float *apfStack_1b0 [4];
  float *pfStack_1a0;
  float *apfStack_19c [4];
  float *pfStack_18c;
// ===== 00a014d0 FUN_00a014d0

/* AI guess (low): Math_TransformBatch - float transform math over arrays, truncated
   AI guess (low): Filter_ProcessBlocksMode8 - float transform over arrays, mode 8 handler */

undefined4 FUN_00a014d0(undefined4 *param_1,char param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  int in_ECX;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  float *pfVar18;
  undefined4 *puVar19;
  float *pfVar20;
  uint uVar21;
  uint uVar22;
  float *pfVar23;
  float *pfVar24;
  uint uVar25;
  float10 fVar26;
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
  float *pfStack_27c;
  uint uStack_278;
  uint uStack_274;
  float *pfStack_270;
  float *pfStack_26c;
  float *pfStack_268;
  uint *puStack_264;
  uint uStack_260;
  int local_258;
  undefined4 local_250;
  float *local_248;
  float *pfStack_238;
  float *pfStack_234;
  float *pfStack_230;
  float *pfStack_228;
  int local_224;
  float *pfStack_220;
  float *pfStack_218;
  uint uStack_20c;
  float *apfStack_208 [4];
// ===== 00a06610 FUN_00a06610

/* AI guess (low): Class_DestructBaseVtbl - sets vtable and calls base cleanup
   AI guess (low): Obj_ResetVtableStub - sets vtable and calls empty stub */

void FUN_00a06610(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Obj_ReleaseSlotsAndDelete_00f668cc;
  Stub_NoOp2();
  return;
}



// ===== 00a07020 FUN_00a07020

/* AI guess (low): Audio_ComputeBlockOffsets - Computes block offsets in 0x400-byte steps
   AI guess (low): Filter_ComputeBlockOffsets - computes block offsets in 0x400-byte steps */

undefined4 FUN_00a07020(undefined4 *param_1,char param_2)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  float *pfVar8;
  int in_ECX;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  float10 fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float *local_44;
  int iStack_40;
  uint uStack_3c;
  uint *puStack_38;
  int local_34;
  int iStack_2c;
  undefined4 local_24;
  
  local_44 = *(float **)*param_1;
  pfVar2 = *(float **)(in_ECX + 0x144);
  uVar4 = *(int *)(in_ECX + 0xc) << 2;
  piVar15 = (int *)(in_ECX + 0x5c);
  local_34 = 8;
  do {
    uVar16 = uVar4;
    if (0x3ff < uVar4) {
      uVar16 = 0x400;
    }
    uVar9 = piVar15[-8] - *piVar15;
    if (uVar16 <= uVar9) {
      uVar9 = uVar16;
    }
    uVar5 = 0;
    if (uVar9 != 0) {
      do {
        uVar5 = uVar5 + 0x20;
      } while (uVar5 < uVar9);
    }
    if (uVar9 < uVar16) {
      uVar5 = piVar15[-8] - piVar15[-0x10];
      if (uVar16 - uVar9 <= uVar5) {
        uVar5 = uVar16 - uVar9;
      }
      uVar16 = 0;
      if (uVar5 != 0) {
        do {
          uVar16 = uVar16 + 0x20;
        } while (uVar16 < uVar5);
      }
    }
    piVar15 = piVar15 + 1;
    local_34 = local_34 + -1;
  } while (local_34 != 0);
  uVar4 = *(int *)(in_ECX + 0xc) << 3;
  piVar15 = (int *)(in_ECX + 0x114);
  local_34 = 4;
  do {
    uVar16 = uVar4;
    if (0x3ff < uVar4) {
      uVar16 = 0x400;
// ===== 00a08a00 FUN_00a08a00

/* AI guess (low): Terrain_CountBlockBits - Loops block masks counting 0x20-bit groups
   AI guess (low): Filter_CountBlockBits - loops block masks counting 0x20-bit groups */

undefined4 FUN_00a08a00(undefined4 *param_1,char param_2)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  float *pfVar10;
  int in_ECX;
  uint uVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  uint uVar17;
  int *piVar18;
  float *pfVar19;
  uint uVar20;
  uint uVar21;
  float *pfVar22;
  float10 fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  uint *puStack_50;
  int local_4c;
  uint local_48;
  int iStack_44;
  int iStack_40;
  undefined4 local_34;
  
  pfVar19 = *(float **)*param_1;
  pfVar22 = (float *)((undefined4 *)*param_1)[1];
  pfVar2 = *(float **)(in_ECX + 0x148);
  pfVar3 = *(float **)(in_ECX + 0x144);
  uVar6 = *(int *)(in_ECX + 0xc) << 2;
  piVar18 = (int *)(in_ECX + 0x5c);
  local_4c = 8;
  do {
    uVar20 = uVar6;
    if (0x3ff < uVar6) {
      uVar20 = 0x400;
    }
    uVar11 = piVar18[-8] - *piVar18;
    if (uVar20 <= uVar11) {
      uVar11 = uVar20;
    }
    uVar7 = 0;
    if (uVar11 != 0) {
      do {
        uVar7 = uVar7 + 0x20;
      } while (uVar7 < uVar11);
    }
    if (uVar11 < uVar20) {
      uVar7 = piVar18[-8] - piVar18[-0x10];
      if (uVar20 - uVar11 <= uVar7) {
        uVar7 = uVar20 - uVar11;
      }
      uVar20 = 0;
      if (uVar7 != 0) {
        do {
          uVar20 = uVar20 + 0x20;
        } while (uVar20 < uVar7);
      }
    }
    piVar18 = piVar18 + 1;
    local_4c = local_4c + -1;
  } while (local_4c != 0);
  uVar6 = *(int *)(in_ECX + 0xc) << 3;
// ===== 00a0a500 FUN_00a0a500

/* AI guess (low): Audio_ProcessBlockMix - blocked float loop over mix buffers and counters
   AI guess (low): Mix_ProcessBlockMix - blocked float loop over mix buffers and counters */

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
// ===== 00a0c180 FUN_00a0c180

/* AI guess (low): Skin_BlendTransforms - Blends bone transforms per vertex; body cut
   AI guess (low): Filter_ProcessBlockTransform - blends per-block transform values, body truncated
    */

undefined4 FUN_00a0c180(undefined4 *param_1,char param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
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
  uint uVar21;
  undefined4 uVar22;
  uint uVar23;
  float *pfVar24;
  float *pfVar25;
  int in_ECX;
  uint uVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  float *pfVar30;
  float *pfVar31;
  uint uVar32;
  uint uVar33;
  int *piVar34;
  uint uVar35;
  undefined4 *puVar36;
  uint uVar37;
  float10 fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  uint *local_94;
  int local_8c;
  int iStack_84;
  int iStack_78;
  undefined4 local_70;
  uint uStack_6c;
  float *local_5c;
  float *local_58;
  float *local_54;
  float *local_50;
  float *local_4c;
  float *local_44;
  float *local_40;
  
  puVar36 = (undefined4 *)*param_1;
  local_5c = (float *)*puVar36;
  local_58 = (float *)puVar36[1];
  local_44 = (float *)puVar36[2];
  iVar28 = puVar36[3];
  local_40 = (float *)puVar36[4];
  local_54 = (float *)puVar36[5];
  local_4c = (float *)puVar36[6];
  local_50 = (float *)puVar36[7];
  pfVar5 = *(float **)(in_ECX + 0x144);
  pfVar6 = *(float **)(in_ECX + 0x148);
  uVar33 = *(int *)(in_ECX + 0xc) << 2;
// ===== 00a0e810 FUN_00a0e810

/* AI guess (low): Wrap_Forward_a0eeb0 - Forwards to FUN_00a0eeb0
   AI guess (low): Obj_ResetDefaultFields - resets vtable and clears many fields to defaults */

void FUN_00a0e810(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  *in_ECX = &PTR_LAB_00f66c3c;
  iVar1 = 3;
  do {
    Class_ResetNineFields();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[1] = 0;
  puVar2 = in_ECX + 0x23;
  for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = in_ECX + 0x31;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x20] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[9] = 0x3f800000;
  in_ECX[10] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0x14] = 0;
  *(undefined2 *)(in_ECX + 2) = 1;
  *(undefined1 *)(in_ECX + 0xe) = 1;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  *(undefined2 *)(in_ECX + 0x19) = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  return;
}



// ===== 00a0e989 FUN_00a0e989

/* AI guess (low): Unk_Leaf_00a0e989 - Leaf routine, no callees or strings
   AI guess (low): Obj_SetDefaultsOrForward - sets default fields on flag, else forwards to virtual
    */

undefined4 FUN_00a0e989(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *in_ECX;
  int unaff_EBX;
  bool in_ZF;
  
  if (in_ZF) {
    (**(code **)(*in_ECX + 0x14))();
    in_ECX[8] = 0x43dc0000;
    in_ECX[7] = 0;
    in_ECX[9] = 0;
    in_ECX[10] = 0;
    in_ECX[0xb] = 0;
    *(char *)(in_ECX + 0xc) = (char)unaff_EBX;
    in_ECX[0xd] = unaff_EBX;
    in_ECX[0xe] = 0;
    in_ECX[0xf] = 0;
    in_ECX[0x10] = unaff_EBX;
    in_ECX[0x11] = unaff_EBX;
    in_ECX[0x12] = 0x3f800000;
    in_ECX[0x13] = 0;
    in_ECX[0x14] = 0;
    in_ECX[0x17] = 0;
    in_ECX[0x15] = 0;
    in_ECX[0x16] = 0;
    (**(code **)(*in_ECX + 0x18))();
    return 1;
  }
  uVar1 = (**(code **)(*in_ECX + 0x10))(param_3);
  return uVar1;
}



// ===== 00a0f320 FUN_00a0f320

/* AI guess (low): Class_UpdateScrollAndPowLimits - float power and clamp of scroll positions
   AI guess (low): Curve_ComputeScrollLimits - power and clamp of scroll positions, derives ratio */

void FUN_00a0f320(float *param_1,int param_2)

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
// ===== 00a102a0 FUN_00a102a0

/* AI guess (low): Audio_ComputeEnvelope - pow-based envelope from two curve sources
   AI guess (low): Curve_ComputeEnvelopeParams - pow-based envelope from two curve sources */

void FUN_00a102a0(float *param_1,int param_2)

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
// ===== 00a115b0 FUN_00a115b0

/* WARNING: Removing unreachable block (ram,0x00a118e7) */
/* AI guess (low): Anim_ExpSmoothing - exp2 smoothing with rate constant, updates state
   AI guess (low): Anim_ExpSmoothingUpdate - exp2 smoothing with rate constant, updates state */

undefined4 FUN_00a115b0(int *param_1,float *param_2,char param_3)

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
// ===== 00a123b0 FUN_00a123b0

/* AI guess (low): Ease_UpdatePowerInterp - power curve interpolation with state update
   AI guess (low): Curve_UpdatePowerInterp - power curve interpolation with state update, fade ramp
    */

undefined4 FUN_00a123b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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



// ===== 00a127a0 FUN_00a127a0

/* AI guess (low): Factory_CreateTypedObject - Allocates 0x34-byte object then initialises it
   AI guess (low): Factory_CreateCritSecObject - allocates 0x34-byte object then initializes
   critical section fields */

undefined4 FUN_00a127a0(undefined4 *param_1)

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



// ===== 00a129d9 FUN_00a129d9
// DECOMPILE FAILED: Exception while decompiling 00a129d9: process: timeout


// ===== 00a24687 FUN_00a24687
// DECOMPILE FAILED: Exception while decompiling 00a24687: process: timeout


// ===== 00a3d7a0 FUN_00a3d7a0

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
// ===== 00a43420 FUN_00a43420

/* AI guess (low): Skeleton_UpdateTransforms - updates bone transforms from flagged entries
   AI guess (low): Skel_UpdateFlaggedBones - updates bone transforms from flagged entries */

int FUN_00a43420(int param_1)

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
// ===== 00a436f0 FUN_00a436f0

/* AI guess (low): Anim_ApplyBonePoseBlend - blends bone transforms from quaternion weights */

void FUN_00a436f0(void)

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
// ===== 00a43a20 FUN_00a43a20

/* AI guess (low): Anim_CopyBoneSet - Copies per-bone transform data by flag
   AI guess (low): Anim_CopyBoneSet - copies per-bone transform data where flag set */

void FUN_00a43a20(void)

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
// ===== 00a43cf0 FUN_00a43cf0

/* AI guess (low): Init_FillStateArray - Fills state array with value 2 and sets flags
   AI guess (low): Skel_InitStateArray - fills state array with value 2 and sets flags */

int * FUN_00a43cf0(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  FUN_00a436f0();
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



// ===== 00a44390 FUN_00a44390

/* AI guess (low): Obj_GetMemberPtr - Returns pointer to member after init
   AI guess (low): Skel_GetPoseMemberPtr - runs pose update then returns member pointer */

int FUN_00a44390(void)

{
  int in_ECX;
  
  FUN_00a436f0();
  return in_ECX + 4;
}



// ===== 00a443b0 FUN_00a443b0

/* AI guess (low): Skel_UpdateBoneChain - Walks bone table updating 0x30-byte transforms
   AI guess (low): Skel_UpdateBoneChain - walks bone table updating 0x30-byte transforms */

int FUN_00a443b0(int param_1)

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
// ===== 00a449c0 FUN_00a449c0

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
          FUN_00a43420(iVar13);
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
// ===== 00a44e50 FUN_00a44e50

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



// ===== 00a44ef0 FUN_00a44ef0

/* AI guess (low): Geom_CountBitFlags - counts flag bit patterns over array */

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



// ===== 00a459e0 FUN_00a459e0

/* Source: s.cpp
   AI guess (low): Audio_ProcessSourceBlock - large float block processing in s.cpp
   AI guess (low): Audio_ProcessSourceBlock - large float block processing, source file s.cpp */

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
// ===== 00a47110 FUN_00a47110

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
// ===== 00a47c20 FUN_00a47c20

/* AI guess (low): Class_CopyActiveSlots - copies flagged 4-float slots between arrays
   AI guess (low): Anim_CopyActiveSlots - copies flagged four-float slots between arrays */

void FUN_00a47c20(int param_1,int param_2)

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



// ===== 00a482c0 FUN_00a482c0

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



// ===== 00a48500 FUN_00a48500

/* AI guess (low): Anim_ComputeSkinTransforms - computes bone transforms from weighted matrices */

void FUN_00a48500(int param_1,int param_2,int param_3,int param_4,int param_5)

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



// ===== 00a487d0 FUN_00a487d0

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



// ===== 00a48a00 FUN_00a48a00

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



// ===== 00a48c60 FUN_00a48c60

/* AI guess (low): Skin_TransformQuatBlend - Applies quaternion-style deformation to vertex entries
   AI guess (low): Skin_TransformQuatBlend - applies quaternion-style deformation to vertex entries
    */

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



// ===== 00a490b0 FUN_00a490b0

/* AI guess (low): Chain_HasLinkOrEnd - Walks index chain until target or end, sets result flag
   AI guess (low): Str_WalkIndexChainUntil - walks index chain until target or end, sets result flag
    */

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



// ===== 00a49bd0 FUN_00a49bd0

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



// ===== 00a4b3e0 FUN_00a4b3e0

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



// ===== 00a4c480 FUN_00a4c480

/* AI guess (low): Table_SumChainCounts - Sums counts along chain nodes
   AI guess (low): Table_SumChainCounts - sums counts along chain nodes */

int FUN_00a4c480(void)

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



// ===== 00a4c4a0 FUN_00a4c4a0

/* AI guess (low): Unk_SumChainOffsets - Walks chain summing offsets
   AI guess (low): Table_EntryAtOffset - walks chain summing offsets to locate entry */

int FUN_00a4c4a0(int param_1)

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



// ===== 00a4c5e0 FUN_00a4c5e0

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



// ===== 00a4d300 FUN_00a4d300

/* AI guess (low): Unk_Leaf_00a4d300 - Leaf routine, no callees or strings
   AI guess (low): Hash_RebuildWithRehash - rehashes entries into table using golden-ratio hash */

void FUN_00a4d300(undefined1 *param_1)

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



// ===== 00a50140 FUN_00a50140

/* AI guess (low): Unk_ProcessNamed - Helper calls and global DAT_00fcad6a
   AI guess (low): Type_ComputeSizeRecursive - helper calls, maps type byte with special cases */

uint FUN_00a50140(void)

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
    iVar3 = FUN_00a4c480();
    if (0 < iVar3) {
      do {
        FUN_00a4c4a0(iVar5);
        iVar3 = FUN_00a50140();
        if ((int)uVar2 < iVar3) {
          FUN_00a4c4a0(iVar5);
          uVar2 = FUN_00a50140();
        }
        iVar5 = iVar5 + 1;
        iVar3 = FUN_00a4c480();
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



// ===== 00a502a0 FUN_00a502a0

/* AI guess (low): Type_GetCode - Maps type byte to code with special cases
   AI guess (low): Type_GetCode - maps type byte to code with special cases */

int FUN_00a502a0(void)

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



// ===== 00a554b0 FUN_00a554b0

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



// ===== 00a55800 FUN_00a55800

/* AI guess (low): Vec_NormalizeTransformed - computes vector from table coefficients, normalizes */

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



// ===== 00a615b0 FUN_00a615b0

/* AI guess (low): Color_UnpackSwizzle - bit-shuffles packed color words into float fields */

void FUN_00a615b0(int param_1,int param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  int3 iVar8;
  int iVar9;
  undefined1 uVar10;
  float fVar11;
  undefined1 uVar12;
  float fVar13;
  float fVar14;
  float *pfVar15;
  int iVar16;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  uVar2 = param_3[2];
  local_44._2_1_ = (undefined1)((uint)uVar2 >> 0x10);
  local_44._1_1_ = (undefined1)((uint)uVar2 >> 8);
  uVar3 = param_3[1];
  local_44._3_1_ = (undefined1)((uint)uVar2 >> 0x18);
  uVar12 = local_44._3_1_;
  local_44._0_1_ = (undefined1)uVar2;
  uVar10 = (undefined1)local_44;
  uVar2 = *param_3;
  iVar8 = CONCAT21(CONCAT11(local_44._3_1_,local_44._1_1_),local_44._2_1_);
  uVar4 = param_3[6];
  uVar5 = param_3[5];
  local_44 = (float)CONCAT13(uVar10,iVar8 << 8);
  local_48._1_1_ = (undefined1)((uint)uVar3 >> 8);
  uVar6 = param_3[4];
  local_44 = (float)CONCAT31(local_44._1_3_,uVar12);
  fVar14 = local_44;
  local_48._2_1_ = (undefined1)((uint)uVar3 >> 0x10);
  local_48._3_1_ = (undefined1)((uint)uVar3 >> 0x18);
  uVar12 = local_48._3_1_;
  local_48._0_1_ = (undefined1)uVar3;
  uVar10 = (undefined1)local_48;
  iVar8 = CONCAT21(CONCAT11(local_48._3_1_,local_48._1_1_),local_48._2_1_);
  local_48 = (float)CONCAT13(uVar10,iVar8 << 8);
  local_4c._1_1_ = (undefined1)((uint)uVar2 >> 8);
  local_48 = (float)CONCAT31(local_48._1_3_,uVar12);
  fVar13 = local_48;
  local_4c._2_1_ = (undefined1)((uint)uVar2 >> 0x10);
  local_4c._3_1_ = (undefined1)((uint)uVar2 >> 0x18);
  uVar12 = local_4c._3_1_;
  local_4c._0_1_ = (undefined1)uVar2;
  uVar10 = (undefined1)local_4c;
  iVar8 = CONCAT21(CONCAT11(local_4c._3_1_,local_4c._1_1_),local_4c._2_1_);
  local_4c = (float)CONCAT13(uVar10,iVar8 << 8);
  local_40._1_1_ = (undefined1)((uint)uVar4 >> 8);
  local_4c = (float)CONCAT31(local_4c._1_3_,uVar12);
  fVar11 = local_4c;
  local_40._2_1_ = (undefined1)((uint)uVar4 >> 0x10);
  local_40._3_1_ = (undefined1)((uint)uVar4 >> 0x18);
  uVar12 = local_40._3_1_;
  local_40._0_1_ = (undefined1)uVar4;
  uVar10 = (undefined1)local_40;
  iVar8 = CONCAT21(CONCAT11(local_40._3_1_,local_40._1_1_),local_40._2_1_);
  local_40 = (float)CONCAT13(uVar10,iVar8 << 8);
  local_3c._1_1_ = (undefined1)((uint)uVar5 >> 8);
  local_40 = (float)CONCAT31(local_40._1_3_,uVar12);
  local_3c._2_1_ = (undefined1)((uint)uVar5 >> 0x10);
  local_3c._3_1_ = (undefined1)((uint)uVar5 >> 0x18);
  uVar12 = local_3c._3_1_;
  local_3c._0_1_ = (undefined1)uVar5;
  uVar10 = (undefined1)local_3c;
// ===== 00a622f0 FUN_00a622f0

/* AI guess (low): Unk_ApplyFlagUpdate - Calls two helpers with flag
   AI guess (low): Mesh_BuildNeighborIndexTable - computes index offsets, fills table via neighbor
   helper */

void FUN_00a622f0(undefined4 param_1,undefined1 param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  int local_4;
  
  iVar6 = 0;
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    iVar2 = *(int *)(in_ECX + 0x34);
    iVar4 = 0;
    do {
      *(int *)(iVar4 + 0x30 + iVar2) = iVar6;
      iVar2 = *(int *)(in_ECX + 0x34);
      iVar6 = iVar6 + *(int *)(iVar4 + 0x18 + iVar2);
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x34;
    } while (iVar5 < *(int *)(in_ECX + 0x38));
  }
  if ((int)(*(uint *)(in_ECX + 0x48) & 0x3fffffff) < iVar6) {
    Buffer_ReallocWithCopy(in_ECX + 0x40,iVar6,2);
  }
  uVar3 = *(uint *)(in_ECX + 0x48) & 0x3fffffff;
  if ((int)uVar3 < iVar6) {
    iVar5 = uVar3 * 2;
    if (iVar5 <= iVar6) {
      iVar5 = iVar6;
    }
    Buffer_ReallocWithCopy(in_ECX + 0x40,iVar5,2);
  }
  *(int *)(in_ECX + 0x44) = iVar6;
  iVar5 = 0;
  local_4 = 0;
  if (*(int *)(in_ECX + 0x38) < 1) {
    *(undefined1 *)(in_ECX + 0x14) = 1;
    *(undefined1 *)(in_ECX + 0x4c) = param_2;
    return;
  }
  local_8 = 0;
  do {
    uVar3 = 0;
    if (0 < *(int *)(local_8 + 0x18 + *(int *)(in_ECX + 0x34))) {
      do {
        iVar6 = *(int *)(in_ECX + 0x40);
        uVar1 = FUN_00a71070(local_4 << (0x20U - (char)*(undefined4 *)(in_ECX + 0x30) & 0x1f) |
                             uVar3,param_1);
        *(undefined2 *)(iVar6 + iVar5 * 2) = uVar1;
        uVar3 = uVar3 + 1;
        iVar5 = iVar5 + 1;
      } while ((int)uVar3 < *(int *)(local_8 + 0x18 + *(int *)(in_ECX + 0x34)));
    }
    local_8 = local_8 + 0x34;
    local_4 = local_4 + 1;
  } while (local_4 < *(int *)(in_ECX + 0x38));
  *(undefined1 *)(in_ECX + 0x14) = 1;
  *(undefined1 *)(in_ECX + 0x4c) = param_2;
  return;
}



// ===== 00a71070 FUN_00a71070

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Ui_LookupCachedValue - Calls two virtuals, builds key, returns cached value
   AI guess (low): Collide_ComputeSixteenBitMask - segment test then three five-bit mask updates */

uint FUN_00a71070(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined2 extraout_var;
  int iVar4;
  undefined1 uStack_21d;
  undefined4 auStack_21c [3];
  undefined1 auStack_210 [524];
  
  piVar1 = (int *)(**(code **)(*param_2 + 0x10))();
  iVar2 = (**(code **)(*piVar1 + 0x14))(param_1,auStack_210);
  pcVar3 = (char *)Geom_SegmentTriangleTest
                             (&uStack_21d,iVar2 + 0x20,iVar2 + 0x30,iVar2 + 0x40,_DAT_0110fe50);
  if (*pcVar3 != '\0') {
    return (uint)pcVar3 & 0xffff0000;
  }
  auStack_21c[0] = 0;
  iVar4 = 0;
  do {
    Collide_UpdateFiveBitMask(param_2,iVar2,param_1,iVar4,auStack_21c);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 3);
  return CONCAT22(extraout_var,(undefined2)auStack_21c[0]);
}



// ===== 00a78a10 FUN_00a78a10

/* AI guess (low): Math_Mat4TransformPairs_00a78a10 - matrix transform of point pairs using 4x4
   values
   AI guess (low): Xform_TransformPointPairs - matrix transform of point pairs using 4x4 values */

void FUN_00a78a10(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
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
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  undefined1 local_60 [16];
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20 [7];
  
  iVar4 = *param_2;
  iVar5 = *param_1;
  pfVar18 = (float *)param_1[2];
  fVar6 = *pfVar18;
  fVar7 = pfVar18[1];
  fVar8 = pfVar18[2];
  fVar9 = pfVar18[4];
  fVar10 = pfVar18[5];
  fVar11 = pfVar18[6];
  fVar12 = pfVar18[8];
  fVar13 = pfVar18[9];
  fVar14 = pfVar18[10];
  fVar15 = pfVar18[0xc];
  fVar16 = pfVar18[0xd];
  fVar17 = pfVar18[0xe];
  iVar20 = 1;
  pfVar18 = local_50 + 2;
  pfVar19 = (float *)(iVar5 + 0x38);
  do {
    fVar1 = pfVar19[-2];
    iVar20 = iVar20 + -1;
    fVar2 = pfVar19[-1];
    fVar3 = *pfVar19;
    pfVar18[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar18[-1] = fVar3 * fVar13 + fVar1 * fVar7 + fVar2 * fVar10 + fVar16;
    *pfVar18 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar18[1] = 0.0;
    pfVar18 = pfVar18 + -4;
    pfVar19 = pfVar19 + -4;
  } while (-1 < iVar20);
  pfVar18 = (float *)param_2[2];
  fVar6 = *pfVar18;
  fVar7 = pfVar18[1];
  fVar8 = pfVar18[2];
  fVar9 = pfVar18[4];
  fVar10 = pfVar18[5];
  fVar11 = pfVar18[6];
  fVar12 = pfVar18[8];
  fVar13 = pfVar18[9];
  fVar14 = pfVar18[10];
  fVar15 = pfVar18[0xc];
  fVar16 = pfVar18[0xd];
  fVar17 = pfVar18[0xe];
  iVar20 = 2;
  pfVar18 = local_20 + 2;
  pfVar19 = (float *)(iVar4 + 0x48);
// ===== 00a78ca0 FUN_00a78ca0

/* AI guess (low): Unk_LargeComputeA - Large computation with pointer params
   AI guess (low): Xform_TransformPointPairsB - large matrix transform with pointer params */

undefined4
FUN_00a78ca0(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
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
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  undefined1 local_60 [16];
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20 [7];
  
  iVar4 = *param_2;
  iVar5 = *param_1;
  pfVar18 = (float *)param_1[2];
  fVar6 = *pfVar18;
  fVar7 = pfVar18[1];
  fVar8 = pfVar18[2];
  fVar9 = pfVar18[4];
  fVar10 = pfVar18[5];
  fVar11 = pfVar18[6];
  fVar12 = pfVar18[8];
  fVar13 = pfVar18[9];
  fVar14 = pfVar18[10];
  fVar15 = pfVar18[0xc];
  fVar16 = pfVar18[0xd];
  fVar17 = pfVar18[0xe];
  iVar20 = 1;
  pfVar18 = local_50 + 2;
  pfVar19 = (float *)(iVar5 + 0x38);
  while( true ) {
    fVar1 = pfVar19[-2];
    iVar20 = iVar20 + -1;
    fVar2 = pfVar19[-1];
    fVar3 = *pfVar19;
    pfVar18[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar18[-1] = fVar13 * fVar3 + fVar1 * fVar7 + fVar2 * fVar10 + fVar16;
    *pfVar18 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar18[1] = 0.0;
    if (iVar20 < 0) break;
    pfVar18 = pfVar18 + -4;
    pfVar19 = pfVar19 + -4;
  }
// ===== 00a7a390 FUN_00a7a390

/* AI guess (low): Geom_ComputeIntersection - float geometry test on two transform inputs
   AI guess (low): Xform_TransformPointPairsC - float transform on two inputs, pair outputs */

undefined4
FUN_00a7a390(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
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
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  undefined1 local_60 [16];
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20 [7];
  
  iVar4 = *param_2;
  iVar5 = *param_1;
  pfVar18 = (float *)param_1[2];
  fVar6 = *pfVar18;
  fVar7 = pfVar18[1];
  fVar8 = pfVar18[2];
  fVar9 = pfVar18[4];
  fVar10 = pfVar18[5];
  fVar11 = pfVar18[6];
  fVar12 = pfVar18[8];
  fVar13 = pfVar18[9];
  fVar14 = pfVar18[10];
  fVar15 = pfVar18[0xc];
  fVar16 = pfVar18[0xd];
  fVar17 = pfVar18[0xe];
  iVar20 = 1;
  pfVar18 = local_50 + 2;
  pfVar19 = (float *)(iVar5 + 0x38);
  do {
    fVar1 = pfVar19[-2];
    iVar20 = iVar20 + -1;
    fVar2 = pfVar19[-1];
    fVar3 = *pfVar19;
    pfVar18[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar18[-1] = fVar13 * fVar3 + fVar1 * fVar7 + fVar10 * fVar2 + fVar16;
    *pfVar18 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar18[1] = 0.0;
    pfVar18 = pfVar18 + -4;
    pfVar19 = pfVar19 + -4;
  } while (-1 < iVar20);
  pfVar18 = (float *)param_2[2];
// ===== 00a7b1d0 FUN_00a7b1d0

/* AI guess (low): Math_TransformPointsByMatrix - Transforms point set by matrix, body cut
   AI guess (low): Math_TransformPointsByMatrix - transforms point set by matrix, body truncated */

void FUN_00a7b1d0(int *param_1)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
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
  int *in_EAX;
  float *pfVar19;
  int in_ECX;
  float *pfVar20;
  int iVar21;
  int unaff_ESI;
  undefined1 local_50 [16];
  float local_40 [4];
  undefined1 local_30 [16];
  float local_20 [7];
  
  uVar1 = *(undefined4 *)(in_ECX + 4);
  iVar5 = *in_EAX;
  pfVar19 = (float *)in_EAX[2];
  *(undefined4 *)(unaff_ESI + 0x1c) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x3c) = uVar1;
  iVar6 = *param_1;
  *(undefined4 *)(unaff_ESI + 0x5c) = uVar1;
  fVar7 = *pfVar19;
  fVar8 = pfVar19[1];
  fVar9 = pfVar19[2];
  fVar10 = pfVar19[4];
  fVar11 = pfVar19[5];
  fVar12 = pfVar19[6];
  fVar13 = pfVar19[8];
  fVar14 = pfVar19[9];
  fVar15 = pfVar19[10];
  fVar16 = pfVar19[0xc];
  fVar17 = pfVar19[0xd];
  fVar18 = pfVar19[0xe];
  iVar21 = 1;
  pfVar19 = local_20 + 2;
  pfVar20 = (float *)(iVar5 + 0x38);
  do {
    fVar2 = pfVar20[-2];
    iVar21 = iVar21 + -1;
    fVar3 = pfVar20[-1];
    fVar4 = *pfVar20;
    pfVar19[-2] = fVar16 + fVar4 * fVar13 + fVar2 * fVar7 + fVar3 * fVar10;
    pfVar19[-1] = fVar14 * fVar4 + fVar2 * fVar8 + fVar11 * fVar3 + fVar17;
    *pfVar19 = fVar4 * fVar15 + fVar2 * fVar9 + fVar12 * fVar3 + fVar18;
    pfVar19[1] = 0.0;
    pfVar19 = pfVar19 + -4;
    pfVar20 = pfVar20 + -4;
  } while (-1 < iVar21);
  pfVar19 = (float *)param_1[2];
  fVar7 = *pfVar19;
  fVar8 = pfVar19[1];
  fVar9 = pfVar19[2];
  fVar10 = pfVar19[4];
  fVar11 = pfVar19[5];
  fVar12 = pfVar19[6];
  fVar13 = pfVar19[8];
  fVar14 = pfVar19[9];
  fVar15 = pfVar19[10];
// ===== 00a7df90 FUN_00a7df90

/* AI guess (low): Unk_CollisionCompute - Compute with helper, returns flag
   AI guess (low): Collision_SweepHullHit - computes hull hit with helper, returns flag */

char FUN_00a7df90(int *param_1,int *param_2,int param_3,undefined4 param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float *pfVar16;
  float *pfVar17;
  int iVar18;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_40 [32];
  float local_20 [7];
  
  iVar4 = *param_1;
  iVar5 = param_1[2];
  pfVar16 = (float *)param_2[2];
  fVar6 = pfVar16[1];
  iVar7 = *param_2;
  fVar8 = *pfVar16;
  fVar9 = pfVar16[2];
  fVar10 = pfVar16[4];
  fVar11 = pfVar16[5];
  fVar12 = pfVar16[6];
  fVar13 = pfVar16[8];
  fVar14 = pfVar16[9];
  fVar15 = pfVar16[10];
  local_60 = pfVar16[0xc];
  local_5c = pfVar16[0xd];
  local_58 = pfVar16[0xe];
  local_54 = pfVar16[0xf];
  iVar18 = 2;
  pfVar16 = local_20 + 2;
  pfVar17 = (float *)(iVar7 + 0x48);
  do {
    fVar1 = pfVar17[-2];
    iVar18 = iVar18 + -1;
    fVar2 = pfVar17[-1];
    fVar3 = *pfVar17;
    pfVar16[-2] = local_60 + fVar3 * fVar13 + fVar1 * fVar8 + fVar2 * fVar10;
    pfVar16[-1] = fVar14 * fVar3 + fVar1 * fVar6 + fVar2 * fVar11 + local_5c;
    *pfVar16 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + local_58;
    pfVar16[1] = 0.0;
    pfVar16 = pfVar16 + -4;
    pfVar17 = pfVar17 + -4;
  } while (-1 < iVar18);
  iVar18 = Geom_TriangleSideTest((float *)(iVar5 + 0x30),local_40,param_4,&local_60);
  fVar6 = *(float *)(iVar4 + 0x10) + *(float *)(iVar7 + 0x10);
  if (local_50 < fVar6 + *(float *)(param_3 + 4)) {
    fVar8 = *(float *)(iVar7 + 0x10) - local_50;
    *param_5 = *(float *)(iVar5 + 0x30) + fVar8 * local_60;
    param_5[1] = local_5c * fVar8 + *(float *)(iVar5 + 0x34);
    param_5[2] = local_58 * fVar8 + *(float *)(iVar5 + 0x38);
    param_5[3] = *(float *)(iVar5 + 0x3c) + local_54 * fVar8;
    param_5[4] = local_60;
    param_5[5] = local_5c;
    param_5[6] = local_58;
    param_5[7] = local_54;
    param_5[7] = local_50 - fVar6;
    return (iVar18 != 0) + '\x01';
  }
// ===== 00a7e9d0 FUN_00a7e9d0

/* AI guess (low): Wrap_Call_00af95f0 - Thin wrapper around one helper
   AI guess (low): Collision_SweepHullHitB - hull hit computation variant, returns flag */

char FUN_00a7e9d0(int *param_1,int *param_2,int param_3,undefined4 param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float *pfVar16;
  float *pfVar17;
  int iVar18;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_40 [32];
  float local_20 [7];
  
  iVar4 = *param_1;
  iVar5 = param_1[2];
  pfVar16 = (float *)param_2[2];
  fVar6 = pfVar16[1];
  iVar7 = *param_2;
  fVar8 = *pfVar16;
  fVar9 = pfVar16[2];
  fVar10 = pfVar16[4];
  fVar11 = pfVar16[5];
  fVar12 = pfVar16[6];
  fVar13 = pfVar16[8];
  fVar14 = pfVar16[9];
  fVar15 = pfVar16[10];
  local_60 = pfVar16[0xc];
  local_5c = pfVar16[0xd];
  local_58 = pfVar16[0xe];
  local_54 = pfVar16[0xf];
  iVar18 = 2;
  pfVar16 = local_20 + 2;
  pfVar17 = (float *)(iVar7 + 0x48);
  do {
    fVar1 = pfVar17[-2];
    iVar18 = iVar18 + -1;
    fVar2 = pfVar17[-1];
    fVar3 = *pfVar17;
    pfVar16[-2] = local_60 + fVar3 * fVar13 + fVar1 * fVar8 + fVar2 * fVar10;
    pfVar16[-1] = fVar14 * fVar3 + fVar1 * fVar6 + fVar11 * fVar2 + local_5c;
    *pfVar16 = fVar3 * fVar15 + fVar1 * fVar9 + fVar12 * fVar2 + local_58;
    pfVar16[1] = 0.0;
    pfVar16 = pfVar16 + -4;
    pfVar17 = pfVar17 + -4;
  } while (-1 < iVar18);
  iVar18 = Geom_TriangleSideTest((float *)(iVar5 + 0x30),local_40,param_4,&local_60);
  fVar6 = *(float *)(iVar4 + 0x10) + *(float *)(iVar7 + 0x10);
  if (local_50 < fVar6 + *(float *)(param_3 + 4)) {
    fVar8 = *(float *)(iVar7 + 0x10) - local_50;
    *param_5 = *(float *)(iVar5 + 0x30) + fVar8 * local_60;
    param_5[1] = local_5c * fVar8 + *(float *)(iVar5 + 0x34);
    param_5[2] = local_58 * fVar8 + *(float *)(iVar5 + 0x38);
    param_5[3] = *(float *)(iVar5 + 0x3c) + local_54 * fVar8;
    param_5[4] = local_60;
    param_5[5] = local_5c;
    param_5[6] = local_58;
    param_5[7] = local_54;
    param_5[7] = local_50 - fVar6;
    return (iVar18 != 0) + '\x01';
  }
// ===== 00a7f3e0 FUN_00a7f3e0

/* AI guess (low): Mat_TransformAABB - four by four matrix transform of bounds, truncated
   AI guess (low): Geo_AabbClosestPoint - four by four transform of bounds, closest point on segment
    */

undefined4 FUN_00a7f3e0(int *param_1,int *param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  bool bVar12;
  float10 fVar13;
  float local_88;
  float local_84;
  float local_70 [4];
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
  float local_24;
  float local_20 [7];
  
  iVar4 = *param_2;
  iVar5 = *param_1;
  iVar6 = param_1[2];
  pfVar7 = (float *)param_2[2];
  local_70[0] = *pfVar7;
  local_70[1] = pfVar7[1];
  local_70[2] = pfVar7[2];
  local_70[3] = pfVar7[3];
  local_60 = pfVar7[4];
  local_5c = pfVar7[5];
  local_58 = pfVar7[6];
  local_54 = pfVar7[7];
  local_50 = pfVar7[8];
  local_4c = pfVar7[9];
  local_48 = pfVar7[10];
  local_44 = pfVar7[0xb];
  local_40 = pfVar7[0xc];
  local_3c = pfVar7[0xd];
  local_38 = pfVar7[0xe];
  local_34 = pfVar7[0xf];
  pfVar11 = (float *)(iVar6 + 0x30);
  iVar9 = 1;
  pfVar7 = local_20 + 2;
  pfVar8 = (float *)(iVar4 + 0x38);
  do {
    fVar1 = pfVar8[-2];
    iVar9 = iVar9 + -1;
    fVar2 = pfVar8[-1];
    fVar3 = *pfVar8;
    pfVar7[-2] = local_40 + fVar3 * local_50 + fVar1 * local_70[0] + fVar2 * local_60;
    pfVar7[-1] = local_4c * fVar3 + fVar1 * local_70[1] + local_5c * fVar2 + local_3c;
    *pfVar7 = fVar3 * local_48 + fVar1 * local_70[2] + local_58 * fVar2 + local_38;
    pfVar7[1] = 0.0;
    pfVar7 = pfVar7 + -4;
    pfVar8 = pfVar8 + -4;
  } while (-1 < iVar9);
  Geo_ClosestPointOnSegment(pfVar11,&local_30,local_20,&local_40);
  local_70[0] = *pfVar11 - local_40;
// ===== 00a803a0 FUN_00a803a0

/* AI guess (low): Skin_ComputeJointPose - matrix products over skin joints, fills pose output
   AI guess (low): Skin_ComputeJointPose - matrix products over skin joints, closest point step */

undefined4 FUN_00a803a0(int *param_1,int *param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  bool bVar12;
  float10 fVar13;
  float local_88;
  float local_84;
  float local_70 [4];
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
  float local_24;
  float local_20 [7];
  
  iVar4 = *param_2;
  iVar5 = *param_1;
  iVar6 = param_1[2];
  pfVar7 = (float *)param_2[2];
  local_70[0] = *pfVar7;
  local_70[1] = pfVar7[1];
  local_70[2] = pfVar7[2];
  local_70[3] = pfVar7[3];
  local_60 = pfVar7[4];
  local_5c = pfVar7[5];
  local_58 = pfVar7[6];
  local_54 = pfVar7[7];
  local_50 = pfVar7[8];
  local_4c = pfVar7[9];
  local_48 = pfVar7[10];
  local_44 = pfVar7[0xb];
  local_40 = pfVar7[0xc];
  local_3c = pfVar7[0xd];
  local_38 = pfVar7[0xe];
  local_34 = pfVar7[0xf];
  pfVar11 = (float *)(iVar6 + 0x30);
  iVar9 = 1;
  pfVar7 = local_20 + 2;
  pfVar8 = (float *)(iVar4 + 0x38);
  do {
    fVar1 = pfVar8[-2];
    iVar9 = iVar9 + -1;
    fVar2 = pfVar8[-1];
    fVar3 = *pfVar8;
    pfVar7[-2] = local_40 + fVar3 * local_50 + fVar1 * local_70[0] + fVar2 * local_60;
    pfVar7[-1] = local_4c * fVar3 + local_70[1] * fVar1 + local_5c * fVar2 + local_3c;
    *pfVar7 = fVar3 * local_48 + fVar1 * local_70[2] + local_58 * fVar2 + local_38;
    pfVar7[1] = 0.0;
    pfVar7 = pfVar7 + -4;
    pfVar8 = pfVar8 + -4;
  } while (-1 < iVar9);
  Geo_ClosestPointOnSegment(pfVar11,&local_30,local_20,&local_40);
  local_70[0] = *pfVar11 - local_40;
  local_70[1] = *(float *)(iVar6 + 0x34) - local_3c;
// ===== 00a818a0 FUN_00a818a0

/* AI guess (low): Obj_InitFromMatricesAndSums - copies two matrices and computes derived sums into
   fields */

void FUN_00a818a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6,undefined4 param_7,undefined4 *param_8,
                 undefined4 param_9,undefined4 *param_10,undefined4 param_11)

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
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[2] = param_3;
  in_ECX[1] = param_2;
  in_ECX[4] = param_5;
  in_ECX[3] = param_4;
  in_ECX[6] = param_9;
  in_ECX[5] = param_7;
  uVar1 = param_6[1];
  uVar2 = param_6[2];
  uVar3 = param_6[3];
  uVar4 = param_6[4];
  uVar5 = param_6[5];
  uVar6 = param_6[6];
  uVar7 = param_6[7];
  uVar8 = param_6[8];
  uVar9 = param_6[9];
  uVar10 = param_6[10];
  uVar11 = param_6[0xb];
  uVar12 = param_6[0xc];
  uVar13 = param_6[0xd];
  uVar14 = param_6[0xe];
  uVar15 = param_6[0xf];
  in_ECX[8] = *param_6;
  in_ECX[9] = uVar1;
  in_ECX[10] = uVar2;
  in_ECX[0xb] = uVar3;
  in_ECX[0xc] = uVar4;
  in_ECX[0xd] = uVar5;
  in_ECX[0xe] = uVar6;
  in_ECX[0xf] = uVar7;
  in_ECX[0x10] = uVar8;
  in_ECX[0x11] = uVar9;
  in_ECX[0x12] = uVar10;
  in_ECX[0x13] = uVar11;
  in_ECX[0x14] = uVar12;
  in_ECX[0x15] = uVar13;
  in_ECX[0x16] = uVar14;
  in_ECX[0x17] = uVar15;
  in_ECX[0x18] = *param_8;
  in_ECX[0x19] = param_8[1];
  in_ECX[0x1a] = param_8[2];
  in_ECX[0x1b] = param_8[3];
  in_ECX[0x1c] = *param_10;
  in_ECX[0x1d] = param_10[1];
  in_ECX[0x1e] = param_10[2];
  uVar1 = param_10[3];
  in_ECX[0x2c] = param_11;
  in_ECX[0x1f] = uVar1;
  in_ECX[0x2d] = 0x3c23d70a;
  in_ECX[0x20] = param_11;
  in_ECX[0x21] = param_11;
  in_ECX[0x22] = param_11;
  in_ECX[0x23] = param_11;
  in_ECX[0x24] = (float)in_ECX[0x20] + (float)in_ECX[0x18];
// ===== 00a82560 FUN_00a82560

/* AI guess (low): Geom_ComputeTransformedOffset_00a82560 - copies vectors and computes dot-product
   offsets
   AI guess (low): Geom_ComputeTransformedOffset - copies vectors and computes dot-product offsets
    */

void FUN_00a82560(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)(in_ECX + 0x50);
  *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(in_ECX + 0x54);
  *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0xcc) = *(undefined4 *)(in_ECX + 0x5c);
  fVar1 = *(float *)(in_ECX + 0xc0);
  fVar2 = *(float *)(in_ECX + 0xc4);
  fVar3 = *(float *)(in_ECX + 200);
  *(float *)(in_ECX + 0xd0) =
       fVar2 * *(float *)(in_ECX + 0x24) + fVar1 * *(float *)(in_ECX + 0x20) +
       fVar3 * *(float *)(in_ECX + 0x28);
  *(float *)(in_ECX + 0xd4) =
       *(float *)(in_ECX + 0x38) * fVar3 +
       *(float *)(in_ECX + 0x30) * fVar1 + *(float *)(in_ECX + 0x34) * fVar2;
  *(float *)(in_ECX + 0xd8) =
       fVar3 * *(float *)(in_ECX + 0x48) +
       *(float *)(in_ECX + 0x44) * fVar2 + *(float *)(in_ECX + 0x40) * fVar1;
  *(undefined4 *)(in_ECX + 0xdc) = 0;
  return;
}



// ===== 00a82800 FUN_00a82800

/* AI guess (low): Skeleton_ApplyMatrixChain - Chains transform matrices over bone list
   AI guess (low): Skeleton_ApplyMatrixChain - chains transform matrices over bone list */

void FUN_00a82800(byte *param_1,undefined4 *param_2,int *param_3,int *param_4,float param_5,
                 int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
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
  float *pfVar18;
  int iVar19;
  int iStack_60;
  
  piVar5 = (int *)*param_3;
  iVar19 = *param_4;
  *(float *)(param_6 + 0x118) = param_5;
  *(int *)(param_6 + 0x110) = piVar5[4];
  fVar1 = *(float *)(iVar19 + 0x10);
  *(float *)(param_6 + 0x114) = fVar1;
  piVar17 = (int *)(fVar1 + *(float *)(param_6 + 0x110) + param_5);
  *(float *)(param_6 + 0x11c) = (float)piVar17 * (float)piVar17;
  *(undefined4 *)(param_6 + 0x100) = *param_2;
  *(undefined4 *)(param_6 + 0x104) = param_2[1];
  *(undefined4 *)(param_6 + 0x108) = param_2[2];
  *(undefined4 *)(param_6 + 0x10c) = param_2[3];
  if (param_1[2] != 0) {
    (**(code **)(*piVar5 + 0x30))(param_1 + (uint)param_1[2] * 8 + 4,*param_1,param_6);
    pfVar18 = (float *)param_3[2];
    fVar1 = pfVar18[1];
    fVar6 = *pfVar18;
    fVar7 = pfVar18[2];
    fVar8 = pfVar18[5];
    fVar9 = pfVar18[4];
    fVar10 = pfVar18[6];
    fVar11 = pfVar18[9];
    fVar12 = pfVar18[8];
    fVar13 = pfVar18[10];
    fVar14 = pfVar18[0xd];
    fVar15 = pfVar18[0xc];
    fVar16 = pfVar18[0xe];
    iVar19 = *param_1 - 1;
    pfVar18 = (float *)(iVar19 * 0x10 + 8 + param_6);
    do {
      fVar2 = pfVar18[-2];
      iVar19 = iVar19 + -1;
      fVar3 = pfVar18[-1];
      fVar4 = *pfVar18;
      pfVar18[-2] = fVar15 + fVar4 * fVar12 + fVar2 * fVar6 + fVar3 * fVar9;
      pfVar18[-1] = fVar11 * fVar4 + fVar2 * fVar1 + fVar8 * fVar3 + fVar14;
      *pfVar18 = fVar4 * fVar13 + fVar2 * fVar7 + fVar10 * fVar3 + fVar16;
      pfVar18[1] = 0.0;
      pfVar18 = pfVar18 + -4;
    } while (-1 < iVar19);
    param_6 = (uint)*param_1 * 0x10 + param_6;
    (**(code **)(*piVar17 + 0x30))(iStack_60 + (uint)*param_1 * 2,param_1[1],param_6);
    pfVar18 = (float *)param_4[2];
    fVar1 = *pfVar18;
    fVar6 = pfVar18[1];
    fVar7 = pfVar18[2];
    fVar8 = pfVar18[4];
    fVar9 = pfVar18[6];
    fVar10 = pfVar18[8];
    fVar11 = pfVar18[5];
    fVar12 = pfVar18[10];
// ===== 00a8e0a0 FUN_00a8e0a0

/* AI guess (low): Unk_InitWithTempBuffer - Calls 00B3D020, then virtual 0x18 with 76-byte temp
   AI guess (low): Obj_InitWithTempCall - calls helper then virtual slot 0x18 with temp buffer */

void FUN_00a8e0a0(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 local_50 [76];
  
  FUN_00b3d020(*(undefined4 *)(param_2 + 8),param_1[2]);
  (**(code **)(*(int *)*param_1 + 0x18))(local_50,*(undefined4 *)(param_3 + 4),param_4);
  return;
}



// ===== 00a8ea10 FUN_00a8ea10

/* AI guess (low): Unk_LargeComputeB - Large computation with pointer params
   AI guess (low): Xform_LargeComputeB - large computation with pointer params, float pipeline */

void FUN_00a8ea10(int *param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  float fVar8;
  float *pfVar9;
  int *piVar10;
  float *pfVar11;
  float *pfVar12;
  byte bVar13;
  byte bVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  float *pfVar21;
  int *unaff_EBX;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  undefined4 *unaff_EDI;
  int iVar26;
  float *pfVar27;
  float *pfStack_524;
  float local_520;
  float *local_51c;
  float *local_518;
  float fStack_514;
  float *local_510;
  float local_50c;
  undefined4 local_508;
  float *pfStack_504;
  float *pfStack_4fc;
  float *local_4f8;
  float fStack_4f4;
  float *local_4f0;
  float fStack_4ec;
  float fStack_4e8;
  float fStack_4e4;
  float fStack_4e0;
  float *pfStack_4dc;
  float *pfStack_4d8;
  float fStack_4d4;
  float *local_4d0;
  float *local_4cc;
  float *local_4c8;
  float fStack_4c4;
  float *local_4c0;
  float *local_4bc;
  float *local_4b8;
  float local_4b4;
  float *local_4b0;
  float *local_4ac;
  float *local_4a8;
  float fStack_4a4;
  float *pfStack_4a0;
  undefined4 uStack_49c;
  int *piStack_498;
  int *piStack_494;
  int *piStack_490;
  undefined1 local_480 [48];
  undefined4 uStack_450;
  int *piStack_44c;
  int aiStack_448 [2];
  undefined4 uStack_440;
  undefined4 *puStack_43c;
  undefined1 auStack_42c [512];
// ===== 00a94ca0 FUN_00a94ca0

/* AI guess (low): Str_ScanPrefixLoop - Loops over characters of parameter string, cut body
   AI guess (low): Table_ContainsTwoCharKey - loops entries comparing two-character key */

void FUN_00a94ca0(undefined1 *param_1,char *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(byte *)(in_ECX + 0x21) - 1;
  if (-1 < iVar1) {
    do {
      if ((*(char *)(in_ECX + iVar1 * 4) == *param_2) &&
         (*(char *)(in_ECX + 1 + iVar1 * 4) == param_2[1])) {
        *param_1 = 1;
        return;
      }
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
  }
  *param_1 = 0;
  return;
}



// ===== 00a94d60 FUN_00a94d60

/* AI guess (low): Unk_Leaf_00a94d60 - Small leaf, no callees or strings
   AI guess (low): Unk_RemoveSlotFromCount - Copies last array slot, decrements count byte */

void FUN_00a94d60(int param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x22) = 0;
  *(undefined4 *)(in_ECX + param_1 * 4) =
       *(undefined4 *)(in_ECX + -4 + (uint)*(byte *)(in_ECX + 0x21) * 4);
  *(char *)(in_ECX + 0x21) = *(char *)(in_ECX + 0x21) + -1;
  return;
}



// ===== 00a999b0 FUN_00a999b0

/* AI guess (low): Obj_ComputeLastIndexOffset - Returns offset plus field value
   AI guess (low): Obj_GetOffsetPlusField - Returns helper offset plus ushort field */

int FUN_00a999b0(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_8 [8];
  
  FUN_00bd92a0(local_8);
  iVar2 = FUN_00a4c480();
  puVar3 = (undefined4 *)FUN_00a4c4a0(iVar2 + -1);
  Xml_FindChildOffsetPair(local_8,*puVar3);
  iVar2 = FUN_00bd9210();
  uVar1 = *(ushort *)(iVar2 + 0x12);
  Accessor_GetField4();
  iVar2 = Get_Field0x08();
  return iVar2 + (uint)uVar1;
}



// ===== 00a9fce0 FUN_00a9fce0

/* AI guess (low): Class_TryDrainAll - loops helper calls until none remain
   AI guess (low): Iter_FindMatchingString - Loops string compare over iterator, stores bool result
    */

void FUN_00a9fce0(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  
  bVar3 = param_2 == 0;
  if (!bVar3) {
    do {
      uVar1 = Accessor_ReadFirstDword(param_3);
      iVar2 = Str_CompareOrdinal(uVar1);
      if (iVar2 == 0) break;
      param_2 = Accessor_ReadField4();
    } while (param_2 != 0);
    bVar3 = param_2 == 0;
  }
  *(bool *)param_1 = !bVar3;
  return;
}



// ===== 00aa0ba0 FUN_00aa0ba0

/* AI guess (low): Anim_ResetNamedVariantCount - Checks "namedVariants" flag then zeroes count
   AI guess (low): Obj_ClearCountIfFlag - Reads flag via helper, zeroes count when set */

void FUN_00aa0ba0(void)

{
  undefined4 in_EAX;
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 in_ECX;
  undefined1 local_9 [9];
  
  Xml_FindChildNode(in_ECX,in_EAX);
  pcVar1 = (char *)Ptr_WriteNonNullFlag(local_9);
  if (*pcVar1 != '\0') {
    puVar2 = (undefined4 *)Index_GetDwordPtr(0);
    *puVar2 = 0;
  }
  return;
}



// ===== 00aa2870 FUN_00aa2870

/* AI guess (low): Math_AbsArrayMedian - Computes absolute values into temp array, truncated body
   AI guess (low): Math_AbsArrayMedian - Abs values to temp array, body truncated */

void FUN_00aa2870(int param_1,float param_2,float param_3)

{
  double dVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  code *pcVar10;
  float fVar11;
  undefined4 local_18;
  int local_10;
  float local_c;
  uint local_8;
  int local_4;
  
  pcVar10 = TlsGetValue_exref;
  dVar1 = (double)param_3;
  fVar11 = (float)(int)param_2;
  if ((int)param_2 < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  if (1.0 / fVar11 <= param_3) {
    local_10 = 0;
    local_c = 0.0;
    local_8 = 0x80000000;
    piVar3 = TlsGetValue(DAT_0195b754);
    local_4 = piVar3[8];
    uVar8 = (int)param_2 * 4 + 0x10U & 0xfffffff0;
    uVar5 = local_4 + uVar8;
    if ((uint)piVar3[0xb] < uVar5) {
      local_4 = (**(code **)(*piVar3 + 0x14))(uVar8);
    }
    else {
      piVar3[8] = uVar5;
    }
    local_8 = (uint)param_2 | 0x80000000;
    local_10 = local_4;
    if ((int)((uint)param_2 & 0x3fffffff) < (int)param_2) {
      fVar11 = (float)(((uint)param_2 & 0x3fffffff) * 2);
      if ((int)fVar11 <= (int)param_2) {
        fVar11 = param_2;
      }
      Buffer_ReallocWithCopy(&local_10,fVar11,4);
    }
    fVar11 = 0.0;
    local_c = param_2;
    param_3 = param_2;
    if (3 < (int)param_2) {
      param_3 = (float)(-param_1 + -8);
      iVar6 = ((int)param_2 - 4U >> 2) + 1;
      iVar9 = 8;
      fVar11 = (float)(iVar6 * 4);
      pfVar4 = (float *)(param_1 + 8);
      while( true ) {
        iVar9 = iVar9 + 0x10;
        *(float *)((int)pfVar4 + local_10 + (int)param_3) = ABS(pfVar4[-2]);
        *(float *)((int)pfVar4 + local_10 + -param_1 + -4) = ABS(pfVar4[-1]);
        *(float *)(local_10 + -0x10 + iVar9) = ABS(*pfVar4);
        iVar6 = iVar6 + -1;
        *(float *)((int)pfVar4 + local_10 + (4 - param_1)) = ABS(pfVar4[1]);
        pcVar10 = TlsGetValue_exref;
        if (iVar6 == 0) break;
        pfVar4 = pfVar4 + 4;
      }
    }
    while ((uint)fVar11 < (uint)param_2) {
      param_3 = ABS(*(float *)(param_1 + (int)fVar11 * 4));
      fVar11 = (float)((int)fVar11 + 1);
      *(float *)(local_10 + -4 + (int)fVar11 * 4) = param_3;
    }
    iVar6 = Math_RoundDoubleToInt64();
// ===== 00aa4330 FUN_00aa4330

/* AI guess (low): Unk_StringOut_00aa4330 - Vtable calls writing string output
   AI guess (low): Stream_WriteValueVtbl - Vtable-driven write sequence with conditional calls */

void FUN_00aa4330(void)

{
  int *piVar1;
  char *pcVar2;
  int unaff_ESI;
  int *unaff_EDI;
  char cStack_18;
  char cStack_15;
  int iStack_10;
  undefined4 uStack_4;
  
  iStack_10 = (int)&uStack_4 + 3;
  (**(code **)(*unaff_EDI + 0x1c))();
  piVar1 = unaff_EDI + 4;
  pcVar2 = (char *)(**(code **)(*(int *)(uStack_4 + 8) + 4))(&uStack_4);
  cStack_15 = (char)((uint)piVar1 >> 0x18);
  cStack_18 = (char)piVar1;
  if (*pcVar2 == '\0') {
    if (cStack_15 != '\0') {
      (**(code **)(*unaff_EDI + 0x20))();
    }
    if (*(char *)(unaff_ESI + 0x18) == '\x02') {
      (**(code **)(*(int *)(*(char *)(unaff_ESI + 0x10) + unaff_ESI) + 0x1c))(&iStack_10,piVar1);
      if (cStack_18 != '\0') {
        (**(code **)(*(int *)(*(char *)(unaff_ESI + 0x10) + unaff_ESI) + 0x20))(piVar1);
      }
    }
  }
  else {
    if (cStack_15 == '\0') {
      (**(code **)(*unaff_EDI + 0x18))();
    }
    if (*(char *)(unaff_ESI + 0x18) == '\x02') {
      (**(code **)(*(int *)(*(char *)(unaff_ESI + 0x10) + unaff_ESI) + 0x1c))(&iStack_10,piVar1);
      if (cStack_18 == '\0') {
        (**(code **)(*(int *)(*(char *)(unaff_ESI + 0x10) + unaff_ESI) + 0x18))(piVar1);
        return;
      }
    }
  }
  return;
}



// ===== 00aa44e0 FUN_00aa44e0

/* AI guess (low): Wrap_CallAc7020 - forwards to helper with no arguments
   AI guess (low): Thunk_Unk_00ac7020 - Forwards to unnamed helper, no arguments */

void FUN_00aa44e0(void)

{
  FUN_00ac7020();
  return;
}



// ===== 00aa7fc0 FUN_00aa7fc0

/* AI guess (low): Phys_QueryWithTempArena - allocates temp arrays from TLS arena, recurses
   AI guess (low): Phys_QueryWithTempArena - Allocates temp arrays from TLS arena, recursive query
    */

void FUN_00aa7fc0(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_EBP;
  code *pcVar7;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;
  int local_28;
  int iStack_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  int local_4;
  
  if (*(int *)(in_ECX + 0x84) + *(int *)(in_ECX + 0x80) != 0) {
    local_3c = CONCAT31(local_3c._1_3_,0xf);
    local_38 = param_1;
    local_34 = CONCAT22(local_34._2_2_,(undefined2)param_2);
    Class_AppendTypedRecord(&local_3c);
    return;
  }
  *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
  pcVar7 = TlsGetValue_exref;
  local_10 = 0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar1 = TlsGetValue(DAT_0195b754);
  local_4 = piVar1[8];
  uVar4 = param_2 * 4 + 0x10 & 0xfffffff0;
  uVar3 = local_4 + uVar4;
  if ((uint)piVar1[0xb] < uVar3) {
    local_4 = (**(code **)(*piVar1 + 0x14))(uVar4);
  }
  else {
    piVar1[8] = uVar3;
  }
  uVar4 = param_2 | 0x80000000;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x80000000;
  local_10 = local_4;
  local_8 = uVar4;
  piVar1 = TlsGetValue(DAT_0195b754);
  local_40 = piVar1[8];
  iVar5 = param_2 * 0x20 + 0x10;
  uVar3 = local_40 + iVar5;
  if ((uint)piVar1[0xb] < uVar3) {
    local_20 = (**(code **)(*piVar1 + 0x14))(iVar5);
  }
  else {
    piVar1[8] = uVar3;
    local_20 = local_40;
  }
  iVar5 = 0;
  local_1c = param_2;
  local_c = param_2;
  local_18 = uVar4;
  local_14 = local_20;
  if (0 < (int)param_2) {
    local_40 = 0;
// ===== 00aa9f00 FUN_00aa9f00

/* AI guess (low): Havok_ProcessCollisionBatch - processes arrays of collision entries
   AI guess (low): Havok_ProcessCollisionBatch - Processes arrays of collision entries and children
    */

void FUN_00aa9f00(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  iVar2 = param_1;
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      Havok_RemoveFromWorld(&param_1,*(undefined4 *)(*(int *)(iVar2 + 0x14) + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar2 + 0x18));
  }
  iVar3 = 0;
  if (0 < *(int *)(iVar2 + 0x24)) {
    do {
      uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x20) + iVar3 * 4);
      if (*(int *)(in_ECX + 0x80) == 0) {
        Obj_UnregisterChild(uVar1);
      }
      else {
        local_8[0] = 0xb;
        local_4 = uVar1;
        Class_AppendTypedRecord(local_8);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar2 + 0x24));
  }
  iVar3 = *(int *)(iVar2 + 0xc);
  if (iVar3 < 4) {
    iVar4 = 0;
    if (0 < iVar3) {
      do {
        Sim_RunGuardedUpdate(&param_1,*(undefined4 *)(*(int *)(iVar2 + 8) + iVar4 * 4));
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(iVar2 + 0xc));
    }
  }
  else {
    Havok_ProfiledStepBroadPhase(*(undefined4 *)(iVar2 + 8),iVar3);
  }
  if (0 < *(int *)(iVar2 + 0x30)) {
    Class_BuildTlsArgArrays(*(undefined4 *)(iVar2 + 0x2c),*(int *)(iVar2 + 0x30));
  }
  return;
}



// ===== 00aaeae0 FUN_00aaeae0

/* AI guess (low): Obj_ApplyHalfScaleTransform - calls transform helper with half scale factor
   AI guess (low): Obj_ApplyHalfScaleTransform - Mat4 copy, transform helper with half-scale factor
    */

void FUN_00aaeae0(undefined4 param_1)

{
  int in_ECX;
  undefined1 local_30 [44];
  
  Mat4_Copy(param_1);
  if (*(int *)(in_ECX + 8) != 0) {
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x18))
              (param_1,*(float *)(*(int *)(*(int *)(in_ECX + 8) + 0x68) + 4) * 0.5,local_30);
    Net_BuildAndSendTlsMessage(local_30);
  }
  return;
}



// ===== 00abdbd0 FUN_00abdbd0

/* AI guess (low): Obj_UpdateSlots - Loop updating slot pointers and calls helper
   AI guess (low): Obj_UpdateSlotsFromParent - Loops two slots, updates from parent, calls helper */

void FUN_00abdbd0(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  uint *puVar4;
  
  iVar3 = 2;
  puVar4 = (uint *)(in_ECX + 0x14);
  do {
    if (((*puVar4 == 0) && (uVar2 = *(uint *)(in_ECX + 0x18) ^ *(uint *)(in_ECX + 0x14), uVar2 != 0)
        ) && (iVar1 = *(int *)(uVar2 + 8), iVar1 != 0)) {
      *puVar4 = *(uint *)(iVar1 + 0x24);
      Refcount_IncrementIfFlagged();
    }
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// ===== 00ac7020 FUN_00ac7020

/* AI guess (low): Unk_SetField0xFC - zeroes field at offset 0xFC
   AI guess (low): Obj_ZeroField0xFC - Zeroes single field at offset 0xFC */

void FUN_00ac7020(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xfc) = 0;
  return;
}



// ===== 00acf250 FUN_00acf250

/* AI guess (low): Phys_SortContactsByAxis - Sorts pointer array using TLS scratch, truncated body
   AI guess (low): Phys_SortContactsByAxis - Pointer array sort via TLS scratch, body truncated */

void FUN_00acf250(int param_1,int param_2,int *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  undefined4 uVar6;
  char cVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  code *pcVar18;
  int *local_128;
  int *local_124;
  char *local_120;
  int *local_118;
  int *local_114;
  int *local_110;
  undefined4 *puStack_10c;
  uint uStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  int local_fc;
  char local_f5;
  int *local_f4;
  int *local_f0;
  int local_ec;
  int *local_e8 [2];
  int local_e0 [2];
  int *local_d8;
  int *local_d4;
  int local_d0;
  int local_cc [32];
  undefined1 *puStack_4c;
  int iStack_48;
  int iStack_44;
  undefined1 auStack_40 [64];
  
  iVar10 = *(int *)(param_1 + 0x50);
  piVar8 = TlsGetValue(DAT_0195b754);
  local_e0[0] = piVar8[8];
  uVar15 = iVar10 * 4 + 0x10U & 0xfffffff0;
  uVar16 = local_e0[0] + uVar15;
  if ((uint)piVar8[0xb] < uVar16) {
    local_e0[0] = (**(code **)(*piVar8 + 0x14))(uVar15);
  }
  else {
    piVar8[8] = uVar16;
  }
  Hash_InitSlots(local_e0,*(undefined4 *)(param_1 + 0x50));
  Collide_CheckPairsAny(&local_f5,local_e8);
  iVar10 = local_e0[0];
  if (local_f5 != '\0') {
    *(byte *)(param_1 + 0x27) = *(byte *)(param_1 + 0x27) & 0xf3;
    piVar8 = TlsGetValue(DAT_0195b754);
    piVar8[8] = iVar10;
    if (iVar10 == piVar8[10]) {
      (**(code **)(*piVar8 + 0x18))(iVar10);
      return;
    }
    return;
  }
  local_d8 = local_cc;
  local_d4 = (int *)0x0;
  local_d0 = -0x7fffffe0;
  UnionFind_CompactRoots(&local_d8);
  piVar8 = local_d4;
// ===== 00ad43a0 FUN_00ad43a0

/* AI guess (low): Net_SendPacket - Sends packet via TLS helper
   AI guess (low): Skin_BuildBoneRecords - Builds bone records via TLS buffers, body truncated */

undefined4
FUN_00ad43a0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5,int param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  short *psVar3;
  LPVOID pvVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  undefined1 *puVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  uint uVar15;
  float *pfVar16;
  float *local_458;
  float *local_454;
  int *local_450;
  float *local_44c;
  float *local_448;
  int *local_444;
  float *local_440;
  float *local_43c;
  float *local_438;
  float *local_434;
  undefined4 local_430;
  undefined4 uStack_42c;
  float *local_428;
  int *local_424;
  undefined1 *local_420;
  uint local_41c;
  uint local_418;
  undefined1 local_414 [1040];
  
  local_454 = (float *)(*(int *)(param_4 + 0x14) * 4 + 8);
  local_430 = 0;
  local_43c = (float *)0x0;
  local_44c = (float *)0x0;
  pvVar4 = TlsGetValue(DAT_0195b754);
  uVar15 = *(int *)((int)pvVar4 + 0x2c) - *(int *)((int)pvVar4 + 0x20);
  piVar5 = TlsGetValue(DAT_0195b754);
  local_434 = (float *)piVar5[8];
  uVar13 = uVar15 & 0xfffffff0;
  uVar8 = (int)local_434 + uVar13;
  if ((uint)piVar5[0xb] < uVar8) {
    local_434 = (float *)(**(code **)(*piVar5 + 0x14))(uVar13);
  }
  else {
    piVar5[8] = uVar8;
  }
  pfVar11 = (float *)((int)local_434 + (uVar15 - 0x10));
  local_450 = (int *)(param_6 * 0x80 + 0x90);
  pfVar9 = local_434;
LAB_00ad4430:
  pfVar6 = (float *)((int)pfVar9 + (int)local_450);
  local_458 = pfVar9;
  do {
    pfVar9 = (float *)((int)pfVar6 + *(int *)(param_4 + 0xc) + 0x10);
    pfVar14 = local_458;
    pfVar16 = pfVar9;
    local_448 = pfVar6;
    while( true ) {
      while( true ) {
        pfVar6 = local_454;
        local_440 = pfVar9;
        if ((float *)((int)pfVar9 + (int)local_454) <= pfVar11) {
          *(undefined1 *)pfVar14 = 1;
          *(undefined1 *)((int)pfVar14 + 1) = 1;
          pfVar14[0xf] = 0.0;
          pfVar14[0xe] = 0.0;
          pfVar14[0xd] = 0.0;
// ===== 00ad60d0 FUN_00ad60d0

/* AI guess (low): Unk_LargeBlend_00ad60d0 - large byte and float blend routine, body cut
   AI guess (low): Anim_BlendPoseLarge - Large byte and float blend routine, body truncated */

uint FUN_00ad60d0(int param_1,undefined4 *param_2,float *param_3,int *param_4,int param_5,
                 int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  float fVar7;
  uint uVar8;
  undefined4 uVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  int iVar20;
  int iVar21;
  float10 fVar22;
  byte local_170;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  uint local_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int local_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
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
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
// ===== 00ad7d80 FUN_00ad7d80

/* AI guess (low): Calc_CollisionBlend - large float math, body truncated
   AI guess (low): Collision_BlendBodyPose - Large float blend math, body truncated */

uint FUN_00ad7d80(int param_1,undefined4 *param_2,int param_3,int *param_4,int param_5,int param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  undefined4 uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  float10 fVar20;
  byte local_128;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  int local_c8;
  uint local_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
// ===== 00adf2f0 FUN_00adf2f0

/* AI guess (low): Render_BuildDrawListEntry - fills draw entry from object and material pair
   AI guess (low): Render_BuildDrawListEntry - Fills draw entry from object and material pair,
   truncated */

void FUN_00adf2f0(undefined4 param_1,int *param_2)

{
  uint *puVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  byte bVar6;
  char *pcVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  void *_Src;
  int *piVar15;
  int *piStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  int *piStack_74;
  int iStack_70;
  uint uStack_6c;
  undefined1 auStack_64 [8];
  undefined1 auStack_5c [4];
  undefined1 local_58 [12];
  short *psStack_4c;
  short sStack_48;
  int *piStack_44;
  int aiStack_40 [2];
  short *psStack_38;
  short sStack_34;
  byte bStack_32;
  byte bStack_31;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  bool bStack_29;
  
  piVar4 = piStack_80;
  if ((short)param_2[1] != 0) {
    *(short *)((int)param_2 + 6) = *(short *)((int)param_2 + 6) + 1;
  }
  (**(code **)(*(int *)param_2[3] + 0x28))(local_58);
  psStack_38 = (short *)param_2[4];
  aiStack_40[0] = param_2[5];
  aiStack_40[1] = param_2[6];
  piStack_44 = param_2;
  if (psStack_38 == (short *)0x0) {
    psStack_38 = psStack_4c;
  }
  else {
    sStack_48 = psStack_38[8];
  }
  bStack_31 = *(byte *)(param_2 + 7);
  uStack_2a = *(char *)(aiStack_40[0] + 0xa8) == '\a';
  sStack_34 = sStack_48;
  if (!(bool)uStack_2a) {
    if ((*(char *)(aiStack_40[1] + 0xa8) != '\a') &&
       (*(int *)(aiStack_40[0] + 0x90) != *(int *)(aiStack_40[1] + 0x90))) {
      Phys_MergeNodesOrQueue(*(undefined4 *)(aiStack_40[0] + 8),aiStack_40[0],aiStack_40[1]);
    }
    uStack_2a = *(char *)(aiStack_40[0] + 0xa8) == '\a';
  }
  iVar3 = aiStack_40[(byte)uStack_2a];
  iVar8 = *(int *)(iVar3 + 0x90);
  param_2[2] = iVar8;
  piVar11 = (int *)(iVar8 + 0x1c);
  *piVar11 = *piVar11 + 1;
  bStack_29 = true;
  bStack_32 = 0;
  uStack_6c = iVar3;
// ===== 00ae1060 FUN_00ae1060

/* AI guess (low): Unk_ComputeLocalBounds - large float computation with local buffers
   AI guess (low): Bounds_ComputeLocalExtents - Large float loop over local buffers, body truncated
    */

void FUN_00ae1060(int *param_1,float *param_2,undefined4 param_3,int param_4,int param_5,int param_6
                 ,int param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  float *pfVar11;
  bool bVar12;
  float10 fVar13;
  float local_2e4;
  double local_2e0;
  double local_2d8;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0 [5];
  float fStack_2ac;
  float fStack_2a8;
  float fStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined8 local_298;
  float local_290 [8];
  undefined1 local_270 [32];
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  undefined1 local_220 [40];
  undefined4 local_1f8 [5];
  undefined1 local_1e4 [20];
  undefined1 local_1d0 [60];
  undefined1 auStack_194 [400];
  
  pfVar11 = local_290 + 6;
  puVar9 = local_1f8;
  local_2e4 = 2.8026e-45;
  iVar8 = param_6;
  do {
    cVar7 = *(char *)(iVar8 + 1);
    puVar9[6] = *(undefined4 *)(iVar8 + 0x3c);
    puVar9[-10] = *param_2 - *(float *)(iVar8 + 0x40);
    puVar9[-9] = param_2[1] - *(float *)(iVar8 + 0x44);
    puVar9[-8] = param_2[2] - *(float *)(iVar8 + 0x48);
    puVar9[-7] = param_2[3] - *(float *)(iVar8 + 0x4c);
    pfVar11[-6] = *(float *)(iVar8 + 0x10);
    pfVar11[-5] = *(float *)(iVar8 + 0x14);
    pfVar11[-4] = *(float *)(iVar8 + 0x18);
    pfVar11[-3] = *(float *)(iVar8 + 0x1c);
    fVar1 = *(float *)(iVar8 + 0x20);
    if (cVar7 == '\0') {
      fVar2 = *(float *)(iVar8 + 0x24);
      fVar3 = *(float *)(iVar8 + 0x28);
      fVar4 = *(float *)(iVar8 + 0x54);
      fVar5 = *(float *)(iVar8 + 0x50);
      local_298 = (double)fVar5;
      fVar6 = *(float *)(iVar8 + 0x58);
      pfVar11[-2] = fVar3 * fVar6 + fVar2 * fVar4 + fVar1 * fVar5;
// ===== 00ae29b0 FUN_00ae29b0

/* AI guess (low): GetDwordField0xE8 - returns dword at offset 0xE8
   AI guess (low): Get_Field0xE8 - Returns dword at offset 0xE8 */

undefined4 FUN_00ae29b0(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0xe8);
}



// ===== 00ae6be0 FUN_00ae6be0

/* AI guess (low): Math_ComputeEnvelopeStep - float envelope math via helper transform
   AI guess (low): Math_ComputeEnvelopeStep - Float envelope math via helper transform, truncated */

undefined4 FUN_00ae6be0(double *param_1,float *param_2,undefined4 *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined8 local_100;
  float fStack_f8;
  float fStack_f4;
  double local_e8;
  float *local_dc;
  uint local_d8;
  uint local_d4;
  double local_d0;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  double local_a8;
  double local_a0;
  double local_98;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  double local_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  local_d0 = *param_1;
  local_c8 = 2.24208e-44;
  pfVar6 = (float *)Points_CopyAndProcessTemp(&local_c0,&local_d0,0x3727c5ac);
  local_110 = *pfVar6;
// ===== 00ae8890 FUN_00ae8890

/* AI guess (low): Math_TransformVertexBatch - float transform of vertex batch on stack buffers
   AI guess (low): Math_TransformVertexBatchA - Fixed-point 2^24 vertex batch transform, body
   truncated */

void FUN_00ae8890(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  float *local_4ac;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  undefined4 local_488;
  undefined4 local_484;
  undefined4 local_480;
  undefined4 local_47c;
  undefined4 local_478;
  undefined4 local_474;
  undefined4 local_470;
  undefined4 local_46c;
  undefined4 local_468;
  undefined4 local_464;
  float local_460;
  float local_45c;
  float local_458;
  float local_454;
  undefined4 local_450;
  float local_440;
  undefined4 local_430;
  int local_420;
  float local_410 [6];
  float local_3f8 [106];
  float afStack_250 [6];
  float afStack_238 [141];
  
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  local_440 = 1.0 / *(float *)(param_1 + 0x1c);
  uVar5 = *param_2;
  pfVar9 = (float *)param_2[1];
  local_450 = param_3;
  uVar10 = uVar5 & 0xfffffffc;
  local_480 = 0;
  local_47c = 0;
  local_478 = 0;
  local_474 = 0x10;
  local_488 = 0;
  local_484 = 0;
  pfVar12 = local_410;
  local_420 = 0;
  local_464 = 0;
  local_468 = 0;
  local_46c = 0;
  local_470 = 0;
  local_460 = local_440 * 16777216.0;
  local_4ac = (float *)0x0;
  if (0 < (int)uVar10) {
    iVar11 = (uVar10 - 1 >> 2) + 1;
    local_4ac = (float *)(iVar11 * 4);
    pfVar6 = local_3f8;
    pfVar7 = pfVar9 + 9;
    pfVar8 = pfVar9;
    pfVar13 = pfVar12;
    do {
      fVar1 = pfVar7[-5];
      pfVar12 = pfVar13 + 0x10;
      fVar2 = pfVar7[-1];
// ===== 00ae8ce0 FUN_00ae8ce0

/* AI guess (low): Filter_ProcessFixedBlock - fixed-point (2^24) block processing with 106-float
   scratch
   AI guess (low): Math_TransformVertexBatchB - Near-copy of batch transform, fixed-point scale,
   truncated */

void FUN_00ae8ce0(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  float *local_4ac;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  undefined4 local_488;
  undefined4 local_484;
  undefined4 local_480;
  undefined4 local_47c;
  undefined4 local_478;
  undefined4 local_474;
  undefined4 local_470;
  undefined4 local_46c;
  undefined4 local_468;
  undefined4 local_464;
  float local_460;
  float local_45c;
  float local_458;
  float local_454;
  undefined4 local_450;
  float local_440;
  undefined4 local_430;
  int local_420;
  float local_410 [6];
  float local_3f8 [106];
  float afStack_250 [6];
  float afStack_238 [141];
  
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  local_440 = 1.0 / *(float *)(param_1 + 0x1c);
  uVar5 = *param_2;
  pfVar9 = (float *)param_2[1];
  local_450 = param_3;
  uVar10 = uVar5 & 0xfffffffc;
  local_480 = 0;
  local_47c = 0;
  local_478 = 0;
  local_474 = 0x10;
  local_488 = 0;
  local_484 = 0;
  pfVar12 = local_410;
  local_420 = 0;
  local_464 = 0;
  local_468 = 0;
  local_46c = 0;
  local_470 = 0;
  local_460 = local_440 * 16777216.0;
  local_4ac = (float *)0x0;
  if (0 < (int)uVar10) {
    iVar11 = (uVar10 - 1 >> 2) + 1;
    local_4ac = (float *)(iVar11 * 4);
    pfVar6 = local_3f8;
    pfVar7 = pfVar9 + 9;
    pfVar8 = pfVar9;
    pfVar13 = pfVar12;
    do {
      fVar1 = pfVar7[-5];
      pfVar12 = pfVar13 + 0x10;
// ===== 00aea4c0 FUN_00aea4c0

/* Source: e.inl
   AI guess (low): Obj_ProcessGeometry - Processes geometry data
   AI guess (low): Obj_ProcessGeometry - Inlined geometry processing, body truncated */

void FUN_00aea4c0(int *param_1,byte *param_2,float *param_3)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  int *in_ECX;
  uint uVar7;
  byte bVar8;
  byte bVar9;
  uint auStack_514 [68];
  float afStack_404 [6];
  float afStack_3ec [12];
  int *piStack_3bc;
  float *pfStack_3b8;
  float *pfStack_3b4;
  float afStack_3a0 [2];
  uint local_398;
  float *local_394;
  int *local_390;
  uint local_38c;
  uint local_388;
  uint local_384;
  uint local_380;
  int *local_37c;
  int local_378;
  int local_374;
  int local_370;
  int local_36c;
  int local_368;
  int local_364;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  float local_33c;
  float local_338;
  float local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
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
// ===== 00aeb6e0 FUN_00aeb6e0

/* Source: e.inl
   AI guess (low): Math_InlineTransformBlock - Inline math block from e.inl, body cut
   AI guess (low): Math_InlineTransformBlock - Inline math block with local arrays, body truncated
    */

void FUN_00aeb6e0(int *param_1,byte *param_2,float *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  float *in_ECX;
  float *pfVar9;
  byte bVar10;
  byte bVar11;
  int *piVar12;
  uint uVar13;
  byte bVar14;
  byte *pbVar15;
  uint auStack_514 [68];
  float afStack_404 [6];
  float afStack_3ec [16];
  int *piStack_3ac;
  byte *pbStack_3a8;
  float *pfStack_3a4;
  int local_394;
  float *local_38c;
  float *local_388;
  int local_384;
  float *local_37c;
  int local_378;
  int local_374;
  int local_370;
  int local_36c;
  int local_368;
  int local_364;
  float local_360;
  float local_35c;
  float local_358;
  float local_354;
  float local_350;
  float local_34c;
  float local_348;
  float local_344;
  float local_340;
  float local_33c;
  float local_338;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
// ===== 00aecba0 FUN_00aecba0

/* Source: e.inl
   AI guess (low): Math_LargeSolver_00aecba0 - large float solver with local arrays, source e.inl
   AI guess (low): Math_LargeSolver - Large float solver with local arrays, body truncated */

void FUN_00aecba0(int *param_1,byte *param_2,float *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int *piVar6;
  float fVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *in_ECX;
  uint uVar11;
  byte *pbVar12;
  uint auStack_4e4 [68];
  float afStack_3d4 [6];
  float afStack_3bc [16];
  int *piStack_37c;
  byte *pbStack_378;
  float *pfStack_374;
  int local_360;
  int local_348;
  int local_344;
  int local_340;
  int local_33c;
  int local_338;
  int local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_290;
  float local_28c;
  float local_288;
  float local_280;
  float local_27c;
  float local_278;
  float local_270;
  float local_26c;
  float local_268;
  float local_260;
  float local_25c;
  float local_258;
  float local_250;
  float local_24c;
// ===== 00aedbb0 FUN_00aedbb0

/* Source: e.inl
   AI guess (low): Solver_RunSteps - Large inlined solver with local work arrays, cut body
   AI guess (low): Solver_RunSteps - Large inlined solver with local work arrays, body truncated */

void FUN_00aedbb0(int *param_1,byte *param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  int *in_ECX;
  uint uVar10;
  byte *pbVar11;
  uint auStack_4e4 [68];
  float afStack_3d4 [6];
  float afStack_3bc [16];
  int *piStack_37c;
  byte *pbStack_378;
  float *pfStack_374;
  int local_350;
  int local_348;
  int local_344;
  int local_340;
  int local_33c;
  int local_338;
  int local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_290;
  float local_28c;
  float local_288;
  float local_280;
  float local_27c;
  float local_278;
  float local_270;
  float local_26c;
  float local_268;
  float local_260;
  float local_25c;
  float local_258;
  float local_250;
  float local_24c;
  float local_248;
// ===== 00aeec00 FUN_00aeec00

/* AI guess (low): Skel_PackTransformsFloat - packs transform rows into float blocks with scale
   AI guess (low): Skel_PackTransformsFloat - Packs transform rows into float blocks with scale,
   truncated */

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
// ===== 00aef040 FUN_00aef040

/* AI guess (low): Grid_BuildFromBoxes - fills float grid table, rounds values, body cut
   AI guess (low): Grid_BuildFromBoxes - Fills float grid table from boxes, body truncated */

void FUN_00aef040(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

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
// ===== 00af0870 FUN_00af0870

/* Source: e.cpp
   AI guess (low): Edge_ProcessSegments - Large routine, source e.cpp, no clear API
   AI guess (low): Edge_ProcessSegments - Large routine, source e.cpp, body truncated */

void FUN_00af0870(float *param_1,byte *param_2,float *param_3,uint param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  char *pcVar7;
  int in_ECX;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  byte *pbVar11;
  uint auStack_434 [76];
  int *piStack_304;
  int **ppiStack_300;
  byte *pbStack_2fc;
  float *pfStack_2f8;
  float *pfStack_2f4;
  undefined4 local_2d8;
  float local_2d4;
  float local_2d0;
  undefined4 local_2cc;
  float local_2c8;
  float local_2c0;
  int local_2bc;
  uint local_2b8;
  uint local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  int local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  int *local_288;
  float local_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  byte local_210 [524];
  
  if (DAT_01986181 == '\0') {
    pfStack_2f4 = (float *)0x4;
    pfStack_2f8 = (float *)0xaf0891;
    DAT_01986181 = Havok_CheckComponentsEnabled();
    if (DAT_01986181 == '\0') {
switchD_00af08d6_caseD_0:
      return;
    }
// ===== 00af3680 FUN_00af3680

/* AI guess (low): Physics_BuildSweep - large math, body truncated
   AI guess (low): Physics_BuildSweep - Large sweep math, body truncated */

int FUN_00af3680(int *param_1,int param_2,undefined4 *param_3,float *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined4 *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  int iVar19;
  LPVOID pvVar20;
  uint uVar21;
  float *pfVar22;
  int iVar23;
  int iVar24;
  short sVar25;
  int iVar26;
  int *piVar27;
  float10 fVar28;
  int iStack_224;
  int iStack_220;
  undefined4 *local_218;
  undefined2 local_210;
  undefined2 uStack_20e;
  undefined4 local_20c;
  byte local_208;
  byte bStack_207;
  undefined2 uStack_206;
  float local_204;
  undefined8 local_200;
  float fStack_1f8;
  float fStack_1f4;
  double local_1f0;
  int *local_1e0;
  float local_1dc;
  float fStack_1d8;
  float fStack_1d4;
  double local_1d0;
  int local_1c0;
  undefined8 local_1bc;
  int *local_1b4;
  double local_1b0;
  float fStack_1a8;
  float fStack_1a4;
  float local_1a0;
  undefined8 uStack_19c;
  float fStack_194;
  undefined1 auStack_190 [8];
  float fStack_188;
  float fStack_184;
  undefined1 auStack_180 [8];
  undefined4 uStack_178;
  undefined8 uStack_174;
  undefined1 auStack_16c [8];
  undefined1 auStack_164 [8];
  undefined4 uStack_15c;
  double dStack_158;
  int aiStack_150 [5];
  undefined1 auStack_13c [8];
  float fStack_134;
  undefined1 auStack_130 [256];
  float fStack_30;
  float fStack_2c;
  float fStack_28;
// ===== 00af6b00 FUN_00af6b00

/* AI guess (low): Unk_FloatSolver_00af6b00 - Large float computation routine
   AI guess (low): Collision_SolveSweepPairs - Large float routine over pair arrays, truncated */

void FUN_00af6b00(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint *puVar2;
  float fVar3;
  ushort uVar4;
  uint *puVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  code *pcVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  float fVar14;
  bool bVar15;
  int *piVar16;
  ushort uVar17;
  LPVOID pvVar18;
  float fVar19;
  float fVar20;
  int iVar21;
  int iVar22;
  uint *puVar23;
  int iVar24;
  int *piVar25;
  undefined4 *puStack_86c;
  float local_868;
  uint *local_864;
  int local_860;
  uint *local_85c;
  int local_858;
  uint local_850;
  float local_840;
  float local_83c;
  float local_838;
  undefined4 uStack_834;
  uint uStack_830;
  uint uStack_82c;
  float local_820;
  float local_81c;
  ushort auStack_812 [257];
  undefined1 local_610 [512];
  ushort auStack_410 [256];
  undefined1 auStack_210 [524];
  
  puVar5 = (uint *)param_3[0xc18];
  iVar24 = *(int *)*param_1;
  local_864 = puVar5 + 0x102;
  local_858 = 0;
  local_860 = 0;
  if (local_864 < (uint *)*puVar5) {
    local_85c = local_864;
    do {
      pfVar6 = (float *)*local_85c;
      puVar23 = puVar5 + 2;
      puVar2 = (uint *)puVar5[1];
      auStack_410[local_860] = 0xffff;
      bVar15 = false;
      if (puVar23 < puVar2) {
        do {
          pfVar7 = (float *)*puVar23;
          if (pfVar6 != pfVar7) {
            local_840 = *pfVar7 - *pfVar6;
            local_83c = pfVar7[1] - pfVar6[1];
            local_838 = pfVar7[2] - pfVar6[2];
            local_820 = pfVar6[6] * local_838 + pfVar6[4] * local_840 + pfVar6[5] * local_83c;
            local_81c = pfVar7[5] * local_83c + pfVar7[4] * local_840 + pfVar7[6] * local_838;
            fVar19 = pfVar7[6] * pfVar6[6] + pfVar6[4] * pfVar7[4] + pfVar7[5] * pfVar6[5];
            fVar20 = (fVar19 - 1.0) * *(float *)(iVar24 + 0x10);
            fVar3 = -local_81c + fVar20;
            fVar14 = *(float *)(iVar24 + 0x10) + 0.0;
            if ((fVar3 <= fVar14) && ((fVar19 <= 0.9999 || (pfVar7[8] != 9.18341e-41)))) {
              if ((pfVar7[8] != 9.18341e-41) ||
// ===== 00af7e00 FUN_00af7e00

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Physics_ProcessTriangleSet - Large routine over triangle set with stack buffers
   AI guess (low): Physics_ProcessTriangleSet - Large triangle-set routine with stack buffers,
   truncated */

void FUN_00af7e00(int *param_1,undefined4 param_2,undefined4 *param_3,int *param_4,uint *param_5,
                 undefined4 param_6,uint *param_7)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  float fVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  byte bVar9;
  char cVar10;
  LPVOID pvVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  float *pfVar16;
  undefined4 *puVar17;
  int iVar18;
  byte *pbVar19;
  undefined4 *puVar20;
  char *pcVar21;
  int iVar22;
  float *pfVar23;
  float *pfVar24;
  bool bVar25;
  undefined4 *puStack_15a0;
  byte *pbStack_1598;
  uint uStack_1594;
  byte *pbStack_1588;
  int iStack_157c;
  int local_1578;
  uint uStack_1574;
  undefined1 local_1570 [8];
  undefined4 local_1568;
  int local_1564;
  uint local_1560;
  undefined1 uStack_1559;
  byte *pbStack_1558;
  int *piStack_1554;
  undefined4 uStack_1550;
  undefined4 uStack_154c;
  int iStack_1548;
  undefined4 uStack_1544;
  float fStack_1500;
  undefined4 uStack_14fc;
  float fStack_14f0;
  float fStack_14ec;
  float fStack_14e8;
  float fStack_14e4;
  undefined4 uStack_14e0;
  undefined4 uStack_14dc;
  undefined4 uStack_14d8;
  undefined4 uStack_14d4;
  undefined4 uStack_148c;
  float fStack_1480;
  float fStack_147c;
  float fStack_1478;
  undefined4 uStack_1474;
  undefined1 auStack_1470 [72];
  undefined1 auStack_1428 [8];
  undefined1 auStack_1420 [88];
  undefined4 uStack_13c8;
  uint uStack_13c4;
  undefined4 uStack_1338;
  uint uStack_1334;
  undefined4 auStack_1298 [30];
  undefined1 auStack_1220 [520];
  undefined1 *puStack_1018;
  undefined1 *puStack_1014;
  undefined1 auStack_1010 [1024];
// ===== 00af9fa0 FUN_00af9fa0

/* AI guess (low): Unk_Vec3Math - Float vector math, no callees
   AI guess (low): Geom_SegmentPairDistance - Float vector math on two segments, truncated */

void FUN_00af9fa0(float *param_1,float param_2,float *param_3,float param_4,float *param_5)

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
  uint uVar11;
  float *pfVar12;
  bool bVar13;
  float10 fVar14;
  float local_dc;
  float *local_d8;
  uint local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0 [4];
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_74;
  float local_70;
  float local_6c;
  double local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  double local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_14;
  
  local_b0[0] = param_1[4] - *param_1;
  local_b0[1] = param_1[5] - param_1[1];
  local_b0[2] = param_1[6] - param_1[2];
  local_b0[3] = param_1[7] - param_1[3];
  local_90 = param_3[4] - *param_3;
  local_8c = param_3[5] - param_3[1];
  local_88 = param_3[6] - param_3[2];
  local_84 = param_3[7] - param_3[3];
  local_6c = local_b0[1] * local_8c + local_b0[0] * local_90 + local_b0[2] * local_88;
  if (0.0 <= local_6c) {
    local_40 = *param_1;
    local_3c = param_1[1];
    local_38 = param_1[2];
    local_34 = param_1[3];
    local_30 = param_1[4];
    local_2c = param_1[5];
    local_28 = param_1[6];
    local_24 = param_1[7];
  }
// ===== 00afb2e0 FUN_00afb2e0

/* AI guess (low): Unk_FloatSolver_00afb2e0 - Large float computation routine
   AI guess (low): Collision_SolveSweepPairsB - Large float routine, parameter pairs, truncated */

void FUN_00afb2e0(float *param_1,float param_2,float *param_3,float param_4,float *param_5,
                 float param_6,int param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  byte bVar10;
  bool bVar11;
  float *pfVar12;
  byte bVar13;
  byte bVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  float *pfVar18;
  byte bVar19;
  byte bVar20;
  uint uVar21;
  int iVar22;
  float10 fVar23;
  float local_124;
  float local_120;
  int local_11c;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0 [11];
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined8 local_b0;
  float local_a8;
  float local_a0 [7];
  float local_84;
  float local_80 [4];
  float local_70 [4];
  float local_60 [4];
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  local_100 = param_3[8] - param_3[4];
  local_fc = param_3[9] - param_3[5];
  fVar2 = param_3[10] - param_3[6];
  fVar3 = *param_3 - param_3[8];
  fVar4 = param_3[1] - param_3[9];
  fVar5 = param_3[2] - param_3[10];
  fVar1 = param_5[3];
  fVar6 = fVar1 * (local_fc * fVar5 - fVar4 * fVar2);
  fVar8 = fVar1 * (fVar3 * fVar2 - local_100 * fVar5);
  fVar7 = fVar1 * (local_100 * fVar4 - fVar3 * local_fc);
// ===== 00afe920 FUN_00afe920

/* AI guess (low): Math_EvalCurveLoop - float curve evaluation loop, truncated
   AI guess (low): Math_EvalCurveLoop - Float curve evaluation loop, truncated */

undefined4 FUN_00afe920(int param_1,byte *param_2,float *param_3)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  byte bVar6;
  byte bVar7;
  int in_ECX;
  float fVar8;
  byte bVar9;
  float fVar10;
  float local_f4;
  char local_f0;
  float local_ec;
  byte local_e8;
  char local_e2;
  byte local_e1;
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
  float local_a4;
  float local_a0;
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
  int local_64;
  float local_60 [4];
  float local_50 [4];
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30 [4];
  float local_20;
  float local_1c;
  float local_18;
  
  local_64 = 8;
  do {
    bVar7 = 0;
    local_f4 = *(float *)(in_ECX + 0xe0);
    if (local_f4 < *(float *)(in_ECX + 0xe0)) {
      local_f4 = *(float *)(in_ECX + 0xe0);
    }
    bVar2 = local_f4 < *(float *)(in_ECX + 0xe4);
    if (bVar2) {
      local_f4 = *(float *)(in_ECX + 0xe4);
    }
    local_ec = (float)(uint)bVar2;
    fVar10 = (float)(uint)bVar2;
    if (local_f4 < *(float *)(in_ECX + 0xe8)) {
      local_f4 = *(float *)(in_ECX + 0xe8);
      fVar10 = 2.8026e-45;
// ===== 00b07ea0 FUN_00b07ea0

/* AI guess (low): Physics_MeshPairCollide - large math, body truncated
   AI guess (low): Physics_MeshPairCollide - Large mesh pair math, body truncated */

void FUN_00b07ea0(undefined1 *param_1,int *param_2,int *param_3,undefined4 param_4,float *param_5,
                 float *param_6)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  float *pfVar12;
  float *pfVar13;
  int *piVar14;
  int *piVar15;
  undefined4 uVar16;
  float fStack_234;
  int iStack_230;
  float fStack_22c;
  float local_228;
  float local_224;
  float fStack_220;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float local_204;
  int iStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float local_1a4;
  float local_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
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
  float fStack_140;
  float fStack_13c;
  float fStack_138;
// ===== 00b09360 FUN_00b09360

/* AI guess (low): Unk_LargeFloatBlock_00b09360 - large float routine with local array, body cut
   AI guess (low): Unk_LargeFloatBlock_00b09360 - Large float routine with local array, body cut */

void FUN_00b09360(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int *in_ECX;
  int iVar4;
  int local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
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
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  float local_50 [19];
  
  iVar2 = in_ECX[1];
  iVar4 = 4;
  local_d4 = 4;
  if (iVar2 < 3) {
    if (*in_ECX < 3) {
      iVar4 = 1;
      local_d4 = 1;
    }
    else {
      if (*in_ECX < 4) {
        if (iVar2 < 2) {
          iVar4 = 3;
          local_d4 = 3;
        }
        else {
          in_ECX[0x14] = in_ECX[8];
          in_ECX[0x15] = in_ECX[9];
          in_ECX[0x16] = in_ECX[10];
          in_ECX[0x17] = in_ECX[0xb];
          in_ECX[0x44] = in_ECX[0x3c];
          in_ECX[0x45] = in_ECX[0x3d];
          in_ECX[0x46] = in_ECX[0x3e];
          in_ECX[0x47] = in_ECX[0x3f];
          in_ECX[0x34] = in_ECX[0x2c];
          in_ECX[0x35] = in_ECX[0x2d];
          in_ECX[0x36] = in_ECX[0x2e];
          in_ECX[0x37] = in_ECX[0x2f];
        }
      }
      else {
        in_ECX[0x44] = in_ECX[0x38];
        in_ECX[0x45] = in_ECX[0x39];
        in_ECX[0x46] = in_ECX[0x3a];
        in_ECX[0x47] = in_ECX[0x3b];
        in_ECX[0x34] = in_ECX[0x28];
        in_ECX[0x35] = in_ECX[0x29];
        in_ECX[0x36] = in_ECX[0x2a];
        in_ECX[0x37] = in_ECX[0x2b];
      }
      in_ECX[0x3c] = in_ECX[0x38];
      in_ECX[0x3d] = in_ECX[0x39];
      in_ECX[0x3e] = in_ECX[0x3a];
// ===== 00b0b5a0 FUN_00b0b5a0

/* AI guess (low): Solver_StepStateMachine - switch state machine with float ops, body cut
   AI guess (low): Solver_StepStateMachine - Switch state machine with float ops, body cut */

undefined4 FUN_00b0b5a0(void)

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
  uint uVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  float *in_ECX;
  float fVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float fVar18;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  uVar10 = ((int)*in_ECX * 8 | (uint)in_ECX[1]) - 9;
  in_ECX[0x5d] = 0.0;
  if (uVar10 < 0x19) {
    do {
      pfVar17 = in_ECX + 1;
      switch(uVar10) {
      case 9:
        goto LAB_00b0c166;
      case 10:
        goto LAB_00b0bd8e;
      case 0xb:
        break;
      case 0xc:
        iVar12 = Geom_TriangleSweepTest(0x3f800000);
        if (iVar12 < 0) {
          return 1;
        }
        *pfVar17 = (float)((int)*pfVar17 + -1);
        iVar13 = iVar12 + 10;
        in_ECX[iVar13 * 4] = in_ECX[0x34];
        in_ECX[iVar13 * 4 + 1] = in_ECX[0x35];
        pfVar11 = in_ECX + (iVar12 + 0xe) * 4;
        in_ECX[iVar13 * 4 + 2] = in_ECX[0x36];
        in_ECX[iVar13 * 4 + 3] = in_ECX[0x37];
        *pfVar11 = in_ECX[0x44];
        pfVar11[1] = in_ECX[0x45];
// ===== 00b0c840 FUN_00b0c840

/* AI guess (low): Geom_ComputeTriangleFrame - Builds triangle edge vectors and frame, truncated
   body */

byte FUN_00b0c840(int param_1)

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
  float fVar38;
  byte bVar39;
  int in_EAX;
  byte bVar40;
  float *pfVar41;
  byte bVar42;
  float *pfVar43;
  float *pfVar44;
  float *pfVar45;
  float *unaff_EDI;
  float10 fVar46;
  
  bVar39 = *(byte *)(in_EAX + 7);
  pfVar44 = (float *)((uint)*(byte *)(in_EAX + 4) + param_1);
  pfVar41 = (float *)((uint)*(byte *)(in_EAX + 5) + param_1);
  pfVar43 = (float *)((uint)*(byte *)(in_EAX + 6) + param_1);
  *unaff_EDI = *(float *)((uint)bVar39 + param_1);
  pfVar45 = (float *)((uint)bVar39 + param_1);
  unaff_EDI[1] = pfVar45[1];
  unaff_EDI[2] = pfVar45[2];
  unaff_EDI[3] = pfVar45[3];
  unaff_EDI[4] = *pfVar44 - *pfVar45;
  unaff_EDI[5] = pfVar44[1] - pfVar45[1];
  unaff_EDI[6] = pfVar44[2] - pfVar45[2];
  unaff_EDI[7] = pfVar44[3] - pfVar45[3];
  fVar28 = *pfVar43 - *pfVar41;
  fVar29 = pfVar43[1] - pfVar41[1];
  fVar30 = pfVar43[2] - pfVar41[2];
  fVar31 = *pfVar44 - *pfVar43;
  fVar32 = pfVar44[1] - pfVar43[1];
  fVar33 = pfVar44[2] - pfVar43[2];
  fVar1 = *pfVar41;
  fVar2 = *pfVar44;
  fVar3 = pfVar41[1];
  fVar4 = pfVar44[1];
  fVar5 = pfVar41[2];
// ===== 00b0cca0 FUN_00b0cca0

/* AI guess (low): Collision_SolveTetraContact - computes tetrahedron cross products and contact
   weights
   AI guess (low): Collision_SolveTetraContact - Tetrahedron cross products and contact weights,
   truncated */

undefined4 FUN_00b0cca0(int param_1)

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
  byte bVar25;
  byte bVar26;
  int in_EAX;
  float *pfVar27;
  float *in_ECX;
  float *pfVar28;
  byte bVar29;
  float *pfVar30;
  float *pfVar31;
  
  pfVar30 = (float *)((uint)*(byte *)(in_EAX + 5) + param_1);
  fVar13 = *(float *)((uint)*(byte *)(in_EAX + 5) + param_1) -
           *(float *)((uint)*(byte *)(in_EAX + 4) + param_1);
  pfVar28 = (float *)((uint)*(byte *)(in_EAX + 4) + param_1);
  fVar14 = pfVar30[1] - pfVar28[1];
  pfVar31 = (float *)((uint)*(byte *)(in_EAX + 6) + param_1);
  pfVar27 = (float *)((uint)*(byte *)(in_EAX + 7) + param_1);
  fVar15 = pfVar30[2] - pfVar28[2];
  fVar16 = *pfVar27 - *pfVar31;
  fVar17 = pfVar27[1] - pfVar31[1];
  fVar18 = pfVar27[2] - pfVar31[2];
  fVar1 = *pfVar28;
  fVar2 = *pfVar31;
  fVar3 = pfVar28[1];
  fVar4 = pfVar31[1];
  fVar5 = pfVar28[2];
  fVar6 = pfVar31[2];
  fVar7 = *pfVar30;
  fVar8 = *pfVar27;
  fVar9 = pfVar30[1];
  fVar10 = pfVar27[1];
  fVar11 = pfVar30[2];
  fVar12 = pfVar27[2];
  fVar24 = fVar14 * fVar18 - fVar15 * fVar17;
  fVar21 = fVar16 * fVar15 - fVar18 * fVar13;
  fVar22 = fVar17 * fVar13 - fVar14 * fVar16;
  fVar19 = fVar22 * fVar14 - fVar21 * fVar15;
  fVar20 = fVar24 * fVar15 - fVar22 * fVar13;
  fVar15 = fVar21 * fVar13 - fVar24 * fVar14;
  fVar23 = fVar22 * fVar17 - fVar21 * fVar18;
  fVar13 = fVar24 * fVar18 - fVar22 * fVar16;
  fVar14 = fVar21 * fVar16 - fVar17 * fVar24;
  in_ECX[8] = *(float *)(param_1 + 0x100);
  in_ECX[9] = *(float *)(param_1 + 0x104);
  in_ECX[10] = *(float *)(param_1 + 0x108);
  in_ECX[0xb] = *(float *)(param_1 + 0x10c);
  fVar16 = fVar14 * (fVar5 - fVar6) + (fVar3 - fVar4) * fVar13 + (fVar1 - fVar2) * fVar23;
// ===== 00b0d7c0 FUN_00b0d7c0

/* AI guess (low): Collide_ProcessPrimitiveSwitch - switch on primitive type, distance test, writes
   outputs
   AI guess (low): Collide_ProcessPrimitiveSwitch - Switch on primitive type, distance test, writes
   outputs */

uint FUN_00b0d7c0(void)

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
  byte bVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  byte *in_EAX;
  int iVar39;
  int in_ECX;
  float *pfVar40;
  uint uVar41;
  float *pfVar42;
  uint uVar43;
  float *pfVar44;
  float *pfVar45;
  float *unaff_ESI;
  byte bVar46;
  byte bVar47;
  uint uVar48;
  float10 fVar49;
  float fStack_84;
  
  switch((uint)in_EAX[1] + (uint)*in_EAX * 4) {
  default:
    return 1;
  case 5:
    fVar9 = *(float *)((uint)in_EAX[4] + in_ECX) - *(float *)((uint)in_EAX[5] + in_ECX);
    pfVar40 = (float *)((uint)in_EAX[4] + in_ECX);
    iVar39 = (uint)in_EAX[5] + in_ECX;
    fVar10 = pfVar40[1] - *(float *)(iVar39 + 4);
    fVar11 = pfVar40[2] - *(float *)(iVar39 + 8);
    fVar7 = pfVar40[3];
    fVar8 = *(float *)(iVar39 + 0xc);
    if (*(float *)(in_ECX + 0x11c) < fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11) {
      return 1;
    }
    unaff_ESI[4] = fVar9;
    unaff_ESI[5] = fVar10;
    unaff_ESI[6] = fVar11;
// ===== 00b0eb80 FUN_00b0eb80

/* AI guess (low): Script_ExecuteOpcodeSwitch - dispatches byte opcodes via large switch
   AI guess (low): Script_ExecuteOpcodeSwitch - Dispatches byte opcodes through large switch */

void FUN_00b0eb80(byte *param_1,int param_2,uint param_3,int *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  byte bVar17;
  uint uVar18;
  int iVar19;
  float *pfVar20;
  uint uVar21;
  byte *pbVar22;
  float *pfVar23;
  uint uVar24;
  byte bVar25;
  byte bVar26;
  float *pfVar27;
  byte *pbVar28;
  float *pfVar29;
  uint uVar30;
  float10 fVar31;
  float local_334;
  byte *local_318;
  float fStack_310;
  float fStack_30c;
  float fStack_308;
  float fStack_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  uint local_2d4;
  
  uVar18 = (uint)param_1[2];
  local_2d4 = param_3;
  if (param_3 < uVar18) {
    local_318 = param_1 + param_3 * 8 + 4;
    do {
      pfVar7 = (float *)*param_4;
      switch((uint)local_318[1] + (uint)*local_318 * 4) {
      default:
        goto switchD_00b0ebdc_caseD_0;
      case 5:
        fVar1 = *(float *)((uint)local_318[4] + param_2) - *(float *)((uint)local_318[5] + param_2);
        pfVar20 = (float *)((uint)local_318[4] + param_2);
        iVar19 = (uint)local_318[5] + param_2;
        fVar2 = pfVar20[1] - *(float *)(iVar19 + 4);
        fVar3 = pfVar20[2] - *(float *)(iVar19 + 8);
        if (fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3 <= *(float *)(param_2 + 0x11c)) {
          uVar30 = 0;
          fStack_2f0 = *(float *)(param_2 + 0x100);
          fStack_2ec = *(float *)(param_2 + 0x104);
          fStack_2e8 = *(float *)(param_2 + 0x108);
          fStack_2e4 = *(float *)(param_2 + 0x10c);
          fStack_310 = *pfVar20;
          fStack_30c = pfVar20[1];
          fStack_308 = pfVar20[2];
          fStack_304 = pfVar20[3];
          local_300 = fVar1;
          local_2fc = fVar2;
// ===== 00b113b0 FUN_00b113b0

/* AI guess (low): Physics_ComputeBodyDeltas - computes per-body delta vectors from scales
   AI guess (low): Physics_ComputeBodyDeltas - Computes per-body delta vectors from scales */

void FUN_00b113b0(int param_1,int param_2,float param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar8 = param_3 * *(float *)(param_1 + 0x5c);
  fVar1 = *(float *)(param_1 + 0x94);
  fVar2 = *(float *)(param_1 + 0x98);
  fVar3 = *(float *)(param_1 + 0x9c);
  param_3 = param_3 * *(float *)(param_2 + 0x5c);
  fVar4 = *(float *)(param_2 + 0x90);
  fVar5 = *(float *)(param_2 + 0x94);
  fVar6 = *(float *)(param_2 + 0x98);
  fVar7 = *(float *)(param_2 + 0x9c);
  *param_4 = fVar8 * *(float *)(param_1 + 0x90);
  param_4[1] = fVar1 * fVar8;
  param_4[2] = fVar2 * fVar8;
  param_4[3] = fVar8 * fVar3;
  *param_5 = param_3 * fVar4;
  param_5[1] = fVar5 * param_3;
  param_5[2] = fVar6 * param_3;
  param_5[3] = param_3 * fVar7;
  return;
}



// ===== 00b114a0 FUN_00b114a0

/* AI guess (low): Math_DotAndLengthPair_00b114a0 - two dot products and sqrt-scaled outputs
   AI guess (low): Math_DotAndLengthPair - Two dot products with sqrt-scaled outputs */

void FUN_00b114a0(int param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar2;
  float10 fVar3;
  
  fVar2 = (float10)_CIsqrt();
  fVar1 = *(float *)(param_1 + 0xa0);
  fVar3 = (float10)_CIsqrt();
  *param_4 = (float)fVar3 * *(float *)(param_2 + 0xa0) + (float)fVar2 * fVar1;
  *param_3 = unaff_EDI[2] * unaff_ESI[2] + *unaff_ESI * *unaff_EDI + unaff_EDI[1] * unaff_ESI[1];
  return;
}



// ===== 00b115d0 FUN_00b115d0

/* AI guess (low): Phys_ComputeEdgeSeparation - float math on two transform sets, returns separation
   AI guess (low): Phys_ComputeEdgeSeparation - Float math on two transform sets, returns separation
    */

float10 FUN_00b115d0(int param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_EAX;
  int in_ECX;
  float *unaff_ESI;
  float *unaff_EDI;
  
  fVar1 = (param_3 - *(float *)(param_1 + 0x4c)) * *(float *)(param_1 + 0x5c);
  fVar2 = 1.0 - fVar1;
  fVar3 = *unaff_ESI - (*(float *)(param_1 + 0x50) * fVar1 + fVar2 * *(float *)(param_1 + 0x40));
  fVar4 = unaff_ESI[1] - (*(float *)(param_1 + 0x54) * fVar1 + *(float *)(param_1 + 0x44) * fVar2);
  fVar5 = unaff_ESI[2] - (fVar2 * *(float *)(param_1 + 0x48) + *(float *)(param_1 + 0x58) * fVar1);
  fVar1 = *(float *)(in_ECX + 0x5c) * (param_3 - *(float *)(in_ECX + 0x4c));
  fVar2 = 1.0 - fVar1;
  fVar6 = *unaff_ESI - (fVar1 * *(float *)(in_ECX + 0x50) + fVar2 * *(float *)(in_ECX + 0x40));
  fVar7 = unaff_ESI[1] - (*(float *)(in_ECX + 0x44) * fVar2 + *(float *)(in_ECX + 0x54) * fVar1);
  fVar1 = unaff_ESI[2] - (fVar2 * *(float *)(in_ECX + 0x48) + *(float *)(in_ECX + 0x58) * fVar1);
  return (float10)(param_2[2] *
                   (((*in_EAX * fVar4 - fVar3 * in_EAX[1]) + -unaff_EDI[2]) -
                   (in_EAX[4] * fVar7 - fVar6 * in_EAX[5])) +
                  *param_2 *
                  (((fVar5 * in_EAX[1] - fVar4 * in_EAX[2]) + -*unaff_EDI) -
                  (fVar1 * in_EAX[5] - fVar7 * in_EAX[6])) +
                  param_2[1] *
                  (((fVar3 * in_EAX[2] - *in_EAX * fVar5) + -unaff_EDI[1]) -
                  (fVar6 * in_EAX[6] - in_EAX[4] * fVar1)));
}



// ===== 00b117e0 FUN_00b117e0

/* AI guess (low): Geom_ComputeSignedVolume - computes signed distance-like value from vectors
   AI guess (low): Geom_ComputeSignedVolume - Signed distance-like value from vector inputs */

float10 FUN_00b117e0(int param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *in_ECX;
  float *in_EDX;
  int unaff_ESI;
  float *unaff_EDI;
  
  fVar2 = (param_3 - *(float *)(param_1 + 0x4c)) * *(float *)(param_1 + 0x5c);
  fVar1 = 1.0 - fVar2;
  fVar3 = *unaff_EDI - (*(float *)(param_1 + 0x50) * fVar2 + fVar1 * *(float *)(param_1 + 0x40));
  fVar4 = unaff_EDI[1] - (*(float *)(param_1 + 0x54) * fVar2 + *(float *)(param_1 + 0x44) * fVar1);
  fVar2 = unaff_EDI[2] - (fVar1 * *(float *)(param_1 + 0x48) + *(float *)(param_1 + 0x58) * fVar2);
  fVar2 = in_EDX[2] * (fVar4 * *in_ECX - in_ECX[1] * fVar3) +
          in_EDX[1] * (fVar3 * in_ECX[2] - *in_ECX * fVar2) +
          *in_EDX * (fVar2 * in_ECX[1] - fVar4 * in_ECX[2]);
  if (NAN(fVar2) || fVar2 < 0.0 == (fVar2 == 0.0)) {
    fVar2 = fVar2 / 1.2;
  }
  else {
    fVar2 = fVar2 * 1.2;
  }
  fVar2 = in_EDX[2] * -param_2[2] + *in_EDX * -*param_2 + in_EDX[1] * -param_2[1] + fVar2;
  fVar1 = *(float *)(unaff_ESI + 0x5c) * (param_3 - *(float *)(unaff_ESI + 0x4c));
  fVar3 = 1.0 - fVar1;
  fVar4 = *unaff_EDI - (fVar3 * *(float *)(unaff_ESI + 0x40) + *(float *)(unaff_ESI + 0x50) * fVar1)
  ;
  fVar5 = unaff_EDI[1] -
          (*(float *)(unaff_ESI + 0x44) * fVar3 + *(float *)(unaff_ESI + 0x54) * fVar1);
  fVar1 = unaff_EDI[2] -
          (fVar3 * *(float *)(unaff_ESI + 0x48) + *(float *)(unaff_ESI + 0x58) * fVar1);
  fVar1 = (in_ECX[4] * fVar5 - fVar4 * in_ECX[5]) * in_EDX[2] +
          in_EDX[1] * (fVar4 * in_ECX[6] - in_ECX[4] * fVar1) +
          *in_EDX * (fVar1 * in_ECX[5] - fVar5 * in_ECX[6]);
  if (0.0 <= fVar1) {
    return (float10)(fVar2 - fVar1 * 1.2);
  }
  return (float10)(fVar2 - fVar1 / 1.2);
}



// ===== 00b11a30 FUN_00b11a30

/* AI guess (low): Physics_BuildCollisionGroup - Havok-style helper calls, no strings
   AI guess (low): Physics_BuildCollisionGroup - Collision group build via helper calls, no strings
    */

void FUN_00b11a30(int *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  puVar4 = (undefined4 *)param_1[0x10];
  fVar1 = (float)puVar4[2];
  Blend_DualQuaternion(*param_1 + 0x40,*puVar4,fVar1 * param_2,param_3);
  Blend_DualQuaternion(param_1[1] + 0x40,*puVar4,fVar1 * param_2,param_3 + 0x10);
  FUN_00b3d020(param_3,param_3 + 0x10);
  Havok::hk_00b3c1c0_dup(param_3 + 0x20,param_1 + 8);
  Mat34_TransformPoint(param_3 + 0x20,param_1 + 0xc);
  iVar8 = 1;
  param_3[0x33] = -(float)param_1[5];
  iVar5 = *param_1;
  local_50[4] = *param_3;
  local_50[5] = param_3[1];
  local_50[6] = param_3[2];
  local_30 = param_3[4];
  local_2c = param_3[5];
  local_28 = param_3[6];
  local_20 = param_3[8];
  local_1c = param_3[9];
  local_18 = param_3[10];
  pfVar6 = local_50 + 2;
  pfVar7 = (float *)(param_1 + 0x1e);
  do {
    fVar1 = pfVar7[-2];
    iVar8 = iVar8 + -1;
    fVar2 = pfVar7[-1];
    fVar3 = *pfVar7;
    pfVar6[-2] = fVar3 * local_50[6] + fVar2 * local_50[5] + fVar1 * local_50[4];
    pfVar6[-1] = local_28 * fVar3 + local_30 * fVar1 + local_2c * fVar2;
    *pfVar6 = fVar3 * local_18 + local_1c * fVar2 + local_20 * fVar1;
    pfVar6[1] = 0.0;
    pfVar6 = pfVar6 + -4;
    pfVar7 = pfVar7 + -4;
  } while (-1 < iVar8);
  param_3[0x3c] = local_50[0] - local_60;
  param_3[0x3d] = local_50[1] - local_5c;
  param_3[0x3e] = local_50[2] - local_58;
  param_3[0x3f] = local_50[3] - local_54;
  Mat34_TransformPoint(param_3 + 0x20,param_1[1] + 0x80);
  fVar1 = param_3[0x40] - *(float *)(iVar5 + 0x80);
  fVar2 = param_3[0x41] - *(float *)(iVar5 + 0x84);
  fVar3 = param_3[0x42] - *(float *)(iVar5 + 0x88);
  Vec3_CopyFloats(param_3,param_1 + 0x14);
  param_3[0x38] = param_3[0x38] - (fVar2 * local_58 - local_5c * fVar3);
  param_3[0x39] = param_3[0x39] - (local_60 * fVar3 - fVar1 * local_58);
  param_3[0x3a] = param_3[0x3a] - (fVar1 * local_5c - fVar2 * local_60);
  param_3[0x3b] = param_3[0x3b] - 0.0;
  return;
}



// ===== 00b11cd0 FUN_00b11cd0

/* AI guess (low): Anim_ComputeLocalTransform - Transforms point through matrices and bone offsets
    */

void FUN_00b11cd0(int param_1,int param_2,int *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 in_EAX;
  float *unaff_ESI;
  float *unaff_EDI;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  FUN_00b3d020(unaff_ESI,in_EAX);
  Havok_ComputeCollisionPair(param_1,param_2,&local_50,&local_60);
  fVar3 = local_5c;
  fVar2 = local_60;
  *unaff_EDI = local_5c * unaff_ESI[4] + local_60 * *unaff_ESI + local_58 * unaff_ESI[8];
  unaff_EDI[1] = unaff_ESI[9] * local_58 + unaff_ESI[1] * local_60 + unaff_ESI[5] * local_5c;
  unaff_EDI[2] = unaff_ESI[10] * local_58 + unaff_ESI[2] * local_60 + unaff_ESI[6] * local_5c;
  unaff_EDI[3] = 0.0;
  if (*param_3 == 1) {
    local_60 = (float)param_3[8];
    local_5c = (float)param_3[9];
    fVar1 = (float)param_3[10];
  }
  else if (param_3[1] == 1) {
    local_60 = local_54 * local_60 + (float)param_3[0x28];
    local_5c = local_54 * local_5c + (float)param_3[0x29];
    fVar1 = local_54 * local_58 + (float)param_3[0x2a];
  }
  else {
    local_60 = (float)param_3[0x4c];
    local_5c = (float)param_3[0x4d];
    fVar1 = (float)param_3[0x4e];
  }
  local_20 = (local_60 - local_54 * fVar2) - local_20;
  local_1c = (local_5c - local_54 * fVar3) - local_1c;
  local_18 = (fVar1 - local_54 * local_58) - local_18;
  *param_4 = local_1c * local_4c + local_20 * local_50 + local_18 * local_48;
  param_4[1] = local_38 * local_18 + local_40 * local_20 + local_3c * local_1c;
  param_4[2] = local_30 * local_20 + local_2c * local_1c + local_28 * local_18;
  param_4[3] = 0.0;
  unaff_EDI[3] = (local_54 - *(float *)(param_1 + 0x10)) - *(float *)(param_2 + 0x10);
  return;
}



// ===== 00b12170 FUN_00b12170

/* AI guess (low): Havok_SolveIslandStep - iterative solver step over contacts
   AI guess (low): Phys_SolveIslandStep - Iterative solver step over contacts */

void FUN_00b12170(int param_1,float *param_2,undefined4 param_3)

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
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float10 fVar13;
  float local_19c;
  float local_198;
  float local_18c;
  int local_184;
  float local_180;
  float local_17c;
  int local_178;
  undefined1 local_120 [192];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  local_18c = 1.0;
  local_198 = *(float *)(param_1 + 0x80);
  local_184 = *(int *)(param_1 + 0xc);
  local_17c = local_198;
  if (local_184 != 0) {
    while( true ) {
      fVar9 = local_198;
      FUN_00b11a30(param_1,local_198,local_120);
      pfVar10 = *(float **)(param_1 + 8);
      fVar6 = local_18c - local_198;
      local_178 = local_184 + -1;
      local_184 = 0;
      fVar1 = *(float *)(param_1 + 0x44);
      local_180 = local_18c;
      if (-1 < local_178) {
        pfVar11 = pfVar10 + 2;
        do {
          fVar7 = local_58 * (pfVar10[2] - local_48) +
                  (*pfVar10 - local_50) * local_60 + local_5c * (pfVar10[1] - local_4c) + local_54;
          pfVar12 = pfVar11;
          if ((fVar7 <= *param_2 + fVar6 * fVar1) &&
             (fVar8 = ((local_2c * (*pfVar10 - local_20) - (pfVar10[1] - local_1c) * local_30) -
                      local_38) * local_58 +
                      (((pfVar10[1] - local_1c) * local_28 - (pfVar10[2] - local_18) * local_2c) -
                      local_40) * local_60 +
                      ((local_30 * (pfVar10[2] - local_18) - (*pfVar10 - local_20) * local_28) -
                      local_3c) * local_5c,
             fVar8 * fVar6 + (fVar7 - *param_2) <= fVar6 * 0.5 * fVar6 * *(float *)(param_1 + 0x18))
             ) {
            if (*param_2 <= fVar7) {
              fVar2 = *pfVar10;
              fVar3 = pfVar10[1];
              fVar4 = pfVar10[2];
              fVar5 = pfVar10[3];
              *pfVar10 = pfVar11[-2];
// ===== 00b12630 FUN_00b12630

/* AI guess (low): Geom_ComputeTransformParams - Many float inputs, computes transform parameters,
   cut body */

void FUN_00b12630(int *param_1,float *param_2,int *param_3,int param_4,float *param_5,float *param_6
                 ,float param_7,float param_8,float param_9,float param_10,int param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  undefined4 unaff_ESI;
  undefined4 *puVar14;
  float10 fVar15;
  undefined4 local_288;
  undefined2 local_284;
  float local_280;
  char local_279;
  float local_278;
  float local_274;
  undefined8 local_270;
  float fStack_268;
  float fStack_264;
  undefined8 local_260;
  float local_258;
  float fStack_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  double local_238;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_200;
  float local_1fc;
  float local_1f8;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  undefined4 local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
// ===== 00b13700 FUN_00b13700

/* AI guess (low): Math_LargeTransform - large float transform with stack buffers
   AI guess (low): Math_LargeTransform - Large float transform with stack buffers */

void FUN_00b13700(int *param_1,float param_2,float param_3,float param_4,int param_5,float *param_6,
                 int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  float10 fVar16;
  float10 fVar17;
  undefined4 uStack_504;
  float fVar18;
  float fVar19;
  float fStack_4ec;
  undefined8 uStack_4e8;
  float local_4e0;
  float local_4d4;
  float fStack_4cc;
  float fStack_4c8;
  float fStack_4c4;
  float fStack_4c0;
  float fStack_4bc;
  char cStack_4a9;
  double dStack_4a8;
  float *pfStack_49c;
  float fStack_498;
  float fStack_494;
  int *local_490;
  float fStack_48c;
  int *local_484;
  float local_480;
  float local_47c;
  undefined8 local_478;
  float fStack_470;
  float fStack_468;
  float local_464;
  float fStack_460;
  float fStack_45c;
  float local_450;
  float local_44c;
  float local_448;
  float local_444;
  float fStack_440;
  float fStack_43c;
  float fStack_438;
  float local_434;
  float fStack_430;
  float fStack_42c;
  undefined8 uStack_428;
  float fStack_420;
  float fStack_41c;
  undefined1 auStack_418 [16];
  float fStack_408;
  float fStack_404;
  float fStack_400;
  float fStack_3fc;
  float fStack_3f8;
  float fStack_3f4;
  float fStack_3f0;
  float fStack_3ec;
  float fStack_3e8;
  float fStack_3e4;
  float fStack_3e0;
  undefined1 auStack_3c4 [8];
  float fStack_3bc;
// ===== 00b15a80 FUN_00b15a80

/* AI guess (low): Unk_FloatBytes_00b15a80 - Float array with byte flags
   AI guess (low): Unk_CopyFloatsWithFlags - Float array copy controlled by byte flags */

void FUN_00b15a80(float *param_1,byte *param_2,float *param_3,uint param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  float fVar13;
  int *piVar14;
  char *pcVar15;
  int in_ECX;
  uint uVar16;
  int iVar17;
  float *pfVar18;
  byte *pbVar19;
  uint auStack_420 [56];
  int *piStack_340;
  int *piStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  uint uStack_330;
  float *pfStack_32c;
  int iStack_328;
  int iStack_324;
  float *pfStack_320;
  byte *pbStack_31c;
  float *pfStack_318;
  float *pfStack_314;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  int local_2e0;
  uint local_2dc;
  uint local_2d8;
  undefined4 uStack_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float fStack_2b8;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  int local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
// ===== 00b16ee0 FUN_00b16ee0

/* AI guess (low): Havok_ProcessCollisionPair - Processes collision pair with Havok helper calls
   AI guess (low): Phys_ProcessCollisionPair - Processes collision pair via helper calls */

void FUN_00b16ee0(int *param_1,float param_2,float param_3,int param_4,byte *param_5,
                 undefined4 *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  int *piVar3;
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
  ushort uVar16;
  int iVar17;
  uint uVar18;
  float *pfVar19;
  undefined4 *puVar20;
  int iStack_1d4;
  undefined4 *local_1d0;
  undefined4 *puStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  int *local_154;
  undefined4 local_150;
  undefined4 local_14c;
  int *local_148;
  undefined4 local_144;
  undefined4 local_140;
  float afStack_13c [3];
  undefined1 auStack_130 [256];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_14c = *(undefined4 *)*param_1;
  local_148 = *(int **)param_1[1];
  local_154 = param_1 + 4;
  local_150 = ((undefined4 *)*param_1)[2];
  local_144 = *(undefined4 *)(param_1[2] + 4);
  *(undefined1 *)((int)param_2 + 5) = 0;
  iVar17 = Physics_ProjectPointAlongEdge(&local_154,param_4,param_6,&local_140);
  if (iVar17 == 1) {
    if (param_5[2] == 0) {
      return;
    }
    Slots_ReleaseAllEntries(param_5,param_1[3],param_7[1]);
    return;
  }
  local_170 = *param_6;
  local_16c = param_6[1];
  local_168 = param_6[2];
  local_164 = param_6[3];
  if (local_148[3] == 5) {
    iVar17 = (**(code **)(*local_148 + 0x34))
                       (param_4 + (uint)*(byte *)(param_4 + 8) * 2,param_4 + 9,&local_140,
                        *(undefined4 *)(param_1[1] + 8),local_14c,*(undefined4 *)(*param_1 + 8),
                        &local_170);
    if (iVar17 == 0) {
      Slots_ReleaseAllEntries(param_5,param_1[3],param_7[1]);
      return;
    }
// ===== 00b17dd0 FUN_00b17dd0

/* AI guess (low): Phys_DispatchContactPair - Dispatches pair by type code, body cut */

void FUN_00b17dd0(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  char *unaff_ESI;
  undefined4 *local_170;
  undefined4 *local_16c;
  int *local_168;
  undefined4 local_164;
  float local_120;
  undefined4 local_11c;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined1 *local_f8;
  undefined4 *local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined1 *local_e8;
  undefined4 *local_e4;
  undefined1 local_e0 [64];
  undefined1 local_a0 [64];
  undefined4 *local_60;
  undefined4 *local_5c;
  int *local_58;
  undefined4 local_54;
  
  cVar2 = *unaff_ESI;
  if (cVar2 == '\x02') {
    local_170 = *(undefined4 **)(unaff_ESI + 0x14);
    local_16c = *(undefined4 **)(unaff_ESI + 0x18);
    local_164 = *(undefined4 *)(unaff_ESI + 0xc);
    local_168 = param_2;
    iVar3 = local_170[2];
    iVar4 = *(int *)((int)local_16c + 8);
    fVar1 = (float)param_2[10] * *(float *)(iVar3 + 0x5c);
    fVar5 = (float)param_2[10] * *(float *)(iVar4 + 0x5c);
    local_110 = fVar1 * (*(float *)(iVar3 + 0x40) - *(float *)(iVar3 + 0x50)) +
                fVar5 * (*(float *)(iVar4 + 0x50) - *(float *)(iVar4 + 0x40));
    local_10c = (*(float *)(iVar4 + 0x54) - *(float *)(iVar4 + 0x44)) * fVar5 +
                (*(float *)(iVar3 + 0x44) - *(float *)(iVar3 + 0x54)) * fVar1;
    local_108 = (*(float *)(iVar4 + 0x58) - *(float *)(iVar4 + 0x48)) * fVar5 +
                (*(float *)(iVar3 + 0x48) - *(float *)(iVar3 + 0x58)) * fVar1;
    local_104 = fVar5 * *(float *)(iVar4 + 0x9c) * *(float *)(iVar4 + 0xa0) +
                *(float *)(iVar3 + 0xa0) * *(float *)(iVar3 + 0x9c) * fVar1;
    FUN_00b3d020(iVar3,iVar4);
    local_11c = param_1;
    (**(code **)((uint)(byte)unaff_ESI[1] * 0x40 + 0x16c8 + *param_2))(&local_170);
    return;
  }
  if (cVar2 != '\x04') {
    if (cVar2 == '\x06') {
      (**(code **)(**(int **)(unaff_ESI + 4) + 0x14))
                (*(undefined4 *)(unaff_ESI + 0x14),*(undefined4 *)(unaff_ESI + 0x18),param_2,param_4
                );
      return;
    }
    return;
  }
  local_164 = *(undefined4 *)(unaff_ESI + 0xc);
  local_170 = *(undefined4 **)(unaff_ESI + 0x14);
  local_16c = *(undefined4 **)(unaff_ESI + 0x18);
  local_168 = param_2;
  local_11c = param_1;
  iVar3 = local_170[2];
  iVar4 = local_16c[2];
  fVar1 = (float)param_2[10] * *(float *)(iVar3 + 0x5c);
  fVar5 = (float)param_2[10] * *(float *)(iVar4 + 0x5c);
  local_110 = fVar1 * (*(float *)(iVar3 + 0x40) - *(float *)(iVar3 + 0x50)) +
              fVar5 * (*(float *)(iVar4 + 0x50) - *(float *)(iVar4 + 0x40));
// ===== 00b18320 FUN_00b18320

/* AI guess (low): Ctrl_RemoveEntryAndDispatch - Dispatches by type code, removes entry from table
    */

void FUN_00b18320(undefined4 param_1,char *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 uVar9;
  ushort *local_8;
  int local_4;
  
  cVar1 = *param_2;
  if (cVar1 == '\x02') {
LAB_00b18342:
    uVar9 = *(undefined4 *)(param_2 + 0xc);
    pcVar7 = param_2 + 0x20;
  }
  else {
    if (cVar1 != '\x04') {
      if (cVar1 != '\x06') goto LAB_00b18368;
      goto LAB_00b18342;
    }
    uVar9 = *(undefined4 *)(param_2 + 0xc);
    pcVar7 = param_2 + 0x30;
  }
  (**(code **)((uint)(byte)param_2[1] * 0x40 + 0x16a4 + param_3))
            (param_2,pcVar7,uVar9,param_4,param_3);
LAB_00b18368:
  local_8 = (ushort *)(param_2 + 8);
  piVar8 = (int *)(param_2 + 0x14);
  local_4 = 2;
  do {
    iVar3 = *piVar8;
    uVar2 = *local_8;
    uVar6 = (uint)uVar2;
    *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + -1;
    iVar4 = *(int *)(iVar3 + 0x28);
    iVar5 = *(int *)(iVar3 + 0x24);
    *(undefined4 *)(iVar5 + uVar6 * 8) = *(undefined4 *)(iVar5 + iVar4 * 8);
    *(undefined4 *)(iVar5 + 4 + uVar6 * 8) = *(undefined4 *)(iVar5 + 4 + iVar4 * 8);
    if ((int)uVar6 < *(int *)(iVar3 + 0x28)) {
      iVar4 = *(int *)(*(int *)(iVar3 + 0x24) + uVar6 * 8);
      *(ushort *)(iVar4 + 8 + (uint)(*(int *)(iVar4 + 0x14) != iVar3) * 2) = uVar2;
    }
    if (*(int *)(iVar3 + 0x28) * 2 + 8 <= (int)(*(uint *)(iVar3 + 0x2c) & 0x3fffffff)) {
      Tls_GetSlotChecked((int *)(iVar3 + 0x24),8,0,0);
    }
    local_8 = local_8 + 1;
    piVar8 = piVar8 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  Pool_PopRecord128(param_1,param_2);
  return;
}



// ===== 00b18550 FUN_00b18550

/* AI guess (low): Physics_DispatchConstraintType - switch on constraint type and dispatch
   AI guess (low): Physics_DispatchConstraintType - Switch on constraint type and dispatch */

void FUN_00b18550(char *param_1,int *param_2,int param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined4 *local_170;
  undefined4 *local_16c;
  int *local_168;
  undefined4 local_164;
  float local_120;
  undefined4 local_11c;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined1 *local_f8;
  undefined4 *local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined1 *local_e8;
  undefined4 *local_e4;
  undefined1 local_e0 [64];
  undefined1 local_a0 [64];
  undefined4 *local_60;
  undefined4 *local_5c;
  int *local_58;
  undefined4 local_54;
  
  cVar2 = *param_1;
  if (cVar2 == '\x02') {
    local_170 = *(undefined4 **)(param_1 + 0x14);
    local_16c = *(undefined4 **)(param_1 + 0x18);
    local_164 = *(undefined4 *)(param_1 + 0xc);
    local_168 = param_2;
    iVar3 = local_170[2];
    iVar4 = *(int *)((int)local_16c + 8);
    fVar1 = (float)param_2[10] * *(float *)(iVar3 + 0x5c);
    fVar5 = (float)param_2[10] * *(float *)(iVar4 + 0x5c);
    local_110 = fVar1 * (*(float *)(iVar3 + 0x40) - *(float *)(iVar3 + 0x50)) +
                fVar5 * (*(float *)(iVar4 + 0x50) - *(float *)(iVar4 + 0x40));
    local_10c = fVar5 * (*(float *)(iVar4 + 0x54) - *(float *)(iVar4 + 0x44)) +
                fVar1 * (*(float *)(iVar3 + 0x44) - *(float *)(iVar3 + 0x54));
    local_108 = fVar5 * (*(float *)(iVar4 + 0x58) - *(float *)(iVar4 + 0x48)) +
                fVar1 * (*(float *)(iVar3 + 0x48) - *(float *)(iVar3 + 0x58));
    local_104 = fVar5 * *(float *)(iVar4 + 0x9c) * *(float *)(iVar4 + 0xa0) +
                *(float *)(iVar3 + 0xa0) * *(float *)(iVar3 + 0x9c) * fVar1;
    FUN_00b3d020(iVar3,iVar4);
    local_11c = 0;
    (**(code **)((uint)(byte)param_1[1] * 0x40 + 0x16c8 + *param_2))
              (&local_170,param_1,param_1 + 0x20,0,param_3);
  }
  else {
    if (cVar2 != '\x04') {
      if (cVar2 == '\x06') {
        (**(code **)(**(int **)(param_1 + 4) + 0x14))
                  (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),param_2,param_3);
        return;
      }
      return;
    }
    local_164 = *(undefined4 *)(param_1 + 0xc);
    local_170 = *(undefined4 **)(param_1 + 0x14);
    local_16c = *(undefined4 **)(param_1 + 0x18);
    local_168 = param_2;
    local_11c = 0;
    iVar3 = local_170[2];
    iVar4 = local_16c[2];
    fVar1 = (float)param_2[10] * *(float *)(iVar3 + 0x5c);
    fVar5 = (float)param_2[10] * *(float *)(iVar4 + 0x5c);
    local_110 = fVar1 * (*(float *)(iVar3 + 0x40) - *(float *)(iVar3 + 0x50)) +
                fVar5 * (*(float *)(iVar4 + 0x50) - *(float *)(iVar4 + 0x40));
// ===== 00b192b0 FUN_00b192b0

/* AI guess (low): Wrap_00a4dc60C - Calls FUN_00a4dc60 only
   AI guess (low): Thunk_FreeBlockChecked_00b192b0 - Index-mismatch check then single call to
   FUN_00a4dc60 */

void FUN_00b192b0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy();
  }
  *(undefined4 *)(*in_ECX + in_ECX[1] * 4) = *param_1;
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b1dd30 FUN_00b1dd30

/* AI guess (low): Wrap_00a4dc60D - Calls FUN_00a4dc60 only
   AI guess (low): Thunk_FreeBlockChecked_00b1dd30 - Index-mismatch check then single call to
   FUN_00a4dc60 */

int FUN_00b1dd30(void)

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



// ===== 00b1e8e0 FUN_00b1e8e0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Ragdoll_SampleCollidingBodies - Uses stack buffer and TLS allocator to test body
   collisions
   AI guess (low): Phys_SampleCollidingBodies - Stack buffer and TLS allocator for body collision
   tests */

void FUN_00b1e8e0(int *param_1,int param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  uint _Size;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  void *local_30a8;
  int local_30a4;
  int local_30a0;
  undefined1 *local_3080;
  int local_307c;
  undefined1 local_3070 [12320];
  float local_50;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0xb1e8f0;
  if ((param_2 != 0) &&
     (Physics_BroadPhaseUpdate(param_1,param_2,param_3,0), *(int *)(DAT_0195b8e4 + 4) != 1)) {
    iVar2 = *(int *)(*param_1 + 0x90);
    _Size = *(uint *)(iVar2 + 0x50);
    piVar5 = TlsGetValue(DAT_0195b754);
    local_30a8 = (void *)piVar5[8];
    uVar7 = _Size + 0x10 & 0xfffffff0;
    uVar1 = (int)local_30a8 + uVar7;
    if ((uint)piVar5[0xb] < uVar1) {
      local_30a8 = (void *)(**(code **)(*piVar5 + 0x14))(uVar7);
    }
    else {
      piVar5[8] = uVar1;
    }
    memset(local_30a8,0,_Size);
    local_50 = 3.40282e+38;
    local_30a0 = 0;
    local_307c = iVar2;
    if (0 < param_2) {
      do {
        iVar3 = param_1[local_30a0];
        *(undefined1 *)((uint)*(ushort *)(iVar3 + 0x68) + (int)local_30a8) = 1;
        local_30a4 = 0;
        if (0 < *(int *)(iVar3 + 0x38)) {
          do {
            piVar5 = (int *)(*(int *)(iVar3 + 0x34) + local_30a4 * 8);
            iVar6 = piVar5[1];
            iVar6 = *(char *)(iVar6 + 0x10) + iVar6;
            if ((*(int *)(iVar6 + 0x90) != iVar2) ||
               (*(char *)((uint)*(ushort *)(iVar6 + 0x68) + (int)local_30a8) == '\0')) {
              iVar4 = *piVar5;
              local_50 = 3.40282e+38;
              local_3080 = local_3070;
              local_20 = 0;
              iVar6 = *param_4 + 0x1b00 + *(char *)(iVar4 + 0x10) * 0x3c;
              param_4[0xc] = iVar6;
              *(undefined1 *)(param_4 + 4) = *(undefined1 *)(iVar6 + 0x10);
              FUN_00b18550(iVar4,param_4,&local_3080,*(undefined4 *)(iVar4 + 0xc));
              iVar6 = *(int *)(DAT_0195b8e4 + 0x28) + *(int *)(DAT_0195b8e4 + 0x14);
              if ((*(int *)(DAT_0195b8e4 + 8) <= iVar6) || (*(int *)(DAT_0195b8e4 + 8) == iVar6)) {
                *(undefined4 *)(DAT_0195b8e4 + 4) = 1;
              }
              if (*(int *)(DAT_0195b8e4 + 4) == 1) {
                piVar5 = TlsGetValue(DAT_0195b754);
                piVar5[8] = (int)local_30a8;
                if (local_30a8 == (void *)piVar5[10]) {
                  (**(code **)(*piVar5 + 0x18))(local_30a8);
                }
                if ((int)(_Size | 0x80000000) < 0) {
                  return;
                }
// ===== 00b265f0 FUN_00b265f0

/* AI guess (low): Broadphase_CollectBitPairs - walks bitmask and appends matching pair records
   AI guess (low): Broadphase_CollectBitPairs - Walks bitmask and appends matching pair records */

void FUN_00b265f0(undefined4 param_1,undefined2 param_2,uint *param_3,int *param_4,int *param_5)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int *piVar7;
  int *local_c;
  
  local_c = *(int **)(in_ECX + 0x70);
  puVar1 = param_3 + (*(int *)(in_ECX + 0x74) >> 5) + 1;
  if (param_3 < puVar1) {
    do {
      uVar6 = *param_3;
      piVar7 = local_c;
      while (uVar6 != 0) {
        if ((char)uVar6 == '\0') {
          piVar7 = piVar7 + 0x20;
          uVar6 = uVar6 >> 8;
        }
        else {
          if (((uVar6 & 1) != 0) &&
             (((piVar7[1] - *param_4 | param_4[1] - *piVar7) & 0x80008000U) == 0)) {
            uVar3 = piVar7[3];
            if ((uVar3 & 1) == 0) {
              if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
                Buffer_GrowDoubleCopy(param_5,8);
              }
              iVar4 = param_5[1];
              iVar5 = *param_5;
              *(undefined4 *)(iVar5 + iVar4 * 8) = param_1;
              *(uint *)(iVar5 + 4 + iVar4 * 8) = uVar3;
              param_5[1] = param_5[1] + 1;
            }
            else {
              piVar2 = (int *)((uVar3 & 0xfffffffe) + 4 + *(int *)(in_ECX + 0xa8));
              if (piVar2[1] ==
                  (*(uint *)((uVar3 & 0xfffffffe) + 0xc + *(int *)(in_ECX + 0xa8)) & 0x3fffffff)) {
                Buffer_GrowDoubleCopy(piVar2,2);
              }
              *(undefined2 *)(*piVar2 + piVar2[1] * 2) = param_2;
              piVar2[1] = piVar2[1] + 1;
            }
          }
          piVar7 = piVar7 + 4;
          uVar6 = uVar6 >> 1;
        }
      }
      param_3 = param_3 + 1;
      local_c = local_c + 0x80;
    } while (param_3 < puVar1);
  }
  return;
}



// ===== 00b26730 FUN_00b26730

/* AI guess (low): Mask_UpdateEntryList - walks bitmask entries updating index lists
   AI guess (low): Mask_UpdateEntryList - Walks bitmask entries updating index lists */

void FUN_00b26730(undefined4 param_1,short param_2,uint *param_3,int *param_4,int *param_5)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  short *psVar8;
  
  piVar7 = *(int **)(in_ECX + 0x70);
  puVar1 = param_3 + (*(int *)(in_ECX + 0x74) >> 5) + 1;
  do {
    if (puVar1 <= param_3) {
      return;
    }
    uVar4 = *param_3;
    piVar6 = piVar7;
    while (uVar4 != 0) {
      if ((char)uVar4 == '\0') {
        piVar6 = piVar6 + 0x20;
        uVar4 = uVar4 >> 8;
      }
      else {
        if (((uVar4 & 1) != 0) &&
           (((piVar6[1] - *param_4 | param_4[1] - *piVar6) & 0x80008000U) == 0)) {
          uVar2 = piVar6[3];
          if ((uVar2 & 1) == 0) {
            if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
              Buffer_GrowDoubleCopy(param_5,8);
            }
            iVar3 = param_5[1];
            iVar5 = *param_5;
            *(undefined4 *)(iVar5 + iVar3 * 8) = param_1;
            *(uint *)(iVar5 + 4 + iVar3 * 8) = uVar2;
            param_5[1] = param_5[1] + 1;
          }
          else {
            iVar5 = (uVar2 & 0xfffffffe) + *(int *)(in_ECX + 0xa8);
            iVar3 = 0;
            if (0 < *(int *)(iVar5 + 8)) {
              psVar8 = *(short **)(iVar5 + 4);
              do {
                if (*psVar8 == param_2) goto LAB_00b2681b;
                iVar3 = iVar3 + 1;
                psVar8 = psVar8 + 1;
              } while (iVar3 < *(int *)(iVar5 + 8));
            }
            iVar3 = -1;
LAB_00b2681b:
            *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + -1;
            *(undefined2 *)(*(int *)(iVar5 + 4) + iVar3 * 2) =
                 *(undefined2 *)(*(int *)(iVar5 + 4) + *(int *)(iVar5 + 8) * 2);
          }
        }
        piVar6 = piVar6 + 4;
        uVar4 = uVar4 >> 1;
      }
    }
    param_3 = param_3 + 1;
    piVar7 = piVar7 + 0x80;
  } while( true );
}



// ===== 00b26970 FUN_00b26970

/* AI guess (low): Collect_BitmaskPairs - Collects matching pairs from four-bit masks */

void FUN_00b26970(undefined4 param_1,uint *param_2,int *param_3,int param_4,int *param_5,
                 int *param_6)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  int *piVar6;
  int *local_8;
  
  puVar1 = param_2 + (*(int *)(in_ECX + 0x74) >> 5) + 1;
  if (param_2 < puVar1) {
    local_8 = (int *)(*(int *)(in_ECX + 0x70) + 0x24);
    do {
      piVar6 = local_8;
      for (uVar5 = *param_2; uVar5 != 0; uVar5 = uVar5 >> 4) {
        if ((uVar5 & 0xf) != 0) {
          if ((((uVar5 & 1) != 0) &&
              (((piVar6[-8] - *param_3 | param_3[1] - piVar6[-9]) & 0x80008000U) == 0)) &&
             (uVar2 = piVar6[-6], (uVar2 & 1) == 0)) {
            if (param_4 == 0) {
              if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
                Buffer_GrowDoubleCopy(param_5,8);
              }
              iVar3 = param_5[1];
              iVar4 = *param_5;
              *(undefined4 *)(iVar4 + iVar3 * 8) = param_1;
              *(uint *)(iVar4 + 4 + iVar3 * 8) = uVar2;
              param_5[1] = param_5[1] + 1;
            }
            else {
              *(int **)(*param_6 + param_6[1] * 4) = piVar6 + -9;
              param_6[1] = param_6[1] + 1;
            }
          }
          if ((((uVar5 & 2) != 0) &&
              (((piVar6[-4] - *param_3 | param_3[1] - piVar6[-5]) & 0x80008000U) == 0)) &&
             (uVar2 = piVar6[-2], (uVar2 & 1) == 0)) {
            if (param_4 == 0) {
              if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
                Buffer_GrowDoubleCopy(param_5,8);
              }
              iVar3 = param_5[1];
              iVar4 = *param_5;
              *(undefined4 *)(iVar4 + iVar3 * 8) = param_1;
              *(uint *)(iVar4 + 4 + iVar3 * 8) = uVar2;
              param_5[1] = param_5[1] + 1;
            }
            else {
              *(int **)(*param_6 + param_6[1] * 4) = piVar6 + -5;
              param_6[1] = param_6[1] + 1;
            }
          }
          if ((((uVar5 & 4) != 0) &&
              (((param_3[1] - piVar6[-1] | *piVar6 - *param_3) & 0x80008000U) == 0)) &&
             (uVar2 = piVar6[2], (uVar2 & 1) == 0)) {
            if (param_4 == 0) {
              if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
                Buffer_GrowDoubleCopy(param_5,8);
              }
              iVar3 = param_5[1];
              iVar4 = *param_5;
              *(undefined4 *)(iVar4 + iVar3 * 8) = param_1;
              *(uint *)(iVar4 + 4 + iVar3 * 8) = uVar2;
              param_5[1] = param_5[1] + 1;
            }
            else {
              *(int **)(*param_6 + param_6[1] * 4) = piVar6 + -1;
              param_6[1] = param_6[1] + 1;
            }
          }
          if ((((uVar5 & 8) != 0) &&
              (((piVar6[4] - *param_3 | param_3[1] - piVar6[3]) & 0x80008000U) == 0)) &&
             (uVar2 = piVar6[6], (uVar2 & 1) == 0)) {
// ===== 00b26bb0 FUN_00b26bb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Broadphase_BuildCellMask - Builds cell bounds using per-thread scratch memory */

void FUN_00b26bb0(float *param_1,int param_2,int *param_3,int *param_4)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint *puVar7;
  int *piVar8;
  ushort *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int in_ECX;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  int iVar17;
  uint local_68;
  int *local_64;
  uint *local_60;
  uint *local_5c;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  
  iVar17 = *(int *)(in_ECX + 0x74);
  piVar8 = TlsGetValue(DAT_0195b754);
  local_5c = (uint *)piVar8[8];
  uVar14 = (iVar17 >> 5) * 4 + 0x30U & 0xfffffff0;
  uVar15 = (int)local_5c + uVar14;
  if ((uint)piVar8[0xb] < uVar15) {
    local_5c = (uint *)(**(code **)(*piVar8 + 0x14))(uVar14);
  }
  else {
    piVar8[8] = uVar15;
  }
  puVar7 = local_5c;
  for (iVar17 = iVar17 >> 7; -1 < iVar17; iVar17 = iVar17 + -1) {
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7 = puVar7 + 4;
  }
  local_50 = *(float *)(in_ECX + 0x60) * (*param_1 + *(float *)(in_ECX + 0x40));
  local_4c = *(float *)(in_ECX + 100) * (*(float *)(in_ECX + 0x44) + param_1[1]);
  local_48 = *(float *)(in_ECX + 0x68) * (*(float *)(in_ECX + 0x48) + param_1[2]);
  if (_DAT_01164150 <= local_50) {
    local_50 = _DAT_01164150;
  }
  if (_DAT_01164154 <= local_4c) {
    local_4c = _DAT_01164154;
  }
  if (_DAT_01164158 <= local_48) {
    local_48 = _DAT_01164158;
  }
  if (local_50 <= 0.0) {
    local_50 = 0.0;
  }
  if (local_4c <= 0.0) {
    local_4c = 0.0;
  }
  if (local_48 <= 0.0) {
    local_48 = 0.0;
  }
  fVar4 = local_50 + 65536.0;
  fVar5 = local_4c + 65536.0;
  fVar6 = local_48 + 65536.0;
  local_50 = *(float *)(in_ECX + 0x60) * (*(float *)(in_ECX + 0x50) + param_1[4]);
  local_4c = *(float *)(in_ECX + 100) * (*(float *)(in_ECX + 0x54) + param_1[5]);
  local_48 = *(float *)(in_ECX + 0x68) * (*(float *)(in_ECX + 0x58) + param_1[6]);
  if (_DAT_01164150 <= local_50) {
// ===== 00b29100 FUN_00b29100

/* AI guess (low): Edge_FindClosestPair - scans pairs for closest points, NAN sentinels
   AI guess (low): Edge_FindClosestPair - Scans pairs for closest points, NAN sentinels */

undefined4
FUN_00b29100(float *param_1,int *param_2,int param_3,int param_4,float *param_5,float *param_6)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  int local_5c;
  int local_58;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  param_5[4] = -NAN;
  param_5[5] = -NAN;
  param_5[6] = -NAN;
  param_6[4] = -NAN;
  param_6[5] = -NAN;
  param_6[6] = -NAN;
  bVar1 = false;
  local_5c = 0;
  if (0 < param_2[1]) {
    local_58 = 0;
    do {
      if (((local_5c != param_3) && (local_5c != param_4)) &&
         (iVar2 = Geom_RayTriangleIntersect(param_2,param_3,param_4,local_5c,&local_30), iVar2 == 0)
         ) {
        if (!bVar1) {
          bVar1 = true;
          *param_6 = local_30 - *param_1 * 100000.0;
          param_6[1] = local_2c - param_1[1] * 100000.0;
          param_6[2] = local_28 - param_1[2] * 100000.0;
          param_6[3] = local_24 - param_1[3] * 100000.0;
          *param_5 = -*param_6;
          param_5[1] = -param_6[1];
          param_5[2] = -param_6[2];
          param_5[3] = -param_6[3];
        }
        pfVar3 = (float *)(*param_2 + local_58);
        if (-1.1920929e-07 <
            pfVar3[2] * (param_6[2] - local_28) +
            *pfVar3 * (*param_6 - local_30) + pfVar3[1] * (param_6[1] - local_2c)) {
          *param_6 = local_30;
          param_6[4] = local_20;
          param_6[1] = local_2c;
          param_6[5] = local_1c;
          param_6[6] = local_18;
          param_6[2] = local_28;
          param_6[3] = local_24;
        }
        pfVar3 = (float *)(*param_2 + local_58);
        if (-1.1920929e-07 <
            pfVar3[2] * (param_5[2] - local_28) +
            *pfVar3 * (*param_5 - local_30) + pfVar3[1] * (param_5[1] - local_2c)) {
          *param_5 = local_30;
          param_5[1] = local_2c;
          param_5[4] = local_20;
          param_5[5] = local_1c;
          param_5[2] = local_28;
          param_5[6] = local_18;
          param_5[3] = local_24;
        }
      }
      local_58 = local_58 + 0x10;
      local_5c = local_5c + 1;
    } while (local_5c < param_2[1]);
  }
  if (param_5[4] == -NAN) {
    if (param_6[4] == -NAN) {
      return 1;
    }
    param_5[4] = param_6[4];
// ===== 00b29770 FUN_00b29770

/* AI guess (low): Physics_FindBestSupportPair - searches best point pair, dot threshold 0.9
   AI guess (low): Physics_FindBestSupportPair - Searches best point pair, dot threshold 0.9 */

undefined4 FUN_00b29770(int *param_1,int *param_2,int *param_3,float *param_4,float *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int local_160;
  int local_15c;
  int local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  undefined4 local_144;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  undefined1 *local_120;
  uint local_11c;
  uint local_118;
  undefined1 local_114 [272];
  
  local_120 = local_114;
  local_11c = 0;
  local_118 = 0x80000020;
  while( true ) {
    uVar2 = local_118;
    local_15c = -1;
    local_158 = -1;
    local_154 = -3.40282e+38;
    iVar3 = param_1[1];
    if (iVar3 < 1) break;
    local_160 = 0;
    iVar4 = 0;
    do {
      iVar7 = iVar4 + 1;
      iVar6 = iVar7;
      iVar1 = local_160;
      if (iVar7 < iVar3) {
        do {
          iVar3 = *param_1;
          local_134 = *(float *)(iVar1 + 0x18 + iVar3) * *(float *)(local_160 + 8 + iVar3) +
                      *(float *)(iVar1 + 0x10 + iVar3) * *(float *)(local_160 + iVar3) +
                      *(float *)(iVar1 + 0x14 + iVar3) * *(float *)(local_160 + 4 + iVar3);
          if ((local_154 < local_134) && (local_134 < 0.9)) {
            iVar3 = 0;
            if (0 < (int)local_11c) {
              do {
                if ((*(int *)(local_120 + iVar3 * 8) == iVar4) &&
                   (*(int *)(local_120 + iVar3 * 8 + 4) == iVar6)) {
                  if (iVar3 != -1) goto LAB_00b29867;
                  break;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < (int)local_11c);
            }
            *param_2 = iVar4;
            *param_3 = iVar6;
            local_15c = iVar4;
            local_158 = iVar6;
            local_154 = local_134;
          }
LAB_00b29867:
          iVar6 = iVar6 + 1;
          iVar1 = iVar1 + 0x10;
        } while (iVar6 < param_1[1]);
      }
      iVar3 = param_1[1];
      local_160 = local_160 + 0x10;
      iVar4 = iVar7;
// ===== 00b2ae90 FUN_00b2ae90

/* AI guess (low): Geom_ClipPolygonPair - Polygon pair computation with helper calls; truncated
   AI guess (low): Geom_ClipPolygonPair - Polygon pair computation with helper calls, truncated */

void FUN_00b2ae90(undefined1 *param_1,float param_2,int *param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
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
  uint uVar20;
  uint uVar21;
  float10 fVar22;
  uint local_7c;
  uint local_78;
  uint local_74;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  int local_58;
  
  iVar5 = *param_3;
  if ((param_3[2] < 3) && (iVar6 = *(int *)(param_4 + 8), iVar6 < 3)) {
    puVar7 = (ushort *)param_3[1];
    local_74 = 0;
    local_58 = 3;
    if (param_3[2] == 2) {
      local_7c = (uint)puVar7[(uint)puVar7[1] * 4];
      uVar20 = (uint)*puVar7;
      uVar21 = uVar20;
      if (local_7c < uVar20) {
        uVar21 = local_7c;
        local_7c = uVar20;
      }
      puVar7 = *(ushort **)(param_4 + 4);
      uVar20 = (uint)*puVar7;
      local_78 = uVar20;
      if (iVar6 == 2) {
        local_74 = (uint)puVar7[(uint)puVar7[1] * 4];
        if (local_74 < uVar20) {
          local_78 = local_74;
          local_74 = uVar20;
        }
        local_58 = 4;
      }
    }
    else {
      if (iVar6 != 2) {
        Entry8Pair_Push(*puVar7,**(undefined2 **)(param_4 + 4));
        *param_1 = 1;
        return;
      }
      uVar20 = (uint)*puVar7;
      puVar7 = *(ushort **)(param_4 + 4);
      local_7c = (uint)puVar7[(uint)puVar7[1] * 4];
      local_78 = (uint)*puVar7;
      uVar21 = uVar20;
      if (local_7c < uVar20) {
        uVar21 = local_7c;
        local_7c = uVar20;
      }
    }
    pfVar1 = (float *)(local_7c * 0x10 + iVar5);
// ===== 00b2b6d0 FUN_00b2b6d0

/* AI guess (low): Geom_HullExtremeWalk - walks hull neighbours by dot product
   AI guess (low): Geom_HullExtremeWalk - Walks hull neighbours by dot product */

void FUN_00b2b6d0(int *param_1,int param_2,int *param_3,float *param_4)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int local_3c;
  
  iVar2 = *param_1;
  *param_3 = param_1[1];
  iVar3 = *(int *)(param_2 + 4);
  param_3[4] = 0;
  param_3[1] = iVar3;
  param_3[2] = 0;
  param_3[3] = -1;
  pfVar8 = (float *)((uint)*(ushort *)param_3[1] * 0x10 + iVar2);
  pfVar7 = (float *)((uint)*(ushort *)*param_3 * 0x10 + iVar2);
  Vec3_BuildOrthoBasis(pfVar7,pfVar8,param_4);
  iVar3 = (param_1[2] + *(int *)(param_2 + 8)) * 2;
  local_3c = 0;
  if (0 < iVar3) {
    do {
      iVar4 = param_1[2];
      bVar5 = false;
      while (iVar4 = iVar4 + -1, -1 < iVar4) {
        pfVar6 = (float *)((uint)*(ushort *)(param_1[1] + iVar4 * 8) * 0x10 + iVar2);
        if (1e-07 < param_4[2] * (pfVar6[2] - pfVar7[2]) +
                    *param_4 * (*pfVar6 - *pfVar7) + param_4[1] * (pfVar6[1] - pfVar7[1])) {
          *param_3 = param_1[1] + iVar4 * 8;
          Vec3_BuildOrthoBasis(pfVar6,pfVar8,param_4);
          bVar5 = true;
          pfVar7 = pfVar6;
        }
      }
      iVar4 = *(int *)(param_2 + 8);
      while (iVar4 = iVar4 + -1, -1 < iVar4) {
        puVar1 = (ushort *)(*(int *)(param_2 + 4) + iVar4 * 8);
        pfVar6 = (float *)((uint)*puVar1 * 0x10 + iVar2);
        if (1e-07 < param_4[2] * (pfVar6[2] - pfVar8[2]) +
                    param_4[1] * (pfVar6[1] - pfVar8[1]) + *param_4 * (*pfVar6 - *pfVar8)) {
          param_3[1] = (int)puVar1;
          Vec3_BuildOrthoBasis(pfVar7,pfVar6,param_4);
          bVar5 = true;
          pfVar8 = pfVar6;
        }
      }
      if (!bVar5) {
        return;
      }
      Vec3_BuildOrthoBasis(pfVar7,pfVar8,param_4);
      local_3c = local_3c + 1;
    } while (local_3c < iVar3);
  }
  return;
}



// ===== 00b2c7a0 FUN_00b2c7a0

/* AI guess (low): Physics_PairCandidates - candidate pair list building, body truncated
   AI guess (low): Physics_PairCandidates - Candidate pair list building, body truncated */

void FUN_00b2c7a0(float *param_1,undefined4 *param_2,int *param_3,int *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  short *psVar3;
  short *psVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int local_1c;
  
  puVar5 = param_2;
  if (param_3[1] == 0) {
    fVar2 = *(float *)(*param_4 + 4);
  }
  else {
    fVar1 = *(float *)(*param_3 + 4);
    fVar2 = fVar1;
    if ((param_4[1] != 0) && (fVar2 = *(float *)(*param_4 + 4), fVar1 < fVar2)) {
      fVar2 = fVar1;
    }
  }
  psVar3 = (short *)param_2[1];
  local_1c = 0;
  if (0 < param_3[1]) {
    do {
      fVar1 = *(float *)(*param_3 + 4 + local_1c * 8) - fVar2;
      if (*param_1 < fVar1) break;
      psVar4 = *(short **)(*param_3 + local_1c * 8);
      fVar1 = fVar1 + (float)param_2[4];
      uVar8 = (uint)*(ushort *)*param_2;
      iVar7 = 0;
      if (0 < param_5[1]) {
        puVar6 = (undefined4 *)*param_5;
        do {
          if (((*(short *)*puVar6 == *psVar4) && (*(short *)puVar6[1] == *psVar3)) &&
             (puVar6[3] == uVar8)) {
            puVar6 = (undefined4 *)(*param_5 + iVar7 * 0x14);
            if (*(float *)(*param_5 + 0x10 + iVar7 * 0x14) < fVar1) {
              *puVar6 = psVar4;
              puVar6[1] = psVar3;
              puVar6[2] = param_2;
              puVar6[3] = uVar8;
              puVar6[4] = fVar1;
            }
            goto LAB_00b2c8c3;
          }
          iVar7 = iVar7 + 1;
          puVar6 = puVar6 + 5;
        } while (iVar7 < param_5[1]);
      }
      if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
        Buffer_GrowDoubleCopy(param_5,0x14);
      }
      puVar6 = (undefined4 *)(*param_5 + param_5[1] * 0x14);
      *puVar6 = psVar4;
      puVar6[1] = psVar3;
      puVar6[2] = param_2;
      puVar6[3] = uVar8;
      puVar6[4] = fVar1;
      param_5[1] = param_5[1] + 1;
LAB_00b2c8c3:
      local_1c = local_1c + 1;
    } while (local_1c < param_3[1]);
  }
  psVar3 = (short *)*param_2;
  param_2 = (undefined4 *)0x0;
  if (0 < param_4[1]) {
    while( true ) {
      fVar1 = *(float *)(*param_4 + 4 + (int)param_2 * 8) - fVar2;
      if (*param_1 < fVar1) break;
      psVar4 = *(short **)(*param_4 + (int)param_2 * 8);
      fVar1 = fVar1 + (float)puVar5[4];
      uVar8 = (uint)*(ushort *)puVar5[1];
// ===== 00b2ca40 FUN_00b2ca40

/* AI guess (low): Geom_BuildPlaneSetPairs - Builds plane pairs with thread-local scratch storage
   AI guess (low): Geom_BuildPlaneSetPairs - Plane pairs built with thread-local scratch storage */

void FUN_00b2ca40(float *param_1,int param_2,size_t param_3,int *param_4,int *param_5)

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
  void *_Dst;
  undefined4 *puVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  float *pfVar19;
  float10 fVar20;
  float10 fVar21;
  float local_11c;
  float local_110;
  int local_10c;
  float local_108;
  int local_104;
  float local_100;
  float local_fc;
  float local_f0;
  float local_ec;
  float local_e8;
  int local_d4;
  float local_d0;
  int local_cc;
  float fStack_70;
  float fStack_6c;
  
  param_5[1] = 0;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  if ((param_5[2] & 0x3fffffffU) == 0) {
    Buffer_GrowDoubleCopy(param_5,0x10);
  }
  pfVar13 = (float *)(param_5[1] * 0x10 + *param_5);
  param_5[1] = param_5[1] + 1;
  *pfVar13 = *param_1;
  pfVar13[1] = param_1[1];
  pfVar13[2] = param_1[2];
  pfVar13[3] = param_1[3];
  if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
    Buffer_GrowDoubleCopy(param_5,0x10);
  }
  pfVar13 = (float *)(param_5[1] * 0x10 + *param_5);
  param_5[1] = param_5[1] + 1;
  *pfVar13 = -fVar1;
  pfVar13[1] = -fVar2;
  pfVar13[2] = -fVar3;
  pfVar13[3] = -fVar4;
  TlsGetValue(DAT_0195b754);
  _Dst = (void *)Alloc_FreeSized(param_3,0x15);
  if (0 < (int)param_3) {
    memset(_Dst,0,param_3);
  }
  local_104 = -1;
  if (1e-06 <= ABS(1.0 - ABS(param_1[2]))) {
    local_100 = param_1[1] - param_1[2] * 0.0;
    local_fc = param_1[2] * 0.0 - *param_1;
    local_e8 = *param_1 * 0.0;
    fVar1 = param_1[1] * 0.0;
  }
// ===== 00b2dd10 FUN_00b2dd10

/* AI guess (low): Math_SolveFactorSystem - square root and loop-based linear solve
   AI guess (low): Math_SolveFactorSystem - Square root and loop-based linear solve */

void FUN_00b2dd10(int *param_1,float param_2)

{
  bool bVar1;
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
  int iVar22;
  int iVar23;
  int iVar24;
  float10 fVar25;
  float local_c0;
  int local_84;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  
  iVar22 = 0;
  if (0 < param_1[1]) {
    iVar23 = 0;
    do {
      *(undefined4 *)(iVar23 + 0xc + *param_1) = 0;
      iVar22 = iVar22 + 1;
      iVar23 = iVar23 + 0x10;
    } while (iVar22 < param_1[1]);
  }
  iVar22 = param_1[1];
  if (0 < iVar22) {
    local_84 = 0;
    local_58 = 1;
    do {
      if (local_58 < iVar22) {
        iVar23 = local_84;
        local_60 = local_58;
        local_5c = local_58;
        do {
          local_5c = local_5c + 1;
          iVar24 = iVar23 + 0x10;
          if (local_5c < iVar22) {
            iVar23 = iVar23 + 0x20;
            local_54 = local_5c;
            do {
              iVar22 = *param_1;
              if (((*(float *)(iVar22 + 0xc + local_84) != 1.0) &&
                  (*(float *)(iVar22 + 0xc + iVar24) != 1.0)) &&
                 (*(float *)(iVar22 + 0xc + iVar23) != 1.0)) {
                fVar2 = *(float *)(iVar22 + local_84) - *(float *)(iVar22 + iVar24);
                fVar3 = *(float *)(iVar22 + 4 + local_84) - *(float *)(iVar22 + 4 + iVar24);
                fVar4 = *(float *)(iVar22 + 8 + local_84) - *(float *)(iVar22 + 8 + iVar24);
                if (fVar4 * fVar4 + fVar2 * fVar2 + fVar3 * fVar3 == 0.0) {
                  local_c0 = 0.0;
                }
                else {
                  fVar25 = (float10)_CIsqrt();
                  local_c0 = 1.0 / (float)fVar25;
                }
                fVar2 = local_c0 * fVar2;
                fVar3 = fVar3 * local_c0;
// ===== 00b2e2f0 FUN_00b2e2f0

/* AI guess (low): Physics_ResolveContactPairs - contact pair loop with epsilon checks
   AI guess (low): Physics_ResolveContactPairs - Contact pair loop with epsilon checks */

void FUN_00b2e2f0(int *param_1,uint param_2,int param_3,char *param_4,undefined1 *param_5)

{
  ushort *puVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  uint uVar12;
  float *pfVar13;
  uint uVar14;
  float *pfVar15;
  ushort *puVar16;
  float10 fVar17;
  uint local_84;
  float *local_7c;
  int local_74;
  float *local_70;
  uint local_6c;
  float local_68;
  float local_64;
  float local_58;
  int local_4c;
  uint local_48;
  uint local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  *param_5 = 0;
  if (*param_4 != '\0') {
    iVar3 = param_1[1];
    iVar4 = *param_1;
    iVar7 = 0;
    if (0 < param_1[2]) {
      do {
        *(undefined2 *)(param_1[1] + 6 + iVar7 * 8) = 0;
        iVar7 = iVar7 + 1;
      } while (iVar7 < param_1[2]);
    }
    local_58 = 0.0;
    if (0 < param_1[2]) {
      do {
        puVar1 = (ushort *)(param_1[1] + (int)local_58 * 8);
        if (*(short *)(param_1[1] + 6 + (int)local_58 * 8) != 1) {
          puVar16 = (ushort *)(iVar3 + (uint)puVar1[1] * 8);
          puVar1[3] = 1;
          puVar16[3] = 1;
          uVar8 = (uint)*puVar1;
          uVar10 = (uint)*puVar16;
          pfVar11 = (float *)(uVar10 * 0x10 + iVar4);
          pfVar15 = (float *)(uVar8 * 0x10 + iVar4);
          local_40 = *pfVar11 - *pfVar15;
          uVar14 = 0x80000000;
          local_3c = pfVar11[1] - pfVar15[1];
          local_38 = pfVar11[2] - pfVar15[2];
          local_4c = 0;
          uVar12 = 0;
          local_44 = 0x80000000;
          local_48 = 0;
          local_64 = 1e-06;
          fVar2 = local_38 * local_38 + local_3c * local_3c + local_40 * local_40;
          local_70 = (float *)uVar8;
          local_6c = uVar10;
// ===== 00b2eb10 FUN_00b2eb10

/* AI guess (low): Geom_SampleCurveOrWeights - samples curve data with weight computations
   AI guess (low): Geom_SampleCurveOrWeights - Samples curve data with weight computations */

void FUN_00b2eb10(undefined1 *param_1,int param_2,float *param_3,undefined4 *param_4,float *param_5,
                 char *param_6,int *param_7,int *param_8)

{
  float fVar1;
  ushort *puVar2;
  bool bVar3;
  float fVar4;
  ushort *puVar5;
  ushort *puVar6;
  int iVar7;
  float *pfVar8;
  char *pcVar9;
  float fVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  uint uVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  ushort *local_d8;
  ushort *local_d4;
  float local_d0;
  float local_cc;
  int local_c8;
  float fStack_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float fStack_b4;
  float local_a4;
  float local_a0;
  float local_9c;
  float fStack_98;
  float fStack_94;
  float local_90 [7];
  float local_74;
  undefined8 local_70;
  float fStack_68;
  float local_60 [4];
  ushort *puStack_50;
  ushort *puStack_4c;
  ushort *puStack_48;
  float local_40 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 auStack_11 [13];
  
  fVar16 = (float10)0;
  local_a4 = param_3[1];
  local_74 = *param_3;
  local_c8 = 0;
  if (0 < (int)param_3[2]) {
    do {
      uVar15 = (uint)*(ushort *)((int)param_3[1] + 4 + local_c8 * 8);
      local_70 = (double)CONCAT44(local_70._4_4_,*(undefined4 *)((int)param_3[1] + local_c8 * 8));
      local_d0 = (float)(uint)*(ushort *)((int)local_a4 + 4 + uVar15 * 8);
      if ((local_c8 < (int)uVar15) && (local_c8 < (int)local_d0)) {
        iVar13 = param_7[1];
        iVar7 = iVar13 + 1;
        if ((int)(param_7[2] & 0x3fffffffU) < iVar7) {
          iVar11 = (param_7[2] & 0x3fffffffU) * 2;
          if (iVar11 <= iVar7) {
            iVar11 = iVar7;
          }
          Buffer_ReallocWithCopy(param_7,iVar11,0x10);
// ===== 00b2fd10 FUN_00b2fd10

/* AI guess (low): Unk_CopyArray_00b2fd10 - Copies array elements with helpers
   AI guess (low): Unk_CopyArrayElements_00b2fd10 - Copies array elements with helpers */

void FUN_00b2fd10(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 8);
  if ((int)(param_4[2] & 0x3fffffffU) < iVar4) {
    iVar5 = (param_4[2] & 0x3fffffffU) * 2;
    if (iVar5 <= iVar4) {
      iVar5 = iVar4;
    }
    Buffer_ReallocWithCopy(param_4,iVar5,2);
  }
  param_4[1] = iVar4;
  iVar4 = *(int *)(param_3 + 8);
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 8);
      if ((*(short *)((int)puVar1 + 6) == 1) || (*(short *)((int)puVar1 + 6) == 2)) {
        *(undefined2 *)(*param_4 + iVar5 * 2) = *(undefined2 *)(param_3 + 8);
        if (*(uint *)(param_3 + 8) == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
          Buffer_GrowDoubleCopy((int *)(param_3 + 4),8);
        }
        iVar2 = *(int *)(param_3 + 8);
        iVar3 = *(int *)(param_3 + 4);
        *(undefined4 *)(iVar3 + iVar2 * 8) = *puVar1;
        *(undefined4 *)(iVar3 + 4 + iVar2 * 8) = puVar1[1];
        *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
      }
      else {
        *(undefined2 *)(*param_4 + iVar5 * 2) = 0xffff;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 8));
  }
  if (iVar4 < *(int *)(param_3 + 8)) {
    do {
      iVar5 = *(int *)(param_3 + 4) + iVar4 * 8;
      *(undefined2 *)(iVar5 + 2) = *(undefined2 *)(*param_4 + (uint)*(ushort *)(iVar5 + 2) * 2);
      iVar4 = iVar4 + 1;
      *(undefined2 *)(iVar5 + 4) = *(undefined2 *)(*param_4 + (uint)*(ushort *)(iVar5 + 4) * 2);
    } while (iVar4 < *(int *)(param_3 + 8));
  }
  return;
}



// ===== 00b2fed0 FUN_00b2fed0

/* AI guess (low): Unk_TempBuildAndRelease_00b2fed0 - builds temporary state then frees TLS scratch
   AI guess (low): Unk_TempBuildAndRelease_00b2fed0 - Builds temporary state then frees TLS scratch
    */

undefined4
FUN_00b2fed0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined1 local_2d;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined1 local_20 [28];
  
  local_2c = 0;
  local_28 = 0;
  local_24 = -0x80000000;
  FUN_00b2eb10(&local_2d,param_2,param_3,param_4,local_20,param_1,param_5,&local_2c);
  iVar1 = local_24;
  if (-1 < local_24) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_2c,iVar1 << 5,0x15);
  }
  return param_1;
}



// ===== 00b30100 FUN_00b30100

/* AI guess (low): Unk_Tls_00b30100 - TlsGetValue with helpers, large body
   AI guess (low): Unk_TlsWorkBuffer_00b30100 - TlsGetValue with helpers, large body */

void FUN_00b30100(int param_1,int param_2,int *param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  undefined2 uVar15;
  uint uVar16;
  int iVar17;
  undefined2 *puVar18;
  undefined2 *puVar19;
  undefined1 auStackY_100 [164];
  undefined2 local_3c;
  undefined4 local_38;
  undefined2 local_30;
  int local_2c;
  int local_28;
  int local_20 [4];
  int local_10 [4];
  
  *(undefined4 *)(param_4 + 8) = 0;
  uVar5 = *(uint *)(param_1 + 8);
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0x80000000;
  piVar9 = TlsGetValue(DAT_0195b754);
  local_10[3] = piVar9[8];
  uVar16 = uVar5 * 2 + 0x10 & 0xfffffff0;
  uVar13 = local_10[3] + uVar16;
  if ((uint)piVar9[0xb] < uVar13) {
    local_10[3] = (**(code **)(*piVar9 + 0x14))(uVar16);
  }
  else {
    piVar9[8] = uVar13;
  }
  local_10[2] = uVar5 | 0x80000000;
  local_10[0] = local_10[3];
  FUN_00b2fd10(param_1,1,param_4,local_10);
  uVar5 = *(uint *)(param_2 + 8);
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0x80000000;
  piVar9 = TlsGetValue(DAT_0195b754);
  local_20[3] = piVar9[8];
  uVar16 = uVar5 * 2 + 0x10 & 0xfffffff0;
  uVar13 = local_20[3] + uVar16;
  if ((uint)piVar9[0xb] < uVar13) {
    local_20[3] = (**(code **)(*piVar9 + 0x14))(uVar16);
  }
  else {
    piVar9[8] = uVar13;
  }
  local_20[2] = uVar5 | 0x80000000;
  local_20[0] = local_20[3];
  FUN_00b2fd10(param_2,auStackY_100,param_4,local_20);
  piVar9 = (int *)(param_4 + 4);
  iVar10 = param_3[1] * 3 + *(int *)(param_4 + 8);
  if ((int)(*(uint *)(param_4 + 0xc) & 0x3fffffff) < iVar10) {
    Buffer_ReallocWithCopy(piVar9,iVar10,8);
  }
  iVar10 = local_20[3];
  local_2c = 0;
  if (0 < param_3[1]) {
    param_2 = 0;
    do {
// ===== 00b30700 FUN_00b30700

/* AI guess (low): Physics_ProcessPairContact - Pair processing with tolerance and contact helper */

void FUN_00b30700(int param_1,undefined4 param_2,undefined4 param_3,short param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 param_7,int *param_8,int *param_9
                 )

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((param_8[1] == 1) && (param_9[1] == 1)) {
    uVar4 = *param_5;
    if ((param_5[2] != 0) && ((param_4 != -1 && (**(short **)(param_5[2] + 4) == param_4)))) {
      uVar4 = param_5[1];
    }
    piVar1 = (int *)*param_8;
    puVar2 = (undefined4 *)*param_9;
    if (ABS((float)piVar1[1] - (float)puVar2[1]) < *(float *)(param_1 + 0xc)) {
      local_14 = -0x7ffffffe;
      local_1c = &local_10;
      local_10 = *piVar1;
      local_c = piVar1[1];
      local_8 = *puVar2;
      local_4 = puVar2[1];
      local_18 = 2;
      Calc_ContactFrameBasis(param_2,param_1,puVar2[1],param_3,uVar4,param_6,param_7,&local_1c);
      iVar3 = local_14;
      param_8 = (int *)*param_8;
      if (*local_1c != *param_8) {
        param_8 = (int *)*param_9;
      }
      param_8[1] = (int)((float)param_8[1] * 0.5);
      if (-1 < local_14) {
        TlsGetValue(DAT_0195b754);
        Pool_FreeBlock(local_1c,iVar3 * 8,0x15);
      }
    }
  }
  return;
}



// ===== 00b30850 FUN_00b30850

/* AI guess (low): Graph_FloodMarkState - flood traversal marking node states
   AI guess (low): Graph_FloodMarkState - Flood traversal marking node states */

undefined1 * FUN_00b30850(undefined1 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *local_20c;
  uint local_208;
  uint local_204;
  undefined4 local_200 [128];
  
  iVar1 = *(int *)(param_2 + 4);
  local_20c = local_200;
  uVar3 = 1;
  local_204 = 0x80000080;
  local_200[0] = param_3;
  do {
    iVar2 = local_20c[uVar3 - 1];
    uVar3 = uVar3 - 1;
    iVar4 = iVar2;
    do {
      iVar4 = iVar1 + (uint)*(ushort *)(iVar4 + 4) * 8;
      uVar5 = (uint)*(ushort *)(iVar4 + 6);
      local_208 = uVar3;
      if (uVar5 == 1) {
LAB_00b308c1:
        if (uVar5 != param_4) {
          *param_1 = 0;
          uVar3 = local_204;
          goto joined_r0x00b309b1;
        }
LAB_00b308ce:
        *(undefined2 *)(iVar4 + 6) = (undefined2)param_4;
      }
      else {
        if (uVar5 != 2) {
          if (uVar5 == 3) goto LAB_00b308c1;
          goto LAB_00b308ce;
        }
        if (param_4 != 3) goto LAB_00b308ce;
      }
    } while (iVar4 != iVar2);
    iVar4 = iVar2;
    do {
      uVar5 = (uint)*(ushort *)(iVar1 + 2 + (uint)*(ushort *)(iVar4 + 4) * 8);
      iVar4 = iVar1 + (uint)*(ushort *)(iVar4 + 4) * 8;
      if (*(short *)(iVar1 + 6 + uVar5 * 8) == 0) {
        if (uVar3 == (local_204 & 0x3fffffff)) {
          Buffer_GrowDoubleCopy(&local_20c,4);
          uVar3 = local_208;
        }
        local_20c[uVar3] = iVar1 + uVar5 * 8;
        uVar3 = local_208 + 1;
        local_208 = uVar3;
      }
    } while (iVar4 != iVar2);
  } while (uVar3 != 0);
  *param_1 = 1;
  uVar3 = local_204;
joined_r0x00b309b1:
  if (-1 < (int)uVar3) {
    local_204 = uVar3;
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(local_20c,uVar3 * 4,0x15);
  }
  return param_1;
}



// ===== 00b309d0 FUN_00b309d0

/* AI guess (low): Graph_MarkVisitedEntries - Marks and walks entry graph, updating visit flags
   AI guess (low): Graph_MarkVisitedEntries - Marks and walks entry graph, updates visit flags */

void FUN_00b309d0(char *param_1,int param_2,undefined4 param_3,char param_4,int *param_5)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  short *psVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  char local_17;
  char local_16;
  undefined1 local_15;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_14 = *(int *)(param_2 + 4);
  iVar10 = 0;
  iVar4 = 0;
  if (0 < *(int *)(param_2 + 8)) {
    do {
      *(undefined2 *)(*(int *)(param_2 + 4) + 6 + iVar4 * 8) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_2 + 8));
  }
  if (param_4 == '\0') {
    iVar4 = *(int *)(*param_5 + 4);
  }
  else {
    iVar4 = *(int *)*param_5;
  }
  iVar11 = param_5[1] + -1;
  if (-1 < iVar11) {
    iVar8 = iVar11 * 0x10;
    do {
      if (param_4 == '\0') {
        iVar5 = *(int *)(iVar8 + 4 + *param_5);
      }
      else {
        iVar5 = *(int *)(iVar8 + *param_5);
      }
      if (iVar5 != iVar4) {
        iVar10 = iVar10 + 1;
        iVar4 = iVar5;
        if (param_4 != '\0') {
          iVar4 = local_14 + (uint)*(ushort *)(iVar5 + 2) * 8;
        }
        if (*(short *)(iVar4 + 6) == 3) goto LAB_00b30a7b;
        *(undefined2 *)(iVar4 + 6) = 3;
        iVar4 = iVar5;
      }
      iVar11 = iVar11 + -1;
      iVar8 = iVar8 + -0x10;
    } while (-1 < iVar11);
    if (iVar10 != 0) {
      if (param_4 == '\0') {
        iVar4 = *(int *)(*param_5 + 4);
      }
      else {
        iVar4 = *(int *)*param_5;
      }
      iVar10 = param_5[1] + -1;
      if (-1 < iVar10) {
        iVar11 = iVar10 * 0x10;
        do {
          if (param_4 == '\0') {
            iVar8 = *(int *)(iVar11 + 4 + *param_5);
          }
          else {
// ===== 00b30d50 FUN_00b30d50

/* AI guess (low): Entries_ScoreMatchingWeights - loops entries scoring with helper weights
   AI guess (low): Entries_ScoreMatchingWeights - Loops entries scoring with helper weights */

void FUN_00b30d50(undefined4 param_1,int *param_2,undefined4 param_3,ushort param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,int *param_8)

{
  int iVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  float10 fVar9;
  
  if (param_2[2] != 1) {
    iVar4 = param_2[1];
    iVar5 = *param_2;
    puVar2 = (ushort *)(iVar4 + (uint)*(ushort *)(param_5 + 2) * 8);
    puVar8 = puVar2;
    do {
      if (*puVar8 == param_4) {
        fVar9 = (float10)4.0;
      }
      else {
        fVar9 = (float10)Collision_EdgeDistance
                                   (param_1,(uint)*puVar8 * 0x10 + iVar5,param_3,param_6,param_7);
      }
      iVar6 = param_8[1];
      iVar1 = iVar6 + 1;
      if ((int)(param_8[2] & 0x3fffffffU) < iVar1) {
        iVar7 = (param_8[2] & 0x3fffffffU) * 2;
        if (iVar7 <= iVar1) {
          iVar7 = iVar1;
        }
        Buffer_ReallocWithCopy(param_8,iVar7,8);
      }
      puVar3 = (undefined4 *)(*param_8 + iVar6 * 8);
      param_8[1] = iVar1;
      puVar3[1] = (float)fVar9;
      *puVar3 = puVar8;
      puVar8 = (ushort *)(iVar4 + (uint)*(ushort *)(iVar4 + 2 + (uint)puVar8[2] * 8) * 8);
    } while (puVar8 != puVar2);
    if (1 < param_8[1]) {
      Sort_QuickSortPairsByCallback(*param_8,0,param_8[1] + -1,&LAB_00b2a910);
    }
    Segments_ClipByHeight(param_1,param_2,param_3,param_5,param_6,param_7,param_8);
  }
  return;
}



// ===== 00b30fc0 FUN_00b30fc0

/* AI guess (low): Serialize_ComplexBuffers - large buffer serializer with many local arrays
   AI guess (low): Serialize_ComplexBuffers - Large buffer serializer with many local arrays */

undefined4 FUN_00b30fc0(int param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  undefined4 uVar1;
  undefined1 **ppuVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  uint uVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  undefined4 *puVar14;
  undefined1 **ppuVar15;
  float *pfVar16;
  float10 fVar17;
  float local_e44;
  float local_e34;
  float local_e30;
  float local_e2c;
  float local_e28;
  float local_e24;
  float local_e20;
  float local_e1c;
  float fStack_e18;
  undefined1 **local_e08;
  undefined1 **local_e04;
  float local_e00;
  float local_dfc;
  float local_df8;
  int local_de4;
  float *local_de0;
  undefined1 local_dd9;
  int local_dd8;
  int local_dd4;
  float fStack_dd0;
  float fStack_dcc;
  float fStack_dc8;
  float fStack_dc0;
  float fStack_dbc;
  float fStack_db8;
  float local_db0;
  float local_dac;
  float local_da8;
  float local_da4;
  int local_d98;
  int local_d94;
  float local_d90;
  float local_d8c;
  float local_d88;
  float local_d84;
  float local_d7c [2];
  int local_d74;
  undefined1 *local_d70;
  undefined4 local_d6c;
  uint local_d68;
  undefined1 local_d64 [20];
  undefined1 *local_d50;
  uint local_d4c;
  uint local_d48;
  undefined1 local_d44 [260];
  undefined1 *local_c40;
  undefined4 local_c3c;
  int local_c38;
  undefined1 local_c34 [516];
  undefined1 *local_a30;
  undefined4 local_a2c;
  int local_a28;
  undefined1 local_a24 [516];
  undefined1 *local_820;
  int local_81c;
  int local_818;
// ===== 00b31bf0 FUN_00b31bf0

/* AI guess (low): Physics_SolveZeroRowSet - collects zero rows and applies solver step
   AI guess (low): Physics_SolveZeroRowSet - Collects zero rows, applies solver step */

void FUN_00b31bf0(undefined4 param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  char local_83e;
  char local_83d;
  int local_83c;
  undefined4 *local_838;
  uint local_834;
  uint local_830;
  undefined4 local_82c [3];
  int local_820;
  int local_81c;
  int local_818;
  int local_814;
  int local_410;
  undefined4 *local_40c;
  int local_408;
  int local_404;
  
  local_83c = param_4 + 1;
  iVar6 = 0;
  iVar2 = param_3;
  if (3 < local_83c - param_3) {
    pfVar4 = (float *)(param_3 * 0x10 + 0x1c + *param_2);
    iVar1 = ((local_83c - param_3) - 4U >> 2) + 1;
    iVar2 = param_3 + iVar1 * 4;
    do {
      iVar6 = iVar6 + (uint)(pfVar4[-4] == 0.0) + (uint)(*pfVar4 == 0.0) + (uint)(pfVar4[4] == 0.0)
              + (uint)(pfVar4[8] == 0.0);
      pfVar4 = pfVar4 + 0x10;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (iVar2 < local_83c) {
    pfVar4 = (float *)(iVar2 * 0x10 + 0xc + *param_2);
    iVar2 = local_83c - iVar2;
    do {
      iVar6 = iVar6 + (uint)(*pfVar4 == 0.0);
      pfVar4 = pfVar4 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (iVar6 < 4) {
    *param_5 = *param_2;
    puVar5 = local_82c;
    uVar3 = 0x80000003;
    local_834 = 0;
    local_830 = 0x80000003;
    local_838 = puVar5;
    if (param_3 < local_83c) {
      iVar2 = param_3 << 4;
      do {
        if (*(float *)(iVar2 + 0xc + *param_2) == 0.0) {
          if (local_834 == (uVar3 & 0x3fffffff)) {
            Buffer_GrowDoubleCopy(&local_838,4);
            puVar5 = local_838;
          }
          puVar5[local_834] = param_3;
          local_834 = local_834 + 1;
          uVar3 = local_830;
          puVar5 = local_838;
        }
        param_3 = param_3 + 1;
        iVar2 = iVar2 + 0x10;
      } while (param_3 < local_83c);
    }
    if (iVar6 != 0) {
      if (iVar6 == 1) {
        Vec_PushBackQword(*puVar5);
      }
// ===== 00b32220 FUN_00b32220

/* AI guess (low): Audio_BuildFilterTable_00b32220 - fills entry table from constant float
   coefficients
   AI guess (low): Filter_BuildCoefTable - Fills entry table from constant float coefficients */

void FUN_00b32220(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 local_8b;
  char local_8a;
  char local_89;
  int local_88;
  uint local_84;
  uint local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_74;
  undefined1 local_70;
  undefined1 local_6f;
  char local_6e;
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
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined1 local_24 [4];
  undefined1 local_20 [28];
  
  local_6e = param_5 == 2;
  local_6c = 0x37a7c5ac;
  local_64 = 0x358637bd;
  local_60 = 0x3727c5ac;
  local_5c = 0x3d4ccccd;
  local_58 = 0x358637bd;
  local_54 = 0x358637bd;
  local_70 = 0;
  local_6f = 0;
  local_50 = 0x322bcc77;
  local_88 = 0;
  local_84 = 0;
  local_4c = 0x358637bd;
  local_80 = 0x80000000;
  local_48 = 0x38d1b717;
  local_44 = 0x3727c5ac;
  local_40 = 0x37a7c5ac;
  local_68 = 0x368637bd;
  if (0 < param_2) {
    puVar4 = (undefined4 *)(param_1 + 8);
    iVar5 = param_2;
    while( true ) {
      if (local_84 == (local_80 & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(&local_88,0x10);
      }
      uVar1 = local_84;
      puVar2 = (undefined4 *)(local_84 * 0x10 + local_88);
      local_84 = local_84 + 1;
      *puVar2 = puVar4[-2];
      iVar5 = iVar5 + -1;
      puVar2[1] = puVar4[-1];
      puVar2[2] = *puVar4;
      puVar2[3] = puVar4[1];
      if (iVar5 == 0) break;
// ===== 00b33e60 FUN_00b33e60

/* AI guess (low): Math_ComputeSqrtRange - Computes sqrt over range
   AI guess (low): Math_ComputeSqrtRange - Computes sqrt over a range */

void FUN_00b33e60(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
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
  float *pfVar15;
  int *in_ECX;
  float *pfVar16;
  float *pfVar17;
  int *piVar18;
  float10 fVar19;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  iVar1 = *in_ECX;
  in_ECX[2] = 0;
  pfVar15 = (float *)(param_2 * 0x10 + iVar1);
  fVar3 = *(float *)(param_2 * 0x10 + iVar1) - *(float *)(param_1 * 0x10 + iVar1);
  pfVar16 = (float *)(param_1 * 0x10 + iVar1);
  pfVar17 = (float *)(iVar1 + param_3 * 0x10);
  fVar4 = pfVar15[1] - pfVar16[1];
  fVar5 = pfVar15[2] - pfVar16[2];
  fVar6 = fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5;
  fVar7 = (pfVar15[3] - pfVar16[3]) * (pfVar15[3] - pfVar16[3]) + fVar6;
  fVar8 = *pfVar17 - *pfVar15;
  fVar9 = pfVar17[1] - pfVar15[1];
  fVar10 = pfVar17[2] - pfVar15[2];
  fVar11 = fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10;
  fVar12 = (pfVar17[3] - pfVar15[3]) * (pfVar17[3] - pfVar15[3]) + fVar11;
  fVar13 = pfVar16[1] - pfVar17[1];
  fVar14 = (pfVar16[2] - pfVar17[2]) * (pfVar16[2] - pfVar17[2]) +
           fVar13 * fVar13 + (*pfVar16 - *pfVar17) * (*pfVar16 - *pfVar17) +
           (pfVar16[3] - pfVar17[3]) * (pfVar16[3] - pfVar17[3]);
  if (fVar6 == 0.0) {
    local_70 = 0.0;
  }
  else {
    fVar19 = (float10)_CIsqrt();
    local_70 = 1.0 / (float)fVar19;
  }
  fVar6 = 0.0;
  if (fVar11 != 0.0) {
    fVar19 = (float10)_CIsqrt();
    fVar6 = 1.0 / (float)fVar19;
  }
  fVar3 = fVar6 * fVar8 - local_70 * fVar3;
  fVar4 = fVar9 * fVar6 - fVar4 * local_70;
  fVar5 = fVar6 * fVar10 - local_70 * fVar5;
  if (1e-06 <= fVar5 * fVar5 + fVar3 * fVar3 + fVar4 * fVar4) {
    piVar18 = in_ECX + 1;
    local_48 = CONCAT22(1,(short)param_1);
    uStack_44 = CONCAT22(uStack_44._2_2_,2);
    local_60 = param_2 & 0xffff;
    local_5c = CONCAT22((short)((uint)fVar13 >> 0x10),5);
// ===== 00b34720 FUN_00b34720

/* AI guess (low): Vm_RunOpcodeLoop - Interprets opcode bytes in a dispatch loop
   AI guess (low): Vm_RunOpcodeLoop - Interprets opcode bytes in dispatch loop */

void FUN_00b34720(int *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int *piVar10;
  uint auStack_3c4 [78];
  undefined1 *puStack_28c;
  int *piStack_288;
  byte *pbStack_284;
  int local_270;
  int local_268 [4];
  int local_258;
  int local_254;
  int local_250;
  int local_248;
  int local_244;
  int local_240;
  int local_23c;
  int local_238;
  int local_234;
  int local_230;
  int local_22c;
  int local_228;
  int local_224;
  uint local_21c;
  uint local_218;
  undefined1 local_208 [516];
  
  bVar4 = *param_2;
  if (*(char *)(in_ECX + 0x40) != '\0') {
switchD_00b34760_caseD_0:
    return;
  }
  do {
    uVar5 = (uint)bVar4;
    piStack_288 = param_1;
    switch(bVar4) {
    case 0:
      goto switchD_00b34760_caseD_0;
    case 1:
    case 2:
    case 3:
    case 4:
      local_238 = (uint)param_2[1] + param_1[0xc] << (bVar4 & 0x1f);
      local_234 = (uint)param_2[2] + param_1[0xd] << (bVar4 & 0x1f);
      local_230 = (uint)param_2[3] + param_1[0xe] << (bVar4 & 0x1f);
      local_228 = param_1[0x10] + uVar5;
      bVar4 = 0x10 - (char)(param_1[0x10] + uVar5);
      local_258 = (*(int *)(in_ECX + 0x20) >> (bVar4 & 0x1f)) - local_238;
      local_254 = (*(int *)(in_ECX + 0x24) >> (bVar4 & 0x1f)) - local_234;
      local_250 = (*(int *)(in_ECX + 0x28) >> (bVar4 & 0x1f)) - local_230;
      local_268[0] = ((*(int *)(in_ECX + 0x10) >> (bVar4 & 0x1f)) + 1) - local_238;
      local_268[1] = ((*(int *)(in_ECX + 0x14) >> (bVar4 & 0x1f)) + 1) - local_234;
      local_268[2] = ((*(int *)(in_ECX + 0x18) >> (bVar4 & 0x1f)) + 1) - local_230;
      local_248 = (*(int *)(in_ECX + 0x30) >> (bVar4 & 0x1f)) - local_238;
      local_244 = (*(int *)(in_ECX + 0x34) >> (bVar4 & 0x1f)) - local_234;
      local_240 = (*(int *)(in_ECX + 0x38) >> (bVar4 & 0x1f)) - local_230;
      local_23c = (*(int *)(in_ECX + 0x3c) >> (bVar4 & 0x1f)) + 1;
      local_224 = param_1[0x11];
      local_22c = param_1[0xf];
      param_1 = local_268;
      pbVar9 = param_2 + 4;
      break;
    case 5:
      pbVar9 = param_2 + param_2[1] + 2;
      break;
    case 6:
// ===== 00b35180 FUN_00b35180

/* AI guess (low): Unk_InitSceneQuery - initializes query object and calls helper, body cut
   AI guess (low): Unk_InitSceneQuery_00b35180 - Initializes query object, calls helper, body cut */

void FUN_00b35180(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_60 [68];
  undefined4 local_1c;
  
  if (DAT_01986186 == '\0') {
    DAT_01986186 = Havok_CheckComponentsEnabled(4);
    if (DAT_01986186 == '\0') {
      *param_1 = 0;
      return;
    }
  }
  *(int *)(in_ECX + 0x44) = param_2;
  uVar1 = *(undefined4 *)(param_2 + 0x20);
  AABB_ComputeGridBounds(param_4,param_3,param_5,local_60);
  local_1c = 0;
  *(undefined1 *)(in_ECX + 0x40) = 0;
  FUN_00b34720(local_60,uVar1);
  *param_1 = *(undefined1 *)(in_ECX + 0x40);
  return;
}



// ===== 00b353f0 FUN_00b353f0

/* Source: e.cpp
   AI guess (low): Havok_DecodeOpStream - switch decoder over packed opcode stream
   AI guess (low): Stream_DecodeOpStream - Switch decoder over packed opcode stream */

void FUN_00b353f0(int *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  bool bVar10;
  byte bVar11;
  byte bVar12;
  int in_ECX;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  uint auStack_3b0 [85];
  undefined1 *puStack_25c;
  int *local_258;
  byte *pbStack_254;
  undefined4 local_240;
  uint local_23c;
  float local_234;
  float local_230;
  undefined4 local_22c;
  int local_228;
  int local_224;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  int local_210;
  undefined1 local_200 [512];
  
  bVar11 = *param_2;
  if (*(char *)(in_ECX + 0xc0) != '\0') {
    return;
  }
LAB_00b35420:
  uVar13 = (uint)bVar11;
  switch(bVar11) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    local_224 = ((uint)param_2[1] << (0x10U - (char)param_1[3] & 0x1f)) + *param_1;
    local_220 = ((uint)param_2[2] << (0x10U - (char)param_1[3] & 0x1f)) + param_1[1];
    local_21c = ((uint)param_2[3] << (0x10U - (char)param_1[3] & 0x1f)) + param_1[2];
    local_218 = param_1[3] + uVar13;
    local_210 = param_1[5];
    local_214 = param_1[4];
    param_1 = &local_224;
    param_2 = param_2 + 4;
    goto LAB_00b356ab;
  case 5:
    param_2 = param_2 + param_2[1] + 2;
    goto LAB_00b356ab;
  case 6:
    param_2 = param_2 + (uint)param_2[1] * 0x100 + param_2[2] + 3;
    goto LAB_00b356ab;
  case 7:
    param_2 = param_2 + (uint)CONCAT11(param_2[1],param_2[2]) * 0x100 + param_2[3] + 4;
    goto LAB_00b356ab;
  default:
    pbStack_254 = (byte *)0x200;
    local_258 = (int *)local_200;
    puStack_25c = (undefined1 *)0xb35671;
    hkErrStream::ctor_dtor();
    pbStack_254 = (byte *)0xfea388;
    local_258 = (int *)0xb3567f;
    Log_WriteStringOrNull();
// ===== 00b360b0 FUN_00b360b0

/* AI guess (low): Spatial_InitGridBounds - Initializes bounds and fixed-point scale tables */

void FUN_00b360b0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  float fVar1;
  float *pfVar2;
  int in_ECX;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(in_ECX + 0x40) = param_3;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  *(float *)(in_ECX + 0x10) = 1.0 / *(float *)(param_1 + 0x1c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined1 *)(in_ECX + 0xc0) = 0;
  fVar1 = *(float *)(in_ECX + 0x10) * 16777216.0;
  *(undefined4 *)(in_ECX + 0xb0) = *param_2;
  *(undefined4 *)(in_ECX + 0xb4) = param_2[1];
  *(undefined4 *)(in_ECX + 0xb8) = param_2[2];
  *(undefined4 *)(in_ECX + 0xbc) = param_2[3];
  *(undefined4 *)(in_ECX + 0x30) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  iVar3 = 0xd;
  pfVar2 = (float *)(in_ECX + 0x48);
  do {
    iVar3 = iVar3 + -1;
    pfVar2[-1] = -fVar1 * 2.0;
    *pfVar2 = fVar1 * 2.0;
    pfVar2 = pfVar2 + 2;
  } while (iVar3 != 0);
  local_4 = 0;
  FUN_00b353f0(&local_18,*(undefined4 *)(param_1 + 0x20));
  return;
}



// ===== 00b37ab0 FUN_00b37ab0

/* AI guess (low): Xform_CopyCandidateSet - copies four matrices, tests candidates over ten tries
   AI guess (low): Xform_CopyCandidateSet - Copies four matrices, tests candidates over tries */

void FUN_00b37ab0(undefined4 param_1,float *param_2,float *param_3)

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
  undefined4 *puVar10;
  float fVar11;
  float *pfVar12;
  int in_ECX;
  int local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_30 = 0;
  do {
    puVar9 = (undefined4 *)param_2[4];
    puVar10 = *(undefined4 **)(in_ECX + 0x68);
    *puVar10 = *puVar9;
    puVar10[1] = puVar9[1];
    puVar10[2] = puVar9[2];
    puVar10[3] = puVar9[3];
    puVar9 = (undefined4 *)param_2[8];
    puVar10[4] = *puVar9;
    puVar10[5] = puVar9[1];
    puVar10[6] = puVar9[2];
    puVar10[7] = puVar9[3];
    puVar9 = (undefined4 *)param_2[0xc];
    puVar10[8] = *puVar9;
    puVar10[9] = puVar9[1];
    puVar10[10] = puVar9[2];
    puVar10[0xb] = puVar9[3];
    Tri_ClosestPointBarycentric(&DAT_00feaf50,puVar10,puVar10 + 4,puVar10 + 8,&local_2c);
    if (((0.0 <= local_2c) && (0.0 <= local_28)) && (0.0 <= local_24)) break;
    param_2 = (float *)FUN_00b3a670(param_2);
    local_30 = local_30 + 1;
  } while (local_30 < 10);
  fVar11 = param_2[4];
  puVar9 = *(undefined4 **)(in_ECX + 0x60);
  *puVar9 = *(undefined4 *)((int)fVar11 + 0x10);
  puVar10 = *(undefined4 **)(in_ECX + 100);
  puVar9[1] = *(undefined4 *)((int)fVar11 + 0x14);
  puVar9[2] = *(undefined4 *)((int)fVar11 + 0x18);
  puVar9[3] = *(undefined4 *)((int)fVar11 + 0x1c);
  *puVar10 = *(undefined4 *)((int)fVar11 + 0x20);
  puVar10[1] = *(undefined4 *)((int)fVar11 + 0x24);
  puVar10[2] = *(undefined4 *)((int)fVar11 + 0x28);
  puVar10[3] = *(undefined4 *)((int)fVar11 + 0x2c);
  fVar11 = param_2[8];
  puVar9[4] = *(undefined4 *)((int)fVar11 + 0x10);
  puVar9[5] = *(undefined4 *)((int)fVar11 + 0x14);
  puVar9[6] = *(undefined4 *)((int)fVar11 + 0x18);
  puVar9[7] = *(undefined4 *)((int)fVar11 + 0x1c);
  puVar10[4] = *(undefined4 *)((int)fVar11 + 0x20);
  puVar10[5] = *(undefined4 *)((int)fVar11 + 0x24);
  puVar10[6] = *(undefined4 *)((int)fVar11 + 0x28);
  puVar10[7] = *(undefined4 *)((int)fVar11 + 0x2c);
  fVar11 = param_2[0xc];
  puVar9[8] = *(undefined4 *)((int)fVar11 + 0x10);
  puVar9[9] = *(undefined4 *)((int)fVar11 + 0x14);
  puVar9[10] = *(undefined4 *)((int)fVar11 + 0x18);
  puVar9[0xb] = *(undefined4 *)((int)fVar11 + 0x1c);
  puVar9 = *(undefined4 **)(in_ECX + 0x6c);
  puVar10[8] = *(undefined4 *)((int)fVar11 + 0x20);
  puVar10[9] = *(undefined4 *)((int)fVar11 + 0x24);
  puVar10[10] = *(undefined4 *)((int)fVar11 + 0x28);
  puVar10[0xb] = *(undefined4 *)((int)fVar11 + 0x2c);
  *puVar9 = 3;
  pfVar12 = *(float **)(in_ECX + 0x60);
// ===== 00b37d10 FUN_00b37d10

/* AI guess (low): Geom_ComputeSignedDistance - Computes signed plane distance between vectors
   AI guess (low): Geom_ComputeSignedDistance - Signed plane distance between vectors */

void FUN_00b37d10(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  
  local_70 = -*param_1;
  local_6c = -param_1[1];
  local_68 = -param_1[2];
  local_64 = -param_1[3];
  Math_TransformPairByMatrix(param_1,&local_50);
  Math_TransformPairByMatrix(&local_70,param_3);
  fVar1 = param_1[2] * (local_48 - param_2[2]) +
          *param_1 * (local_50 - *param_2) + param_1[1] * (local_4c - param_2[1]);
  local_60 = *param_3 - *param_2;
  local_5c = param_3[1] - param_2[1];
  local_58 = param_3[2] - param_2[2];
  fVar2 = local_58 * local_68 + local_60 * local_70 + local_5c * local_6c;
  if ((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) {
    *param_4 = fVar2;
    return;
  }
  Struct_CopyFromDwords(&local_50);
  *param_4 = fVar1;
  return;
}



// ===== 00b37e20 FUN_00b37e20

/* AI guess (low): Geom_ProjectPointOnBounds - projects point onto bounds using sqrt
   AI guess (low): Geom_ProjectPointOnBounds - Projects point onto bounds using sqrt */

void FUN_00b37e20(undefined1 *param_1,float *param_2)

{
  float *pfVar1;
  int in_ECX;
  float10 fVar2;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_50 [16];
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  local_60 = -*(float *)(in_ECX + 0x30);
  local_5c = -*(float *)(in_ECX + 0x34);
  local_58 = -*(float *)(in_ECX + 0x38);
  local_54 = -*(float *)(in_ECX + 0x3c);
  if (*(float *)(in_ECX + 0x38) * *(float *)(in_ECX + 0x38) +
      *(float *)(in_ECX + 0x30) * *(float *)(in_ECX + 0x30) +
      *(float *)(in_ECX + 0x34) * *(float *)(in_ECX + 0x34) <= *(float *)(in_ECX + 0x50)) {
    local_60 = DAT_01164210;
    local_5c = DAT_01164214;
    local_58 = DAT_01164218;
    local_54 = DAT_0116421c;
  }
  Math_TransformPairByMatrix(&local_60,local_50);
  Pair_PushTransform(local_50);
  pfVar1 = *(float **)(in_ECX + 0x68);
  if (pfVar1[2] * pfVar1[2] + *pfVar1 * *pfVar1 + pfVar1[1] * pfVar1[1] <= *(float *)(in_ECX + 0x50)
     ) {
    fVar2 = (float10)_CIsqrt();
    param_2[8] = (float)fVar2;
    *param_2 = local_60;
    param_2[1] = local_5c;
    param_2[2] = local_58;
    param_2[3] = local_54;
    param_2[4] = fStack_40;
    param_2[5] = fStack_3c;
    param_2[6] = fStack_38;
    param_2[7] = fStack_34;
    *param_1 = 1;
    return;
  }
  *param_1 = 0;
  return;
}



// ===== 00b38340 FUN_00b38340

/* AI guess (low): Wrap_00b376c0 - Calls helpers 00b37d10 and 00b376c0
   AI guess (low): Thunk_B376c0_00b38340 - Calls helpers 00b37d10 and 00b376c0 */

undefined4 FUN_00b38340(undefined4 param_1)

{
  int in_ECX;
  float local_54;
  undefined1 local_50 [76];
  
  FUN_00b37d10(param_1,*(undefined4 *)(in_ECX + 0x68),local_50,&local_54);
  if (local_54 < *(float *)(in_ECX + 0x40)) {
    return 1;
  }
  Pair_PushTransform(local_50);
  return 0;
}



// ===== 00b383a0 FUN_00b383a0

/* AI guess (low): Ai_StateMachineStep - switch-driven state machine step, purpose partly unclear
   AI guess (low): Ai_StateMachineStep - Switch-driven state machine step, purpose unclear */

undefined4 FUN_00b383a0(float *param_1,undefined4 *param_2)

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
  float *pfVar10;
  float *pfVar11;
  char *pcVar12;
  undefined4 *puVar13;
  int in_ECX;
  uint uVar14;
  uint uVar15;
  int iVar16;
  float10 fVar17;
  float local_10c;
  double local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined8 local_d0;
  float local_c8;
  float local_c4;
  undefined1 local_b1;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_50;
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
  
  iVar16 = -1;
  switch(**(undefined4 **)(in_ECX + 0x6c)) {
  case 0:
    break;
  case 1:
    goto LAB_00b38673;
  case 2:
    goto switchD_00b383c7_caseD_2;
  case 3:
    goto switchD_00b383c7_caseD_3;
  case 4:
    goto switchD_00b383c7_caseD_4;
  default:
switchD_00b383c7_default:
// ===== 00b38be0 FUN_00b38be0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Unk_ProcessAllStages - Calls many stage helpers
   AI guess (low): Unk_ProcessAllStages_00b38be0 - Calls many stage helpers */

int FUN_00b38be0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int local_2ed4;
  float local_2ed0;
  float local_2ecc;
  float local_2ec8;
  float local_2ec4;
  undefined1 local_2ec0 [8];
  int local_2eb8;
  undefined1 auStack_2ea0 [48];
  undefined4 auStack_2e70 [2967];
  undefined4 uStack_14;
  
  uStack_14 = 0xb38bf0;
  do {
    local_2ed4 = 0;
    iVar1 = FUN_00b383a0(param_1,&local_2ed4);
    if (iVar1 == 1) {
      if (local_2ed4 != 3) {
        return local_2ed4;
      }
    }
    else {
      FUN_00b393c0(*(undefined4 *)(in_ECX + 0x60),*(undefined4 *)(in_ECX + 100),
                   *(undefined4 *)(in_ECX + 0x68));
      uVar2 = Scan_FindMinDistanceEntry();
      iVar1 = local_2eb8 * 0x40;
      auStack_2e70[local_2eb8 * 0x10] = 0;
      local_2eb8 = local_2eb8 + 1;
      Math_TransformPairByMatrix(uVar2,auStack_2ea0 + iVar1);
      iVar3 = BVH_TestNodeOverlap(local_2ec0,uVar2,auStack_2ea0 + iVar1,&local_2ed4);
      iVar1 = local_2eb8;
      while (local_2eb8 = iVar1, iVar3 != 1) {
        if (0x36 < iVar1) {
          iVar1 = 2;
          goto LAB_00b38d9f;
        }
        uVar2 = Scan_FindMinDistanceEntry();
        local_2eb8 = local_2eb8 + 1;
        auStack_2e70[iVar1 * 0x10] = 0;
        Math_TransformPairByMatrix(uVar2,auStack_2ea0 + iVar1 * 0x40);
        iVar3 = BVH_TestNodeOverlap(local_2ec0,uVar2,auStack_2ea0 + iVar1 * 0x40,&local_2ed4);
        iVar1 = local_2eb8;
      }
      iVar1 = local_2ed4;
      if (local_2ed4 != 3) {
LAB_00b38d9f:
        FUN_00b37ab0(local_2ec0,uVar2,param_1);
        return iVar1;
      }
    }
    *(int *)(in_ECX + 0x5c) = *(int *)(in_ECX + 0x5c) + 1;
    if (*(int *)(in_ECX + 0x5c) == 1) {
      **(undefined4 **)(in_ECX + 0x6c) = 1;
    }
    else {
      if (0x13 < *(int *)(in_ECX + 0x5c)) {
        return local_2ed4;
      }
      **(undefined4 **)(in_ECX + 0x6c) = 0;
      local_2ec8 = ((float)(*(int *)(in_ECX + 0x5c) * -0x3e39b193 + 0x3039U & 0x7fffffff) *
                    4.656613e-10 - 0.0001) * 0.0002;
      local_2ed0 = *(float *)(in_ECX + 0x30) + local_2ec8;
      local_2ecc = *(float *)(in_ECX + 0x34) + local_2ec8;
      local_2ec8 = *(float *)(in_ECX + 0x38) + local_2ec8;
      local_2ec4 = *(float *)(in_ECX + 0x3c) + local_2ec4;
      *(float *)(in_ECX + 0x30) = local_2ed0;
      *(float *)(in_ECX + 0x34) = local_2ecc;
      *(float *)(in_ECX + 0x38) = local_2ec8;
      *(float *)(in_ECX + 0x3c) = local_2ec4;
// ===== 00b393c0 FUN_00b393c0

/* AI guess (low): Unk_Calls_b3a550 - Long body, calls one helper
   AI guess (low): Unk_CallGridInit_00b393c0 - Long body, calls one helper */

void FUN_00b393c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = 4;
  *(undefined4 *)(in_ECX + 0x30) = *param_1;
  *(undefined4 *)(in_ECX + 0x34) = param_1[1];
  *(undefined4 *)(in_ECX + 0x38) = param_1[2];
  *(undefined4 *)(in_ECX + 0x3c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x40) = *param_2;
  *(undefined4 *)(in_ECX + 0x44) = param_2[1];
  *(undefined4 *)(in_ECX + 0x48) = param_2[2];
  *(undefined4 *)(in_ECX + 0x4c) = param_2[3];
  *(undefined4 *)(in_ECX + 0x20) = *param_3;
  *(undefined4 *)(in_ECX + 0x24) = param_3[1];
  *(undefined4 *)(in_ECX + 0x28) = param_3[2];
  uVar1 = param_3[3];
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = uVar1;
  *(undefined4 *)(in_ECX + 0x70) = param_1[4];
  *(undefined4 *)(in_ECX + 0x74) = param_1[5];
  *(undefined4 *)(in_ECX + 0x78) = param_1[6];
  *(undefined4 *)(in_ECX + 0x7c) = param_1[7];
  *(undefined4 *)(in_ECX + 0x80) = param_2[4];
  *(undefined4 *)(in_ECX + 0x84) = param_2[5];
  *(undefined4 *)(in_ECX + 0x88) = param_2[6];
  *(undefined4 *)(in_ECX + 0x8c) = param_2[7];
  *(undefined4 *)(in_ECX + 0x60) = param_3[4];
  *(undefined4 *)(in_ECX + 100) = param_3[5];
  *(undefined4 *)(in_ECX + 0x68) = param_3[6];
  uVar1 = param_3[7];
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = uVar1;
  *(undefined4 *)(in_ECX + 0xb0) = param_1[8];
  *(undefined4 *)(in_ECX + 0xb4) = param_1[9];
  *(undefined4 *)(in_ECX + 0xb8) = param_1[10];
  *(undefined4 *)(in_ECX + 0xbc) = param_1[0xb];
  *(undefined4 *)(in_ECX + 0xc0) = param_2[8];
  *(undefined4 *)(in_ECX + 0xc4) = param_2[9];
  *(undefined4 *)(in_ECX + 200) = param_2[10];
  *(undefined4 *)(in_ECX + 0xcc) = param_2[0xb];
  *(undefined4 *)(in_ECX + 0xa0) = param_3[8];
  *(undefined4 *)(in_ECX + 0xa4) = param_3[9];
  *(undefined4 *)(in_ECX + 0xa8) = param_3[10];
  *(undefined4 *)(in_ECX + 0xac) = param_3[0xb];
  *(undefined4 *)(in_ECX + 0xd0) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = param_1[0xc];
  *(undefined4 *)(in_ECX + 0xf4) = param_1[0xd];
  *(undefined4 *)(in_ECX + 0xf8) = param_1[0xe];
  *(undefined4 *)(in_ECX + 0xfc) = param_1[0xf];
  *(undefined4 *)(in_ECX + 0x100) = param_2[0xc];
  *(undefined4 *)(in_ECX + 0x104) = param_2[0xd];
  *(undefined4 *)(in_ECX + 0x108) = param_2[0xe];
  *(undefined4 *)(in_ECX + 0x10c) = param_2[0xf];
  *(undefined4 *)(in_ECX + 0xe0) = param_3[0xc];
  *(undefined4 *)(in_ECX + 0xe4) = param_3[0xd];
  *(undefined4 *)(in_ECX + 0xe8) = param_3[0xe];
  uVar1 = param_3[0xf];
  *(undefined4 *)(in_ECX + 0x110) = 0;
  *(undefined4 *)(in_ECX + 0xec) = uVar1;
  Grid_InitCells();
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 00b39c70 FUN_00b39c70

/* AI guess (low): Class_CheckAllPairsMatch - pairwise checks over array, returns boolean
   AI guess (low): Class_CheckAllPairsMatch - Pairwise checks over array, returns boolean */

char * FUN_00b39c70(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,int *param_6,undefined4 param_7)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char local_8;
  char local_7;
  char local_6;
  undefined1 local_5;
  int local_4;
  
  *param_1 = '\x01';
  pcVar3 = (char *)Str_BuildMessage(&local_6,param_2,param_4,param_5,param_7);
  iVar1 = param_6[1];
  iVar4 = 0;
  *param_1 = *pcVar3 != '\0';
  if (0 < iVar1) {
    local_4 = 0;
    do {
      iVar5 = 0;
      local_8 = '\0';
      local_7 = '\0';
      local_6 = '\0';
      if (0 < iVar1) {
        iVar6 = 0;
        do {
          if (iVar5 != iVar4) {
            Geom_CheckSharedEdges
                      (&local_5,local_4 + *param_6,iVar6 + *param_6,&local_8,&local_7,&local_6);
          }
          iVar5 = iVar5 + 1;
          iVar6 = iVar6 + 0x20;
        } while (iVar5 < iVar1);
      }
      if ((((*param_1 == '\0') || (local_8 == '\0')) || (local_7 == '\0')) || (local_6 == '\0')) {
        cVar2 = '\0';
      }
      else {
        cVar2 = '\x01';
      }
      local_4 = local_4 + 0x20;
      iVar4 = iVar4 + 1;
      *param_1 = cVar2;
    } while (iVar4 < iVar1);
  }
  return param_1;
}



// ===== 00b3a010 FUN_00b3a010

/* AI guess (low): Mopp_BuildAndQuery - builds temporary point list, runs query helpers
   AI guess (low): Mesh_BuildAndQueryPoints - Builds temporary point list, runs query helpers */

undefined1 *
FUN_00b3a010(undefined1 *param_1,int param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  char local_8a;
  undefined1 local_89;
  undefined4 local_88;
  int local_84;
  uint local_80;
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  local_88 = *(undefined4 *)(param_2 + 0x14);
  local_8a = '\0';
  local_6c = 0;
  local_68 = 0;
  local_64 = -0x80000000;
  local_78 = 0;
  local_74 = 0;
  local_70 = -0x80000000;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0x80000000;
  if (0 < param_4) {
    puVar5 = (undefined4 *)(param_3 + 8);
    while( true ) {
      if (local_80 == (local_7c & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(&local_84,0x10);
      }
      puVar3 = (undefined4 *)(local_80 * 0x10 + local_84);
      local_80 = local_80 + 1;
      *puVar3 = puVar5[-2];
      param_4 = param_4 + -1;
      puVar3[1] = puVar5[-1];
      puVar3[2] = *puVar5;
      puVar3[3] = puVar5[1];
      if (param_4 == 0) break;
      puVar5 = puVar5 + 4;
    }
  }
  if (*(char *)(param_2 + 1) != '\0') {
    Thunk_B2a970_00b2ab20(param_6,local_50,local_60);
    Thunk_B2a970_00b2ab20(&local_84,local_30,local_40);
  }
  *param_1 = 1;
  FUN_00b2eb10(&local_89,param_2,param_5,param_6,local_20,&local_8a,&local_78,&local_6c);
  if (local_8a == '\0') {
    puVar4 = (undefined1 *)
             Geom_CompareVertexPairs
                       (&local_89,&local_84,param_5,param_6,&local_78,&local_6c,local_88);
    *param_1 = *puVar4;
  }
  else {
    puVar4 = (undefined1 *)FUN_00b39c70(&local_89,&local_84,param_5,param_6,&local_78,&local_6c);
    *param_1 = *puVar4;
  }
  if (*(char *)(param_2 + 1) != '\0') {
    Array_OffsetVec4(param_6,local_50,local_60);
    Array_OffsetVec4(&local_84,local_30,local_40);
  }
// ===== 00b3a3f0 FUN_00b3a3f0

/* AI guess (low): Node_TraverseResolveChildren - recursive child traversal with state codes 1 2 4
   AI guess (low): Node_TraverseResolveChildren - Recursive child traversal with state codes */

int FUN_00b3a3f0(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *local_8;
  int local_4;
  
  iVar4 = 0;
  local_8 = (int *)(param_1 + 0x18);
  local_4 = 0;
  do {
    piVar1 = (int *)*local_8;
    iVar2 = piVar1[3];
    if (*(int *)(iVar2 + 0x44) == 0) {
      iVar3 = Clip_PlaneTestRange(param_2,in_ECX,in_ECX + 4);
      *(int *)(iVar2 + 0x44) = iVar3;
      if (iVar3 == 1) {
        iVar4 = FUN_00b3a3f0(iVar2,param_2,param_3,param_4);
        if (iVar4 == 2) break;
      }
      else if (iVar3 == 4) {
        iVar4 = 2;
        break;
      }
    }
    if (*(int *)(iVar2 + 0x44) == 2) {
      *(int **)(*piVar1 + 0x30) = piVar1;
      *param_3 = *param_3 + 1;
      *param_4 = (int)piVar1;
    }
    local_8 = local_8 + 4;
    local_4 = local_4 + 1;
  } while (local_4 < 3);
  *(undefined4 *)(param_1 + 0x40) = 0x7f7fffee;
  *(int *)(in_ECX + 0xde0 + *(int *)(in_ECX + 0xc) * 4) = param_1;
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  return iVar4;
}



// ===== 00b3a4c0 FUN_00b3a4c0

/* AI guess (low): Ring_TakeFromBuffer - Moves entries from ring buffer to output */

void FUN_00b3a4c0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(in_ECX + 0xc) + -1;
  if (param_2 != (undefined4 *)0x0) {
    iVar3 = (int)param_2;
    param_2 = (undefined4 *)(in_ECX + 0xde0 + iVar2 * 4);
    do {
      if (iVar2 < 0) break;
      uVar1 = *param_2;
      param_2 = param_2 + -1;
      *(undefined4 *)(*param_1 + param_1[1] * 4) = uVar1;
      param_1[1] = param_1[1] + 1;
      *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
      iVar3 = iVar3 + -1;
      iVar2 = iVar2 + -1;
    } while (iVar3 != 0);
    if (0 < iVar3) {
      do {
        iVar2 = *(int *)(in_ECX + 0x10);
        *(int *)(in_ECX + 0x10) = iVar2 + 1;
        *(int *)(*param_1 + param_1[1] * 4) = iVar2 * 0x50 + 0xf70 + in_ECX;
        param_1[1] = param_1[1] + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  return;
}



// ===== 00b3a670 FUN_00b3a670

/* AI guess (low): Mesh_WalkNeighborTriangles - Walks neighbor triangle chain with area test */

float * FUN_00b3a670(float *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  bool bVar12;
  
  Arrays_ClearStrides();
  pfVar10 = (float *)0x0;
  bVar12 = false;
  pfVar8 = param_1;
  do {
    if (bVar12) {
      return pfVar8;
    }
    pfVar8[0x11] = 4.2039e-45;
    iVar11 = 0;
    pfVar3 = pfVar8;
    do {
      pfVar9 = pfVar3 + 4;
      if (pfVar9 != pfVar10) {
        pfVar1 = (float *)*pfVar9;
        pfVar2 = *(float **)pfVar3[5];
        fVar4 = *pfVar2 - *pfVar1;
        fVar5 = pfVar2[1] - pfVar1[1];
        fVar6 = pfVar2[2] - pfVar1[2];
        fVar7 = pfVar1[2] * (pfVar8[1] * fVar4 - *pfVar8 * fVar5) +
                (*pfVar8 * fVar6 - fVar4 * pfVar8[2]) * pfVar1[1] +
                (fVar5 * pfVar8[2] - fVar6 * pfVar8[1]) * *pfVar1;
        if ((fVar7 * ABS(fVar7) < (fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6) * -9.9999994e-11)
           && ((pfVar3 = *(float **)((int)pfVar3[6] + 0xc), param_1[0x10] <= 0.0 ||
               (param_1[0x10] * 0.9 <= pfVar3[0x10])))) {
          bVar12 = pfVar3[0x11] == 4.2039e-45;
          pfVar10 = (float *)pfVar8[iVar11 * 4 + 6];
          pfVar8 = pfVar3;
          break;
        }
      }
      iVar11 = iVar11 + 1;
      pfVar3 = pfVar9;
    } while (iVar11 < 3);
    if (iVar11 == 3) {
      return pfVar8;
    }
  } while( true );
}



// ===== 00b3a7e0 FUN_00b3a7e0

/* AI guess (low): Capsule_ClosestPointPair - finds closest segment pair
   AI guess (low): Capsule_ClosestPointPair - Finds closest segment pair */

void FUN_00b3a7e0(float param_1,int param_2,float *param_3,int *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_10 = 3.40282e+38;
  iVar6 = *(int *)((int)param_1 + 0x10) + -1;
  local_8 = 0.0;
  local_4 = 0.0;
  if (-1 < iVar6) {
    pfVar7 = (float *)(iVar6 * 0x50 + 0xfb0 + (int)param_1);
    do {
      if ((*pfVar7 * *pfVar7 <= local_10) && (iVar4 = *(int *)(param_2 + 0x10) + -1, 0 < iVar4)) {
        pfVar5 = (float *)(iVar4 * 0x50 + 0xfb0 + param_2);
        do {
          if (*pfVar5 * *pfVar5 <= local_10) {
            fVar3 = pfVar7[-0xe] * pfVar5[-0xe] +
                    pfVar5[-0x10] * pfVar7[-0x10] + pfVar5[-0xf] * pfVar7[-0xf];
            if (-0.5 <= fVar3) {
              local_14 = *pfVar7;
              local_c = *pfVar5;
              fVar2 = local_14 - local_c * fVar3;
              fVar1 = local_c - local_14 * fVar3;
              if (fVar2 <= 1.1920929e-07) {
                if (local_14 <= 1.1920929e-07) {
LAB_00b3a9f6:
                  param_1 = 0.5;
                  local_18 = 0.5;
                  local_14 = -fVar3 * fVar3;
                }
                else {
                  param_1 = 0.0;
                  local_18 = 1.0;
                  local_14 = local_c * local_c;
                }
              }
              else if (fVar1 <= 1.1920929e-07) {
                if (local_c <= 0.0) goto LAB_00b3a9f6;
                param_1 = 1.0;
                local_18 = 0.0;
                local_14 = local_14 * local_14;
              }
              else {
                if (fVar2 <= fVar1) {
                  local_14 = fVar2 / fVar1;
                  fVar1 = local_14 * fVar3 + 1.0;
                  local_18 = 1.0 / fVar1;
                  param_1 = local_14 * local_18;
                  local_c = local_c / fVar1;
                  local_14 = local_c * local_14;
                }
                else {
                  local_c = fVar1 / fVar2;
                  fVar1 = local_c * fVar3 + 1.0;
                  param_1 = 1.0 / fVar1;
                  local_18 = param_1 * local_c;
                  local_14 = local_14 / fVar1;
                  local_c = local_14 * local_c;
                }
                local_14 = local_c * fVar3 + local_14;
                local_14 = local_c * (1.0 - fVar3 * fVar3) * local_c + local_14 * local_14;
              }
              if (local_14 < local_10) {
// ===== 00b3ab80 FUN_00b3ab80

/* AI guess (low): Calc_RangeCheckedCall - sets min max floats, calls helper on success
   AI guess (low): Calc_RangeCheckedCall - Sets min and max floats, calls helper on success */

undefined4 FUN_00b3ab80(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  *param_4 = 0;
  *param_3 = 0;
  *in_ECX = 0x33d6bf95;
  in_ECX[1] = 0x7f7fffee;
  iVar1 = Clip_PlaneTestRange(param_2,in_ECX,in_ECX + 1);
  *(int *)(param_1 + 0x44) = iVar1;
  if (iVar1 == 1) {
    uVar2 = FUN_00b3a3f0(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  return 2;
}



// ===== 00b3abf0 FUN_00b3abf0

/* AI guess (low): Mesh_BuildFromPolygon - Builds triangle normals and links from polygon input */

byte FUN_00b3abf0(undefined4 param_1,undefined4 *param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int in_ECX;
  int extraout_ECX;
  undefined4 *puVar12;
  undefined4 *puVar13;
  byte bVar14;
  float10 fVar15;
  float local_1f4;
  int *local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4 [104];
  
  local_1b0 = local_1a4;
  local_1ac = 0;
  local_1a8 = -0x7fffff9c;
  FUN_00b3a4c0(&local_1b0,param_1);
  iVar11 = local_1ac;
  iVar10 = extraout_ECX;
  puVar13 = param_2;
  if (0 < local_1ac) {
    iVar10 = 0;
    do {
      if (puVar13 == (undefined4 *)0x0) {
LAB_00b3aeb9:
        bVar14 = 2;
        goto LAB_00b3ae7a;
      }
      pfVar3 = (float *)local_1b0[iVar10];
      iVar1 = iVar10 + 1;
      if (iVar1 < iVar11) {
        local_1f4 = (float)local_1b0[iVar10 + 1];
      }
      else {
        local_1f4 = (float)*local_1b0;
      }
      pfVar3[7] = (float)pfVar3;
      pfVar3[0xb] = (float)pfVar3;
      pfVar3[0xf] = (float)pfVar3;
      pfVar2 = pfVar3 + 0xc;
      pfVar3[9] = (float)pfVar2;
      pfVar3[0xd] = (float)(pfVar3 + 4);
      pfVar3[5] = (float)(pfVar3 + 8);
      pfVar4 = *(float **)puVar13[1];
      pfVar5 = (float *)*puVar13;
      pfVar3[4] = (float)pfVar4;
      *pfVar2 = (float)param_3;
      pfVar3[8] = (float)pfVar5;
      puVar13[2] = pfVar3 + 4;
      pfVar3[6] = (float)puVar13;
      *(float **)((int)local_1f4 + 0x28) = pfVar2;
      pfVar3[0xe] = (float)((int)local_1f4 + 0x20);
      fVar7 = (pfVar4[1] - pfVar5[1]) * (pfVar5[2] - param_3[2]) -
              (pfVar4[2] - pfVar5[2]) * (pfVar5[1] - param_3[1]);
      fVar6 = (*pfVar5 - *param_3) * (pfVar4[2] - pfVar5[2]) -
              (*pfVar4 - *pfVar5) * (pfVar5[2] - param_3[2]);
      fVar8 = (pfVar5[1] - param_3[1]) * (*pfVar4 - *pfVar5) -
              (pfVar4[1] - pfVar5[1]) * (*pfVar5 - *param_3);
      fVar9 = fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6;
      if (fVar9 == 0.0) goto LAB_00b3aeb9;
      if (fVar9 == 0.0) {
        local_1f4 = 0.0;
      }
      else {
// ===== 00b3b2e0 FUN_00b3b2e0

/* AI guess (low): Math_SqrtB - Square root math, long body */

byte FUN_00b3b2e0(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  int in_ECX;
  undefined4 *puVar13;
  undefined4 *puVar14;
  float10 fVar15;
  float local_54;
  
  iVar12 = param_1[1];
  puVar13 = param_3;
  if (0 < iVar12) {
    iVar11 = 0;
    do {
      if (puVar13 == (undefined4 *)0x0) {
        return 2;
      }
      piVar2 = (int *)*param_1;
      pfVar3 = (float *)piVar2[iVar11];
      iVar1 = iVar11 + 1;
      if (iVar1 < iVar12) {
        local_54 = (float)piVar2[iVar11 + 1];
      }
      else {
        local_54 = (float)*piVar2;
      }
      pfVar3[7] = (float)pfVar3;
      pfVar3[0xb] = (float)pfVar3;
      pfVar3[0xf] = (float)pfVar3;
      pfVar3[5] = (float)(pfVar3 + 8);
      pfVar3[0xd] = (float)(pfVar3 + 4);
      pfVar3[9] = (float)(pfVar3 + 0xc);
      pfVar4 = *(float **)puVar13[1];
      pfVar5 = (float *)*puVar13;
      pfVar6 = (float *)*param_4;
      pfVar3[4] = (float)pfVar4;
      pfVar3[8] = (float)pfVar5;
      pfVar3[0xc] = (float)pfVar6;
      puVar13[2] = pfVar3 + 4;
      pfVar3[6] = (float)puVar13;
      *(float **)((int)local_54 + 0x28) = pfVar3 + 0xc;
      pfVar3[0xe] = (float)((int)local_54 + 0x20);
      fVar8 = (pfVar4[1] - pfVar5[1]) * (pfVar5[2] - pfVar6[2]) -
              (pfVar4[2] - pfVar5[2]) * (pfVar5[1] - pfVar6[1]);
      fVar7 = (*pfVar5 - *pfVar6) * (pfVar4[2] - pfVar5[2]) -
              (*pfVar4 - *pfVar5) * (pfVar5[2] - pfVar6[2]);
      fVar9 = (pfVar5[1] - pfVar6[1]) * (*pfVar4 - *pfVar5) -
              (pfVar4[1] - pfVar5[1]) * (*pfVar5 - *pfVar6);
      fVar10 = fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7;
      if (fVar10 == 0.0) {
        return 2;
      }
      if (fVar10 == 0.0) {
        local_54 = 0.0;
      }
      else {
        fVar15 = (float10)_CIsqrt();
        local_54 = 1.0 / (float)fVar15;
      }
      pfVar3[0x10] = local_54 * fVar9 * pfVar4[2] +
                     local_54 * fVar7 * pfVar4[1] + local_54 * fVar8 * *pfVar4;
      *pfVar3 = local_54 * fVar8;
      pfVar3[1] = local_54 * fVar7;
      pfVar3[2] = local_54 * fVar9;
      pfVar3[3] = local_54 * 0.0;
// ===== 00b3b800 FUN_00b3b800

/* AI guess (low): Mat_ComposeTransformBlock - Composes transform block from table entries */

void FUN_00b3b800(undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4,
                 undefined4 *param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  bool bVar6;
  float10 fVar7;
  float local_b8;
  float local_b0 [5];
  float local_9c;
  float local_98;
  float local_94;
  float local_88;
  float local_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float local_20 [7];
  
  local_20[3] = -3.40282e+38;
  pfVar4 = (float *)&DAT_01164200;
  local_b8 = 4.2039e-45;
  do {
    local_9c = pfVar4[1];
    local_98 = pfVar4[2];
    local_b0[4] = *pfVar4;
    local_94 = pfVar4[3];
    pfVar4 = pfVar4 + 4;
    Collision_UpdateBestContact(param_2,&local_40);
    local_b0[4] = -local_b0[4];
    local_9c = -local_9c;
    local_98 = -local_98;
    local_94 = -local_94;
    Collision_UpdateBestContact(param_2,&local_40);
    local_b8 = (float)((int)local_b8 + -1);
  } while (local_b8 != 0.0);
  local_88 = 1.0;
  do {
    local_88 = local_88 * 0.99;
    fVar2 = ABS(local_20[0]);
    fVar1 = ABS(local_20[1]);
    local_84 = ABS(local_20[2]);
    bVar6 = fVar2 <= fVar1;
    if (bVar6) {
      local_b8 = fVar2;
    }
    else {
      local_b8 = fVar1;
    }
    uVar5 = 2;
    if (local_84 < local_b8) {
      uVar5 = (uint)(fVar1 < fVar2);
// ===== 00b3c240 FUN_00b3c240

/* AI guess (low): Math_ApplyQuatDelta - Applies quaternion-style delta to four-float value
   AI guess (low): Math_ApplyQuatDelta - Applies quaternion-style delta to four floats */

void FUN_00b3c240(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *in_ECX;
  
  fVar2 = *param_2 * param_1[8];
  fVar3 = param_1[9] * param_2[1];
  fVar4 = param_1[10] * param_2[2];
  fVar1 = param_1[7];
  fVar7 = fVar1 * fVar1;
  fVar8 = param_1[6] * fVar4 + param_1[4] * fVar2 + param_1[5] * fVar3;
  fVar6 = (param_1[5] * fVar4 - param_1[6] * fVar3) * fVar1 +
          fVar2 * (fVar7 + -0.5) + fVar8 * param_1[4];
  fVar5 = (param_1[6] * fVar2 - param_1[4] * fVar4) * fVar1 +
          param_1[5] * fVar8 + fVar3 * (fVar7 + -0.5);
  fVar2 = (fVar3 * param_1[4] - param_1[5] * fVar2) * fVar1 +
          param_1[6] * fVar8 + fVar4 * (fVar7 + -0.5);
  fVar1 = fVar1 * 0.0 + fVar8 * param_1[7] + (fVar7 + -0.5) * param_1[0xb] * param_2[3];
  *in_ECX = *param_1 + fVar6 + fVar6;
  in_ECX[1] = param_1[1] + fVar5 + fVar5;
  in_ECX[2] = param_1[2] + fVar2 + fVar2;
  in_ECX[3] = param_1[3] + fVar1 + fVar1;
  return;
}



// ===== 00b3c430 FUN_00b3c430

/* AI guess (low): Calc_DualQuatFromPose - builds quaternion-like pose from matrix and vectors
   AI guess (low): Calc_DualQuatFromPose - Builds quaternion-like pose from matrix and vectors */

void FUN_00b3c430(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *in_ECX;
  
  fVar2 = *param_2 - *param_1;
  fVar3 = param_2[1] - param_1[1];
  fVar4 = param_2[2] - param_1[2];
  fVar1 = param_1[7];
  fVar7 = fVar1 * fVar1;
  fVar8 = fVar4 * param_1[6] + fVar3 * param_1[5] + param_1[4] * fVar2;
  fVar6 = (fVar3 * param_1[6] - fVar4 * param_1[5]) * fVar1 +
          fVar2 * (fVar7 + -0.5) + fVar8 * param_1[4];
  fVar5 = (fVar4 * param_1[4] - fVar2 * param_1[6]) * fVar1 +
          fVar8 * param_1[5] + fVar3 * (fVar7 + -0.5);
  fVar4 = (param_1[5] * fVar2 - fVar3 * param_1[4]) * fVar1 +
          fVar8 * param_1[6] + fVar4 * (fVar7 + -0.5);
  fVar3 = fVar8 * param_1[7] + (fVar7 + -0.5) * (param_2[3] - param_1[3]) + fVar1 * 0.0;
  fVar6 = fVar6 + fVar6;
  *in_ECX = fVar6;
  fVar5 = fVar5 + fVar5;
  in_ECX[1] = fVar5;
  fVar4 = fVar4 + fVar4;
  in_ECX[2] = fVar4;
  fVar3 = fVar3 + fVar3;
  in_ECX[3] = fVar3;
  fVar1 = param_1[9];
  fVar2 = param_1[10];
  *in_ECX = (1.0 / param_1[8]) * fVar6;
  in_ECX[1] = (1.0 / fVar1) * fVar5;
  in_ECX[2] = fVar4 * (1.0 / fVar2);
  in_ECX[3] = fVar3 * 0.0;
  return;
}



// ===== 00b3cd30 FUN_00b3cd30

/* AI guess (low): Bounds_ClassifyBox - Classifies box overlap with bit flags */

void FUN_00b3cd30(undefined1 *param_1,int param_2,float param_3)

{
  float fVar1;
  float fVar2;
  char *pcVar3;
  byte bVar4;
  int in_ECX;
  byte bVar5;
  byte bVar6;
  undefined1 local_25 [33];
  
  pcVar3 = (char *)Math_ClampFloatSafe(local_25,param_2,param_3);
  if (*pcVar3 != '\0') {
    fVar1 = ABS(*(float *)(in_ECX + 0x34) - *(float *)(param_2 + 0x34));
    fVar2 = ABS(*(float *)(in_ECX + 0x38) - *(float *)(param_2 + 0x38));
    if (param_3 < ABS(*(float *)(in_ECX + 0x30) - *(float *)(param_2 + 0x30))) {
      bVar6 = 0;
    }
    else {
      bVar6 = 8;
    }
    if ((NAN(fVar1) || NAN(param_3)) || fVar1 < param_3 == (fVar1 == param_3)) {
      bVar5 = 0;
    }
    else {
      bVar5 = 4;
    }
    if ((NAN(fVar2) || NAN(param_3)) || fVar2 < param_3 == (fVar2 == param_3)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 2;
    }
    if ((byte)(bVar4 | bVar5 | bVar6) == 0xe) {
      *param_1 = 1;
      return;
    }
  }
  *param_1 = 0;
  return;
}



// ===== 00b3cf00 FUN_00b3cf00

/* AI guess (low): Vec3_Transform - Float transform by int index */

void FUN_00b3cf00(float *param_1,int param_2)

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
  fVar4 = param_1[4];
  iVar15 = 3;
  fVar5 = param_1[5];
  fVar6 = param_1[6];
  fVar7 = param_1[8];
  fVar8 = param_1[9];
  fVar9 = param_1[10];
  pfVar13 = (float *)(param_2 + 0x38);
  puVar14 = (undefined4 *)(in_ECX + 0x3c);
  do {
    fVar10 = pfVar13[-2];
    iVar15 = iVar15 + -1;
    fVar11 = pfVar13[-1];
    fVar12 = *pfVar13;
    puVar14[-3] = fVar10 * fVar1 + fVar11 * fVar4 + fVar12 * fVar7;
    puVar14[-2] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *(float *)((in_ECX - param_2) + 0x10 + (int)(pfVar13 + -4)) =
         fVar10 * fVar3 + fVar6 * fVar11 + fVar9 * fVar12;
    *puVar14 = 0;
    pfVar13 = pfVar13 + -4;
    puVar14 = puVar14 + -4;
  } while (-1 < iVar15);
  *(float *)(in_ECX + 0x30) = param_1[0xc] + *(float *)(in_ECX + 0x30);
  *(float *)(in_ECX + 0x34) = param_1[0xd] + *(float *)(in_ECX + 0x34);
  *(float *)(in_ECX + 0x38) = param_1[0xe] + *(float *)(in_ECX + 0x38);
  *(float *)(in_ECX + 0x3c) = param_1[0xf] + *(float *)(in_ECX + 0x3c);
  return;
}



// ===== 00b3d020 FUN_00b3d020

/* AI guess (low): Math_TransformVerticesByMatrix - transforms four vec3 by matrix and stores
   offsets
   AI guess (low): Math_TransformVerticesByMatrix - Transforms four vec3 by matrix, stores offsets
    */

void FUN_00b3d020(float *param_1,int param_2)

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
  int in_ECX;
  float *pfVar13;
  undefined4 *puVar14;
  int iVar15;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[4];
  iVar15 = 2;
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
    puVar14[-3] = fVar12 * fVar3 + fVar11 * fVar2 + fVar10 * fVar1;
    puVar14[-2] = fVar6 * fVar12 + fVar4 * fVar10 + fVar5 * fVar11;
    *(float *)((in_ECX - param_2) + 0x10 + (int)(pfVar13 + -4)) =
         fVar8 * fVar11 + fVar7 * fVar10 + fVar9 * fVar12;
    *puVar14 = 0;
    pfVar13 = pfVar13 + -4;
    puVar14 = puVar14 + -4;
  } while (-1 < iVar15);
  fVar1 = *(float *)(param_2 + 0x30) - param_1[0xc];
  fVar2 = *(float *)(param_2 + 0x34) - param_1[0xd];
  fVar3 = *(float *)(param_2 + 0x38) - param_1[0xe];
  *(float *)(in_ECX + 0x30) = fVar2 * param_1[1] + fVar1 * *param_1 + fVar3 * param_1[2];
  *(float *)(in_ECX + 0x34) = param_1[6] * fVar3 + fVar1 * param_1[4] + param_1[5] * fVar2;
  *(float *)(in_ECX + 0x38) = fVar3 * param_1[10] + param_1[9] * fVar2 + param_1[8] * fVar1;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  return;
}



// ===== 00b3d2b0 FUN_00b3d2b0

/* AI guess (low): Matrix_CopyPairTransform - forwards two transform helpers
   AI guess (low): Matrix_CopyPairTransform - Forwards two transform helpers */

void FUN_00b3d2b0(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_50 [76];
  
  Matrix_ComputeNegatedRotation(param_2);
  FUN_00b3cf00(param_1,local_50);
  return;
}



// ===== 00b3e410 FUN_00b3e410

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



// ===== 00b3e7f0 FUN_00b3e7f0

/* AI guess (low): Obj_BuildTransformAndApply - Builds transform from object fields, calls apply
   helper */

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



// ===== 00b3e920 FUN_00b3e920

/* AI guess (low): Havok_CopyQueryResult - copies query result into output
   AI guess (low): Query_CopyResult - Copies query result into output */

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



// ===== 00b3ebd0 FUN_00b3ebd0

/* AI guess (low): Wrap_ComputeIntoLocal - builds local buffer then calls helper
   AI guess (low): Wrap_ComputeIntoLocal - Builds local buffer then calls helper */

void FUN_00b3ebd0(undefined1 param_1)

{
  undefined1 local_40 [64];
  
  Mat44_CopyFromThis(local_40);
  FUN_00b3e920(&param_1,local_40);
  return;
}



// ===== 00b3ec00 FUN_00b3ec00

/* AI guess (low): Wrap_InitAndApply - init helper then apply helper
   AI guess (low): Thunk_InitAndApplyTransform - Init helper then apply helper */

void FUN_00b3ec00(void)

{
  undefined1 local_40 [64];
  
  FUN_00b3e7f0(local_40);
  Matrix4_CopyFromAffine(local_40);
  return;
}



// ===== 00b3efd0 FUN_00b3efd0

/* AI guess (low): Math_BisectSolve11 - Bisection search converging near value 11 */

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



// ===== 00b3f260 FUN_00b3f260

/* AI guess (low): Unk_ReturnIndexLookup - Returns index for uint key */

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



// ===== 00b40da0 FUN_00b40da0

/* AI guess (low): Pose_UpdateFromParams - updates pose fields from inputs
   AI guess (low): Pose_UpdateFromParams - Updates pose fields from inputs */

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



// ===== 00b41340 FUN_00b41340

/* AI guess (low): Obj_CopyPartialState_00b41340 - copies eleven fields from source state
   AI guess (low): Obj_CopyPartialState - Copies eleven fields from source state */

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



// ===== 00b41c70 FUN_00b41c70

/* AI guess (low): Mat_TransformKeyBlock - Transforms 3x4 key block by matrix rows */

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



// ===== 00b41d70 FUN_00b41d70

/* AI guess (low): Mat_TransformVecArray - Transforms vector array by matrix */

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



// ===== 00b42020 FUN_00b42020

/* AI guess (low): Wrap_ProcessAndCopy - forwards to two helpers with buffer
   AI guess (low): Thunk_ProcessAndCopy_00b42020 - Forwards to two helpers with buffer */

void FUN_00b42020(undefined4 param_1)

{
  undefined4 in_ECX;
  undefined1 local_40 [60];
  
  Mat4_TransformVec4Block(in_ECX,param_1);
  FUN_00b41d70(param_1,local_40);
  return;
}



// ===== 00b42640 FUN_00b42640

/* AI guess (low): Wrap_Unk_00b3d450 - calls 00b3d450 then helper
   AI guess (low): Thunk_CallB3d450Then_00b42640 - Calls 00b3d450 then a helper */

void FUN_00b42640(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [28];
  
  Quat_FromAxisAngle(param_1,param_2);
  Math_QuaternionToMatrix(local_20);
  return;
}



// ===== 00b42930 FUN_00b42930

/* AI guess (low): Unk_ProcessLargeBlock - Large block processing, no clear callees
   AI guess (low): Unk_ProcessLargeBlock_00b42930 - Large block processing, no clear callees */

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
// ===== 00b43230 FUN_00b43230

/* AI guess (low): Math_CopyMatrix3x4AndApply - Copies twelve floats into local buffer then helper
   AI guess (low): Math_CopyMatrix3x4AndApply - Copies twelve floats into buffer then helper */

void FUN_00b43230(undefined4 *param_1,undefined4 param_2)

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



// ===== 00b433d0 FUN_00b433d0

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



// ===== 00b43460 FUN_00b43460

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



// ===== 00b43750 FUN_00b43750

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



// ===== 00b445b0 FUN_00b445b0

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



// ===== 00b448b0 FUN_00b448b0

/* AI guess (low): Obj_DispatchChildrenByType - iterates children, dispatches by type ids 2 and 7
   AI guess (low): Obj_DispatchChildrenByType - Iterates children, dispatches by type ids 2 and 7 */

void FUN_00b448b0(int param_1)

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



// ===== 00b44930 FUN_00b44930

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



// ===== 00b44c80 FUN_00b44c80

/* AI guess (low): Copy_SnapshotStateToBuffer - Copies per-object state fields into buffer */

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



// ===== 00b465e0 FUN_00b465e0

/* AI guess (low): Obj_AssignGlobalDefault - Stores global default value into object */

void FUN_00b465e0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = DAT_01164460;
  return;
}



// ===== 00b465f0 FUN_00b465f0

/* AI guess (low): Obj_StoreFirstDword - Copies first dword from argument into target */

void FUN_00b465f0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  return;
}



// ===== 00b467c0 FUN_00b467c0

/* AI guess (low): Tree_ComputeMaxDepthByType - recursive switch on node type returning max depth
   AI guess (low): Tree_ComputeMaxDepthByType - Recursive switch on node type returns max depth */

int FUN_00b467c0(int param_1,uint param_2,int param_3)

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
      iVar2 = FUN_00a50140();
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
      iVar1 = FUN_00a4c480();
      if (0 < iVar1) {
        do {
          iVar1 = FUN_00a4c4a0(iVar3);
          iVar1 = FUN_00b467c0(iVar1,*(undefined1 *)(iVar1 + 0xc),param_3);
          if (iVar2 < iVar1) {
            iVar2 = iVar1;
          }
          iVar3 = iVar3 + 1;
          iVar1 = FUN_00a4c480();
        } while (iVar3 < iVar1);
      }
      return iVar2;
    }
  } while( true );
}



// ===== 00b46890 FUN_00b46890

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
  param_1 = FUN_00a4c480();
  iVar5 = 0;
  if (0 < param_1) {
    do {
      iVar2 = thunk_FUN_00a4c4a0(iVar5);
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
    FUN_00b46bc0(0,&param_1,1);
    iVar4 = Accessor_ReadField4();
  }
  return;
}



// ===== 00b46ad0 FUN_00b46ad0

/* AI guess (low): Cache_CheckSizeAndGrow - size compare, grow helper
   AI guess (low): Cache_CheckSizeAndGrow - Size compare, grow helper */

void FUN_00b46ad0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = Hash_ProbeSlotIndex(param_1);
  if (*(int *)(param_2 + 8) < iVar1) {
    FUN_00b46890(param_1);
  }
  return;
}



// ===== 00b46bc0 FUN_00b46bc0

/* AI guess (low): Unk_CallWithTwoArgs - Calls helper with two args
   AI guess (low): Unk_CallWithTwoArgs_00b46bc0 - Calls helper with two args */

void FUN_00b46bc0(int param_1,int param_2,int param_3)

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



// ===== 00b49260 FUN_00b49260

/* AI guess (low): Obj_InitWithSentinel - Zeroes fields, sets sentinel values, calls helper */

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



// ===== 00b499f0 FUN_00b499f0

/* AI guess (low): Map_FindMatchingValueByKey - Searches list for key and compares entry values
   AI guess (low): Map_FindMatchingValueByKey - Searches list for key, compares entry values */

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



// ===== 00b49a80 FUN_00b49a80

/* AI guess (low): Map_FindFirstMatch - finds matching list entry and returns value
   AI guess (low): Map_FindFirstMatch - Finds matching list entry, returns value */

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



// ===== 00b49e20 FUN_00b49e20

/* AI guess (low): Graph_VisitRecursive - Recursively walks node graph setting visit flags */

void FUN_00b49e20(undefined4 param_1,undefined4 param_2)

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
            FUN_00b49e20(uVar3);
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



// ===== 00b4c1b0 FUN_00b4c1b0

/* AI guess (low): Unk_TlsCall_00b4c1b0 - TLS lookup and helper call
   AI guess (low): Tls_CallHelperCached - TLS lookup and helper call */

void FUN_00b4c1b0(void)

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



// ===== 00b4c860 FUN_00b4c860

/* AI guess (low): Array_PushMappedValue - maps value through lookup then appends to array
   AI guess (low): Array_PushMappedValue - Maps value through lookup, appends to array */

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



// ===== 00b4cd60 FUN_00b4cd60

/* AI guess (low): Hk_ProcessGraphRecursive - recursive havok object walk over children
   AI guess (low): Graph_ProcessRecursive - Recursive object walk over children */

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
// ===== 00b4d3a0 FUN_00b4d3a0

/* AI guess (low): Serialize_CopyBufferAttr - Copies named buffer attribute when flag set */

void FUN_00b4d3a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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



// ===== 00b4d5d0 FUN_00b4d5d0

/* AI guess (low): Unk_ForEachEntryCopy - Loops entries calling helpers to copy values
   AI guess (low): Unk_ForEachEntryCopy_00b4d5d0 - Loops entries calling helpers to copy values */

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
      iVar1 = FUN_00a4c480();
      if (0 < iVar1) {
        do {
          iVar1 = FUN_00a4c4a0(local_18);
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
// ===== 00b4d780 FUN_00b4d780

/* AI guess (low): Havok_SerializeTable - hkOstream table serialization of int arrays
   AI guess (low): Serialize_TableOfInts - Serializes int array table through substream writer */

void * FUN_00b4d780(int *param_1,int *param_2,int *param_3)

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
// ===== 00b4e380 FUN_00b4e380

/* AI guess (low): Unk_Tls_00b4e380 - TlsGetValue with slot helpers
   AI guess (low): Tls_GetOrCreateSlot - TlsGetValue with slot helpers */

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



// ===== 00b4ecc0 FUN_00b4ecc0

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



// ===== 00b4ef60 FUN_00b4ef60

/* AI guess (low): Collision_PartitionPairsByBounds - Partitions element pairs into two lists */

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
// ===== 00b4f740 FUN_00b4f740

/* AI guess (low): Iter_AnyTrueWithStride - loops with stride returning true if any match
   AI guess (low): Iter_AnyTrueWithStride - Loops with stride, returns true if any match */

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



// ===== 00b4f7f0 FUN_00b4f7f0

/* AI guess (low): Vec_InsertPairs - inserts count pair entries at index
   AI guess (low): Vec_InsertPairs - Inserts count pair entries at index */

void FUN_00b4f7f0(int param_1)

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



// ===== 00b4faa0 FUN_00b4faa0

/* AI guess (low): Tree_RecursiveFindLeaf - recursive traversal calling match callback
   AI guess (low): Tree_RecursiveFindLeaf - Recursive traversal calling match callback */

undefined4 FUN_00b4faa0(undefined4 param_1,undefined4 param_2,int *param_3)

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
        iVar3 = FUN_00b4faa0(*piVar1,*(undefined4 *)(iVar4 + 4 + iVar2 * 8),param_3);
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



// ===== 00b500e0 FUN_00b500e0

/* AI guess (low): Registry_LookupAndInvoke - looks up registry entry and invokes its callback
   AI guess (low): Registry_LookupAndInvoke - Looks up registry entry and invokes its callback */

int FUN_00b500e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Hash_LookupStringKeyOrDefault(param_2,0);
  if ((iVar1 != 0) && (*(code **)(iVar1 + 4) != (code *)0x0)) {
    (**(code **)(iVar1 + 4))(param_1);
  }
  return iVar1;
}



// ===== 00b51050 FUN_00b51050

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



// ===== 00b51170 FUN_00b51170

/* AI guess (low): Query_ValueOrOne - Returns one if helper is zero, else helper result */

undefined4 FUN_00b51170(void)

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



// ===== 00b512a0 FUN_00b512a0

/* AI guess (low): Havok_StreamWriteEntry - Appends entry to array, writes via substream writer
   AI guess (low): Stream_WriteEntry - Appends entry to array, writes via substream writer */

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



// ===== 00b51300 FUN_00b51300

/* AI guess (low): Tls_GetOrDefault - TLS lookup with helper fallback */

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



// ===== 00b517a0 FUN_00b517a0

/* Source: r.cpp
   AI guess (low): Scene_WalkTypedNodes - Walks typed nodes via switch, body partial */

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
  iVar4 = FUN_00a4c480();
  if (0 < iVar4) {
    while( true ) {
      puVar5 = (undefined4 *)FUN_00a4c4a0(iStack_254);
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
          FUN_00b51170();
          FUN_00b51170();
          Type_ComputeElementSize();
          hkCopier_WritePlainArray(param_3,iVar3);
          break;
        case '\x13':
          if (((*(byte *)(in_ECX + 0x10) & 1) == 0) ||
// ===== 00b51c90 FUN_00b51c90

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
  iVar4 = FUN_00a4c480();
  if (0 < iVar4) {
    do {
      puVar5 = (undefined4 *)FUN_00a4c4a0(local_230);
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
// ===== 00b546c0 FUN_00b546c0

/* AI guess (low): Collect_ChildValues - gathers nonzero values from child list into vector
   AI guess (low): Collect_ChildValues - Gathers nonzero child values into vector */

void FUN_00b546c0(int param_1,int param_2,int *param_3)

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



// ===== 00b558a0 FUN_00b558a0

/* AI guess (low): Obj_EnsureWorldInfo - creates world info once then runs update helpers
   AI guess (low): Obj_EnsureWorldInfo - Creates world info once, runs update helpers */

void FUN_00b558a0(void)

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



// ===== 00b55a60 FUN_00b55a60

/* AI guess (low): List_FindFirstMatching - Returns first list entry passing predicate */

undefined4 FUN_00b55a60(undefined4 param_1)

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



// ===== 00b58790 FUN_00b58790

/* AI guess (low): Wrap_MakeShapeFilter - Constructs shape collection filter, returns result
   AI guess (low): Collision_MakeShapeFilter - Constructs shape collection filter, returns result */

undefined4 FUN_00b58790(void)

{
  undefined4 local_50;
  
  hkShapeCollectionFilter::ctor_dtor(0);
  return local_50;
}



// ===== 00b58fc0 FUN_00b58fc0

/* AI guess (low): Obj_CallWithSummedFields - calls helper with sum of two float fields
   AI guess (low): Obj_CallWithSummedFields - Calls helper with sum of two float fields */

void FUN_00b58fc0(undefined4 param_1)

{
  int in_ECX;
  
  Obj_SetPoseAndInterpolate(param_1,*(float *)(in_ECX + 0x5c) + *(float *)(in_ECX + 0x58));
  return;
}



// ===== 00b59380 FUN_00b59380

/* AI guess (low): Class_AddRayHit - tests dot product and appends normalized hit vector
   AI guess (low): Class_AddRayHit - Tests dot product, appends normalized hit vector */

undefined2 FUN_00b59380(float param_1,int *param_2)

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



// ===== 00b5dfc0 FUN_00b5dfc0

/* AI guess (low): Buf_AllocTls - Allocates TLS-backed buffer for vector */

void FUN_00b5dfc0(uint param_1)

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
  iVar4 = (param_1 + 1) * 0x10;
  uVar1 = iVar3 + iVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(iVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  *in_ECX = iVar3;
  in_ECX[3] = iVar3;
  in_ECX[2] = param_1 | 0x80000000;
  return;
}



// ===== 00b5e2f0 FUN_00b5e2f0

/* AI guess (low): Unk_Dispatch_00b5e2f0 - Calls four helpers, no strings
   AI guess (low): Unk_DispatchFourHelpers_00b5e2f0 - Calls four helpers, no strings */

void FUN_00b5e2f0(float *param_1,float *param_2,float *param_3,undefined4 param_4,float param_5)

{
  float fVar1;
  float *in_ECX;
  float *pfVar2;
  float10 fVar3;
  float local_14;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[8] = *param_3 - *param_1;
  in_ECX[9] = param_3[1] - param_1[1];
  in_ECX[10] = param_3[2] - param_1[2];
  in_ECX[0xb] = param_3[3] - param_1[3];
  in_ECX[8] = param_5 * in_ECX[8];
  in_ECX[9] = in_ECX[9] * param_5;
  in_ECX[10] = in_ECX[10] * param_5;
  in_ECX[0xb] = param_5 * in_ECX[0xb];
  in_ECX[4] = *param_2;
  in_ECX[5] = param_2[1];
  in_ECX[6] = param_2[2];
  in_ECX[7] = param_2[3];
  Quat_Multiply(param_4,param_2);
  Quat_Normalize();
  if (0.9999999 < ABS(local_14)) {
    in_ECX[0xf] = 0.0;
    in_ECX[0xe] = 0.0;
    in_ECX[0xd] = 0.0;
    in_ECX[0xc] = 0.0;
    return;
  }
  pfVar2 = in_ECX + 0xc;
  Quat_NormalizeHemisphere(pfVar2);
  fVar3 = (float10)Math_AngleFromCos();
  fVar1 = (float)(fVar3 * (float10)param_5);
  *pfVar2 = fVar1 * *pfVar2;
  in_ECX[0xd] = in_ECX[0xd] * fVar1;
  in_ECX[0xe] = in_ECX[0xe] * fVar1;
  in_ECX[0xf] = fVar1 * in_ECX[0xf];
  return;
}



// ===== 00b5ec20 FUN_00b5ec20

/* AI guess (low): Unk_ClearFieldsH - Field clearing, no callees
   AI guess (low): Unk_ClearFieldsH_00b5ec20 - Field clearing, no callees */

void FUN_00b5ec20(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[7] = 0;
  in_ECX[6] = 0;
  in_ECX[5] = 0;
  in_ECX[4] = 0;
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
  return;
}



// ===== 00b5ed30 FUN_00b5ed30

/* AI guess (low): Unk_Leaf_00b5ed30 - Leaf routine, no callees or strings
   AI guess (low): Geom_LeafDistanceCheck_00b5ed30 - Leaf routine, no callees or strings */

undefined4 FUN_00b5ed30(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (NAN(param_2) || param_2 < 0.0 == (param_2 == 0.0)) {
    fVar1 = *param_1;
    fVar2 = param_1[1];
    fVar3 = param_1[2];
    fVar4 = param_2 * 0.33333334;
    param_3[8] = 0.0;
    param_3[9] = 0.0;
    param_3[10] = 0.0;
    param_3[0xb] = 0.0;
    param_3[0xc] = 0.0;
    param_3[0xd] = 0.0;
    param_3[0xe] = 0.0;
    param_3[0xf] = 0.0;
    param_3[0x10] = 0.0;
    param_3[0x11] = 0.0;
    param_3[0x12] = 0.0;
    param_3[0x13] = 0.0;
    param_3[8] = 1.0;
    param_3[0xd] = 1.0;
    param_3[0x12] = 1.0;
    param_3[8] = fVar4 * (fVar2 * fVar2 + fVar3 * fVar3);
    param_3[0xd] = fVar4 * (fVar1 * fVar1 + fVar3 * fVar3);
    param_3[0x12] = (fVar1 * fVar1 + fVar2 * fVar2) * fVar4;
    param_3[7] = 0.0;
    param_3[6] = 0.0;
    param_3[5] = 0.0;
    param_3[4] = 0.0;
    *param_3 = fVar2 * fVar1 * fVar3 * 8.0;
    param_3[1] = param_2;
    return 0;
  }
  return 1;
}



// ===== 00b5ef80 FUN_00b5ef80

/* AI guess (low): Geom_BuildMatrix - Long geometry math, no callees */

void FUN_00b5ef80(int param_1)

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
  int *in_ECX;
  float *pfVar23;
  float *local_48;
  int local_28;
  int local_24;
  
  in_ECX[0xc] = 0;
  in_ECX[0xb] = 0;
  in_ECX[10] = 0;
  in_ECX[9] = 0;
  in_ECX[8] = 0;
  in_ECX[7] = 0;
  local_48 = (float *)(param_1 + in_ECX[1] * 4);
  in_ECX[6] = 0;
  in_ECX[5] = 0;
  in_ECX[4] = 0;
  local_28 = 1;
  in_ECX[3] = 0;
  pfVar23 = (float *)(param_1 + *in_ECX * 4);
  local_24 = 3;
  do {
    fVar1 = *pfVar23;
    fVar2 = *local_48;
    iVar5 = (local_28 % 3) * 4;
    fVar3 = *(float *)(param_1 + (*in_ECX + iVar5) * 4);
    fVar4 = *(float *)(param_1 + (in_ECX[1] + iVar5) * 4);
    fVar11 = fVar3 - fVar1;
    fVar19 = fVar4 - fVar2;
    fVar10 = fVar1 * fVar1;
    fVar8 = fVar10 * fVar1;
    fVar21 = fVar2 * fVar2;
    fVar20 = fVar21 * fVar2;
    fVar22 = fVar3 * fVar3;
    fVar18 = fVar4 * fVar4;
    fVar9 = (fVar3 + fVar1) * fVar3 + fVar10;
    fVar16 = fVar9 * fVar3 + fVar8;
    fVar15 = (fVar4 + fVar2) * fVar4 + fVar21;
    fVar17 = fVar15 * fVar4 + fVar20;
    fVar6 = (fVar3 + fVar3) * fVar1;
    fVar7 = fVar22 * 3.0 + fVar6 + fVar10;
    fVar6 = fVar22 + fVar6 + fVar10 * 3.0;
    fVar14 = (float)in_ECX[3] + fVar19 * (fVar3 + fVar1);
    in_ECX[3] = (int)fVar14;
    fVar13 = fVar9 * fVar19 + (float)in_ECX[4];
    in_ECX[4] = (int)fVar13;
    fVar12 = fVar16 * fVar19 + (float)in_ECX[6];
    in_ECX[6] = (int)fVar12;
    fVar10 = (fVar3 * fVar16 + fVar8 * fVar1) * fVar19 + (float)in_ECX[9];
    in_ECX[9] = (int)fVar10;
    fVar16 = (float)in_ECX[5] + fVar11 * fVar15;
    in_ECX[5] = (int)fVar16;
    fVar15 = (float)in_ECX[8] + fVar17 * fVar11;
// ===== 00b5f630 FUN_00b5f630

/* AI guess (low): Vec_ComputeScaled - Computes scaled float vector outputs */

void FUN_00b5f630(float param_1,float param_2,float *param_3,float *param_4)

{
  float fVar1;
  int in_ECX;
  
  *param_3 = *(float *)(in_ECX + 0x68) / *(float *)(in_ECX + 100);
  param_3[1] = *(float *)(in_ECX + 0x6c) / *(float *)(in_ECX + 100);
  param_3[2] = *(float *)(in_ECX + 0x70) / *(float *)(in_ECX + 100);
  *param_4 = param_2 * (*(float *)(in_ECX + 0x7c) + *(float *)(in_ECX + 0x78));
  param_4[5] = (*(float *)(in_ECX + 0x7c) + *(float *)(in_ECX + 0x74)) * param_2;
  param_4[10] = (*(float *)(in_ECX + 0x78) + *(float *)(in_ECX + 0x74)) * param_2;
  param_2 = -param_2;
  fVar1 = param_2 * *(float *)(in_ECX + 0x80);
  param_4[1] = fVar1;
  param_4[4] = fVar1;
  fVar1 = *(float *)(in_ECX + 0x84) * param_2;
  param_4[6] = fVar1;
  param_4[9] = fVar1;
  param_2 = param_2 * *(float *)(in_ECX + 0x88);
  param_4[8] = param_2;
  param_4[2] = param_2;
  *param_4 = *param_4 - param_1 * (param_3[1] * param_3[1] + param_3[2] * param_3[2]);
  param_4[5] = param_4[5] - param_1 * (*param_3 * *param_3 + param_3[2] * param_3[2]);
  param_4[10] = param_4[10] - param_1 * (*param_3 * *param_3 + param_3[1] * param_3[1]);
  fVar1 = *param_3 * param_1 * param_3[1] + param_4[1];
  param_4[1] = fVar1;
  param_4[4] = fVar1;
  fVar1 = param_3[1] * param_1 * param_3[2] + param_4[6];
  param_4[6] = fVar1;
  param_4[9] = fVar1;
  fVar1 = param_1 * param_3[2] * *param_3 + param_4[8];
  param_4[8] = fVar1;
  param_4[2] = fVar1;
  return;
}



// ===== 00b5f930 FUN_00b5f930

/* AI guess (low): Math_BuildQuatFromBasis - builds quaternion from params via sqrt, body cut
   AI guess (low): Math_BuildQuatFromBasis - Builds quaternion from params via sqrt */

void FUN_00b5f930(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float local_a0;
  float local_94;
  uint local_84;
  float afStack_70 [13];
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  local_94 = 7.00649e-45;
  param_2[3] = 0.0;
  param_2[4] = 0.0;
  param_2[5] = 0.0;
  param_2[6] = 0.0;
  param_2[7] = 0.0;
  param_2[8] = 0.0;
  param_2[9] = 0.0;
  param_2[10] = 0.0;
  param_2[0xb] = 0.0;
  *param_2 = 1.0;
  param_2[5] = 1.0;
  param_2[10] = 1.0;
  do {
    fVar3 = 1.0;
    local_a0 = *(float *)(param_1 + 4) * *(float *)(param_1 + 4);
    iVar7 = 1;
    fVar2 = *(float *)(param_1 + 8) * *(float *)(param_1 + 8);
    if (local_a0 < fVar2) {
      iVar7 = 2;
      local_a0 = fVar2;
    }
    fVar2 = *(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x18);
    bVar5 = fVar2 <= local_a0;
    if (!bVar5) {
      iVar7 = 2;
      local_a0 = fVar2;
    }
    local_84 = (uint)!bVar5;
    uVar6 = (uint)!bVar5;
    if (local_a0 < 1.4210855e-14) break;
    iVar1 = uVar6 + iVar7 * 4;
    fVar2 = *(float *)(iVar1 * 4 + param_1);
    fVar2 = (*(float *)(iVar7 * 0x14 + param_1) - *(float *)(uVar6 * 0x14 + param_1)) /
            (fVar2 + fVar2);
    if (fVar2 <= 0.0) {
      fVar3 = -1.0;
    }
    fVar8 = (float10)_CIsqrt();
    fVar9 = (float10)_CIsqrt();
    fVar4 = 1.0 / (float)fVar9;
    fVar3 = (fVar3 / ((float)fVar8 + ABS(fVar2))) * fVar4;
    afStack_70[1] = 0.0;
    afStack_70[2] = 0.0;
    afStack_70[3] = 0.0;
// ===== 00b5ffd0 FUN_00b5ffd0

/* AI guess (low): Geometry_ComputeClipVolume - Computes cube and volume terms, returns success flag
   AI guess (low): Geometry_ComputeClipVolume - Computes cube and volume terms, returns flag */

undefined4 FUN_00b5ffd0(float *param_1,float param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  undefined1 local_90 [48];
  float local_60;
  float local_5c;
  undefined1 local_40 [60];
  
  if ((((0.0 < param_2) && (param_3 < *param_1)) && (param_3 < param_1[1])) &&
     ((param_3 < param_1[2] && (NAN(param_3) || param_3 < 0.0 == (param_3 == 0.0))))) {
    local_c0 = *param_1 - param_3;
    local_bc = param_1[1] - param_3;
    local_b8 = param_1[2] - param_3;
    local_b4 = 0;
    fVar1 = param_1[2] * param_1[1] * *param_1 * 8.0;
    fVar2 = local_c0 * 8.0 * local_bc * local_b8;
    FUN_00b5ec20();
    FUN_00b5ec20();
    FUN_00b5ed30(param_1,fVar1,&local_b0);
    FUN_00b5ed30(&local_c0,fVar2,&local_60);
    param_4[7] = 0.0;
    param_4[6] = 0.0;
    param_4[5] = 0.0;
    param_4[4] = 0.0;
    Mat3x4_CopyFrom(local_90);
    Mat3x4_Subtract(local_40);
    param_4[1] = local_ac - local_5c;
    *param_4 = local_b0 - local_60;
    Scale_FieldAndNotify(param_2 / (fVar1 - fVar2));
    return 0;
  }
  return 1;
}



// ===== 00b60140 FUN_00b60140

/* AI guess (low): Math_WeightedCentroidMatrix - accumulates weighted centroid over element array
   AI guess (low): Math_WeightedCentroidMatrix - Accumulates weighted centroid over element array */

undefined4 FUN_00b60140(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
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
  
  local_54 = 0.0;
  local_58 = 0.0;
  local_5c = 0.0;
  iVar4 = 0;
  local_60 = 0.0;
  local_6c = 0.0;
  local_68 = 0.0;
  if (0 < param_1[1]) {
    iVar3 = *param_1;
    iVar5 = 0;
    do {
      Mat34_TransformPoint(iVar5 + 0x50 + iVar3,iVar5 + 0x10 + iVar3);
      iVar3 = *param_1;
      fVar1 = *(float *)(iVar5 + 4 + iVar3);
      iVar4 = iVar4 + 1;
      local_60 = local_60 + fVar1 * local_50;
      local_5c = local_4c * fVar1 + local_5c;
      local_58 = local_48 * fVar1 + local_58;
      local_54 = fVar1 * local_44 + local_54;
      local_6c = *(float *)(iVar5 + 4 + iVar3) + local_6c;
      fVar1 = *(float *)(iVar5 + iVar3) + local_68;
      iVar5 = iVar5 + 0x90;
      local_68 = fVar1;
    } while (iVar4 < param_1[1]);
    if (NAN(local_6c) || local_6c < 0.0 == (local_6c == 0.0)) {
      fVar2 = 1.0 / local_6c;
      iVar4 = 0;
      param_2[4] = fVar2 * local_60;
      param_2[5] = local_5c * fVar2;
      param_2[6] = local_58 * fVar2;
      param_2[7] = fVar2 * local_54;
      param_2[1] = local_6c;
      local_68 = 0.0;
      *param_2 = fVar1;
      param_2[8] = 0.0;
      param_2[9] = 0.0;
      param_2[10] = 0.0;
      param_2[0xb] = 0.0;
      param_2[0xc] = 0.0;
      param_2[0xd] = 0.0;
      param_2[0xe] = 0.0;
      param_2[0xf] = 0.0;
      param_2[0x10] = 0.0;
      param_2[0x11] = 0.0;
      param_2[0x12] = 0.0;
// ===== 00b60960 FUN_00b60960

/* AI guess (low): Phys_ComputeSweepProfile - computes sweep profile via transform and NaN checks
   AI guess (low): Phys_ComputeSweepProfile - Sweep profile via transform and NaN checks */

void FUN_00b60960(undefined4 *param_1,float param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float local_124;
  float local_120 [8];
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0 [37];
  float local_3c;
  
  if (param_2 <= 0.0) {
    param_2 = 1.0;
  }
  Bounds_CenterAndExtentsFromPoints(*param_1,param_1[1],local_120,&local_100);
  local_f0 = 0;
  local_ec = 0;
  local_d4 = 0.0;
  local_d8 = 0.0;
  local_dc = 0.0;
  local_e0 = 0.0;
  local_d0[0] = 0.0;
  local_d0[1] = 0.0;
  local_d0[2] = 0.0;
  local_d0[3] = 0.0;
  local_d0[4] = 0.0;
  local_d0[5] = 0.0;
  local_d0[6] = 0.0;
  local_d0[7] = 0.0;
  local_d0[8] = 0.0;
  local_d0[9] = 0.0;
  local_d0[10] = 0.0;
  local_d0[0xb] = 0.0;
  FUN_00b5ed30(&local_100,param_2,&local_f0);
  local_e0 = local_120[0];
  local_dc = local_120[1];
  local_d8 = local_120[2];
  local_d4 = local_120[3];
  local_100 = -local_120[0];
  local_fc = -local_120[1];
  local_f8 = -local_120[2];
  local_f4 = -local_120[3];
  Geom_ComputeTriangleNormals(param_1,&local_100);
  if (!(NAN(local_3c) || local_3c < 0.0 == (local_3c == 0.0))) {
    Struct_CopyFromSource(&local_f0);
    return;
  }
  *param_3 = local_3c;
  pfVar6 = param_3 + 8;
  param_3[1] = param_2;
  pfVar3 = param_3 + 4;
  FUN_00b5f630(param_2,param_2 / local_3c,pfVar3,pfVar6);
  iVar4 = (int)param_3 - (int)pfVar6;
  iVar2 = 0;
  *pfVar3 = *pfVar3 + local_120[0];
  pfVar3 = param_3 + 0xc;
  iVar5 = (int)local_d0 - (int)pfVar6;
  param_3[5] = local_120[1] + param_3[5];
  param_3[6] = param_3[6] + local_120[2];
  param_3[7] = param_3[7] + local_120[3];
  param_3 = param_3 + 10;
  do {
    fVar1 = *(float *)(iVar5 + (int)pfVar6) * 0.1;
// ===== 00b60be0 FUN_00b60be0

/* AI guess (low): Unk_SolveTableStep - iterative solver step over local tables, purpose unclear
   AI guess (low): Unk_SolveTableStep_00b60be0 - Iterative solver step over local tables */

undefined4 FUN_00b60be0(undefined4 *param_1,float param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float local_124;
  float local_120 [8];
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0 [37];
  float local_3c;
  
  if (param_2 <= 0.0) {
    return 1;
  }
  Bounds_CenterAndExtentsFromPoints(*param_1,param_1[1],local_120,&local_100);
  local_f0 = 0;
  local_ec = 0;
  local_d4 = 0.0;
  local_d8 = 0.0;
  local_dc = 0.0;
  local_e0 = 0.0;
  local_d0[0] = 0.0;
  local_d0[1] = 0.0;
  local_d0[2] = 0.0;
  local_d0[3] = 0.0;
  local_d0[4] = 0.0;
  local_d0[5] = 0.0;
  local_d0[6] = 0.0;
  local_d0[7] = 0.0;
  local_d0[8] = 0.0;
  local_d0[9] = 0.0;
  local_d0[10] = 0.0;
  local_d0[0xb] = 0.0;
  FUN_00b5ed30(&local_100,param_2,&local_f0);
  local_e0 = local_120[0];
  local_dc = local_120[1];
  local_d8 = local_120[2];
  local_d4 = local_120[3];
  local_100 = -local_120[0];
  local_fc = -local_120[1];
  local_f8 = -local_120[2];
  local_f4 = -local_120[3];
  Geom_ComputeTriangleNormals(param_1,&local_100);
  if (!(NAN(local_3c) || local_3c < 0.0 == (local_3c == 0.0))) {
    return 1;
  }
  *param_3 = local_3c;
  pfVar6 = param_3 + 8;
  param_3[1] = param_2;
  pfVar3 = param_3 + 4;
  FUN_00b5f630(param_2,param_2 / local_3c,pfVar3,pfVar6);
  iVar4 = (int)param_3 - (int)pfVar6;
  iVar2 = 0;
  *pfVar3 = *pfVar3 + local_120[0];
  pfVar3 = param_3 + 0xc;
  iVar5 = (int)local_d0 - (int)pfVar6;
  param_3[5] = local_120[1] + param_3[5];
  param_3[6] = param_3[6] + local_120[2];
  param_3[7] = param_3[7] + local_120[3];
  param_3 = param_3 + 10;
  do {
    fVar1 = *(float *)(iVar5 + (int)pfVar6) * 0.1;
    if (*pfVar6 < fVar1) {
// ===== 00b60e60 FUN_00b60e60

/* AI guess (low): Sampling_BuildParamArray - Allocates parameter array for sampling; body cut */

undefined4 FUN_00b60e60(undefined4 *param_1,int param_2,uint param_3,float param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  if (param_4 <= 0.0) {
    return 1;
  }
  iStack_3c = 0;
  uStack_38 = 0;
  iStack_34 = -0x80000000;
  if (0 < (int)param_3) {
    Buffer_ReallocWithCopy(&iStack_3c,((int)param_3 < 0) - 1 & param_3,0x10);
  }
  iVar4 = 0;
  uStack_38 = param_3;
  if (3 < (int)param_3) {
    iVar5 = (param_3 - 4 >> 2) + 1;
    iVar4 = iVar5 * 4;
    iVar6 = 0;
    do {
      *(undefined4 *)(iVar6 + iStack_3c) = *param_1;
      *(undefined4 *)(iVar6 + 4 + iStack_3c) = param_1[1];
      puVar1 = (undefined4 *)((int)param_1 + param_2);
      *(undefined4 *)(iVar6 + 8 + iStack_3c) = param_1[2];
      *(undefined4 *)(iVar6 + 0x10 + iStack_3c) = *puVar1;
      *(undefined4 *)(iVar6 + 0x14 + iStack_3c) = puVar1[1];
      puVar2 = (undefined4 *)((int)puVar1 + param_2);
      *(undefined4 *)(iVar6 + 0x18 + iStack_3c) = puVar1[2];
      *(undefined4 *)(iVar6 + 0x20 + iStack_3c) = *puVar2;
      *(undefined4 *)(iVar6 + 0x24 + iStack_3c) = puVar2[1];
      puVar1 = (undefined4 *)((int)puVar2 + param_2);
      *(undefined4 *)(iVar6 + 0x28 + iStack_3c) = puVar2[2];
      *(undefined4 *)(iVar6 + 0x30 + iStack_3c) = *puVar1;
      *(undefined4 *)(iVar6 + 0x34 + iStack_3c) = puVar1[1];
      param_1 = (undefined4 *)((int)puVar1 + param_2);
      iVar5 = iVar5 + -1;
      *(undefined4 *)(iVar6 + 0x38 + iStack_3c) = puVar1[2];
      iVar6 = iVar6 + 0x40;
    } while (iVar5 != 0);
  }
  if (iVar4 < (int)param_3) {
    iVar6 = param_3 - iVar4;
    iVar4 = iVar4 << 4;
    do {
      *(undefined4 *)(iVar4 + iStack_3c) = *param_1;
      *(undefined4 *)(iVar4 + 4 + iStack_3c) = param_1[1];
      puVar1 = param_1 + 2;
      param_1 = (undefined4 *)((int)param_1 + param_2);
      iVar6 = iVar6 + -1;
      *(undefined4 *)(iVar4 + 8 + iStack_3c) = *puVar1;
      iVar4 = iVar4 + 0x10;
    } while (iVar6 != 0);
  }
  iStack_24 = iStack_3c;
  uStack_1c = 0x10;
  uStack_20 = param_3;
// ===== 00b60e79 FUN_00b60e79

/* AI guess (low): Class_BuildVertexStrides - copies strided vertex records into buffer
   AI guess (low): Class_BuildVertexStrides - Copies strided vertex records into buffer */

undefined4
FUN_00b60e79(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7,uint param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,int param_12,undefined4 param_13,
            undefined4 param_14,uint param_15,undefined4 param_16,undefined4 *param_17,int param_18,
            uint param_19,undefined4 param_20,int param_21)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = param_19;
  _param_1 = 0;
  param_2 = 0;
  param_3 = -0x80000000;
  if (0 < (int)param_19) {
    Buffer_ReallocWithCopy(&param_1,((int)param_19 < 0) - 1 & param_19,0x10);
  }
  iVar4 = 0;
  param_2 = uVar3;
  puVar2 = param_17;
  if (3 < (int)uVar3) {
    iVar5 = (uVar3 - 4 >> 2) + 1;
    iVar4 = iVar5 * 4;
    iVar6 = 0;
    do {
      *(undefined4 *)(iVar6 + _param_1) = *puVar2;
      *(undefined4 *)(iVar6 + 4 + _param_1) = puVar2[1];
      puVar1 = (undefined4 *)((int)puVar2 + param_18);
      *(undefined4 *)(iVar6 + 8 + _param_1) = puVar2[2];
      *(undefined4 *)(iVar6 + 0x10 + _param_1) = *puVar1;
      *(undefined4 *)(iVar6 + 0x14 + _param_1) = puVar1[1];
      puVar2 = (undefined4 *)((int)puVar1 + param_18);
      *(undefined4 *)(iVar6 + 0x18 + _param_1) = puVar1[2];
      *(undefined4 *)(iVar6 + 0x20 + _param_1) = *puVar2;
      *(undefined4 *)(iVar6 + 0x24 + _param_1) = puVar2[1];
      puVar1 = (undefined4 *)((int)puVar2 + param_18);
      *(undefined4 *)(iVar6 + 0x28 + _param_1) = puVar2[2];
      *(undefined4 *)(iVar6 + 0x30 + _param_1) = *puVar1;
      *(undefined4 *)(iVar6 + 0x34 + _param_1) = puVar1[1];
      puVar2 = (undefined4 *)((int)puVar1 + param_18);
      iVar5 = iVar5 + -1;
      *(undefined4 *)(iVar6 + 0x38 + _param_1) = puVar1[2];
      iVar6 = iVar6 + 0x40;
    } while (iVar5 != 0);
  }
  if (iVar4 < (int)uVar3) {
    iVar6 = uVar3 - iVar4;
    iVar4 = iVar4 << 4;
    do {
      *(undefined4 *)(iVar4 + _param_1) = *puVar2;
      *(undefined4 *)(iVar4 + 4 + _param_1) = puVar2[1];
      puVar1 = puVar2 + 2;
      puVar2 = (undefined4 *)((int)puVar2 + param_18);
      iVar6 = iVar6 + -1;
      *(undefined4 *)(iVar4 + 8 + _param_1) = *puVar1;
      iVar4 = iVar4 + 0x10;
    } while (iVar6 != 0);
  }
  param_7 = _param_1;
  param_9 = 0x10;
  param_8 = uVar3;
  param_10 = 0;
  param_11 = 0;
  param_12 = -0x80000000;
  param_13 = 0;
  param_14 = 0;
  param_15 = 0x80000000;
  param_4 = 0;
  param_5 = 0;
  param_6 = -0x80000000;
  Havok_CreateConvexHull(&param_7,&param_10,&param_4,1);
// ===== 00b61490 FUN_00b61490

/* AI guess (low): Math_ComputeCurveSpline - Large float curve computation with spline terms */

undefined4
FUN_00b61490(float *param_1,float *param_2,float *param_3,float param_4,float param_5,float *param_6
            )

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
  float *pfVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  float10 fVar20;
  float local_1a0;
  float local_19c;
  float local_198;
  float fStack_194;
  int iStack_190;
  uint uStack_18c;
  float fStack_180;
  undefined4 uStack_17c;
  float local_178;
  float fStack_174;
  double local_170;
  double local_168;
  double local_160;
  double local_158;
  float *pfStack_150;
  uint uStack_14c;
  int iStack_148;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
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
  float fStack_e4;
  double local_e0;
  float local_d8;
  double local_d0;
  float local_c8;
  double local_b8;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
// ===== 00b62bd0 FUN_00b62bd0

/* AI guess (low): Math_BuildOrientation - vector math building orientation, partial body
   AI guess (low): Math_BuildOrientation - Vector math building orientation, partial body */

undefined4
FUN_00b62bd0(float *param_1,float *param_2,float param_3,float param_4,undefined4 param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  float10 fVar9;
  float local_120;
  float local_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined1 *puStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  undefined1 auStack_a0 [156];
  
  if ((0.0 < param_4) && (0.0 < param_3)) {
    local_120 = *param_2 - *param_1;
    local_11c = param_2[1] - param_1[1];
    local_118 = param_2[2] - param_1[2];
    fVar4 = local_120 * local_120;
    fVar2 = local_11c * local_11c;
    fVar3 = local_118 * local_118;
    fVar9 = (float10)_CIsqrt();
    fStack_f4 = (float)fVar9;
    fVar5 = 0.0;
    if (0.0 < fStack_f4) {
      if (fVar3 + fVar4 + fVar2 != 0.0) {
        fVar9 = (float10)_CIsqrt();
        fVar5 = 1.0 / (float)fVar9;
      }
      local_120 = fVar5 * local_120;
      local_11c = local_11c * fVar5;
      local_118 = fVar5 * local_118;
      fStack_110 = DAT_01164220;
      fStack_10c = DAT_01164224;
      fStack_108 = DAT_01164228;
      fVar2 = DAT_01164228 * local_118 + local_11c * DAT_01164224 + local_120 * DAT_01164220;
      if (0.99999 <= ABS(fVar2)) {
        uStack_ec = 0;
        uStack_e8 = 0;
        uStack_e4 = 0;
        uStack_e0 = 0;
        uStack_d8 = 0;
        uStack_d4 = 0;
        uStack_d0 = 0;
        uStack_cc = 0;
        uStack_c4 = 0;
        uStack_f0 = 0x3f800000;
// ===== 00b63610 FUN_00b63610

/* AI guess (low): Phys_ComputeStateFrame - large local-state computation, purpose unclear
   AI guess (low): Phys_ComputeStateFrame - Large local-state computation, purpose unclear */

void FUN_00b63610(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  undefined4 local_3e0;
  uint local_3dc;
  uint local_3d8;
  undefined4 local_3d4;
  int local_3d0;
  int local_3cc;
  int local_3c8;
  int local_3c4;
  int local_3c0;
  int local_3bc;
  int local_3b8;
  int local_3b4;
  int local_3b0;
  int local_3ac;
  int local_3a8;
  int local_3a4;
  int local_394;
  undefined4 local_390;
  undefined4 local_38c;
  undefined4 local_388;
  undefined4 local_384;
  int local_380;
  undefined4 local_37c;
  undefined4 local_378;
  undefined4 local_374;
  int local_370;
  undefined4 local_36c;
  undefined4 local_368;
  undefined4 local_364;
  int local_360;
  int local_35c;
  int local_358;
  int local_354;
  float local_350;
  float local_34c;
  undefined4 local_340;
  undefined4 local_33c;
  undefined4 local_338;
  undefined4 local_334;
  undefined4 local_330;
  undefined4 local_32c;
  undefined4 local_328;
  undefined4 local_324;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined1 local_2f4 [20];
  undefined1 local_2e0 [64];
  undefined1 auStack_2a0 [80];
  undefined1 auStack_250 [64];
  undefined1 auStack_210 [524];
  
  local_350 = 0.0;
  local_34c = 0.0;
  local_334 = 0;
  local_338 = 0;
  local_33c = 0;
  local_340 = 0;
  local_330 = 0;
  local_32c = 0;
// ===== 00b641a0 FUN_00b641a0

/* AI guess (low): Calc_ScaledTransformUpdate - builds transform, scales by bound and updates
   AI guess (low): Calc_ScaledTransformUpdate - Builds transform, scales by bound, updates */

void FUN_00b641a0(undefined4 param_1,float param_2,int param_3)

{
  float local_a0;
  float local_9c;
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
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  Mat4_SetIdentity();
  local_84 = 0;
  local_88 = 0;
  local_8c = 0;
  local_90 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_9c = 0.0;
  local_a0 = 0.0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_24 = 0;
  local_50 = 0x3f800000;
  local_3c = 0x3f800000;
  local_28 = 0x3f800000;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  FUN_00b63610(param_1,&local_50,&local_a0);
  if (local_a0 == 0.0) {
    return;
// ===== 00b64350 FUN_00b64350

/* AI guess (low): Anim_BlendStepUpdate - resets blend state, applies step to pose
   AI guess (low): Anim_BlendStepUpdate - Resets blend state, applies step to pose */

void FUN_00b64350(undefined4 param_1,float param_2)

{
  float local_a0;
  float local_9c;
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
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  Mat4_SetIdentity();
  local_84 = 0;
  local_88 = 0;
  local_8c = 0;
  local_90 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_9c = 0.0;
  local_a0 = 0.0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_24 = 0;
  local_50 = 0x3f800000;
  local_3c = 0x3f800000;
  local_28 = 0x3f800000;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  FUN_00b63610(param_1,&local_50,&local_a0);
  if (local_a0 == 0.0) {
    return;
// ===== 00b66930 FUN_00b66930

/* AI guess (low): Physics_ApplyContactPair - Computes contact data for two bodies */

void FUN_00b66930(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + -4 + *(int *)(param_1 + 0x30) * 4);
  if (*(char *)(iVar1 + 0x28) == '\x01') {
    iVar1 = (int)*(char *)(iVar1 + 0x20) + iVar1 + 0x10;
  }
  else {
    iVar1 = 0;
  }
  if (*(char *)(param_2 + 0x28) == '\x01') {
    iVar2 = (int)*(char *)(param_2 + 0x20) + param_2 + 0x10;
  }
  else {
    iVar2 = 0;
  }
  Vec3_TransformPoint(iVar1 + 0xb0,param_3);
  Vec3_TransformPoint(iVar2 + 0xb0,param_3);
  Vec_PushBackPair32(local_30,local_20);
  Class_AppendPointerChecked(param_2);
  return;
}



// ===== 00b669d0 FUN_00b669d0

/* AI guess (low): Physics_ComputeJointPair - computes joint transforms for two bodies
   AI guess (low): Physics_ComputeJointPair - Computes joint transforms for two bodies */

void FUN_00b669d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [32];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + -4 + *(int *)(param_1 + 0x30) * 4);
  if (*(char *)(iVar2 + 0x28) == '\x01') {
    iVar2 = (int)*(char *)(iVar2 + 0x20) + iVar2 + 0x10;
  }
  else {
    iVar2 = 0;
  }
  if (*(char *)(param_2 + 0x28) == '\x01') {
    iVar1 = (int)*(char *)(param_2 + 0x20) + param_2 + 0x10;
  }
  else {
    iVar1 = 0;
  }
  Vec3_TransformPoint(iVar2 + 0xb0,param_3);
  Vec3_TransformPoint(iVar1 + 0xb0,param_3);
  Quat_Multiply(iVar1 + 0x120,iVar2 + 0x120);
  local_1c = param_5;
  local_18 = param_6;
  local_20 = param_4;
  Havok_PushContactRecord(local_60,local_50,local_40,param_4,param_5,param_6);
  Class_AppendPointerChecked(param_2);
  return;
}



// ===== 00b66eb0 FUN_00b66eb0

/* AI guess (low): Obj_ProcessFour - Processes four arguments via helper */

void FUN_00b66eb0(int *param_1,uint param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int local_4;
  
  local_4 = 0;
  if (0 < param_1[1]) {
    do {
      iVar1 = *(int *)(*param_1 + local_4 * 4);
      uVar2 = *(uint *)(iVar1 + 0x14);
      if ((uVar2 == param_2) || (*(uint *)(iVar1 + 0x18) == param_2)) {
        uVar3 = *(uint *)(iVar1 + 0x18);
        if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
          Buffer_GrowDoubleCopy(param_3,4);
        }
        *(uint *)(*param_3 + param_3[1] * 4) = uVar3 ^ uVar2 ^ param_2;
        param_3[1] = param_3[1] + 1;
        if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
          Buffer_GrowDoubleCopy(param_4,4);
        }
        *(int *)(*param_4 + param_4[1] * 4) = iVar1;
        param_4[1] = param_4[1] + 1;
      }
      local_4 = local_4 + 1;
    } while (local_4 < param_1[1]);
  }
  return;
}



// ===== 00b66f60 FUN_00b66f60

/* AI guess (low): Unk_DispatchSix - Calls six helpers
   AI guess (low): Unk_DispatchSix_00b66f60 - Calls six helpers */

undefined4 FUN_00b66f60(int param_1,int param_2)

{
  int iVar1;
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
  
  iVar1 = Havok_PrepareRagdollConstraint(param_1,&local_50,&local_40);
  if (iVar1 == 0) {
    if (*(int *)(param_2 + 0x30) == 0) {
      Class_AppendPointerChecked(*(undefined4 *)(param_1 + 0x14));
    }
    iVar1 = (*(int **)(param_2 + 0x2c))[*(int *)(param_2 + 0x30) + -1];
    if (iVar1 == *(int *)(param_1 + 0x14)) {
      Vec_PushBackPair32(&local_50,&local_40);
      Class_AppendPointerChecked(*(undefined4 *)(param_1 + 0x18));
      return 0;
    }
    if (iVar1 == *(int *)(param_1 + 0x18)) {
      Vec_PushBackPair32(&local_40,&local_50);
      Class_AppendPointerChecked(*(undefined4 *)(param_1 + 0x14));
      return 0;
    }
    iVar1 = **(int **)(param_2 + 0x2c);
    if (iVar1 == *(int *)(param_1 + 0x14)) {
      local_30 = local_40;
      local_2c = local_3c;
      local_28 = local_38;
      local_24 = local_34;
      local_20 = local_50;
      local_1c = local_4c;
      local_18 = local_48;
      local_14 = local_44;
      Vec_ShiftRecords0x20(0,&local_30,1);
      Thunk_SetByteAndNotify_00b68050(*(undefined4 *)(param_1 + 0x18));
      return 0;
    }
    if (iVar1 == *(int *)(param_1 + 0x18)) {
      local_30 = local_50;
      local_2c = local_4c;
      local_28 = local_48;
      local_24 = local_44;
      local_20 = local_40;
      local_1c = local_3c;
      local_18 = local_38;
      local_14 = local_34;
      Vec_ShiftRecords0x20(0,&local_30,1);
      Thunk_SetByteAndNotify_00b68050(*(undefined4 *)(param_1 + 0x14));
      return 0;
    }
  }
  return 1;
}



// ===== 00b67162 FUN_00b67162

/* WARNING: Removing unreachable block (ram,0x00b677e5) */
/* WARNING: Removing unreachable block (ram,0x00b67914) */
/* AI guess (low): Havok_BuildIndexedList - builds indexed list from stacked input, many params
   AI guess (low): Phys_BuildIndexedList - Builds indexed list from stacked input */

undefined4
FUN_00b67162(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7,int param_8,int param_9,undefined4 param_10,
            int param_11,undefined4 param_12,undefined4 param_13,int param_14,int param_15,
            int param_16,undefined4 param_17,undefined1 *param_18,uint param_19,uint param_20,
            undefined1 param_21)

{
  int *piVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 *in_stack_000000d4;
  uint in_stack_000000d8;
  uint in_stack_000000dc;
  undefined1 uStack000000e0;
  undefined1 *in_stack_00000160;
  int in_stack_00000164;
  undefined4 uStack00000168;
  undefined1 uStack0000016c;
  int in_stack_000001ec;
  undefined4 in_stack_000001f0;
  int in_stack_000001f4;
  int *in_stack_00000688;
  int *in_stack_00000694;
  int *in_stack_00000698;
  undefined1 auStackY_7ffffffe [2];
  int aiStackY_7ffffffc [536870905];
  
  param_1 = 0;
  param_2 = 0x80000000;
  Pool_AllocZero0x80();
  iVar8 = 0;
  if (0 < in_stack_00000688[1]) {
    do {
      iVar7 = *(int *)(*in_stack_00000688 + iVar8 * 4);
      iVar6 = Hash_ProbeSlotIndex();
      if (param_5 < iVar6) {
        HashSet_Insert();
        uVar2 = *(undefined4 *)(iVar7 + 0x14);
        if (param_1 == (param_2 & 0x3fffffff)) {
          Buffer_GrowDoubleCopy();
        }
        *(undefined4 *)(param_1 * 4) = uVar2;
        param_1 = param_1 + 1;
      }
      iVar6 = Hash_ProbeSlotIndex();
      if (param_5 < iVar6) {
        HashSet_Insert();
        uVar2 = *(undefined4 *)(iVar7 + 0x18);
        if (param_1 == (param_2 & 0x3fffffff)) {
          Buffer_GrowDoubleCopy();
        }
        *(undefined4 *)(param_1 * 4) = uVar2;
        param_1 = param_1 + 1;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < in_stack_00000688[1]);
  }
  uVar4 = param_1;
  if (0x20 < (int)param_1) {
    Buffer_ReallocWithCopy();
  }
  iVar8 = 0;
  if (0 < (int)uVar4) {
    iVar7 = 0;
    do {
      *(undefined4 *)((int)register0x00000010 + iVar7 + 0x284) = 0xffffffff;
// ===== 00b6c970 FUN_00b6c970

/* AI guess (low): Tls_Unk - TLS get and helper calls
   AI guess (low): Tls_ProcessSlots - TLS get and helper calls */

void FUN_00b6c970(int *param_1)

{
  int iVar1;
  int *in_ECX;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = in_ECX[2] & 0x3fffffff;
  if ((int)uVar2 < param_1[1]) {
    if (-1 < in_ECX[2]) {
      TlsGetValue(DAT_0195b754);
      Pool_FreeBlock(*in_ECX,uVar2 * 0xc0,0x15);
    }
    TlsGetValue(DAT_0195b754);
    iVar1 = Alloc_FreeSized(param_1[1] * 0xc0,0x15);
    *in_ECX = iVar1;
    in_ECX[2] = in_ECX[2] & 0x40000000U | param_1[1];
  }
  iVar1 = param_1[1];
  in_ECX[1] = iVar1;
  iVar4 = *in_ECX;
  if (0 < iVar1) {
    iVar3 = *param_1 - iVar4;
    do {
      Struct_CopyMatrixState(iVar3 + iVar4);
      iVar4 = iVar4 + 0xc0;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}



// ===== 00b70d50 FUN_00b70d50

/* AI guess (low): Unk_TwoStepDispatch - Calls helper twice then a final dispatch
   AI guess (low): Unk_TwoStepDispatch_00b70d50 - Calls helper twice then final dispatch */

void FUN_00b70d50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  FUN_00b3c240(param_1,param_2);
  FUN_00b3c240(param_1,param_3);
  Group_ForEachChildCallAndLeave(local_20,local_30,param_4,param_5);
  return;
}



// ===== 00b70da0 FUN_00b70da0

/* AI guess (low): Wrap_BuildTwoPartRequest_00b70da0 - Builds two parts with helpers, then calls one
   finishing helper
   AI guess (low): Wrap_BuildTwoPartRequest - Builds two parts with helpers, one finishing call */

void FUN_00b70da0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [60];
  
  FUN_00b3ebd0(param_1);
  FUN_00b3c240(local_40,param_2);
  FUN_00b3c240(local_40,param_3);
  Group_ForEachChildCallAndLeave(local_50,local_60,param_4,param_5);
  return;
}



// ===== 00b71340 FUN_00b71340

/* AI guess (low): Wrap_InitVariantValue - initializes helper then forwards variant value
   AI guess (low): Thunk_InitVariantValue_00b71340 - Initializes helper then forwards variant value
    */

void FUN_00b71340(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 local_20 [28];
  
  Mat34_TransformPoint(param_1,param_2);
  Axis_ProcessThreeSweeps(local_20,param_3,param_4,param_5);
  return;
}



// ===== 00b71380 FUN_00b71380

/* AI guess (low): Geom_ComputeBoxPlaneTest - computes box corners and plane distances
   AI guess (low): Geom_ComputeBoxPlaneTest - Computes box corners and plane distances */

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
// ===== 00b71c60 FUN_00b71c60

/* AI guess (low): Wrap_Unk_00b71aa0 - single call wrapper with local buffer
   AI guess (low): Thunk_CallB71aa0_00b71c60 - Single call wrapper with local buffer */

void FUN_00b71c60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 local_40 [60];
  
  FUN_00b3ebd0(param_1);
  Quat_TransformAndEmit(local_40,param_2,param_3,param_4,param_5);
  return;
}



// ===== 00b73d85 FUN_00b73d85

/* AI guess (low): Slot_ReplaceWithRelease - calls lookup, releases old value, stores new
   AI guess (low): Slot_ReplaceWithRelease - Calls lookup, releases old value, stores new */

int FUN_00b73d85(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *unaff_ESI;
  
  iVar1 = Audio_AcquireVoiceSlot(param_1,param_2,param_3,0,&param_3);
  if (-1 < iVar1) {
    if (*unaff_ESI != 0) {
      Refcount_DecrementAndRelease(*unaff_ESI);
    }
    *unaff_ESI = param_3;
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b73dec FUN_00b73dec

/* AI guess (low): Obj_SetFieldWithReplace - stores field and replaces slot when present
   AI guess (low): Obj_SetFieldWithReplace - Stores field and replaces slot when present */

int FUN_00b73dec(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x10) == 0) ||
     (iVar1 = FUN_00b73d85(*(undefined4 *)(in_ECX + 0xc),param_1,*(undefined4 *)(in_ECX + 0x14)),
     -1 < iVar1)) {
    *(undefined4 *)(in_ECX + 8) = param_1;
    return 0;
  }
  return iVar1;
}



// ===== 00b73e1d FUN_00b73e1d

/* AI guess (low): Obj_ValidateFlagTransition - validates flag change then calls helper
   AI guess (low): Obj_ValidateFlagTransition - Validates flag change then calls helper */

int FUN_00b73e1d(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  if (((*(int *)(in_ECX + 0x10) == 0) || (((*(uint *)(in_ECX + 0x14) ^ param_1) & 0xe) == 0)) ||
     (iVar1 = FUN_00b73d85(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 8),param_1),
     -1 < iVar1)) {
    *(uint *)(in_ECX + 0x14) = param_1;
    return 0;
  }
  return iVar1;
}



// ===== 00b73e79 FUN_00b73e79

/* AI guess (low): Stream_OpenOrCloseState - Opens or closes stream state via helper calls
   AI guess (low): Stream_OpenOrCloseState - Opens or closes stream state via helpers */

int FUN_00b73e79(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = 1;
    if (((in_ECX[5] != 0) || (in_ECX[8] == 0)) ||
       (iVar1 = Audio_AcquireVoiceSlot(in_ECX[4],in_ECX[3],in_ECX[6],0,in_ECX + 5), -1 < iVar1)) {
      iVar1 = Xui_HitTestEntry(*in_ECX,in_ECX[8],in_ECX[6],0,0,0,*(undefined4 *)(param_1 + 0x10));
    }
  }
  else {
    if (iVar1 == 0x28) {
      if (((**(byte **)(param_1 + 0x10) & 4) != 0) && (in_ECX[5] != 0)) {
        Refcount_DecrementAndRelease(in_ECX[5]);
        in_ECX[5] = 0;
      }
    }
    else if (((iVar1 == 0x29) && (in_ECX[5] == 0)) &&
            ((in_ECX[8] != 0 &&
             (iVar1 = Audio_AcquireVoiceSlot(in_ECX[4],in_ECX[3],in_ECX[6],0,in_ECX + 5), iVar1 < 0)
             ))) {
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b73f9e FUN_00b73f9e

/* AI guess (low): Unk_Leaf_00b73f9e - Leaf routine, no callees or strings
   AI guess (low): Unk_LeafLookup_00b73f9e - Leaf routine, no callees or strings */

undefined4 FUN_00b73f9e(ushort *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *in_ECX;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  iVar2 = (**(code **)*in_ECX)(&local_8);
  puVar7 = (undefined4 *)0x0;
  if (((local_8 != (undefined4 *)0x0) && (iVar2 != 0)) && (local_8 != (undefined4 *)0x0)) {
    puVar6 = (undefined4 *)(iVar2 + 0x10);
    do {
      puVar3 = (ushort *)*puVar6;
      puVar5 = param_1;
      do {
        uVar1 = *puVar5;
        bVar8 = uVar1 < *puVar3;
        if (uVar1 != *puVar3) {
LAB_00b73feb:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00b73ff0;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar8 = uVar1 < puVar3[1];
        if (uVar1 != puVar3[1]) goto LAB_00b73feb;
        puVar5 = puVar5 + 2;
        puVar3 = puVar3 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00b73ff0:
      if (iVar4 == 0) {
        *param_2 = *(undefined4 *)((int)puVar7 * 0x34 + 4 + iVar2);
        return 0;
      }
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar6 = puVar6 + 0xd;
    } while (puVar7 < local_8);
  }
  return 0x80300007;
}



// ===== 00b74098 FUN_00b74098

/* AI guess (low): Unk_LookupIndexedEntry - Looks up indexed entry via virtual call
   AI guess (low): Unk_LookupIndexedEntry_00b74098 - Looks up indexed entry via virtual call */

undefined4 FUN_00b74098(uint param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  iVar1 = (**(code **)*in_ECX)(&local_8);
  if ((param_1 < *(uint *)(iVar1 + 4)) || (*(uint *)((int)local_8 * 0x34 + -0x30 + iVar1) < param_1)
     ) {
    uVar2 = 0x80300009;
  }
  else {
    *param_2 = *(int *)((param_1 - *(uint *)(iVar1 + 4)) * 0x34 + 8 + iVar1) + (int)in_ECX;
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b740df FUN_00b740df

/* AI guess (low): Table_GetEntryWithStatus - Indexes table and returns status code or helper result
   AI guess (low): Table_GetEntryWithStatus - Indexes table, returns status or helper result */

undefined4 FUN_00b740df(uint param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  byte *pbVar4;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  iVar2 = (**(code **)*in_ECX)(&local_8);
  if ((param_1 < *(uint *)(iVar2 + 4)) || (*(uint *)((int)local_8 * 0x34 + -0x30 + iVar2) < param_1)
     ) {
    uVar3 = 0x80300009;
  }
  else {
    pbVar4 = (byte *)((param_1 - *(uint *)(iVar2 + 4)) * 0x34 + iVar2);
    if ((*pbVar4 & 1) == 0) {
      uVar3 = 0x80300001;
    }
    else {
      pcVar1 = *(code **)(pbVar4 + 0x2c);
      if (pcVar1 == (code *)0x0) {
        uVar3 = 0x80300002;
      }
      else {
        uVar3 = (*pcVar1)();
      }
    }
  }
  return uVar3;
}



// ===== 00b74a8f FUN_00b74a8f

/* AI guess (low): Alloc_ZeroTaggedStore - allocates zeroed block with tag 0x12
   AI guess (low): Alloc_ZeroTaggedStore - Allocates zeroed block with tag 0x12 */

void FUN_00b74a8f(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Obj_InitTag14WithParam(0x12);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b74c15 FUN_00b74c15

/* AI guess (low): Obj_ResetDefaults - zeroes fields, sets default flag and counts
   AI guess (low): Obj_ResetDefaults - Zeroes fields, sets default flag and counts */

void FUN_00b74c15(void)

{
  undefined4 *in_ECX;
  
  in_ECX[0x1e] = 1;
  *in_ECX = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x21] = 0;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  return;
}



// ===== 00b74c39 FUN_00b74c39

/* AI guess (low): Unk_CleanupStatic - Calls two cleanup helpers
   AI guess (low): Unk_CleanupStatic_00b74c39 - Calls two cleanup helpers */

void FUN_00b74c39(void)

{
  undefined4 *in_ECX;
  
  Class_ResetHandleState();
  SafeFree_Object(*in_ECX);
  return;
}



// ===== 00b752df FUN_00b752df

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_LockedGet - Locked read via helper
   AI guess (low): Unk_LockedGet_00b752df - Locked read via helper */

int FUN_00b752df(int param_1)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01987280);
  if (DAT_019872b0 + param_1 < 0x1000) {
    _DAT_019872ac = _DAT_019872ac + 1;
    iVar1 = DAT_019872b0 + DAT_019872a8;
    DAT_019872b0 = DAT_019872b0 + param_1 + 7 & 0xfffffff8;
  }
  else {
    iVar1 = Mem_AllocWithFloatConst(param_1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01987280);
  return iVar1;
}



// ===== 00b75378 FUN_00b75378

/* AI guess (low): Unk_StringResize_00b75378 - String resize helper */

undefined4 FUN_00b75378(int *param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 != (short *)0x0) {
    psVar2 = param_2;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    iVar3 = (int)psVar2 - (int)(param_2 + 1) >> 1;
    if (iVar3 != 0) {
      iVar3 = FUN_00b752df(iVar3 * 2 + 2);
      if (iVar3 == 0) {
        return 0x8007000e;
      }
      iVar4 = iVar3 - (int)param_2;
      do {
        sVar1 = *param_2;
        *(short *)(iVar4 + (int)param_2) = sVar1;
        param_2 = param_2 + 1;
      } while (sVar1 != 0);
      goto LAB_00b753c5;
    }
  }
  iVar3 = 0;
LAB_00b753c5:
  *param_1 = iVar3;
  return 0;
}



// ===== 00b755d5 FUN_00b755d5

/* AI guess (low): Parse_ReadUintOrZero - helper call, error returns zero
   AI guess (low): Parse_ReadUintOrZero - Helper call, error returns zero */

undefined4 FUN_00b755d5(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Handle_ResolveStatus(param_1,&param_1);
  if (iVar1 < 0) {
    param_1 = 0;
  }
  return param_1;
}



// ===== 00b75693 FUN_00b75693

/* AI guess (low): Unk_LookupAndCopy - Lookup and copy with bounds checks
   AI guess (low): Unk_LookupAndCopy_00b75693 - Lookup and copy with bounds checks */

undefined4 FUN_00b75693(uint param_1,ushort *param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined4 uVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  
  if ((param_2 == (ushort *)0x0) || (param_3 == (undefined4 *)0x0)) {
    uVar4 = 0x80070057;
  }
  else if ((((param_1 == 0) || (DAT_019874e4 <= (param_1 & 0xffff))) ||
           (psVar3 = (short *)((param_1 & 0x1ff) * 0xc +
                              *(int *)(&DAT_019872c8 + ((param_1 & 0xffff) >> 9) * 4)),
           (*(byte *)(psVar3 + 1) & 1) == 0)) ||
          ((*psVar3 != (short)(param_1 >> 0x10) || (*(int *)(psVar3 + 2) == 0)))) {
    uVar4 = 0x8030000a;
  }
  else {
    for (iVar9 = *(int *)(*(int *)(psVar3 + 2) + 0x18); iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x20))
    {
      iVar2 = *(int *)(iVar9 + 0x18);
      if ((iVar2 != 0) && (uVar10 = 0, *(int *)(iVar9 + 0x1c) != 0)) {
        puVar8 = (undefined4 *)(iVar2 + 0x10);
        do {
          puVar5 = (ushort *)*puVar8;
          puVar7 = param_2;
          do {
            uVar1 = *puVar7;
            bVar11 = uVar1 < *puVar5;
            if (uVar1 != *puVar5) {
LAB_00b75737:
              iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
              goto LAB_00b7573c;
            }
            if (uVar1 == 0) break;
            uVar1 = puVar7[1];
            bVar11 = uVar1 < puVar5[1];
            if (uVar1 != puVar5[1]) goto LAB_00b75737;
            puVar7 = puVar7 + 2;
            puVar5 = puVar5 + 2;
          } while (uVar1 != 0);
          iVar6 = 0;
LAB_00b7573c:
          if (iVar6 == 0) {
            *param_3 = *(undefined4 *)(uVar10 * 0x34 + 4 + iVar2);
            return 0;
          }
          uVar10 = uVar10 + 1;
          puVar8 = puVar8 + 0xd;
        } while (uVar10 < *(uint *)(iVar9 + 0x1c));
      }
    }
    uVar4 = 0x80300007;
  }
  return uVar4;
}



// ===== 00b75b31 FUN_00b75b31

/* AI guess (low): Unk_Leaf_00b75b31 - Small leaf, no callees or strings
   AI guess (low): Unk_LeafLookup_00b75b31 - Small leaf, no callees or strings */

undefined4 FUN_00b75b31(uint param_1,int param_2)

{
  short *psVar1;
  undefined4 *puVar2;
  
  if (param_2 != 0) {
    puVar2 = (undefined4 *)0x0;
    if ((((param_1 != 0) && ((param_1 & 0xffff) < DAT_019874e4)) &&
        (psVar1 = (short *)((param_1 & 0x1ff) * 0xc +
                           *(int *)(&DAT_019872c8 + ((param_1 & 0xffff) >> 9) * 4)),
        (*(byte *)(psVar1 + 1) & 1) != 0)) && (*psVar1 == (short)(param_1 >> 0x10))) {
      puVar2 = *(undefined4 **)(psVar1 + 2);
    }
    for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2[6] == param_2) {
        return *puVar2;
      }
    }
  }
  return 0;
}



// ===== 00b75ba6 FUN_00b75ba6

/* AI guess (low): Unk_GetCachedValue - Returns cached value for id
   AI guess (low): Unk_GetCachedValue_00b75ba6 - Returns cached value for id */

undefined4 FUN_00b75ba6(uint param_1)

{
  short *psVar1;
  undefined4 uVar2;
  
  if ((((param_1 == 0) || (DAT_019874e4 <= (param_1 & 0xffff))) ||
      (psVar1 = (short *)((param_1 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + ((param_1 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar1 + 1) & 1) == 0)) ||
     ((*psVar1 != (short)(param_1 >> 0x10) || (*(int *)(psVar1 + 2) == 0)))) {
    uVar2 = 0;
  }
  else {
    uVar2 = **(undefined4 **)(*(int *)(psVar1 + 2) + 0xc);
  }
  return uVar2;
}



// ===== 00b75c57 FUN_00b75c57

/* AI guess (low): Unk_Dispatch_00b75c57 - Calls three helpers, no strings
   AI guess (low): Unk_CallThreeHelpers_00b75c57 - Calls three helpers, no strings */

void FUN_00b75c57(undefined4 param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = Str16_Compare();
  if (iVar1 != 0) {
    iVar1 = WStr_AssignAlloc(&DAT_019872a0,param_1);
    if ((-1 < iVar1) && ((param_2 & 1) == 0)) {
      Sync_ApplyAllPending();
    }
  }
  return;
}



// ===== 00b75c8a FUN_00b75c8a

/* AI guess (low): Wrap_Call00b75c57 - Forwards parameter with zero to unidentified routine
   AI guess (low): Wrap_CallB75c57WithZero - Forwards parameter with zero to FUN_00b75c57 */

void FUN_00b75c8a(undefined4 param_1)

{
  FUN_00b75c57(param_1,0);
  return;
}



// ===== 00b75c98 FUN_00b75c98

/* AI guess (low): Get_GlobalXuiHandle - Returns global XUI handle value
   AI guess (low): Get_Global019872a0 - Returns global at DAT_019872a0 */

undefined4 FUN_00b75c98(void)

{
  return DAT_019872a0;
}



// ===== 00b75fc2 FUN_00b75fc2

/* AI guess (low): Get_DAT019872a4 - Returns global value
   AI guess (low): Get_Global019872a4 - Returns global at DAT_019872a4 */

undefined4 FUN_00b75fc2(void)

{
  return DAT_019872a4;
}



// ===== 00b765d4 FUN_00b765d4

/* AI guess (low): Dtor_ScalarDeletingB - Runs cleanup helper and frees when flag set
   AI guess (low): Dtor_NoOpAndMaybeFree - Calls no-op stub then frees when flagged */

void FUN_00b765d4(byte param_1)

{
  undefined4 in_ECX;
  
  Stub_NoOp6();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00b765ef FUN_00b765ef

/* AI guess (low): Obj_ProcessEvent - Processes event via helper
   AI guess (low): Dtor_NoOpAndMaybeFreeB - Calls no-op stub then frees when flagged */

void FUN_00b765ef(byte param_1)

{
  undefined4 in_ECX;
  
  NoOp_Stub4();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00b76665 FUN_00b76665

/* AI guess (low): Holder_ReleaseAfterCall - calls helper then releases member
   AI guess (low): Obj_ReleaseMember4AfterB8d1eb - Calls B8d1eb then releases member at +4 */

void FUN_00b76665(void)

{
  int in_ECX;
  
  Class_ResetHandleState();
  SafeFree_Object(*(undefined4 *)(-(uint)(in_ECX != 0) & in_ECX + 4U));
  return;
}



// ===== 00b7775c FUN_00b7775c

/* AI guess (low): Wrap_00b74c15 - Calls FUN_00b74c15 only
   AI guess (low): Wrap_CallB74c15 - Calls FUN_00b74c15 only */

void FUN_00b7775c(void)

{
  FUN_00b74c15();
  return;
}



// ===== 00b7b7b4 FUN_00b7b7b4

/* AI guess (low): Wrap_CallPairHelpers_00b7b7b4 - calls two helpers with parameters
   AI guess (low): Wrap_B74a8fAndInvoke - Calls B74a8f then invokes resource chain */

void FUN_00b7b7b4(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b74a8f(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00b7cd23 FUN_00b7cd23

/* AI guess (low): Wrap_b7c9db - Forwards to FUN_00b7c9db
   AI guess (low): Wrap_ResolveOrCreateEntry - Forwards to Ui_ResolveOrCreateEntry with flag 1 */

void FUN_00b7cd23(undefined4 param_1,undefined4 param_2)

{
  Ui_ResolveOrCreateEntry(param_1,param_2,1);
  return;
}



// ===== 00b7cdf1 FUN_00b7cdf1

/* AI guess (low): Wrap_Forward_b7cd35 - Forwards to FUN_00b7cd35
   AI guess (low): Wrap_OpenWithFlagsZero - Forwards to Obj_OpenWithFlagsAndInit with zero flags */

void FUN_00b7cdf1(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Obj_OpenWithFlagsAndInit(param_1,param_2,param_3,0);
  return;
}



// ===== 00b7df70 FUN_00b7df70

/* AI guess (low): Unk_Leaf_00b7df70 - Small leaf, no callees or strings
   AI guess (low): Get_Field0x34 - Returns field at offset 0x34 */

undefined4 FUN_00b7df70(int param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}



// ===== 00b800f2 FUN_00b800f2

/* AI guess (low): Thunk_ForwardB7def3 - wrapper with five arguments
   AI guess (low): Thunk_ForwardAnimInitCurveKeys - Forwards five arguments to Anim_InitCurveKeys */

void FUN_00b800f2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 in_ECX;
  
  Anim_InitCurveKeys(in_ECX,param_1,param_2,param_3,param_4,param_5);
  return;
}



// ===== 00b8019f FUN_00b8019f

/* AI guess (low): Xui_CallWithLookupHandle - Looks up handle then forwards to helper
   AI guess (low): Xui_InvokeAfterTypedInit - Initializes typed record, looks up handle, invokes
   chain */

void FUN_00b8019f(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Alloc_TypedRecord23_ZeroField();
  local_8 = param_2;
  puVar2 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00b801ce FUN_00b801ce

/* AI guess (low): Xui_FormatStringProperty - formats string property through helpers
   AI guess (low): Xui_FormatStringProperty - Initializes record, looks up handle, invokes formatter
    */

void FUN_00b801ce(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Alloc_TypedRecord19_ZeroPtr();
  local_8 = param_2;
  puVar2 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00b8027c FUN_00b8027c

/* AI guess (low): Lookup_GetValueWithFetch - Fetches value via helper, returns it
   AI guess (low): Lookup_GetValueWithFetch - Allocates zeroed value, invokes chain, returns it */

undefined4 FUN_00b8027c(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Wrap_AllocAndMemset(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// ===== 00b802a1 FUN_00b802a1

/* AI guess (low): Wrap_InitWithFlags1f - calls helper with flag 0x1f
   AI guess (low): Wrap_InitWithFlags1f - Allocates type 0x1f record, forwards to B7bdd2 */

void FUN_00b802a1(undefined4 param_1)

{
  undefined4 extraout_ECX;
  
  Class_InitTypedHandle(0x1f);
  Tree_RefcountWalkByHandle(param_1,extraout_ECX);
  return;
}



// ===== 00b802ca FUN_00b802ca

/* AI guess (low): Lookup_GetValueByHandle - resolves handle through helper and returns value
   AI guess (low): Lookup_GetValueByHandle - Initializes status record, resolves handle, returns
   value */

undefined4 FUN_00b802ca(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Alloc_TypedRecord7D2_Zeroed(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// ===== 00b802ef FUN_00b802ef

/* AI guess (low): Wrap_00b7ff23 - Forwards to helper, FUN_00b7adf4
   AI guess (low): Wrap_InvokeWithStatus - Initializes status block, invokes handle chain */

void FUN_00b802ef(undefined4 param_1)

{
  undefined1 local_28 [20];
  undefined1 local_14 [16];
  
  Alloc_TypedRecord7D6_Zeroed(local_14);
  Resource_InvokeChainForHandle(param_1,local_28);
  return;
}



// ===== 00b80385 FUN_00b80385

/* AI guess (low): Wrap_LookupStringResult - Looks up string and returns helper result
   AI guess (low): Wrap_LookupStringResult - Initializes record, invokes chain, returns result */

undefined4 FUN_00b80385(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Alloc_TypedRecord1B_Zeroed(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// ===== 00b803aa FUN_00b803aa

/* AI guess (low): Unk_ApplyParamForward - calls helper then reads result through handle
   AI guess (low): Obj_AllocZeroed0x1CAndInvoke - Allocates 0x1c zeroed object, invokes handle chain
    */

undefined4 FUN_00b803aa(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [24];
  undefined4 local_8;
  
  Obj_AllocZeroed0x1C(param_2);
  Resource_InvokeChainForHandle(param_1,local_20);
  return local_8;
}



// ===== 00b8099a FUN_00b8099a

/* AI guess (low): Global_GetValue_19885c4 - Returns global dword at DAT_019885c4
   AI guess (low): Get_Global019885c4 - Returns global dword at DAT_019885c4 */

undefined4 FUN_00b8099a(void)

{
  return DAT_019885c4;
}



// ===== 00b809bb FUN_00b809bb

/* AI guess (low): Wrap_CallWithFF - calls helper with fixed second argument 0xff
   AI guess (low): Wrap_RegisterSlotFF - Calls Xui_RegisterSlot with fixed 0xff */

void FUN_00b809bb(undefined4 param_1)

{
  Xui_RegisterSlot(param_1,0xff);
  return;
}



// ===== 00b80e1d FUN_00b80e1d

/* AI guess (low): Global_GetCachedValue_00b80e1d - Returns cached global value
   AI guess (low): Global_GetCachedValue - Returns cached global at DAT_01988578 */

undefined4 FUN_00b80e1d(void)

{
  return DAT_01988578;
}



// ===== 00b811e9 FUN_00b811e9

/* AI guess (low): Wrap_00b80311 - Forwards two args to helpers
   AI guess (low): Wrap_CopyFromMember16 - Looks up entry, forwards to Struct_CopyFromMember16 */

undefined4 FUN_00b811e9(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Struct_CopyFromMember16(param_2);
  }
  return uVar2;
}



// ===== 00b81211 FUN_00b81211

/* AI guess (low): Wrap_00b8938a - Forwards two args to helpers
   AI guess (low): Wrap_00b8938aForward - Looks up entry, forwards to FUN_00b8938a */

undefined4 FUN_00b81211(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Copy_Vec3FromField2c(param_2);
  }
  return uVar2;
}




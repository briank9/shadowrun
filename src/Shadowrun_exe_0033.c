// Ghidra decompile of Shadowrun.exe - chunk 33

// 007d1eb0  Quat_Slerp

/* AI name (high): Quaternion spherical interpolation with acos and sin */

void Quat_Slerp(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar7 = *param_2;
  fVar8 = param_2[1];
  fVar9 = param_2[2];
  fVar5 = param_2[3];
  fVar1 = *param_1;
  fVar6 = fVar7 * fVar1 + fVar8 * param_1[1] + fVar9 * param_1[2] + param_1[3] * fVar5;
  if (fVar6 < 0.0) {
    fVar6 = -0.0 - fVar6;
    fVar7 = -0.0 - fVar7;
    fVar8 = -0.0 - fVar8;
    fVar9 = -0.0 - fVar9;
    fVar5 = -0.0 - fVar5;
  }
  if (0.95 <= fVar6) {
    *in_ECX = (fVar7 - fVar1) * param_3 + fVar1;
    in_ECX[1] = (fVar8 - param_1[1]) * param_3 + param_1[1];
    in_ECX[2] = (fVar9 - param_1[2]) * param_3 + param_1[2];
    in_ECX[3] = (fVar5 - param_1[3]) * param_3 + param_1[3];
  }
  else {
    _CIacos();
    fVar4 = (float10)_CIsin();
    fVar3 = 1.0 / (float)fVar4;
    fVar4 = (float10)_CIsin();
    fVar6 = (float)fVar4;
    fVar4 = (float10)_CIsin();
    fVar2 = (float)fVar4;
    *in_ECX = fVar3 * (fVar6 * fVar7 + fVar2 * fVar1);
    in_ECX[1] = (fVar2 * param_1[1] + fVar6 * fVar8) * fVar3;
    in_ECX[2] = (fVar6 * fVar9 + param_1[2] * fVar2) * fVar3;
    in_ECX[3] = (fVar6 * fVar5 + param_1[3] * fVar2) * fVar3;
  }
  fVar7 = *in_ECX;
  fVar8 = in_ECX[1];
  fVar9 = in_ECX[2];
  fVar5 = SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9 + in_ECX[3] * in_ECX[3]);
  if (0.0001 < ABS(fVar5 - 0.0)) {
    fVar5 = 1.0 / fVar5;
    *in_ECX = fVar7 * fVar5;
    in_ECX[1] = fVar8 * fVar5;
    in_ECX[2] = fVar9 * fVar5;
    in_ECX[3] = in_ECX[3] * fVar5;
    return;
  }
  in_ECX[3] = 1.0;
  *in_ECX = 0.0;
  in_ECX[2] = 0.0;
  in_ECX[1] = 0.0;
  return;
}



// 007d22a0  Obj_CopyStateSnapshotPair

/* AI guess (low): Copy_StateSnapshotPair - copies two dwords from source and clears flag
   AI name (med): Copies two dwords from source and clears flag */

void Obj_CopyStateSnapshotPair(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x178) = *puVar1;
  *(undefined4 *)(in_ECX + 0x17c) = puVar1[1];
  *(undefined1 *)(in_ECX + 0x134) = 0;
  return;
}



// 007d22d0  Ai_PickNearbyTarget

/* AI name (med): Random candidate selection with distance threshold test */

undefined4 Ai_PickNearbyTarget(int param_1,int *param_2,int *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint3 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int in_ECX;
  int iVar15;
  
  iVar7 = *(int *)(in_ECX + 0x15c);
  uVar12 = *(uint *)(in_ECX + 0x60) & 0xffff;
  iVar15 = (&DAT_011e8cf0)[uVar12 * 2];
  if ((&DAT_011e8cf4)[uVar12 * 2] != *(int *)(in_ECX + 0x60)) {
    iVar15 = 0;
  }
  fVar1 = *(float *)(iVar15 + 0xb4);
  fVar2 = *(float *)(iVar15 + 0xb8);
  fVar3 = *(float *)(iVar15 + 0xbc);
  iVar15 = 3;
  do {
    uVar11 = Rand_NextWord();
    if (*(float *)(param_1 + 0x7e4) < (float)uVar11 * DAT_0126e4b8 * 100.0 + 0.0) {
      iVar14 = Rand_NextWord();
      iVar14 = iVar14 % (iVar7 + -1) + 1;
    }
    else {
      iVar14 = *(int *)(in_ECX + 0x604);
      iVar13 = Rand_NextWord();
      iVar14 = *(int *)(*(int *)(in_ECX + 0x600) + (iVar13 % iVar14) * 4);
    }
    if ((-1 < iVar14) && (iVar13 = *(int *)(*(int *)(in_ECX + 0x158) + iVar14 * 4), iVar13 != 0)) {
      fVar4 = *(float *)(iVar13 + 0xb8);
      fVar5 = *(float *)(iVar13 + 0xb4);
      fVar6 = *(float *)(iVar13 + 0xbc);
      if ((fVar2 + 0.5 <= fVar4) ||
         (fVar8 = fVar1 - fVar5, fVar9 = fVar2 - fVar4, fVar10 = fVar3 - fVar6,
         SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10) < 3.0)) {
        if (iVar14 == 0) {
          return 0;
        }
        *param_2 = iVar13;
        *param_3 = iVar14;
        *param_4 = fVar5;
        param_4[1] = fVar4;
        param_4[2] = fVar6;
        return 1;
      }
    }
    iVar15 = iVar15 + -1;
    if (iVar15 < 1) {
      return 0;
    }
  } while( true );
}



// 007d2500  Physics_ApplyRandomizedImpact

/* AI guess (low): Physics_ApplyRandomizedImpact - impact vectors with random jitter, scale factor
   AI name (med): Impact vectors with random jitter and scale factor */

void Physics_ApplyRandomizedImpact(float param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int in_ECX;
  float10 fVar5;
  float fVar6;
  int local_40;
  undefined1 local_3c [4];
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
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = (int)param_1;
  local_40 = 0;
  cVar4 = Ai_PickNearbyTarget(param_1,&param_1,&local_40,&local_18);
  if (cVar4 != '\0') {
    param_1 = 0.0;
    cVar4 = Ai_PickNearbyTarget(iVar1,local_3c,&param_1,&local_c);
    iVar3 = local_40;
    iVar2 = (int)param_1;
    if ((cVar4 != '\0') && ((float)local_40 != param_1)) {
      local_38 = *(undefined4 *)(iVar1 + 0x770);
      local_34 = *(undefined4 *)(iVar1 + 0x774);
      fVar5 = (float10)Math_LerpWithFactor(*(undefined4 *)(iVar1 + 0x7a8),
                                           *(undefined4 *)(iVar1 + 0x7ac));
      param_1 = (float)(fVar5 * (float10)0.5);
      local_2c = (local_8 + local_14) * 0.5;
      local_30 = (local_c + local_18) * 0.5;
      local_28 = (local_4 + local_10) * 0.5;
      fVar5 = (float10)Math_LerpRandom(0xbe4ccccd,0x3e4ccccd);
      local_24 = (float)fVar5;
      fVar5 = (float10)Math_LerpRandom(0xbe4ccccd,0x3e4ccccd);
      local_20 = (float)fVar5;
      fVar5 = (float10)Math_LerpRandom(0xbe4ccccd,0x3e4ccccd);
      local_1c = (float)fVar5;
      local_30 = local_30 + local_24;
      local_2c = local_20 + local_2c;
      local_28 = local_1c + local_28;
      Connect_ForwardIfValidObj(&local_38,in_ECX,iVar3,&local_18,0,0,&local_30,param_1);
      Connect_ForwardIfValidObj(&local_38,0,0,&local_30,in_ECX,iVar2,&local_c,param_1);
      fVar6 = *(float *)(iVar1 + 0x7bc) * 0.5 + *(float *)(in_ECX + 0x91c);
      *(float *)(in_ECX + 0x91c) = fVar6;
      if (*(float *)(iVar1 + 0x7c0) < fVar6) {
        fVar6 = *(float *)(iVar1 + 0x7c0);
      }
      *(float *)(in_ECX + 0x91c) = fVar6;
    }
  }
  return;
}



// 007d2750  Physics_UpdateBodyPose

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Physics_UpdateBodyPose - large float math on body transform state
   AI guess (low): Physics_UpdateBodyPose - Large float math on body transform state, purpose
   unclear
   AI name (med): Large float math on body transform state; flag parameter */

void Physics_UpdateBodyPose(int param_1,char param_2)

{
  code *pcVar1;
  float fVar2;
  char cVar3;
  uint3 uVar4;
  int iVar5;
  undefined4 uVar6;
  float *in_ECX;
  undefined4 unaff_EDI;
  int *piVar7;
  code *pcStack_190;
  float **ppfStack_18c;
  undefined4 uStack_188;
  float *pfStack_184;
  float *pfStack_180;
  float **ppfStack_17c;
  float **ppfStack_178;
  float *pfStack_174;
  float *pfStack_170;
  float **ppfStack_16c;
  float *local_168;
  undefined4 uStack_164;
  int local_148;
  float *local_144;
  float local_140;
  float local_13c;
  float *local_138;
  float *local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float *local_120;
  float *local_11c;
  float local_118;
  float local_114;
  float local_110;
  int local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  float local_b0 [9];
  float *local_8c;
  float local_88;
  float local_84;
  float local_80 [5];
  void *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [20];
  undefined4 uStack_3c;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e58aac;
  local_1c = ExceptionList;
  uStack_164 = DAT_01106d90 ^ (int)register0x00000010 - 0x160U;
  ExceptionList = &local_1c;
  local_e8 = *(float *)(param_1 + 0x770);
  local_e4 = *(undefined4 *)(param_1 + 0x774);
  local_134 = *(float **)(param_1 + 0x7a8);
  local_130 = *(float *)(param_1 + 0x7ac);
  local_168 = (float *)0x7d27b7;
  uVar4 = Rand_NextWord();
  local_168 = &local_12c;
  ppfStack_16c = &local_138;
  local_138 = (float *)0x0;
  local_108 = 0.0;
  local_134 = (float *)((local_130 - (float)local_134) * (float)uVar4 * DAT_0126e4b8 +
                       (float)local_134);
  pfStack_170 = &local_108;
  local_104 = *(float *)(param_1 + 0x7b0);
  pfStack_174 = (float *)param_1;
  ppfStack_178 = (float **)0x7d2835;
  cVar3 = Ai_PickNearbyTarget();
  if (cVar3 == '\0') {
    ExceptionList = local_1c;
    return;
  }
  if (*(char *)(in_ECX + 0x246) == '\0') {
LAB_007d288f:
    local_168 = (float *)0x7d2897;
    iVar5 = HandleTable_ResolveE();
    local_168 = (float *)0x0;
    ppfStack_16c = (float **)0x0;
    pfStack_170 = &local_f4;
    ppfStack_178 = (float **)0x7d28aa;
    pfStack_174 = (float *)iVar5;
    Transform_ComputeWorldPoints();
    local_f0 = local_f0 * 0.9;
    local_140 = local_f0;
    if (local_128 < local_f0) {
      local_140 = local_128;
    }
    local_f4 = local_12c - local_f4;
    local_140 = local_128 - local_140;
    local_ec = local_124 - local_ec;
    local_13c = 1.0 / SQRT(local_140 * local_140 + local_f4 * local_f4 + local_ec * local_ec);
    local_144 = (float *)(local_f4 * local_13c);
    local_140 = local_140 * local_13c;
    local_13c = local_ec * local_13c;
    local_168 = *(float **)(iVar5 + 0x7b4);
  }
  else {
    local_168 = (float *)0x7d284b;
    iVar5 = Rand_NextWord();
    if (0x4f < iVar5 % 100) goto LAB_007d288f;
    local_144 = (float *)in_ECX[0x243];
    local_140 = in_ECX[0x244];
    local_13c = in_ECX[0x245];
    local_168 = *(float **)(param_1 + 0x7b8);
  }
  ppfStack_16c = &local_144;
  pfStack_170 = DAT_01942e48;
  pfStack_174 = (float *)0x7d29d9;
  Rand_DirectionInCone();
  if ((_DAT_01279958 & 1) == 0) {
    _DAT_01279958 = _DAT_01279958 | 1;
    DAT_0127994c = 0.0;
    DAT_01279950 = 1.0;
    DAT_01279954 = 0.0;
  }
  if (0.0 <= (float)local_144 * DAT_0127994c + DAT_01279950 * local_140 + local_13c * DAT_01279954)
  {
    if (param_2 == '\0') {
      local_168 = (float *)0x7d2a5e;
      iVar5 = Rand_NextWord();
      if (4 < iVar5 % 10) goto LAB_007d2a86;
    }
    local_140 = local_140 * -1.0;
  }
LAB_007d2a86:
  local_11c = (float *)((float)local_144 * local_104 + local_12c);
  local_118 = local_140 * local_104 + local_128;
  local_114 = local_13c * local_104 + local_124;
  local_120 = (float *)0xffffffff;
  if ((_DAT_01279958 & 1) == 0) {
    _DAT_01279958 = _DAT_01279958 | 1;
    DAT_0127994c = 0.0;
    DAT_01279950 = 1.0;
    DAT_01279954 = 0.0;
  }
  pfStack_184 = (float *)(uint)*(ushort *)(in_ECX + 1);
  local_168 = &local_110;
  ppfStack_16c = &local_120;
  pfStack_170 = &local_100;
  pfStack_174 = (float *)&local_10c;
  ppfStack_17c = &local_11c;
  pfStack_180 = &local_12c;
  local_100 = DAT_0127994c;
  local_fc = DAT_01279950;
  uStack_188 = 2;
  local_f8 = DAT_01279954;
  local_110 = 8.26766e-44;
  ppfStack_18c = (float **)0x7d2b9e;
  ppfStack_178 = ppfStack_17c;
  cVar3 = Physics_RayCastClosest();
  if (cVar3 == '\0') {
    *(undefined1 *)(in_ECX + 0x246) = 0;
  }
  else if (0.25 < ((float)local_11c - local_12c) * ((float)local_11c - local_12c) +
                  (local_118 - local_128) * (local_118 - local_128) +
                  (local_114 - local_124) * (local_114 - local_124)) {
    local_168 = (float *)0x7d2c36;
    local_168 = (float *)GetEpsilonVec3_Init();
    ppfStack_16c = (float **)0x7d2c3c;
    ppfStack_16c = (float **)Singleton_GetList();
    pfStack_170 = (float *)0x7d2c46;
    cVar3 = Vec3_NearEqual();
    if (cVar3 == '\0') {
      *(undefined1 *)(in_ECX + 0x246) = 1;
      in_ECX[0x243] = (float)local_144;
      in_ECX[0x244] = local_140;
      in_ECX[0x245] = local_13c;
      local_148 = 0;
      if (local_10c != 0) {
        local_168 = DAT_01959f38;
        ppfStack_16c = (float **)0x7d2ca0;
        cVar3 = Tree_IsAncestorOf();
        if ((cVar3 != '\0') && (local_148 = local_10c, local_10c != 0)) {
          if ((int)local_120 < 0) {
            ExceptionList = local_1c;
            return;
          }
          if (*(int *)(local_10c + 0x15c) <= (int)local_120) {
            ExceptionList = local_1c;
            return;
          }
        }
      }
      local_168 = local_134;
      ppfStack_16c = &local_11c;
      ppfStack_178 = (float **)&local_12c;
      ppfStack_17c = (float **)local_138;
      pfStack_184 = &local_e8;
      uStack_188 = 0x7d2cff;
      pfStack_180 = in_ECX;
      pfStack_174 = (float *)local_148;
      pfStack_170 = local_120;
      Connect_ForwardIfValidObj();
      fVar2 = *(float *)(param_1 + 0x7bc) + in_ECX[0x247];
      in_ECX[0x247] = fVar2;
      if (*(float *)(param_1 + 0x7c0) < fVar2) {
        fVar2 = *(float *)(param_1 + 0x7c0);
      }
      local_138 = (float *)(param_1 + 0x798);
      local_168 = (float *)&DAT_01277b08;
      in_ECX[0x247] = fVar2;
      ppfStack_16c = (float **)0x7d2d59;
      cVar3 = Pair_CompareNotEqual();
      if (cVar3 != '\0') {
        iVar5 = 0;
        if ((local_120 != (float *)0xffffffff) && (local_148 != 0)) {
          iVar5 = *(int *)(*(int *)(local_148 + 0x158) + (int)local_120 * 4);
        }
        local_168 = (float *)0x0;
        local_b0[1] = 0.0;
        local_b0[2] = 0.0;
        local_b0[3] = 0.0;
        local_b0[5] = 0.0;
        local_b0[6] = 0.0;
        local_b0[7] = 0.0;
        ppfStack_16c = (float **)0x2;
        local_8c = local_11c;
        pfStack_170 = (float *)0x1;
        pfStack_174 = &local_100;
        local_88 = local_118;
        local_b0[0] = 1.0;
        local_b0[4] = 1.0;
        local_b0[8] = 1.0;
        local_84 = local_114;
        ppfStack_178 = (float **)0x7d2e1e;
        Matrix_BuildOrthonormalFrame();
        local_168 = (float *)0x100;
        ppfStack_16c = (float **)0x7d2e28;
        local_134 = (float *)std::bad_alloc::ctor_dtor();
        piVar7 = (int *)0x0;
        local_14 = 0;
        if (local_134 != (float *)0x0) {
          local_168 = (float *)Entity_CloneFromTemplate;
          ppfStack_16c = (float **)0x0;
          pfStack_170 = (float *)0x0;
          pfStack_174 = local_b0;
          ppfStack_178 = (float **)0x0;
          ppfStack_17c = (float **)0x3;
          pfStack_180 = &local_110;
          pfStack_184 = local_138;
          uStack_188 = 0x7d2e5f;
          piVar7 = (int *)sr::OrderFormsrEvent::ctor_dtor();
        }
        local_168 = local_80;
        local_14 = 0xffffffff;
        local_80[0] = 1.0;
        local_80[1] = 0.0;
        local_80[2] = 0.0;
        local_80[3] = 0.0;
        local_80[4] = 1.0;
        local_6c = (void *)0x0;
        local_68 = 0;
        local_64 = 0;
        local_60 = 0x3f800000;
        local_5c = 0;
        local_58 = 0;
        local_54 = 0;
        ppfStack_16c = (float **)0x7d2efc;
        CopyStruct48_Assign();
        local_134 = (float *)*piVar7;
        local_168 = (float *)(-(uint)(iVar5 != 0) & (uint)local_50);
        ppfStack_16c = (float **)0x1;
        pfStack_170 = (float *)0x0;
        pfStack_174 = (float *)0x0;
        ppfStack_17c = (float **)0x0;
        pfStack_184 = (float *)local_148;
        uStack_188 = 0x7d2f2d;
        ppfStack_178 = (float **)iVar5;
        uStack_188 = (**(code **)((int)*in_ECX + 0x98))();
        ppfStack_18c = (float **)0x7d2f39;
        (**(code **)((int)local_134 + 0x18))();
        pcVar1 = *(code **)(*piVar7 + 0x24);
        ppfStack_18c = &local_168;
        piVar7[0x21] = (int)in_ECX[0x20];
        pcStack_190 = (code *)0x7d2f53;
        (*pcVar1)();
        pcStack_190 = (code *)0x7d2f5c;
        (**(code **)(*piVar7 + 8))();
        pcStack_190 = (code *)0x0;
        local_104 = 0.0;
        local_100 = 0.0;
        local_fc = 0.0;
        local_f4 = 0.0;
        local_f0 = 0.0;
        local_ec = 0.0;
        pfStack_170 = (float *)0x2f;
        local_108 = 1.0;
        local_f8 = 1.0;
        local_e8 = 1.0;
        Matrix_BuildOrthonormalFrame(&ppfStack_16c,1,2);
        pcStack_190 = (code *)0x100;
        iVar5 = std::bad_alloc::ctor_dtor();
        uStack_3c = 1;
        if (iVar5 == 0) {
          piVar7 = (int *)0x0;
        }
        else {
          pcStack_190 = Entity_CloneFromTemplate;
          piVar7 = (int *)sr::OrderFormsrEvent::ctor_dtor(unaff_EDI,&pfStack_170,3,0,&local_108,0,0)
          ;
        }
        iVar5 = *piVar7;
        pcStack_190 = (code *)0x0;
        uStack_3c = 0xffffffff;
        uVar6 = (**(code **)((int)*in_ECX + 0x98))();
        (**(code **)(iVar5 + 0x18))(uVar6);
        pcVar1 = *(code **)(*piVar7 + 0x24);
        piVar7[0x21] = (int)in_ECX[0x20];
        (*pcVar1)(&pcStack_190);
        (**(code **)(*piVar7 + 8))();
        ExceptionList = local_6c;
        return;
      }
    }
  }
  ExceptionList = local_1c;
  return;
}



// 007d30f0  Handle_CopyFieldIfValid

/* AI name (med): Copies field 0x7c0 from handle target, else default */

void Handle_CopyFieldIfValid(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    *(undefined4 *)(in_ECX + 0x91c) = *(undefined4 *)((&DAT_011e8cf0)[uVar1 * 2] + 0x7c0);
    return;
  }
  *(undefined4 *)(in_ECX + 0x91c) = uRam000007c0;
  return;
}



// 007d3160  Actor_TickTimersAndStats

/* AI guess (low): Actor_TickTimersAndStats - Updates timers and stat values per frame
   AI name (med): Updates timers and stat values per frame */

void Actor_TickTimersAndStats(int param_1,float param_2)

{
  int iVar1;
  int *in_ECX;
  float10 fVar2;
  float fVar3;
  float fStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (*(char *)((int)in_ECX + 0x989) == '\0') {
    return;
  }
  if ((*(int *)(param_1 + 0x770) == DAT_01277b08) && (*(int *)(param_1 + 0x774) == DAT_01277b0c)) {
    return;
  }
  fVar3 = (float)in_ECX[0x247] - *(float *)(param_1 + 0x7c4) * param_2;
  in_ECX[0x247] = (int)fVar3;
  if (fVar3 < 0.0) {
    fVar3 = 0.0;
  }
  in_ECX[0x247] = (int)fVar3;
  fVar3 = (float)in_ECX[0x242];
  in_ECX[0x242] = (int)(fVar3 - param_2);
  if (0.0 < fVar3 - param_2) goto LAB_007d3281;
  iVar1 = (**(code **)(*in_ECX + 0x1a4))();
  iVar1 = *(int *)(iVar1 + 100);
  fVar2 = (float10)Math_LerpWithFactor(*(undefined4 *)(param_1 + 0x7a0),
                                       *(undefined4 *)(param_1 + 0x7a4));
  fStack_28 = (float)fVar2;
  uStack_24 = 0;
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x34) != 0x33)) {
    iVar1 = Rand_NextWord();
    if (iVar1 % 10 < 5) goto LAB_007d3266;
    Physics_ApplyRandomizedImpact(param_1,0);
  }
  else {
    fStack_28 = fStack_28 * 0.5;
    uStack_24 = 1;
LAB_007d3266:
    Physics_UpdateBodyPose(param_1,uStack_24);
  }
  in_ECX[0x242] = (int)fStack_28;
LAB_007d3281:
  iVar1 = Table_LookupValueById_00555b70();
  if (iVar1 != 0) {
    fStack_14 = (float)in_ECX[0x247];
    fVar3 = 0.0;
    if (0.0 < fStack_14) {
      if ((fStack_14 < 0.0) || (fVar3 = 1.0, 1.0 < fStack_14)) {
        fStack_14 = fVar3;
      }
      fStack_20 = fStack_14 * *(float *)(param_1 + 2000);
      fStack_1c = *(float *)(param_1 + 0x7d4) * fStack_14;
      fStack_18 = *(float *)(param_1 + 0x7d8) * fStack_14;
      fStack_14 = *(float *)(param_1 + 0x7dc) * fStack_14;
      SetVec4AtOffset180(&fStack_20);
      Obj_SetFlagsNotify(0x400);
      return;
    }
    Obj_ClearFlagsAndNotify(0x400);
  }
  return;
}



// 007d3390  Hud_RefreshOverlayState

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Hud_RefreshOverlayState - updates overlay when tracked values changed
   AI name (med): Updates overlay object when tracked values change */

void Hud_RefreshOverlayState(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined1 local_40 [40];
  float fStack_18;
  
  if (0.0 < *(float *)(in_ECX + 0x91c)) {
    iVar1 = HandleTable_ResolveE();
    if (0.0 < *(float *)(iVar1 + 0x7e0)) {
      if ((_DAT_01279ac0 & 1) == 0) {
        _DAT_01279ac0 = _DAT_01279ac0 | 1;
        DAT_01279ab0 = 0.0;
        DAT_01279ab4 = 0.0;
        DAT_01279ab8 = 0.0;
        DAT_01279abc = 1.0;
      }
      if ((((*(float *)(iVar1 + 2000) != DAT_01279ab0) ||
           (*(float *)(iVar1 + 0x7d4) != DAT_01279ab4)) ||
          (*(float *)(iVar1 + 0x7d8) != DAT_01279ab8)) ||
         (*(float *)(iVar1 + 0x7dc) != DAT_01279abc)) {
        piVar2 = (int *)Table_LookupValueById_00555b70();
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)(**(code **)(*DAT_012799ac + 0x44))(6);
          uVar3 = Singleton_GetHolder();
          SetVec4AtOffset180(uVar3);
          iVar1 = *(int *)(iVar1 + 0x7e0);
          piVar2[0x67] = iVar1;
          piVar2[0x6b] = iVar1;
          Range_ComputeInvSpans();
          Geom_BuildArcMatrices(1);
          *(int *)(in_ECX + 0x920) = piVar2[1];
        }
        Obj_CopyPositionAndUpdateRot(local_40);
        fStack_18 = fStack_18 - 1.0;
        Obj_SetMatrix3x4FromArray(local_40);
        (**(code **)(*piVar2 + 0x5c))(0xffffffff);
      }
    }
  }
  return;
}



// 007d3530  Physics_ClosestContactQuery

/* AI name (med): Collision query with closest contact collector */

undefined4
Physics_ClosestContactQuery(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar6 = param_1;
  cVar2 = Obj_IsValueBelowThreshold(param_1);
  if (cVar2 != '\0') {
    return 0;
  }
  iVar4 = Handle_ResolveObject();
  local_c = *(undefined4 *)(iVar4 + 0xb4);
  local_8 = *(undefined4 *)(iVar4 + 0xb8);
  local_4 = *(undefined4 *)(iVar4 + 0xbc);
  uVar5 = Table_GetEntryPtrByKey_005bb620();
  cVar2 = param_4;
  uVar1 = param_3;
  param_1 = 0;
  cVar3 = hkSimpleClosestContactCollector::ctor_dtor(uVar5,param_3,&param_1,param_4 == '\0');
  if (cVar3 == '\0') {
    return 0;
  }
  if (cVar2 == '\0') {
    uVar6 = Pool_FindNearestSqrt(uVar6,param_2,&local_c,uVar1);
    return uVar6;
  }
  return 1;
}



// 007d35f0  Havok::hk_007d35f0

undefined1 Havok::hk_007d35f0(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    iVar1 = HandleTable_Lookup();
    if (iVar1 != 0) {
      iVar1 = Table_LookupIdValue_5();
      return *(undefined1 *)(iVar1 + 0x344);
    }
  }
  return 0;
}



// 007d3620  sr::Biped::vfAA

undefined4 sr::Biped::vfAA(float param_1,float param_2,float param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  int *in_ECX;
  float unaff_retaddr;
  float local_8;
  float local_4;
  
  iVar2 = (int)param_1;
  if (*(char *)((int)param_1 + 0x89) != '\0') {
    if ((char)in_ECX[0xa2] == '\0') {
      param_1 = (float)(~in_ECX[0xa1] & in_ECX[0xa6] | ~in_ECX[0xa6] & in_ECX[0xa1]);
    }
    else {
      Ordinal_5020(in_ECX[0xa4],in_ECX[0xa5],&local_8);
      param_1 = local_8;
    }
    if ((char)in_ECX[0xa8] == '\0') {
      local_4 = (float)(~in_ECX[0xa7] & in_ECX[0xac] | ~in_ECX[0xac] & in_ECX[0xa7]);
    }
    else {
      Ordinal_5020(in_ECX[0xaa],in_ECX[0xab],&local_4);
    }
    fVar3 = param_2;
    if (param_1 < local_4) {
      param_1 = 0.0;
      if (param_3 <= 0.0) {
        param_1 = *(float *)((int)param_2 + 0x28);
      }
      else {
        cVar4 = (**(code **)(*in_ECX + 0x2c0))(param_3,0,0);
        iVar1 = DAT_01279074;
        if (cVar4 != '\0') {
          param_1 = *(float *)((int)fVar3 + 0x28);
          cVar4 = Obj_IsActiveOrGlobalFlag();
          if ((cVar4 != '\0') || (*(char *)(iVar1 + 0x10d) != '\0')) {
            *(undefined1 *)((int)in_ECX + 0x339) = 1;
          }
        }
      }
      cVar4 = Class_CheckThresholdActive(iVar2);
      if (cVar4 == '\0') {
        return 0;
      }
      if ((char)in_ECX[0xa2] == '\0') {
        param_3 = (float)(~in_ECX[0xa1] & in_ECX[0xa6] | ~in_ECX[0xa6] & in_ECX[0xa1]);
      }
      else {
        Ordinal_5020(in_ECX[0xa4],in_ECX[0xa5],&param_3);
      }
      if ((char)in_ECX[0xa8] == '\0') {
        param_2 = (float)(~in_ECX[0xa7] & in_ECX[0xac] | ~in_ECX[0xac] & in_ECX[0xa7]);
      }
      else {
        Ordinal_5020(in_ECX[0xaa],in_ECX[0xab],&param_2);
      }
      if (param_2 < param_3 + param_1) {
        param_1 = param_2 - param_3;
      }
      (**(code **)(*in_ECX + 0x220))(fVar3,-0.0 - param_1);
      if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
        param_1 = param_1 + local_4;
      }
      if (unaff_retaddr < param_1) {
        param_1 = unaff_retaddr;
      }
      if ((char)in_ECX[0xa2] == '\0') {
        in_ECX[0xa6] = ~in_ECX[0xa1] & (uint)param_1 | ~(uint)param_1 & in_ECX[0xa1];
        return 1;
      }
      Ordinal_5021(in_ECX[0xa4],in_ECX[0xa5],param_1);
      return 1;
    }
  }
  return 0;
}



// 007d3900  sr::Biped::vfBA

void sr::Biped::vfBA(uint param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x92c) == '\0') {
    *(uint *)(in_ECX + 0x93c) =
         ~*(uint *)(in_ECX + 0x928) & param_1 | ~param_1 & *(uint *)(in_ECX + 0x928);
    return;
  }
  Ordinal_5021(*(undefined4 *)(in_ECX + 0x934),*(undefined4 *)(in_ECX + 0x938),param_1);
  return;
}



// 007d3950  sr::Biped::vf7B_dup

undefined4 sr::Biped::vf7B_dup(int param_1)

{
  if (param_1 == 0) {
    param_1 = HandleTable_ResolveE();
  }
  if (0.0 < *(float *)(param_1 + 0x674)) {
    return 1;
  }
  return 0;
}



// 007d3980  Player_IsActiveFlag

/* AI guess (low): Player_IsActiveFlag - checks positive field threshold
   AI name (med): Returns true when field 0x6A8 is positive */

undefined4 Player_IsActiveFlag(int param_1)

{
  if (param_1 == 0) {
    param_1 = HandleTable_ResolveE();
  }
  if (0.0 < *(float *)(param_1 + 0x6a8)) {
    return 1;
  }
  return 0;
}



// 007d39b0  sr::Biped::vf7E

float10 sr::Biped::vf7E(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  if (1.0 <= *(float *)(in_ECX + 0x984)) {
    return (float10)1;
  }
  return (float10)((1.0 - *(float *)(in_ECX + 0x8a0)) * *(float *)(iVar2 + 0x680) +
                  *(float *)(iVar2 + 0x67c) * *(float *)(in_ECX + 0x8a0));
}



// 007d3a40  sr::Biped::vf80

float10 sr::Biped::vf80(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  if (1.0 <= *(float *)(in_ECX + 0x984)) {
    return (float10)1;
  }
  return (float10)((1.0 - *(float *)(in_ECX + 0x8ac)) * *(float *)(iVar2 + 0x6b4) +
                  *(float *)(iVar2 + 0x6b0) * *(float *)(in_ECX + 0x8ac));
}



// 007d3ad0  sr::Biped::vf5E

void sr::Biped::vf5E(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar3 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2] != in_ECX[7]) {
    iVar3 = 0;
  }
  fVar1 = (float)in_ECX[0x228];
  fVar2 = 1.0 - fVar1;
  local_20 = (float)in_ECX[0x3c] * fVar2 + *(float *)(iVar3 + 0x4b0) * fVar1;
  local_1c = (float)in_ECX[0x3d] * fVar2 + *(float *)(iVar3 + 0x4b4) * fVar1;
  local_18 = (float)in_ECX[0x3e] * fVar2 + *(float *)(iVar3 + 0x4b8) * fVar1;
  local_14 = (float)in_ECX[0x3f] * fVar2 + *(float *)(iVar3 + 0x4bc) * fVar1;
  (**(code **)(*in_ECX + 0x174))(&local_20);
  return;
}



// 007d3c20  sr::Biped::vf82

void sr::Biped::vf82(float param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int *in_ECX;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (0.0001 < ABS((float)in_ECX[0x228] - param_1)) {
    iVar4 = HandleTable_ResolveE();
    if ((float)in_ECX[0x226] <= 0.0) {
      if (param_1 <= (float)in_ECX[0x228]) {
        std::bad_alloc::ctor_dtor(iVar4 + 0x488);
        iVar2 = *(int *)(iVar4 + 0x698);
      }
      else {
        std::bad_alloc::ctor_dtor(iVar4 + 0x480);
        iVar2 = *(int *)(iVar4 + 0x694);
      }
      in_ECX[0x226] = iVar2;
    }
    in_ECX[0x229] = (int)param_1;
    fVar1 = (float)in_ECX[0x228];
    fVar3 = 1.0 - fVar1;
    local_20 = (float)in_ECX[0x3c] * fVar3 + *(float *)(iVar4 + 0x4b0) * fVar1;
    local_1c = (float)in_ECX[0x3d] * fVar3 + *(float *)(iVar4 + 0x4b4) * fVar1;
    local_18 = (float)in_ECX[0x3e] * fVar3 + *(float *)(iVar4 + 0x4b8) * fVar1;
    local_14 = (float)in_ECX[0x3f] * fVar3 + *(float *)(iVar4 + 0x4bc) * fVar1;
    (**(code **)(*in_ECX + 0x174))(&local_20);
  }
  return;
}



// 007d3de0  Class_UpdateDecayTimers

/* AI name (med): updates two decaying timers from object config */

void Class_UpdateDecayTimers(float param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  float fVar4;
  float fVar5;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar3 = 0;
  }
  iVar2 = iVar3;
  if (iVar3 == 0) {
    iVar2 = HandleTable_ResolveE();
  }
  if (0.0 < *(float *)(iVar2 + 0x6a8)) {
    if ((*(float *)(in_ECX + 0x8a8) <= 0.0) && (0.0 < *(float *)(in_ECX + 0x8ac))) {
      fVar5 = *(float *)(in_ECX + 0x8ac) - *(float *)(iVar3 + 0x6a8) * param_1;
      *(float *)(in_ECX + 0x8ac) = fVar5;
      if (0.0 <= fVar5) {
        if (1.0 < fVar5) {
          fVar5 = 1.0;
        }
      }
      else {
        fVar5 = 0.0;
      }
      *(float *)(in_ECX + 0x8ac) = fVar5;
    }
    *(float *)(in_ECX + 0x8a8) = *(float *)(in_ECX + 0x8a8) - param_1;
  }
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    fVar5 = *(float *)(in_ECX + 0x8a4);
    fVar4 = *(float *)(in_ECX + 0x8a0);
    if (fVar5 <= fVar4) {
      *(float *)(in_ECX + 0x8a0) = (fVar5 - fVar4) * 0.1 + fVar4;
    }
    else {
      *(float *)(in_ECX + 0x8a0) = fVar5;
    }
  }
  else {
    if (1.0 <= *(float *)(in_ECX + 0x984)) {
      return;
    }
    iVar2 = iVar3;
    if (iVar3 == 0) {
      iVar2 = HandleTable_ResolveE();
    }
    if (0.0 < *(float *)(iVar2 + 0x674)) {
      if ((*(float *)(in_ECX + 0x89c) <= 0.0) && (0.0 < *(float *)(in_ECX + 0x8a0))) {
        fVar5 = *(float *)(in_ECX + 0x8a0) - *(float *)(iVar3 + 0x674) * param_1;
        *(float *)(in_ECX + 0x8a0) = fVar5;
        fVar4 = 0.0;
        if (0.0 <= fVar5) {
          if (fVar5 <= 1.0) {
            fVar4 = fVar5;
          }
          else {
            fVar4 = 1.0;
          }
        }
        *(float *)(in_ECX + 0x8a0) = fVar4;
        Anim_LerpAndApplyVec4(iVar3);
        if (*(float *)(in_ECX + 0x898) <= 0.0) {
          std::bad_alloc::ctor_dtor(iVar3 + 0x488);
          *(undefined4 *)(in_ECX + 0x898) = *(undefined4 *)(iVar3 + 0x698);
        }
      }
      *(float *)(in_ECX + 0x89c) = *(float *)(in_ECX + 0x89c) - param_1;
    }
  }
  *(float *)(in_ECX + 0x898) = *(float *)(in_ECX + 0x898) - param_1;
  return;
}



// 007d4050  Camera_UpdateScaledDistance

/* AI guess (low): Camera_UpdateScaledDistance - computes scale from float and forwards
   AI name (med): Computes scale from float field and forwards */

void Camera_UpdateScaledDistance(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 unaff_EDI;
  float10 fVar2;
  
  iVar1 = param_1;
  if (param_1 == 0) {
    iVar1 = HandleTable_ResolveE();
  }
  if (0.0 < *(float *)(iVar1 + 0x674)) {
    Handle_ResolveObject();
    if (1.0 <= *(float *)(in_ECX + 0x984)) {
      Class_SetPairAt28C(0,0);
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x6a4) + 0x2c))(*(undefined4 *)(in_ECX + 0x8a0));
    fVar2 = (float10)(**(code **)(**(int **)(param_1 + 0x6a0) + 0x2c))
                               (*(undefined4 *)(in_ECX + 0x8a0));
    Class_SetPairAt28C(unaff_EDI,(float)fVar2);
  }
  return;
}



// 007d4110  sr::Biped::vfAB

int sr::Biped::vfAB(void)

{
  uint uVar1;
  int iVar2;
  uint3 uVar3;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  uVar3 = (uint3)((uint)iVar2 >> 8);
  if (0.0 < *(float *)(iVar2 + 0x660)) {
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}



// 007d4170  sr::Biped::vfB6

float10 sr::Biped::vfB6(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return (float10)*(float *)((&DAT_011e8cf0)[uVar1 * 2] + 0x660);
  }
  return (float10)fRam00000660;
}



// 007d41d0  sr::Biped::vfB7

float10 sr::Biped::vfB7(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar1 * 2];
  local_4 = (&DAT_011e8cf4)[uVar1 * 2];
  if (local_4 == *(int *)(in_ECX + 0x1c)) {
    iVar2 = local_8;
  }
  else {
    iVar2 = 0;
  }
  if (*(char *)(in_ECX + 0x944) == '\0') {
    return (float10)(int)(*(int *)(iVar2 + 0x65c) -
                         (~*(uint *)(in_ECX + 0x940) & *(uint *)(in_ECX + 0x954) |
                         ~*(uint *)(in_ECX + 0x954) & *(uint *)(in_ECX + 0x940)));
  }
  Ordinal_5020(*(undefined4 *)(in_ECX + 0x94c),*(undefined4 *)(in_ECX + 0x950));
  return (float10)(*(int *)(iVar2 + 0x65c) - (int)local_c);
}



// 007d4280  sr::Biped::vf85

float10 sr::Biped::vf85(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    return (float10)*(int *)((&DAT_011e8cf0)[uVar1 * 2] + 0x65c);
  }
  return (float10)iRam0000065c;
}



// 007d42e0  sr::Biped::vfAE

undefined4 sr::Biped::vfAE(float param_1,char param_2)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  float fVar3;
  float fVar4;
  float local_14;
  uint local_10;
  uint uStack_c;
  int local_8;
  int local_4;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar1 * 2];
  local_4 = (&DAT_011e8cf4)[uVar1 * 2];
  if (local_4 == *(int *)(in_ECX + 0x1c)) {
    iVar2 = local_8;
  }
  else {
    iVar2 = 0;
  }
  if (*(char *)(in_ECX + 0x92c) == '\0') {
    local_14 = (float)(~*(uint *)(in_ECX + 0x928) & *(uint *)(in_ECX + 0x93c) |
                      ~*(uint *)(in_ECX + 0x93c) & *(uint *)(in_ECX + 0x928));
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x934),*(undefined4 *)(in_ECX + 0x938),&local_14);
  }
  if (*(char *)(in_ECX + 0x944) == '\0') {
    local_10 = ~*(uint *)(in_ECX + 0x940) & *(uint *)(in_ECX + 0x954) |
               ~*(uint *)(in_ECX + 0x954) & *(uint *)(in_ECX + 0x940);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x94c),*(undefined4 *)(in_ECX + 0x950),&local_10);
  }
  if (*(char *)(in_ECX + 0x95c) == '\0') {
    uStack_c = ~*(uint *)(in_ECX + 0x958) & *(uint *)(in_ECX + 0x96c) |
               ~*(uint *)(in_ECX + 0x96c) & *(uint *)(in_ECX + 0x958);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x964),*(undefined4 *)(in_ECX + 0x968),&uStack_c);
  }
  iVar2 = (*(int *)(iVar2 + 0x65c) - uStack_c) - local_10;
  fVar4 = (float)iVar2;
  if (local_14 < (float)iVar2) {
    if ((((param_2 != '\0') || (fVar3 = local_14, *(float *)(in_ECX + 0x970) <= 0.0)) &&
        (fVar3 = local_14 + param_1, fVar4 < local_14 + param_1)) && (fVar3 = fVar4, fVar4 < 0.0)) {
      fVar3 = 0.0;
    }
    if (*(char *)(in_ECX + 0x92c) == '\0') {
      *(uint *)(in_ECX + 0x93c) =
           ~*(uint *)(in_ECX + 0x928) & (uint)fVar3 | ~(uint)fVar3 & *(uint *)(in_ECX + 0x928);
      return 1;
    }
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x934),*(undefined4 *)(in_ECX + 0x938),fVar3);
    return 1;
  }
  return 0;
}



// 007d44c0  sr::Biped::vfAC

undefined4 sr::Biped::vfAC(float *param_1)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  float local_14;
  uint local_10;
  uint uStack_c;
  int local_8;
  int local_4;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar1 * 2];
  local_4 = (&DAT_011e8cf4)[uVar1 * 2];
  if (local_4 == *(int *)(in_ECX + 0x1c)) {
    iVar2 = local_8;
  }
  else {
    iVar2 = 0;
  }
  if (*(char *)(in_ECX + 0x92c) == '\0') {
    local_14 = (float)(~*(uint *)(in_ECX + 0x928) & *(uint *)(in_ECX + 0x93c) |
                      ~*(uint *)(in_ECX + 0x93c) & *(uint *)(in_ECX + 0x928));
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x934),*(undefined4 *)(in_ECX + 0x938),&local_14);
  }
  if (*(char *)(in_ECX + 0x944) == '\0') {
    local_10 = ~*(uint *)(in_ECX + 0x940) & *(uint *)(in_ECX + 0x954) |
               ~*(uint *)(in_ECX + 0x954) & *(uint *)(in_ECX + 0x940);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x94c),*(undefined4 *)(in_ECX + 0x950),&local_10);
  }
  if (*(char *)(in_ECX + 0x95c) == '\0') {
    uStack_c = ~*(uint *)(in_ECX + 0x958) & *(uint *)(in_ECX + 0x96c) |
               ~*(uint *)(in_ECX + 0x96c) & *(uint *)(in_ECX + 0x958);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x964),*(undefined4 *)(in_ECX + 0x968),&uStack_c);
  }
  if (param_1 != (float *)0x0) {
    *param_1 = (float)(int)((*(int *)(iVar2 + 0x65c) - uStack_c) - local_10) - local_14;
  }
  if (local_14 < (float)(int)((*(int *)(iVar2 + 0x65c) - uStack_c) - local_10)) {
    return 0;
  }
  return 1;
}



// 007d4630  sr::Biped::vfAF

undefined4 sr::Biped::vfAF(float param_1)

{
  int iVar1;
  float in_ECX;
  float local_4;
  
  local_4 = in_ECX;
  iVar1 = Table_GetEntryIfValidB();
  if (iVar1 != 0) {
    if (*(char *)((int)in_ECX + 0x92c) == '\0') {
      local_4 = (float)(~*(uint *)((int)in_ECX + 0x928) & *(uint *)((int)in_ECX + 0x93c) |
                       ~*(uint *)((int)in_ECX + 0x93c) & *(uint *)((int)in_ECX + 0x928));
    }
    else {
      Ordinal_5020(*(undefined4 *)((int)in_ECX + 0x934),*(undefined4 *)((int)in_ECX + 0x938),
                   &local_4);
    }
    if (local_4 - param_1 < 0.0) {
      return 0;
    }
  }
  return 1;
}



// 007d46b0  sr::Biped::vfB0

undefined1 sr::Biped::vfB0(float param_1,char param_2,char param_3)

{
  uint uVar1;
  int in_ECX;
  undefined1 uVar2;
  int iVar3;
  float local_c;
  int local_8;
  int local_4;
  
  uVar2 = 1;
  if (*(char *)(in_ECX + 0x92c) == '\0') {
    local_c = (float)(~*(uint *)(in_ECX + 0x928) & *(uint *)(in_ECX + 0x93c) |
                     ~*(uint *)(in_ECX + 0x93c) & *(uint *)(in_ECX + 0x928));
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x934),*(undefined4 *)(in_ECX + 0x938),&local_c);
  }
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_8 = (&DAT_011e8cf0)[uVar1 * 2];
  local_4 = (&DAT_011e8cf4)[uVar1 * 2];
  if (local_4 == *(int *)(in_ECX + 0x1c)) {
    iVar3 = local_8;
  }
  else {
    iVar3 = 0;
  }
  if (local_c <= 0.0) {
    if (param_3 != '\0') {
      *(undefined4 *)(in_ECX + 0x970) = *(undefined4 *)(iVar3 + 0x664);
    }
    return 0;
  }
  param_1 = local_c - param_1;
  if (param_1 < 0.0) {
    if (param_2 == '\0') {
      *(undefined4 *)(in_ECX + 0x970) = 0;
      return 0;
    }
    param_1 = 0.0;
    uVar2 = 0;
  }
  if (*(char *)(in_ECX + 0x92c) == '\0') {
    *(uint *)(in_ECX + 0x93c) =
         ~*(uint *)(in_ECX + 0x928) & (uint)param_1 | ~(uint)param_1 & *(uint *)(in_ECX + 0x928);
  }
  else {
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x934),*(undefined4 *)(in_ECX + 0x938),param_1);
  }
  if (param_3 != '\0') {
    *(undefined4 *)(in_ECX + 0x970) = *(undefined4 *)(iVar3 + 0x664);
  }
  return uVar2;
}



// 007d4800  sr::Biped::vfB1

undefined4 sr::Biped::vfB1(int param_1)

{
  uint in_ECX;
  uint local_4;
  
  if (*(char *)(in_ECX + 0x944) == '\0') {
    local_4 = ~*(uint *)(in_ECX + 0x940) & *(uint *)(in_ECX + 0x954) |
              ~*(uint *)(in_ECX + 0x954) & *(uint *)(in_ECX + 0x940);
  }
  else {
    local_4 = in_ECX;
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x94c),*(undefined4 *)(in_ECX + 0x950),&local_4);
  }
  local_4 = param_1 + local_4;
  if (*(char *)(in_ECX + 0x944) == '\0') {
    *(uint *)(in_ECX + 0x954) =
         ~local_4 & *(uint *)(in_ECX + 0x940) | ~*(uint *)(in_ECX + 0x940) & local_4;
    return 1;
  }
  Ordinal_5021(*(undefined4 *)(in_ECX + 0x94c),*(undefined4 *)(in_ECX + 0x950),local_4);
  return 1;
}



// 007d4890  sr::Biped::vfB2

undefined4 sr::Biped::vfB2(int param_1)

{
  uint in_ECX;
  uint local_4;
  
  if (*(char *)(in_ECX + 0x944) == '\0') {
    local_4 = ~*(uint *)(in_ECX + 0x940) & *(uint *)(in_ECX + 0x954) |
              ~*(uint *)(in_ECX + 0x954) & *(uint *)(in_ECX + 0x940);
  }
  else {
    local_4 = in_ECX;
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x94c),*(undefined4 *)(in_ECX + 0x950),&local_4);
  }
  local_4 = local_4 - param_1;
  if (*(char *)(in_ECX + 0x944) == '\0') {
    *(uint *)(in_ECX + 0x954) =
         ~local_4 & *(uint *)(in_ECX + 0x940) | ~*(uint *)(in_ECX + 0x940) & local_4;
    return 1;
  }
  Ordinal_5021(*(undefined4 *)(in_ECX + 0x94c),*(undefined4 *)(in_ECX + 0x950),local_4);
  return 1;
}



// 007d4920  Handle_ResolveStateOrDefault3

/* AI guess (low): Handle_ResolveStateOrDefault - Resolves handle at +0xF90, returns state or
   default 3
   AI name (med): Resolves handle at 0xF90, returns state or default three */

undefined4 Handle_ResolveStateOrDefault3(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xf90)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    uVar2 = Slot_ClassifyIndex();
    return uVar2;
  }
  return 3;
}



// 007d4980  Handle_GetRoleOrDefault3

/* AI guess (low): Handle_GetStateOrDefault3 - resolves handle, returns helper result or default 3
   AI name (med): Resolves handle, maps index to role, else default three */

undefined4 Handle_GetRoleOrDefault3(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0xf90) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0xf90)) && ((&DAT_011e8cf0)[uVar1 * 2] != 0))
  {
    uVar2 = Slot_MapIndexToRole();
    return uVar2;
  }
  return 3;
}



// 007d49e0  sr::Biped::vf87

void sr::Biped::vf87(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_2 + 0x50))();
  if ((iVar1 == 6) && (iVar1 = Table_GetEntryIfValidB(), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x178) = 0;
    *(undefined4 *)(iVar1 + 0x17c) = 0x80000000;
    *(undefined1 *)(iVar1 + 0x134) = 0;
    if ((param_1 != 0) && (iVar1 = Table_GetEntryIfValidB(), iVar1 != 0)) {
      Obj_CopyStateSnapshotPair(iVar1 + 0x10);
    }
  }
  VTV::vf87(param_1,param_2);
  return;
}



// 007d4a60  Bits_SetMaskedValue

/* AI guess (low): Bits_SetMaskedValue - stores value with XOR mask bit merge
   AI name (med): Stores value with XOR mask bit merge */

void Bits_SetMaskedValue(uint param_1)

{
  uint *in_ECX;
  uint *local_4;
  
  if ((char)in_ECX[1] == '\0') {
    local_4 = (uint *)(~*in_ECX & in_ECX[5] | ~in_ECX[5] & *in_ECX);
  }
  else {
    local_4 = in_ECX;
    Ordinal_5020(in_ECX[3],in_ECX[4],&local_4);
  }
  *in_ECX = param_1;
  *(undefined1 *)(in_ECX + 1) = 0;
  in_ECX[5] = ~param_1 & (uint)local_4 | ~(uint)local_4 & param_1;
  return;
}



// 007d4ad0  Bits_SetWithMaskUpdate

/* AI guess (low): Bits_SetWithMaskUpdate - updates bitfield with masked merge
   AI name (med): Updates bitfield with masked merge, same shape as Bits_SetMaskedValue */

void Bits_SetWithMaskUpdate(uint param_1)

{
  uint *in_ECX;
  uint *local_4;
  
  if ((char)in_ECX[1] == '\0') {
    local_4 = (uint *)(~*in_ECX & in_ECX[5] | ~in_ECX[5] & *in_ECX);
  }
  else {
    local_4 = in_ECX;
    Ordinal_5020(in_ECX[3],in_ECX[4],&local_4);
  }
  *in_ECX = param_1;
  *(undefined1 *)(in_ECX + 1) = 0;
  in_ECX[5] = ~param_1 & (uint)local_4 | ~(uint)local_4 & param_1;
  return;
}



// 007d4c20  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58ad9;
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



// 007d4d50  Wrap_TreeIterPrevB

/* AI guess (low): Wrap_ProcessUpdate - Thin wrapper calling update helper
   AI name (med): Thin wrapper calling Tree_IterPrev */

void Wrap_TreeIterPrevB(void)

{
  Tree_IterPrev();
  return;
}



// 007d4d60  Wrap_TreeIteratorNextB

/* AI guess (low): Wrap_Unk007d0fe0 - single forwarding call
   AI name (med): Single forwarding call to Tree_IteratorNext */

void Wrap_TreeIteratorNextB(void)

{
  Tree_IteratorNext();
  return;
}



// 007d4df0  Ctrl_ResetDefaults

/* AI guess (low): Ctrl_ResetDefaults - Resets many control fields to default values
   AI name (med): Resets many control fields to default values */

void Ctrl_ResetDefaults(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x980) = 0x41200000;
  *(undefined4 *)(in_ECX + 0x8d4) = 0;
  *(undefined4 *)(in_ECX + 0x984) = 0;
  if (DAT_01942c7b != '\0') {
    Bits_SetMaskedValue(CONCAT22(*(undefined2 *)(in_ECX + 4),*(undefined2 *)(in_ECX + 4)));
    Bits_SetWithMaskUpdate(CONCAT22(*(undefined2 *)(in_ECX + 4),*(undefined2 *)(in_ECX + 4)));
    Bits_SetWithMaskUpdate(CONCAT22(*(undefined2 *)(in_ECX + 4),*(undefined2 *)(in_ECX + 4)));
  }
  if (*(char *)(in_ECX + 0x92c) == '\0') {
    *(uint *)(in_ECX + 0x93c) =
         ~*(uint *)(in_ECX + 0x928) & 0x41a00000 | *(uint *)(in_ECX + 0x928) & 0xbe5fffff;
  }
  else {
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x934),*(undefined4 *)(in_ECX + 0x938),0x41a00000);
  }
  if (*(char *)(in_ECX + 0x944) == '\0') {
    *(undefined4 *)(in_ECX + 0x954) = *(undefined4 *)(in_ECX + 0x940);
  }
  else {
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x94c),*(undefined4 *)(in_ECX + 0x950),0);
  }
  if (*(char *)(in_ECX + 0x95c) == '\0') {
    *(undefined4 *)(in_ECX + 0x96c) = *(undefined4 *)(in_ECX + 0x958);
  }
  else {
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x964),*(undefined4 *)(in_ECX + 0x968),0);
  }
  *(undefined1 *)(in_ECX + 0x8c4) = 0;
  *(undefined1 *)(in_ECX + 0x8d0) = 0;
  *(undefined1 *)(in_ECX + 0x904) = 0;
  *(undefined1 *)(in_ECX + 0x906) = 0;
  *(undefined1 *)(in_ECX + 0x905) = 0;
  *(undefined4 *)(in_ECX + 0x8cc) = 0;
  *(undefined1 *)(in_ECX + 0x8c5) = 0;
  *(undefined1 *)(in_ECX + 0x924) = 0;
  *(undefined4 *)(in_ECX + 0x970) = 0;
  *(undefined4 *)(in_ECX + 0x894) = 0;
  *(undefined4 *)(in_ECX + 0x898) = 0;
  *(undefined4 *)(in_ECX + 0x8a0) = 0;
  *(undefined4 *)(in_ECX + 0x8a4) = 0;
  *(undefined4 *)(in_ECX + 0x89c) = 0;
  *(undefined4 *)(in_ECX + 0x8ac) = 0;
  *(undefined4 *)(in_ECX + 0x8a8) = 0;
  *(undefined4 *)(in_ECX + 0x900) = 0x14;
  return;
}



// 007d4fa0  sr::Biped::vf7B

undefined4 sr::Biped::vf7B(int param_1)

{
  if (param_1 == 0) {
    param_1 = HandleTable_ResolveE();
  }
  if (0.0 < *(float *)(param_1 + 0x674)) {
    return 1;
  }
  return 0;
}



// 007d4fd0  sr::Biped::vfB5

uint sr::Biped::vfB5(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  
  uVar3 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar4 = 0;
  }
  puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x978);
  do {
    if (puVar1 == *(undefined4 **)(in_ECX + 0x978)) {
      return (uint)puVar1 & 0xffffff00;
    }
    piVar2 = (int *)puVar1[2];
    puVar1 = (undefined4 *)*puVar1;
  } while (*piVar2 != param_1);
  *(undefined1 *)(piVar2 + 1) = 1;
  piVar2[4] = *(int *)(iVar4 + 0x66c);
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}



// 007d5050  List_RemoveByKey

/* AI name (med): Finds node matching key then unlinks and frees it */

void List_RemoveByKey(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = (int *)**(int **)(in_ECX + 4);
  do {
    while( true ) {
      piVar1 = piVar2;
      if (piVar1 == *(int **)(in_ECX + 4)) {
        return;
      }
      if (piVar1[2] == *param_1) break;
      piVar2 = (int *)*piVar1;
    }
    piVar2 = (int *)*piVar1;
  } while (piVar1 == *(int **)(in_ECX + 4));
  *(int **)piVar1[1] = (int *)*piVar1;
  *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(piVar1,DAT_011e86d8);
}



// 007d50d0  Map_LowerBoundIntKey

/* AI name (med): Tree walk for first node not less than int key */

void Map_LowerBoundIntKey(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((int)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (int)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 007d5140  Tree_LowerBoundIntKey

/* AI name (med): Tree lower-bound search by int key */

void Tree_LowerBoundIntKey(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((int)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (int)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 007d51b0  Havok::hk_00884090_dup

void Havok::hk_00884090_dup(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)Tree_LowerBoundIntKey(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 007d51f0  Havok::hk_00884090_dup

void Havok::hk_00884090_dup(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)Map_LowerBoundIntKey(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 007d5270  Map_FindNodeByIntKey

/* AI guess (low): Unk_CopyFieldPair - Copies one field value
   AI name (med): Tree find by int key returning node pointer */

void Map_FindNodeByIntKey(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((int)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (int)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 007d52e0  Map_FindNodeByIntKeyB

/* AI guess (low): Unk_CopyFieldPair2 - Copies one field value
   AI name (med): Same body as Map_FindNodeByIntKey */

void Map_FindNodeByIntKeyB(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((int)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (int)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 007d5350  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110266c,1);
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



// 007d53c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110266c,1);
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



// 007d5430  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110266c,1);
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



// 007d54a0  Obj_CopyFieldFromRef

/* AI guess (low): Obj_CopyFieldFromRef - copies field from referenced object
   AI name (med): Copies field from referenced object via out-of-range lookup */

void Obj_CopyFieldFromRef(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1;
  puVar2 = (undefined4 *)std::out_of_range::ctor_dtor(&param_1,*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(iVar1 + 4) = *puVar2;
  return;
}



// 007d54c0  Map_InitPairLowerBound

/* AI guess (low): Pair_CopyFromSource - constructs pair from source field and helper
   AI name (med): Initialises pair from lower-bound int key lookup */

int * Map_InitPairLowerBound(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)Map_LowerBoundIntKey(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// 007d5520  Tree_InitPairLowerBound

/* AI guess (low): Pair_InitFromFunc - Initializes pair from this and helper result
   AI name (med): Initialises pair from lower-bound int key lookup, tree variant */

int * Tree_InitPairLowerBound(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)Tree_LowerBoundIntKey(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// 007d5600  Havok::hk_00884090_dup

void Havok::hk_00884090_dup(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)Map_FindNodeByIntKey(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 007d5640  Havok::hk_00884090_dup

void Havok::hk_00884090_dup(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *in_ECX = param_1;
  piVar2 = (int *)Map_FindNodeByIntKeyB(&param_1,param_2);
  in_ECX[1] = *piVar2;
  in_ECX[2] = *(int *)(iVar1 + 4);
  return;
}



// 007d5680  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e58b09;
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
          Tree_RotateNode_5(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        RBTree_ReplaceNode(*(undefined4 *)(piVar7[1] + 4));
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
          RBTree_ReplaceNode(piVar2);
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



// 007d5870  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e58b39;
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
          Tree_RotateNodeAltB(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        Tree_RemoveNodeSplice(*(undefined4 *)(piVar7[1] + 4));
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
          Tree_RemoveNodeSplice(piVar2);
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



// 007d5a60  Wrap_007b5230

/* AI name (med): Calls two helpers 007b5250 and 007b5230 */

void Wrap_007b5230(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined1 local_18 [4];
  int *local_14;
  int *local_10;
  undefined1 local_c [4];
  int *piStack_8;
  int *piStack_4;
  
  Iter_InitFromListHead(local_18);
  piVar4 = local_14;
  if (local_14 != local_10) {
    do {
      piVar3 = (int *)(&DAT_011e8cf0)[(piVar4[4] & 0xffffU) * 2];
      if ((&DAT_011e8cf4)[(piVar4[4] & 0xffffU) * 2] != piVar4[4]) {
        piVar3 = (int *)0x0;
      }
      if (*(char *)((int)local_14 + 0x15) == '\0') {
        piVar4 = (int *)local_14[2];
        if (*(char *)((int)piVar4 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar4 + 0x15);
          local_14 = piVar4;
          piVar4 = (int *)*piVar4;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar4 + 0x15);
            local_14 = piVar4;
            piVar4 = (int *)*piVar4;
          }
        }
        else {
          cVar1 = *(char *)(local_14[1] + 0x15);
          piVar2 = (int *)local_14[1];
          piVar4 = local_14;
          while ((local_14 = piVar2, cVar1 == '\0' && (piVar4 == (int *)local_14[2]))) {
            cVar1 = *(char *)(local_14[1] + 0x15);
            piVar2 = (int *)local_14[1];
            piVar4 = local_14;
          }
        }
      }
      piVar4 = local_14;
      (**(code **)(*piVar3 + 0x60))();
    } while (piVar4 != local_10);
  }
  Class_CopyIterators(local_c);
  piVar4 = piStack_8;
  if (piStack_8 != piStack_4) {
    do {
      piVar3 = (int *)(&DAT_011e8cf0)[(piVar4[4] & 0xffffU) * 2];
      if ((&DAT_011e8cf4)[(piVar4[4] & 0xffffU) * 2] != piVar4[4]) {
        piVar3 = (int *)0x0;
      }
      if (*(char *)((int)piStack_8 + 0x15) == '\0') {
        piVar4 = (int *)piStack_8[2];
        if (*(char *)((int)piVar4 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar4 + 0x15);
          piStack_8 = piVar4;
          piVar4 = (int *)*piVar4;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar4 + 0x15);
            piStack_8 = piVar4;
            piVar4 = (int *)*piVar4;
          }
        }
        else {
          cVar1 = *(char *)(piStack_8[1] + 0x15);
          piVar2 = (int *)piStack_8[1];
          piVar4 = piStack_8;
          while ((piStack_8 = piVar2, cVar1 == '\0' && (piVar4 == (int *)piStack_8[2]))) {
            cVar1 = *(char *)(piStack_8[1] + 0x15);
            piVar2 = (int *)piStack_8[1];
            piVar4 = piStack_8;
          }
        }
      }
      piVar4 = piStack_8;
      (**(code **)(*piVar3 + 0x5c))();
    } while (piVar4 != piStack_4);
  }
  Camera_UpdateScaledDistance(param_1);
  Obj_CallPairInit(param_1);
  return;
}



// 007d5c10  Connect_ValidateParamAndRespond

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Connect_ValidateParamAndRespond - Validates connect parameter then sends response
   AI name (med): Validates connect parameter, loads resource, sends response */

void Connect_ValidateParamAndRespond(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  float10 fVar4;
  undefined4 local_6648;
  float fStack_6644;
  int local_6640;
  int local_663c;
  uint uStack_6638;
  undefined1 local_6634 [4];
  int local_6630;
  int local_662c;
  undefined1 local_6628 [26136];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58b76;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6648;
  uVar2 = DAT_01106d90 ^ (uint)(local_6634 + -0x24);
  ExceptionList = &local_c;
  Map_InitPairLowerBound(local_6634,&param_1);
  if (local_6630 == local_662c) {
    HandleTable_ResolveE(uVar2);
    uVar1 = param_1;
    Tree_LookupPairValue(&local_6640,param_1);
    if ((local_6640 != DAT_01277b08) || (local_663c != DAT_01277b0c)) {
      Connect::ParamErrorBase::ctor_dtor();
      local_4 = 0;
      iVar3 = Resource_LoadAndPublish(&local_6640,local_6628);
      if (iVar3 == 0) {
        local_6648 = 0;
      }
      else {
        local_6648 = *(undefined4 *)(iVar3 + 4);
        InterlockedIncrement((LONG *)(iVar3 + 0xc));
      }
      local_4._0_1_ = 1;
      iVar3 = Handle_ResolveObjectB();
      fVar4 = (float10)(**(code **)(*in_ECX + 0x2dc))();
      fStack_6644 = (float)fVar4;
      uStack_6638 = ~*(uint *)(iVar3 + 0x10) & *(uint *)(iVar3 + 0x78) |
                    ~*(uint *)(iVar3 + 0x78) & *(uint *)(iVar3 + 0x10);
      if ((float)(int)uStack_6638 <= fStack_6644) {
        std::bad_alloc::ctor_dtor(in_ECX,uVar1,1,param_2);
        local_4 = (uint)local_4._1_3_ << 8;
        TableRef_ReleaseEntry();
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor();
      }
      else {
        local_4 = (uint)local_4._1_3_ << 8;
        TableRef_ReleaseEntry();
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor();
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6648);
  return;
}



// 007d5dd0  Map_CheckKeyPresent

/* AI guess (low): Unk_ForwardD54c0_007d5dd0 - Calls helper and returns status
   AI name (med): Returns 0 when key present, else error result */

undefined4 Map_CheckKeyPresent(undefined4 param_1)

{
  undefined4 in_ECX;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Map_InitPairLowerBound(local_c,&param_1);
  if (local_8 == local_4) {
    return 0;
  }
  std::bad_alloc::ctor_dtor(in_ECX,param_1,0,0xffffffff);
  return 1;
}



// 007d5e30  Map_CheckRangeNonEmpty

/* AI guess (low): Compare_RangeIsNonEmpty - returns error when two ends are equal
   AI name (med): Returns error when two range ends are equal */

undefined4 Map_CheckRangeNonEmpty(undefined1 param_1)

{
  undefined4 uVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Map_InitPairLowerBound(local_c,&param_1);
  if (local_8 == local_4) {
    return 0;
  }
  uVar1 = Table_LookupById_007ab800();
  return uVar1;
}



// 007d5e70  Table_LookupPairHandle

/* AI guess (low): Obj_SetupFromHelpers - Sets up object from helper results
   AI guess (low): Obj_SetupFromHelpers - Sets up object from helper results, body cut
   AI name (med): Map lower-bound lookup then table lookup by id */

undefined4 Table_LookupPairHandle(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Map_InitPairLowerBound(local_c,&param_1);
  if (local_8 != local_4) {
    iVar1 = Table_LookupById_007ab800();
    if (iVar1 != 0) {
      uVar2 = HandleTable_Lookup();
      return uVar2;
    }
  }
  return 0;
}



// 007d5ec0  Net_SendIfStateChanged

/* AI guess (low): Net_SendIfStateChanged - Compares state then constructs and sends message
   AI name (med): Compares state, constructs and sends message when changed */

undefined4 Net_SendIfStateChanged(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 in_ECX;
  int local_14;
  int local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Tree_InitPairLowerBound(local_c,&param_1);
  if (local_8 != local_4) {
    return 0;
  }
  HandleTable_ResolveE();
  uVar1 = param_1;
  Tree_LookupPairValueAlt(&local_14,param_1);
  if ((local_14 == DAT_01277b08) && (local_10 == DAT_01277b0c)) {
    return 0;
  }
  std::bad_alloc::ctor_dtor(in_ECX,uVar1,1,param_2);
  return 1;
}



// 007d5f50  Net_SendWithoutDefault

/* AI guess (low): Net_SendWithoutDefault - Constructs message when state differs from default
   AI name (med): Constructs message when state differs from default */

undefined4 Net_SendWithoutDefault(undefined4 param_1)

{
  undefined4 in_ECX;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Tree_InitPairLowerBound(local_c,&param_1);
  if (local_8 == local_4) {
    return 0;
  }
  std::bad_alloc::ctor_dtor(in_ECX,param_1,0,0xffffffff);
  return 1;
}



// 007d5fb0  Map_CompareRangeThenCall

/* AI guess (low): Unk_CompareRangeThenCall - compares iterator range then calls helper on mismatch
   AI name (med): Compares range ends, calls helper on mismatch */

undefined4 Map_CompareRangeThenCall(undefined1 param_1)

{
  undefined4 uVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Tree_InitPairLowerBound(local_c,&param_1);
  if (local_8 == local_4) {
    return 0;
  }
  uVar1 = IdTable_GetValue_F();
  return uVar1;
}



// 007d5ff0  Obj_TryCallIfAvailable

/* AI guess (low): Obj_TryCallIfAvailable - looks up entry then calls helper if available
   AI name (med): Looks up entry, calls helper when available */

undefined4 Obj_TryCallIfAvailable(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Tree_InitPairLowerBound(local_c,&param_1);
  if (local_8 != local_4) {
    iVar1 = IdTable_GetValue_F();
    if (iVar1 != 0) {
      uVar2 = Table_LookupValueById_007d1880();
      return uVar2;
    }
  }
  return 0;
}



// 007d6040  Tree_ForEachCallVirtual

/* AI name (med): walks tree and calls vtable slot 0xa8 per entry */

void Tree_ForEachCallVirtual(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined1 local_c [4];
  int *local_8;
  int *local_4;
  
  Class_CopyIterators(local_c);
  piVar4 = local_8;
  if (local_8 != local_4) {
    do {
      piVar3 = (int *)(&DAT_011e8cf0)[(piVar4[4] & 0xffffU) * 2];
      if ((&DAT_011e8cf4)[(piVar4[4] & 0xffffU) * 2] != piVar4[4]) {
        piVar3 = (int *)0x0;
      }
      if (*(char *)((int)local_8 + 0x15) == '\0') {
        piVar4 = (int *)local_8[2];
        if (*(char *)((int)piVar4 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar4 + 0x15);
          local_8 = piVar4;
          piVar4 = (int *)*piVar4;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar4 + 0x15);
            local_8 = piVar4;
            piVar4 = (int *)*piVar4;
          }
        }
        else {
          cVar1 = *(char *)(local_8[1] + 0x15);
          piVar2 = (int *)local_8[1];
          piVar4 = local_8;
          while ((local_8 = piVar2, cVar1 == '\0' && (piVar4 == (int *)local_8[2]))) {
            cVar1 = *(char *)(local_8[1] + 0x15);
            piVar2 = (int *)local_8[1];
            piVar4 = local_8;
          }
        }
      }
      piVar4 = local_8;
      (**(code **)(*piVar3 + 0xa8))(0);
    } while (piVar4 != local_4);
  }
  return;
}



// 007d6110  Map_ForEachCallVirtual8c

/* AI name (med): iterates tree nodes calling vtable slot 0x8C */

void Map_ForEachCallVirtual8c(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined1 local_c [4];
  int *local_8;
  int *local_4;
  
  Class_CopyIterators(local_c);
  piVar4 = local_8;
  if (local_8 != local_4) {
    do {
      piVar3 = (int *)(&DAT_011e8cf0)[(piVar4[4] & 0xffffU) * 2];
      if ((&DAT_011e8cf4)[(piVar4[4] & 0xffffU) * 2] != piVar4[4]) {
        piVar3 = (int *)0x0;
      }
      if (*(char *)((int)local_8 + 0x15) == '\0') {
        piVar4 = (int *)local_8[2];
        if (*(char *)((int)piVar4 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar4 + 0x15);
          local_8 = piVar4;
          piVar4 = (int *)*piVar4;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar4 + 0x15);
            local_8 = piVar4;
            piVar4 = (int *)*piVar4;
          }
        }
        else {
          cVar1 = *(char *)(local_8[1] + 0x15);
          piVar2 = (int *)local_8[1];
          piVar4 = local_8;
          while ((local_8 = piVar2, cVar1 == '\0' && (piVar4 == (int *)local_8[2]))) {
            cVar1 = *(char *)(local_8[1] + 0x15);
            piVar2 = (int *)local_8[1];
            piVar4 = local_8;
          }
        }
      }
      piVar4 = local_8;
      (**(code **)(*piVar3 + 0x8c))();
    } while (piVar4 != local_4);
  }
  return;
}



// 007d61e0  Obj_UpdateTimedEffects

/* AI name (med): ticks effect timers and accumulates values */

void Obj_UpdateTimedEffects(float param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  float fVar8;
  int local_30;
  float local_2c;
  int local_24;
  float local_20;
  uint uStack_1c;
  undefined1 auStack_18 [4];
  int *piStack_14;
  int *piStack_10;
  undefined1 auStack_c [4];
  int *piStack_8;
  int *piStack_4;
  
  uVar4 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  local_30 = (&DAT_011e8cf0)[uVar4 * 2];
  uVar6 = 0;
  if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_30 = 0;
  }
  piVar7 = (int *)**(int **)(in_ECX + 0x978);
  if (piVar7 != *(int **)(in_ECX + 0x978)) {
    do {
      iVar1 = piVar7[2];
      piVar7 = (int *)*piVar7;
      local_24 = iVar1;
      if (*(char *)(iVar1 + 4) != '\0') {
        if (0.0 < *(float *)(iVar1 + 0x10)) {
          *(float *)(iVar1 + 0x10) = *(float *)(iVar1 + 0x10) - param_1;
        }
        else {
          fVar8 = *(float *)(iVar1 + 0xc) - *(float *)(local_30 + 0x668) * param_1;
          *(float *)(iVar1 + 0xc) = fVar8;
          if (fVar8 <= 0.0) {
            List_RemoveByKey(&local_24);
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(iVar1,DAT_011e86d8);
          }
        }
      }
      uVar6 = uVar6 + *(int *)(iVar1 + 8);
    } while (piVar7 != (int *)*(int *)(in_ECX + 0x978));
  }
  if (*(char *)(in_ECX + 0x95c) == '\0') {
    *(uint *)(in_ECX + 0x96c) =
         ~uVar6 & *(uint *)(in_ECX + 0x958) | ~*(uint *)(in_ECX + 0x958) & uVar6;
  }
  else {
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x964),*(undefined4 *)(in_ECX + 0x968),uVar6);
  }
  if (*(char *)(in_ECX + 0x92c) == '\0') {
    local_2c = (float)(~*(uint *)(in_ECX + 0x93c) & *(uint *)(in_ECX + 0x928) |
                      ~*(uint *)(in_ECX + 0x928) & *(uint *)(in_ECX + 0x93c));
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x934),*(undefined4 *)(in_ECX + 0x938),&local_20);
    local_2c = local_20;
  }
  if (*(char *)(in_ECX + 0x944) == '\0') {
    uStack_1c = ~*(uint *)(in_ECX + 0x954) & *(uint *)(in_ECX + 0x940) |
                ~*(uint *)(in_ECX + 0x940) & *(uint *)(in_ECX + 0x954);
  }
  else {
    Ordinal_5020(*(undefined4 *)(in_ECX + 0x94c),*(undefined4 *)(in_ECX + 0x950),&uStack_1c);
  }
  cVar3 = Class_CheckThresholdActive(local_30);
  if (cVar3 == '\0') {
    local_2c = 0.0;
  }
  else if (0.0 < *(float *)(in_ECX + 0x970)) {
    *(float *)(in_ECX + 0x970) = *(float *)(in_ECX + 0x970) - param_1;
  }
  else {
    local_2c = *(float *)(local_30 + 0x660) * param_1 + local_2c;
    fVar8 = (float)(int)((*(int *)(local_30 + 0x65c) - uStack_1c) - uVar6);
    if ((fVar8 < local_2c) && (local_2c = fVar8, fVar8 < 0.0)) {
      local_2c = 0.0;
    }
  }
  if (*(char *)(in_ECX + 0x92c) == '\0') {
    *(uint *)(in_ECX + 0x93c) =
         ~*(uint *)(in_ECX + 0x928) & (uint)local_2c | ~(uint)local_2c & *(uint *)(in_ECX + 0x928);
  }
  else {
    Ordinal_5021(*(undefined4 *)(in_ECX + 0x934),*(undefined4 *)(in_ECX + 0x938),local_2c);
  }
  Iter_InitFromListHead(auStack_18);
  piVar7 = piStack_14;
  if (piStack_14 != piStack_10) {
    do {
      piVar5 = (int *)(&DAT_011e8cf0)[(piVar7[4] & 0xffffU) * 2];
      if ((&DAT_011e8cf4)[(piVar7[4] & 0xffffU) * 2] != piVar7[4]) {
        piVar5 = (int *)0x0;
      }
      if (*(char *)((int)piStack_14 + 0x15) == '\0') {
        piVar7 = (int *)piStack_14[2];
        if (*(char *)((int)piVar7 + 0x15) == '\0') {
          cVar3 = *(char *)(*piVar7 + 0x15);
          piStack_14 = piVar7;
          piVar7 = (int *)*piVar7;
          while (cVar3 == '\0') {
            cVar3 = *(char *)(*piVar7 + 0x15);
            piStack_14 = piVar7;
            piVar7 = (int *)*piVar7;
          }
        }
        else {
          cVar3 = *(char *)(piStack_14[1] + 0x15);
          piVar2 = (int *)piStack_14[1];
          piVar7 = piStack_14;
          while ((piStack_14 = piVar2, cVar3 == '\0' && (piVar7 == (int *)piStack_14[2]))) {
            cVar3 = *(char *)(piStack_14[1] + 0x15);
            piVar2 = (int *)piStack_14[1];
            piVar7 = piStack_14;
          }
        }
      }
      piVar7 = piStack_14;
      (**(code **)(*piVar5 + 0x5c))(param_1);
    } while (piVar7 != piStack_10);
  }
  Class_CopyIterators(auStack_c);
  piVar7 = piStack_8;
  if (piStack_8 != piStack_4) {
    do {
      piVar5 = (int *)(&DAT_011e8cf0)[(piVar7[4] & 0xffffU) * 2];
      if ((&DAT_011e8cf4)[(piVar7[4] & 0xffffU) * 2] != piVar7[4]) {
        piVar5 = (int *)0x0;
      }
      if (*(char *)((int)piStack_8 + 0x15) == '\0') {
        piVar7 = (int *)piStack_8[2];
        if (*(char *)((int)piVar7 + 0x15) == '\0') {
          cVar3 = *(char *)(*piVar7 + 0x15);
          piStack_8 = piVar7;
          piVar7 = (int *)*piVar7;
          while (cVar3 == '\0') {
            cVar3 = *(char *)(*piVar7 + 0x15);
            piStack_8 = piVar7;
            piVar7 = (int *)*piVar7;
          }
        }
        else {
          cVar3 = *(char *)(piStack_8[1] + 0x15);
          piVar2 = (int *)piStack_8[1];
          piVar7 = piStack_8;
          while ((piStack_8 = piVar2, cVar3 == '\0' && (piVar7 == (int *)piStack_8[2]))) {
            cVar3 = *(char *)(piStack_8[1] + 0x15);
            piVar2 = (int *)piStack_8[1];
            piVar7 = piStack_8;
          }
        }
      }
      piVar7 = piStack_8;
      (**(code **)(*piVar5 + 0x58))(param_1);
    } while (piVar7 != piStack_4);
  }
  return;
}



// 007d6610  Check_EntryReadyForState

/* AI guess (low): Check_EntryReadyForState - Looks up list entry, checks mode values via callees
   AI name (med): Looks up list entry, checks mode values via callees */

bool Check_EntryReadyForState(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  iVar2 = param_1;
  Tree_InitPairLowerBound(local_c,&param_1);
  if (local_8 != local_4) {
    iVar1 = IdTable_GetValue_F();
    if (iVar1 != 0) {
      iVar1 = Table_GetEntryIfValidB();
      if (iVar1 == 0) {
        return iVar2 == 4;
      }
      iVar2 = Slot_MapIndexToRole(iVar2);
      return iVar2 != 3;
    }
  }
  return false;
}



// 007d6690  Math_ModFloorValue

/* AI name (med): Floating modulo with floor and helper call */

undefined4 Math_ModFloorValue(undefined4 param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  float10 fVar6;
  double dVar7;
  undefined4 uVar8;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if ((*(char *)(in_ECX + 0x989) != '\0') && (*(int *)(param_3 + 0x1c) == 0)) {
    Table_AppendEntry(param_1,0x12f,*(undefined4 *)(in_ECX + 0x91c));
    HandleTable_ResolveE();
    if (*(char *)(in_ECX + 0x340) != '\0') {
      cVar2 = Obj_IsValueBelowThreshold();
      if (cVar2 != '\0') {
        iVar3 = HandleTable_ResolveE();
        if (*(char *)(iVar3 + 0x8e) == '\0') {
          if (*(char *)(iVar3 + 0x90) == '\0') goto LAB_007d677c;
          fVar1 = *(float *)(iVar3 + 0xa8);
        }
        else {
          fVar1 = *(float *)(iVar3 + 0xa0);
        }
        if (0.0 < fVar1) {
          local_20 = 0.0;
          local_1c = 1.0 - *(float *)(in_ECX + 0xa8) / fVar1;
          local_18 = 0.0;
          local_14 = 1.0;
          Table_AllocEntry16(param_1,10,&local_20);
        }
      }
    }
  }
LAB_007d677c:
  if (1.0 <= *(float *)(in_ECX + 0x984)) {
    *(undefined4 *)(param_3 + 0x1c) = 0x14;
    iVar3 = Obj_TryCallIfAvailable();
    if (iVar3 != 0) {
      uVar8 = 0x55;
      uVar4 = Handle_GetValueIfValid();
      Table_SetEntryIfValidB(uVar4,uVar8);
      uVar8 = 0x56;
      uVar4 = Handle_GetValueIfValid();
      Table_SetEntryIfValidB(uVar4,uVar8);
      iVar5 = Handle_GetValueIfValid();
      Table_SetEntryIfValidB(iVar5,0x57);
      local_30 = 1.0;
      local_2c = 1.0;
      local_28 = 1.0;
      local_24 = 1.0;
      local_1c = 1.0;
      local_20 = 0.0;
      local_18 = *(float *)(iVar3 + 0x150) * (float)*(double *)(DAT_0126deec + 0x30);
      local_14 = *(float *)(iVar3 + 0x154) * (float)*(double *)(DAT_0126deec + 0x30);
      if (iVar5 != 0) {
        fVar1 = (float)*(ushort *)(iVar5 + 0x5c) / (float)*(ushort *)(iVar5 + 0x5e);
        local_30 = 0.5 / (float)*(ushort *)(iVar5 + 0x5c);
        local_2c = 0.5 / (float)*(ushort *)(iVar5 + 0x5e);
        local_28 = 800.0 / ((float)*(ushort *)(iVar5 + 0x5e) * fVar1);
        local_24 = 450.0 / (float)*(ushort *)(iVar5 + 0x5e);
        fVar6 = (float10)_CIfmod();
        dVar7 = floor((double)(float)fVar6);
        local_20 = (float)dVar7 / fVar1;
        local_1c = 1.0 / fVar1;
      }
      iVar5 = iVar3 + 0x160;
      if (*(int *)(in_ECX + 0x80) != 0) {
        iVar5 = iVar3 + 0x170;
      }
      Table_AllocEntry16(param_1,0x1a5,&local_30);
      Table_AllocEntry16(param_1,0x1a6,&local_20);
      Pool_AllocSlotAndCopy(param_1,0x1a7,iVar5);
    }
  }
  return 1;
}



// 007d69d0  Dispatch_TryStateHandlers

/* AI guess (low): Dispatch_TryStateHandlers - Tries state handlers by type via virtual calls
   AI name (med): Tries state handlers by type via virtual calls */

char Dispatch_TryStateHandlers
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  iVar2 = param_3;
  iVar1 = *(int *)(param_3 + 0x1c);
  if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 0x11)) {
    param_3 = 8;
    Tree_InitPairLowerBound(local_c,&param_3);
    if (((local_8 != local_4) && (piVar4 = (int *)IdTable_GetValue_F(), piVar4 != (int *)0x0)) &&
       (cVar3 = (**(code **)(*piVar4 + 0xf0))(param_1,param_2,iVar2,param_4,param_5), cVar3 != '\0')
       ) {
      return cVar3;
    }
  }
  if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 0x11)) {
    uVar5 = HandleTable_ResolveE();
    cVar3 = GetFlag0x9C9(uVar5);
    if ((((cVar3 != '\0') && (piVar4 = (int *)Table_LookupById_007ab800(), piVar4 != (int *)0x0)) &&
        (cVar3 = Tree_IsAncestorOf(DAT_01959cb4), cVar3 != '\0')) &&
       (cVar3 = (**(code **)(*piVar4 + 0xc4))(param_1,param_2,iVar2,param_4,param_5), cVar3 != '\0')
       ) {
      return cVar3;
    }
  }
  if (iVar1 == 0) {
    param_3 = 1;
    Tree_InitPairLowerBound(local_c,&param_3);
    if (((local_8 != local_4) && (piVar4 = (int *)IdTable_GetValue_F(), piVar4 != (int *)0x0)) &&
       (cVar3 = (**(code **)(*piVar4 + 0xf0))(param_1,param_2,iVar2,param_4,param_5), cVar3 != '\0')
       ) {
      return cVar3;
    }
    param_3 = 6;
    Tree_InitPairLowerBound(local_c,&param_3);
    if ((local_8 != local_4) && (piVar4 = (int *)IdTable_GetValue_F(), piVar4 != (int *)0x0)) {
      cVar3 = (**(code **)(*piVar4 + 0xf0))(param_1,param_2,iVar2,param_4,param_5);
      return cVar3;
    }
  }
  return '\0';
}



// 007d6b90  Map_MakeRangeFromIter

/* AI guess (low): Class_MakeRangeFromIter - builds pair of iterator values
   AI name (med): Builds pair of iterator values from find result */

int * Map_MakeRangeFromIter(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)Map_FindNodeByIntKey(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// 007d6bd0  Wrap_MapFindNodeByIntKeyB

/* AI guess (low): Wrap_Call_007d52e0 - Thin wrapper around one helper
   AI name (med): Thin wrapper around Map_FindNodeByIntKeyB */

int * Wrap_MapFindNodeByIntKeyB(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)Map_FindNodeByIntKeyB(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// 007d6c50  Map_InitLowerBoundWithCheck

/* AI guess (low): Unk_CtorLengthCheck - Constructor with length check, helper call
   AI name (med): Lower-bound search with length check, sets flag */

void Map_InitLowerBoundWithCheck(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  piVar3 = param_2;
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar2 = true;
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar4 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar4;
      bVar2 = *param_2 < (int)puVar5[3];
      if (bVar2) {
        puVar4 = (undefined4 *)*puVar5;
      }
      else {
        puVar4 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar4 + 0x15) == '\0');
  }
  param_2 = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,piVar3);
      uVar1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    Tree_IteratorNext();
  }
  if (param_2[3] < *piVar3) {
    puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar2,puVar5,piVar3);
    *param_1 = *puVar5;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// 007d6d10  Tree_FindOrInsert2

/* AI name (med): Tree search with insert, variant */

void Tree_FindOrInsert2(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  piVar3 = param_2;
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar2 = true;
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar4 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar4;
      bVar2 = *param_2 < (int)puVar5[3];
      if (bVar2) {
        puVar4 = (undefined4 *)*puVar5;
      }
      else {
        puVar4 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar4 + 0x15) == '\0');
  }
  param_2 = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,piVar3);
      uVar1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    Tree_IterPrev();
  }
  if (param_2[3] < *piVar3) {
    puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar2,puVar5,piVar3);
    *param_1 = *puVar5;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// 007d6dd0  Surface_ComputeNormalOrDown

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Surface_ComputeNormalOrDown - Computes surface normal, defaults to down vector
   (truncated)
   AI guess (low): Surface_ComputeNormalOrDown - Computes surface normal, defaults to down vector,
   truncated
   AI name (med): Computes surface normal, defaults to down vector; truncated */

float * Surface_ComputeNormalOrDown(float *param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  int *in_ECX;
  float fVar5;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_50;
  float fStack_4c;
  float fStack_2c;
  
  (**(code **)(*in_ECX + 0x110))(&local_60);
  Obj_RotateVectorByEuler(&fStack_84);
  Vec3_ToYawPitch(&fStack_84);
  fStack_88 = 1.4013e-45;
  Tree_InitPairLowerBound(&fStack_9c,&fStack_88);
  if (fStack_98 == fStack_94) {
LAB_007d6e54:
    fStack_90 = 0.0;
  }
  else {
    iVar3 = IdTable_GetValue_F();
    if (iVar3 == 0) goto LAB_007d6e54;
    fStack_90 = (float)Table_LookupValueById_007d1880();
  }
  fStack_8c = 0.0;
  if (*(char *)((int)in_ECX + 0xcf2) != '\0') {
    *param_1 = -0.0;
    param_1[1] = -1.0;
    param_1[2] = -0.0;
    return param_1;
  }
  if (0.01 <= local_60 * local_60 + fStack_64 * fStack_64 + fStack_5c * fStack_5c) {
    cVar2 = Obj_IsIdleFlag();
    if (cVar2 != '\0') {
      cVar2 = Timer_IsRunning();
      if (cVar2 == '\0') goto LAB_007d6ee8;
    }
    if ((DAT_01279d9c & 1) == 0) {
      DAT_01279d9c = DAT_01279d9c | 1;
      DAT_01279d90 = 0.0;
      DAT_01279d94 = 0;
      DAT_01279d98 = 0;
    }
    fStack_9c = DAT_01279d90;
    fStack_98 = (float)DAT_01279d94;
    fStack_94 = (float)DAT_01279d98;
    if ((DAT_01277a14 & 1) == 0) {
      DAT_01277a14 = DAT_01277a14 | 1;
      _DAT_01277a08 = 0x38d1b717;
      _DAT_01277a0c = 0x38d1b717;
      _DAT_01277a10 = 0x38d1b717;
    }
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0.0;
      DAT_012779fc = 0.0;
      DAT_01277a00 = 0.0;
    }
    cVar2 = Vec3_NearEqual(&DAT_012779f8,&DAT_01277a08);
    if (cVar2 == '\0') {
      Vec3_ToYawPitch(in_ECX + 0x327);
    }
    Vec3_ToYawPitch(&fStack_64);
    if (-0.7853982 <= fStack_9c) {
      if (0.7853982 < fStack_9c) {
        fStack_9c = 0.7853982;
      }
    }
    else {
      fStack_9c = -0.7853982;
    }
    fStack_98 = fStack_70;
    fStack_94 = 0.0;
    Quat_FromEulerAngles(&fStack_9c);
    fStack_2c = (fStack_6c * fStack_74 + fStack_68 * fStack_70) * 2.0;
    fVar5 = ((fStack_68 * fStack_68 - fStack_74 * fStack_74) - fStack_70 * fStack_70) +
            fStack_6c * fStack_6c;
    *param_1 = fStack_2c;
    param_1[1] = (fStack_6c * fStack_70 - fStack_68 * fStack_74) * 2.0;
  }
  else {
LAB_007d6ee8:
    fVar1 = (float)in_ECX[0x327];
    if ((float)in_ECX[0x328] * (float)in_ECX[0x328] + fVar1 * fVar1 +
        (float)in_ECX[0x329] * (float)in_ECX[0x329] <= 0.04) {
      pfVar4 = (float *)Singleton_GetList();
      *param_1 = *pfVar4;
      param_1[1] = pfVar4[1];
      param_1[2] = pfVar4[2];
      goto LAB_007d7233;
    }
    fVar5 = 1.0 / SQRT((float)in_ECX[0x328] * (float)in_ECX[0x328] + fVar1 * fVar1 +
                       (float)in_ECX[0x329] * (float)in_ECX[0x329]);
    *param_1 = fVar1 * fVar5;
    param_1[1] = (float)in_ECX[0x328] * fVar5;
    fVar5 = fVar5 * (float)in_ECX[0x329];
  }
  param_1[2] = fVar5;
LAB_007d7233:
  if (((*(float *)((int)fStack_90 + 0x15c) < fStack_50) ||
      (fStack_50 < -0.0 - *(float *)((int)fStack_90 + 0x154))) &&
     (((char)in_ECX[0x33f] != '\0' || (fStack_50 <= *(float *)((int)fStack_90 + 0x15c))))) {
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0.0;
      DAT_012779fc = 0.0;
      DAT_01277a00 = 0.0;
    }
    if (((*param_1 == DAT_012779f8) && (param_1[1] == DAT_012779fc)) && (param_1[2] == DAT_01277a00)
       ) {
      *param_1 = fStack_84;
      param_1[1] = fStack_80;
      param_1[2] = fStack_7c;
      return param_1;
    }
    fStack_88 = *(float *)((int)fStack_90 + 0x15c);
    if (fStack_50 <= fStack_88) {
      fStack_88 = *(float *)((int)fStack_90 + 0x154);
      fStack_90 = *(float *)((int)fStack_90 + 0x158);
    }
    else {
      fStack_90 = *(float *)((int)fStack_90 + 0x160);
    }
    Vec3_ToYawPitch(param_1);
    if (ABS(ABS(param_1[1]) - 1.0) <= 0.05) {
      fStack_80 = fStack_4c;
    }
    fStack_9c = fStack_50;
    fStack_98 = fStack_80;
    fStack_94 = 0.0;
    Quat_FromEulerAngles(&fStack_9c);
    fStack_9c = fStack_84;
    fStack_98 = fStack_80;
    fStack_94 = 0.0;
    Quat_FromEulerAngles(&fStack_9c);
    fVar5 = 0.0;
    if (0.0 < fStack_90 - fStack_88) {
      fStack_8c = (ABS(fStack_50) - fStack_88) / (fStack_90 - fStack_88);
      if ((fStack_8c < 0.0) || (fVar5 = 1.0, 1.0 < fStack_8c)) {
        fStack_8c = fVar5;
      }
    }
    Quat_Slerp(&fStack_84,&fStack_64,fStack_8c);
    *param_1 = (fStack_68 * fStack_70 + fStack_6c * fStack_74) * 2.0;
    param_1[1] = (fStack_6c * fStack_70 - fStack_68 * fStack_74) * 2.0;
    param_1[2] = ((fStack_68 * fStack_68 - fStack_74 * fStack_74) - fStack_70 * fStack_70) +
                 fStack_6c * fStack_6c;
  }
  return param_1;
}



// 007d75c0  Trace_SweepAgainstWorld

/* AI guess (low): Trace_SweepAgainstWorld - collision sweep, static init
   AI name (med): Collision sweep with static init, world query */

bool Trace_SweepAgainstWorld
               (undefined4 param_1,float *param_2,float *param_3,char param_4,float param_5,
               undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined1 auStack_d2 [14];
  int local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  int *local_b0;
  int local_ac;
  undefined4 local_a4;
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
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48 [3];
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [20];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e58bbb;
  local_1c = ExceptionList;
  uVar8 = DAT_01106d90 ^ (uint)(auStack_d2 + -0xe);
  ExceptionList = &local_1c;
  cVar7 = Obj_IsValueBelowThreshold(param_1);
  if (cVar7 == '\0') {
    cVar7 = Table_IsEntryInactive(uVar8);
    if ((cVar7 != '\0') &&
       (cVar7 = Physics_ClosestContactQuery(param_1,param_2,param_3,param_6), cVar7 != '\0')) {
      ExceptionList = local_1c;
      return true;
    }
    iVar9 = Handle_ResolveObject();
    local_c0 = *(float *)(iVar9 + 0xb4);
    local_bc = *(float *)(iVar9 + 0xb8);
    local_b8 = *(float *)(iVar9 + 0xbc);
    local_a4 = Table_GetEntryPtrByKey_005bb620();
    *param_3 = local_c0;
    param_3[1] = local_bc;
    param_3[2] = local_b8;
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0.0;
      DAT_012779fc = 0.0;
      DAT_01277a00 = 0.0;
    }
    local_48[0] = *param_2;
    if (((local_48[0] == DAT_012779f8) && (param_2[1] == DAT_012779fc)) &&
       (param_2[2] == DAT_01277a00)) {
      ExceptionList = local_1c;
      return param_4 == '\0';
    }
    local_48[2] = param_2[2];
    local_48[1] = 0.0;
    iVar10 = Obj_TryCallIfAvailable(1);
    if (param_5 == 0.0) {
      fVar1 = param_2[1];
      fVar2 = *param_2;
      fVar3 = param_2[2];
      fVar4 = *(float *)(iVar9 + 0xa0) * fVar1 + *(float *)(iVar9 + 0x9c) * fVar2 +
              *(float *)(iVar9 + 0xa4) * fVar3;
      fVar5 = *(float *)(iVar9 + 0xac) * fVar1 + *(float *)(iVar9 + 0xa8) * fVar2 +
              *(float *)(iVar9 + 0xb0) * fVar3;
      fVar1 = *(float *)(iVar10 + 0x120) *
              (*(float *)(iVar9 + 0x94) * fVar1 + fVar2 * *(float *)(iVar9 + 0x90) +
              *(float *)(iVar9 + 0x98) * fVar3);
      if (fVar5 <= 0.0) {
        fVar2 = *(float *)(iVar10 + 0x114);
      }
      else {
        fVar2 = *(float *)(iVar10 + 0x110);
      }
      fVar2 = fVar2 * fVar5;
      if (fVar4 <= 0.0) {
        fVar3 = *(float *)(iVar10 + 0x11c);
      }
      else {
        fVar3 = *(float *)(iVar10 + 0x118);
      }
      fVar3 = fVar3 * fVar4;
      param_5 = SQRT(fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2);
    }
    iVar12 = 0;
    local_a0 = 1.0;
    local_9c = 0.0;
    local_98 = 0.0;
    local_94 = 0.0;
    local_90 = 1.0;
    local_8c = 0.0;
    local_88 = 0.0;
    local_84 = 0.0;
    local_80 = 1.0;
    local_7c = 0.0;
    local_78 = 0.0;
    local_74 = 0.0;
    Matrix_BuildOrthonormalFrame(local_48,2,1,0);
    local_7c = *param_2 * param_5 + *(float *)(iVar10 + 0x178) + local_c0;
    local_78 = param_2[1] * param_5 + *(float *)(iVar10 + 0x17c) + local_bc;
    local_74 = param_2[2] * param_5 + *(float *)(iVar10 + 0x180) + local_b8;
    local_64 = local_7c;
    local_60 = local_78;
    local_5c = local_74;
    iVar9 = Table_GetEntryIfValidB();
    if (iVar9 != 0) {
      *(undefined1 *)(iVar9 + 0x1e0) = 1;
      *(undefined4 *)(iVar9 + 0x1d8) = DAT_01277b08;
      *(undefined4 *)(iVar9 + 0x1dc) = DAT_01277b0c;
    }
    local_58 = 0;
    bVar6 = false;
    local_c4 = 0;
    if (0 < *(int *)(iVar10 + 0x168)) {
      local_b0 = (int *)CONCAT31(local_b0._1_3_,(char)param_6 == '\0');
      do {
        iVar9 = *(int *)(iVar10 + 0x164) + iVar12;
        local_3c = *(float *)(*(int *)(iVar10 + 0x164) + iVar12) * *(float *)(iVar10 + 0x16c);
        local_38 = *(float *)(iVar9 + 4) * *(float *)(iVar10 + 0x170);
        local_34 = *(float *)(iVar9 + 8) * *(float *)(iVar10 + 0x174);
        local_54 = local_a0 * local_3c + local_94 * local_38 + local_88 * local_34 + local_64;
        local_50 = local_9c * local_3c + local_90 * local_38 + local_84 * local_34 + local_60;
        local_4c = local_98 * local_3c + local_8c * local_38 + local_80 * local_34 + local_5c;
        if (!bVar6) {
          *param_3 = local_54;
          param_3[1] = local_50;
          param_3[2] = local_4c;
        }
        cVar7 = hkSimpleClosestContactCollector::ctor_dtor(local_a4,&local_54,&local_58,local_b0);
        if (cVar7 != '\0') {
          if ((((char)param_6 == '\0') && (!bVar6)) &&
             (cVar7 = Pool_FindNearestSqrt(param_1,param_2,&local_c0,param_3), cVar7 == '\0')) {
            ExceptionList = local_1c;
            return false;
          }
          bVar6 = true;
          if ((char)param_6 != '\0') {
            ExceptionList = local_1c;
            return true;
          }
        }
        local_c4 = local_c4 + 1;
        iVar12 = iVar12 + 0xc;
      } while (local_c4 < *(int *)(iVar10 + 0x168));
      if (bVar6) {
        ExceptionList = local_1c;
        return true;
      }
    }
    *param_3 = local_c0;
    param_3[1] = local_bc;
    param_3[2] = local_b8;
    Struct_CopyWithZeroTail(local_30,&local_c0);
    Sync_ResetEventAndEnter();
    local_14 = 0;
    FUN_00b58fc0(local_30);
    local_14 = 0xffffffff;
    CriticalSection_ReleaseSignal();
    uVar8 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff;
    local_b0 = (int *)(&DAT_011e8cf0)[uVar8 * 2];
    local_ac = (&DAT_011e8cf4)[uVar8 * 2];
    if (local_ac == *(int *)(DAT_012790c4 + 0x9c)) {
      piVar11 = local_b0;
    }
    else {
      piVar11 = (int *)0x0;
    }
    (**(code **)(*piVar11 + 0xbc))(local_b4);
    *param_3 = local_c0;
    param_3[1] = local_bc;
    param_3[2] = local_b8;
  }
  ExceptionList = local_1c;
  return false;
}



// 007d7db0  Pool_FindNearestSqrt

/* AI name (med): Iterates list, computes sqrt distance */

undefined4 Pool_FindNearestSqrt(int param_1,undefined4 param_2,float *param_3,float *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  float fVar5;
  float local_64;
  int local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_60 = DAT_01279d80 + 0x1ac;
  local_5c = 0;
  Cache_ReclaimStaleNodes();
  iVar2 = Cache_FindNextEntry();
  do {
    if (iVar2 == 0) {
      Trace_SweepAgainstWorld(param_1,param_2,param_4,1,0,1);
      return 1;
    }
    Pool_ReleaseNodes();
    uVar3 = *(uint *)(iVar2 + 0x60) & 0xffff;
    local_58 = (&DAT_011e8cf0)[uVar3 * 2];
    local_54 = (&DAT_011e8cf4)[uVar3 * 2];
    if (((local_54 == *(int *)(iVar2 + 0x60)) && (local_58 != 0)) && (*(short *)(iVar2 + 0xa0) != 0)
       ) {
      local_1c = *param_3;
      local_14 = param_3[2];
      fVar5 = *(float *)(param_1 + 0x5a4) * 0.5;
      local_18 = param_3[1] + fVar5;
      local_2c = *param_4 - local_1c;
      local_28 = (param_4[1] + fVar5) - local_18;
      local_24 = param_4[2] - local_14;
      local_40 = *(undefined4 *)(local_58 + 0xb4);
      local_20 = SQRT(local_2c * local_2c + local_28 * local_28 + local_24 * local_24);
      fVar5 = 1.0 / local_20;
      local_2c = local_2c * fVar5;
      local_28 = local_28 * fVar5;
      local_24 = local_24 * fVar5;
      local_3c = *(undefined4 *)(local_58 + 0xb8);
      local_38 = *(undefined4 *)(local_58 + 0xbc);
      local_34 = 0x40800000;
      fVar4 = (float10)Ray_IntersectSphere(&local_40,&local_64);
      fVar5 = (float)fVar4;
      if (fVar5 == 0.0) {
        return 0;
      }
      if (0.0 < local_64) {
        local_4c = local_1c + local_2c * fVar5;
        local_44 = local_14 + local_24 * fVar5;
        local_48 = (local_18 + local_28 * fVar5) - *(float *)(param_1 + 0x5a4) * 0.5;
        *param_4 = local_4c;
        param_4[1] = local_48;
        param_4[2] = local_44;
        if (fVar5 < 1.0) {
          fVar5 = 1.0;
        }
        cVar1 = Trace_SweepAgainstWorld(param_1,param_2,param_4,1,fVar5,1);
        if (cVar1 != '\0') {
          return 1;
        }
      }
    }
    iVar2 = Cache_FindNextEntry();
  } while( true );
}



// 007d8130  Obj_IsRoleFourActive

/* AI guess (low): Wrap_CheckAndCallWithFour - Calls check helper, returns helper result with
   argument 4 otherwise
   AI name (med): Calls check helper, else role-four check returns helper result */

undefined1 Obj_IsRoleFourActive(void)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = Check_SubobjectReady();
  if (cVar1 == '\0') {
    uVar2 = Check_EntryReadyForState(4);
    return uVar2;
  }
  return 0;
}



// 007d8150  Dispatch_VtblSlot74IfChanged

/* AI guess (low): Dispatch_VtblSlot74IfChanged - Calls vtable slot 0x74 when value changed
   AI name (med): Calls vtable slot 0x74 when looked-up value changed */

void Dispatch_VtblSlot74IfChanged(void)

{
  int *piVar1;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_10 = 4;
  Tree_InitPairLowerBound(local_c,&local_10);
  if (local_8 != local_4) {
    piVar1 = (int *)IdTable_GetValue_F();
    if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007d818f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x74))();
      return;
    }
  }
  return;
}



// 007d81a0  Havok::hk_007d81a0

float10 Havok::hk_007d81a0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    HandleTable_Lookup();
    cVar1 = Obj_IsStateActiveOrReady();
    if (cVar1 == '\0') {
      cVar1 = Obj_GetFlag426();
      if (cVar1 == '\0') goto LAB_007d81f2;
    }
    cVar1 = Game_CanActivateFeature();
    if (cVar1 != '\0') {
      iVar2 = Table_LookupPairHandle(0x10);
      return (float10)*(float *)(iVar2 + 0xc4);
    }
  }
LAB_007d81f2:
  return (float10)0;
}



// 007d8200  Havok::hk_007d8200

float10 Havok::hk_007d8200(void)

{
  int iVar1;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_10 = 0x10;
  Map_InitPairLowerBound(local_c,&local_10);
  if (local_8 != local_4) {
    iVar1 = Table_LookupById_007ab800();
    if (iVar1 != 0) {
      iVar1 = HandleTable_Lookup();
      return (float10)*(float *)(iVar1 + 200);
    }
  }
  return (float10)fRam000000c8;
}



// 007d8260  Havok::hk_007d8260

float10 Havok::hk_007d8260(void)

{
  int iVar1;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_10 = 0x10;
  Map_InitPairLowerBound(local_c,&local_10);
  if (local_8 != local_4) {
    iVar1 = Table_LookupById_007ab800();
    if (iVar1 != 0) {
      iVar1 = HandleTable_Lookup();
      return (float10)*(float *)(iVar1 + 0xcc);
    }
  }
  return (float10)fRam000000cc;
}



// 007d82c0  Havok::hk_007d82c0

float10 Havok::hk_007d82c0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(byte *)(in_ECX + 0x833) < 4) {
    HandleTable_Lookup();
    cVar1 = Obj_IsStateActiveOrReady();
    if (cVar1 == '\0') {
      cVar1 = Obj_GetFlag426();
      if (cVar1 == '\0') goto LAB_007d8312;
    }
    cVar1 = Game_CanActivateFeature();
    if (cVar1 != '\0') {
      iVar2 = Table_LookupPairHandle(0x10);
      return (float10)*(float *)(iVar2 + 0xb8);
    }
  }
LAB_007d8312:
  return (float10)0;
}



// 007d8320  Havok::hk_007d8320

float10 Havok::hk_007d8320(void)

{
  int iVar1;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_10 = 0x10;
  Map_InitPairLowerBound(local_c,&local_10);
  if (local_8 != local_4) {
    iVar1 = Table_LookupById_007ab800();
    if (iVar1 != 0) {
      iVar1 = HandleTable_Lookup();
      return (float10)*(float *)(iVar1 + 0xbc);
    }
  }
  return (float10)fRam000000bc;
}



// 007d8380  Havok::hk_007d8380

float10 Havok::hk_007d8380(void)

{
  int iVar1;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_10 = 0x10;
  Map_InitPairLowerBound(local_c,&local_10);
  if (local_8 != local_4) {
    iVar1 = Table_LookupById_007ab800();
    if (iVar1 != 0) {
      iVar1 = HandleTable_Lookup();
      return (float10)*(float *)(iVar1 + 0xc0);
    }
  }
  return (float10)fRam000000c0;
}



// 007d83e0  Map_IsRangeNonEmptyB

/* AI guess (low): Wrap_CompareHelper - calls helper and compares two temporaries
   AI name (med): Iterator range helper, returns true when ends differ */

bool Map_IsRangeNonEmptyB(undefined1 param_1)

{
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Map_MakeRangeFromIter(local_c,&param_1);
  return local_8 != local_4;
}



// 007d8410  Ai_TryActionWithFallback

/* AI guess (low): Ai_TryActionWithFallback - attempts action with virtual fallback
   AI name (med): Attempts action with vtable fallback and timestamp updates */

undefined4 Ai_TryActionWithFallback(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  code *pcVar5;
  undefined4 uVar4;
  undefined4 uVar6;
  int in_ECX;
  
  if (*(float *)(in_ECX + 0xcd0) <= 0.0) {
    cVar1 = Obj_IsValueBelowThreshold(param_1);
    if (cVar1 == '\0') {
      if (*(float *)(in_ECX + 0x984) <= 0.05) {
        piVar2 = (int *)Map_CheckRangeNonEmpty(param_2);
        if (piVar2 == (int *)0x0) {
          return 0;
        }
        iVar3 = Table_GetEntryIfValidB();
        if (iVar3 != 0) {
          *(undefined8 *)(iVar3 + 0x2b8) = *(undefined8 *)(DAT_0126deec + 0x30);
        }
        (**(code **)(*piVar2 + 0xac))(0);
        cVar1 = Tree_IsAncestorOf(DAT_01959ce4);
        if ((cVar1 == '\0') || ((char)piVar2[0x12] == '\0')) {
          pcVar5 = *(code **)(*piVar2 + 0x50);
          uVar4 = 1;
          if ((char)piVar2[0xb] == '\0') {
            uVar6 = (*pcVar5)(1);
            Class_MarkTimestampBit(uVar6,uVar4);
            Obj_UpdateStateSlot();
            return 1;
          }
        }
        else {
          pcVar5 = *(code **)(*piVar2 + 0x50);
        }
        uVar6 = 1;
        uVar4 = (*pcVar5)(1);
        Class_SetBitAndValue(uVar4,uVar6);
        Obj_UpdateStateSlot();
        return 1;
      }
      Dispatch_VtblSlot74IfChanged();
    }
  }
  return 0;
}



// 007d8500  Class_SetEnabledVcall

/* AI guess (low): Class_SetEnabledVcall - Vtable call with enable parameters
   AI name (med): Vtable call with enable parameters on lookup hit */

void Class_SetEnabledVcall(undefined4 param_1)

{
  int *piVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Map_InitPairLowerBound(local_c,&param_1);
  if (local_8 != local_4) {
    piVar1 = (int *)Table_LookupById_007ab800();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xb0))(1,0);
    }
  }
  return;
}



// 007d8550  Event_NotifyIfChanged

/* AI guess (low): Event_NotifyIfChanged - compares two values and notifies handler on change
   AI name (med): Lookup then vtable notify call with zero args */

void Event_NotifyIfChanged(undefined4 param_1)

{
  int *piVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Map_InitPairLowerBound(local_c,&param_1);
  if (local_8 != local_4) {
    piVar1 = (int *)Table_LookupById_007ab800();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xb0))(0,0);
    }
  }
  return;
}



// 007d85a0  Actor_CheckStateSlotChanged

/* AI guess (low): Actor_CheckStateSlotChanged - Compares state slot helper result, calls on change
   AI name (med): Compares state slot helper result, returns lookup on change */

undefined4 Actor_CheckStateSlotChanged(undefined1 param_1)

{
  undefined4 uVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Map_MakeRangeFromIter(local_c,&param_1);
  if (local_8 == local_4) {
    return 0;
  }
  uVar1 = Table_LookupById_007ab800();
  return uVar1;
}



// 007d85e0  Set_ContainsByte

/* AI name (med): looks up byte in set, returns found flag */

bool Set_ContainsByte(undefined1 param_1)

{
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Wrap_MapFindNodeByIntKeyB(local_c,&param_1);
  return local_8 != local_4;
}



// 007d8610  Lookup_ResultOrDefault5

/* AI guess (low): Lookup_ResultOrDefault5 - Lookup returning result or code 5
   AI name (med): Lookup returning interaction state or default five */

undefined4 Lookup_ResultOrDefault5(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Tree_InitPairLowerBound(local_c,&param_1);
  if (local_8 != local_4) {
    iVar1 = IdTable_GetValue_F();
    if (iVar1 != 0) {
      uVar2 = Actor_GetInteractionState();
      return uVar2;
    }
  }
  return 5;
}



// 007d8660  Query_GetValueIfPresent

/* AI guess (low): Query_GetValueIfPresent - finds entry, returns float if present
   AI name (med): Finds entry, returns float value if present */

float10 Query_GetValueIfPresent(undefined4 param_1)

{
  int iVar1;
  float10 fVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Tree_InitPairLowerBound(local_c,&param_1);
  if (local_8 != local_4) {
    iVar1 = IdTable_GetValue_F();
    if (iVar1 != 0) {
      fVar2 = (float10)Prop_GetProgressFraction();
      return fVar2;
    }
  }
  return (float10)0;
}



// 007d86b0  Class_NotifyIfActive

/* AI guess (low): Class_NotifyIfActive - calls notify when iterator not at end
   AI name (med): Calls notify helper when iterator not at end */

void Class_NotifyIfActive(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Tree_InitPairLowerBound(local_c,&param_1);
  if (local_8 != local_4) {
    iVar1 = IdTable_GetValue_F();
    if (iVar1 != 0) {
      Audio_SetFadeByTime(param_2);
    }
  }
  return;
}



// 007d8700  Ai_TryStartEntity

/* AI guess (low): Unk_TryStartEntity - checks state then starts entity via vtable calls
   AI name (med): Checks state then starts entity via vtable calls */

undefined4 Ai_TryStartEntity(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 uVar5;
  
  if (*(float *)(in_ECX + 0xcd0) <= 0.0) {
    cVar1 = Obj_IsValueBelowThreshold(param_1);
    if (cVar1 == '\0') {
      if (*(float *)(in_ECX + 0x984) <= 0.05) {
        piVar2 = (int *)Map_CompareRangeThenCall(param_2);
        if (piVar2 == (int *)0x0) {
          return 0;
        }
        iVar3 = Table_GetEntryIfValidB();
        if (iVar3 != 0) {
          *(undefined8 *)(iVar3 + 0x2b8) = *(undefined8 *)(DAT_0126deec + 0x30);
        }
        uVar5 = 1;
        uVar4 = (**(code **)(*piVar2 + 0x50))(1);
        Class_SetBitAndValue(uVar4,uVar5);
        (**(code **)(*piVar2 + 0x70))(param_3);
        Obj_UpdateStateSlot();
        if ((*(char *)(in_ECX + 0xdb0) != '\0') && (param_2 == 1)) {
          *(uint *)(in_ECX + 0xdcc) = *(uint *)(in_ECX + 0xdcc) | 1;
        }
        return 1;
      }
      Dispatch_VtblSlot74IfChanged();
    }
  }
  return 0;
}



// 007d87c0  Class_NotifyIfListNotEmpty

/* AI name (med): list check, vtable notify */

void Class_NotifyIfListNotEmpty(undefined4 param_1)

{
  int *piVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Tree_InitPairLowerBound(local_c,&param_1);
  if (local_8 != local_4) {
    piVar1 = (int *)IdTable_GetValue_F();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x74))();
    }
  }
  return;
}



// 007d8810  Class_DispatchIfFound

/* AI guess (low): Class_DispatchIfFound - lookup then vtable call with parameter
   AI name (med): Lookup then vtable call with parameter, partly visible */

void Class_DispatchIfFound(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Tree_InitPairLowerBound(local_c,&param_1);
  if (local_8 != local_4) {
    piVar1 = (int *)IdTable_GetValue_F();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x70))(param_2);
    }
  }
  return;
}



// 007d8860  Map_LookupAndCall

/* AI name (med): lookup then calls helper if found */

undefined4 Map_LookupAndCall(undefined1 param_1)

{
  undefined4 uVar1;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  Wrap_MapFindNodeByIntKeyB(local_c,&param_1);
  if (local_8 == local_4) {
    return 0;
  }
  uVar1 = IdTable_GetValue_F();
  return uVar1;
}



// 007d88a0  Flags_GetFlagByte2C

/* AI guess (low): Flags_GetFlagByte2C - returns flag byte at offset 0x2C of record
   AI name (med): Returns flag byte at offset 0x2C of looked-up record */

undefined1 Flags_GetFlagByte2C(void)

{
  int iVar1;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_10 = 0x11;
  Map_MakeRangeFromIter(local_c,&local_10);
  if (local_8 == local_4) {
    return 0;
  }
  local_10 = 0x11;
  Map_InitPairLowerBound(local_c,&local_10);
  if (local_8 == local_4) {
    return uRam0000002c;
  }
  iVar1 = Table_LookupById_007ab800();
  return *(undefined1 *)(iVar1 + 0x2c);
}



// 007d8920  Obj_NotifyVirtualA8

/* AI guess (low): Unk_CallsTriple_007d8920 - Calls three helpers, no strings
   AI name (med): Calls three helpers, vtable slot 0xA8 with zero argument */

void Obj_NotifyVirtualA8(void)

{
  int *piVar1;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_10 = 0x11;
  Map_MakeRangeFromIter(local_c,&local_10);
  if (local_8 != local_4) {
    local_10 = 0x11;
    Map_InitPairLowerBound(local_c,&local_10);
    if (local_8 != local_4) {
      piVar1 = (int *)Table_LookupById_007ab800();
      (**(code **)(*piVar1 + 0xa8))(0);
      return;
    }
    (**(code **)(iRam00000000 + 0xa8))(0);
  }
  return;
}



// 007d89a0  Set_GetValueOrDefault

/* AI name (med): looks up entry in set, falls back to default value */

undefined4 Set_GetValueOrDefault(void)

{
  int iVar1;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_10 = 1;
  Wrap_MapFindNodeByIntKeyB(local_c,&local_10);
  if (local_8 == local_4) {
    return 0;
  }
  local_10 = 1;
  Tree_InitPairLowerBound(local_c,&local_10);
  if (local_8 == local_4) {
    return uRam000000f0;
  }
  iVar1 = IdTable_GetValue_F();
  return *(undefined4 *)(iVar1 + 0xf0);
}



// 007d8a20  Class_SetFieldAndInit

/* AI guess (low): Class_SetFieldAndInit - sets field then constructs subobject
   AI name (med): Sets field 0xF0, then constructs subobject from handle */

void Class_SetFieldAndInit
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_10 = 1;
  Wrap_MapFindNodeByIntKeyB(local_c,&local_10);
  if (local_8 != local_4) {
    local_10 = 1;
    Tree_InitPairLowerBound(local_c,&local_10);
    if (local_8 == local_4) {
      iVar1 = 0;
    }
    else {
      iVar1 = IdTable_GetValue_F();
    }
    *(undefined4 *)(iVar1 + 0xf0) = param_1;
    iVar1 = Handle_ResolveObject();
    std::bad_alloc::ctor_dtor
              (*(undefined4 *)(iVar1 + 0xb4),*(undefined4 *)(iVar1 + 0xb8),
               *(undefined4 *)(iVar1 + 0xbc),param_2,param_3,param_4);
  }
  return;
}



// 007d8b00  sr::Biped::vfB4

int sr::Biped::vfB4(int param_1)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  int iVar7;
  int *local_10;
  undefined **local_c [3];
  
  piVar2 = *(int **)(in_ECX + 0x978);
  piVar6 = (int *)*piVar2;
  iVar4 = 0;
  bVar3 = true;
  if (piVar6 != piVar2) {
    iVar7 = 0;
    do {
      piVar1 = piVar6 + 2;
      piVar6 = (int *)*piVar6;
      if (bVar3) {
        iVar4 = *(int *)*piVar1;
        bVar3 = false;
        iVar7 = iVar4;
      }
      else {
        iVar5 = *(int *)*piVar1;
        if (iVar5 < iVar4) {
          iVar4 = iVar5;
        }
        if (iVar7 < iVar5) {
          iVar7 = iVar5;
        }
      }
    } while (piVar6 != piVar2);
    if (iVar4 < 1) {
      iVar7 = iVar7 + 1;
      goto LAB_007d8b4d;
    }
  }
  iVar7 = 0;
LAB_007d8b4d:
  local_10 = (int *)Mem_AllocWithTlsHeap(0x14,DAT_011e86d8);
  if (local_10 == (int *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110266c,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *(undefined1 *)(local_10 + 1) = 0;
  local_10[3] = (int)(float)param_1;
  local_10[2] = param_1;
  *local_10 = iVar7;
  iVar4 = *(int *)(in_ECX + 0x978);
  iVar5 = std::bad_alloc::ctor_dtor(iVar4,*(undefined4 *)(iVar4 + 4),&local_10);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar4 + 4) = iVar5;
  **(int **)(iVar5 + 4) = iVar5;
  return iVar7;
}



// 007d8be0  sr::Biped::vfB3

int sr::Biped::vfB3(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int in_ECX;
  undefined **local_c [3];
  
  iVar4 = (int)param_1;
  puVar2 = (undefined4 *)**(undefined4 **)(in_ECX + 0x978);
  do {
    if (puVar2 == *(undefined4 **)(in_ECX + 0x978)) {
      piVar5 = (int *)Mem_AllocWithTlsHeap(0x14,DAT_011e86d8);
      if (piVar5 == (int *)0x0) {
        std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110266c,1);
        local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
      }
      *(undefined1 *)(piVar5 + 1) = 0;
      piVar5[3] = (int)(float)param_2;
      piVar5[2] = param_2;
      *piVar5 = iVar4;
      iVar3 = *(int *)(in_ECX + 0x978);
      param_1 = piVar5;
      iVar6 = std::bad_alloc::ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),&param_1);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar3 + 4) = iVar6;
      **(int **)(iVar6 + 4) = iVar6;
      return iVar4;
    }
    puVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
  } while ((int *)*(int *)*puVar1 != param_1);
  return (int)param_1;
}



// 007d8ca0  Obj_IsStateNotThree

/* AI guess (low): Unk_AggregateCalls - Aggregates calls to several helpers
   AI name (med): Lookup then state helper, returns true when not three */

bool Obj_IsStateNotThree(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar1 = param_1;
  Map_MakeRangeFromIter(local_c,&param_1);
  if (local_8 != local_4) {
    iVar2 = Table_LookupById_007ab800();
    if (iVar2 != 0) {
      iVar2 = Table_GetEntryIfValidB();
      if (iVar2 == 0) {
        return true;
      }
      iVar2 = Slot_ClassifyIndex(uVar1);
      return iVar2 != 3;
    }
  }
  return false;
}



// 007d8d20  Class_GetFlag2C

/* AI guess (low): Class_GetFlag2C - lookup returns flag byte at offset 0x2c
   AI name (med): Lookup returns flag byte at offset 0x2C */

undefined1 Class_GetFlag2C(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar1 = param_1;
  Map_MakeRangeFromIter(local_c,&param_1);
  if (local_8 == local_4) {
    return 0;
  }
  param_1 = uVar1;
  Map_MakeRangeFromIter(local_c,&param_1);
  if (local_8 == local_4) {
    return uRam0000002c;
  }
  iVar2 = Table_LookupById_007ab800();
  return *(undefined1 *)(iVar2 + 0x2c);
}



// 007d8da0  Tree_FindInsertPosition

/* AI name (med): locates insert position in tree container */

undefined4 * Tree_FindInsertPosition(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    if (*param_3 < param_2[3]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(int *)(piVar1[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    iVar2 = *param_3;
    iVar3 = param_2[3];
    iVar4 = iVar3 - iVar2;
    if (iVar2 < iVar3) {
      Tree_IteratorNext();
      if (param_2[3] < iVar2) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      iVar3 = param_2[3];
      iVar4 = iVar3 - iVar2;
    }
    if (SBORROW4(iVar3,iVar2) != iVar4 < 0) {
      Tree_IterPrevNode();
      if ((param_2 == *(int **)(in_ECX + 4)) || (iVar2 < param_2[3])) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar5 = (undefined4 *)Map_InitLowerBoundWithCheck(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// 007d8f10  Map_FindInsertPosition

/* AI name (med): tree lookup with key comparisons, returns position */

undefined4 * Map_FindInsertPosition(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    if (*param_3 < param_2[3]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(int *)(piVar1[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    iVar2 = *param_3;
    iVar3 = param_2[3];
    iVar4 = iVar3 - iVar2;
    if (iVar2 < iVar3) {
      Tree_IterPrev();
      if (param_2[3] < iVar2) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      iVar3 = param_2[3];
      iVar4 = iVar3 - iVar2;
    }
    if (SBORROW4(iVar3,iVar2) != iVar4 < 0) {
      TreeIter_Increment_2();
      if ((param_2 == *(int **)(in_ECX + 4)) || (iVar2 < param_2[3])) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar5 = (undefined4 *)Tree_FindOrInsert2(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// 007d90e0  Ai_UpdateAlertState

/* AI guess (low): Ai_UpdateAlertState - conditional state updates against thresholds
   AI name (med): Conditional alert-state updates against thresholds */

void Ai_UpdateAlertState(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  char cVar4;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar1 = param_1;
  cVar4 = (char)param_1;
  if ((cVar4 == '\0') || (*(float *)(in_ECX + 0x984) <= 0.05)) {
    *(undefined1 *)(in_ECX + 0x8c5) = 0;
    param_1 = 0xb;
    Map_MakeRangeFromIter(local_c,&param_1);
    if (((local_8 != local_4) && (*(float *)(in_ECX + 0x984) <= 0.05)) &&
       ((cVar4 == '\0' || (*(float *)(in_ECX + 0x8c8) <= 0.0)))) {
      piVar2 = (int *)Map_CheckRangeNonEmpty(0xb);
      (**(code **)(*piVar2 + 0xb0))(uVar1,0);
      Class_SetBitAndValue(0xb,uVar1);
      if (cVar4 != '\0') {
        Obj_UpdateStateSlot();
        iVar3 = Table_LookupPairHandle(0xb);
        if (*(float *)(iVar3 + 0xe0) < *(float *)(in_ECX + 0xc70)) {
          if (*(int *)(iVar3 + 0xe4) <= *(int *)(in_ECX + 0x8cc)) {
            return;
          }
          if (0.0 <= *(float *)(in_ECX + 0xc70)) {
            return;
          }
          *(int *)(in_ECX + 0x8cc) = *(int *)(in_ECX + 0x8cc) + 1;
        }
        *(undefined1 *)(in_ECX + 0x8c5) = 1;
      }
    }
  }
  return;
}



// 007d91f0  Obj_GetStateByte0x2C

/* AI guess (low): Obj_GetStateByte0x2C - Helper lookups, returns byte at offset 0x2C
   AI name (med): Helper lookups, returns flag byte at offset 0x2C */

undefined1 Obj_GetStateByte0x2C(void)

{
  int iVar1;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_10 = 0xb;
  Map_MakeRangeFromIter(local_c,&local_10);
  if (local_8 == local_4) {
    return 0;
  }
  local_10 = 0xb;
  Map_InitPairLowerBound(local_c,&local_10);
  if (local_8 == local_4) {
    return uRam0000002c;
  }
  iVar1 = Table_LookupById_007ab800();
  return *(undefined1 *)(iVar1 + 0x2c);
}



// 007d9270  Toggle_StateWithCallbacks

/* AI guess (low): Toggle_StateWithCallbacks - Toggles state flag, invokes sound and UI callbacks
   AI name (med): Toggles state flag, invokes sound and UI callbacks */

void Toggle_StateWithCallbacks(undefined4 param_1,uint param_2)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  char cVar3;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  cVar1 = Obj_IsValueBelowThreshold(param_1);
  cVar3 = (char)param_2;
  if ((cVar1 != '\0') && ((char)param_2 != '\0')) {
    cVar3 = '\0';
    param_2 = param_2 & 0xffffff00;
  }
  if (*(char *)(in_ECX + 0xcf0) == '\0') {
    cVar1 = Check_SubobjectReady();
    if (cVar1 == '\0') goto LAB_007d92a7;
  }
  else {
LAB_007d92a7:
    if ((cVar3 == '\0') || (*(float *)(in_ECX + 0x8d4) <= 0.0)) goto LAB_007d92c2;
  }
  cVar3 = '\0';
  param_2 = param_2 & 0xffffff00;
LAB_007d92c2:
  if (*(char *)(in_ECX + 0x8d0) != cVar3) {
    if (cVar3 != '\0') {
      *(undefined1 *)(in_ECX + 0x8c5) = 0;
      param_1 = 0xb;
      Map_MakeRangeFromIter(local_c,&param_1);
      if ((local_8 != local_4) && (*(float *)(in_ECX + 0x984) <= 0.05)) {
        piVar2 = (int *)Map_CheckRangeNonEmpty(0xb);
        (**(code **)(*piVar2 + 0xb0))(0,0);
        Class_SetBitAndValue(0xb,0);
      }
      Copy_Struct24Byte(&DAT_01988f50);
      *(undefined4 *)(in_ECX + 0x8d8) = 0;
    }
    if (*(char *)(in_ECX + 0xcf0) == '\0') {
      param_1 = 10;
      Map_MakeRangeFromIter(local_c,&param_1);
      if (local_8 != local_4) {
        piVar2 = (int *)Map_CheckRangeNonEmpty(10);
        (**(code **)(*piVar2 + 0xb0))(param_2,0);
      }
    }
    *(char *)(in_ECX + 0x8d0) = cVar3;
  }
  return;
}



// 007d93c0  Handler_DispatchById

/* AI guess (low): Handler_DispatchById - dispatches command by id, updates state
   AI name (med): Dispatches command by id, updates state and table */

undefined4 Handler_DispatchById(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  iVar1 = param_2;
  local_10 = param_2;
  Map_MakeRangeFromIter(local_c,&local_10);
  if (local_8 == local_4) {
    return 0;
  }
  if (iVar1 == 10) {
    Toggle_StateWithCallbacks(param_1,0);
  }
  else if (iVar1 == 0xb) {
    *(undefined1 *)(in_ECX + 0x8c5) = 0;
    param_1 = 0xb;
    Map_MakeRangeFromIter(local_c,&param_1);
    if ((local_8 != local_4) && (*(float *)(in_ECX + 0x984) <= 0.05)) {
      piVar2 = (int *)Map_CheckRangeNonEmpty(0xb);
      (**(code **)(*piVar2 + 0xb0))(0,0);
      Class_SetBitAndValue(0xb,0);
    }
  }
  piVar2 = (int *)Map_LowerBoundIntKey(&param_1,&param_2);
  iVar1 = *piVar2;
  piVar2 = (int *)Table_LookupById_007ab800();
  (**(code **)(*piVar2 + 0x1c))();
  *(undefined4 *)(iVar1 + 0x10) = 0;
  std::out_of_range::ctor_dtor(&param_2,iVar1);
  return 1;
}



// 007d94d0  Map_EraseKeyIfPresent

/* AI name (med): Finds key in map, erases entry if present */

undefined4 Map_EraseKeyIfPresent(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_10 = param_2;
  Wrap_MapFindNodeByIntKeyB(local_c,&local_10);
  if (local_8 == local_4) {
    return 0;
  }
  piVar2 = (int *)Tree_LowerBoundIntKey(&local_10,&param_2);
  iVar1 = *piVar2;
  piVar2 = (int *)IdTable_GetValue_F();
  *(undefined4 *)(iVar1 + 0x10) = 0;
  std::out_of_range::ctor_dtor(&param_2,iVar1);
  (**(code **)(*piVar2 + 0x1c))();
  return 1;
}



// 007d9550  Container_ValidateKeyOrThrow

/* AI name (med): Key lookup, throws out_of_range on mismatch */

void Container_ValidateKeyOrThrow(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined1 local_4 [4];
  
  piVar2 = (int *)Tree_LowerBoundIntKey(local_4,&param_2);
  iVar1 = *piVar2;
  if (iVar1 != *(int *)(in_ECX + 0x8f0)) {
    iVar3 = Table_GetEntryIfValidB();
    if (iVar3 != 0) {
      Slot_ReleaseMatching(param_2);
    }
    piVar2 = (int *)IdTable_GetValue_F();
    *(undefined4 *)(iVar1 + 0x10) = 0;
    std::out_of_range::ctor_dtor(local_4,iVar1);
    (**(code **)(*piVar2 + 100))();
  }
  Map_EraseKeyIfPresent(param_1,param_2);
  return;
}



// 007d95e0  Map_FindOrInsertInt

/* AI name (med): map find-or-insert keyed by integer */

undefined4 * Map_FindOrInsertInt(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  int local_8 [2];
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((int)puVar1[3] < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < (int)puVar4[3])) {
    local_8[0] = *param_1;
    local_8[1] = 0;
    piVar3 = (int *)Tree_FindInsertPosition(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// 007d9650  Map_FindOrInsertIntKey

/* AI name (med): Looks up int key in map, inserting entry if missing */

undefined4 * Map_FindOrInsertIntKey(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  int local_8 [2];
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((int)puVar1[3] < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < (int)puVar4[3])) {
    local_8[0] = *param_1;
    local_8[1] = 0;
    piVar3 = (int *)Map_FindInsertPosition(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// 007d96c0  Ai_ResetState

/* AI name (med): resets state, notifies, clears list and handle */

void Ai_ResetState(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar1 = param_1;
  Toggle_StateWithCallbacks(param_1,0);
  *(undefined1 *)(in_ECX + 0x8c5) = 0;
  param_1 = 0xb;
  Map_MakeRangeFromIter(local_c,&param_1);
  if ((local_8 != local_4) && (*(float *)(in_ECX + 0x984) <= 0.05)) {
    piVar2 = (int *)Map_CheckRangeNonEmpty(0xb);
    (**(code **)(*piVar2 + 0xb0))(0,0);
    Class_SetBitAndValue(0xb,0);
  }
  iVar4 = 10;
  do {
    Handler_DispatchById(uVar1,iVar4);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x14);
  iVar4 = 0;
  do {
    Map_EraseKeyIfPresent(uVar1,iVar4);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 9);
  piVar2 = (int *)**(int **)(in_ECX + 0x978);
  if (piVar2 != *(int **)(in_ECX + 0x978)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(piVar2[2],DAT_011e86d8);
  }
  piVar2 = *(int **)(in_ECX + 0x978);
  iVar4 = *piVar2;
  *piVar2 = (int)piVar2;
  *(int *)(*(int *)(in_ECX + 0x978) + 4) = *(int *)(in_ECX + 0x978);
  *(undefined4 *)(in_ECX + 0x97c) = 0;
  if (iVar4 != *(int *)(in_ECX + 0x978)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar4,DAT_011e86d8);
  }
  uVar3 = *(uint *)(in_ECX + 0x920) & 0xffff;
  if (((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x920)) && ((&DAT_011e8cf0)[uVar3 * 2] != 0))
  {
    (**(code **)(*DAT_012799ac + 0x54))((&DAT_011e8cf0)[uVar3 * 2]);
  }
  *(undefined4 *)(in_ECX + 0x920) = 0;
  return;
}



// 007d9830  Scene_UpdateFrame

/* AI name (med): per-frame update with delta time, calls subsystem updates */

void Scene_UpdateFrame(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  float *pfVar7;
  int *in_ECX;
  float10 fVar8;
  float fVar9;
  undefined4 uStack_7c;
  float local_78;
  float fStack_74;
  undefined8 uStack_70;
  float fStack_68;
  float fStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  local_78 = (float)in_ECX[0x354];
  in_ECX[0x235] = (int)((float)in_ECX[0x235] - param_2);
  iVar1 = *(int *)(param_1 + 8);
  if (((char)in_ECX[0x234] != '\0') && (cVar3 = Opcode_IsStandardType(&local_78), cVar3 == '\0')) {
    Toggle_StateWithCallbacks(iVar1,0);
  }
  Obj_UpdateTimedEffects(param_2);
  Class_UpdateDecayTimers(param_2);
  cVar3 = Obj_IsValueBelowThreshold(iVar1);
  if (cVar3 == '\0') {
    Render_UpdateBucketsIfChanged(iVar1);
  }
  else if (0.05 < (float)in_ECX[0x261]) {
    Dispatch_VtblSlot74IfChanged();
  }
  if ((char)in_ECX[0x33f] != '\0') {
    in_ECX[0x233] = 0;
  }
  uVar4 = Flags_GetFlagByte2C();
  *(undefined1 *)(in_ECX + 0x23a) = uVar4;
  uVar4 = Obj_GetStateByte0x2C();
  *(undefined1 *)(in_ECX + 0x231) = uVar4;
  if ((float)in_ECX[0x261] <= 0.05) {
    *(undefined1 *)((int)in_ECX + 0x342) = 1;
  }
  else {
    *(undefined1 *)((int)in_ECX + 0x342) = 0;
  }
  Actor_TickTimersAndStats(iVar1,param_2);
  iVar2 = DAT_01279074;
  cVar3 = Obj_IsActiveOrGlobalFlag();
  if ((cVar3 != '\0') || (*(char *)(iVar2 + 0x10d) != '\0')) {
    *(undefined1 *)((int)in_ECX + 0x339) = 0;
  }
  if ((char)in_ECX[0xa8] == '\0') {
    local_78 = (float)(~in_ECX[0xac] & in_ECX[0xa7] | ~in_ECX[0xa7] & in_ECX[0xac]);
  }
  else {
    Ordinal_5020(in_ECX[0xaa],in_ECX[0xab],&local_78);
  }
  cVar3 = Class_CheckThresholdActive(iVar1);
  if (((cVar3 == '\0') || (fVar9 = *(float *)(iVar1 + 0x6c0), fVar9 == 0.0)) ||
     (0.05 < (float)in_ECX[0x261])) goto LAB_007d9bf5;
  if (fVar9 <= 0.0) {
    if ((*(char *)(iVar1 + 0x9ca) == '\0') ||
       ((*(char *)((int)in_ECX + 0x905) == '\0' && ((char)in_ECX[0x2ee] == '\0')))) {
      fStack_74 = (-0.0 - fVar9) * param_2;
      Obj_ResetDefaults();
      fStack_38 = fStack_74;
      uStack_34 = 0x14;
      puVar5 = (undefined4 *)Singleton_GetGlobalTable();
      uStack_50 = *puVar5;
      uStack_4c = puVar5[1];
      uStack_48 = puVar5[2];
      fVar8 = (float10)Wrap_GetScaledValue();
      uStack_70 = CONCAT44(uStack_70._4_4_,(float)((fVar8 + fVar8) - (float10)1.0));
      fVar8 = (float10)Wrap_GetScaledValue();
      uStack_40 = 0x3f800000;
      fStack_3c = (float)((fVar8 + fVar8) - (float10)1.0);
      _fStack_68 = CONCAT44(fStack_64,fStack_3c);
      uStack_44 = (undefined4)uStack_70;
      uStack_30 = 0;
      uStack_2c = 0;
      (**(code **)(*in_ECX + 0x1bc))(iVar1,auStack_60);
    }
    goto LAB_007d9bf5;
  }
  fVar9 = *(float *)(iVar1 + 0x6d0);
  if (fVar9 == 0.0) {
    fVar9 = local_78;
LAB_007d9a11:
    local_78 = fVar9;
  }
  else if (fVar9 <= local_78) goto LAB_007d9a11;
  if ((char)in_ECX[0xa2] == '\0') {
    fStack_74 = (float)(~in_ECX[0xa6] & in_ECX[0xa1] | ~in_ECX[0xa1] & in_ECX[0xa6]);
  }
  else {
    Ordinal_5020(in_ECX[0xa4],in_ECX[0xa5],&fStack_74);
  }
  if ((fStack_74 < local_78) &&
     ((double)*(float *)(iVar1 + 0x6c4) + *(double *)(in_ECX + 0x2e4) <
      *(double *)(DAT_0126deec + 0x30))) {
    local_78 = *(float *)(iVar1 + 0x6c8) * param_2;
    fStack_74 = *(float *)(iVar1 + 0x6c0) * param_2;
    Obj_ResetDefaults();
    fStack_38 = fStack_74;
    (**(code **)(*in_ECX + 0x2a8))(iVar1,auStack_60,local_78);
  }
LAB_007d9bf5:
  cVar3 = Class_CheckThresholdActive(iVar1);
  if (((cVar3 != '\0') && (*(char *)((int)in_ECX + 0x339) != '\0')) && ((float)in_ECX[0x225] <= 0.0)
     ) {
    std::bad_alloc::ctor_dtor(iVar1 + 0x6d8);
    in_ECX[0x225] = *(int *)(iVar1 + 0x6cc);
  }
  in_ECX[0x225] = (int)((float)in_ECX[0x225] - param_2);
  if (*(char *)(iVar1 + 0x9c9) != '\0') {
    puVar6 = (undefined8 *)Class_GetSharedVec4();
    uStack_70 = *puVar6;
    fStack_64 = (float)((ulonglong)puVar6[1] >> 0x20);
    if (fStack_64 != 1.0) {
      local_78 = (float)(*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x2e4)) * 3.0;
      if (1.0 < local_78) {
        local_78 = 1.0;
      }
      fStack_68 = (float)puVar6[1];
      fStack_64 = local_78;
      (**(code **)(*in_ECX + 0x174))(&uStack_70);
      pfVar7 = (float *)Obj_FindFreeSlot3();
      fStack_74 = *pfVar7;
      uStack_70 = *(undefined8 *)(pfVar7 + 1);
      _fStack_68 = CONCAT44(fStack_64,uStack_7c);
      Slots_NotifyFourSlots(&fStack_74);
    }
  }
  in_ECX[0x240] = 0x14;
  return;
}



// 007d9d40  Class_HandleEventId

/* AI name (med): dispatches event ids 10 and 11 */

uint Class_HandleEventId(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar2 = Map_InitPairLowerBound(local_18,&param_2);
  iVar1 = param_2;
  if (local_14 == local_10) {
    return uVar2 & 0xffffff00;
  }
  if (param_2 == 10) {
    Toggle_StateWithCallbacks(param_1,0);
  }
  else if (param_2 == 0xb) {
    *(undefined1 *)(in_ECX + 0x8c5) = 0;
    param_2 = 0xb;
    Map_MakeRangeFromIter(local_c,&param_2);
    if ((local_8 != local_4) && (*(float *)(in_ECX + 0x984) <= 0.05)) {
      piVar3 = (int *)Map_CheckRangeNonEmpty(0xb);
      (**(code **)(*piVar3 + 0xb0))(0,0);
      Class_SetBitAndValue(0xb,0);
    }
  }
  iVar4 = Table_GetEntryIfValidB();
  if (iVar4 != 0) {
    Class_ClearMatchingSlots(iVar1);
  }
  piVar3 = (int *)Table_LookupById_007ab800();
  (**(code **)(*piVar3 + 100))();
  uVar2 = Handler_DispatchById(param_1,iVar1);
  return uVar2;
}



// 007d9e80  Param_UpdateByKey

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Param_UpdateByKey - validates parameter key and updates value
   AI name (med): Validates parameter key, serializes record, updates value */

void Param_UpdateByKey(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 local_663c;
  int local_6638;
  undefined1 local_6634 [4];
  int local_6630;
  int local_662c;
  undefined1 local_6628 [26136];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58beb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_663c;
  uVar2 = DAT_01106d90 ^ (uint)(local_6634 + -0x18);
  ExceptionList = &local_c;
  Map_InitPairLowerBound(local_6634,&param_1);
  if (local_6630 == local_662c) {
    HandleTable_ResolveE(uVar2);
    Tree_LookupPairValue(&local_663c,param_1);
    if ((local_663c != DAT_01277b08) || (local_6638 != DAT_01277b0c)) {
      Connect::ParamErrorBase::ctor_dtor();
      local_4 = 0;
      piVar3 = (int *)Stream_SerializeRecord(0,&local_663c,local_6628,4,DAT_01279658);
      if (piVar3 == (int *)0x0) {
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor();
      }
      else {
        iVar1 = piVar3[1];
        piVar4 = (int *)Map_FindOrInsertInt(&param_1);
        *piVar4 = iVar1;
        (**(code **)(*piVar3 + 0x54))();
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor();
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_663c);
  return;
}



// 007d9fd0  Class_ReadBufferedRecord

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI guess (low): Class_ReadBufferedRecord - 26KB stack buffer, reads record via helper
   AI name (med): Reads record via stream helper into stack buffer */

void Class_ReadBufferedRecord(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 in_ECX;
  undefined4 local_663c;
  int local_6638;
  undefined1 local_6634 [4];
  int local_6630;
  int local_662c;
  undefined1 local_6628 [26136];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58c2b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_663c;
  uVar2 = DAT_01106d90 ^ (uint)(local_6634 + -0x18);
  ExceptionList = &local_c;
  Tree_InitPairLowerBound(local_6634,&param_1);
  if (local_6630 == local_662c) {
    HandleTable_ResolveE(uVar2);
    Tree_LookupPairValueAlt(&local_663c,param_1);
    if ((local_663c != DAT_01277b08) || (local_6638 != DAT_01277b0c)) {
      Connect::ParamErrorBase::ctor_dtor();
      local_4 = 0;
      iVar3 = Stream_SerializeRecord(0,&local_663c,local_6628,4,DAT_01279658);
      if (iVar3 == 0) {
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor();
      }
      else {
        uVar1 = *(undefined4 *)(iVar3 + 4);
        puVar4 = (undefined4 *)Map_FindOrInsertIntKey(&param_1);
        *puVar4 = uVar1;
        Obj_ChangeLinkedTarget(in_ECX);
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor();
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_663c);
  return;
}



// 007da400  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58c69;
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



// 007da4f0  Mem_FillRangeFromValue

/* AI guess (low): Struct_CopyTriplePtr4 - Copies three pointer values
   AI name (med): Fills pointer range with one value from source */

void Mem_FillRangeFromValue(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 007da510  std::bad_alloc::ctor_dtor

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
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01102670,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 007da630  Havok::hk_007da630

undefined4 Havok::hk_007da630(undefined1 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(in_ECX + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)(DAT_0126de9c + 4));
  iVar4 = *(int *)(in_ECX + 4);
  iVar5 = *(int *)(in_ECX + 0x14);
  while( true ) {
    if (iVar4 == iVar1) {
      LeaveCriticalSection((LPCRITICAL_SECTION)(DAT_0126de9c + 4));
      return 1;
    }
    iVar3 = hk_00483970(iVar5);
    if ((iVar3 != 0) && (cVar2 = Collision_OBBOverlapTest(&param_1), cVar2 != '\0')) break;
    iVar4 = iVar4 + 4;
    iVar5 = iVar5 + 4;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(DAT_0126de9c + 4));
  return 0;
}



// 007da700  w_memmove_s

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



// 007da830  Vector_FreeAndZero

/* AI name (med): Frees buffer and zeroes three pointers */

void Vector_FreeAndZero(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 007da8d0  Vec_FreeAndClearD

/* AI name (med): Frees buffer and zeroes three fields */

void Vec_FreeAndClearD(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 007da900  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x007da924) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 007da970  w_memmove_s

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



// 007da9b0  Mem_FillCopyN

/* AI guess (low): Mem_FillCopyN - copies repeated value N times
   AI name (med): Copies repeated value N times into destination */

undefined4 * Mem_FillCopyN(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 007da9e0  Vec_InsertRange

/* AI name (med): Grows vector, memmove, inserts range */

void Vec_InsertRange(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int extraout_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  param_3 = (undefined4 *)*param_3;
  iVar5 = *(int *)(in_ECX + 4);
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(in_ECX + 0xc) - iVar5 >> 2;
  }
  if (param_2 != 0) {
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 2;
    }
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar5 = extraout_ECX;
    }
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 2;
    }
    if (uVar4 < iVar1 + param_2) {
      if (0x3fffffff - (uVar4 >> 1) < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
      }
      if (iVar5 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar5 >> 2;
      }
      if (uVar4 < iVar1 + param_2) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(in_ECX + 8) - iVar5 >> 2;
        }
        uVar4 = iVar5 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar4,0);
      uVar2 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar2 = Mem_FillCopyN(uVar2,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar5 = *(int *)(in_ECX + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar5 >> 2;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iVar5,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar4 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar3) * 4;
      return;
    }
    iVar1 = *(int *)(in_ECX + 8);
    iVar5 = param_2 * 4;
    if ((uint)(iVar1 - param_1 >> 2) < param_2) {
      w_memmove_s(param_1,iVar1,iVar5 + param_1);
      Mem_FillCopyN(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Mem_FillRangeFromValue(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Mem_FillRangeFromValue(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 007daba0  Vec_PushIndexRefC

/* AI guess (low): Vec_PushIndexRefC - computes element index and stores pointer result
   AI name (med): Computes element index, inserts range, stores pointer */

void Vec_PushIndexRefC(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertRange(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 007dabf0  Vec_PushBackDword

/* AI name (med): Push-back of dword with reallocation path */

void Vec_PushBackDword(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vec_InsertRange(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// 007dac40  Vec_ReallocateMembers

/* WARNING: Removing unreachable block (ram,0x007dac84) */
/* AI guess (low): Vec_ReallocateMembers - reallocates member array, calls 004485a0 helper
   AI name (med): Reallocates member arrays, copies ref-counted range */

void Vec_ReallocateMembers(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  uint local_4;
  
  if (*(undefined4 **)(in_ECX + 4) != *(undefined4 **)(in_ECX + 8)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(**(undefined4 **)(in_ECX + 4),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  iVar1 = *(int *)(in_ECX + 0x18);
  if (*(int *)(in_ECX + 0x14) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = StrRefArray_CopyForward(iVar1,iVar1,*(int *)(in_ECX + 0x14),local_4,local_4,local_4);
    Array_ReleaseRefCountedRange(uVar2,*(undefined4 *)(in_ECX + 0x18),in_ECX + 0x10,local_4);
    *(undefined4 *)(in_ECX + 0x18) = uVar2;
  }
  return;
}



// 007dace0  Obj_ClearAndFreeBuffers

/* AI name (med): Clears fields, frees two owned buffers */

void Obj_ClearAndFreeBuffers(void)

{
  int in_ECX;
  
  DAT_01957c54 = 0;
  Vec_ReallocateMembers();
  if (*(int *)(in_ECX + 0x14) != 0) {
    Array_ReleaseRefCountedRange
              (*(int *)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x18),in_ECX + 0x10,in_ECX);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x14),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 007dad50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  int *piVar2;
  undefined **ppuVar3;
  LONG LVar4;
  int in_ECX;
  int local_20;
  undefined **local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58cd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Vec_ReallocateMembers(DAT_01106d90 ^ (uint)(local_18 + -6));
  local_20 = 0;
  local_4 = 0;
  ctor_dtor(L"54.9238 -12.4725 2.37438 7.90244 0 -0.137691 -0 0.990475 3.0121 5.92598 4.27301");
  ppuVar3 = (undefined **)Mem_AllocWithTlsHeap(0x30,DAT_011e86d8);
  if (ppuVar3 == (undefined **)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102670,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_1c = ppuVar3;
  Parse_Matrix16FromString(&local_20,ppuVar3);
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vec_InsertRange(*(undefined4 *)(in_ECX + 8),1,&local_1c);
  }
  else {
    piVar2 = *(int **)(in_ECX + 8);
    *piVar2 = (int)ppuVar3;
    *(int **)(in_ECX + 8) = piVar2 + 1;
  }
  String_AssignCStr("zigdig");
  local_4._0_1_ = 1;
  Vec_PushBack(&local_1c);
  local_4 = (uint)local_4._1_3_ << 8;
  if ((local_1c != (undefined **)0x0) &&
     (LVar4 = InterlockedDecrement((LONG *)(local_1c + -1)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_1c + -1,DAT_011e86d8);
  }
  ctor_dtor(
           L"53.3162 -14.0156 -3.27875 7.83307 0.020899 -0.111191 0.30726 0.944876 4.29607 1.79383 6.29944"
           );
  ppuVar3 = (undefined **)Mem_AllocWithTlsHeap(0x30,DAT_011e86d8);
  if (ppuVar3 == (undefined **)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102670,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_1c = ppuVar3;
  Parse_Matrix16FromString(&local_20,ppuVar3);
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vec_InsertRange(*(undefined4 *)(in_ECX + 8),1,&local_1c);
  }
  else {
    piVar2 = *(int **)(in_ECX + 8);
    *piVar2 = (int)ppuVar3;
    *(int **)(in_ECX + 8) = piVar2 + 1;
  }
  String_AssignCStr("zigdig");
  local_4._0_1_ = 2;
  Vec_PushBack(&local_1c);
  local_4 = (uint)local_4._1_3_ << 8;
  if ((local_1c != (undefined **)0x0) &&
     (LVar4 = InterlockedDecrement((LONG *)(local_1c + -1)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_1c + -1,DAT_011e86d8);
  }
  ctor_dtor(L"2.44875 8.41063 29.1144 8.16759 0 -0 -0 1 5.3349 1.23751 6.05945");
  ppuVar3 = (undefined **)Mem_AllocWithTlsHeap(0x30,DAT_011e86d8);
  if (ppuVar3 == (undefined **)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102670,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_1c = ppuVar3;
  Parse_Matrix16FromString(&local_20,ppuVar3);
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vec_InsertRange(*(undefined4 *)(in_ECX + 8),1,&local_1c);
  }
  else {
    piVar2 = *(int **)(in_ECX + 8);
    *piVar2 = (int)ppuVar3;
    *(int **)(in_ECX + 8) = piVar2 + 1;
  }
  String_AssignCStr("maelstrom");
  local_4._0_1_ = 3;
  Vec_PushBack(&local_1c);
  local_4 = (uint)local_4._1_3_ << 8;
  if ((local_1c != (undefined **)0x0) &&
     (LVar4 = InterlockedDecrement((LONG *)(local_1c + -1)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_1c + -1,DAT_011e86d8);
  }
  ctor_dtor(L"-4.65562 8.41063 30.8756 8.16759 0 -0 -0 1 5.3349 1.23751 6.05945");
  ppuVar3 = (undefined **)Mem_AllocWithTlsHeap(0x30,DAT_011e86d8);
  if (ppuVar3 == (undefined **)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102670,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_1c = ppuVar3;
  Parse_Matrix16FromString(&local_20,ppuVar3);
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vec_InsertRange(*(undefined4 *)(in_ECX + 8),1,&local_1c);
  }
  else {
    piVar2 = *(int **)(in_ECX + 8);
    *piVar2 = (int)ppuVar3;
    *(int **)(in_ECX + 8) = piVar2 + 1;
  }
  String_AssignCStr("maelstrom");
  local_4._0_1_ = 4;
  Vec_PushBack(&local_1c);
  local_4 = (uint)local_4._1_3_ << 8;
  if ((local_1c != (undefined **)0x0) &&
     (LVar4 = InterlockedDecrement((LONG *)(local_1c + -1)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_1c + -1,DAT_011e86d8);
  }
  ctor_dtor(L"2.44875 6.54 35.12 8.16759 0 -0 -0 1 5.3349 1.23751 6.05945");
  ppuVar3 = (undefined **)Mem_AllocWithTlsHeap(0x30,DAT_011e86d8);
  if (ppuVar3 == (undefined **)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102670,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_1c = ppuVar3;
  Parse_Matrix16FromString(&local_20,ppuVar3);
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vec_InsertRange(*(undefined4 *)(in_ECX + 8),1,&local_1c);
  }
  else {
    piVar2 = *(int **)(in_ECX + 8);
    *piVar2 = (int)ppuVar3;
    *(int **)(in_ECX + 8) = piVar2 + 1;
  }
  String_AssignCStr("maelstrom");
  local_4._0_1_ = 5;
  Vec_PushBack(&local_1c);
  local_4 = (uint)local_4._1_3_ << 8;
  if ((local_1c != (undefined **)0x0) &&
     (LVar4 = InterlockedDecrement((LONG *)(local_1c + -1)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_1c + -1,DAT_011e86d8);
  }
  ctor_dtor(L"0.6975 -14.155 -46.6919 19.1638 0.5 0.5 0.5 0.5 6.5 15 10");
  ppuVar3 = (undefined **)Mem_AllocWithTlsHeap(0x30,DAT_011e86d8);
  if (ppuVar3 == (undefined **)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102670,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_1c = ppuVar3;
  Parse_Matrix16FromString(&local_20,ppuVar3);
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vec_InsertRange(*(undefined4 *)(in_ECX + 8),1,&local_1c);
  }
  else {
    piVar2 = *(int **)(in_ECX + 8);
    *piVar2 = (int)ppuVar3;
    *(int **)(in_ECX + 8) = piVar2 + 1;
  }
  String_AssignCStr("nerve_center");
  local_4._0_1_ = 6;
  Vec_PushBack(&local_1c);
  local_4 = (uint)local_4._1_3_ << 8;
  if ((local_1c != (undefined **)0x0) &&
     (LVar4 = InterlockedDecrement((LONG *)(local_1c + -1)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_1c + -1,DAT_011e86d8);
  }
  ctor_dtor(
           L"55.3581 -16.8431 -3.17812 9.27631 0.020899 -0.111191 0.30726 0.944876 4.29607 5.28306 6.29944"
           );
  ppuVar3 = (undefined **)Mem_AllocWithTlsHeap(0x30,DAT_011e86d8);
  if (ppuVar3 == (undefined **)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102670,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_1c = ppuVar3;
  Parse_Matrix16FromString(&local_20,ppuVar3);
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vec_InsertRange(*(undefined4 *)(in_ECX + 8),1,&local_1c);
  }
  else {
    piVar2 = *(int **)(in_ECX + 8);
    *piVar2 = (int)ppuVar3;
    *(int **)(in_ECX + 8) = piVar2 + 1;
  }
  String_AssignCStr("zigdig");
  local_4._0_1_ = 7;
  Vec_PushBack(&local_1c);
  local_4 = (uint)local_4._1_3_ << 8;
  if ((local_1c != (undefined **)0x0) &&
     (LVar4 = InterlockedDecrement((LONG *)(local_1c + -1)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_1c + -1,DAT_011e86d8);
  }
  ctor_dtor(
           L"56.3956 -12.6213 -4.93563 8.50982 -0.0346624 -0.129055 0.300195 0.944471 7.15166 2.41873 3.92689"
           );
  ppuVar3 = (undefined **)Mem_AllocWithTlsHeap(0x30,DAT_011e86d8);
  if (ppuVar3 == (undefined **)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102670,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_1c = ppuVar3;
  Parse_Matrix16FromString(&local_20,ppuVar3);
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vec_InsertRange(*(undefined4 *)(in_ECX + 8),1,&local_1c);
  }
  else {
    piVar2 = *(int **)(in_ECX + 8);
    *piVar2 = (int)ppuVar3;
    *(int **)(in_ECX + 8) = piVar2 + 1;
  }
  String_AssignCStr("zigdig");
  local_4 = CONCAT31(local_4._1_3_,8);
  Vec_PushBack(&local_1c);
  if ((local_1c != (undefined **)0x0) &&
     (LVar4 = InterlockedDecrement((LONG *)(local_1c + -1)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_1c + -1,DAT_011e86d8);
  }
  if ((local_20 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_20 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_20 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 007db520  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  char cVar1;
  int iVar2;
  LONG LVar3;
  int iVar4;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50 [2];
  int local_48;
  undefined **local_44 [3];
  undefined1 local_38 [20];
  int *local_24;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58d40;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  WString_Assign(L"BlockedAreas");
  local_4 = 0;
  iVar2 = Map_FindValueByKey(&local_6c);
  local_4 = 0xffffffff;
  local_54 = iVar2;
  if ((local_6c != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_6c + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(local_6c + -4,DAT_011e86d8);
  }
  if (iVar2 != 0) {
    local_48 = *(int *)(iVar2 + 8);
    local_58 = 0;
    if (0 < local_48) {
      do {
        IOStream_InitFromSource(0);
        local_4 = 1;
        cVar1 = Stub_InitThenReturnTrue(local_38);
        if ((cVar1 != '\0') && (*local_24 != 0)) {
          WString_Assign(&DAT_00f4c448);
          local_4._0_1_ = 2;
          iVar2 = StrTable_NextMatchingEntry(&local_68);
          local_4._0_1_ = 1;
          if ((local_68 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_68 + -4)), LVar3 == 0)
             ) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(local_68 + -4,DAT_011e86d8);
          }
          WString_Assign(&DAT_00f4c440);
          local_4 = CONCAT31(local_4._1_3_,3);
          iVar4 = StrTable_NextMatchingEntry(&local_64);
          if ((local_64 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_64 + -4)), LVar3 == 0)
             ) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(local_64 + -4,DAT_011e86d8);
          }
          param_1 = 0;
          local_70 = *(int *)(iVar2 + 8);
          local_4 = CONCAT31(local_4._1_3_,5);
          if (((local_70 != 0) && (InterlockedIncrement((LONG *)(local_70 + -4)), param_1 != 0)) &&
             (LVar3 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
          }
          param_1 = *(int *)(iVar4 + 8);
          if (param_1 != 0) {
            InterlockedIncrement((LONG *)(param_1 + -4));
          }
          iVar2 = Mem_AllocWithTlsHeap(0x30,DAT_011e86d8);
          if (iVar2 == 0) {
            std::exception::exception((exception *)local_44,&PTR_s_bad_allocation_01102670,1);
            local_44[0] = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(local_44,(ThrowInfo *)&DAT_01050758);
          }
          local_50[0] = iVar2;
          Parse_Matrix16FromString(&local_70,iVar2);
          ::Vec_PushBackDword(local_50);
          String_AssignFromWide(&local_5c,&param_1);
          local_4._0_1_ = 6;
          String_AssignCStr(local_5c);
          local_4 = CONCAT31(local_4._1_3_,7);
          Vec_PushBack(&local_60);
          if ((local_60 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_60 + -4)), LVar3 == 0)
             ) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(local_60 + -4,DAT_011e86d8);
          }
          if ((local_5c != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_5c + -4)), LVar3 == 0)
             ) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(local_5c + -4,DAT_011e86d8);
          }
          if ((param_1 != 0) && (LVar3 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar3 == 0))
          {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
          }
          if ((local_70 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_70 + -4)), LVar3 == 0)
             ) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(local_70 + -4,DAT_011e86d8);
          }
        }
        local_4 = 0xffffffff;
        Obj_DestroyRefFields();
        local_58 = local_58 + 1;
      } while (local_58 < local_48);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007db8a0  Obj_InitAndRegisterGlobal

/* AI name (med): zeroes fields, registers global pointer, init helper */

void Obj_InitAndRegisterGlobal(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e58d73;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  local_4 = 1;
  DAT_01957c54 = in_ECX;
  Vec_ReallocateMembers(uVar1);
  std::bad_alloc::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 007db910  Wrap_ResetAndAlloc

/* AI guess (low): Wrap_ResetAndAlloc - calls reset helper then allocation helper
   AI name (med): Calls Vec_ReallocateMembers then allocation helper */

void Wrap_ResetAndAlloc(undefined4 param_1)

{
  Vec_ReallocateMembers();
  std::bad_alloc::ctor_dtor(param_1);
  return;
}



// 007db930  Global_ReleaseObj957C58

/* AI guess (low): Global_ReleaseObj957C58 - releases global object via vtable slot 0
   AI name (med): Releases global DAT_01957C58 via vtable and clears pointer */

void Global_ReleaseObj957C58(void)

{
  if (DAT_01957c58 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c58)(1);
  }
  DAT_01957c58 = (undefined4 *)0x0;
  return;
}



// 007db960  sr::ProjectedParticleSystem::vf0F

int * sr::ProjectedParticleSystem::vf0F(void)

{
  int *piVar1;
  
  piVar1 = (int *)ProjectedParticle_Create(4);
  (**(code **)(*piVar1 + 0x68))();
  return piVar1;
}



// 007db9b0  sr::ProjectedParticleSystem::ctor_dtor

void sr::ProjectedParticleSystem::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e58d98;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_16 + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  TableRef_ReleaseEntry(uVar1);
  local_4 = 0xffffffff;
  PixelStorm::Layer::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 007dba40  sr::ProjectedParticleSystem::vf02

void sr::ProjectedParticleSystem::vf02(undefined4 param_1,int param_2)

{
  PixelStorm::Layer::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    HandleTable_Lookup();
    Serialize_WriteRange(param_1,param_2);
  }
  return;
}



// 007dbac0  sr::ProjectedParticleSystem::vf00

void sr::ProjectedParticleSystem::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007dbaf0  sr::ProjectedParticleSystem::vf01

void sr::ProjectedParticleSystem::vf01(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01957c58);
  PixelStorm::Layer::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    uVar1 = Serial_CreateObjectFromClass(param_1,param_3,4,DAT_01942188);
    Handle_AssignNodeRef(uVar1);
  }
  return;
}



// 007dbb50  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e58de4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102674,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::ProjectedParticleSystem");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01941a80,0x11,0x136,0,&DAT_00f4c46c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_007dba80;
  DAT_01957c58 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007dbc50  Global_ReleaseObjectH

/* AI name (med): Deletes global object at DAT_01957C5C if set */

void Global_ReleaseObjectH(void)

{
  if (DAT_01957c5c != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c5c)(1);
  }
  DAT_01957c5c = (undefined4 *)0x0;
  return;
}



// 007dbcf0  sr::TestNode::vf01

void sr::TestNode::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_2,DAT_01957c5c);
  Stub_NoOp_46d8a0(param_1,uVar1,param_3);
  return;
}



// 007dbd20  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 007dbd30  sr::TestNode::vf00

void sr::TestNode::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Pool_ReleaseSlotLocked();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007dbd60  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e58e24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011026a4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"sr::TestNode");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01268cf0,0x11,0x134,0,&DAT_00f4c4ec);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_007dbcb0;
  DAT_01957c5c = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007dbe60  Global_ReleaseSingleton_1957c60

/* AI name (med): Releases global object via vtable slot 0, nulls it */

void Global_ReleaseSingleton_1957c60(void)

{
  if (DAT_01957c60 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c60)(1);
  }
  DAT_01957c60 = (undefined4 *)0x0;
  return;
}



// 007dbea0  sr::VTVModel::vf10

void sr::VTVModel::vf10(undefined4 param_1)

{
  Archive_WriteStateHeader(param_1);
  return;
}



// 007dbec0  sr::VTVModel::ctor_dtor

void sr::VTVModel::ctor_dtor(undefined4 param_1)

{
  float fVar1;
  undefined4 *in_ECX;
  
  ObjectModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0xce] = 0;
  in_ECX[0xcf] = 0;
  in_ECX[0xd0] = 0;
  in_ECX[0xd1] = 0;
  in_ECX[0xd2] = 0;
  in_ECX[0xd3] = 0;
  in_ECX[0xd4] = 0;
  in_ECX[0xd5] = 0;
  in_ECX[0xd6] = 0;
  in_ECX[0xd7] = 0;
  in_ECX[0xd8] = 0;
  in_ECX[0xd9] = 0;
  in_ECX[0xda] = 0;
  in_ECX[0xdb] = 0;
  in_ECX[0xdc] = 0;
  in_ECX[0xdd] = 0;
  in_ECX[0xce] = DAT_01277b08;
  in_ECX[0xcf] = DAT_01277b0c;
  in_ECX[0xd0] = DAT_01277b08;
  in_ECX[0xd1] = DAT_01277b0c;
  in_ECX[0xd2] = DAT_01277b08;
  in_ECX[0xd3] = DAT_01277b0c;
  in_ECX[0xd4] = DAT_01277b08;
  in_ECX[0xd5] = DAT_01277b0c;
  in_ECX[0xd6] = DAT_01277b08;
  in_ECX[0xd7] = DAT_01277b0c;
  in_ECX[0xd8] = DAT_01277b08;
  in_ECX[0xd9] = DAT_01277b0c;
  in_ECX[0xda] = DAT_01277b08;
  in_ECX[0xdb] = DAT_01277b0c;
  in_ECX[0xdc] = DAT_01277b08;
  in_ECX[0xdd] = DAT_01277b0c;
  in_ECX[0xde] = DAT_01101258;
  in_ECX[0xdf] = DAT_01101258 * 0.9;
  in_ECX[0xe0] = DAT_01101258;
  in_ECX[0xe1] = (float)in_ECX[0xde] / 20.0;
  in_ECX[0xe2] = 0x3e99999a;
  fVar1 = (float)in_ECX[0xe0] / 100.0;
  in_ECX[0xe3] = fVar1;
  in_ECX[0xe4] = 0x3e4ccccd;
  in_ECX[0xe5] = 0x3f490fdb;
  in_ECX[0xe6] = fVar1 * 987.0 - (float)in_ECX[0xe0];
  in_ECX[0xe7] = 0x41000000;
  in_ECX[0xe8] = 0x3e0f5c29;
  in_ECX[0xea] = 0x418c0000;
  in_ECX[0xe9] = 0x3dcccccd;
  in_ECX[0xf0] = 0x3dcccccd;
  in_ECX[0xec] = 0x4462c1e3;
  in_ECX[0xf1] = 0x3f4ccccd;
  in_ECX[0xed] = 0x470db92e;
  in_ECX[0xee] = 0x4bfc74af;
  in_ECX[0xeb] = 0x3e4ccccd;
  in_ECX[0xef] = 0x480141e3;
  in_ECX[0xf2] = 0x3f490fdb;
  in_ECX[0xf3] = 0x3e71463b;
  in_ECX[0xf4] = 0x3f490fdb;
  in_ECX[0xf5] = 0xffffffff;
  in_ECX[0xf8] = 0xffffffff;
  in_ECX[0xfa] = 0xffffffff;
  in_ECX[0xf6] = 2;
  in_ECX[0xf7] = 6;
  in_ECX[0xf9] = 3;
  return;
}



// 007dc1c0  sr::VTVModel::vf00

void sr::VTVModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  ObjectModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007dc220  sr::VTVModel::vf01

void sr::VTVModel::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01957c60);
  ObjectModel::vf01(param_1,uVar1,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x338,8);
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x340,8);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x348,8);
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x350,8);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x358,8);
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x360,8);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x368,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x370,8);
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x378,0xc);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 900,0xc);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x3c8,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x3cc,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x394,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x3d0,4);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x3d4,4);
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x398,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x39c,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x3d8,4);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x3dc,4);
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x3a4,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x3a8,4);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x3ac,4);
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x3e4,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 1000,4);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x3a0,4);
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x3b0,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x390,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x3b4,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x3b8,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x3c0,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 0x3c4,4);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0x3bc,4);
  }
  return;
}



// 007dc4a0  sr::VTVModel::vf02

void sr::VTVModel::vf02(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  ObjectModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x338,8);
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x340,8);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x348,8);
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x350,8);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x358,8);
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x360,8);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x368,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x370,8);
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x378,0xc);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 900,0xc);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x3c8,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x3cc,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x394,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x3d0,4);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x3d4,4);
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x398,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x39c,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x3d8,4);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x3dc,4);
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x3a4,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x3a8,4);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x3ac,4);
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x3e4,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 1000,4);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x3a0,4);
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x3b0,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x390,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x3b4,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x3b8,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x3c0,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x3c4,4);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x3bc,4);
  }
  return;
}



// 007dc710  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58e64;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011026c4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::VTV::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c60 = Adept::EntityModelClassData::ctor_dtor
                           (local_24,DAT_01957ce0,0x11,99,0x18,&DAT_00f4c548,&LAB_007dc1f0,
                            DAT_0195954c);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007dc810  Global_ReleaseObj01957c64

/* AI name (med): destroys global object, clears pointer */

void Global_ReleaseObj01957c64(void)

{
  if (DAT_01957c64 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c64)(1);
  }
  DAT_01957c64 = (undefined4 *)0x0;
  return;
}



// 007dc8e0  sr::srEventModel::ctor_dtor

void sr::srEventModel::ctor_dtor(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[0x44] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x44],DAT_011e86d8);
  }
  if (in_ECX[0x42] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x42],DAT_011e86d8);
  }
  if (in_ECX[0x41] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[0x41] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x41] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0x40] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[0x40] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x40] + -4,DAT_011e86d8);
    }
  }
  PixelStorm::EventModel::ctor_dtor();
  return;
}



// 007dc980  sr::srEventModel::vf00

void sr::srEventModel::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007dc9b0  sr::srEventModel::ctor_dtor

void sr::srEventModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  PixelStorm::EventModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  return;
}



// 007dcc80  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58ea4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102704,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::srEvent::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c64 = Adept::EntityModelClassData::ctor_dtor
                           (local_24,DAT_01942104,0x11,0x8c,0x1b,&DAT_00f4c5e0,&LAB_007dca20,
                            DAT_01959550);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007dcd80  Archive_ReadRecord18Array

/* AI name (med): reads count then 0x18-byte records field by field */

int * Archive_ReadRecord18Array(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  int iVar3;
  int *unaff_retaddr;
  undefined4 local_4;
  
  local_4 = *(undefined4 *)(param_2 + 4);
  (**(code **)(*param_1 + 0x1c))(&local_4,4);
  iVar1 = 0;
  if (0 < unaff_ESI) {
    iVar2 = 0;
    do {
      iVar3 = *unaff_retaddr + iVar2;
      (**(code **)(*param_1 + 0x1c))(iVar3,8);
      (**(code **)(*param_1 + 0x1c))(iVar3 + 8,4);
      (**(code **)(*param_1 + 0x1c))(iVar3 + 0xc,4);
      (**(code **)(*param_1 + 0x1c))(iVar3 + 0x10,1);
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x18;
    } while (iVar1 < unaff_ESI);
  }
  return param_1;
}



// 007dce10  Stream_SerializeRecords24

/* AI name (med): serializes 0x18-byte record array with resize */

int * Stream_SerializeRecords24(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  int iVar4;
  uint unaff_EBP;
  int iVar5;
  int *unaff_retaddr;
  undefined1 local_8 [4];
  void *pvStack_4;
  
  (**(code **)(*param_1 + 0x18))(local_8,4);
  if (unaff_EBP != unaff_retaddr[1]) {
    if ((int)unaff_EBP < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    pvStack_4 = (void *)std::bad_alloc::ctor_dtor
                                  (-(uint)((int)((ulonglong)unaff_EBP * 0x18 >> 0x20) != 0) |
                                   (uint)((ulonglong)unaff_EBP * 0x18),&DAT_011e86e0);
    if (pvStack_4 == (void *)0x0) {
      pvStack_4 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_
                (pvStack_4,0x18,unaff_EBP,(_func_void_ptr_void_ptr *)&LAB_007dc8a0);
    }
    if (*unaff_retaddr != 0) {
      if (unaff_retaddr[1] <= (int)unaff_EBP) {
        unaff_EBP = unaff_retaddr[1];
      }
      if (unaff_EBP != 0) {
        puVar2 = (undefined4 *)((int)pvStack_4 + unaff_EBP * 0x18 + 0xc);
        do {
          puVar3 = puVar2 + -6;
          puVar1 = (undefined4 *)((int)puVar3 + *unaff_retaddr + (-0xc - (int)pvStack_4));
          unaff_EBP = unaff_EBP - 1;
          puVar2[-9] = *puVar1;
          puVar2[-8] = puVar1[1];
          puVar2[-7] = puVar1[2];
          *puVar3 = puVar1[3];
          *(undefined1 *)(puVar2 + -5) = *(undefined1 *)(puVar1 + 4);
          puVar2 = puVar3;
        } while (unaff_EBP != 0);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = (int)pvStack_4;
    unaff_retaddr[1] = unaff_EBP;
  }
  if ((0 < (int)unaff_EBP) && (iVar4 = 0, 0 < (int)unaff_EBP)) {
    pvStack_4 = (void *)0x0;
    do {
      iVar5 = *unaff_retaddr + (int)pvStack_4;
      (**(code **)(*param_1 + 0x18))(iVar5,8);
      (**(code **)(*param_1 + 0x18))(iVar5 + 8,4);
      (**(code **)(*param_1 + 0x18))(iVar5 + 0xc,4);
      (**(code **)(*param_1 + 0x18))(iVar5 + 0x10,1);
      pvStack_4 = (void *)((int)pvStack_4 + 0x18);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)unaff_EBP);
  }
  return param_1;
}



// 007dcfa0  sr::srEventModel::vf01

void sr::srEventModel::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01957c64);
  PixelStorm::EventModel::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xe0,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xf8,4);
    Vec_Resize8Byte(param_1,in_ECX + 0x108);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xe8,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xfc,1);
    Stream_SerializeRecords24(param_1,in_ECX + 0x110);
    Obj_ReleaseVirtualPtr(param_1,in_ECX + 0x100);
    Obj_ReleaseVirtualPtr(param_1,in_ECX + 0x104);
    if (0x14fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xf0,8);
    }
    if (0x1afffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xfd,1);
    }
  }
  return;
}



// 007dd0a0  sr::srEventModel::vf02

void sr::srEventModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  PixelStorm::EventModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf8,4);
    Stream_WritePairArray(param_1,in_ECX + 0x108);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xfc,1);
    Archive_ReadRecord18Array(param_1,in_ECX + 0x110);
    Stream_WriteString(param_1,in_ECX + 0x100);
    Stream_WriteString(param_1,in_ECX + 0x104);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xfd,1);
  }
  return;
}



// 007dd170  ReleaseGlobalObj01957c68

/* AI name (med): Virtual release of global object, clears pointer */

void ReleaseGlobalObj01957c68(void)

{
  if (DAT_01957c68 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c68)(1);
  }
  DAT_01957c68 = (undefined4 *)0x0;
  return;
}



// 007dd1a0  sr::AmmoModel::vf10

void sr::AmmoModel::vf10(undefined4 param_1)

{
  Serialize_WriteHeader(param_1);
  return;
}



// 007dd250  sr::AmmoModel::vf00

void sr::AmmoModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  ComponentModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007dd320  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58ee4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102728,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Ammo::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c68 = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cc8,0x11,0x2f,6,&DAT_00f4c668,&LAB_007dd2a0,
                            DAT_01959ca8);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007dd420  sr::AmmoModel::vf01

void sr::AmmoModel::vf01(int *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int in_ECX;
  uint unaff_ESI;
  uint *unaff_EDI;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 uStack_1c;
  undefined1 auStack_4 [4];
  
  iVar2 = param_3;
  uStack_1c = param_3;
  uVar3 = Table_FindIndexBinary(param_2,DAT_01957c68);
  ComponentModel::vf01(param_1,uVar3);
  if (*(int *)(iVar2 + 0xc) < 1) {
    uStack_1c = 4;
    if ((*param_2 & 0xfff00000) < 0x600000) {
      piVar4 = (int *)(**(code **)(*param_1 + 0x18))(&param_3);
      uVar7 = 4;
      puVar6 = auStack_4;
      (**(code **)(*piVar4 + 0x18))();
      piVar4 = (int *)(**(code **)(*param_1 + 0x18))(auStack_4 + -0x14,4);
      (**(code **)(*piVar4 + 0x18))(&uStack_1c,4);
      uVar1 = *(uint *)(in_ECX + 0x10);
      uVar5 = ~uVar1;
      *(uint *)(in_ECX + 0x58) = ~unaff_ESI & uVar1 | uVar5 & unaff_ESI;
      *(uint *)(in_ECX + 0x5c) = ~uStack_1c & uVar1 | uVar5 & uStack_1c;
      *(uint *)(in_ECX + 0x60) = ~(uint)puVar6 & uVar1 | uVar5 & (uint)puVar6;
      *(uint *)(in_ECX + 100) = ~uVar7 & uVar1 | uVar5 & uVar7;
      param_2 = unaff_EDI;
    }
    else {
      piVar4 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x58);
      (**(code **)(*piVar4 + 0x18))(in_ECX + 0x5c,4);
      piVar4 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x60,4);
      (**(code **)(*piVar4 + 0x18))(in_ECX + 100,4);
    }
    if ((*param_2 & 0xfff00000) < 0x300000) {
      (**(code **)(*param_1 + 0x18))(auStack_4 + -0x14,1);
    }
    if (0x3fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x68,4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x68) = 0;
  }
  return;
}



// 007dd5a0  sr::AmmoModel::vf02

void sr::AmmoModel::vf02(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  ComponentModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x58,4);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x5c,4);
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x60,4);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 100,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x68,4);
  }
  return;
}



// 007dd610  Global_ReleaseAndClearL

/* AI name (med): releases global interface */

void Global_ReleaseAndClearL(void)

{
  if (DAT_01957c6c != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c6c)(1);
  }
  DAT_01957c6c = (undefined4 *)0x0;
  return;
}



// 007dd650  Obj_GetFloatFromArray

/* AI guess (low): Obj_GetFloatFromArray - Returns float from one of two arrays by flag
   AI name (med): Returns float from one of two arrays by flag */

float10 Obj_GetFloatFromArray(int param_1,char param_2)

{
  int in_ECX;
  
  if (param_2 == '\0') {
    return (float10)*(float *)(*(int *)(in_ECX + 0xf4) + param_1 * 4);
  }
  return (float10)*(float *)(*(int *)(in_ECX + 0x134) + param_1 * 4);
}



// 007dd680  Vector_ResizeDwords

/* AI name (med): resizes 4-byte element array, copies data */

int * Vector_ResizeDwords(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint unaff_EBX;
  int *unaff_retaddr;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_EBX != unaff_retaddr[1]) {
    if ((int)unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    iVar3 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)unaff_EBX * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_EBX * 4),&DAT_011e86e0);
    if (*unaff_retaddr != 0) {
      uVar1 = unaff_retaddr[1];
      if ((int)unaff_EBX < unaff_retaddr[1]) {
        uVar1 = unaff_EBX;
      }
      while (uVar1 != 0) {
        *(undefined4 *)(iVar3 + (uVar1 - 1) * 4) = *(undefined4 *)(*unaff_retaddr + -4 + uVar1 * 4);
        uVar1 = uVar1 - 1;
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar3;
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < (int)unaff_EBX) {
    (**(code **)(*piVar2 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 4);
  }
  return piVar2;
}



// 007dd740  IntArray_SerializeB

/* AI name (med): writes count then four-byte elements, duplicate of 004b8ad0 */

int * IntArray_SerializeB(int *param_1,int *param_2)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] * 4);
  iVar2 = 0;
  if (0 < unaff_EBX) {
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2 * 4,4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}



// 007dd7a0  sr::ReflexesModel::ctor_dtor

void sr::ReflexesModel::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[0x4d] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x4d],DAT_011e86d8);
  }
  if (in_ECX[0x3d] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x3d],DAT_011e86d8);
  }
  TechModel::ctor_dtor();
  return;
}



// 007dd7e0  sr::ReflexesModel::vf11

undefined4 sr::ReflexesModel::vf11(void)

{
  return 0x13;
}



// 007dd7f0  sr::ReflexesModel::vf00

void sr::ReflexesModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[0x4d] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x4d],DAT_011e86d8);
  }
  if (in_ECX[0x3d] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x3d],DAT_011e86d8);
  }
  TechModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007dd850  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58f24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sr::TechModel::ctor_dtor(param_1);
  *in_ECX = sr::ReflexesModel::vftable;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4e] = 0;
  in_ECX[0x32] = 0x41000000;
  *(undefined1 *)(in_ECX + 0x2e) = 1;
  in_ECX[0x2f] = 0x40a00000;
  in_ECX[0x33] = 0x3f800000;
  in_ECX[0x34] = 6.5 / (float)in_ECX[0x32];
  in_ECX[0x35] = 7.0 / (float)in_ECX[0x32];
  in_ECX[0x30] = 0x41a80000;
  in_ECX[0x31] = 0x3e99999a;
  in_ECX[0x38] = 0x40e00000;
  in_ECX[0x39] = 0x3f800000;
  in_ECX[0x3a] = 5.5 / (float)in_ECX[0x38];
  in_ECX[0x3b] = 6.0 / (float)in_ECX[0x38];
  in_ECX[0x36] = 0x40600000;
  in_ECX[0x37] = 0x3f000000;
  in_ECX[0x3c] = 0x40a00000;
  local_4 = 2;
  if (in_ECX[0x3e] != 4) {
    iVar2 = Mem_AllocWithTlsHeap(0x10,DAT_011e86e0);
    if (iVar2 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102768,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    if (in_ECX[0x3d] != 0) {
      iVar3 = in_ECX[0x3e];
      if (iVar3 < 5) {
        if (iVar3 == 0) goto LAB_007dda72;
      }
      else {
        iVar3 = 4;
      }
      do {
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + -1;
        *(undefined4 *)(iVar2 + iVar3 * 4) = *(undefined4 *)(in_ECX[0x3d] + -4 + iVar1);
      } while (iVar3 != 0);
LAB_007dda72:
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x3d],DAT_011e86d8);
    }
    in_ECX[0x3d] = iVar2;
    in_ECX[0x3e] = 4;
  }
  *(undefined4 *)in_ECX[0x3d] = 0x3f99999a;
  *(undefined4 *)(in_ECX[0x3d] + 4) = 0x3f800000;
  *(undefined4 *)(in_ECX[0x3d] + 8) = 0x3f800000;
  *(undefined4 *)(in_ECX[0x3d] + 0xc) = 0x3f800000;
  in_ECX[0x42] = 0x41000000;
  in_ECX[0x43] = 0x3f800000;
  in_ECX[0x44] = 6.5 / (float)in_ECX[0x42];
  in_ECX[0x45] = 7.0 / (float)in_ECX[0x42];
  in_ECX[0x40] = 0x41a80000;
  in_ECX[0x41] = 0x3e99999a;
  in_ECX[0x48] = 0x40e00000;
  in_ECX[0x49] = 0x3f800000;
  in_ECX[0x4a] = 5.5 / (float)in_ECX[0x48];
  in_ECX[0x4b] = 6.0 / (float)in_ECX[0x48];
  in_ECX[0x46] = 0x40600000;
  in_ECX[0x47] = 0x3f000000;
  in_ECX[0x4c] = 0x40c00000;
  if (in_ECX[0x4e] == 4) {
LAB_007ddc81:
    *(undefined4 *)in_ECX[0x4d] = 0x3fc00000;
    *(undefined4 *)(in_ECX[0x4d] + 4) = 0x3fc00000;
    *(undefined4 *)(in_ECX[0x4d] + 8) = 0x3fc00000;
    *(undefined4 *)(in_ECX[0x4d] + 0xc) = 0x3fc00000;
    in_ECX[0x3f] = 0x3f400000;
    in_ECX[0x4f] = 0x3f000000;
    ExceptionList = local_c;
    return;
  }
  iVar2 = Mem_AllocWithTlsHeap(0x10,DAT_011e86e0);
  if (iVar2 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102768,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  if (in_ECX[0x4d] == 0) {
    in_ECX[0x4d] = iVar2;
    in_ECX[0x4e] = 4;
    goto LAB_007ddc81;
  }
  iVar3 = in_ECX[0x4e];
  if (iVar3 < 5) {
    if (iVar3 == 0) goto LAB_007ddc62;
  }
  else {
    iVar3 = 4;
  }
  do {
    iVar1 = iVar3 * 4;
    iVar3 = iVar3 + -1;
    *(undefined4 *)(iVar2 + iVar3 * 4) = *(undefined4 *)(in_ECX[0x4d] + -4 + iVar1);
  } while (iVar3 != 0);
LAB_007ddc62:
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[0x4d],DAT_011e86d8);
}



// 007ddd40  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58f64;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102768,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Reflexes::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c6c = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cb4,0x11,0x292,9,&DAT_00f4c6d8,&LAB_007ddcf0,
                            DAT_01959cac);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007dde40  sr::ReflexesModel::vf01

void sr::ReflexesModel::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01957c6c);
  TechModel::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xb8,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xbc,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xc0,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 200,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xc4,4);
    iVar2 = in_ECX + 0xcc;
    iVar3 = 3;
    do {
      (**(code **)(*param_1 + 0x18))(iVar2,4);
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xd8,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xe0,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xdc,4);
    iVar2 = in_ECX + 0xe4;
    iVar3 = 3;
    do {
      (**(code **)(*param_1 + 0x18))(iVar2,4);
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xf0,4);
    Vector_ResizeDwords(param_1,in_ECX + 0xf4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x100,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x108,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x104,4);
    iVar2 = in_ECX + 0x10c;
    iVar3 = 3;
    do {
      (**(code **)(*param_1 + 0x18))(iVar2,4);
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    puVar4 = (uint *)(in_ECX + 0x118);
    (**(code **)(*param_1 + 0x18))(puVar4,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x120,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x11c,4);
    iVar2 = in_ECX + 0x124;
    iVar3 = 3;
    do {
      (**(code **)(*param_1 + 0x18))(iVar2,4);
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x130,4);
    Vector_ResizeDwords(param_1,in_ECX + 0x134);
    if (0x7fffff < (*puVar4 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xfc,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x13c,4);
    }
  }
  return;
}



// 007de080  sr::ReflexesModel::vf02

void sr::ReflexesModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  TechModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb8,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xbc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 200,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc4,4);
    iVar1 = in_ECX + 0xcc;
    iVar2 = 3;
    do {
      (**(code **)(*param_1 + 0x1c))(iVar1,4);
      iVar1 = iVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xdc,4);
    iVar1 = in_ECX + 0xe4;
    iVar2 = 3;
    do {
      (**(code **)(*param_1 + 0x1c))(iVar1,4);
      iVar1 = iVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf0,4);
    IntArray_SerializeB(param_1,in_ECX + 0xf4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x100,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x108,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x104,4);
    iVar1 = in_ECX + 0x10c;
    iVar2 = 3;
    do {
      (**(code **)(*param_1 + 0x1c))(iVar1,4);
      iVar1 = iVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x118,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x120,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x11c,4);
    iVar1 = in_ECX + 0x124;
    iVar2 = 3;
    do {
      (**(code **)(*param_1 + 0x1c))(iVar1,4);
      iVar1 = iVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x130,4);
    IntArray_SerializeB(param_1,in_ECX + 0x134);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xfc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x13c,4);
  }
  return;
}



// 007de2a0  Global_ReleaseComObjF

/* AI name (med): calls vtable release then clears global */

void Global_ReleaseComObjF(void)

{
  if (DAT_01957c70 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c70)(1);
  }
  DAT_01957c70 = (undefined4 *)0x0;
  return;
}



// 007de2e0  sr::AntiMagicTechModel::vf11

undefined4 sr::AntiMagicTechModel::vf11(void)

{
  return 0x12;
}



// 007de2f0  sr::AntiMagicTechModel::vf00

void sr::AntiMagicTechModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  TechModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007de320  sr::AntiMagicTechModel::ctor_dtor

void sr::AntiMagicTechModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  TechModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x2e] = DAT_01277b08;
  in_ECX[0x2f] = DAT_01277b0c;
  in_ECX[0x30] = 4;
  in_ECX[0x31] = 0x41f00000;
  return;
}



// 007de3b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58fa4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011027c8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::AntiMagicTech::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c70 = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cb4,0x11,0x28f,9,&DAT_00f4c770,&LAB_007de380,
                            DAT_01959cb0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007de4b0  sr::AntiMagicTechModel::vf01

void sr::AntiMagicTechModel::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01957c70);
  TechModel::vf01(param_1,uVar1,iVar2);
  if ((*(int *)(param_3 + 0xc) < 1) && (0x7fffff < (*param_2 & 0xfff00000))) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xb8,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xc0,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xc4,4);
  }
  return;
}



// 007de530  sr::AntiMagicTechModel::vf02

void sr::AntiMagicTechModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  TechModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc4,4);
  }
  return;
}



// 007de590  ReleaseGlobalPtr_007de590

/* AI name (med): releases global object via vtable, nulls pointer */

void ReleaseGlobalPtr_007de590(void)

{
  if (DAT_01957c74 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c74)(1);
  }
  DAT_01957c74 = (undefined4 *)0x0;
  return;
}



// 007de5d0  sr::HologramModel::vf11

undefined4 sr::HologramModel::vf11(void)

{
  return 0xd;
}



// 007de5e0  sr::HologramModel::vf10

void sr::HologramModel::vf10(undefined4 param_1)

{
  Serialize_WriteHeader(param_1);
  return;
}



// 007de600  sr::HologramModel::vf00

void sr::HologramModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  TechModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007de630  sr::HologramModel::vf01

void sr::HologramModel::vf01(int *param_1,uint *param_2,int param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = param_3;
  uVar2 = Table_FindIndexBinary(param_2,DAT_01957c74);
  TechModel::vf01(param_1,uVar2,iVar3);
  if (*(int *)(param_3 + 0xc) < 1) {
    if ((*param_2 & 0xfff00000) < 0xa00000) {
      iVar3 = Stub_ReturnZero_004811c0
                        (
                        L"hologram version out of date, you\'ll need to have and build the latest hologram models from content"
                        );
      if (iVar3 != 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xb8,0xc);
    (**(code **)(*param_1 + 0x18))(in_ECX + 200,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xc4,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xd0,8);
    if (0xafffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xd8,1);
    }
  }
  return;
}



// 007de700  sr::HologramModel::vf02

void sr::HologramModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  TechModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb8,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 200,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd8,1);
  }
  return;
}



// 007de780  sr::HologramModel::ctor_dtor

void sr::HologramModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  TechModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x34] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  *(undefined1 *)(in_ECX + 0x32) = 0;
  in_ECX[0x31] = 0;
  *(undefined1 *)(in_ECX + 0x36) = 1;
  return;
}



// 007de810  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58fe4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011027f0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Hologram::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c74 = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cb4,0x11,0x6d,0xc,&DAT_00f4c7f8,&LAB_007de7e0,
                            DAT_01959cb4);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007de910  Stub_Noop_D

/* AI name (high): Empty function body */

void Stub_Noop_D(void)

{
  if (DAT_01957c78 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c78)(1);
  }
  DAT_01957c78 = (undefined4 *)0x0;
  return;
}



// 007de940  sr::ResurrectionModel::vf10

void sr::ResurrectionModel::vf10(undefined4 param_1)

{
  Serialize_WriteHeader(param_1);
  return;
}



// 007de980  sr::ResurrectionModel::vf01

void sr::ResurrectionModel::vf01(int *param_1,uint *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar1 = param_3;
  iVar3 = param_3;
  uVar2 = Table_FindIndexBinary(param_2,DAT_01957c78);
  MagicModel::vf01(param_1,uVar2,iVar3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    if ((*param_2 & 0xfff00000) < 0x300000) {
      (**(code **)(*param_1 + 0x18))(&param_3,4);
    }
    if ((*param_2 & 0xfff00000) < 0x800000) {
      (**(code **)(*param_1 + 0x18))(&param_3,4);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x138,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x140,4);
    if ((*param_2 & 0xfff00000) < 0x400000) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x90,4);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xf8,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x100,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x108,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x14c,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x15c,0xc);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x168,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x16c,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x174,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x17c,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x150,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x154,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x18c,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 400,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x184,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x158,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x148,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x198,8);
    if (0x2fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x110,8);
    }
    if (0x8fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x120,8);
    }
    if (0x9fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x13c,4);
    }
    if (&UNK_00cfffff < (undefined *)(*param_2 & 0xfff00000)) {
      Obj_ReleaseVirtualPtr(param_1,in_ECX + 0x130);
      Obj_ReleaseVirtualPtr(param_1,in_ECX + 0x134);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x128,8);
    }
    if (0xffffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x118,8);
    }
  }
  return;
}



// 007dec30  sr::ResurrectionModel::vf02

void sr::ResurrectionModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  MagicModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x138,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x140,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x100,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x108,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x14c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x15c,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x168,4);
    Obj_CallVirt1CArg8(param_1,in_ECX + 0x16c);
    Obj_CallVirt1CArg8(param_1,in_ECX + 0x174);
    Obj_CallVirt1CArg8(param_1,in_ECX + 0x17c);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x150,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x154,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x18c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 400,4);
    Obj_CallVirt1CArg8(param_1,in_ECX + 0x184);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x158,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x148,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x198,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x110,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x120,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x13c,4);
    Stream_WriteString(param_1,in_ECX + 0x130);
    Stream_WriteString(param_1,in_ECX + 0x134);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x128,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x118,8);
  }
  return;
}



// 007dee20  sr::ResurrectionModel::ctor_dtor

void sr::ResurrectionModel::ctor_dtor(void)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e59024;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 2;
  TableRef_ReleaseEntry(uVar1);
  if (in_ECX[0x4d] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x4d] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x4d] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0x4c] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x4c] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x4c] + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  MagicModel::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 007deee0  sr::ResurrectionModel::vf11

undefined4 sr::ResurrectionModel::vf11(void)

{
  return 6;
}



// 007deef0  sr::ResurrectionModel::vf00

void sr::ResurrectionModel::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007def20  sr::ResurrectionModel::ctor_dtor

void sr::ResurrectionModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  MagicModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  in_ECX[0x58] = 0;
  in_ECX[0x57] = 0x3f800000;
  in_ECX[0x59] = 0x3f800000;
  in_ECX[0x5b] = 0x40000000;
  in_ECX[0x5c] = 0x40200000;
  in_ECX[0x5d] = 0x3d4ccccd;
  in_ECX[0x5e] = 0x3d4ccccd;
  in_ECX[0x5f] = 0x40000000;
  in_ECX[0x60] = 0x40000000;
  in_ECX[0x4c] = 0;
  in_ECX[0x61] = 0x3dcccccd;
  in_ECX[0x4d] = 0;
  in_ECX[0x62] = 0x3e4ccccd;
  in_ECX[0x65] = 0;
  in_ECX[0x66] = 0;
  in_ECX[0x67] = 0;
  in_ECX[0x4e] = 0x40a00000;
  in_ECX[0x50] = 0x40490fdb;
  in_ECX[0x4f] = 0x40000000;
  in_ECX[0x3e] = DAT_01277b08;
  in_ECX[0x3f] = DAT_01277b0c;
  in_ECX[0x40] = DAT_01277b08;
  in_ECX[0x41] = DAT_01277b0c;
  in_ECX[0x5a] = 0x41700000;
  in_ECX[0x53] = 0x14;
  in_ECX[0x55] = 1;
  in_ECX[99] = 0x41200000;
  in_ECX[100] = 0x40000000;
  in_ECX[0x54] = 5;
  in_ECX[0x56] = 5;
  in_ECX[0x44] = DAT_01277b08;
  in_ECX[0x45] = DAT_01277b0c;
  in_ECX[0x48] = DAT_01277b08;
  in_ECX[0x49] = DAT_01277b0c;
  in_ECX[0x4a] = DAT_01277b08;
  in_ECX[0x4b] = DAT_01277b0c;
  in_ECX[0x46] = DAT_01277b08;
  in_ECX[0x47] = DAT_01277b0c;
  in_ECX[0x52] = 5;
  return;
}



// 007df1f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59064;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102814,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Resurrection::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c78 = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cb0,0x11,0x7c,0x11,&DAT_00f4c948,&LAB_007df150,
                            DAT_01959cb8);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007df2f0  Global_ReleaseHandleE

/* AI name (med): same vtable delete and null pattern as 00536090 */

void Global_ReleaseHandleE(void)

{
  if (DAT_01957c7c != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c7c)(1);
  }
  DAT_01957c7c = (undefined4 *)0x0;
  return;
}



// 007df330  sr::GustModel::vf11

undefined4 sr::GustModel::vf11(void)

{
  return 5;
}



// 007df3a0  sr::GustModel::vf10

void sr::GustModel::vf10(undefined4 param_1)

{
  Serialize_WriteHeader(param_1);
  return;
}



// 007df3c0  sr::GustModel::vf01

void sr::GustModel::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_2,DAT_01957c7c);
  MagicModel::vf01(param_1,uVar1,param_3);
  return;
}



// 007df3f0  sr::MagicModel::vf02
// (thunk/external - skipped)

// 007df400  sr::GustModel::vf00

void sr::GustModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  MagicModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007df430  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e590a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102858,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Gust::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c7c = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cb0,0x11,0x79,10,&DAT_00f4c9dc,&LAB_007df360,
                            DAT_01959cbc);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007df530  Singleton_ReleaseDestroyF

/* AI name (med): releases global object via virtual slot */

void Singleton_ReleaseDestroyF(void)

{
  if (DAT_01957c80 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c80)(1);
  }
  DAT_01957c80 = (undefined4 *)0x0;
  return;
}



// 007df560  sr::GhostModel::vf10

void sr::GhostModel::vf10(undefined4 param_1)

{
  Serialize_WriteHeader(param_1);
  return;
}



// 007df580  sr::GhostModel::vf01

void sr::GhostModel::vf01(int *param_1,uint *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  iVar4 = param_3;
  uVar3 = Table_FindIndexBinary(param_2,DAT_01957c80);
  MagicModel::vf01(param_1,uVar3,iVar4);
  if (*(int *)(param_3 + 0xc) < 1) {
    if (0x5fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xf8,4);
    }
    if (0x9fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xfc,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x104,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x100,4);
      iVar4 = in_ECX + 0x108;
      iVar5 = 3;
      do {
        (**(code **)(*param_1 + 0x18))(iVar4,4);
        iVar4 = iVar4 + 4;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x114,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x11c,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x118,4);
      iVar4 = in_ECX + 0x120;
      iVar5 = 3;
      do {
        (**(code **)(*param_1 + 0x18))(iVar4,4);
        iVar4 = iVar4 + 4;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (0xbfffff < (*param_2 & 0xfff00000)) {
      piVar1 = (int *)(in_ECX + 0x138);
      (**(code **)(*param_1 + 0x18))(piVar1,8);
      piVar2 = (int *)(in_ECX + 0x140);
      (**(code **)(*param_1 + 0x18))(piVar2,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x148,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x150,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x154,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x158,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x160,0x10);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x170,0x10);
      if (*piVar1 != 0 || *(int *)(in_ECX + 0x13c) != 0) {
        Cache_FindOrCreatePush(piVar1,0);
      }
      if (*piVar2 != 0 || *(int *)(in_ECX + 0x144) != 0) {
        Cache_FindOrCreatePush(piVar2,0);
      }
      if (*(int *)(in_ECX + 0x148) != 0 || *(int *)(in_ECX + 0x14c) != 0) {
        Cache_FindOrCreatePush(in_ECX + 0x148,0);
      }
    }
  }
  return;
}



// 007df7c0  sr::GhostModel::vf02

void sr::GhostModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  MagicModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xfc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x104,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x100,4);
    iVar1 = in_ECX + 0x108;
    iVar2 = 3;
    do {
      (**(code **)(*param_1 + 0x1c))(iVar1,4);
      iVar1 = iVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x114,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x11c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x118,4);
    iVar1 = in_ECX + 0x120;
    iVar2 = 3;
    do {
      (**(code **)(*param_1 + 0x1c))(iVar1,4);
      iVar1 = iVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x138,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x140,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x148,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x150,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x154,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x158,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x160,0x10);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x170,0x10);
  }
  return;
}



// 007df940  sr::GhostModel::ctor_dtor

void sr::GhostModel::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e590e4;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 2;
  TableRef_ReleaseEntry(uVar1);
  local_4._0_1_ = 1;
  TableRef_ReleaseEntry();
  local_4 = (uint)local_4._1_3_ << 8;
  TableRef_ReleaseEntry();
  local_4 = 0xffffffff;
  MagicModel::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 007df9d0  sr::GhostModel::vf11

undefined4 sr::GhostModel::vf11(void)

{
  return 4;
}



// 007df9e0  sr::GhostModel::vf00

void sr::GhostModel::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007dfa10  sr::GhostModel::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::GhostModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  MagicModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x41] = 0x4119999a;
  in_ECX[0x3e] = 0x3f800000;
  in_ECX[0x42] = 0x3f800000;
  in_ECX[0x43] = 7.8 / (float)in_ECX[0x41];
  in_ECX[0x44] = 8.400001 / (float)in_ECX[0x41];
  in_ECX[0x3f] = 0x41a80000;
  in_ECX[0x40] = 0x3e99999a;
  in_ECX[0x47] = 0x41066667;
  in_ECX[0x48] = 0x3f800000;
  in_ECX[0x49] = 6.6000004 / (float)in_ECX[0x47];
  in_ECX[0x4a] = 7.2000003 / (float)in_ECX[0x47];
  in_ECX[0x45] = 0x40600000;
  in_ECX[0x46] = 0x3f000000;
  in_ECX[0x4e] = DAT_01277b08;
  in_ECX[0x4f] = DAT_01277b0c;
  in_ECX[0x50] = DAT_01277b08;
  in_ECX[0x51] = DAT_01277b0c;
  in_ECX[0x50] = DAT_01277b08;
  in_ECX[0x51] = DAT_01277b0c;
  in_ECX[0x54] = 0;
  in_ECX[0x55] = 0;
  in_ECX[0x56] = 0;
  if ((_DAT_01279b00 & 1) == 0) {
    _DAT_01279b00 = _DAT_01279b00 | 1;
    DAT_01279af0 = 0x3f800000;
    DAT_01279af4 = 0x3f800000;
    DAT_01279af8 = 0x3f800000;
    DAT_01279afc = 0x3f800000;
  }
  in_ECX[0x58] = DAT_01279af0;
  in_ECX[0x59] = DAT_01279af4;
  in_ECX[0x5a] = DAT_01279af8;
  in_ECX[0x5b] = DAT_01279afc;
  if ((_DAT_01279b00 & 1) == 0) {
    _DAT_01279b00 = _DAT_01279b00 | 1;
    DAT_01279af0 = 0x3f800000;
    DAT_01279af4 = 0x3f800000;
    DAT_01279af8 = 0x3f800000;
    DAT_01279afc = 0x3f800000;
  }
  in_ECX[0x5c] = DAT_01279af0;
  in_ECX[0x5d] = DAT_01279af4;
  in_ECX[0x5e] = DAT_01279af8;
  in_ECX[0x5f] = DAT_01279afc;
  return;
}



// 007dfce0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59124;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102878,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Ghost::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c80 = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cb0,0x11,0x76,0xd,&DAT_00f4ca4c,&LAB_007dfcb0,
                            DAT_01959cc0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007dfde0  Global_ReleaseSlotc84

/* AI name (med): releases global object and clears it */

void Global_ReleaseSlotc84(void)

{
  if (DAT_01957c84 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c84)(1);
  }
  DAT_01957c84 = (undefined4 *)0x0;
  return;
}



// 007dfe10  sr::StrangleModel::vf10

void sr::StrangleModel::vf10(undefined4 param_1)

{
  Serialize_WriteHeader(param_1);
  return;
}



// 007dfe30  sr::StrangleModel::ctor_dtor

void sr::StrangleModel::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[0x3e] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x3e],DAT_011e86d8);
  }
  MagicModel::ctor_dtor();
  return;
}



// 007dfe60  sr::StrangleModel::vf11

undefined4 sr::StrangleModel::vf11(void)

{
  return 3;
}



// 007dfe70  sr::StrangleModel::vf00

void sr::StrangleModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[0x3e] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x3e],DAT_011e86d8);
  }
  MagicModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007dfec0  sr::StrangleModel::ctor_dtor

void sr::StrangleModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  MagicModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x42] = 0x3fc00000;
  in_ECX[0x43] = 0x3f4ccccd;
  in_ECX[0x44] = 0x3f000000;
  in_ECX[0x47] = 0x40a00000;
  in_ECX[0x40] = 5;
  in_ECX[0x41] = 0x14;
  in_ECX[0x48] = 0x3e32b8c2;
  in_ECX[0x45] = 0xbe99999a;
  in_ECX[0x46] = 0;
  return;
}



// 007dffa0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59164;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102898,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Strangle::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c84 = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cb0,0x11,0x73,10,&DAT_00f4caf8,&LAB_007dff70,
                            DAT_01959cc4);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e00a0  sr::StrangleModel::vf01

void sr::StrangleModel::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01957c84);
  MagicModel::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    Vec_Resize8Byte(param_1,in_ECX + 0xf8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x100,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x108,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x10c,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x110,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x11c,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x104,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x120,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x114,8);
  }
  return;
}



// 007e0180  sr::StrangleModel::vf02

void sr::StrangleModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  MagicModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    Stream_WritePairArray(param_1,in_ECX + 0xf8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x100,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x108,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x110,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x11c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x104,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x120,4);
    Obj_CallVirt1CArg8(param_1,in_ECX + 0x114);
  }
  return;
}



// 007e0250  Singleton_ReleaseG

/* AI guess (low): Singleton_ReleaseG - Deletes global object via vtable and clears pointer
   AI name (med): Deletes global DAT_01957C88 via vtable and clears pointer */

void Singleton_ReleaseG(void)

{
  if (DAT_01957c88 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c88)(1);
  }
  DAT_01957c88 = (undefined4 *)0x0;
  return;
}



// 007e0290  sr::TreeOfLifeModel::vf11

undefined4 sr::TreeOfLifeModel::vf11(void)

{
  return 2;
}



// 007e02a0  sr::TreeOfLifeModel::vf10

void sr::TreeOfLifeModel::vf10(undefined4 param_1)

{
  Serialize_WriteHeader(param_1);
  return;
}



// 007e02c0  sr::TreeOfLifeModel::vf00

void sr::TreeOfLifeModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  MagicModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007e02f0  sr::TreeOfLifeModel::ctor_dtor

void sr::TreeOfLifeModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  MagicModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 1;
  in_ECX[0x3e] = DAT_01277b08;
  in_ECX[0x3f] = DAT_01277b0c;
  return;
}



// 007e0370  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e591a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011028bc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::TreeOfLife::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c88 = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cb0,0x11,0x70,10,&DAT_00f4cb7c,&LAB_007e0340,
                            DAT_01959cc8);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e0470  sr::TreeOfLifeModel::vf01

void sr::TreeOfLifeModel::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01957c88);
  MagicModel::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xf8,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x100,4);
  }
  return;
}



// 007e04d0  sr::TreeOfLifeModel::vf02

void sr::TreeOfLifeModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  MagicModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x100,4);
  }
  return;
}



// 007e0520  Shutdown_ReleaseGlobal957c8c

/* AI name (med): deletes global object via vtable if set, nulls it */

void Shutdown_ReleaseGlobal957c8c(void)

{
  if (DAT_01957c8c != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c8c)(1);
  }
  DAT_01957c8c = (undefined4 *)0x0;
  return;
}



// 007e0560  sr::HearingModel::vf11

undefined4 sr::HearingModel::vf11(void)

{
  return 0xf;
}



// 007e0570  sr::HearingModel::vf00

void sr::HearingModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  TechModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007e0600  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e591e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011028e4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Hearing::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c8c = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cb4,0x11,0x92,9,&DAT_00f4cbf8,&LAB_007e05c0,
                            DAT_01959ccc);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e0700  sr::HearingModel::vf01

void sr::HearingModel::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01957c8c);
  TechModel::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xb8,4);
    if (0x7fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xbc,0xc);
      (**(code **)(*param_1 + 0x18))(in_ECX + 200,4);
    }
  }
  return;
}



// 007e0780  sr::HearingModel::vf02

void sr::HearingModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  TechModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xbc,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 200,4);
  }
  return;
}



// 007e07e0  Cleanup_DeleteGlobalObj_1957c90

/* AI name (med): deletes global via vtable then nulls */

void Cleanup_DeleteGlobalObj_1957c90(void)

{
  if (DAT_01957c90 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c90)(1);
  }
  DAT_01957c90 = (undefined4 *)0x0;
  return;
}



// 007e0810  sr::VisionModel::vf01

void sr::VisionModel::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01957c90);
  TechModel::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xb8,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xbc,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 200,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xcc,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xd0,4);
    if ((*param_2 & 0xfff00000) < 0x500000) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x9c,4);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xe0,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xe8,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xf0,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xf8,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x100,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x108,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x110,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x118,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x120,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x128,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x130,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x160,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x164,4);
    if (0x2fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xc0,8);
    }
    if (0x6fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xd4,4);
    }
    if (0xafffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xd8,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xdc,4);
    }
  }
  return;
}



// 007e0a30  sr::VisionModel::vf02

void sr::VisionModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  TechModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xbc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 200,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xcc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x100,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x108,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x110,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x118,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x120,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x128,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x130,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x160,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x164,4);
    Obj_CallVirt1CArg8(param_1,in_ECX + 0xc0);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xdc,4);
  }
  return;
}



// 007e0be0  sr::VisionModel::ctor_dtor

void sr::VisionModel::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e59286;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 9;
  TableRef_ReleaseEntry(uVar1);
  local_4._0_1_ = 8;
  TableRef_ReleaseEntry();
  local_4._0_1_ = 7;
  TableRef_ReleaseEntry();
  local_4._0_1_ = 6;
  TableRef_ReleaseEntry();
  local_4._0_1_ = 5;
  TableRef_ReleaseEntry();
  local_4._0_1_ = 4;
  TableRef_ReleaseEntry();
  local_4._0_1_ = 3;
  TableRef_ReleaseEntry();
  local_4._0_1_ = 2;
  TableRef_ReleaseEntry();
  local_4._0_1_ = 1;
  TableRef_ReleaseEntry();
  local_4 = (uint)local_4._1_3_ << 8;
  TableRef_ReleaseEntry();
  local_4 = 0xffffffff;
  TechModel::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 007e0ce0  sr::VisionModel::vf11

undefined4 sr::VisionModel::vf11(void)

{
  return 0xe;
}



// 007e0cf0  sr::VisionModel::vf00

void sr::VisionModel::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007e0d20  sr::VisionModel::ctor_dtor

void sr::VisionModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  TechModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x30] = 0x42c80000;
  in_ECX[0x31] = 0x3cba2e8c;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x54] = 0;
  in_ECX[0x55] = 0;
  in_ECX[0x56] = 0;
  in_ECX[0x57] = 0;
  in_ECX[0x2e] = 0x42960000;
  in_ECX[0x2f] = 0x42980000;
  in_ECX[0x33] = 0x42980000;
  in_ECX[0x34] = 0x43640000;
  in_ECX[0x32] = 0x41733333;
  in_ECX[0x38] = DAT_01277b08;
  in_ECX[0x39] = DAT_01277b0c;
  in_ECX[0x58] = 0x3f800000;
  in_ECX[0x59] = 0x3dcccccd;
  in_ECX[0x36] = 0x41c80000;
  in_ECX[0x37] = 0x3e99999a;
  return;
}



// 007e0ef0  Table_GetOrLoadEntry

/* AI name (med): Looks up handle table, loads entry if missing */

int Table_GetOrLoadEntry(uint *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (&DAT_011e8cf0)[(*param_1 & 0xffff) * 2];
  if (((&DAT_011e8cf4)[(*param_1 & 0xffff) * 2] != *param_1) || (iVar2 == 0)) {
    if ((param_2 != 0 || param_3 != 0) && (cVar1 = Queue_ProcessPending(), cVar1 != '\0')) {
      Cache_FindOrCreatePush(&param_2,0);
      iVar2 = Handle_GetValueIfValid();
      return iVar2;
    }
    iVar2 = 0;
  }
  return iVar2;
}



// 007e0f80  Wrap_CallWithFields

/* AI name (med): forwards two fields to helper */

void Wrap_CallWithFields(void)

{
  int in_ECX;
  
  Table_GetOrLoadEntry
            (in_ECX + 0x15c,*(undefined4 *)(in_ECX + 0x130),*(undefined4 *)(in_ECX + 0x134));
  return;
}



// 007e0fb0  Dispatch_ByIndexThreeSlots

/* AI name (med): Dispatches index 0/1/2 to paired slot helper */

undefined4 Dispatch_ByIndexThreeSlots(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    uVar1 = Table_GetOrLoadEntry
                      (in_ECX + 0x138,*(undefined4 *)(in_ECX + 0xe8),*(undefined4 *)(in_ECX + 0xec))
    ;
    return uVar1;
  }
  if (param_1 == 1) {
    uVar1 = Table_GetOrLoadEntry
                      (in_ECX + 0x144,*(undefined4 *)(in_ECX + 0x100),
                       *(undefined4 *)(in_ECX + 0x104));
    return uVar1;
  }
  if (param_1 == 2) {
    uVar1 = Table_GetOrLoadEntry
                      (in_ECX + 0x150,*(undefined4 *)(in_ECX + 0x118),
                       *(undefined4 *)(in_ECX + 0x11c));
    return uVar1;
  }
  return 0;
}



// 007e1040  Dispatch_ByIndexSelect

/* AI guess (low): Dispatch_ByIndexSelect - Switches on index 0-2, forwards three fields to helper
   AI name (med): Switches on index 0 to 2, forwards fields to loader */

undefined4 Dispatch_ByIndexSelect(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    uVar1 = Table_GetOrLoadEntry
                      (in_ECX + 0x13c,*(undefined4 *)(in_ECX + 0xf0),*(undefined4 *)(in_ECX + 0xf4))
    ;
    return uVar1;
  }
  if (param_1 == 1) {
    uVar1 = Table_GetOrLoadEntry
                      (in_ECX + 0x148,*(undefined4 *)(in_ECX + 0x108),
                       *(undefined4 *)(in_ECX + 0x10c));
    return uVar1;
  }
  if (param_1 == 2) {
    uVar1 = Table_GetOrLoadEntry
                      (in_ECX + 0x154,*(undefined4 *)(in_ECX + 0x120),
                       *(undefined4 *)(in_ECX + 0x124));
    return uVar1;
  }
  return 0;
}



// 007e10d0  Slots_GetByIndex

/* AI name (med): Switch on index 0-2, returns slot lookup result */

undefined4 Slots_GetByIndex(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    uVar1 = Table_GetOrLoadEntry
                      (in_ECX + 0x140,*(undefined4 *)(in_ECX + 0xf8),*(undefined4 *)(in_ECX + 0xfc))
    ;
    return uVar1;
  }
  if (param_1 == 1) {
    uVar1 = Table_GetOrLoadEntry
                      (in_ECX + 0x14c,*(undefined4 *)(in_ECX + 0x110),
                       *(undefined4 *)(in_ECX + 0x114));
    return uVar1;
  }
  if (param_1 == 2) {
    uVar1 = Table_GetOrLoadEntry
                      (in_ECX + 0x158,*(undefined4 *)(in_ECX + 0x128),*(undefined4 *)(in_ECX + 300))
    ;
    return uVar1;
  }
  return 0;
}



// 007e1160  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e592d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102908,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Vision::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c90 = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cb4,0x11,0x8f,0xc,&DAT_00f4cc74,&LAB_007e0ec0,
                            DAT_01959cd0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e1260  Global_ReleaseObj957C94

/* AI guess (low): Unk_ReleaseGlobal01957c94 - Releases global object DAT_01957C94
   AI name (med): Releases global DAT_01957C94 via vtable, clears pointer */

void Global_ReleaseObj957C94(void)

{
  if (DAT_01957c94 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c94)(1);
  }
  DAT_01957c94 = (undefined4 *)0x0;
  return;
}



// 007e12a0  sr::ZoomModel::vf11

undefined4 sr::ZoomModel::vf11(void)

{
  return 0xc;
}



// 007e1310  sr::ZoomModel::vf01

void sr::ZoomModel::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_2,DAT_01957c94);
  TechModel::vf01(param_1,uVar1,param_3);
  return;
}



// 007e1340  sr::TechModel::vf02
// (thunk/external - skipped)

// 007e1350  sr::ZoomModel::vf00

void sr::ZoomModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  TechModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007e1380  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59314;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110292c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Zoom::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c94 = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cb4,0x11,0x6a,8,&DAT_00f4ccfc,&LAB_007e12d0,
                            DAT_01959cd4);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e1480  Global_ReleaseHandleE

/* AI name (med): calls release vfunc on global, clears it */

void Global_ReleaseHandleE(void)

{
  if (DAT_01957c98 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c98)(1);
  }
  DAT_01957c98 = (undefined4 *)0x0;
  return;
}



// 007e14b0  sr::SmartlinkModel::vf10

void sr::SmartlinkModel::vf10(undefined4 param_1)

{
  Serialize_WriteHeader(param_1);
  return;
}



// 007e14d0  sr::SmartlinkModel::vf01

void sr::SmartlinkModel::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01957c98);
  TechModel::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xb8,4);
    if ((*param_2 & 0xfff00000) < 0x300000) {
      *(undefined4 *)(in_ECX + 0xbc) = 0x3f800000;
    }
    else {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xbc,4);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xd0,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xe4,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xe8,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xec,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x100,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x104,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xd8,8);
    Obj_ReleaseVirtualPtr(param_1,in_ECX + 0xe0);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x108,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xf4,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xf0,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x110,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x118,0xc);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xf8,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xfc,4);
    if (0x4fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xc0,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xc4,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 200,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xcc,4);
    }
  }
  return;
}



// 007e16c0  sr::SmartlinkModel::vf02

void sr::SmartlinkModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  TechModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xbc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xec,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x100,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x104,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd8,8);
    Stream_WriteString(param_1,in_ECX + 0xe0);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x108,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x110,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x118,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xfc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 200,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xcc,4);
  }
  return;
}



// 007e1860  sr::SmartlinkModel::ctor_dtor

void sr::SmartlinkModel::ctor_dtor(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[0x38] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[0x38] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x38] + -4,DAT_011e86d8);
    }
  }
  TechModel::ctor_dtor();
  return;
}



// 007e18a0  sr::SmartlinkModel::vf11

undefined4 sr::SmartlinkModel::vf11(void)

{
  return 0x10;
}



// 007e18b0  sr::SmartlinkModel::vf00

void sr::SmartlinkModel::vf00(byte param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[0x38] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[0x38] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x38] + -4,DAT_011e86d8);
    }
  }
  TechModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007e1910  sr::SmartlinkModel::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sr::SmartlinkModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59346;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  TechModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x34] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x38] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  local_4 = 1;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(ulonglong *)(in_ECX + 0x46) = CONCAT44(DAT_01279044,DAT_01279040);
  in_ECX[0x48] = DAT_01279048;
  in_ECX[0x34] = DAT_01277b08;
  in_ECX[0x35] = DAT_01277b0c;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0;
    DAT_01279a80 = 0;
  }
  in_ECX[0x36] = DAT_01279a7c;
  in_ECX[0x37] = DAT_01279a80;
  std::bad_alloc::ctor_dtor("j_l_eye");
  in_ECX[0x3a] = 0x3c23d70a;
  in_ECX[0x3c] = 0x3c23d70a;
  in_ECX[0x3b] = 0x3c23d70a;
  in_ECX[0x3d] = 0x3c23d70a;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x3e] = 0x3f800000;
  in_ECX[0x3f] = 0x3f800000;
  in_ECX[0x2f] = 0x3f800000;
  in_ECX[0x30] = 0x3f800000;
  in_ECX[0x39] = 8;
  in_ECX[0x2e] = 0x3d4ccccd;
  in_ECX[0x31] = 0x3d4ccccd;
  in_ECX[0x32] = 0x3f000000;
  in_ECX[0x33] = 0x3f000000;
  ExceptionList = local_c;
  return;
}



// 007e1b10  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59394;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110294c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Smartlink::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c98 = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cb4,0x11,0xd2,10,&DAT_00f4cd6c,&LAB_007e1ae0,
                            DAT_01959ce0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e1c10  Global_ReleaseSingleton_007e1c10

/* AI name (med): deletes global object via vtable, clears pointer */

void Global_ReleaseSingleton_007e1c10(void)

{
  if (DAT_01957c9c != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c9c)(1);
  }
  DAT_01957c9c = (undefined4 *)0x0;
  return;
}



// 007e1c50  sr::GliderModel::vf11

undefined4 sr::GliderModel::vf11(void)

{
  return 0xb;
}



// 007e1c60  sr::GliderModel::vf10

void sr::GliderModel::vf10(undefined4 param_1)

{
  Serialize_WriteHeader(param_1);
  return;
}



// 007e1c80  sr::GliderModel::vf00

void sr::GliderModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  TechModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007e1cb0  sr::GliderModel::ctor_dtor

void sr::GliderModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  TechModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x2f] = 0x41000000;
  in_ECX[0x30] = 0x3f800000;
  in_ECX[0x2e] = 0x41000000;
  in_ECX[0x31] = 0x3f4ccccd;
  in_ECX[0x32] = 0x3f4ccccd;
  in_ECX[0x38] = 0xc0a00000;
  in_ECX[0x33] = 0x40c00000;
  in_ECX[0x37] = 0;
  in_ECX[0x34] = 0x3e19999a;
  in_ECX[0x35] = 0x3c75c28f;
  in_ECX[0x36] = 0x3e19999a;
  in_ECX[0x39] = 2;
  in_ECX[0x3a] = 0x3e4ccccd;
  in_ECX[0x3c] = DAT_01277b08;
  in_ECX[0x3d] = DAT_01277b0c;
  return;
}



// 007e1dd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e593d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102970,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Glider::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c9c = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cb4,0x11,0x48,0xb,&DAT_00f4cdf8,&LAB_007e1da0,
                            DAT_01959ce4);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e1ed0  sr::GliderModel::vf01

void sr::GliderModel::vf01(int *param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int in_ECX;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint **ppuVar5;
  uint *puStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  
  uStack_14 = DAT_01957c9c;
  piStack_18 = (int *)param_2;
  uStack_1c = 0x7e1eee;
  uStack_14 = Table_FindIndexBinary();
  piStack_18 = param_1;
  uStack_1c = 0x7e1efb;
  TechModel::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    uStack_14 = 4;
    piStack_18 = (int *)(in_ECX + 0xbc);
    uStack_1c = 0x7e1f18;
    (**(code **)(*param_1 + 0x18))();
    iVar3 = in_ECX + 0xc0;
    iVar4 = 3;
    do {
      uStack_1c = 4;
      uStack_24 = 0x7e1f2f;
      iStack_20 = iVar3;
      (**(code **)(*param_1 + 0x18))();
      iVar3 = iVar3 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    uStack_1c = 4;
    iStack_20 = in_ECX + 0xcc;
    uStack_24 = 0x7e1f49;
    (**(code **)(*param_1 + 0x18))();
    uStack_24 = 4;
    iStack_28 = in_ECX + 0xd0;
    uStack_2c = 0x7e1f5b;
    (**(code **)(*param_1 + 0x18))();
    uStack_2c = 4;
    puStack_30 = (uint *)(in_ECX + 0xd4);
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xb8,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xd8,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xdc,4);
    puVar1 = puStack_30;
    if ((*puStack_30 & 0xfff00000) < 0x300000) {
      pcVar2 = *(code **)(*param_1 + 0x18);
      ppuVar5 = &puStack_30;
    }
    else {
      pcVar2 = *(code **)(*param_1 + 0x18);
      ppuVar5 = (uint **)(in_ECX + 0xe0);
    }
    (*pcVar2)(ppuVar5,4);
    if (0x4fffff < (*puVar1 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xe4,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xe8,4);
    }
    if (0x6fffff < (*puVar1 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xf0,8);
    }
  }
  return;
}



// 007e2030  sr::GliderModel::vf02

void sr::GliderModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  TechModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xbc,4);
    iVar1 = in_ECX + 0xc0;
    iVar2 = 3;
    do {
      (**(code **)(*param_1 + 0x1c))(iVar1,4);
      iVar1 = iVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xcc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xdc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf0,8);
  }
  return;
}



// 007e2140  Global_ReleaseSlotca0

/* AI name (med): releases global object and clears it */

void Global_ReleaseSlotca0(void)

{
  if (DAT_01957ca0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957ca0)(1);
  }
  DAT_01957ca0 = (undefined4 *)0x0;
  return;
}



// 007e2170  sr::GrappleModel::ctor_dtor

void sr::GrappleModel::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[0x52] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x52],DAT_011e86d8);
  }
  if (in_ECX[0x50] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x50],DAT_011e86d8);
  }
  TechModel::ctor_dtor();
  return;
}



// 007e21b0  sr::GrappleModel::vf11

undefined4 sr::GrappleModel::vf11(void)

{
  return 0x11;
}



// 007e21c0  sr::GrappleModel::vf00

void sr::GrappleModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[0x52] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x52],DAT_011e86d8);
  }
  if (in_ECX[0x50] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x50],DAT_011e86d8);
  }
  TechModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007e2220  sr::GrappleModel::ctor_dtor

void sr::GrappleModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  TechModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x2e] = DAT_01277b08;
  in_ECX[0x2f] = DAT_01277b0c;
  in_ECX[0x30] = 0x3f000000;
  in_ECX[0x31] = 0x42340000;
  in_ECX[0x32] = 0x41f00000;
  in_ECX[0x33] = 0x41c00000;
  in_ECX[0x34] = 0x41400000;
  in_ECX[0x35] = 0x41200000;
  in_ECX[0x36] = 0x3f800000;
  in_ECX[0x37] = 0x3ecccccd;
  in_ECX[0x38] = 0x3ecccccd;
  in_ECX[0x39] = 0x3ecccccd;
  in_ECX[0x3a] = DAT_01277b08;
  in_ECX[0x3b] = DAT_01277b0c;
  in_ECX[0x3c] = DAT_01277b08;
  in_ECX[0x3d] = DAT_01277b0c;
  in_ECX[0x3e] = DAT_01277b08;
  in_ECX[0x3f] = DAT_01277b0c;
  in_ECX[0x40] = DAT_01277b08;
  in_ECX[0x41] = DAT_01277b0c;
  in_ECX[0x42] = DAT_01277b08;
  in_ECX[0x43] = DAT_01277b0c;
  in_ECX[0x44] = DAT_01277b08;
  in_ECX[0x45] = DAT_01277b0c;
  in_ECX[0x46] = DAT_01277b08;
  in_ECX[0x47] = DAT_01277b0c;
  in_ECX[0x48] = DAT_01277b08;
  in_ECX[0x49] = DAT_01277b0c;
  in_ECX[0x4a] = DAT_01277b08;
  in_ECX[0x4b] = DAT_01277b0c;
  in_ECX[0x4c] = DAT_01277b08;
  in_ECX[0x4d] = DAT_01277b0c;
  in_ECX[0x4e] = DAT_01277b08;
  in_ECX[0x4f] = DAT_01277b0c;
  return;
}



// 007e24c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59414;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102994,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Grapple::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957ca0 = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cb4,0x11,0x104,8,&DAT_00f4ce74,&LAB_007e2490,
                            DAT_01959ce8);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e25c0  sr::GrappleModel::vf01

void sr::GrappleModel::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01957ca0);
  TechModel::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xb8,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xc0,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xc4,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 200,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xcc,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xd0,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xd4,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xd8,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xdc,0xc);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xe8,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xf0,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xf8,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x100,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x108,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x110,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x118,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x120,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x128,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x130,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x138,8);
    Vec4_Resize(param_1,in_ECX + 0x140);
    Vec4_Resize(param_1,in_ECX + 0x148);
  }
  return;
}



// 007e2780  sr::GrappleModel::vf02

void sr::GrappleModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  TechModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 200,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xcc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xdc,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x100,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x108,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x110,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x118,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x120,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x128,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x130,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x138,8);
    Archive_WriteIntArray(param_1,in_ECX + 0x140);
    Archive_WriteIntArray(param_1,in_ECX + 0x148);
  }
  return;
}



// 007e2930  Global_ReleaseDtor_5

/* AI name (med): calls global object vtable dtor then nulls pointer */

void Global_ReleaseDtor_5(void)

{
  if (DAT_01957ca4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957ca4)(1);
  }
  DAT_01957ca4 = (undefined4 *)0x0;
  return;
}



// 007e2970  sr::GeckoModel::vf11

undefined4 sr::GeckoModel::vf11(void)

{
  return 10;
}



// 007e2980  sr::GeckoModel::vf10

void sr::GeckoModel::vf10(undefined4 param_1)

{
  Serialize_WriteHeader(param_1);
  return;
}



// 007e29a0  sr::GeckoModel::vf00

void sr::GeckoModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  TechModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007e2ad0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59454;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011029b8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Gecko::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957ca4 = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cb4,0x11,0x45,8,&DAT_00f4cef0,&LAB_007e2a40,
                            DAT_01959cec);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e2bd0  sr::GeckoModel::vf01

void sr::GeckoModel::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01957ca4);
  TechModel::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xb8,0xc);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xc4,0xc);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xd0,4);
  }
  return;
}



// 007e2c40  sr::GeckoModel::vf02

void sr::GeckoModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  TechModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb8,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc4,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd0,4);
  }
  return;
}



// 007e2ca0  Singleton_Release_G

/* AI name (med): calls virtual delete and nulls global */

void Singleton_Release_G(void)

{
  if (DAT_01957ca8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957ca8)(1);
  }
  DAT_01957ca8 = (undefined4 *)0x0;
  return;
}



// 007e2cd0  sr::TeleportModel::vf10

void sr::TeleportModel::vf10(undefined4 param_1)

{
  Serialize_WriteHeader(param_1);
  return;
}



// 007e2d60  Serialize_WriteRecords0xC

/* AI guess (low): Serialize_WriteRecords0xC - Writes count then 0xc-byte records via vtable
   AI name (med): Writes count then 0xC-byte records via vtable */

int * Serialize_WriteRecords0xC(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  int iVar3;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] * 0xc);
  iVar3 = 0;
  if (0 < unaff_EBP) {
    iVar2 = 0;
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2,0xc);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar3 < unaff_EBP);
  }
  return param_1;
}



// 007e2dd0  sr::TeleportModel::ctor_dtor

void sr::TeleportModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  MagicModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x54] = 0;
  in_ECX[0x55] = 0;
  in_ECX[0x56] = 0;
  in_ECX[0x57] = 0;
  in_ECX[0x58] = 0;
  in_ECX[0x59] = 0;
  in_ECX[0x5a] = 0;
  in_ECX[0x44] = 0x41000000;
  in_ECX[0x46] = 0x41000000;
  in_ECX[0x47] = 0x40c00000;
  in_ECX[0x48] = 0x40a00000;
  in_ECX[0x45] = 0x40a00000;
  in_ECX[0x52] = 0;
  in_ECX[0x4e] = DAT_01277b08;
  in_ECX[0x4f] = DAT_01277b0c;
  *(undefined1 *)(in_ECX + 0x61) = 0;
  in_ECX[0x55] = 0x3f060a92;
  in_ECX[0x56] = 0x3f75be0b;
  in_ECX[0x57] = 0x3f060a92;
  in_ECX[0x58] = 0x3f75be0b;
  in_ECX[0x5b] = 0x3f800000;
  in_ECX[0x5c] = 0x3f800000;
  in_ECX[0x5d] = 0x3f800000;
  in_ECX[0x5e] = 0;
  in_ECX[0x5f] = 0x3f666666;
  in_ECX[0x60] = 0;
  return;
}



// 007e2f60  sr::TeleportModel::vf11

undefined4 sr::TeleportModel::vf11(void)

{
  return 1;
}



// 007e2f70  sr::TeleportModel::ctor_dtor

void sr::TeleportModel::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e59486;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  if (in_ECX[0x59] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x59],DAT_011e86d8);
  }
  TableRef_ReleaseEntry(uVar1);
  local_4 = local_4 & 0xffffff00;
  TableRef_ReleaseEntry();
  local_4 = 0xffffffff;
  MagicModel::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 007e3030  Ref_GetOrRefresh

/* AI guess (low): Ref_GetOrRefresh - returns lookup result, refreshes when empty
   AI name (med): Returns lookup result, refreshes when empty */

int Ref_GetOrRefresh(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xf8) == 0 && *(int *)(in_ECX + 0xfc) == 0) {
    return 0;
  }
  iVar2 = Table_LookupByHandle();
  if ((iVar2 == 0) && (cVar1 = Queue_ProcessPending(), cVar1 != '\0')) {
    Cache_FindOrCreatePush(in_ECX + 0xf8,0);
    iVar2 = Table_LookupByHandle();
  }
  return iVar2;
}



// 007e30a0  Ref_GetOrRefreshB

/* AI guess (low): Unk_Calls_504B30 - Calls three helpers, purpose unclear
   AI name (med): Same shape as Ref_GetOrRefresh, second field pair */

int Ref_GetOrRefreshB(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x100) == 0 && *(int *)(in_ECX + 0x104) == 0) {
    return 0;
  }
  iVar2 = Table_LookupByHandle();
  if ((iVar2 == 0) && (cVar1 = Queue_ProcessPending(), cVar1 != '\0')) {
    Cache_FindOrCreatePush(in_ECX + 0x100,0);
    iVar2 = Table_LookupByHandle();
  }
  return iVar2;
}



// 007e3120  Vec12_Resize

/* AI name (med): resizes 12-byte element vector */

int * Vec12_Resize(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint in_ECX;
  undefined4 *puVar5;
  undefined4 *puVar4;
  uint uVar6;
  int *unaff_retaddr;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (in_ECX != unaff_retaddr[1]) {
    if ((int)in_ECX < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    iVar2 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)in_ECX * 0xc >> 0x20) != 0) |
                       (uint)((ulonglong)in_ECX * 0xc),&DAT_011e86e0);
    if (*unaff_retaddr != 0) {
      uVar6 = unaff_retaddr[1];
      if ((int)in_ECX < unaff_retaddr[1]) {
        uVar6 = in_ECX;
      }
      if (uVar6 != 0) {
        puVar4 = (undefined4 *)(iVar2 + 8 + uVar6 * 0xc);
        do {
          puVar5 = puVar4 + -3;
          puVar3 = (undefined4 *)((int)puVar5 + *unaff_retaddr + (-8 - iVar2));
          uVar6 = uVar6 - 1;
          puVar4[-5] = *puVar3;
          puVar4[-4] = puVar3[1];
          *puVar5 = puVar3[2];
          puVar4 = puVar5;
        } while (uVar6 != 0);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar2;
    unaff_retaddr[1] = in_ECX;
  }
  if (0 < (int)in_ECX) {
    (**(code **)(*piVar1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 0xc);
  }
  return piVar1;
}



// 007e3210  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e594d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011029d8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Teleport::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957ca8 = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cb0,0x11,0x51,0xb,&DAT_00f4cf68,&LAB_007e3000,
                            DAT_01959cf0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e3310  sr::TeleportModel::vf02

void sr::TeleportModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  MagicModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x110,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x11c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x118,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x114,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x120,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x124,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x128,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x130,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x138,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x100,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x148,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x14c,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x140,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x184,1);
    Archive_ReadWriteQword(param_1,in_ECX + 0x154);
    Archive_ReadWriteQword(param_1,in_ECX + 0x15c);
    Serialize_WriteRecords0xC(param_1,in_ECX + 0x164);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x16c,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x178,0xc);
  }
  return;
}



// 007e3490  sr::TeleportModel::vf00

void sr::TeleportModel::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007e34d0  sr::TeleportModel::vf01

void sr::TeleportModel::vf01(int *param_1,uint *param_2,int param_3)

{
  int in_ECX;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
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
  iStack_18 = DAT_01957ca8;
  puStack_1c = param_2;
  iStack_20 = 0x7e34ef;
  iStack_18 = Table_FindIndexBinary();
  puStack_1c = (uint *)param_1;
  iStack_20 = 0x7e34fc;
  MagicModel::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_14 = 4;
    iStack_18 = in_ECX + 0x110;
    puStack_1c = (uint *)0x7e3518;
    (**(code **)(*param_1 + 0x18))();
    puStack_1c = (uint *)0x4;
    iStack_20 = in_ECX + 0x11c;
    uStack_24 = 0x7e352a;
    (**(code **)(*param_1 + 0x18))();
    uStack_24 = 4;
    iStack_28 = in_ECX + 0x118;
    uStack_2c = 0x7e353c;
    (**(code **)(*param_1 + 0x18))();
    uStack_2c = 4;
    iStack_30 = in_ECX + 0x114;
    uStack_34 = 0x7e354e;
    (**(code **)(*param_1 + 0x18))();
    uStack_34 = 4;
    iStack_38 = in_ECX + 0x120;
    uStack_3c = 0x7e3560;
    (**(code **)(*param_1 + 0x18))();
    uStack_3c = 4;
    iStack_40 = in_ECX + 0x124;
    uStack_44 = 0x7e3572;
    (**(code **)(*param_1 + 0x18))();
    uStack_44 = 8;
    iStack_48 = in_ECX + 0x128;
    uStack_4c = 0x7e3584;
    (**(code **)(*param_1 + 0x18))();
    uStack_4c = 8;
    iStack_50 = in_ECX + 0x130;
    uStack_54 = 0x7e3596;
    (**(code **)(*param_1 + 0x18))();
    uStack_54 = 8;
    iStack_58 = in_ECX + 0x138;
    uStack_5c = 0x7e35a8;
    (**(code **)(*param_1 + 0x18))();
    uStack_5c = 8;
    iStack_60 = in_ECX + 0xf8;
    uStack_64 = 0x7e35ba;
    (**(code **)(*param_1 + 0x18))();
    uStack_64 = 8;
    iStack_68 = in_ECX + 0x100;
    uStack_6c = 0x7e35cc;
    (**(code **)(*param_1 + 0x18))();
    uStack_6c = 4;
    iStack_70 = in_ECX + 0x148;
    uStack_74 = 0x7e35de;
    (**(code **)(*param_1 + 0x18))();
    uStack_74 = 8;
    iStack_78 = in_ECX + 0x14c;
    uStack_7c = 0x7e35f0;
    (**(code **)(*param_1 + 0x18))();
    uStack_7c = 8;
    iStack_80 = in_ECX + 0x140;
    uStack_84 = 0x7e3602;
    (**(code **)(*param_1 + 0x18))();
    uStack_84 = 1;
    iStack_88 = in_ECX + 0x184;
    uStack_8c = 0x7e3614;
    (**(code **)(*param_1 + 0x18))();
    uStack_8c = 8;
    iStack_90 = in_ECX + 0x154;
    uStack_94 = 0x7e3626;
    (**(code **)(*param_1 + 0x18))();
    uStack_94 = 8;
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x15c);
    if ((*param_2 & 0xfff00000) < 0x300000) {
      (**(code **)(*param_1 + 0x18))(&uStack_7c,4);
      (**(code **)(*param_1 + 0x18))(&uStack_84,4);
      (**(code **)(*param_1 + 0x18))(&uStack_8c,4);
      (**(code **)(*param_1 + 0x18))(&uStack_94,4);
    }
    if (0x2fffff < (*param_2 & 0xfff00000)) {
      Vec12_Resize(param_1,in_ECX + 0x164);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x16c,0xc);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x178,0xc);
    }
  }
  return;
}



// 007e36d0  ReleaseGlobalObj01957cac

/* AI name (med): Virtual release of global object, clears pointer */

void ReleaseGlobalObj01957cac(void)

{
  if (DAT_01957cac != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cac)(1);
  }
  DAT_01957cac = (undefined4 *)0x0;
  return;
}



// 007e3710  sr::MinionModel::vf11

undefined4 sr::MinionModel::vf11(void)

{
  return 0;
}



// 007e3720  sr::MinionModel::vf10

void sr::MinionModel::vf10(undefined4 param_1)

{
  Serialize_WriteHeader(param_1);
  return;
}



// 007e3740  sr::MinionModel::vf00

void sr::MinionModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  MagicModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007e3770  sr::MinionModel::ctor_dtor

void sr::MinionModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  MagicModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  in_ECX[0x3e] = DAT_01277b08;
  in_ECX[0x3f] = DAT_01277b0c;
  in_ECX[0x40] = DAT_01277b08;
  in_ECX[0x41] = DAT_01277b0c;
  in_ECX[0x46] = DAT_01277b08;
  in_ECX[0x47] = DAT_01277b0c;
  in_ECX[0x42] = 0x40a00000;
  in_ECX[0x43] = 0xbf800000;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0x40000000;
  in_ECX[0x48] = DAT_01277b08;
  in_ECX[0x49] = DAT_01277b0c;
  in_ECX[0x4a] = DAT_01277b08;
  in_ECX[0x4b] = DAT_01277b0c;
  return;
}



// 007e38b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59514;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011029fc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Minion::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957cac = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cb0,0x11,0x4e,0xc,&DAT_00f4cfec,&LAB_007e3880,
                            DAT_01959cf4);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e39b0  sr::MinionModel::vf01

void sr::MinionModel::vf01(int *param_1,uint *param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  
  iVar3 = param_3;
  puVar2 = param_2;
  iVar5 = param_3;
  uVar4 = Table_FindIndexBinary(param_2,DAT_01957cac);
  piVar1 = param_1;
  MagicModel::vf01(param_1,uVar4,iVar5);
  if (*(int *)(iVar3 + 0xc) < 1) {
    (**(code **)(*piVar1 + 0x18))((undefined4 *)(in_ECX + 0xf8),8);
    if ((*puVar2 & 0xfff00000) < 0x700000) {
      *(undefined4 *)(in_ECX + 0x100) = *(undefined4 *)(in_ECX + 0xf8);
      *(undefined4 *)(in_ECX + 0x104) = *(undefined4 *)(in_ECX + 0xfc);
    }
    else {
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x100,8);
    }
    if ((*puVar2 & 0xfff00000) < 0x300000) {
      (**(code **)(*piVar1 + 0x18))(&param_1,4);
    }
    if (0x2fffff < (*puVar2 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x118,8);
    }
    if (0x6fffff < (*puVar2 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x108,4);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x10c,0xc);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x120,8);
      (**(code **)(*piVar1 + 0x18))(in_ECX + 0x128,8);
    }
  }
  return;
}



// 007e3ad0  sr::MinionModel::vf02

void sr::MinionModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  MagicModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x100,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x118,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x108,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x10c,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x120,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x128,8);
  }
  return;
}



// 007e3b70  Global_ReleaseSingleton

/* AI name (med): releases global object pointer */

void Global_ReleaseSingleton(void)

{
  if (DAT_01957cb0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cb0)(1);
  }
  DAT_01957cb0 = (undefined4 *)0x0;
  return;
}



// 007e3ba0  sr::MagicModel::vf10

void sr::MagicModel::vf10(undefined4 param_1)

{
  Serialize_WriteHeader(param_1);
  return;
}



// 007e3c00  sr::MagicModel::ctor_dtor

void sr::MagicModel::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  EquipmentModel::ctor_dtor();
  return;
}



// 007e3c10  sr::MagicModel::vf00

void sr::MagicModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  EquipmentModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007e3c40  sr::MagicModel::ctor_dtor

void sr::MagicModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  EquipmentModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x22] = 0x3f000000;
  in_ECX[0x23] = 0x3f000000;
  in_ECX[0x21] = 0;
  in_ECX[0x1e] = 1;
  in_ECX[0x20] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x24] = 0x3f800000;
  in_ECX[0x2a] = DAT_01277b08;
  in_ECX[0x2b] = DAT_01277b0c;
  in_ECX[0x2c] = DAT_01277b08;
  in_ECX[0x2d] = DAT_01277b0c;
  in_ECX[0x2e] = DAT_01277b08;
  in_ECX[0x2f] = DAT_01277b0c;
  in_ECX[0x30] = DAT_01277b08;
  in_ECX[0x31] = DAT_01277b0c;
  in_ECX[0x32] = DAT_01277b08;
  in_ECX[0x33] = DAT_01277b0c;
  in_ECX[0x36] = DAT_01277b08;
  in_ECX[0x37] = DAT_01277b0c;
  in_ECX[0x34] = DAT_01277b08;
  in_ECX[0x35] = DAT_01277b0c;
  in_ECX[0x38] = DAT_01277b08;
  in_ECX[0x39] = DAT_01277b0c;
  *(undefined1 *)(in_ECX + 0x25) = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  return;
}



// 007e3ee0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59554;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102a20,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Magic::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957cb0 = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cb8,0x11,0x4b,10,&DAT_00f4d068,&LAB_007e3e10,
                            DAT_01959cfc);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e3fe0  sr::MagicModel::vf01

void sr::MagicModel::vf01(int *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  uint unaff_EBX;
  uint uVar3;
  uint *unaff_EBP;
  undefined1 *puVar4;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_4 [4];
  
  iVar2 = param_3;
  uStack_1c = param_3;
  puStack_20 = DAT_01957cb0;
  puStack_20 = (undefined4 *)Table_FindIndexBinary(param_2);
  EquipmentModel::vf01(param_1);
  if (*(int *)(iVar2 + 0xc) < 1) {
    uVar1 = *(uint *)(in_ECX + 0x10);
    uStack_1c = 4;
    if ((*param_2 & 0xfff00000) < 0xa00000) {
      puStack_20 = &param_3;
      (**(code **)(*param_1 + 0x18))();
      uVar3 = ~uVar1;
      *(uint *)(in_ECX + 0x78) = ~(uint)param_1 & uVar1 | uVar3 & (uint)param_1;
      puVar4 = auStack_4;
      (**(code **)(*param_1 + 0x18))(puVar4,4);
      *(uint *)(in_ECX + 0x7c) = ~unaff_EBX & uVar1 | uVar3 & unaff_EBX;
      (**(code **)(*param_1 + 0x18))(auStack_4 + -0x10,4);
      *(uint *)(in_ECX + 0x84) = ~uStack_1c & uVar1 | uVar3 & uStack_1c;
      param_2 = unaff_EBP;
    }
    else {
      puStack_20 = (undefined4 *)(in_ECX + 0x78);
      (**(code **)(*param_1 + 0x18))();
      puVar4 = (undefined1 *)(in_ECX + 0x7c);
      (**(code **)(*param_1 + 0x18))(puVar4,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x84,4);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x88,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x8c,4);
    if ((*param_2 & 0xfff00000) < 0xa00000) {
      (**(code **)(*param_1 + 0x18))(&puStack_20,4);
      *(uint *)(in_ECX + 0x90) = ~uVar1 & (uint)puVar4 | ~(uint)puVar4 & uVar1;
    }
    else {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x90);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xa8,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xb0,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xb8,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xc0,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 200,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xd8,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xe0,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x94,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x98,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x9c,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xe8,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xa0,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xa4,4);
    if ((*param_2 & 0xfff00000) < 0x500000) {
      *(undefined4 *)(in_ECX + 0xf0) = DAT_01277b08;
      *(undefined4 *)(in_ECX + 0xf4) = DAT_01277b0c;
    }
    else {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xf0,8);
    }
    if (0x7fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x80,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xd0,8);
    }
  }
  return;
}



// 007e42c0  sr::MagicModel::vf02

void sr::MagicModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  EquipmentModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x78,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x7c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x84,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x88,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x8c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x90,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xa8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 200,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x94,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x98,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x9c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xa0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xa4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x80,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd0,8);
  }
  return;
}



// 007e4470  Global_ReleaseHandle

/* AI name (med): calls global object destructor and clears pointer */

void Global_ReleaseHandle(void)

{
  if (DAT_01957cb4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cb4)(1);
  }
  DAT_01957cb4 = (undefined4 *)0x0;
  return;
}



// 007e44a0  sr::ReflexesModel::vf10

void sr::ReflexesModel::vf10(undefined4 param_1)

{
  Serialize_WriteHeader(param_1);
  return;
}



// 007e44c0  sr::TechModel::ctor_dtor

void sr::TechModel::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  EquipmentModel::ctor_dtor();
  return;
}



// 007e44d0  sr::TechModel::vf00

void sr::TechModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  EquipmentModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007e4500  sr::TechModel::ctor_dtor

void sr::TechModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  EquipmentModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  *(undefined1 *)(in_ECX + 0x1f) = 0;
  in_ECX[0x1e] = 1;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  return;
}



// 007e45b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59594;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102a24,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Tech::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957cb4 = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cb8,0x11,0x42,8,&DAT_00f4d0e8,&LAB_007e4580,
                            DAT_01959d00);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e46b0  sr::TechModel::vf01

void sr::TechModel::vf01(int *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int aiStack_38 [3];
  undefined4 uStack_2c;
  int iStack_28;
  uint *puStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  
  iVar2 = param_3;
  iStack_1c = param_3;
  puStack_20 = (undefined4 *)DAT_01957cb4;
  puStack_24 = param_2;
  iStack_28 = 0x7e46d2;
  puStack_20 = (undefined4 *)Table_FindIndexBinary();
  puStack_24 = (uint *)param_1;
  iStack_28 = 0x7e46df;
  EquipmentModel::vf01();
  if (*(int *)(iVar2 + 0xc) < 1) {
    uVar1 = *(uint *)(in_ECX + 0x10);
    iStack_1c = 4;
    if ((*param_2 & 0xfff00000) < 0x800000) {
      puStack_20 = &param_3;
      puStack_24 = (uint *)0x7e471b;
      (**(code **)(*param_1 + 0x18))();
      *(uint *)(in_ECX + 0x78) = ~uVar1 & (uint)param_1 | ~(uint)param_1 & uVar1;
    }
    else {
      puStack_20 = (undefined4 *)(in_ECX + 0x78);
      puStack_24 = (uint *)0x7e470b;
      (**(code **)(*param_1 + 0x18))();
    }
    puStack_24 = (uint *)0x1;
    iStack_28 = in_ECX + 0x7c;
    uStack_2c = 0x7e473d;
    (**(code **)(*param_1 + 0x18))();
    uStack_2c = 8;
    aiStack_38[2] = in_ECX + 0x80;
    aiStack_38[1] = 0x7e474f;
    (**(code **)(*param_1 + 0x18))();
    aiStack_38[1] = 8;
    aiStack_38[0] = in_ECX + 0x88;
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x90,8);
    if ((*param_2 & 0xfff00000) < 0x300000) {
      *(undefined4 *)(in_ECX + 0x98) = 0;
      *(undefined4 *)(in_ECX + 0x9c) = 0;
    }
    else {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x98,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x9c,4);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xa8,8);
    aiStack_38[0] = 0;
    aiStack_38[1] = 0;
    (**(code **)(*param_1 + 0x18))(aiStack_38,8);
    (**(code **)(*param_1 + 0x18))(&uStack_2c,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xa0,8);
    if (0x6fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xb0,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xb4,4);
    }
  }
  return;
}



// 007e4850  sr::TechModel::vf02

void sr::TechModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  int iStack_18;
  
  iStack_18 = param_2;
  piStack_1c = param_1;
  uStack_20 = 0x7e4867;
  EquipmentModel::vf02();
  if (*(int *)(param_2 + 0xc) < 1) {
    iStack_18 = 4;
    piStack_1c = (int *)(in_ECX + 0x78);
    uStack_20 = 0x7e4880;
    (**(code **)(*param_1 + 0x1c))();
    uStack_20 = 1;
    iStack_24 = in_ECX + 0x7c;
    uStack_28 = 0x7e488f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_28 = 8;
    iStack_2c = in_ECX + 0x80;
    uStack_30 = 0x7e48a1;
    (**(code **)(*param_1 + 0x1c))();
    uStack_30 = 8;
    iStack_34 = in_ECX + 0x88;
    uStack_38 = 0x7e48b3;
    (**(code **)(*param_1 + 0x1c))();
    uStack_38 = 8;
    iStack_3c = in_ECX + 0x90;
    uStack_40 = 0x7e48c5;
    (**(code **)(*param_1 + 0x1c))();
    uStack_40 = 4;
    iStack_44 = in_ECX + 0x98;
    uStack_48 = 0x7e48d7;
    (**(code **)(*param_1 + 0x1c))();
    uStack_48 = 4;
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x9c);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xa8,8);
    uStack_48 = DAT_01277b08;
    iStack_44 = DAT_01277b0c;
    uStack_38 = 0;
    (**(code **)(*param_1 + 0x1c))(&uStack_48,8);
    (**(code **)(*param_1 + 0x1c))(&uStack_40,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xa0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb4,4);
  }
  return;
}



// 007e4980  Global_ReleaseSingleton_G

/* AI name (med): deletes global object via vtable, nulls global */

void Global_ReleaseSingleton_G(void)

{
  if (DAT_01957cb8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cb8)(1);
  }
  DAT_01957cb8 = (undefined4 *)0x0;
  return;
}



// 007e49b0  sr::MagicModel::vf11

undefined4 sr::MagicModel::vf11(void)

{
  return 0xffffffff;
}



// 007e49c0  sr::EquipmentModel::vf10

void sr::EquipmentModel::vf10(undefined4 param_1)

{
  Serialize_WriteHeader(param_1);
  return;
}



// 007e49e0  sr::EquipmentModel::vf01

void sr::EquipmentModel::vf01(int *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01957cb8);
  ComponentModel::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x58,4);
    Stream_ReadWString(param_1,in_ECX + 0x5c);
    if (0x2fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x60,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 100,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x68,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x6c,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x70,4);
    }
    if (0x3fffff < (*param_2 & 0xfff00000)) {
      FUN_004eaa20(param_1,in_ECX + 0x74);
    }
    Value_DecodeXorAndForward(in_ECX + 0x48);
  }
  return;
}



// 007e4ac0  sr::EquipmentModel::vf02

void sr::EquipmentModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  ComponentModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x58,4);
    Archive_WriteWString(param_1,in_ECX + 0x5c);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x60,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 100,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x68,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x6c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x70,4);
    Stream_WriteU32(param_1,in_ECX + 0x74);
  }
  return;
}



// 007e4b60  StrRef_Release

/* AI name (high): InterlockedDecrement on string refcount, frees at zero */

void StrRef_Release(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 4) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 4) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 007e4ba0  sr::EquipmentModel::ctor_dtor

void sr::EquipmentModel::ctor_dtor(void)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e595c3;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  Obj_ClearPoisonAAAA_004eaa00(uVar1);
  if (in_ECX[0x17] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[0x17] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x17] + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  ComponentModel::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 007e4c30  sr::EquipmentModel::vf00

void sr::EquipmentModel::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007e4c60  sr::EquipmentModel::ctor_dtor

void sr::EquipmentModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e595f3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  ComponentModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x17] = 0;
  local_4 = 1;
  Obf_StoreEncodedValue(0);
  in_ECX[0x16] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  ExceptionList = local_c;
  return;
}



// 007e4d10  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59634;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102a28,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Equipment::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957cb8 = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cc8,0x11,0x1d9,5,&DAT_00f4d15c,&LAB_007e4ce0,
                            DAT_01959d04);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e4e10  Global_ReleaseObj01957cbc

/* AI name (med): destroys global object, clears pointer */

void Global_ReleaseObj01957cbc(void)

{
  if (DAT_01957cbc != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cbc)(1);
  }
  DAT_01957cbc = (undefined4 *)0x0;
  return;
}



// 007e4e40  sr::ForcePhenomenaModel::vf10

void sr::ForcePhenomenaModel::vf10(undefined4 param_1)

{
  Serialize_WriteHeader(param_1);
  return;
}



// 007e4f70  sr::ForcePhenomenaModel::vf02

void sr::ForcePhenomenaModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int unaff_retaddr;
  
  iVar1 = param_2;
  PhenomenaModel::vf02(param_1,param_2);
  if (*(int *)(iVar1 + 0xc) < 1) {
    param_2 = *(undefined4 *)(in_ECX + 0xc4);
    (**(code **)(*param_1 + 0x1c))(&param_2,4);
    iVar1 = 0;
    if (0 < unaff_retaddr) {
      iVar2 = 0;
      do {
        (**(code **)(*param_1 + 0x1c))(iVar2 + 0xc + *(int *)(in_ECX + 0xc0),4);
        (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0xc0) + iVar2,4);
        (**(code **)(*param_1 + 0x1c))(iVar2 + 0x10 + *(int *)(in_ECX + 0xc0),4);
        (**(code **)(*param_1 + 0x1c))(iVar2 + 4 + *(int *)(in_ECX + 0xc0),4);
        (**(code **)(*param_1 + 0x1c))(iVar2 + 0x1c + *(int *)(in_ECX + 0xc0),4);
        (**(code **)(*param_1 + 0x1c))(iVar2 + 0x20 + *(int *)(in_ECX + 0xc0),4);
        (**(code **)(*param_1 + 0x1c))(iVar2 + 0x24 + *(int *)(in_ECX + 0xc0),4);
        (**(code **)(*param_1 + 0x1c))(iVar2 + 0x14 + *(int *)(in_ECX + 0xc0),4);
        (**(code **)(*param_1 + 0x1c))(iVar2 + 8 + *(int *)(in_ECX + 0xc0),4);
        Archive_WriteIntArray(param_1,iVar2 + 0x28 + *(int *)(in_ECX + 0xc0));
        (**(code **)(*param_1 + 0x1c))(iVar2 + 0x18 + *(int *)(in_ECX + 0xc0),4);
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0x30;
      } while (iVar1 < unaff_retaddr);
    }
  }
  return;
}



// 007e50d0  sr::ForcePhenomenaModel::ctor_dtor

void sr::ForcePhenomenaModel::ctor_dtor(void)

{
  void *pvVar1;
  uint uVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e59658;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  pvVar1 = (void *)in_ECX[0x30];
  local_4 = 0;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,0x30,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_007e4ea0);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  PhenomenaModel::ctor_dtor(uVar2);
  ExceptionList = local_c;
  return;
}



// 007e5160  sr::ForcePhenomenaModel::vf00

void sr::ForcePhenomenaModel::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007e5210  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e596a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102a2c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::ForcePhenomena::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957cbc = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cc4,0x11,0x9a,0x12,&DAT_00f4d1e0,&LAB_007e51c0,
                            DAT_01959d0c);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e5310  Vec_AssignCopyFields

/* AI name (med): Copy-assigns struct with vector field */

void Vec_AssignCopyFields(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  piVar1 = in_ECX + 10;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  if (piVar1 != param_1 + 10) {
    uVar2 = param_1[0xb];
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
      }
    }
    else {
      iVar3 = param_1[10];
      if (uVar2 != in_ECX[0xb]) {
        if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        in_ECX[0xb] = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < (int)in_ECX[0xb]) {
        do {
          *(undefined4 *)(*piVar1 + iVar4 * 4) = *(undefined4 *)(iVar3 + iVar4 * 4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)in_ECX[0xb]);
      }
    }
  }
  return;
}



// 007e5510  sr::ForcePhenomenaModel::vf01

void sr::ForcePhenomenaModel::vf01(int *param_1,undefined4 param_2,int param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  
  iVar5 = param_3;
  iVar6 = param_3;
  uVar2 = Table_FindIndexBinary(param_2,DAT_01957cbc);
  PhenomenaModel::vf01(param_1,uVar2,iVar6);
  if (*(int *)(iVar5 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(&param_3,4);
    if (param_1 != *(int **)(in_ECX + 0xc4)) {
      if ((int)param_1 < 1) {
        pvVar1 = *(void **)(in_ECX + 0xc0);
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar1,0x30,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_007e4ea0);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
        }
        *(undefined4 *)(in_ECX + 0xc0) = 0;
      }
      else {
        uVar4 = -(uint)((int)(ZEXT48(param_1) * 0x30 >> 0x20) != 0) | (uint)(ZEXT48(param_1) * 0x30)
        ;
        puVar3 = (undefined4 *)
                 std::bad_alloc::ctor_dtor(-(uint)(0xfffffffb < uVar4) | uVar4 + 4,&DAT_011e86e0);
        if (puVar3 == (undefined4 *)0x0) {
          puVar8 = (undefined4 *)0x0;
        }
        else {
          puVar8 = puVar3 + 1;
          *puVar3 = param_1;
          _eh_vector_constructor_iterator_
                    (puVar8,0x30,(int)param_1,(_func_void_void_ptr *)&LAB_007e4f30,
                     (_func_void_void_ptr *)&LAB_007e4ea0);
        }
        if (*(int *)(in_ECX + 0xc0) != 0) {
          piVar7 = *(int **)(in_ECX + 0xc4);
          if ((int)param_1 < (int)*(int **)(in_ECX + 0xc4)) {
            piVar7 = param_1;
          }
          if (piVar7 != (int *)0x0) {
            iVar5 = (int)piVar7 * 0x30;
            do {
              iVar5 = iVar5 + -0x30;
              piVar7 = (int *)((int)piVar7 + -1);
              Vec_AssignCopyFields(*(int *)(in_ECX + 0xc0) + iVar5);
            } while (piVar7 != (int *)0x0);
          }
          pvVar1 = *(void **)(in_ECX + 0xc0);
          if (pvVar1 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar1,0x30,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_007e4ea0);
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
          }
        }
        *(undefined4 **)(in_ECX + 0xc0) = puVar8;
      }
      *(int **)(in_ECX + 0xc4) = param_1;
    }
    if ((0 < (int)param_1) && (iVar5 = 0, 0 < (int)param_1)) {
      iVar6 = 0;
      do {
        (**(code **)(*param_1 + 0x18))(iVar6 + 0xc + *(int *)(in_ECX + 0xc0),4);
        (**(code **)(*param_1 + 0x18))(*(int *)(in_ECX + 0xc0) + iVar6,4);
        (**(code **)(*param_1 + 0x18))(iVar6 + 0x10 + *(int *)(in_ECX + 0xc0),4);
        (**(code **)(*param_1 + 0x18))(iVar6 + 4 + *(int *)(in_ECX + 0xc0),4);
        (**(code **)(*param_1 + 0x18))(iVar6 + 0x1c + *(int *)(in_ECX + 0xc0),4);
        (**(code **)(*param_1 + 0x18))(iVar6 + 0x20 + *(int *)(in_ECX + 0xc0),4);
        (**(code **)(*param_1 + 0x18))(iVar6 + 0x24 + *(int *)(in_ECX + 0xc0),4);
        (**(code **)(*param_1 + 0x18))(iVar6 + 0x14 + *(int *)(in_ECX + 0xc0),4);
        (**(code **)(*param_1 + 0x18))(iVar6 + 8 + *(int *)(in_ECX + 0xc0),4);
        Vec4_Resize(param_1,iVar6 + 0x28 + *(int *)(in_ECX + 0xc0));
        (**(code **)(*param_1 + 0x18))(iVar6 + 0x18 + *(int *)(in_ECX + 0xc0),4);
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0x30;
      } while (iVar5 < (int)param_1);
    }
  }
  return;
}



// 007e57b0  Global_ReleaseObject_1957cc0

/* AI name (med): vtable dtor on global then null */

void Global_ReleaseObject_1957cc0(void)

{
  if (DAT_01957cc0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cc0)(1);
  }
  DAT_01957cc0 = (undefined4 *)0x0;
  return;
}



// 007e57e0  sr::TransferPhenomenaModel::vf10

void sr::TransferPhenomenaModel::vf10(undefined4 param_1)

{
  Serialize_WriteHeader(param_1);
  return;
}



// 007e5800  sr::TransferPhenomenaModel::ctor_dtor

void sr::TransferPhenomenaModel::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[0x31] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x31],DAT_011e86d8);
  }
  PhenomenaModel::ctor_dtor();
  return;
}



// 007e5830  sr::TransferPhenomenaModel::vf00

void sr::TransferPhenomenaModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[0x31] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x31],DAT_011e86d8);
  }
  PhenomenaModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007e5880  sr::TransferPhenomenaModel::ctor_dtor

void sr::TransferPhenomenaModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  PhenomenaModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x34] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x34] = DAT_01277b08;
  in_ECX[0x35] = DAT_01277b0c;
  *(undefined1 *)(in_ECX + 0x30) = 0;
  in_ECX[0x36] = 0x3f000000;
  in_ECX[0x37] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0xc1) = 1;
  *(undefined1 *)(in_ECX + 0x39) = 1;
  in_ECX[0x38] = 0x40000000;
  return;
}



// 007e5940  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e596e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102a78,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::TransferPhenomena::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957cc0 = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cc4,0x11,0x97,0x13,&DAT_00f4d26c,&LAB_007e5910,
                            DAT_01959d10);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e5a40  sr::TransferPhenomenaModel::vf01

void sr::TransferPhenomenaModel::vf01(int *param_1,uint *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  int in_ECX;
  undefined1 auStack_6 [6];
  
  Table_FindIndexBinary(param_2);
  PhenomenaModel::vf01(param_1);
  if (*(int *)(param_3 + 0xc) < 1) {
    if ((undefined *)(*param_2 & 0xfff00000) < &DAT_00d00000) {
      (**(code **)(*param_1 + 0x18))();
      if (*(int *)(in_ECX + 200) != 1) {
        pvVar4 = (void *)std::bad_alloc::ctor_dtor();
        if (pvVar4 == (void *)0x0) {
          pvVar4 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar4,8,1,(_func_void_ptr_void_ptr *)&LAB_00409360);
        }
        if (*(int *)(in_ECX + 0xc4) != 0) {
          iVar5 = *(int *)(in_ECX + 200);
          if (iVar5 < 2) {
            if (iVar5 == 0) goto LAB_007e5b4a;
          }
          else {
            iVar5 = 1;
          }
          do {
            iVar2 = *(int *)(in_ECX + 0xc4);
            iVar1 = iVar5 * 8;
            iVar5 = iVar5 + -1;
            *(undefined4 *)((int)pvVar4 + iVar5 * 8) = *(undefined4 *)(iVar2 + -8 + iVar1);
            *(undefined4 *)((int)pvVar4 + iVar5 * 8 + 4) = *(undefined4 *)(iVar2 + 4 + iVar5 * 8);
          } while (iVar5 != 0);
LAB_007e5b4a:
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease();
        }
        *(void **)(in_ECX + 0xc4) = pvVar4;
        *(undefined4 *)(in_ECX + 200) = 1;
      }
      puVar3 = *(undefined4 **)(in_ECX + 0xc4);
      *puVar3 = 0;
      puVar3[1] = 0;
    }
    else {
      Vec_Resize8Byte();
    }
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xd8,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xdc,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xe0,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0xc0,1);
    if ((undefined *)(*param_2 & 0xfff00000) < &DAT_01300000) {
      (**(code **)(*param_1 + 0x18))(auStack_6 + -0x16,1);
    }
    if (0x7fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xc1,1);
    }
    if (0x9fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xe4,1);
    }
  }
  return;
}



// 007e5c50  sr::TransferPhenomenaModel::vf02

void sr::TransferPhenomenaModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  PhenomenaModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    Stream_WritePairArray(param_1,in_ECX + 0xc4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xdc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc0,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xc1,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xe4,1);
  }
  return;
}



// 007e5d10  Global_ReleaseSingletonE

/* AI name (med): releases global object pointer then clears it */

void Global_ReleaseSingletonE(void)

{
  if (DAT_01957cc4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cc4)(1);
  }
  DAT_01957cc4 = (undefined4 *)0x0;
  return;
}



// 007e5d40  sr::PhenomenaModel::vf10

void sr::PhenomenaModel::vf10(undefined4 param_1)

{
  Serialize_WriteHeader(param_1);
  return;
}



// 007e5d60  sr::PhenomenaModel::vf01

void sr::PhenomenaModel::vf01(uint *param_1,uint *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  uint *puStack_24;
  int iStack_20;
  int iStack_1c;
  
  iStack_1c = param_3;
  iStack_20 = DAT_01957cc4;
  puStack_24 = param_2;
  iStack_28 = 0x7e5d82;
  iStack_20 = Table_FindIndexBinary();
  puStack_24 = param_1;
  iStack_28 = 0x7e5d8f;
  ComponentModel::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_1c = 4;
    iStack_20 = in_ECX + 0xa8;
    puStack_24 = (uint *)0x7e5dab;
    (**(code **)(*param_1 + 0x18))();
    puStack_24 = (uint *)0x1;
    iStack_28 = in_ECX + 0xb4;
    uStack_2c = 0x7e5dbd;
    (**(code **)(*param_1 + 0x18))();
    uStack_2c = 0x18;
    iStack_30 = in_ECX + 0x58;
    iStack_34 = 0x7e5dcc;
    piVar1 = (int *)(**(code **)(*param_1 + 0x18))();
    iStack_34 = 4;
    iStack_38 = in_ECX + 0x70;
    (**(code **)(*piVar1 + 0x18))();
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x78,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x80,8);
    if ((*param_2 & 0xfff00000) < 0xe00000) {
      (**(code **)(*param_1 + 0x18))(&puStack_24,1);
    }
    if (0x6fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xb6,1);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xb5,1);
    }
    if (0x7fffff < (*param_2 & 0xfff00000)) {
      iStack_38 = 0;
      iStack_34 = 0;
      (**(code **)(*param_1 + 0x18))(&iStack_38,8);
      if ((iStack_38 != DAT_01277b08) || (iStack_34 != DAT_01277b0c)) {
        iVar2 = Connect::ParamErrorBase::ctor_dtor(&iStack_38,1,0);
        *(int *)(in_ECX + 0xac) = iVar2;
        if (*(short *)(iVar2 + 4) != 0) {
          *(short *)(iVar2 + 6) = *(short *)(iVar2 + 6) + 1;
        }
        *(undefined1 *)(in_ECX + 0xb7) = 1;
      }
    }
    if (0x8fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xb0,4);
    }
    if (0x9fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x88,8);
      Obj_ReleaseVirtualPtr(param_1,in_ECX + 0x90);
      Obj_ReleaseVirtualPtr(param_1,in_ECX + 0x94);
    }
    if (0xafffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x98,8);
      Obj_ReleaseVirtualPtr(param_1,in_ECX + 0xa0);
      Obj_ReleaseVirtualPtr(param_1,in_ECX + 0xa4);
    }
    if (&UNK_00cfffff < (undefined *)(*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xb8,1);
    }
  }
  return;
}



// 007e5f90  sr::PhenomenaModel::vf02

void sr::PhenomenaModel::vf02(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  int iStack_18;
  
  iStack_18 = param_2;
  piStack_1c = param_1;
  uStack_20 = 0x7e5fa7;
  ComponentModel::vf02();
  if (0 < *(int *)(param_2 + 0xc)) {
    return;
  }
  iStack_18 = 4;
  piStack_1c = (int *)(in_ECX + 0xa8);
  uStack_20 = 0x7e5fc3;
  (**(code **)(*param_1 + 0x1c))();
  uStack_20 = 1;
  iStack_24 = in_ECX + 0xb4;
  uStack_28 = 0x7e5fd5;
  (**(code **)(*param_1 + 0x1c))();
  uStack_28 = 0x18;
  iStack_2c = in_ECX + 0x58;
  uStack_30 = 0x7e5fe4;
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
  uStack_30 = 4;
  iStack_34 = in_ECX + 0x70;
  uStack_38 = 0x7e5ff3;
  (**(code **)(*piVar1 + 0x1c))();
  uStack_38 = 8;
  iStack_3c = in_ECX + 0x78;
  uStack_40 = 0x7e6002;
  (**(code **)(*param_1 + 0x1c))();
  uStack_40 = 8;
  iStack_44 = in_ECX + 0x80;
  uStack_48 = 0x7e6014;
  (**(code **)(*param_1 + 0x1c))();
  uStack_48 = 1;
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb6);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb5,1);
  if (*(int *)(in_ECX + 0xac) == 0) {
    puVar2 = &DAT_01277b08;
  }
  else {
    puVar2 = (undefined4 *)Obj_GetValueAt08(*(int *)(in_ECX + 0xac));
    if (puVar2 == (undefined4 *)0x0) goto LAB_007e6075;
    uStack_48 = *puVar2;
    iStack_44 = puVar2[1];
    puVar2 = &uStack_48;
  }
  (**(code **)(*param_1 + 0x1c))(puVar2,8);
LAB_007e6075:
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb0,4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x88,8);
  Stream_WriteString(param_1,in_ECX + 0x90);
  Stream_WriteString(param_1,in_ECX + 0x94);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x98,8);
  Stream_WriteString(param_1,in_ECX + 0xa0);
  Stream_WriteString(param_1,in_ECX + 0xa4);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0xb8,1);
  return;
}



// 007e6100  sr::PhenomenaModel::ctor_dtor

void sr::PhenomenaModel::ctor_dtor(void)

{
  undefined4 *puVar1;
  uint uVar2;
  LONG LVar3;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e59740;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  puVar1 = (undefined4 *)in_ECX[0x2b];
  local_4 = 4;
  if ((((puVar1 != (undefined4 *)0x0) && (*(char *)((int)in_ECX + 0xb7) == '\0')) &&
      (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1,uVar2);
  }
  if (in_ECX[0x29] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x29] + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x29] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0x28] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x28] + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x28] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0x25] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x25] + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x25] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0x24] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x24] + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x24] + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  ComponentModel::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 007e6240  sr::PhenomenaModel::vf00

void sr::PhenomenaModel::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007e6270  sr::PhenomenaModel::ctor_dtor

void sr::PhenomenaModel::ctor_dtor(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  ComponentModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0x3f800000;
  *(undefined1 *)(in_ECX + 0x2d) = 0;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  uVar3 = DAT_01277a00;
  uVar2 = DAT_012779fc;
  uVar1 = DAT_012779f8;
  in_ECX[0x16] = DAT_012779f8;
  in_ECX[0x17] = uVar2;
  in_ECX[0x18] = uVar3;
  in_ECX[0x19] = uVar1;
  in_ECX[0x1a] = uVar2;
  in_ECX[0x1b] = uVar3;
  in_ECX[0x1c] = 4;
  in_ECX[0x1e] = DAT_01277b08;
  in_ECX[0x1f] = DAT_01277b0c;
  in_ECX[0x20] = DAT_01277b08;
  in_ECX[0x21] = DAT_01277b0c;
  in_ECX[0x22] = DAT_01277b08;
  in_ECX[0x23] = DAT_01277b0c;
  in_ECX[0x26] = DAT_01277b08;
  in_ECX[0x27] = DAT_01277b0c;
  *(undefined1 *)((int)in_ECX + 0xb6) = 0;
  *(undefined1 *)((int)in_ECX + 0xb5) = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2b] = 0;
  *(undefined1 *)(in_ECX + 0x2e) = 0;
  *(undefined1 *)((int)in_ECX + 0xb7) = 0;
  return;
}



// 007e6450  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59784;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102aa4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Phenomena::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957cc4 = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01957cc8,0x11,0x7f,0xe,&DAT_00f4d2fc,&LAB_007e6420,
                            DAT_01959d18);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e6550  Global_ReleaseComObjG

/* AI name (med): calls vtable release then clears global */

void Global_ReleaseComObjG(void)

{
  if (DAT_01957cc8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cc8)(1);
  }
  DAT_01957cc8 = (undefined4 *)0x0;
  return;
}



// 007e6580  sr::ComponentModel::vf10

void sr::ComponentModel::vf10(undefined4 param_1)

{
  Serialize_WriteHeader(param_1);
  return;
}



// 007e65a0  sr::ComponentModel::ctor_dtor

void sr::ComponentModel::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e597b3;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  Obj_ClearPoisonAAAA_004eaa00(uVar1);
  if (in_ECX[0x12] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x12],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Adept::ComponentModel::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 007e6620  sr::ComponentModel::vf00

void sr::ComponentModel::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007e6650  sr::ComponentModel::ctor_dtor

void sr::ComponentModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e597e3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Adept::ComponentModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  local_4 = 1;
  Obf_StoreEncodedValue(0);
  ExceptionList = local_c;
  return;
}



// 007e66f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59824;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102aa8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Component::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957cc8 = Adept::ComponentModelClassData::ctor_dtor
                           (local_24,DAT_01279298,0x11,0x1c,3,&DAT_00f4d38c,&LAB_007e66c0,
                            DAT_01959d20);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e67f0  sr::ComponentModel::vf01

void sr::ComponentModel::vf01(int *param_1,uint *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  int in_ECX;
  
  iVar6 = param_3;
  uVar4 = Table_FindIndexBinary(param_2,DAT_01957cc8);
  Adept::ComponentModel::vf01(param_1,uVar4,iVar6);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar1 = (int *)(in_ECX + 0x48);
    if ((*param_2 & 0xfff00000) < 0x300000) {
      if (*(int *)(in_ECX + 0x4c) != 0xb) {
        pvVar5 = (void *)std::bad_alloc::ctor_dtor(0x58,&DAT_011e86e0);
        if (pvVar5 == (void *)0x0) {
          pvVar5 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar5,8,0xb,(_func_void_ptr_void_ptr *)&LAB_00409360);
        }
        if (*piVar1 != 0) {
          iVar6 = *(int *)(in_ECX + 0x4c);
          if (iVar6 < 0xc) {
            if (iVar6 == 0) goto LAB_007e68bb;
          }
          else {
            iVar6 = 0xb;
          }
          do {
            iVar3 = *piVar1;
            iVar2 = iVar6 * 8;
            iVar6 = iVar6 + -1;
            *(undefined4 *)((int)pvVar5 + iVar6 * 8) = *(undefined4 *)(iVar3 + -8 + iVar2);
            *(undefined4 *)((int)pvVar5 + iVar6 * 8 + 4) = *(undefined4 *)(iVar3 + 4 + iVar6 * 8);
          } while (iVar6 != 0);
LAB_007e68bb:
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        *piVar1 = (int)pvVar5;
        *(undefined4 *)(in_ECX + 0x4c) = 0xb;
      }
      (**(code **)(*param_1 + 0x18))(*piVar1,8);
    }
    else {
      Vec_Resize8Byte(param_1,piVar1);
    }
    FUN_004eaa20(param_1,in_ECX + 0x50);
    Value_DecodeXorAndForward(piVar1);
  }
  return;
}



// 007e6900  sr::ComponentModel::vf02

void sr::ComponentModel::vf02(undefined4 param_1,int param_2)

{
  int in_ECX;
  
  Adept::ComponentModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    Stream_WritePairArray(param_1,in_ECX + 0x48);
    Stream_WriteU32(param_1,in_ECX + 0x50);
  }
  return;
}



// 007e6940  Global_ReleaseSingletonF

/* AI name (high): Deletes global object via vtable, nulls pointer */

void Global_ReleaseSingletonF(void)

{
  if (DAT_01957ccc != (undefined4 *)0x0) {
    (**(code **)*DAT_01957ccc)(1);
  }
  DAT_01957ccc = (undefined4 *)0x0;
  return;
}



// 007e6980  sr::DeviceModel::vf10

void sr::DeviceModel::vf10(undefined4 param_1)

{
  Serial_WriteVectorBlock(param_1);
  return;
}



// 007e69a0  sr::DeviceModel::vf00

void sr::DeviceModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  ObjectModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007e69d0  sr::DeviceModel::ctor_dtor

void sr::DeviceModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  ObjectModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0xce] = DAT_01279040;
  in_ECX[0xcf] = DAT_01279044;
  in_ECX[0xd0] = DAT_01279048;
  in_ECX[0xd2] = 0;
  in_ECX[0xd3] = 0;
  in_ECX[0xd1] = 0x3f800000;
  return;
}



// 007e6aa0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59864;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102aac,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Device::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957ccc = Adept::EntityModelClassData::ctor_dtor
                           (local_24,DAT_01957ce0,0x11,0x160,0x18,&DAT_00f4d40c,&LAB_007e6a70,
                            DAT_01959ea4);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e6ba0  sr::DeviceModel::vf01

void sr::DeviceModel::vf01(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = param_3;
  uVar1 = Table_FindIndexBinary(param_2,DAT_01957ccc);
  ObjectModel::vf01(param_1,uVar1,iVar2);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x338,0xc);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x348,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x34c,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x344,4);
  }
  return;
}



// 007e6c20  sr::DeviceModel::vf02

void sr::DeviceModel::vf02(int *param_1,int param_2)

{
  int in_ECX;
  
  ObjectModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x338,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x348,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x34c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x344,4);
  }
  return;
}



// 007e6c90  Global_ReleaseObj957CD0

/* AI guess (low): Unk_ReleaseGlobal01957cd0 - Releases global object DAT_01957CD0
   AI name (med): Releases global DAT_01957CD0 via vtable and clears pointer */

void Global_ReleaseObj957CD0(void)

{
  if (DAT_01957cd0 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cd0)(1);
  }
  DAT_01957cd0 = (undefined4 *)0x0;
  return;
}



// 007e6d40  sr::ProjectileModel::ctor_dtor

void sr::ProjectileModel::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e598b2;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 3;
  if ((int *)in_ECX[0xfc] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xfc] + 0x10))(uVar1);
  }
  local_4._0_1_ = 2;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4 = CONCAT31(local_4._1_3_,1);
  Obj_ClearPoisonAAAA_004eaa00();
  if (in_ECX[0xd8] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xd8],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  ObjectModel::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 007e6de0  sr::ProjectileModel::vf00

void sr::ProjectileModel::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007e6e10  sr::ProjectileModel::ctor_dtor

void sr::ProjectileModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59902;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  ObjectModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0xce] = 0;
  in_ECX[0xcf] = 0;
  in_ECX[0xd0] = 0;
  in_ECX[0xd1] = 0;
  in_ECX[0xd2] = 0;
  in_ECX[0xd3] = 0;
  in_ECX[0xd4] = 0;
  in_ECX[0xd5] = 0;
  in_ECX[0xd6] = 0;
  in_ECX[0xd7] = 0;
  in_ECX[0xd8] = 0;
  in_ECX[0xd9] = 0;
  local_4 = 1;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 2;
  Obf_StoreEncodedValue(0);
  local_4 = CONCAT31(local_4._1_3_,3);
  Copy_Struct24Byte(&DAT_01988f50);
  Copy_Struct24Byte(&DAT_01988f50);
  Copy_Struct24Byte(&DAT_01988f50);
  in_ECX[0xf6] = 0x447a0000;
  in_ECX[0xf7] = 0;
  in_ECX[0xce] = DAT_01277b08;
  in_ECX[0xcf] = DAT_01277b0c;
  in_ECX[0xd0] = DAT_01277b08;
  in_ECX[0xd1] = DAT_01277b0c;
  in_ECX[0xd2] = DAT_01277b08;
  in_ECX[0xd3] = DAT_01277b0c;
  in_ECX[0xd4] = DAT_01277b08;
  in_ECX[0xd5] = DAT_01277b0c;
  in_ECX[0xf9] = 0xbf800000;
  *(undefined1 *)((int)in_ECX + 0x403) = 0;
  in_ECX[0xf8] = 0;
  *(undefined1 *)((int)in_ECX + 0x3fd) = 0;
  in_ECX[0xf1] = 0;
  in_ECX[0xf2] = 0x3f800000;
  in_ECX[0xf3] = 0x41200000;
  in_ECX[0xf4] = 0;
  in_ECX[0xf5] = 0x42a00000;
  *(undefined1 *)(in_ECX + 0xff) = 0;
  *(undefined1 *)((int)in_ECX + 0x3fe) = 1;
  in_ECX[0xee] = 0;
  in_ECX[0xef] = 0;
  in_ECX[0xf0] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0x3ff) = 1;
  in_ECX[0x16] = in_ECX[0x16] | 1;
  *(undefined1 *)(in_ECX + 0x100) = 1;
  in_ECX[0xfb] = 1;
  *(undefined1 *)((int)in_ECX + 0x81) = 1;
  in_ECX[0xfa] = 0x41200000;
  *(undefined1 *)((int)in_ECX + 0x401) = 0;
  *(undefined1 *)((int)in_ECX + 0x402) = 0;
  in_ECX[0xfd] = 2;
  in_ECX[0xfc] = 0;
  *(undefined1 *)(in_ECX + 0x101) = 0;
  ExceptionList = local_c;
  return;
}



// 007e7090  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59944;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102ad0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Projectile::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957cd0 = Adept::EntityModelClassData::ctor_dtor
                           (local_24,DAT_01957ce0,0x11,0x2c,0x2a,&DAT_00f4d47c,&LAB_007e7060,
                            DAT_01959ea8);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e7190  sr::ProjectileModel::vf01

void sr::ProjectileModel::vf01(int *param_1,uint *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int in_ECX;
  undefined4 uVar6;
  int *piStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int aiStack_68 [3];
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  Table_FindIndexBinary();
  ObjectModel::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    if ((*param_2 & 0xfff00000) < 0x2500000) {
      if (*(int *)(in_ECX + 0x364) != 0xb) {
        pvVar3 = (void *)std::bad_alloc::ctor_dtor();
        if (pvVar3 == (void *)0x0) {
          pvVar3 = (void *)0x0;
        }
        else {
          uStack_2c = 0x7e7233;
          _vector_constructor_iterator_(pvVar3,8,0xb,(_func_void_ptr_void_ptr *)&LAB_00409360);
        }
        if (*(int *)(in_ECX + 0x360) != 0) {
          iVar5 = *(int *)(in_ECX + 0x364);
          if (iVar5 < 0xc) {
            if (iVar5 == 0) goto LAB_007e727a;
          }
          else {
            iVar5 = 0xb;
          }
          do {
            iVar2 = *(int *)(in_ECX + 0x360);
            iVar1 = iVar5 * 8;
            iVar5 = iVar5 + -1;
            *(undefined4 *)((int)pvVar3 + iVar5 * 8) = *(undefined4 *)(iVar2 + -8 + iVar1);
            *(undefined4 *)((int)pvVar3 + iVar5 * 8 + 4) = *(undefined4 *)(iVar2 + 4 + iVar5 * 8);
          } while (iVar5 != 0);
LAB_007e727a:
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease();
        }
        *(void **)(in_ECX + 0x360) = pvVar3;
        *(undefined4 *)(in_ECX + 0x364) = 0xb;
      }
      (**(code **)(*param_1 + 0x18))();
    }
    else {
      Vec_Resize8Byte();
    }
    FUN_004eaa20();
    Value_DecodeXorAndForward();
    if ((*param_2 & 0xfff00000) < 0x1c00000) {
      *(undefined4 *)(in_ECX + 0x36c) = 6;
    }
    else {
      (**(code **)(*param_1 + 0x18))();
    }
    (**(code **)(*param_1 + 0x18))();
    uStack_2c = 0x7e731e;
    (**(code **)(*param_1 + 0x18))();
    uStack_2c = 0xc;
    iStack_30 = in_ECX + 0x3c4;
    uStack_34 = 0x7e7330;
    (**(code **)(*param_1 + 0x18))();
    uStack_34 = 4;
    iStack_38 = in_ECX + 0x3d0;
    uStack_3c = 0x7e7342;
    (**(code **)(*param_1 + 0x18))();
    uStack_3c = 4;
    iStack_40 = in_ECX + 0x3d4;
    uStack_44 = 0x7e7354;
    (**(code **)(*param_1 + 0x18))();
    uStack_44 = 0x18;
    iStack_48 = in_ECX + 0x370;
    uStack_4c = 0x7e7366;
    piVar4 = (int *)(**(code **)(*param_1 + 0x18))();
    uStack_4c = 0x18;
    iStack_50 = in_ECX + 0x388;
    uStack_54 = 0x7e7378;
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))();
    uStack_54 = 0x18;
    iStack_58 = in_ECX + 0x3a0;
    uStack_5c = 0x7e738a;
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))();
    uStack_5c = 4;
    aiStack_68[2] = in_ECX + 0x3d8;
    aiStack_68[1] = 0x7e739c;
    (**(code **)(*piVar4 + 0x18))();
    aiStack_68[1] = 4;
    aiStack_68[0] = in_ECX + 0x3dc;
    uStack_6c = 0x7e73ae;
    (**(code **)(*param_1 + 0x18))();
    uStack_6c = 8;
    iStack_70 = in_ECX + 0x338;
    uStack_74 = 0x7e73c0;
    piVar4 = (int *)(**(code **)(*param_1 + 0x18))();
    uStack_74 = 8;
    iStack_78 = in_ECX + 0x340;
    uStack_7c = 0x7e73d2;
    (**(code **)(*piVar4 + 0x18))();
    uStack_7c = 8;
    iStack_80 = in_ECX + 0x348;
    uStack_84 = 0x7e73e4;
    (**(code **)(*param_1 + 0x18))();
    if ((*param_2 & 0xfff00000) < 0x2400000) {
      uStack_84 = 4;
      piStack_88 = aiStack_68 + 2;
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))(aiStack_68,4);
    }
    uStack_84 = 4;
    piStack_88 = (int *)(in_ECX + 0x3e4);
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x3fe,1);
    if (0x18fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x3b8,0xc);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x3ff,1);
    if ((*param_2 & 0xfff00000) < 0x2100000) {
      piStack_88 = (int *)0x0;
      uStack_84 = 0;
      (**(code **)(*param_1 + 0x18))(&piStack_88,8);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x400,1);
    uVar6 = 4;
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x3ec,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 1000,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x358,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x401,1);
    if (0x23fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x3e0,4);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x402,1);
    if (0x1afffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x3f4,4);
    }
    if ((*param_2 & 0xfff00000) < 0x2000000) {
      iVar5 = std::bad_alloc::ctor_dtor();
      *(undefined4 *)(iVar5 + 8) = 0x3f800000;
    }
    else {
      iVar5 = ClassFactory_CreateObject(param_1,uVar6,DAT_01941a2c);
    }
    *(int *)(in_ECX + 0x3f0) = iVar5;
    if (0x21fffff < (*param_2 & 0xfff00000)) {
      FUN_004eaa20(param_1,in_ECX + 0x3f8);
    }
    Value_DecodeXorAndForward(in_ECX + 0x360);
    if (0x25fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x350,8);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x403,1);
    }
    if (0x26fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x404,1);
    }
  }
  return;
}



// 007e7610  sr::ProjectileModel::vf02

void sr::ProjectileModel::vf02(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  ObjectModel::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    Stream_WritePairArray(param_1,in_ECX + 0x360);
    Stream_WriteU32(param_1,in_ECX + 0x368);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x36c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3fc,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3fd,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3c4,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3d0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3d4,4);
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x370,0x18);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x388,0x18);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x3a0,0x18);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x3d8,4);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x3dc,4);
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x338,8);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x340,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x348,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3e4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3fe,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3b8,0xc);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3ff,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x400,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3ec,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 1000,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x358,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x401,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3e0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x402,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3f4,4);
    Stream_WriteLengthPrefixed(param_1,param_2);
    Stream_WriteU32(param_1,in_ECX + 0x3f8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x350,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x403,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x404,1);
  }
  return;
}



// 007e78c0  Global_ReleaseObj01957cd4

/* AI name (med): destroys global object, clears pointer */

void Global_ReleaseObj01957cd4(void)

{
  if (DAT_01957cd4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cd4)(1);
  }
  DAT_01957cd4 = (undefined4 *)0x0;
  return;
}



// 007e7970  sr::WeaponModel::ctor_dtor

void sr::WeaponModel::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e59a02;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0xb;
  if ((int *)in_ECX[0x105] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x105] + 0x10))(uVar1);
  }
  if ((int *)in_ECX[0x108] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x108] + 0x10))();
  }
  if ((int *)in_ECX[0x109] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x109] + 0x10))();
  }
  if ((int *)in_ECX[0x106] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x106] + 0x10))();
  }
  if ((int *)in_ECX[0x107] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x107] + 0x10))();
  }
  if ((int *)in_ECX[0x10a] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x10a] + 0x10))();
  }
  if (in_ECX[0x175] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x175],DAT_011e86d8);
  }
  if (in_ECX[0x173] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x173],DAT_011e86d8);
  }
  if (in_ECX[0x16d] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x16d],DAT_011e86d8);
  }
  if (in_ECX[0x16b] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x16b],DAT_011e86d8);
  }
  if (in_ECX[0x164] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x164],DAT_011e86d8);
  }
  if (in_ECX[0x162] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x162],DAT_011e86d8);
  }
  if (in_ECX[0x13e] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x13e],DAT_011e86d8);
  }
  if (in_ECX[0x13c] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x13c],DAT_011e86d8);
  }
  if (in_ECX[0x13a] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x13a],DAT_011e86d8);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  Obj_ClearPoisonAAAA_004eaa00();
  if (in_ECX[0xce] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xce],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  ObjectModel::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 007e7b30  sr::WeaponModel::vf00

void sr::WeaponModel::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007e7b60  sr::WeaponModel::ctor_dtor

void sr::WeaponModel::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59a36;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  ObjectModel::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0xce] = 0;
  in_ECX[0xcf] = 0;
  local_4 = 1;
  Obf_StoreEncodedValue(0);
  in_ECX[0xdc] = 0x3dcccccd;
  in_ECX[0xdd] = 0x3dcccccd;
  in_ECX[0xe6] = 0;
  in_ECX[0xe7] = 0;
  in_ECX[0xf3] = 0;
  in_ECX[0xf4] = 0;
  in_ECX[0xf5] = 0;
  in_ECX[0xf6] = 0;
  in_ECX[0xf7] = 0;
  in_ECX[0xf8] = 0;
  in_ECX[0xf9] = 0;
  in_ECX[0xfa] = 0;
  in_ECX[0xfb] = 0;
  in_ECX[0xfc] = 0;
  in_ECX[0xfd] = 0;
  in_ECX[0xfe] = 0;
  in_ECX[0x116] = 0;
  in_ECX[0x117] = 0;
  in_ECX[0x118] = 0;
  in_ECX[0x119] = 0;
  in_ECX[0x11a] = 0;
  in_ECX[0x11b] = 0;
  in_ECX[0x11c] = 0;
  in_ECX[0x11d] = 0;
  in_ECX[0x11e] = 0;
  in_ECX[0x11f] = 0;
  in_ECX[0x120] = 0;
  in_ECX[0x121] = 0;
  in_ECX[0x122] = 0;
  in_ECX[0x123] = 0;
  in_ECX[0x124] = 0;
  in_ECX[0x125] = 0;
  in_ECX[0x126] = 0;
  in_ECX[0x127] = 0;
  in_ECX[0x128] = 0;
  in_ECX[0x129] = 0;
  in_ECX[0x12a] = 0;
  in_ECX[299] = 0;
  in_ECX[300] = 0;
  in_ECX[0x12d] = 0;
  in_ECX[0x12e] = 0;
  in_ECX[0x12f] = 0;
  in_ECX[0x130] = 0;
  in_ECX[0x131] = 0;
  in_ECX[0x13a] = 0;
  in_ECX[0x13b] = 0;
  in_ECX[0x13c] = 0;
  in_ECX[0x13d] = 0;
  in_ECX[0x13e] = 0;
  in_ECX[0x13f] = 0;
  in_ECX[0x146] = 0;
  in_ECX[0x147] = 0;
  in_ECX[0x148] = 0;
  in_ECX[0x149] = 0;
  in_ECX[0x14a] = 0;
  in_ECX[0x14b] = 0;
  in_ECX[0x14c] = 0;
  in_ECX[0x14d] = 0;
  in_ECX[0x14e] = 0;
  in_ECX[0x14f] = 0;
  in_ECX[0x150] = 0;
  in_ECX[0x151] = 0;
  in_ECX[0x158] = 0;
  in_ECX[0x159] = 0;
  in_ECX[0x15a] = 0;
  in_ECX[0x15b] = 0;
  in_ECX[0x15c] = 0;
  in_ECX[0x15d] = 0;
  in_ECX[0x15e] = 0;
  in_ECX[0x15f] = 0;
  in_ECX[0x160] = 0;
  in_ECX[0x161] = 0;
  in_ECX[0x162] = 0;
  in_ECX[0x163] = 0;
  in_ECX[0x164] = 0;
  in_ECX[0x165] = 0;
  in_ECX[0x16b] = 0;
  in_ECX[0x16c] = 0;
  in_ECX[0x16d] = 0;
  in_ECX[0x16e] = 0;
  in_ECX[0x173] = 0;
  in_ECX[0x174] = 0;
  in_ECX[0x175] = 0;
  in_ECX[0x176] = 0;
  in_ECX[300] = DAT_01277b08;
  in_ECX[0x12d] = DAT_01277b0c;
  in_ECX[0x12e] = DAT_01277b08;
  in_ECX[0x12f] = DAT_01277b0c;
  in_ECX[0xe6] = DAT_01277b08;
  in_ECX[0xe7] = DAT_01277b0c;
  in_ECX[0x116] = DAT_01277b08;
  in_ECX[0x117] = DAT_01277b0c;
  in_ECX[0x118] = DAT_01277b08;
  in_ECX[0x119] = DAT_01277b0c;
  in_ECX[0x11a] = DAT_01277b08;
  in_ECX[0x11b] = DAT_01277b0c;
  in_ECX[0x11c] = DAT_01277b08;
  in_ECX[0x11d] = DAT_01277b0c;
  in_ECX[0x11e] = DAT_01277b08;
  in_ECX[0x11f] = DAT_01277b0c;
  in_ECX[0xeb] = 0x3cd67750;
  in_ECX[0xed] = 0x40400000;
  in_ECX[0xd5] = 0;
  in_ECX[0xd6] = 0;
  in_ECX[0xd7] = 0;
  in_ECX[0xd8] = 0;
  in_ECX[0xd9] = 0;
  in_ECX[0xda] = 2;
  in_ECX[0xec] = 0x41a00000;
  in_ECX[0xee] = 0x40000000;
  in_ECX[0xef] = 0x3d567750;
  in_ECX[0xf0] = 0x41a00000;
  in_ECX[0xf1] = 0x40000000;
  in_ECX[0xf2] = 0x40000000;
  in_ECX[0x120] = DAT_01277b08;
  in_ECX[0x121] = DAT_01277b0c;
  in_ECX[0xdb] = 0;
  in_ECX[0xde] = 0;
  in_ECX[0xdf] = 0;
  in_ECX[0xe0] = 0;
  in_ECX[0xe2] = 1;
  in_ECX[0xe3] = 0;
  in_ECX[0xff] = 0x42480000;
  in_ECX[0x100] = 0xc2c80000;
  in_ECX[0x102] = 0xc2c80000;
  in_ECX[0x104] = 0xc1200000;
  in_ECX[0x10c] = 0x3f19999a;
  in_ECX[0x10d] = 0x3f19999a;
  in_ECX[0x101] = 0xc2480000;
  in_ECX[0xe8] = 1;
  in_ECX[0x10e] = 1;
  *(undefined1 *)((int)in_ECX + 0x345) = 1;
  in_ECX[0xe4] = 0;
  in_ECX[0xe9] = 0x3f800000;
  in_ECX[0xea] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0x346) = 0;
  in_ECX[0x103] = 0;
  in_ECX[0x135] = 0;
  in_ECX[0x136] = 0;
  in_ECX[0x137] = 0x3f000000;
  in_ECX[0x146] = DAT_01277b08;
  in_ECX[0x147] = DAT_01277b0c;
  in_ECX[0x148] = DAT_01277b08;
  in_ECX[0x149] = DAT_01277b0c;
  in_ECX[0x14a] = DAT_01277b08;
  in_ECX[0x14b] = DAT_01277b0c;
  in_ECX[0x138] = 0x3f860a92;
  *(undefined1 *)((int)in_ECX + 0x34d) = 1;
  *(undefined1 *)((int)in_ECX + 0x34f) = 1;
  *(undefined1 *)(in_ECX + 0x133) = 0;
  *(undefined1 *)((int)in_ECX + 0x4cd) = 0;
  *(undefined1 *)((int)in_ECX + 0x4ce) = 0;
  in_ECX[0x139] = 0x40a00000;
  *(undefined1 *)((int)in_ECX + 0x34e) = 0;
  *(undefined1 *)(in_ECX + 0x134) = 0;
  in_ECX[0x130] = DAT_01277b08;
  in_ECX[0x131] = DAT_01277b0c;
  in_ECX[0x16] = in_ECX[0x16] | 1;
  in_ECX[0x16] = in_ECX[0x16] | 4;
  in_ECX[0x132] = 0;
  in_ECX[0x105] = 0;
  in_ECX[0x108] = 0;
  in_ECX[0x109] = 0;
  in_ECX[0x106] = 0;
  in_ECX[0x107] = 0;
  in_ECX[0x10a] = 0;
  in_ECX[0x140] = 0;
  in_ECX[0x141] = 0;
  in_ECX[0x14c] = DAT_01277b08;
  in_ECX[0x14d] = DAT_01277b0c;
  in_ECX[0x14e] = DAT_01277b08;
  in_ECX[0x14f] = DAT_01277b0c;
  in_ECX[0x150] = DAT_01277b08;
  in_ECX[0x151] = DAT_01277b0c;
  in_ECX[0x143] = 0xffffffff;
  in_ECX[0x144] = 0xffffffff;
  in_ECX[0x145] = 0xffffffff;
  in_ECX[0x142] = 0;
  in_ECX[0x15b] = 0x42c80000;
  in_ECX[0x15c] = 0x3e800000;
  in_ECX[0x161] = 0x3e800000;
  in_ECX[0x15a] = 0x41a00000;
  in_ECX[0x166] = 0xffffffff;
  in_ECX[0x167] = 0xffffffff;
  in_ECX[0x168] = 0xffffffff;
  in_ECX[0x169] = 0xffffffff;
  in_ECX[0x16a] = 0xffffffff;
  in_ECX[0x16f] = 0xffffffff;
  in_ECX[0x170] = 0xffffffff;
  in_ECX[0x171] = 0xffffffff;
  in_ECX[0x172] = 0xffffffff;
  in_ECX[0x177] = 0xffffffff;
  in_ECX[0x178] = 0xffffffff;
  in_ECX[0x179] = 0xffffffff;
  in_ECX[0x17a] = 0xffffffff;
  in_ECX[0x17b] = 0xffffffff;
  in_ECX[0x156] = 0x41000000;
  *(undefined1 *)((int)in_ECX + 0x4cf) = 0;
  in_ECX[0x17c] = 0;
  in_ECX[0x15d] = 0x3f000000;
  in_ECX[0x15e] = 0x3f400000;
  in_ECX[0x15f] = 0x3f400000;
  in_ECX[0x160] = 0x3dcccccd;
  *(undefined1 *)((int)in_ECX + 0x347) = 0;
  in_ECX[0x128] = DAT_01277b08;
  in_ECX[0x129] = DAT_01277b0c;
  in_ECX[0x12a] = DAT_01277b08;
  in_ECX[299] = DAT_01277b0c;
  *(undefined1 *)(in_ECX + 0xd2) = 1;
  *(undefined1 *)((int)in_ECX + 0x349) = 0;
  in_ECX[0x10f] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0x34a) = 0;
  in_ECX[0x110] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0x34b) = 0;
  in_ECX[0x112] = 0x3f800000;
  *(undefined1 *)(in_ECX + 0xd3) = 0;
  in_ECX[0x113] = 0x3f800000;
  in_ECX[0x111] = 0x3f800000;
  in_ECX[0x114] = 0x3f800000;
  in_ECX[0x10b] = 0x3e4ccccd;
  in_ECX[0xe1] = 4;
  *(undefined1 *)((int)in_ECX + 0x81) = 1;
  ExceptionList = local_c;
  return;
}



// 007e83d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59a84;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102af8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::Weapon::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957cd4 = Adept::EntityModelClassData::ctor_dtor
                           (local_24,DAT_01957ce0,0x11,0x1f,0x35,&DAT_00f4d51c,&LAB_007e8310,
                            DAT_01959d38);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e84d0  sr::WeaponModel::vf02

void sr::WeaponModel::vf02(int *param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  int aiStack_cc [3];
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  int iStack_a0;
  undefined4 *puStack_9c;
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
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  int iStack_10;
  
  iStack_10 = param_2;
  piStack_14 = param_1;
  uStack_18 = 0x7e84e4;
  ObjectModel::vf02();
  if (*(int *)(param_2 + 0xc) < 1) {
    iStack_10 = 8;
    piStack_14 = (int *)(in_ECX + 0x4b0);
    uStack_18 = 0x7e8500;
    (**(code **)(*param_1 + 0x1c))();
    uStack_18 = 8;
    iStack_1c = in_ECX + 0x458;
    uStack_20 = 0x7e8512;
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
    uStack_20 = 8;
    iStack_24 = in_ECX + 0x470;
    uStack_28 = 0x7e8524;
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))();
    uStack_28 = 8;
    iStack_2c = in_ECX + 0x478;
    uStack_30 = 0x7e8536;
    (**(code **)(*piVar1 + 0x1c))();
    uStack_30 = 8;
    iStack_34 = in_ECX + 0x488;
    uStack_38 = 0x7e8548;
    (**(code **)(*param_1 + 0x1c))();
    uStack_38 = 8;
    iStack_3c = in_ECX + 0x490;
    uStack_40 = 0x7e855a;
    (**(code **)(*param_1 + 0x1c))();
    uStack_40 = 8;
    iStack_44 = in_ECX + 0x498;
    uStack_48 = 0x7e856c;
    (**(code **)(*param_1 + 0x1c))();
    uStack_48 = 4;
    iStack_4c = in_ECX + 0x3ac;
    uStack_50 = 0x7e857e;
    (**(code **)(*param_1 + 0x1c))();
    uStack_50 = 4;
    iStack_54 = in_ECX + 0x3b0;
    uStack_58 = 0x7e8590;
    (**(code **)(*param_1 + 0x1c))();
    uStack_58 = 4;
    iStack_5c = in_ECX + 0x3b8;
    uStack_60 = 0x7e85a2;
    (**(code **)(*param_1 + 0x1c))();
    uStack_60 = 4;
    iStack_64 = in_ECX + 0x3bc;
    uStack_68 = 0x7e85b4;
    (**(code **)(*param_1 + 0x1c))();
    uStack_68 = 4;
    iStack_6c = in_ECX + 0x3c0;
    uStack_70 = 0x7e85c6;
    (**(code **)(*param_1 + 0x1c))();
    uStack_70 = 8;
    iStack_74 = in_ECX + 0x398;
    uStack_78 = 0x7e85d8;
    (**(code **)(*param_1 + 0x1c))();
    uStack_78 = 4;
    iStack_7c = in_ECX + 0x3c4;
    uStack_80 = 0x7e85ea;
    (**(code **)(*param_1 + 0x1c))();
    uStack_80 = 4;
    iStack_84 = in_ECX + 0x3c8;
    uStack_88 = 0x7e85fc;
    (**(code **)(*param_1 + 0x1c))();
    uStack_88 = 4;
    iStack_8c = in_ECX + 0x3b4;
    uStack_90 = 0x7e860e;
    (**(code **)(*param_1 + 0x1c))();
    uStack_90 = 8;
    iStack_94 = in_ECX + 0x480;
    uStack_98 = 0x7e8620;
    (**(code **)(*param_1 + 0x1c))();
    uStack_80 = *(undefined4 *)(in_ECX + 0x36c);
    uStack_98 = 4;
    puStack_9c = &uStack_80;
    iStack_a0 = 0x7e863a;
    (**(code **)(*param_1 + 0x1c))();
    iStack_a0 = in_ECX + 0x370;
    piStack_a4 = param_1;
    uStack_a8 = 0x7e8647;
    Obj_CallVirt1CArg8();
    iStack_a0 = 4;
    piStack_a4 = (int *)(in_ECX + 0x378);
    uStack_a8 = 0x7e865c;
    (**(code **)(*param_1 + 0x1c))();
    uStack_a8 = 4;
    iStack_ac = in_ECX + 0x37c;
    uStack_b0 = 0x7e866e;
    (**(code **)(*param_1 + 0x1c))();
    uStack_b0 = 4;
    iStack_b4 = in_ECX + 0x388;
    uStack_b8 = 0x7e8680;
    (**(code **)(*param_1 + 0x1c))();
    iStack_a0 = *(int *)(in_ECX + 0x38c);
    uStack_b8 = 4;
    piStack_bc = &iStack_a0;
    uStack_c0 = 0x7e869a;
    (**(code **)(*param_1 + 0x1c))();
    uStack_c0 = 4;
    aiStack_cc[2] = in_ECX + 0x390;
    aiStack_cc[1] = 0x7e86ac;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_cc[1] = 4;
    aiStack_cc[0] = in_ECX + 0x3a0;
    (**(code **)(*param_1 + 0x1c))();
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3a4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3a8,4);
    Obj_CallVirt1CArg8(param_1,in_ECX + 0x3cc);
    aiStack_cc[0] = *(int *)(in_ECX + 0x438);
    (**(code **)(*param_1 + 0x1c))(aiStack_cc,4);
    Obj_CallVirt1CArg8(param_1,in_ECX + 0x3d4);
    Stream_WritePairArray(param_1,in_ECX + 0x338);
    Stream_WriteU32(param_1,in_ECX + 0x340);
    Obj_CallVirt1CArg8(param_1,in_ECX + 0x3dc);
    Obj_CallVirt1CArg8(param_1,in_ECX + 0x3e4);
    Obj_CallVirt1CArg8(param_1,in_ECX + 0x3ec);
    Obj_CallVirt1CArg8(param_1,in_ECX + 0x3f4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x3fc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x400,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x410,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x430,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x434,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4d4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4d8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4dc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4cc,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4cd,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4e4,4);
    Stream_WritePairArray(param_1,in_ECX + 0x4e8);
    Stream_WritePairArray(param_1,in_ECX + 0x4f0);
    Stream_WritePairArray(param_1,in_ECX + 0x4f8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x34d,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4c0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x34e,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4d0,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4c8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4ce,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x380,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4e0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x40c,4);
    Stream_WriteLengthPrefixed(param_1,param_2);
    Stream_WriteLengthPrefixed(param_1,param_2);
    Stream_WriteLengthPrefixed(param_1,param_2);
    Stream_WriteLengthPrefixed(param_1,param_2);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x460,8);
    Stream_WriteLengthPrefixed(param_1,param_2);
    Stream_WriteLengthPrefixed(param_1,param_2);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x500,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x504,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x530,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x538,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x540,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x50c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x510,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x514,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x508,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4cf,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x518,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x520,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x528,8);
    IntArray_Serialize(param_1,in_ECX + 0x588);
    IntArray_Serialize(param_1,in_ECX + 0x590);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x598,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x59c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x5a0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x5a4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x5a8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x5ec,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x5f0,4);
    IntArray_Serialize(param_1,in_ECX + 0x5ac);
    IntArray_Serialize(param_1,in_ECX + 0x5b4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x5bc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x5c0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x5c4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x5c8,4);
    IntArray_Serialize(param_1,in_ECX + 0x5cc);
    IntArray_Serialize(param_1,in_ECX + 0x5d4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x5dc,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x5e0,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x5e4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x5e8,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x548,4);
    Obj_CallVirt1CArg8(param_1,in_ECX + 0x560);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x550,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x554,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x55c,4);
    Obj_CallVirt1CArg8(param_1,in_ECX + 0x570);
    Obj_CallVirt1CArg8(param_1,in_ECX + 0x578);
    Obj_CallVirt1CArg8(param_1,in_ECX + 0x580);
    Obj_CallVirt1CArg8(param_1,in_ECX + 0x568);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x54c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x558,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x34f,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x346,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x404,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x408,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x345,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x347,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4a0,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4a8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x350,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x344,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x394,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x354,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x358,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x35c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x360,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x364,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x368,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x468,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x4b8,8);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x348,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x349,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x43c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x34a,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x440,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x34b,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x448,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x34c,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x44c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x42c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x444,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x450,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 900,4);
  }
  return;
}



// 007e8ff0  sr::WeaponModel::vf01

void sr::WeaponModel::vf01(int *param_1,uint *param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 uVar7;
  LONG LVar8;
  int iVar9;
  int in_ECX;
  int iVar10;
  uint *puVar11;
  float fVar12;
  int iStack_1c4;
  int iStack_1c0;
  undefined4 uStack_1bc;
  int iStack_1b8;
  undefined4 uStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  int *piStack_1a8;
  int iStack_1a4;
  int *piStack_1a0;
  int iStack_19c;
  int *piStack_198;
  undefined4 uStack_194;
  int iStack_190;
  undefined1 auStack_18c [4];
  int iStack_188;
  undefined4 uStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  int iStack_170;
  undefined4 uStack_16c;
  int iStack_168;
  undefined4 uStack_164;
  uint *puStack_160;
  undefined4 uStack_15c;
  int iStack_158;
  undefined4 uStack_154;
  undefined4 *puStack_150;
  undefined4 uStack_14c;
  undefined4 *puStack_148;
  undefined4 uStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  uint *puStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  uint **ppuStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  uint *puStack_c8;
  undefined4 uStack_c4;
  float **ppfStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  float *pfStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  float *pfStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  uint *puStack_3c;
  uint uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e59aa8;
  local_c = ExceptionList;
  uStack_30 = DAT_01106d90 ^ (int)register0x00000010 - 0x2cU;
  ExceptionList = &local_c;
  puStack_34 = (undefined4 *)param_3;
  uStack_38 = DAT_01957cd4;
  puStack_3c = param_2;
  iStack_40 = 0x7e9032;
  uStack_38 = Table_FindIndexBinary();
  puStack_3c = (uint *)param_1;
  iStack_40 = 0x7e903f;
  ObjectModel::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    puStack_34 = (undefined4 *)0x8;
    uStack_38 = in_ECX + 0x4b0;
    puStack_3c = (uint *)0x7e905b;
    (**(code **)(*param_1 + 0x18))();
    puStack_3c = (uint *)0x8;
    iStack_40 = in_ECX + 0x458;
    uStack_44 = 0x7e906d;
    piVar5 = (int *)(**(code **)(*param_1 + 0x18))();
    uStack_44 = 8;
    iStack_48 = in_ECX + 0x470;
    uStack_4c = 0x7e907f;
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))();
    uStack_4c = 8;
    iStack_50 = in_ECX + 0x478;
    uStack_54 = 0x7e9091;
    (**(code **)(*piVar5 + 0x18))();
    uStack_54 = 8;
    iStack_58 = in_ECX + 0x488;
    uStack_5c = 0x7e90a3;
    (**(code **)(*param_1 + 0x18))();
    uStack_5c = 8;
    iStack_60 = in_ECX + 0x490;
    uStack_64 = 0x7e90b5;
    (**(code **)(*param_1 + 0x18))();
    uStack_64 = 8;
    iStack_68 = in_ECX + 0x498;
    uStack_6c = 0x7e90c7;
    (**(code **)(*param_1 + 0x18))();
    uStack_6c = 4;
    iStack_70 = in_ECX + 0x3ac;
    uStack_74 = 0x7e90d9;
    (**(code **)(*param_1 + 0x18))();
    iStack_78 = in_ECX + 0x3b0;
    uStack_74 = 4;
    uStack_7c = 0x7e90eb;
    (**(code **)(*param_1 + 0x18))();
    uStack_7c = 4;
    iStack_80 = in_ECX + 0x3b8;
    uStack_84 = 0x7e90fd;
    (**(code **)(*param_1 + 0x18))();
    uStack_84 = 4;
    iStack_88 = in_ECX + 0x3bc;
    uStack_8c = 0x7e910f;
    (**(code **)(*param_1 + 0x18))();
    iStack_90 = in_ECX + 0x3c0;
    uStack_8c = 4;
    uStack_94 = 0x7e9121;
    (**(code **)(*param_1 + 0x18))();
    uStack_94 = 8;
    iStack_98 = in_ECX + 0x398;
    uStack_9c = 0x7e9133;
    (**(code **)(*param_1 + 0x18))();
    uStack_9c = 4;
    pfVar1 = (float *)(in_ECX + 0x3c4);
    uStack_a4 = 0x7e9145;
    pfStack_a0 = pfVar1;
    (**(code **)(*param_1 + 0x18))();
    uStack_a4 = 4;
    iStack_a8 = in_ECX + 0x3c8;
    uStack_ac = 0x7e9157;
    (**(code **)(*param_1 + 0x18))();
    uStack_ac = 4;
    pfVar2 = (float *)(in_ECX + 0x3b4);
    uStack_b4 = 0x7e9169;
    pfStack_b0 = pfVar2;
    (**(code **)(*param_1 + 0x18))();
    fVar12 = *(float *)(in_ECX + 0x3b0);
    if (*pfVar2 <= *(float *)(in_ECX + 0x3b0)) {
      fVar12 = *pfVar2;
    }
    *pfVar2 = fVar12;
    fVar12 = *(float *)(in_ECX + 0x3c0);
    if (*pfVar1 <= *(float *)(in_ECX + 0x3c0)) {
      fVar12 = *pfVar1;
    }
    *pfVar1 = fVar12;
    uStack_b4 = 8;
    iStack_b8 = in_ECX + 0x480;
    uStack_bc = 0x7e91bb;
    (**(code **)(*param_1 + 0x18))();
    uStack_bc = 4;
    ppfStack_c0 = &pfStack_a0;
    uStack_c4 = 0x7e91cb;
    (**(code **)(*param_1 + 0x18))();
    *(int *)(in_ECX + 0x36c) = iStack_a8;
    uStack_c4 = 8;
    puStack_c8 = (uint *)(in_ECX + 0x370);
    uStack_cc = 0x7e91e7;
    (**(code **)(*param_1 + 0x18))();
    uStack_cc = 4;
    iStack_d0 = in_ECX + 0x378;
    uStack_d4 = 0x7e91f9;
    (**(code **)(*param_1 + 0x18))();
    uStack_d4 = 4;
    iStack_d8 = in_ECX + 0x37c;
    uStack_dc = 0x7e920b;
    (**(code **)(*param_1 + 0x18))();
    uStack_dc = 4;
    iStack_e0 = in_ECX + 0x388;
    uStack_e4 = 0x7e921d;
    (**(code **)(*param_1 + 0x18))();
    uStack_e4 = 4;
    ppuStack_e8 = &puStack_c8;
    uStack_ec = 0x7e922d;
    (**(code **)(*param_1 + 0x18))();
    *(int *)(in_ECX + 0x38c) = iStack_d0;
    uStack_ec = 4;
    iStack_f0 = in_ECX + 0x390;
    uStack_f4 = 0x7e9249;
    (**(code **)(*param_1 + 0x18))();
    uStack_f4 = 4;
    iStack_f8 = in_ECX + 0x3a0;
    uStack_fc = 0x7e925b;
    (**(code **)(*param_1 + 0x18))();
    uStack_fc = 4;
    uStack_104 = 0x7e926d;
    puStack_100 = (undefined4 *)(in_ECX + 0x3a4);
    (**(code **)(*param_1 + 0x18))();
    puVar11 = puStack_c8;
    if ((undefined *)(*puStack_c8 & 0xfff00000) < &DAT_01300000) {
      *(undefined4 *)(in_ECX + 0x3a8) = *(undefined4 *)(in_ECX + 0x3a4);
    }
    else {
      uStack_104 = 4;
      puStack_108 = (uint *)(in_ECX + 0x3a8);
      uStack_10c = 0x7e9292;
      (**(code **)(*param_1 + 0x18))();
    }
    uStack_104 = 8;
    puStack_108 = (uint *)(in_ECX + 0x3cc);
    uStack_10c = 0x7e92ae;
    (**(code **)(*param_1 + 0x18))();
    uStack_10c = 4;
    puStack_110 = &uStack_ec;
    uStack_114 = 0x7e92be;
    (**(code **)(*param_1 + 0x18))();
    *(undefined4 *)(in_ECX + 0x438) = uStack_f4;
    if ((*puVar11 & 0xfff00000) < 0x2200000) {
      uStack_114 = 4;
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
    }
    uStack_114 = 8;
    (**(code **)(*param_1 + 0x18))();
    if ((*puVar11 & 0xfff00000) < 0x2a00000) {
      if (*(int *)(in_ECX + 0x33c) != 0xb) {
        pvVar6 = (void *)std::bad_alloc::ctor_dtor();
        if (pvVar6 == (void *)0x0) {
          pvVar6 = (void *)0x0;
        }
        else {
          uStack_12c = 0x7e9370;
          _vector_constructor_iterator_(pvVar6,8,0xb,(_func_void_ptr_void_ptr *)&LAB_00409360);
        }
        if (*(int *)(in_ECX + 0x338) != 0) {
          iVar10 = *(int *)(in_ECX + 0x33c);
          if (iVar10 < 0xc) {
            if (iVar10 == 0) goto LAB_007e93b2;
          }
          else {
            iVar10 = 0xb;
          }
          do {
            iVar3 = *(int *)(in_ECX + 0x338);
            iVar10 = iVar10 + -1;
            iVar9 = iVar10 * 8;
            *(undefined4 *)(iVar9 + (int)pvVar6) = *(undefined4 *)(iVar3 + iVar9);
            *(undefined4 *)(iVar9 + 4 + (int)pvVar6) = *(undefined4 *)(iVar3 + iVar9 + 4);
          } while (iVar10 != 0);
LAB_007e93b2:
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease();
        }
        *(int *)(in_ECX + 0x338) = (int)pvVar6;
        *(undefined4 *)(in_ECX + 0x33c) = 0xb;
      }
      (**(code **)(*param_1 + 0x18))();
    }
    else {
      Vec_Resize8Byte();
    }
    FUN_004eaa20();
    Value_DecodeXorAndForward();
    (**(code **)(*param_1 + 0x18))();
    uStack_12c = 0x7e9420;
    (**(code **)(*param_1 + 0x18))();
    uStack_12c = 8;
    iStack_130 = in_ECX + 0x3ec;
    uStack_134 = 0x7e9432;
    (**(code **)(*param_1 + 0x18))();
    uStack_134 = 8;
    iStack_138 = in_ECX + 0x3f4;
    uStack_13c = 0x7e9444;
    (**(code **)(*param_1 + 0x18))();
    uStack_13c = 4;
    iStack_140 = in_ECX + 0x3fc;
    uStack_144 = 0x7e9456;
    (**(code **)(*param_1 + 0x18))();
    if ((*puStack_108 & 0xfff00000) < 0x1e00000) {
      uStack_144 = 4;
      puStack_148 = &uStack_10c;
      uStack_14c = 0x7e947a;
      (**(code **)(*param_1 + 0x18))();
      uStack_14c = 4;
      puStack_150 = &uStack_114;
      uStack_154 = 0x7e948a;
      (**(code **)(*param_1 + 0x18))();
    }
    uStack_144 = 4;
    puStack_148 = (undefined4 *)(in_ECX + 0x400);
    uStack_14c = 0x7e949c;
    (**(code **)(*param_1 + 0x18))();
    uStack_14c = 4;
    puStack_150 = (undefined4 *)(in_ECX + 0x410);
    uStack_154 = 0x7e94ae;
    (**(code **)(*param_1 + 0x18))();
    uStack_154 = 4;
    iStack_158 = in_ECX + 0x430;
    uStack_15c = 0x7e94c0;
    (**(code **)(*param_1 + 0x18))();
    uStack_15c = 4;
    puStack_160 = (uint *)(in_ECX + 0x434);
    uStack_164 = 0x7e94d2;
    (**(code **)(*param_1 + 0x18))();
    uStack_164 = 4;
    iStack_168 = in_ECX + 0x4d4;
    uStack_16c = 0x7e94e4;
    (**(code **)(*param_1 + 0x18))();
    uStack_16c = 4;
    iStack_170 = in_ECX + 0x4d8;
    uStack_174 = 0x7e94f6;
    (**(code **)(*param_1 + 0x18))();
    uStack_174 = 4;
    iStack_178 = in_ECX + 0x4dc;
    uStack_17c = 0x7e9508;
    (**(code **)(*param_1 + 0x18))();
    uStack_17c = 1;
    iStack_180 = in_ECX + 0x4cc;
    uStack_184 = 0x7e951a;
    (**(code **)(*param_1 + 0x18))();
    uStack_184 = 1;
    iStack_188 = in_ECX + 0x4cd;
    auStack_18c = (undefined1  [4])0x7e952c;
    (**(code **)(*param_1 + 0x18))();
    auStack_18c = (undefined1  [4])0x4;
    iStack_190 = in_ECX + 0x4e4;
    uStack_194 = 0x7e953e;
    (**(code **)(*param_1 + 0x18))();
    uStack_194 = in_ECX + 0x4e8;
    piStack_198 = param_1;
    iStack_19c = 0x7e954b;
    Vec_Resize8Byte();
    iStack_19c = in_ECX + 0x4f0;
    piStack_1a0 = param_1;
    iStack_1a4 = 0x7e9558;
    Vec_Resize8Byte();
    iStack_1a4 = in_ECX + 0x4f8;
    piStack_1a8 = param_1;
    uStack_1ac = 0x7e9565;
    Vec_Resize8Byte();
    uStack_194 = 1;
    piStack_198 = (int *)(in_ECX + 0x34d);
    iStack_19c = 0x7e957a;
    (**(code **)(*param_1 + 0x18))();
    puVar11 = puStack_160;
    if (0x2a < *puStack_160 >> 0x14) {
      if (*puStack_160 >> 0x14 < 0x2c) {
        iStack_19c = 1;
        piStack_1a0 = &uStack_164;
        iStack_1a4 = 0x7e959d;
        (**(code **)(*param_1 + 0x18))();
      }
      iStack_19c = 8;
      piStack_1a0 = (int *)(in_ECX + 0x4c0);
      iStack_1a4 = 0x7e95af;
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x13fffff < (*puVar11 & 0xfff00000)) {
      iStack_19c = 1;
      piStack_1a0 = (int *)(in_ECX + 0x34e);
      iStack_1a4 = 0x7e95cf;
      (**(code **)(*param_1 + 0x18))();
    }
    iStack_19c = 1;
    if ((*puVar11 & 0xfff00000) < 0x1500000) {
      piStack_1a0 = &uStack_164;
      iStack_1a4 = 0x7e95ed;
      (**(code **)(*param_1 + 0x18))();
      iStack_1a4 = 1;
      piStack_1a8 = (int *)(auStack_18c + 2);
      uStack_1ac = 0x7e95fd;
      (**(code **)(*param_1 + 0x18))();
      uStack_1ac = 1;
      iStack_1b0 = (int)&uStack_194 + 3;
      uStack_1b4 = 0x7e960d;
      (**(code **)(*param_1 + 0x18))();
      *(bool *)(in_ECX + 0x4d0) = (char)uStack_17c == '\0';
    }
    else {
      piStack_1a0 = (int *)(in_ECX + 0x4d0);
      iStack_1a4 = 0x7e9626;
      (**(code **)(*param_1 + 0x18))();
    }
    uStack_1b4 = 4;
    iStack_1b8 = in_ECX + 0x4c8;
    uStack_1bc = 0x7e9638;
    (**(code **)(*param_1 + 0x18))();
    uStack_1bc = 1;
    iStack_1c0 = in_ECX + 0x4ce;
    iStack_1c4 = 0x7e964a;
    (**(code **)(*param_1 + 0x18))();
    iStack_1c4 = 4;
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x380);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x4e0,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x40c,4);
    iVar10 = iStack_19c;
    uVar7 = ClassFactory_CreateObject(param_1,iStack_19c,DAT_01941a2c);
    *(undefined4 *)(in_ECX + 0x414) = uVar7;
    if (0x1dfffff < (*puVar11 & 0xfff00000)) {
      uVar7 = ClassFactory_CreateObject(param_1,iVar10,DAT_01941a2c);
      *(undefined4 *)(in_ECX + 0x420) = uVar7;
      uVar7 = ClassFactory_CreateObject(param_1,iVar10,DAT_01941a2c);
      *(undefined4 *)(in_ECX + 0x424) = uVar7;
    }
    if (0x27fffff < (*puVar11 & 0xfff00000)) {
      uVar7 = ClassFactory_CreateObject(param_1,iVar10,DAT_01941a2c);
      *(undefined4 *)(in_ECX + 0x428) = uVar7;
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x460,8);
    uVar7 = ClassFactory_CreateObject(param_1,iVar10,DAT_01941a2c);
    *(undefined4 *)(in_ECX + 0x418) = uVar7;
    uVar7 = ClassFactory_CreateObject(param_1,iVar10,DAT_01941a2c);
    *(undefined4 *)(in_ECX + 0x41c) = uVar7;
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x500,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x504,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x530,8);
    if (0x34fffff < (*puVar11 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x538,8);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x540,8);
    if ((*puVar11 & 0xfff00000) < 0x1d00000) {
      iStack_1c4 = 0;
      Obj_ReleaseVirtualPtr(param_1,&iStack_1c4);
      if ((iStack_1c4 != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_1c4 + -4)), LVar8 == 0)
         ) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iStack_1c4 + -4,DAT_011e86d8);
      }
    }
    else {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x50c,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x510,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x514,4);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x508,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x4cf,1);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x518,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x520,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x528,8);
    Vector_ResizeCount(param_1,in_ECX + 0x588);
    Vector_ResizeCount(param_1,in_ECX + 0x590);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x598,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x59c,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x5a0,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x5a4,4);
    if (0x2bfffff < (*puVar11 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x5a8,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x5ec,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x5f0,4);
    }
    if (&UNK_01bfffff < (undefined *)(*puVar11 & 0xfff00000)) {
      Vector_ResizeCount(param_1,in_ECX + 0x5ac);
      Vector_ResizeCount(param_1,in_ECX + 0x5b4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x5bc,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x5c0,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x5c4,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x5c8,4);
      Vector_ResizeCount(param_1,in_ECX + 0x5cc);
      Vector_ResizeCount(param_1,in_ECX + 0x5d4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x5dc,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x5e0,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x5e4,4);
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x5e8,4);
    }
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x548,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x560,8);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x550,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x554,4);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x55c,4);
    if (0xffffff < (*puVar11 & 0xfff00000)) {
      puStack_34 = (undefined4 *)0x8;
      uStack_38 = in_ECX + 0x570;
      puStack_3c = (uint *)0x7e9a8c;
      (**(code **)(*param_1 + 0x18))();
      puStack_3c = (uint *)0x8;
      iStack_40 = in_ECX + 0x578;
      uStack_44 = 0x7e9a9e;
      (**(code **)(*param_1 + 0x18))();
      uStack_44 = 8;
      iStack_48 = in_ECX + 0x580;
      uStack_4c = 0x7e9ab0;
      (**(code **)(*param_1 + 0x18))();
      uStack_4c = 8;
      iStack_50 = in_ECX + 0x568;
      uStack_54 = 0x7e9ac2;
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x28fffff < (*puVar11 & 0xfff00000)) {
      puStack_34 = (undefined4 *)0x4;
      uStack_38 = in_ECX + 0x54c;
      puStack_3c = (uint *)0x7e9ae2;
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x33fffff < (*puVar11 & 0xfff00000)) {
      puStack_34 = (undefined4 *)0x4;
      uStack_38 = in_ECX + 0x558;
      puStack_3c = (uint *)0x7e9b02;
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x15fffff < (*puVar11 & 0xfff00000)) {
      puStack_34 = (undefined4 *)0x1;
      uStack_38 = in_ECX + 0x34f;
      puStack_3c = (uint *)0x7e9b22;
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x17fffff < (*puVar11 & 0xfff00000)) {
      puStack_34 = (undefined4 *)0x1;
      uStack_38 = in_ECX + 0x346;
      puStack_3c = (uint *)0x7e9b42;
      (**(code **)(*param_1 + 0x18))();
      puStack_3c = (uint *)0x4;
      iStack_40 = in_ECX + 0x404;
      uStack_44 = 0x7e9b54;
      (**(code **)(*param_1 + 0x18))();
      uStack_44 = 4;
      iStack_48 = in_ECX + 0x408;
      uStack_4c = 0x7e9b66;
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x18fffff < (*puVar11 & 0xfff00000)) {
      puStack_34 = (undefined4 *)0x1;
      uStack_38 = in_ECX + 0x345;
      puStack_3c = (uint *)0x7e9b86;
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x19fffff < (*puVar11 & 0xfff00000)) {
      puStack_34 = (undefined4 *)0x1;
      uStack_38 = in_ECX + 0x347;
      puStack_3c = (uint *)0x7e9ba6;
      (**(code **)(*param_1 + 0x18))();
    }
    if (&UNK_01bfffff < (undefined *)(*puVar11 & 0xfff00000)) {
      puStack_34 = (undefined4 *)0x8;
      uStack_38 = in_ECX + 0x4a0;
      puStack_3c = (uint *)0x7e9bc6;
      (**(code **)(*param_1 + 0x18))();
      puStack_3c = (uint *)0x8;
      iStack_40 = in_ECX + 0x4a8;
      uStack_44 = 0x7e9bd8;
      (**(code **)(*param_1 + 0x18))();
    }
    if ((*(int *)(in_ECX + 0x4a0) == DAT_01277b08) && (*(int *)(in_ECX + 0x4a4) == DAT_01277b0c)) {
      *(undefined4 *)(in_ECX + 0x4a0) = *(undefined4 *)(in_ECX + 0x48);
      *(undefined4 *)(in_ECX + 0x4a4) = *(undefined4 *)(in_ECX + 0x4c);
      piVar5 = (int *)(in_ECX + 0x5cc);
      if (piVar5 != (int *)(in_ECX + 0x588)) {
        uVar4 = *(uint *)(in_ECX + 0x58c);
        if ((int)uVar4 < 1) {
          uStack_38 = *piVar5;
          if (uStack_38 != 0) {
            puStack_34 = (undefined4 *)DAT_011e86d8;
                    /* WARNING: Subroutine does not return */
            puStack_3c = (uint *)&UNK_007e9ca7;
            Mem_FreeOrRelease();
          }
        }
        else {
          iVar10 = *(int *)(in_ECX + 0x588);
          if (uVar4 != *(uint *)(in_ECX + 0x5d0)) {
            uStack_38 = *piVar5;
            if (uStack_38 != 0) {
              puStack_34 = (undefined4 *)DAT_011e86d8;
                    /* WARNING: Subroutine does not return */
              puStack_3c = (uint *)0x7e9c48;
              Mem_FreeOrRelease();
            }
            puStack_34 = &DAT_011e86e0;
            *(uint *)(in_ECX + 0x5d0) = uVar4;
            uStack_38 = -(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) |
                        (uint)((ulonglong)uVar4 * 4);
            puStack_3c = (uint *)0x7e9c68;
            iVar9 = std::bad_alloc::ctor_dtor();
            *piVar5 = iVar9;
          }
          iVar9 = 0;
          if (0 < *(int *)(in_ECX + 0x5d0)) {
            do {
              *(undefined4 *)(*piVar5 + iVar9 * 4) = *(undefined4 *)(iVar10 + iVar9 * 4);
              iVar9 = iVar9 + 1;
            } while (iVar9 < *(int *)(in_ECX + 0x5d0));
          }
        }
      }
      piVar5 = (int *)(in_ECX + 0x5d4);
      if (piVar5 != (int *)(in_ECX + 0x590)) {
        uVar4 = *(uint *)(in_ECX + 0x594);
        if ((int)uVar4 < 1) {
          uStack_38 = *piVar5;
          if (uStack_38 != 0) {
            puStack_34 = (undefined4 *)DAT_011e86d8;
                    /* WARNING: Subroutine does not return */
            puStack_3c = (uint *)&UNK_007e9d47;
            Mem_FreeOrRelease();
          }
        }
        else {
          iVar10 = *(int *)(in_ECX + 0x590);
          if (uVar4 != *(uint *)(in_ECX + 0x5d8)) {
            uStack_38 = *piVar5;
            if (uStack_38 != 0) {
              puStack_34 = (undefined4 *)DAT_011e86d8;
                    /* WARNING: Subroutine does not return */
              puStack_3c = (uint *)0x7e9cef;
              Mem_FreeOrRelease();
            }
            puStack_34 = &DAT_011e86e0;
            *(uint *)(in_ECX + 0x5d8) = uVar4;
            uStack_38 = -(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) |
                        (uint)((ulonglong)uVar4 * 4);
            puStack_3c = (uint *)0x7e9d0f;
            iVar9 = std::bad_alloc::ctor_dtor();
            *piVar5 = iVar9;
          }
          iVar9 = 0;
          if (0 < *(int *)(in_ECX + 0x5d8)) {
            do {
              *(undefined4 *)(*piVar5 + iVar9 * 4) = *(undefined4 *)(iVar10 + iVar9 * 4);
              iVar9 = iVar9 + 1;
            } while (iVar9 < *(int *)(in_ECX + 0x5d8));
          }
        }
      }
      *(undefined4 *)(in_ECX + 0x5dc) = *(undefined4 *)(in_ECX + 0x598);
      *(undefined4 *)(in_ECX + 0x5e0) = *(undefined4 *)(in_ECX + 0x59c);
      *(undefined4 *)(in_ECX + 0x5e4) = *(undefined4 *)(in_ECX + 0x5a0);
      *(undefined4 *)(in_ECX + 0x5e8) = *(undefined4 *)(in_ECX + 0x5a4);
      *(undefined4 *)(in_ECX + 0x514) = *(undefined4 *)(in_ECX + 0x50c);
      *(undefined4 *)(in_ECX + 0x5ec) = *(undefined4 *)(in_ECX + 0x5a8);
      puVar11 = param_2;
    }
    if ((*(int *)(in_ECX + 0x4a8) == DAT_01277b08) && (*(int *)(in_ECX + 0x4ac) == DAT_01277b0c)) {
      *(undefined4 *)(in_ECX + 0x4a8) = *(undefined4 *)(in_ECX + 0x48);
      piVar5 = (int *)(in_ECX + 0x5ac);
      *(undefined4 *)(in_ECX + 0x4ac) = *(undefined4 *)(in_ECX + 0x4c);
      if (piVar5 != (int *)(in_ECX + 0x588)) {
        uVar4 = *(uint *)(in_ECX + 0x58c);
        if ((int)uVar4 < 1) {
          uStack_38 = *piVar5;
          if (uStack_38 != 0) {
            puStack_34 = (undefined4 *)DAT_011e86d8;
                    /* WARNING: Subroutine does not return */
            puStack_3c = (uint *)&UNK_007e9e77;
            Mem_FreeOrRelease();
          }
        }
        else {
          iVar10 = *(int *)(in_ECX + 0x588);
          if (uVar4 != *(uint *)(in_ECX + 0x5b0)) {
            uStack_38 = *piVar5;
            if (uStack_38 != 0) {
              puStack_34 = (undefined4 *)DAT_011e86d8;
                    /* WARNING: Subroutine does not return */
              puStack_3c = (uint *)0x7e9e1a;
              Mem_FreeOrRelease();
            }
            puStack_34 = &DAT_011e86e0;
            *(uint *)(in_ECX + 0x5b0) = uVar4;
            uStack_38 = -(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) |
                        (uint)((ulonglong)uVar4 * 4);
            puStack_3c = (uint *)0x7e9e3a;
            iVar9 = std::bad_alloc::ctor_dtor();
            *piVar5 = iVar9;
          }
          iVar9 = 0;
          if (0 < *(int *)(in_ECX + 0x5b0)) {
            do {
              *(undefined4 *)(*piVar5 + iVar9 * 4) = *(undefined4 *)(iVar10 + iVar9 * 4);
              iVar9 = iVar9 + 1;
            } while (iVar9 < *(int *)(in_ECX + 0x5b0));
          }
        }
      }
      piVar5 = (int *)(in_ECX + 0x5b4);
      if (piVar5 != (int *)(in_ECX + 0x590)) {
        uVar4 = *(uint *)(in_ECX + 0x594);
        if ((int)uVar4 < 1) {
          uStack_38 = *piVar5;
          if (uStack_38 != 0) {
            puStack_34 = (undefined4 *)DAT_011e86d8;
                    /* WARNING: Subroutine does not return */
            puStack_3c = (uint *)&UNK_007e9f1e;
            Mem_FreeOrRelease();
          }
        }
        else {
          iVar10 = *(int *)(in_ECX + 0x590);
          if (uVar4 != *(uint *)(in_ECX + 0x5b8)) {
            uStack_38 = *piVar5;
            if (uStack_38 != 0) {
              puStack_34 = (undefined4 *)DAT_011e86d8;
                    /* WARNING: Subroutine does not return */
              puStack_3c = (uint *)0x7e9ec6;
              Mem_FreeOrRelease();
            }
            puStack_34 = &DAT_011e86e0;
            *(uint *)(in_ECX + 0x5b8) = uVar4;
            uStack_38 = -(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) |
                        (uint)((ulonglong)uVar4 * 4);
            puStack_3c = (uint *)0x7e9ee6;
            iVar9 = std::bad_alloc::ctor_dtor();
            *piVar5 = iVar9;
          }
          iVar9 = 0;
          if (0 < *(int *)(in_ECX + 0x5b8)) {
            do {
              *(undefined4 *)(*piVar5 + iVar9 * 4) = *(undefined4 *)(iVar10 + iVar9 * 4);
              iVar9 = iVar9 + 1;
            } while (iVar9 < *(int *)(in_ECX + 0x5b8));
          }
        }
      }
      *(undefined4 *)(in_ECX + 0x5bc) = *(undefined4 *)(in_ECX + 0x598);
      *(undefined4 *)(in_ECX + 0x5c0) = *(undefined4 *)(in_ECX + 0x59c);
      *(undefined4 *)(in_ECX + 0x5c4) = *(undefined4 *)(in_ECX + 0x5a0);
      *(undefined4 *)(in_ECX + 0x5c8) = *(undefined4 *)(in_ECX + 0x5a4);
      *(undefined4 *)(in_ECX + 0x510) = *(undefined4 *)(in_ECX + 0x50c);
      puVar11 = param_2;
    }
    if ((*puVar11 & 0xfff00000) < 0x2000000) {
      *(undefined1 *)(in_ECX + 0x350) = 0;
    }
    else {
      puStack_34 = (undefined4 *)0x1;
      uStack_38 = in_ECX + 0x350;
      puStack_3c = (uint *)0x7e9f90;
      (**(code **)(*param_1 + 0x18))();
    }
    if ((*puVar11 & 0xfff00000) < 0x2100000) {
      *(undefined1 *)(in_ECX + 0x344) = 0;
    }
    else {
      puStack_34 = (undefined4 *)0x1;
      uStack_38 = in_ECX + 0x344;
      puStack_3c = (uint *)0x7e9fb9;
      (**(code **)(*param_1 + 0x18))();
    }
    if ((*puVar11 & 0xfff00000) < 0x2300000) {
      *(undefined4 *)(in_ECX + 0x394) = 0;
    }
    else {
      puStack_34 = (undefined4 *)0x4;
      uStack_38 = in_ECX + 0x394;
      puStack_3c = (uint *)0x7e9fe2;
      (**(code **)(*param_1 + 0x18))();
    }
    if ((*puVar11 & 0xfff00000) < 0x2400000) {
      *(undefined4 *)(in_ECX + 0x354) = 0;
      *(undefined4 *)(in_ECX + 0x358) = 0;
      *(undefined4 *)(in_ECX + 0x35c) = 0;
      *(undefined4 *)(in_ECX + 0x360) = 0;
      *(undefined4 *)(in_ECX + 0x364) = 0;
    }
    else {
      puStack_34 = (undefined4 *)0x4;
      uStack_38 = in_ECX + 0x354;
      puStack_3c = (uint *)0x7ea00f;
      (**(code **)(*param_1 + 0x18))();
      puStack_3c = (uint *)0x4;
      iStack_40 = in_ECX + 0x358;
      uStack_44 = 0x7ea021;
      (**(code **)(*param_1 + 0x18))();
      uStack_44 = 4;
      iStack_48 = in_ECX + 0x35c;
      uStack_4c = 0x7ea033;
      (**(code **)(*param_1 + 0x18))();
      uStack_4c = 4;
      iStack_50 = in_ECX + 0x360;
      uStack_54 = 0x7ea045;
      (**(code **)(*param_1 + 0x18))();
      uStack_54 = 4;
      iStack_58 = in_ECX + 0x364;
      uStack_5c = 0x7ea057;
      (**(code **)(*param_1 + 0x18))();
    }
    if ((*puVar11 & 0xfff00000) < 0x3000000) {
      *(undefined4 *)(in_ECX + 0x368) = 2;
    }
    else {
      puStack_34 = (undefined4 *)0x4;
      uStack_38 = in_ECX + 0x368;
      puStack_3c = (uint *)0x7ea097;
      (**(code **)(*param_1 + 0x18))();
    }
    if ((*puVar11 & 0xfff00000) < 0x2600000) {
      *(int *)(in_ECX + 0x468) = DAT_01277b08;
      *(int *)(in_ECX + 0x46c) = DAT_01277b0c;
    }
    else {
      puStack_34 = (undefined4 *)0x8;
      uStack_38 = in_ECX + 0x468;
      puStack_3c = (uint *)0x7ea0c3;
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x26fffff < (*puVar11 & 0xfff00000)) {
      puStack_34 = (undefined4 *)0x8;
      uStack_38 = in_ECX + 0x4b8;
      puStack_3c = (uint *)0x7ea0fe;
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x2cfffff < (*puVar11 & 0xfff00000)) {
      puStack_34 = (undefined4 *)0x1;
      uStack_38 = in_ECX + 0x348;
      puStack_3c = (uint *)0x7ea122;
      (**(code **)(*param_1 + 0x18))();
      puStack_3c = (uint *)0x1;
      iStack_40 = in_ECX + 0x349;
      uStack_44 = 0x7ea134;
      (**(code **)(*param_1 + 0x18))();
      uStack_44 = 4;
      iStack_48 = in_ECX + 0x43c;
      uStack_4c = 0x7ea146;
      (**(code **)(*param_1 + 0x18))();
      uStack_4c = 1;
      iStack_50 = in_ECX + 0x34a;
      uStack_54 = 0x7ea158;
      (**(code **)(*param_1 + 0x18))();
      uStack_54 = 4;
      iStack_58 = in_ECX + 0x440;
      uStack_5c = 0x7ea16a;
      (**(code **)(*param_1 + 0x18))();
      uStack_5c = 1;
      iStack_60 = in_ECX + 0x34b;
      uStack_64 = 0x7ea17c;
      (**(code **)(*param_1 + 0x18))();
      uStack_64 = 4;
      iStack_68 = in_ECX + 0x448;
      uStack_6c = 0x7ea18e;
      (**(code **)(*param_1 + 0x18))();
      uStack_6c = 1;
      iStack_70 = in_ECX + 0x34c;
      uStack_74 = 0x7ea1a0;
      (**(code **)(*param_1 + 0x18))();
      uStack_74 = 4;
      iStack_78 = in_ECX + 0x44c;
      uStack_7c = 0x7ea1b2;
      (**(code **)(*param_1 + 0x18))();
      uStack_7c = 4;
      iStack_80 = in_ECX + 0x42c;
      uStack_84 = 0x7ea1c4;
      (**(code **)(*param_1 + 0x18))();
    }
    if ((*puVar11 & 0xfff00000) < 0x2f00000) {
      *(undefined4 *)(in_ECX + 0x444) = *(undefined4 *)(in_ECX + 0x440);
      *(undefined4 *)(in_ECX + 0x450) = *(undefined4 *)(in_ECX + 0x44c);
    }
    else {
      puStack_34 = (undefined4 *)0x4;
      uStack_38 = in_ECX + 0x444;
      puStack_3c = (uint *)0x7ea1e4;
      (**(code **)(*param_1 + 0x18))();
      puStack_3c = (uint *)0x4;
      iStack_40 = in_ECX + 0x450;
      uStack_44 = 0x7ea1f6;
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x30fffff < (*puVar11 & 0xfff00000)) {
      puStack_34 = (undefined4 *)0x4;
      uStack_38 = in_ECX + 900;
      puStack_3c = (uint *)0x7ea230;
      (**(code **)(*param_1 + 0x18))();
    }
  }
  ExceptionList = local_c;
  return;
}



// 007ea250  Global_ReleasePtr_01957cd8

/* AI name (med): Releases global object via vtable then nulls */

void Global_ReleasePtr_01957cd8(void)

{
  if (DAT_01957cd8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cd8)(1);
  }
  DAT_01957cd8 = (undefined4 *)0x0;
  return;
}



// 007ea2f0  sr::srBipedModel::vf00

void sr::srBipedModel::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  BipedModel::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007ea320  sr::srBipedModel::vf01

void sr::srBipedModel::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_2,DAT_01957cd8);
  BipedModel::vf01(param_1,uVar1,param_3);
  return;
}



// 007ea350  sr::BipedModel::vf02
// (thunk/external - skipped)

// 007ea360  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59af4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102b1c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::srBiped::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957cd8 = Adept::EntityModelClassData::ctor_dtor
                           (local_24,DAT_01957cdc,0x11,0xb2,0x3a,&DAT_00f4d5d8,&LAB_007ea2b0,
                            DAT_01959e98);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007ea480  Global_ReleaseObj957CDC

/* AI guess (low): Global_ReleaseObj957CDC - releases global object via vtable slot 0
   AI name (med): Releases global DAT_01957CDC via vtable and clears pointer */

void Global_ReleaseObj957CDC(void)

{
  if (DAT_01957cdc != (undefined4 *)0x0) {
    (**(code **)*DAT_01957cdc)(1);
  }
  DAT_01957cdc = (undefined4 *)0x0;
  return;
}



// 007ea4b0  sr::srBipedModel::vf10

void sr::srBipedModel::vf10(undefined4 param_1)

{
  Archive_ReportWStringAndRelease(param_1);
  return;
}



// 007ea8d0  Tree_RelinkNode

/* AI guess (low): Tree_RelinkNode_007ea8d0 - relinks tree node with sentinel flag at +0x21
   AI name (med): Relinks tree node with sentinel flag at offset 0x21 */

void Tree_RelinkNode(int *param_1)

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



// 007ea950  Tree_RotateNode_6

/* AI name (med): Tree node unlink and reattach, rotation variant */

void Tree_RotateNode_6(int *param_1)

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



// 007ea9c0  Tree_SkipUnmarked

/* AI guess (low): Tree_SkipUnmarked - Walks links until node with marker set
   AI name (med): Walks links until node with marker flag set */

void Tree_SkipUnmarked(int *param_1)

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



// 007ea9f0  List_RelinkNodeB

/* AI guess (low): List_RelinkNodeB - Relinks list node into neighbor position
   AI name (med): Relinks list node into neighbor position */

void List_RelinkNodeB(int *param_1)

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



// 007eaad0  Tree_SkipForward

/* AI guess (low): Tree_SkipForward - advances tree pointer past flag 0x21 nodes
   AI name (med): Advances pointer past flag 0x21 nodes */

void Tree_SkipForward(int param_1)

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



// 007eaaf0  Tree_SkipToNonSentinel

/* AI guess (low): Tree_SkipToNonSentinel - walks tree left until non-sentinel
   AI name (med): Walks tree left until non-sentinel node */

void Tree_SkipToNonSentinel(int *param_1)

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



// 007eab50  Tree_SkipForwardB

/* AI guess (low): Tree_SkipForwardB - advances tree pointer past flag 0x15 nodes
   AI name (med): Advances pointer past flag 0x15 nodes */

void Tree_SkipForwardB(int param_1)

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



// 007eab70  Tree_SkipToNonSentinelB

/* AI guess (low): Unk_Leaf_007eab70 - Small leaf, no callees or strings
   AI name (med): Walks tree left until non-sentinel, flag 0x15 */

void Tree_SkipToNonSentinelB(int *param_1)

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



// 007eabc0  Tree_IncrementNodeB

/* AI name (med): Walks tree successor until sentinel flag */

void Tree_IncrementNodeB(int param_1)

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



// 007eac20  Tree_IteratorDecrement

/* AI name (med): Moves tree iterator to predecessor node */

void Tree_IteratorDecrement(void)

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



// 007eac80  Tree_DecrementIteratorB

/* AI name (med): moves tree iterator to previous node */

void Tree_DecrementIteratorB(void)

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



// 007eace0  Tree_IteratorDecrementC

/* AI name (med): tree iterator step backward, sibling variant */

void Tree_IteratorDecrementC(void)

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



// 007eae10  Obj_GetFloatFromTable0x864

/* AI guess (low): Unk_Leaf_007eae10 - Small leaf, no callees or strings
   AI name (med): Returns float from table at offset 0x864 */

float10 Obj_GetFloatFromTable0x864(int param_1)

{
  int in_ECX;
  
  return (float10)*(float *)(*(int *)(in_ECX + 0x864) + param_1 * 4);
}



// 007eae50  Handle_ResolveFromThis

/* AI name (med): resolves this-held tagged handle to value */

undefined4 Handle_ResolveFromThis(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007eaed0  Handle_ReturnValueIfLiveB

/* AI guess (low): Unk_Leaf_007eaed0 - Small leaf, no callees or strings
   AI name (med): Returns handle value when table entry is live */

undefined4 Handle_ReturnValueIfLiveB(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007eaf80  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 007eafc0  Obj_FreeOwnedPtrIfSet

/* AI guess (low): Check_FatalOnNull_007eafc0 - Calls no-return helper on failure
   AI name (med): Calls no-return free helper when pointer nonzero */

void Obj_FreeOwnedPtrIfSet(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 007eb000  IdTable_GetValue_G

/* AI name (med): Handle table lookup with generation check */

undefined4 IdTable_GetValue_G(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007eb250  Tree_FindWideNameLowerBound

/* AI name (med): tree search by wide-string key */

undefined4 * Tree_FindWideNameLowerBound(undefined4 *param_1)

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
LAB_007eb296:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_007eb29b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_007eb296;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_007eb29b:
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



// 007eb320  Tree_IncrementIter

/* AI name (med): advances tree iterator, same pattern as 0078c530 */

void Tree_IncrementIter(void)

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



// 007eb390  List_InsertNodeBefore

/* AI name (med): relinks node before sentinel in tree-like list */

void List_InsertNodeBefore(int param_1)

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



// 007eb3f0  RBTree_RotateSubtree

/* AI name (med): Red-black tree rotation between node and child */

void RBTree_RotateSubtree(int param_1)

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



// 007eb450  List_MoveNodeToHead

/* AI guess (low): List_MoveNodeToHead - Relinks list node to front of ring list
   AI name (med): Relinks list node to front of ring list */

void List_MoveNodeToHead(int param_1)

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



// 007eb4a0  Wrap_TreeIteratorDecrement

/* AI guess (low): Wrap_ForwardNoArgsC - tail-calls one helper, no arguments
   AI name (med): Single forwarding call to Tree_IteratorDecrement */

void Wrap_TreeIteratorDecrement(void)

{
  Tree_IteratorDecrement();
  return;
}



// 007eb4b0  TreeIter_Decrement

/* AI name (med): Walks tree to previous node using sentinel flag */

void TreeIter_Decrement(void)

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



// 007eb500  Thunk_TreeDecrementIterB

/* AI guess (low): Thunk_Unk_007eac80 - Single forwarding call to another function
   AI name (med): Single forwarding call to Tree_DecrementIteratorB */

void Thunk_TreeDecrementIterB(void)

{
  Tree_DecrementIteratorB();
  return;
}



// 007eb510  Wrap_TreeIteratorDecrementC

/* AI guess (low): Wrap_CallEace0 - single call wrapper, no other logic
   AI name (med): Single call wrapper to Tree_IteratorDecrementC */

void Wrap_TreeIteratorDecrementC(void)

{
  Tree_IteratorDecrementC();
  return;
}



// 007eb520  Tree_AdvancePrevNonSentinel

/* AI guess (low): Unk_ProcessNoCalls - Multi-branch logic, no external callees
   AI name (med): Multi-branch tree walk, no external callees */

void Tree_AdvancePrevNonSentinel(void)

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



// 007eb570  Tree_DestroySubtree

/* AI name (med): recursive subtree destroy then frees node */

void Tree_DestroySubtree(int param_1)

{
  if (*(char *)(param_1 + 0x21) == '\0') {
    Tree_DestroySubtree(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
  }
  return;
}



// 007eb5d0  Tree_DestroyNodeRecursiveB

/* AI name (med): recursive node destruction when not sentinel */

void Tree_DestroyNodeRecursiveB(int param_1)

{
  if (*(char *)(param_1 + 0x21) == '\0') {
    Tree_DestroyNodeRecursiveB(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
  }
  return;
}



// 007eb870  Ptr_FreeIfSet_2

/* AI name (med): Frees pointer at this if non-null */

void Ptr_FreeIfSet_2(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 007eb950  Release_RefCountedBuffer

/* AI name (med): Decrements buffer refcount, frees at zero */

void Release_RefCountedBuffer(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// 007eba80  Wrap_007eb320

/* AI name (med): Calls FUN_007eb320 only */

void Wrap_007eb320(void)

{
  Tree_IncrementIter();
  return;
}



// 007ebac0  Thunk_FUN_007eac20

/* AI name (med): single tail call wrapper to FUN_007eac20 */

void Thunk_FUN_007eac20(void)

{
  Tree_IteratorDecrement();
  return;
}



// 007ebad0  Wrap_007eb4b0

/* AI name (med): forwards to FUN_007eb4b0 only */

void Wrap_007eb4b0(void)

{
  TreeIter_Decrement();
  return;
}



// 007ebae0  Thunk_TreeDecrementIterC

/* AI guess (low): Wrap_Forward007eac80 - Thin wrapper forwarding to 007eac80
   AI name (med): Thin wrapper forwarding to Tree_DecrementIteratorB */

void Thunk_TreeDecrementIterC(void)

{
  Tree_DecrementIteratorB();
  return;
}



// 007ebaf0  Wrap_007eace0

/* AI name (high): tiny wrapper calling 007eace0 */

void Wrap_007eace0(void)

{
  Tree_IteratorDecrementC();
  return;
}



// 007ebb00  Wrap_007eb520

/* AI name (high): tiny wrapper calling 007eb520 */

void Wrap_007eb520(void)

{
  Tree_AdvancePrevNonSentinel();
  return;
}



// 007ebb10  Tree_ResetHeadAndDestroy

/* AI guess (low): Wrap_Call_007eb570 - Thin wrapper around one helper
   AI name (med): Destroys subtree, resets head sentinel links */

void Tree_ResetHeadAndDestroy(void)

{
  int in_ECX;
  
  Tree_DestroySubtree(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 007ebb60  List_ClearWithDestroy

/* AI name (med): destroys list nodes via helper and resets head */

void List_ClearWithDestroy(void)

{
  int in_ECX;
  
  Tree_DestroyNodeRecursiveB(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 007ebd40  Obj_DecRefAndFree

/* AI name (med): Decrements refcount, frees at zero */

void Obj_DecRefAndFree(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 007ebff0  Tree_LowerBoundInt

/* AI name (med): tree lower-bound search by integer key */

void Tree_LowerBoundInt(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x21) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((int)puVar1[4] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (int)puVar3[4])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 007ec060  Thunk_Forward007eb320

/* AI name (high): forwards to single helper, no logic */

void Thunk_Forward007eb320(void)

{
  Tree_IncrementIter();
  return;
}



// 007ec110  Wrap_TreeIterDecrement

/* AI guess (low): Wrap_Forward_7eb4b0 - Forwards to FUN_007eb4b0
   AI name (med): Thin wrapper forwarding to TreeIter_Decrement */

void Wrap_TreeIterDecrement(void)

{
  TreeIter_Decrement();
  return;
}



// 007ec120  Wrap_TreeAdvancePrevNonSentinel

/* AI guess (low): Wrap_ForwardEb520 - Forwards directly to FUN_007eb520 with no logic
   AI name (med): Forwards directly to Tree_AdvancePrevNonSentinel */

void Wrap_TreeAdvancePrevNonSentinel(void)

{
  Tree_AdvancePrevNonSentinel();
  return;
}



// 007ec160  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x007ec26e) */
/* WARNING: Removing unreachable block (ram,0x007ec27e) */
/* WARNING: Removing unreachable block (ram,0x007ec287) */
/* WARNING: Removing unreachable block (ram,0x007ec28a) */
/* WARNING: Removing unreachable block (ram,0x007ec27a) */
/* WARNING: Removing unreachable block (ram,0x007ec298) */
/* WARNING: Removing unreachable block (ram,0x007ec2a5) */
/* WARNING: Removing unreachable block (ram,0x007ec2b0) */
/* WARNING: Removing unreachable block (ram,0x007ec2ac) */
/* WARNING: Removing unreachable block (ram,0x007ec2a0) */
/* WARNING: Removing unreachable block (ram,0x007ec2b3) */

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
  puStack_8 = &LAB_00e59b19;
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
  TreeIter_Decrement(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)Tree_SkipToNonSentinel(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x21) == '\0') {
      uVar4 = Tree_SkipForward(piVar6);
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
            List_InsertNodeBefore(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) == '\x01') && (*(char *)(piVar5[2] + 0x20) == '\x01'))
            goto LAB_007ec37e;
            if (*(char *)(piVar5[2] + 0x20) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              Tree_RelinkNode(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 8) = (char)piVar3[8];
            *(undefined1 *)(piVar3 + 8) = 1;
            *(undefined1 *)(piVar5[2] + 0x20) = 1;
            List_InsertNodeBefore(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            Tree_RelinkNode(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) != '\x01') || (*(char *)(*piVar5 + 0x20) != '\x01')) {
              if (*(char *)(*piVar5 + 0x20) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                List_InsertNodeBefore(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 8) = (char)piVar3[8];
              *(undefined1 *)(piVar3 + 8) = 1;
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              Tree_RelinkNode(piVar3);
              break;
            }
LAB_007ec37e:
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
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
}



// 007ec410  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x28,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01102b5c,1);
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



// 007ec480  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x28,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01102b5c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[4] = *param_4;
  puVar1[6] = param_4[2];
  puVar1[7] = param_4[3];
  *(undefined1 *)(puVar1 + 8) = param_5;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  return;
}



// 007ec500  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01102b5c,1);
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



// 007ec570  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x007ec67e) */
/* WARNING: Removing unreachable block (ram,0x007ec68e) */
/* WARNING: Removing unreachable block (ram,0x007ec697) */
/* WARNING: Removing unreachable block (ram,0x007ec69a) */
/* WARNING: Removing unreachable block (ram,0x007ec68a) */
/* WARNING: Removing unreachable block (ram,0x007ec6a8) */
/* WARNING: Removing unreachable block (ram,0x007ec6b5) */
/* WARNING: Removing unreachable block (ram,0x007ec6c0) */
/* WARNING: Removing unreachable block (ram,0x007ec6bc) */
/* WARNING: Removing unreachable block (ram,0x007ec6b0) */
/* WARNING: Removing unreachable block (ram,0x007ec6c3) */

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
  puStack_8 = &LAB_00e59b49;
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
  Tree_IncrementIter(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)Tree_SkipUnmarked(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x21) == '\0') {
      uVar4 = Tree_IncrementNodeB(piVar6);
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
            List_MoveNodeToHead(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) == '\x01') && (*(char *)(piVar5[2] + 0x20) == '\x01'))
            goto LAB_007ec78e;
            if (*(char *)(piVar5[2] + 0x20) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              List_RelinkNodeB(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 8) = (char)piVar3[8];
            *(undefined1 *)(piVar3 + 8) = 1;
            *(undefined1 *)(piVar5[2] + 0x20) = 1;
            List_MoveNodeToHead(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            List_RelinkNodeB(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) != '\x01') || (*(char *)(*piVar5 + 0x20) != '\x01')) {
              if (*(char *)(*piVar5 + 0x20) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                List_MoveNodeToHead(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 8) = (char)piVar3[8];
              *(undefined1 *)(piVar3 + 8) = 1;
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              List_RelinkNodeB(piVar3);
              break;
            }
LAB_007ec78e:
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
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
}



// 007ec820  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x28,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01102b5c,1);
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



// 007ec890  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x28,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01102b5c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[4] = *param_4;
  puVar1[6] = param_4[2];
  puVar1[7] = param_4[3];
  *(undefined1 *)(puVar1 + 8) = param_5;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  return;
}



// 007ec980  Str_ReleaseAndMaybeFree

/* AI name (med): releases refcounted string, frees object if flag */

void Str_ReleaseAndMaybeFree(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xc) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007ecb60  Tree_LookupPairValue

/* AI guess (low): Tree_GetKeyPairValue - finds node by key, copies two-word value out
   AI name (med): tree lower-bound lookup copies pair value */

void Tree_LookupPairValue(undefined4 *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  int local_4;
  
  local_4 = in_ECX;
  Tree_LowerBoundInt(&local_4,&param_2);
  uVar1 = DAT_01277b08;
  if (local_4 == *(int *)(in_ECX + 0x834)) {
    param_1[1] = DAT_01277b0c;
    *param_1 = uVar1;
    return;
  }
  uVar1 = *(undefined4 *)(local_4 + 0x18);
  param_1[1] = *(undefined4 *)(local_4 + 0x1c);
  *param_1 = uVar1;
  return;
}



// 007ecbb0  Tree_LookupPairValueAlt

/* AI guess (low): Class_GetPairOrDefault - fetches pair from lookup or default constant
   AI name (med): same lookup on second tree, default pair */

void Tree_LookupPairValueAlt(undefined4 *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  int local_4;
  
  local_4 = in_ECX;
  Tree_LowerBoundInt(&local_4,&param_2);
  uVar1 = DAT_01277b08;
  if (local_4 == *(int *)(in_ECX + 0x840)) {
    param_1[1] = DAT_01277b0c;
    *param_1 = uVar1;
    return;
  }
  uVar1 = *(undefined4 *)(local_4 + 0x18);
  param_1[1] = *(undefined4 *)(local_4 + 0x1c);
  *param_1 = uVar1;
  return;
}



// 007ecd00  Vec_DestroyArray8

/* AI name (med): destroys 8-byte element array */

void Vec_DestroyArray8(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_007eb9b0);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 007ecd70  Tree_EraseRange2

/* AI name (med): red-black tree range erase */

void Tree_EraseRange2(undefined4 *param_1,int *param_2,int *param_3)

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
    Tree_DestroySubtree(piVar6[1]);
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



// 007ece30  Tree_InitHeadNode

/* AI name (med): Sentinel tree head init, same as 004d69f0 */

void Tree_InitHeadNode(void)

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



// 007ece60  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e59b79;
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
          List_InsertNodeBefore(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        Tree_RelinkNode(*(undefined4 *)(piVar7[1] + 4));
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
          Tree_RelinkNode(piVar2);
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



// 007ed050  List_InitEmptyHeadNode0x15B

/* AI name (med): self-linked sentinel node init with flag 0x15 */

void List_InitEmptyHeadNode0x15B(void)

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



// 007ed080  Tree_EraseRange

/* AI name (med): erases range of tree nodes */

void Tree_EraseRange(undefined4 *param_1,int *param_2,int *param_3)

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
    Tree_DestroyNodeRecursiveB(piVar6[1]);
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



// 007ed140  Tree_InitSentinelNodeC

/* AI name (med): sentinel init with color flag 0x21 */

void Tree_InitSentinelNodeC(void)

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



// 007ed170  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e59ba9;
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
          List_MoveNodeToHead(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        List_RelinkNodeB(*(undefined4 *)(piVar7[1] + 4));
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
          List_RelinkNodeB(piVar2);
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



// 007ed360  std::bad_alloc::ctor_dtor

undefined4 *
std::bad_alloc::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined1 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined **local_c [3];
  
  puVar2 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_01942e4c);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01102b5c,1);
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



// 007ed500  sr::BipedModel::vf02

void sr::BipedModel::vf02(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  LONG LVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iStack_3f8;
  undefined4 uStack_3f4;
  int iStack_3f0;
  undefined4 uStack_3ec;
  int iStack_3e8;
  undefined4 uStack_3e4;
  int iStack_3e0;
  int iStack_3dc;
  int iStack_3d8;
  undefined4 uStack_3d4;
  int iStack_3d0;
  undefined4 uStack_3cc;
  int *piStack_3c8;
  int iStack_3c4;
  int *piStack_3c0;
  int iStack_3bc;
  int iStack_3b8;
  undefined4 uStack_3b4;
  int iStack_3b0;
  undefined4 uStack_3ac;
  int iStack_3a8;
  undefined4 uStack_3a4;
  int iStack_3a0;
  undefined4 uStack_39c;
  int iStack_398;
  undefined4 uStack_394;
  int iStack_390;
  undefined4 uStack_38c;
  int iStack_388;
  undefined4 uStack_384;
  int *piStack_380;
  int iStack_37c;
  int iStack_378;
  undefined4 uStack_374;
  int iStack_370;
  undefined4 uStack_36c;
  int iStack_368;
  undefined4 uStack_364;
  int iStack_360;
  undefined4 uStack_35c;
  int iStack_358;
  undefined4 uStack_354;
  int *piStack_350;
  undefined4 uStack_34c;
  int *piStack_348;
  int iStack_344;
  int iStack_340;
  undefined4 uStack_33c;
  int iStack_338;
  undefined4 uStack_334;
  int iStack_330;
  undefined4 uStack_32c;
  int iStack_328;
  undefined4 uStack_324;
  int iStack_320;
  undefined4 uStack_31c;
  int iStack_318;
  undefined4 uStack_314;
  int iStack_310;
  undefined4 uStack_30c;
  int iStack_308;
  undefined4 uStack_304;
  int aiStack_300 [5];
  undefined4 uStack_2ec;
  int iStack_2e8;
  undefined4 uStack_2e4;
  int *piStack_2e0;
  int iStack_2dc;
  int *piStack_2d8;
  int iStack_2d4;
  int *piStack_2d0;
  int iStack_2cc;
  int iStack_2c8;
  undefined4 uStack_2c4;
  int iStack_2c0;
  undefined4 uStack_2bc;
  int *piStack_2b8;
  int iStack_2b4;
  int iStack_2b0;
  undefined4 uStack_2ac;
  int iStack_2a8;
  undefined4 uStack_2a4;
  int iStack_2a0;
  undefined4 uStack_29c;
  int iStack_298;
  undefined4 uStack_294;
  int iStack_290;
  undefined4 uStack_28c;
  int iStack_288;
  undefined4 uStack_284;
  int iStack_280;
  undefined4 uStack_27c;
  int iStack_278;
  undefined4 uStack_274;
  int iStack_270;
  undefined4 uStack_26c;
  int iStack_268;
  undefined4 uStack_264;
  int iStack_260;
  undefined4 uStack_25c;
  int iStack_258;
  undefined4 uStack_254;
  int iStack_250;
  undefined4 uStack_24c;
  int iStack_248;
  undefined4 uStack_244;
  int iStack_240;
  undefined4 uStack_23c;
  int iStack_238;
  undefined4 uStack_234;
  undefined4 *puStack_230;
  undefined4 uStack_22c;
  int **ppiStack_228;
  undefined4 uStack_224;
  int *piStack_220;
  undefined4 uStack_21c;
  int iStack_218;
  undefined4 uStack_214;
  int iStack_210;
  undefined4 uStack_20c;
  int iStack_208;
  undefined4 uStack_204;
  int iStack_200;
  undefined4 uStack_1fc;
  int iStack_1f8;
  undefined4 uStack_1f4;
  int iStack_1f0;
  undefined4 uStack_1ec;
  int *piStack_1e8;
  undefined4 uStack_1e4;
  int *piStack_1e0;
  undefined4 uStack_1dc;
  undefined4 **ppuStack_1d8;
  undefined4 uStack_1d4;
  int *piStack_1d0;
  undefined4 uStack_1cc;
  int *piStack_1c8;
  undefined4 uStack_1c4;
  int *piStack_1c0;
  int iStack_1bc;
  bool *pbStack_1b8;
  int iStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  int iStack_1a8;
  undefined4 uStack_1a4;
  char cStack_1a1;
  int iStack_1a0;
  undefined3 uStack_19c;
  char cStack_19a;
  bool bStack_199;
  int iStack_198;
  undefined4 uStack_194;
  int iStack_190;
  undefined4 uStack_18c;
  int iStack_188;
  int iStack_184;
  int *piStack_180;
  int iStack_17c;
  int *piStack_178;
  int iStack_174;
  int aiStack_170 [3];
  undefined4 uStack_164;
  undefined4 *puStack_160;
  int iStack_15c;
  int *piStack_158;
  int iStack_154;
  int *piStack_150;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  int *piStack_138;
  int iStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  int *piStack_f8;
  int iStack_f4;
  int *piStack_f0;
  int iStack_ec;
  int *piStack_e8;
  int iStack_e4;
  int *piStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  int *piStack_c8;
  undefined1 *puStack_c4;
  int *piStack_c0;
  undefined4 uStack_bc;
  int *piStack_b8;
  int iStack_b4;
  uint uStack_b0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [4];
  int iStack_94;
  int iStack_90;
  int iStack_84;
  int iStack_80;
  undefined4 auStack_78 [3];
  int iStack_6c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e59bd8;
  local_c = ExceptionList;
  uStack_b0 = DAT_01106d90 ^ (uint)(auStack_78 + -0xd);
  ExceptionList = &local_c;
  iStack_b4 = param_2;
  piStack_b8 = param_1;
  uStack_bc = 0x7ed544;
  ObjectModel::vf02();
  if (*(int *)(param_2 + 0xc) < 1) {
    iStack_b4 = 4;
    piStack_b8 = (int *)(in_ECX + 0x4f0);
    uStack_bc = 0x7ed560;
    (**(code **)(*param_1 + 0x1c))();
    iVar8 = in_ECX + 0x4f8;
    iVar7 = 3;
    do {
      uStack_bc = 4;
      puStack_c4 = (undefined1 *)0x7ed57c;
      piStack_c0 = (int *)iVar8;
      (**(code **)(*param_1 + 0x1c))();
      iVar8 = iVar8 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    uStack_bc = 4;
    piStack_c0 = (int *)(in_ECX + 0x504);
    puStack_c4 = (undefined1 *)0x7ed596;
    (**(code **)(*param_1 + 0x1c))();
    iVar8 = in_ECX + 0x50c;
    iVar7 = 3;
    do {
      puStack_c4 = (undefined1 *)0x4;
      uStack_cc = 0x7ed5ad;
      piStack_c8 = (int *)iVar8;
      (**(code **)(*param_1 + 0x1c))();
      iVar8 = iVar8 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    puStack_c4 = (undefined1 *)0x4;
    piStack_c8 = (int *)(in_ECX + 0x51c);
    uStack_cc = 0x7ed5c7;
    (**(code **)(*param_1 + 0x1c))();
    iVar8 = in_ECX + 0x524;
    iVar7 = 3;
    do {
      uStack_cc = 4;
      uStack_d4 = 0x7ed5de;
      iStack_d0 = iVar8;
      (**(code **)(*param_1 + 0x1c))();
      iVar8 = iVar8 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    uStack_cc = 4;
    iStack_d0 = in_ECX + 0x530;
    uStack_d4 = 0x7ed5f8;
    (**(code **)(*param_1 + 0x1c))();
    iVar8 = in_ECX + 0x538;
    iVar7 = 3;
    do {
      uStack_d4 = 4;
      iStack_dc = 0x7ed60f;
      iStack_d8 = iVar8;
      (**(code **)(*param_1 + 0x1c))();
      iVar8 = iVar8 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    uStack_d4 = 4;
    iStack_d8 = in_ECX + 0x4f4;
    iStack_dc = 0x7ed629;
    (**(code **)(*param_1 + 0x1c))();
    iStack_dc = 4;
    piStack_e0 = (int *)(in_ECX + 0x508);
    iStack_e4 = 0x7ed63b;
    (**(code **)(*param_1 + 0x1c))();
    iStack_e4 = 4;
    piStack_e8 = (int *)(in_ECX + 0x520);
    iStack_ec = 0x7ed64d;
    (**(code **)(*param_1 + 0x1c))();
    iStack_ec = 4;
    piStack_f0 = (int *)(in_ECX + 0x534);
    iStack_f4 = 0x7ed65f;
    (**(code **)(*param_1 + 0x1c))();
    iStack_f4 = 4;
    piStack_f8 = (int *)(in_ECX + 0x544);
    uStack_fc = 0x7ed671;
    (**(code **)(*param_1 + 0x1c))();
    uStack_fc = 4;
    iStack_100 = in_ECX + 0x548;
    uStack_104 = 0x7ed683;
    (**(code **)(*param_1 + 0x1c))();
    uStack_104 = 4;
    iStack_108 = in_ECX + 0x568;
    uStack_10c = 0x7ed695;
    (**(code **)(*param_1 + 0x1c))();
    uStack_10c = 4;
    iStack_110 = in_ECX + 0x56c;
    uStack_114 = 0x7ed6a7;
    (**(code **)(*param_1 + 0x1c))();
    uStack_114 = 4;
    iStack_118 = in_ECX + 0x570;
    uStack_11c = 0x7ed6b9;
    (**(code **)(*param_1 + 0x1c))();
    uStack_11c = 4;
    iStack_120 = in_ECX + 0x574;
    uStack_124 = 0x7ed6cb;
    (**(code **)(*param_1 + 0x1c))();
    uStack_124 = 4;
    iStack_128 = in_ECX + 0x578;
    uStack_12c = 0x7ed6dd;
    (**(code **)(*param_1 + 0x1c))();
    uStack_12c = 4;
    iStack_130 = in_ECX + 0x57c;
    iStack_134 = 0x7ed6ef;
    (**(code **)(*param_1 + 0x1c))();
    iStack_134 = 4;
    piStack_138 = (int *)(in_ECX + 0x55c);
    uStack_13c = 0x7ed701;
    (**(code **)(*param_1 + 0x1c))();
    uStack_13c = 4;
    iStack_140 = in_ECX + 0x560;
    iStack_144 = 0x7ed713;
    (**(code **)(*param_1 + 0x1c))();
    iStack_144 = 4;
    iStack_148 = in_ECX + 0x564;
    iStack_14c = 0x7ed725;
    (**(code **)(*param_1 + 0x1c))();
    iStack_14c = 4;
    piStack_150 = (int *)(in_ECX + 0x580);
    iStack_154 = 0x7ed737;
    (**(code **)(*param_1 + 0x1c))();
    iStack_154 = 8;
    piStack_158 = (int *)(in_ECX + 0x628);
    iStack_15c = 0x7ed749;
    (**(code **)(*param_1 + 0x1c))();
    iStack_15c = 8;
    puStack_160 = &DAT_01277b08;
    uStack_164 = 0x7ed759;
    (**(code **)(*param_1 + 0x1c))();
    uStack_164 = 8;
    aiStack_170[2] = in_ECX + 0x630;
    aiStack_170[1] = 0x7ed76b;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_170[1] = 4;
    aiStack_170[0] = in_ECX + 0x5a4;
    iStack_174 = 0x7ed77d;
    (**(code **)(*param_1 + 0x1c))();
    iStack_174 = 4;
    piStack_178 = (int *)(in_ECX + 0x5a8);
    iStack_17c = 0x7ed78f;
    (**(code **)(*param_1 + 0x1c))();
    iStack_17c = 4;
    piStack_180 = (int *)(in_ECX + 0x5ac);
    iStack_184 = 0x7ed7a1;
    (**(code **)(*param_1 + 0x1c))();
    iStack_184 = 4;
    iStack_188 = in_ECX + 0x5b0;
    uStack_18c = 0x7ed7b3;
    (**(code **)(*param_1 + 0x1c))();
    uStack_18c = 4;
    iStack_190 = in_ECX + 0x5b4;
    uStack_194 = 0x7ed7c5;
    (**(code **)(*param_1 + 0x1c))();
    uStack_194 = 8;
    iStack_198 = in_ECX + 0x5c0;
    _uStack_19c = 0x7ed7d7;
    (**(code **)(*param_1 + 0x1c))();
    _uStack_19c = 4;
    iStack_1a0 = in_ECX + 0x5cc;
    uStack_1a4 = 0x7ed7e9;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1a4 = 4;
    iStack_1a8 = in_ECX + 0x5d0;
    uStack_1ac = 0x7ed7fb;
    (**(code **)(*param_1 + 0x1c))();
    uStack_194._0_3_ = CONCAT12(*(int *)(in_ECX + 0x5d4) != 0,(undefined2)uStack_194);
    uStack_1ac = 1;
    iStack_1b0 = (int)&uStack_194 + 2;
    iStack_1b4 = 0x7ed818;
    (**(code **)(*param_1 + 0x1c))();
    piVar9 = piStack_f8;
    if (cStack_19a != '\0') {
      iStack_1b4 = (int)piStack_f8;
      pbStack_1b8 = (bool *)param_1;
      iStack_1bc = 0x7ed833;
      Stream_WriteLengthPrefixed();
    }
    _uStack_19c = CONCAT13(*(int *)(in_ECX + 0x5d8) != 0,uStack_19c);
    iStack_1b4 = 1;
    pbStack_1b8 = &bStack_199;
    iStack_1bc = 0x7ed851;
    (**(code **)(*param_1 + 0x1c))();
    if (cStack_1a1 != '\0') {
      iStack_1bc = (int)piVar9;
      piStack_1c0 = param_1;
      uStack_1c4 = 0x7ed865;
      Stream_WriteLengthPrefixed();
    }
    iStack_154 = *(int *)(in_ECX + 0x618);
    iStack_1bc = 4;
    piStack_1c0 = &iStack_154;
    uStack_1c4 = 0x7ed87f;
    (**(code **)(*param_1 + 0x1c))();
    piVar4 = (int *)**(int **)(in_ECX + 0x614);
    if (piVar4 != *(int **)(in_ECX + 0x614)) {
      do {
        iStack_174 = piVar4[4];
        iStack_144 = piVar4[6];
        iStack_140 = piVar4[7];
        uStack_1c4 = 4;
        piStack_1c8 = &iStack_174;
        uStack_1cc = 0x7ed8b8;
        piVar3 = (int *)(**(code **)(*param_1 + 0x1c))();
        uStack_1cc = 8;
        piStack_1d0 = &iStack_14c;
        uStack_1d4 = 0x7ed8cb;
        (**(code **)(*piVar3 + 0x1c))();
        if (*(char *)((int)piVar4 + 0x21) == '\0') {
          piVar3 = (int *)piVar4[2];
          if (*(char *)((int)piVar3 + 0x21) == '\0') {
            cVar1 = *(char *)(*piVar3 + 0x21);
            piVar4 = piVar3;
            piVar3 = (int *)*piVar3;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar3 + 0x21);
              piVar4 = piVar3;
              piVar3 = (int *)*piVar3;
            }
          }
          else {
            cVar1 = *(char *)(piVar4[1] + 0x21);
            piVar2 = (int *)piVar4[1];
            piVar3 = piVar4;
            while ((piVar4 = piVar2, cVar1 == '\0' && (piVar3 == (int *)piVar4[2]))) {
              cVar1 = *(char *)(piVar4[1] + 0x21);
              piVar2 = (int *)piVar4[1];
              piVar3 = piVar4;
            }
          }
        }
      } while (piVar4 != *(int **)(in_ECX + 0x614));
    }
    iStack_14c = *(int *)(in_ECX + 0x624);
    uStack_1c4 = 4;
    piStack_1c8 = &iStack_14c;
    uStack_1cc = 0x7ed938;
    (**(code **)(*param_1 + 0x1c))();
    piVar4 = (int *)**(int **)(in_ECX + 0x620);
    if (piVar4 != *(int **)(in_ECX + 0x620)) {
      do {
        aiStack_170[0] = piVar4[4];
        iStack_134 = piVar4[6];
        iStack_130 = piVar4[7];
        uStack_1cc = 4;
        piStack_1d0 = aiStack_170;
        uStack_1d4 = 0x7ed97b;
        piVar3 = (int *)(**(code **)(*param_1 + 0x1c))();
        uStack_1d4 = 8;
        ppuStack_1d8 = (undefined4 **)&uStack_13c;
        uStack_1dc = 0x7ed98e;
        (**(code **)(*piVar3 + 0x1c))();
        if (*(char *)((int)piVar4 + 0x21) == '\0') {
          piVar3 = (int *)piVar4[2];
          if (*(char *)((int)piVar3 + 0x21) == '\0') {
            cVar1 = *(char *)(*piVar3 + 0x21);
            piVar4 = piVar3;
            piVar3 = (int *)*piVar3;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar3 + 0x21);
              piVar4 = piVar3;
              piVar3 = (int *)*piVar3;
            }
          }
          else {
            cVar1 = *(char *)(piVar4[1] + 0x21);
            piVar2 = (int *)piVar4[1];
            piVar3 = piVar4;
            while ((piVar4 = piVar2, cVar1 == '\0' && (piVar3 == (int *)piVar4[2]))) {
              cVar1 = *(char *)(piVar4[1] + 0x21);
              piVar2 = (int *)piVar4[1];
              piVar3 = piVar4;
            }
          }
        }
      } while (piVar4 != *(int **)(in_ECX + 0x620));
    }
    iStack_15c = *(int *)(in_ECX + 0x838);
    uStack_1cc = 4;
    piStack_1d0 = &iStack_15c;
    uStack_1d4 = 0x7ed9fe;
    (**(code **)(*param_1 + 0x1c))();
    piVar4 = (int *)**(int **)(in_ECX + 0x834);
    if (piVar4 != *(int **)(in_ECX + 0x834)) {
      do {
        aiStack_170[0] = piVar4[4];
        iStack_14c = piVar4[6];
        iStack_148 = piVar4[7];
        uStack_1d4 = 4;
        ppuStack_1d8 = (undefined4 **)aiStack_170;
        uStack_1dc = 0x7eda3b;
        piVar3 = (int *)(**(code **)(*param_1 + 0x1c))();
        uStack_1dc = 8;
        piStack_1e0 = &iStack_154;
        uStack_1e4 = 0x7eda4e;
        (**(code **)(*piVar3 + 0x1c))();
        if (*(char *)((int)piVar4 + 0x21) == '\0') {
          piVar3 = (int *)piVar4[2];
          if (*(char *)((int)piVar3 + 0x21) == '\0') {
            cVar1 = *(char *)(*piVar3 + 0x21);
            piVar4 = piVar3;
            piVar3 = (int *)*piVar3;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar3 + 0x21);
              piVar4 = piVar3;
              piVar3 = (int *)*piVar3;
            }
          }
          else {
            cVar1 = *(char *)(piVar4[1] + 0x21);
            piVar2 = (int *)piVar4[1];
            piVar3 = piVar4;
            while ((piVar4 = piVar2, cVar1 == '\0' && (piVar3 == (int *)piVar4[2]))) {
              cVar1 = *(char *)(piVar4[1] + 0x21);
              piVar2 = (int *)piVar4[1];
              piVar3 = piVar4;
            }
          }
        }
      } while (piVar4 != *(int **)(in_ECX + 0x834));
    }
    puStack_160 = *(undefined4 **)(in_ECX + 0x844);
    uStack_1d4 = 4;
    ppuStack_1d8 = &puStack_160;
    uStack_1dc = 0x7edabe;
    (**(code **)(*param_1 + 0x1c))();
    piVar4 = (int *)**(int **)(in_ECX + 0x840);
    if (piVar4 != *(int **)(in_ECX + 0x840)) {
      do {
        aiStack_170[0] = piVar4[4];
        iStack_14c = piVar4[6];
        iStack_148 = piVar4[7];
        uStack_1dc = 4;
        piStack_1e0 = aiStack_170;
        uStack_1e4 = 0x7edafb;
        piVar3 = (int *)(**(code **)(*param_1 + 0x1c))();
        uStack_1e4 = 8;
        piStack_1e8 = &iStack_154;
        uStack_1ec = 0x7edb0e;
        (**(code **)(*piVar3 + 0x1c))();
        if (*(char *)((int)piVar4 + 0x21) == '\0') {
          piVar3 = (int *)piVar4[2];
          if (*(char *)((int)piVar3 + 0x21) == '\0') {
            cVar1 = *(char *)(*piVar3 + 0x21);
            piVar4 = piVar3;
            piVar3 = (int *)*piVar3;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar3 + 0x21);
              piVar4 = piVar3;
              piVar3 = (int *)*piVar3;
            }
          }
          else {
            cVar1 = *(char *)(piVar4[1] + 0x21);
            piVar2 = (int *)piVar4[1];
            piVar3 = piVar4;
            while ((piVar4 = piVar2, cVar1 == '\0' && (piVar3 == (int *)piVar4[2]))) {
              cVar1 = *(char *)(piVar4[1] + 0x21);
              piVar2 = (int *)piVar4[1];
              piVar3 = piVar4;
            }
          }
        }
      } while (piVar4 != *(int **)(in_ECX + 0x840));
    }
    iStack_1a8 = *(int *)(in_ECX + 0x814);
    uStack_1dc = 4;
    piStack_1e0 = &iStack_1a8;
    uStack_1e4 = 0x7edb7e;
    (**(code **)(*param_1 + 0x1c))();
    iVar8 = 0;
    if (0 < iStack_1b0) {
      do {
        piStack_1e8 = (int *)(*(int *)(in_ECX + 0x810) + iVar8 * 4);
        uStack_1e4 = 4;
        uStack_1ec = 0x7edba5;
        (**(code **)(*param_1 + 0x1c))();
        iVar8 = iVar8 + 1;
      } while (iVar8 < iStack_1b0);
    }
    uStack_1e4 = 8;
    piStack_1e8 = (int *)(in_ECX + 0x818);
    uStack_1ec = 0x7edbc0;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1ec = 4;
    iStack_1f0 = in_ECX + 0x65c;
    uStack_1f4 = 0x7edbd2;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1f4 = 4;
    iStack_1f8 = in_ECX + 0x660;
    uStack_1fc = 0x7edbe4;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1fc = 4;
    iStack_200 = in_ECX + 0x664;
    uStack_204 = 0x7edbf6;
    (**(code **)(*param_1 + 0x1c))();
    uStack_204 = 4;
    iStack_208 = in_ECX + 0x668;
    uStack_20c = 0x7edc08;
    (**(code **)(*param_1 + 0x1c))();
    uStack_20c = 4;
    iStack_210 = in_ECX + 0x66c;
    uStack_214 = 0x7edc1a;
    (**(code **)(*param_1 + 0x1c))();
    uStack_214 = 8;
    iStack_218 = in_ECX + 0x648;
    uStack_21c = 0x7edc2c;
    (**(code **)(*param_1 + 0x1c))();
    iStack_1a0 = *(int *)(in_ECX + 0x658);
    uStack_21c = 4;
    piStack_220 = &iStack_1a0;
    uStack_224 = 0x7edc46;
    (**(code **)(*param_1 + 0x1c))();
    piVar4 = (int *)**(int **)(in_ECX + 0x654);
    if (piVar4 != *(int **)(in_ECX + 0x654)) {
      do {
        piStack_1d0 = (int *)piVar4[4];
        iStack_184 = piVar4[6];
        piStack_180 = (int *)piVar4[7];
        uStack_224 = 4;
        ppiStack_228 = &piStack_1d0;
        uStack_22c = 0x7edc8b;
        piVar3 = (int *)(**(code **)(*param_1 + 0x1c))();
        uStack_22c = 8;
        puStack_230 = &uStack_18c;
        uStack_234 = 0x7edc9e;
        (**(code **)(*piVar3 + 0x1c))();
        if (*(char *)((int)piVar4 + 0x21) == '\0') {
          piVar3 = (int *)piVar4[2];
          if (*(char *)((int)piVar3 + 0x21) == '\0') {
            cVar1 = *(char *)(*piVar3 + 0x21);
            piVar4 = piVar3;
            piVar3 = (int *)*piVar3;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar3 + 0x21);
              piVar4 = piVar3;
              piVar3 = (int *)*piVar3;
            }
          }
          else {
            cVar1 = *(char *)(piVar4[1] + 0x21);
            piVar2 = (int *)piVar4[1];
            piVar3 = piVar4;
            while ((piVar4 = piVar2, cVar1 == '\0' && (piVar3 == (int *)piVar4[2]))) {
              cVar1 = *(char *)(piVar4[1] + 0x21);
              piVar2 = (int *)piVar4[1];
              piVar3 = piVar4;
            }
          }
        }
      } while (piVar4 != *(int **)(in_ECX + 0x654));
    }
    uStack_224 = 4;
    ppiStack_228 = (int **)(in_ECX + 0x59c);
    uStack_22c = 0x7edd06;
    (**(code **)(*param_1 + 0x1c))();
    uStack_22c = 4;
    puStack_230 = (undefined4 *)(in_ECX + 0x6c0);
    uStack_234 = 0x7edd18;
    (**(code **)(*param_1 + 0x1c))();
    uStack_234 = 4;
    iStack_238 = in_ECX + 0x6c4;
    uStack_23c = 0x7edd2a;
    (**(code **)(*param_1 + 0x1c))();
    uStack_23c = 1;
    iStack_240 = in_ECX + 0x9c9;
    uStack_244 = 0x7edd3c;
    (**(code **)(*param_1 + 0x1c))();
    uStack_244 = 1;
    iStack_248 = in_ECX + 0x9ca;
    uStack_24c = 0x7edd4e;
    (**(code **)(*param_1 + 0x1c))();
    uStack_24c = 0xc;
    iStack_250 = in_ECX + 0x584;
    uStack_254 = 0x7edd60;
    (**(code **)(*param_1 + 0x1c))();
    uStack_254 = 0xc;
    iStack_258 = in_ECX + 0x590;
    uStack_25c = 0x7edd72;
    (**(code **)(*param_1 + 0x1c))();
    uStack_25c = 0xc;
    iStack_260 = in_ECX + 0x638;
    uStack_264 = 0x7edd84;
    (**(code **)(*param_1 + 0x1c))();
    uStack_264 = 4;
    iStack_268 = in_ECX + 0x6c8;
    uStack_26c = 0x7edd96;
    (**(code **)(*param_1 + 0x1c))();
    uStack_26c = 4;
    iStack_270 = in_ECX + 0x6cc;
    uStack_274 = 0x7edda8;
    (**(code **)(*param_1 + 0x1c))();
    uStack_274 = 4;
    iStack_278 = in_ECX + 0x6d0;
    uStack_27c = 0x7eddba;
    (**(code **)(*param_1 + 0x1c))();
    uStack_27c = 8;
    iStack_280 = in_ECX + 0x6d8;
    uStack_284 = 0x7eddcc;
    (**(code **)(*param_1 + 0x1c))();
    uStack_284 = 4;
    iStack_288 = in_ECX + 0x674;
    uStack_28c = 0x7eddde;
    (**(code **)(*param_1 + 0x1c))();
    uStack_28c = 4;
    iStack_290 = in_ECX + 0x678;
    uStack_294 = 0x7eddf0;
    (**(code **)(*param_1 + 0x1c))();
    uStack_294 = 4;
    iStack_298 = in_ECX + 0x67c;
    uStack_29c = 0x7ede02;
    (**(code **)(*param_1 + 0x1c))();
    uStack_29c = 4;
    iStack_2a0 = in_ECX + 0x680;
    uStack_2a4 = 0x7ede14;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2a4 = 4;
    iStack_2a8 = in_ECX + 0x684;
    uStack_2ac = 0x7ede26;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2ac = 4;
    iStack_2b0 = in_ECX + 0x688;
    iStack_2b4 = 0x7ede38;
    (**(code **)(*param_1 + 0x1c))();
    iStack_2b4 = 4;
    piStack_2b8 = (int *)(in_ECX + 0x68c);
    uStack_2bc = 0x7ede4a;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2bc = 4;
    iStack_2c0 = in_ECX + 0x690;
    uStack_2c4 = 0x7ede5c;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2c4 = 0x10;
    iStack_2c8 = in_ECX + 0x4b0;
    iStack_2cc = 0x7ede6e;
    (**(code **)(*param_1 + 0x1c))();
    iStack_2cc = 4;
    piStack_2d0 = (int *)(in_ECX + 0x698);
    iStack_2d4 = 0x7ede80;
    (**(code **)(*param_1 + 0x1c))();
    iStack_2d4 = 4;
    piStack_2d8 = (int *)(in_ECX + 0x694);
    iStack_2dc = 0x7ede92;
    (**(code **)(*param_1 + 0x1c))();
    iStack_2dc = 8;
    piStack_2e0 = (int *)(in_ECX + 0x480);
    uStack_2e4 = 0x7edea4;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2e4 = 8;
    iStack_2e8 = in_ECX + 0x488;
    uStack_2ec = 0x7edeb6;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2ec = 4;
    aiStack_300[4] = in_ECX + 0x670;
    aiStack_300[3] = 0x7edec8;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_300[3] = 4;
    aiStack_300[2] = in_ECX + 0x6a8;
    aiStack_300[1] = 0x7ededa;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_300[1] = 4;
    aiStack_300[0] = in_ECX + 0x6ac;
    uStack_304 = 0x7edeec;
    (**(code **)(*param_1 + 0x1c))();
    uStack_304 = 4;
    iStack_308 = in_ECX + 0x6b0;
    uStack_30c = 0x7edefe;
    (**(code **)(*param_1 + 0x1c))();
    uStack_30c = 4;
    iStack_310 = in_ECX + 0x6b4;
    uStack_314 = 0x7edf10;
    (**(code **)(*param_1 + 0x1c))();
    uStack_314 = 4;
    iStack_318 = in_ECX + 0x6bc;
    uStack_31c = 0x7edf22;
    (**(code **)(*param_1 + 0x1c))();
    uStack_31c = 0xc;
    iStack_320 = in_ECX + 0x4c0;
    uStack_324 = 0x7edf34;
    (**(code **)(*param_1 + 0x1c))();
    uStack_324 = 4;
    iStack_328 = in_ECX + 0x69c;
    uStack_32c = 0x7edf46;
    (**(code **)(*param_1 + 0x1c))();
    uStack_32c = 1;
    iStack_330 = in_ECX + 0x9c4;
    uStack_334 = 0x7edf58;
    (**(code **)(*param_1 + 0x1c))();
    iStack_338 = in_ECX + 0x6e0;
    uStack_334 = 4;
    uStack_33c = 0x7edf6a;
    (**(code **)(*param_1 + 0x1c))();
    uStack_33c = 4;
    iStack_340 = in_ECX + 0x6e4;
    iStack_344 = 0x7edf7c;
    (**(code **)(*param_1 + 0x1c))();
    iStack_344 = 4;
    piStack_348 = aiStack_300 + 2;
    aiStack_300[2] = 0;
    uStack_34c = 0x7edf95;
    (**(code **)(*param_1 + 0x1c))();
    uStack_34c = 4;
    piStack_350 = aiStack_300;
    uStack_354 = 0x7edfa5;
    (**(code **)(*param_1 + 0x1c))();
    uStack_354 = 4;
    iStack_358 = in_ECX + 0x5b8;
    uStack_35c = 0x7edfb7;
    (**(code **)(*param_1 + 0x1c))();
    uStack_35c = 4;
    iStack_360 = in_ECX + 0x5bc;
    uStack_364 = 0x7edfc9;
    (**(code **)(*param_1 + 0x1c))();
    uStack_364 = 4;
    iStack_368 = in_ECX + 0x5dc;
    uStack_36c = 0x7edfdb;
    (**(code **)(*param_1 + 0x1c))();
    uStack_36c = 4;
    iStack_370 = in_ECX + 0x5e0;
    uStack_374 = 0x7edfed;
    (**(code **)(*param_1 + 0x1c))();
    uStack_374 = 8;
    iStack_378 = in_ECX + 0x5e8;
    iStack_37c = 0x7edfff;
    (**(code **)(*param_1 + 0x1c))();
    iStack_37c = (int)piVar9;
    piStack_380 = param_1;
    uStack_384 = 0x7ee00c;
    Stream_WriteLengthPrefixed();
    uStack_33c = *(undefined4 *)(in_ECX + 0x868);
    iStack_37c = 4;
    piStack_380 = &uStack_33c;
    uStack_384 = 0x7ee026;
    (**(code **)(*param_1 + 0x1c))();
    iVar8 = 0;
    if (0 < iStack_344) {
      do {
        iStack_388 = *(int *)(in_ECX + 0x864) + iVar8 * 4;
        uStack_384 = 4;
        uStack_38c = 0x7ee045;
        (**(code **)(*param_1 + 0x1c))();
        iVar8 = iVar8 + 1;
      } while (iVar8 < iStack_344);
    }
    uStack_384 = 8;
    iStack_388 = in_ECX + 0x5f0;
    uStack_38c = 0x7ee060;
    (**(code **)(*param_1 + 0x1c))();
    uStack_38c = 8;
    iStack_390 = in_ECX + 0x5f8;
    uStack_394 = 0x7ee072;
    (**(code **)(*param_1 + 0x1c))();
    uStack_394 = 8;
    iStack_398 = in_ECX + 0x600;
    uStack_39c = 0x7ee084;
    (**(code **)(*param_1 + 0x1c))();
    uStack_39c = 8;
    iStack_3a0 = in_ECX + 0x6e8;
    uStack_3a4 = 0x7ee096;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3a4 = 1;
    iStack_3a8 = in_ECX + 0x9c5;
    uStack_3ac = 0x7ee0a8;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3ac = 1;
    iStack_3b0 = in_ECX + 0x9c6;
    uStack_3b4 = 0x7ee0ba;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3b4 = 0xc;
    iStack_3b8 = in_ECX + 0x6f0;
    iStack_3bc = 0x7ee0cc;
    (**(code **)(*param_1 + 0x1c))();
    iStack_3bc = 0x10;
    piStack_3c0 = (int *)(in_ECX + 0x700);
    iStack_3c4 = 0x7ee0de;
    (**(code **)(*param_1 + 0x1c))();
    iStack_3c4 = 0xc;
    piStack_3c8 = (int *)(in_ECX + 0x710);
    uStack_3cc = 0x7ee0f0;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3cc = 0x10;
    iStack_3d0 = in_ECX + 0x720;
    uStack_3d4 = 0x7ee102;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3d4 = 4;
    iStack_3d8 = in_ECX + 0x734;
    iStack_3dc = 0x7ee114;
    (**(code **)(*param_1 + 0x1c))();
    iStack_3dc = 4;
    iStack_3e0 = in_ECX + 0x738;
    uStack_3e4 = 0x7ee126;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3e4 = 4;
    iStack_3e8 = in_ECX + 0x730;
    uStack_3ec = 0x7ee138;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3ec = 1;
    iStack_3f0 = in_ECX + 0x744;
    uStack_3f4 = 0x7ee14a;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3f4 = 1;
    iStack_3f8 = in_ECX + 0x745;
    (**(code **)(*param_1 + 0x1c))();
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x746,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x747,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x748,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x9c7,1);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x74c,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x848,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x750,4);
    iStack_3dc = *(int *)(in_ECX + 0x75c);
    (**(code **)(*param_1 + 0x1c))(&iStack_3dc,4);
    piVar9 = (int *)**(int **)(in_ECX + 0x758);
    if (piVar9 != *(int **)(in_ECX + 0x758)) {
      do {
        iStack_3f8 = piVar9[3];
        if (iStack_3f8 != 0) {
          InterlockedIncrement((LONG *)(iStack_3f8 + -4));
        }
        iStack_3dc = piVar9[4];
        uStack_38c = 0;
        piVar4 = (int *)Archive_WriteWString(param_1,&iStack_3f8);
        (**(code **)(*piVar4 + 0x1c))(&iStack_3dc,4);
        if (*(char *)((int)piVar9 + 0x15) == '\0') {
          piVar4 = (int *)piVar9[2];
          if (*(char *)((int)piVar4 + 0x15) == '\0') {
            cVar1 = *(char *)(*piVar4 + 0x15);
            piVar9 = piVar4;
            piVar4 = (int *)*piVar4;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar4 + 0x15);
              piVar9 = piVar4;
              piVar4 = (int *)*piVar4;
            }
          }
          else {
            cVar1 = *(char *)(piVar9[1] + 0x15);
            piVar3 = (int *)piVar9[1];
            piVar4 = piVar9;
            while ((piVar9 = piVar3, cVar1 == '\0' && (piVar4 == (int *)piVar9[2]))) {
              cVar1 = *(char *)(piVar9[1] + 0x15);
              piVar3 = (int *)piVar9[1];
              piVar4 = piVar9;
            }
          }
        }
        uStack_38c = 0xffffffff;
        if ((iStack_3f8 != 0) &&
           (LVar5 = InterlockedDecrement((LONG *)(iStack_3f8 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(iStack_3f8 + -4,DAT_011e86d8);
        }
      } while (piVar9 != *(int **)(in_ECX + 0x758));
    }
    uStack_3f4 = *(undefined4 *)(in_ECX + 0x870);
    (**(code **)(*param_1 + 0x1c))(&uStack_3f4,4);
    iStack_94 = 0;
    if (0 < iStack_6c) {
      do {
        iVar8 = *(int *)(in_ECX + 0x86c) + iStack_94 * 8;
        iStack_b4 = 4;
        uStack_bc = 0x7ee317;
        piStack_b8 = (int *)iVar8;
        (**(code **)(*param_1 + 0x1c))();
        uVar6 = *(uint *)(iVar8 + 4) & 0xffff;
        if (((&DAT_011e8cf4)[uVar6 * 2] == *(int *)(iVar8 + 4)) && ((&DAT_011e8cf0)[uVar6 * 2] != 0)
           ) {
          uStack_bc = 1;
          piStack_c0 = (int *)((int)auStack_78 + -0x25);
          puStack_c4 = (undefined1 *)0x7ee366;
          (**(code **)(*param_1 + 0x1c))();
          iStack_b4 = param_2;
          piStack_b8 = param_1;
          uStack_bc = 0x7ee3b0;
          Serialize_WriteRange();
          if (0 < *(int *)(param_2 + 0xc)) {
            ExceptionList = local_c;
            return;
          }
        }
        else {
          uStack_bc = 1;
          piStack_c0 = (int *)((int)auStack_78 + -0x26);
          puStack_c4 = (undefined1 *)0x7ee3d0;
          (**(code **)(*param_1 + 0x1c))();
        }
        iStack_94 = iStack_94 + 1;
      } while (iStack_94 < iStack_6c);
    }
    auStack_78[0] = *(undefined4 *)(in_ECX + 0x878);
    iStack_b4 = 4;
    piStack_b8 = auStack_78;
    uStack_bc = 0x7ee3ff;
    (**(code **)(*param_1 + 0x1c))();
    iStack_90 = 0;
    if (0 < iStack_80) {
      do {
        iStack_84 = *(int *)(*(int *)(in_ECX + 0x874) + 4 + iStack_90 * 8);
        uStack_bc = 4;
        piStack_c0 = &iStack_84;
        puStack_c4 = (undefined1 *)0x7ee434;
        (**(code **)(*param_1 + 0x1c))();
        iVar8 = 0;
        if (0 < iStack_84) {
          uStack_9c = 0;
          do {
            iVar7 = *(int *)(*(int *)(in_ECX + 0x874) + iStack_90 * 8) + uStack_9c;
            uStack_bc = 4;
            puStack_c4 = (undefined1 *)0x7ee45d;
            piStack_c0 = (int *)iVar7;
            (**(code **)(*param_1 + 0x1c))();
            puStack_c4 = (undefined1 *)0x8;
            piStack_c8 = (int *)(iVar7 + 8);
            uStack_cc = 0x7ee46c;
            (**(code **)(*param_1 + 0x1c))();
            uStack_9c = uStack_9c + 0x10;
            iVar8 = iVar8 + 1;
          } while (iVar8 < iStack_84);
        }
        iStack_90 = iStack_90 + 1;
      } while (iStack_90 < iStack_80);
    }
    uVar6 = *(uint *)(in_ECX + 0x768) & 0xffff;
    if (((&DAT_011e8cf4)[uVar6 * 2] == *(int *)(in_ECX + 0x768)) &&
       ((&DAT_011e8cf0)[uVar6 * 2] != 0)) {
      uStack_bc = 1;
      piStack_c0 = auStack_78 + -10;
      puStack_c4 = (undefined1 *)0x7ee4ec;
      (**(code **)(*param_1 + 0x1c))();
      if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x768) & 0xffff) * 2] == *(int *)(in_ECX + 0x768)) {
        puStack_c4 = puStack_8;
        piStack_c8 = param_1;
        uStack_cc = 0x7ee536;
        Serialize_WriteRange();
      }
      else {
        puStack_c4 = puStack_8;
        piStack_c8 = param_1;
        uStack_cc = 0x7ee548;
        Serialize_WriteRange();
      }
    }
    else {
      uStack_bc = 1;
      piStack_c0 = (int *)((int)auStack_78 + -0x27);
      puStack_c4 = (undefined1 *)0x7ee55f;
      (**(code **)(*param_1 + 0x1c))();
    }
    puStack_c4 = (undefined1 *)0x1;
    piStack_c8 = (int *)(in_ECX + 0x9cb);
    uStack_cc = 0x7ee571;
    (**(code **)(*param_1 + 0x1c))();
    uStack_cc = 4;
    iStack_d0 = in_ECX + 0x518;
    uStack_d4 = 0x7ee583;
    (**(code **)(*param_1 + 0x1c))();
    uStack_d4 = 8;
    iStack_d8 = in_ECX + 0x770;
    iStack_dc = 0x7ee595;
    (**(code **)(*param_1 + 0x1c))();
    iStack_dc = in_ECX + 0x84c;
    piStack_e0 = param_1;
    iStack_e4 = 0x7ee5a2;
    Stream_WritePairArray();
    iStack_e4 = in_ECX + 0x854;
    piStack_e8 = param_1;
    iStack_ec = 0x7ee5af;
    Stream_WritePairArray();
    iStack_ec = in_ECX + 0x85c;
    piStack_f0 = param_1;
    iStack_f4 = 0x7ee5bc;
    Stream_WritePairArray();
    iStack_dc = 8;
    piStack_e0 = (int *)(in_ECX + 0x778);
    iStack_e4 = 0x7ee5d1;
    (**(code **)(*param_1 + 0x1c))();
    iStack_e4 = 8;
    piStack_e8 = (int *)(in_ECX + 0x780);
    iStack_ec = 0x7ee5e3;
    (**(code **)(*param_1 + 0x1c))();
    iStack_ec = in_ECX + 0x7a0;
    piStack_f0 = param_1;
    iStack_f4 = 0x7ee5f0;
    Obj_CallVirt1CArg8();
    iStack_f4 = in_ECX + 0x7a8;
    piStack_f8 = param_1;
    uStack_fc = 0x7ee5fd;
    Obj_CallVirt1CArg8();
    iStack_ec = 4;
    piStack_f0 = (int *)(in_ECX + 0x7b0);
    iStack_f4 = 0x7ee612;
    (**(code **)(*param_1 + 0x1c))();
    iStack_f4 = 4;
    piStack_f8 = (int *)(in_ECX + 0x7b4);
    uStack_fc = 0x7ee624;
    (**(code **)(*param_1 + 0x1c))();
    uStack_fc = 4;
    iStack_100 = in_ECX + 0x7b8;
    uStack_104 = 0x7ee636;
    (**(code **)(*param_1 + 0x1c))();
    uStack_104 = 0xc;
    iStack_108 = in_ECX + 0x7bc;
    uStack_10c = 0x7ee648;
    (**(code **)(*param_1 + 0x1c))();
    uStack_10c = 0x10;
    iStack_110 = in_ECX + 2000;
    uStack_114 = 0x7ee65a;
    (**(code **)(*param_1 + 0x1c))();
    uStack_114 = 4;
    iStack_118 = in_ECX + 0x7e0;
    uStack_11c = 0x7ee66c;
    (**(code **)(*param_1 + 0x1c))();
    uStack_11c = 8;
    iStack_120 = in_ECX + 0x798;
    uStack_124 = 0x7ee67e;
    (**(code **)(*param_1 + 0x1c))();
    uStack_124 = 8;
    iStack_128 = in_ECX + 0x7f0;
    uStack_12c = 0x7ee690;
    (**(code **)(*param_1 + 0x1c))();
    iVar8 = 0;
    do {
      iStack_130 = *(int *)(in_ECX + 0x7f8) + iVar8;
      uStack_12c = 4;
      iStack_134 = 0x7ee6a6;
      (**(code **)(*param_1 + 0x1c))();
      iVar8 = iVar8 + 4;
    } while (iVar8 < 0x20);
    uStack_12c = 4;
    iStack_130 = in_ECX + 0x7e4;
    iStack_134 = 0x7ee6c0;
    (**(code **)(*param_1 + 0x1c))();
    iStack_134 = in_ECX + 0x7e8;
    piStack_138 = param_1;
    uStack_13c = 0x7ee6cd;
    IntArray_Serialize();
    iStack_134 = 8;
    piStack_138 = (int *)(in_ECX + 0x788);
    uStack_13c = 0x7ee6e2;
    (**(code **)(*param_1 + 0x1c))();
    uStack_13c = 8;
    iStack_140 = in_ECX + 0x790;
    iStack_144 = 0x7ee6f4;
    (**(code **)(*param_1 + 0x1c))();
    iStack_144 = 8;
    iStack_148 = in_ECX + 0x550;
    iStack_14c = 0x7ee706;
    (**(code **)(*param_1 + 0x1c))();
    iStack_14c = iStack_90;
    piStack_150 = param_1;
    iStack_154 = 0x7ee71a;
    Stream_WriteLengthPrefixed();
    iStack_14c = in_ECX + 0x8a0;
    piStack_150 = param_1;
    iStack_154 = 0x7ee727;
    IntArray_Serialize();
    iStack_154 = in_ECX + 0x8b0;
    piStack_158 = param_1;
    iStack_15c = 0x7ee734;
    IntArray_Serialize();
    iStack_14c = 4;
    piStack_150 = (int *)(in_ECX + 0x8c8);
    iStack_154 = 0x7ee749;
    (**(code **)(*param_1 + 0x1c))();
    iStack_154 = 4;
    piStack_158 = (int *)(in_ECX + 0x8cc);
    iStack_15c = 0x7ee75b;
    (**(code **)(*param_1 + 0x1c))();
    iStack_15c = 4;
    puStack_160 = (undefined4 *)(in_ECX + 0x8d0);
    uStack_164 = 0x7ee76d;
    (**(code **)(*param_1 + 0x1c))();
    uStack_164 = 4;
    aiStack_170[2] = in_ECX + 0x8d4;
    aiStack_170[1] = 0x7ee77f;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_170[0] = in_ECX + 0x8f8;
    aiStack_170[1] = 4;
    iStack_174 = 0x7ee791;
    (**(code **)(*param_1 + 0x1c))();
    iStack_174 = in_ECX + 0x8a8;
    piStack_178 = param_1;
    iStack_17c = 0x7ee79e;
    IntArray_Serialize();
    iStack_17c = in_ECX + 0x8b8;
    piStack_180 = param_1;
    iStack_184 = 0x7ee7ab;
    IntArray_Serialize();
    iStack_174 = 4;
    piStack_178 = (int *)(in_ECX + 0x8d8);
    iStack_17c = 0x7ee7c0;
    (**(code **)(*param_1 + 0x1c))();
    iStack_17c = 4;
    piStack_180 = (int *)(in_ECX + 0x8dc);
    iStack_184 = 0x7ee7d2;
    (**(code **)(*param_1 + 0x1c))();
    iStack_184 = 4;
    iStack_188 = in_ECX + 0x8e0;
    uStack_18c = 0x7ee7e4;
    (**(code **)(*param_1 + 0x1c))();
    uStack_18c = 4;
    iStack_190 = in_ECX + 0x8e4;
    uStack_194 = 0x7ee7f6;
    (**(code **)(*param_1 + 0x1c))();
    uStack_194 = 4;
    iStack_198 = in_ECX + 0x8e8;
    _uStack_19c = 0x7ee808;
    (**(code **)(*param_1 + 0x1c))();
    _uStack_19c = 4;
    iStack_1a0 = in_ECX + 0x8ec;
    uStack_1a4 = 0x7ee81a;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1a4 = 4;
    iStack_1a8 = in_ECX + 0x8f0;
    uStack_1ac = 0x7ee82c;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1ac = 4;
    iStack_1b0 = in_ECX + 0x8f4;
    iStack_1b4 = 0x7ee83e;
    (**(code **)(*param_1 + 0x1c))();
    iStack_1b4 = 4;
    pbStack_1b8 = (bool *)(in_ECX + 0x904);
    iStack_1bc = 0x7ee850;
    (**(code **)(*param_1 + 0x1c))();
    iStack_1bc = 4;
    piStack_1c0 = (int *)(in_ECX + 0x908);
    uStack_1c4 = 0x7ee862;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1c4 = 4;
    piStack_1c8 = (int *)(in_ECX + 0x90c);
    uStack_1cc = 0x7ee874;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1cc = 4;
    piStack_1d0 = (int *)(in_ECX + 0x910);
    uStack_1d4 = 0x7ee886;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1d4 = 4;
    ppuStack_1d8 = (undefined4 **)(in_ECX + 0x914);
    uStack_1dc = 0x7ee898;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1dc = 4;
    piStack_1e0 = (int *)(in_ECX + 0x918);
    uStack_1e4 = 0x7ee8aa;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1e4 = 4;
    piStack_1e8 = (int *)(in_ECX + 0x91c);
    uStack_1ec = 0x7ee8bc;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1ec = 4;
    iStack_1f0 = in_ECX + 0x920;
    uStack_1f4 = 0x7ee8ce;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1f4 = 4;
    iStack_1f8 = in_ECX + 0x924;
    uStack_1fc = 0x7ee8e0;
    (**(code **)(*param_1 + 0x1c))();
    uStack_1fc = 4;
    iStack_200 = in_ECX + 0x928;
    uStack_204 = 0x7ee8f2;
    (**(code **)(*param_1 + 0x1c))();
    uStack_204 = 4;
    iStack_208 = in_ECX + 0x92c;
    uStack_20c = 0x7ee904;
    (**(code **)(*param_1 + 0x1c))();
    uStack_20c = 4;
    iStack_210 = in_ECX + 0x930;
    uStack_214 = 0x7ee916;
    (**(code **)(*param_1 + 0x1c))();
    uStack_214 = 4;
    iStack_218 = in_ECX + 0x934;
    uStack_21c = 0x7ee928;
    (**(code **)(*param_1 + 0x1c))();
    piStack_220 = (int *)(in_ECX + 0x938);
    uStack_21c = 4;
    uStack_224 = 0x7ee93a;
    (**(code **)(*param_1 + 0x1c))();
    uStack_224 = 4;
    ppiStack_228 = (int **)(in_ECX + 0x93c);
    uStack_22c = 0x7ee94c;
    (**(code **)(*param_1 + 0x1c))();
    uStack_22c = 4;
    puStack_230 = (undefined4 *)(in_ECX + 0x940);
    uStack_234 = 0x7ee95e;
    (**(code **)(*param_1 + 0x1c))();
    uStack_234 = 4;
    iStack_238 = in_ECX + 0x944;
    uStack_23c = 0x7ee970;
    (**(code **)(*param_1 + 0x1c))();
    uStack_23c = 4;
    iStack_240 = in_ECX + 0x948;
    uStack_244 = 0x7ee982;
    (**(code **)(*param_1 + 0x1c))();
    uStack_244 = 4;
    iStack_248 = in_ECX + 0x94c;
    uStack_24c = 0x7ee994;
    (**(code **)(*param_1 + 0x1c))();
    uStack_24c = 4;
    iStack_250 = in_ECX + 0x950;
    uStack_254 = 0x7ee9a6;
    (**(code **)(*param_1 + 0x1c))();
    uStack_254 = 4;
    iStack_258 = in_ECX + 0x954;
    uStack_25c = 0x7ee9b8;
    (**(code **)(*param_1 + 0x1c))();
    uStack_25c = 4;
    iStack_260 = in_ECX + 0x958;
    uStack_264 = 0x7ee9ca;
    (**(code **)(*param_1 + 0x1c))();
    uStack_264 = 4;
    iStack_268 = in_ECX + 0x95c;
    uStack_26c = 0x7ee9dc;
    (**(code **)(*param_1 + 0x1c))();
    uStack_26c = 4;
    iStack_270 = in_ECX + 0x960;
    uStack_274 = 0x7ee9ee;
    (**(code **)(*param_1 + 0x1c))();
    uStack_274 = 4;
    iStack_278 = in_ECX + 0x974;
    uStack_27c = 0x7eea00;
    (**(code **)(*param_1 + 0x1c))();
    uStack_27c = 4;
    iStack_280 = in_ECX + 0x978;
    uStack_284 = 0x7eea12;
    (**(code **)(*param_1 + 0x1c))();
    uStack_284 = 4;
    iStack_288 = in_ECX + 0x964;
    uStack_28c = 0x7eea24;
    (**(code **)(*param_1 + 0x1c))();
    uStack_28c = 4;
    iStack_290 = in_ECX + 0x968;
    uStack_294 = 0x7eea36;
    (**(code **)(*param_1 + 0x1c))();
    uStack_294 = 4;
    iStack_298 = in_ECX + 0x96c;
    uStack_29c = 0x7eea48;
    (**(code **)(*param_1 + 0x1c))();
    uStack_29c = 4;
    iStack_2a0 = in_ECX + 0x970;
    uStack_2a4 = 0x7eea5a;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2a4 = 4;
    iStack_2a8 = in_ECX + 0x8fc;
    uStack_2ac = 0x7eea6c;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2ac = 4;
    iStack_2b0 = in_ECX + 0x900;
    iStack_2b4 = 0x7eea7e;
    (**(code **)(*param_1 + 0x1c))();
    iStack_2b4 = in_ECX + 0x8c0;
    piStack_2b8 = param_1;
    uStack_2bc = 0x7eea8b;
    IntArray_Serialize();
    iStack_2b4 = 4;
    piStack_2b8 = (int *)(in_ECX + 0x97c);
    uStack_2bc = 0x7eeaa0;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2bc = 4;
    iStack_2c0 = in_ECX + 0x980;
    uStack_2c4 = 0x7eeab2;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2c4 = 4;
    iStack_2c8 = in_ECX + 0x984;
    iStack_2cc = 0x7eeac4;
    (**(code **)(*param_1 + 0x1c))();
    iStack_2cc = in_ECX + 0x988;
    piStack_2d0 = param_1;
    iStack_2d4 = 0x7eead1;
    IntArray_Serialize();
    iStack_2cc = 8;
    piStack_2d0 = (int *)(in_ECX + 0x800);
    iStack_2d4 = 0x7eeae6;
    (**(code **)(*param_1 + 0x1c))();
    iStack_2d4 = in_ECX + 0x820;
    piStack_2d8 = param_1;
    iStack_2dc = 0x7eeaf3;
    Stream_WritePairArray();
    iStack_2dc = in_ECX + 0x828;
    piStack_2e0 = param_1;
    uStack_2e4 = 0x7eeb00;
    Archive_WriteIntVector();
    iStack_2d4 = 1;
    piStack_2d8 = (int *)(in_ECX + 0x9c8);
    iStack_2dc = 0x7eeb15;
    (**(code **)(*param_1 + 0x1c))();
    iStack_2dc = 8;
    piStack_2e0 = (int *)(in_ECX + 0x880);
    uStack_2e4 = 0x7eeb27;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2e4 = 8;
    iStack_2e8 = in_ECX + 0x888;
    uStack_2ec = 0x7eeb39;
    (**(code **)(*param_1 + 0x1c))();
    uStack_2ec = 8;
    aiStack_300[4] = in_ECX + 0x890;
    aiStack_300[3] = 0x7eeb4b;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_300[3] = 8;
    aiStack_300[2] = in_ECX + 0x898;
    aiStack_300[1] = 0x7eeb5d;
    (**(code **)(*param_1 + 0x1c))();
    aiStack_300[1] = 0x10;
    aiStack_300[0] = in_ECX + 0x4d0;
    uStack_304 = 0x7eeb6f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_304 = 0x10;
    iStack_308 = in_ECX + 0x4e0;
    uStack_30c = 0x7eeb81;
    (**(code **)(*param_1 + 0x1c))();
    uStack_30c = 0xc;
    iStack_310 = in_ECX + 0x340;
    uStack_314 = 0x7eeb93;
    (**(code **)(*param_1 + 0x1c))();
    uStack_314 = 0x10;
    iStack_318 = in_ECX + 0x390;
    uStack_31c = 0x7eeba5;
    (**(code **)(*param_1 + 0x1c))();
    iStack_320 = in_ECX + 0x360;
    uStack_31c = 0xc;
    uStack_324 = 0x7eebb7;
    (**(code **)(*param_1 + 0x1c))();
    uStack_324 = 0x10;
    iStack_328 = in_ECX + 0x370;
    uStack_32c = 0x7eebc9;
    (**(code **)(*param_1 + 0x1c))();
    uStack_32c = 8;
    iStack_330 = in_ECX + 0x380;
    uStack_334 = 0x7eebdb;
    (**(code **)(*param_1 + 0x1c))();
    uStack_334 = 0x10;
    iStack_338 = in_ECX + 0x350;
    uStack_33c = 0x7eebed;
    (**(code **)(*param_1 + 0x1c))();
    uStack_33c = 0xc;
    iStack_340 = in_ECX + 0x3a0;
    iStack_344 = 0x7eebff;
    (**(code **)(*param_1 + 0x1c))();
    iStack_344 = 4;
    piStack_348 = (int *)(in_ECX + 0x3d8);
    uStack_34c = 0x7eec11;
    (**(code **)(*param_1 + 0x1c))();
    uStack_34c = 0x10;
    piStack_350 = (int *)(in_ECX + 0x3b0);
    uStack_354 = 0x7eec23;
    (**(code **)(*param_1 + 0x1c))();
    uStack_354 = 0x10;
    iStack_358 = in_ECX + 0x3c0;
    uStack_35c = 0x7eec35;
    (**(code **)(*param_1 + 0x1c))();
    uStack_35c = 8;
    iStack_360 = in_ECX + 0x3d0;
    uStack_364 = 0x7eec47;
    (**(code **)(*param_1 + 0x1c))();
    uStack_364 = 0xc;
    iStack_368 = in_ECX + 0x3e0;
    uStack_36c = 0x7eec59;
    (**(code **)(*param_1 + 0x1c))();
    uStack_36c = 0x10;
    iStack_370 = in_ECX + 0x430;
    uStack_374 = 0x7eec6b;
    (**(code **)(*param_1 + 0x1c))();
    uStack_374 = 0x10;
    iStack_378 = in_ECX + 0x3f0;
    iStack_37c = 0x7eec7d;
    (**(code **)(*param_1 + 0x1c))();
    iStack_37c = 0xc;
    piStack_380 = (int *)(in_ECX + 0x440);
    uStack_384 = 0x7eec8f;
    (**(code **)(*param_1 + 0x1c))();
    uStack_384 = 4;
    iStack_388 = in_ECX + 0x478;
    uStack_38c = 0x7eeca1;
    (**(code **)(*param_1 + 0x1c))();
    uStack_38c = 0x10;
    iStack_390 = in_ECX + 0x450;
    uStack_394 = 0x7eecb3;
    (**(code **)(*param_1 + 0x1c))();
    uStack_394 = 0x10;
    iStack_398 = in_ECX + 0x460;
    uStack_39c = 0x7eecc5;
    (**(code **)(*param_1 + 0x1c))();
    uStack_39c = 8;
    iStack_3a0 = in_ECX + 0x470;
    uStack_3a4 = 0x7eecd7;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3a4 = 4;
    iStack_3a8 = in_ECX + 0x338;
    uStack_3ac = 0x7eece9;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3ac = 8;
    iStack_3b0 = in_ECX + 0x490;
    uStack_3b4 = 0x7eecfb;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3b4 = 8;
    iStack_3b8 = in_ECX + 0x990;
    iStack_3bc = 0x7eed0d;
    (**(code **)(*param_1 + 0x1c))();
    iVar8 = in_ECX + 0x9b0;
    iVar7 = 5;
    do {
      iStack_3bc = 4;
      piStack_3c0 = (int *)(iVar8 + -0x14);
      iStack_3c4 = 0x7eed27;
      (**(code **)(*param_1 + 0x1c))();
      piStack_3c0 = param_1;
      iStack_3c4 = 0x7eed2e;
      iStack_3bc = iVar8;
      Archive_WriteWString();
      iVar8 = iVar8 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    iStack_3bc = 4;
    piStack_3c0 = (int *)(in_ECX + 0x6b8);
    iStack_3c4 = 0x7eed4b;
    (**(code **)(*param_1 + 0x1c))();
    iVar8 = iStack_308;
    iStack_3c4 = iStack_308;
    piStack_3c8 = param_1;
    uStack_3cc = 0x7eed5f;
    Stream_WriteLengthPrefixed();
    iStack_3c4 = iVar8;
    piStack_3c8 = param_1;
    uStack_3cc = 0x7eed6c;
    Stream_WriteLengthPrefixed();
    iStack_3c4 = 1;
    piStack_3c8 = (int *)(in_ECX + 0x73c);
    uStack_3cc = 0x7eed7e;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3cc = 1;
    iStack_3d0 = in_ECX + 0x73d;
    uStack_3d4 = 0x7eed90;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3d4 = 1;
    iStack_3d8 = in_ECX + 0x73e;
    iStack_3dc = 0x7eeda2;
    (**(code **)(*param_1 + 0x1c))();
    iStack_3dc = 1;
    iStack_3e0 = in_ECX + 0x73f;
    uStack_3e4 = 0x7eedb4;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3e4 = 4;
    iStack_3e8 = in_ECX + 0x740;
    uStack_3ec = 0x7eedc6;
    (**(code **)(*param_1 + 0x1c))();
    uStack_3ec = 8;
    iStack_3f0 = in_ECX + 0x808;
    uStack_3f4 = 0x7eedd8;
    (**(code **)(*param_1 + 0x1c))();
  }
  ExceptionList = local_c;
  return;
}



// 007eee00  Tree_InitSentinelB

/* AI name (med): allocates sentinel node, sets self links */

void Tree_InitSentinelB(void)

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



// 007eee70  Tree_InitHeadNode_5

/* AI name (med): Allocates tree head sentinel, flag at +0x15 */

void Tree_InitHeadNode_5(void)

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



// 007eeea0  Tree_InitHeadNode_6

/* AI name (med): Allocates tree head sentinel, flag at +0x21 */

void Tree_InitHeadNode_6(void)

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



// 007eef10  Tree_LowerBoundIntKey

/* AI name (med): tree lower-bound by int key */

void Tree_LowerBoundIntKey(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  piVar3 = param_2;
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar2 = true;
  if (*(char *)((int)puVar5[1] + 0x21) == '\0') {
    puVar4 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar4;
      bVar2 = *param_2 < (int)puVar5[4];
      if (bVar2) {
        puVar4 = (undefined4 *)*puVar5;
      }
      else {
        puVar4 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar4 + 0x21) == '\0');
  }
  param_2 = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,piVar3);
      uVar1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    Tree_IteratorDecrement();
  }
  if (param_2[4] < *piVar3) {
    puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar2,puVar5,piVar3);
    *param_1 = *puVar5;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// 007eefd0  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e59c09;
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
          RBTree_RotateSubtree(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        Tree_RotateNode_6(*(undefined4 *)(piVar7[1] + 4));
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
          Tree_RotateNode_6(piVar2);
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



// 007ef1c0  Map_FindIntKey

/* AI name (med): tree lookup by int key, returns iterator */

void Map_FindIntKey(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  piVar3 = param_2;
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar2 = true;
  if (*(char *)((int)puVar5[1] + 0x21) == '\0') {
    puVar4 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar4;
      bVar2 = *param_2 < (int)puVar5[4];
      if (bVar2) {
        puVar4 = (undefined4 *)*puVar5;
      }
      else {
        puVar4 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar4 + 0x21) == '\0');
  }
  param_2 = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,piVar3);
      uVar1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    Tree_DecrementIteratorB();
  }
  if (param_2[4] < *piVar3) {
    puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar2,puVar5,piVar3);
    *param_1 = *puVar5;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// 007ef280  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x007ef38b) */
/* WARNING: Removing unreachable block (ram,0x007ef39c) */
/* WARNING: Removing unreachable block (ram,0x007ef3a5) */
/* WARNING: Removing unreachable block (ram,0x007ef3a8) */
/* WARNING: Removing unreachable block (ram,0x007ef398) */
/* WARNING: Removing unreachable block (ram,0x007ef3b6) */
/* WARNING: Removing unreachable block (ram,0x007ef3c3) */
/* WARNING: Removing unreachable block (ram,0x007ef3ce) */
/* WARNING: Removing unreachable block (ram,0x007ef3ca) */
/* WARNING: Removing unreachable block (ram,0x007ef3be) */
/* WARNING: Removing unreachable block (ram,0x007ef3d1) */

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
  puStack_8 = &LAB_00e59c39;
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
  Tree_AdvancePrevNonSentinel(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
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
      piVar3 = (int *)Tree_SkipToNonSentinelB(piVar7);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      uVar4 = Tree_SkipForwardB(piVar7);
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
            RBTree_RotateSubtree(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) == '\x01') && (*(char *)(piVar5[2] + 0x14) == '\x01'))
            goto LAB_007ef4a4;
            if (*(char *)(piVar5[2] + 0x14) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              Tree_RotateNode_6(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 5) = (char)piVar3[5];
            *(undefined1 *)(piVar3 + 5) = 1;
            *(undefined1 *)(piVar5[2] + 0x14) = 1;
            RBTree_RotateSubtree(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar3 + 5) = 0;
            Tree_RotateNode_6(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) != '\x01') || (*(char *)(*piVar5 + 0x14) != '\x01')) {
              if (*(char *)(*piVar5 + 0x14) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                RBTree_RotateSubtree(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 5) = (char)piVar3[5];
              *(undefined1 *)(piVar3 + 5) = 1;
              *(undefined1 *)(*piVar5 + 0x14) = 1;
              Tree_RotateNode_6(piVar3);
              break;
            }
LAB_007ef4a4:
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
    Mem_FreeOrRelease(param_2,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(param_2[3] + -4,DAT_011e86d8);
}



// 007ef560  TreeNode_DestroyRecursive

/* AI name (med): recurses children, releases refcount, frees node */

void TreeNode_DestroyRecursive(int param_1)

{
  LONG LVar1;
  
  if (*(char *)(param_1 + 0x15) != '\0') {
    return;
  }
  TreeNode_DestroyRecursive(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0xc) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(param_1 + 0xc) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(param_1 + 0xc) + -4,DAT_011e86d8);
    }
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(param_1,DAT_011e86d8);
}



// 007ef5d0  Vector16_CopyAssign

/* AI name (med): Copy-assigns 0x10-byte records, reallocating storage */

void Vector16_CopyAssign(int *param_1)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  
  if (in_ECX != param_1) {
    uVar1 = param_1[1];
    if ((int)uVar1 < 1) {
      if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
      }
    }
    else {
      iVar2 = *param_1;
      if (uVar1 != in_ECX[1]) {
        if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
        }
        in_ECX[1] = uVar1;
        pvVar3 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar1 * 0x10),&DAT_011e86e0);
        if (pvVar3 == (void *)0x0) {
          pvVar3 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar3,0x10,uVar1,(_func_void_ptr_void_ptr *)&LAB_007eb750);
        }
        *in_ECX = (int)pvVar3;
      }
      iVar6 = 0;
      if (0 < in_ECX[1]) {
        iVar5 = 0;
        do {
          puVar4 = (undefined4 *)(*in_ECX + iVar5);
          *puVar4 = *(undefined4 *)(iVar5 + iVar2);
          puVar4[2] = *(undefined4 *)(iVar5 + 8 + iVar2);
          iVar6 = iVar6 + 1;
          puVar4[3] = *(undefined4 *)(iVar5 + 0xc + iVar2);
          iVar5 = iVar5 + 0x10;
        } while (iVar6 < in_ECX[1]);
      }
    }
  }
  return;
}



// 007ef730  Map_FindInsertPosInt

/* AI guess (low): Map_InsertUnique - tree insert/find with key length checks
   AI name (med): tree insert/find with int key ordering checks */

undefined4 * Map_FindInsertPosInt(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    if (*param_3 < param_2[4]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(int *)(piVar1[2] + 0x10) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    iVar2 = *param_3;
    iVar3 = param_2[4];
    iVar4 = iVar3 - iVar2;
    if (iVar2 < iVar3) {
      Tree_IteratorDecrement();
      if (param_2[4] < iVar2) {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      iVar3 = param_2[4];
      iVar4 = iVar3 - iVar2;
    }
    if (SBORROW4(iVar3,iVar2) != iVar4 < 0) {
      TreeIter_Decrement();
      if ((param_2 == *(int **)(in_ECX + 4)) || (iVar2 < param_2[4])) {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar5 = (undefined4 *)Tree_LowerBoundIntKey(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// 007ef8a0  Map_FindInsertPosition2

/* AI name (med): tree lookup with key comparisons, returns position */

undefined4 * Map_FindInsertPosition2(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    if (*param_3 < param_2[4]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(int *)(piVar1[2] + 0x10) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    iVar2 = *param_3;
    iVar3 = param_2[4];
    iVar4 = iVar3 - iVar2;
    if (iVar2 < iVar3) {
      Tree_DecrementIteratorB();
      if (param_2[4] < iVar2) {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      iVar3 = param_2[4];
      iVar4 = iVar3 - iVar2;
    }
    if (SBORROW4(iVar3,iVar2) != iVar4 < 0) {
      Tree_IncrementIter();
      if ((param_2 == *(int **)(in_ECX + 4)) || (iVar2 < param_2[4])) {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar5 = (undefined4 *)Map_FindIntKey(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// 007efa10  Map_LowerBoundWString

/* AI name (med): map lower bound search on wide string keys */

void Map_LowerBoundWString(undefined4 *param_1,undefined4 *param_2)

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
LAB_007efa66:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_007efa6b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_007efa66;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_007efa6b:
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
    Tree_IteratorDecrementC();
  }
  puVar7 = param_2;
  cVar2 = Ustr_IsLess_Alt(puVar5 + 3,param_2);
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



// 007efb20  List_ClearNodesC

/* AI name (med): Destroys nodes via FUN_007ef560, resets sentinel */

void List_ClearNodesC(void)

{
  int in_ECX;
  
  TreeNode_DestroyRecursive(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 007efc60  Tree_DestroyHead

/* AI name (med): destroys head, frees */

void Tree_DestroyHead(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Tree_EraseRange2(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 007efca0  Tree_ClearAndFreeBuffer

/* AI guess (low): Dtor_ReleaseBufferAt4C - Calls helper then frees buffer at offset 4
   AI name (med): erases tree range then frees buffer */

void Tree_ClearAndFreeBuffer(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Tree_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 007efce0  Map_InitSentinelC

/* AI name (med): allocates tree sentinel node */

void Map_InitSentinelC(void)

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



// 007efd10  Map_FindOrInsertPtr

/* AI name (med): Tree lookup returning value slot for key */

undefined4 * Map_FindOrInsertPtr(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  int local_10 [2];
  undefined4 local_8;
  undefined4 local_4;
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x21) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((int)puVar1[4] < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < (int)puVar4[4])) {
    local_10[0] = *param_1;
    local_8 = 0;
    local_4 = 0;
    piVar3 = (int *)Map_FindInsertPosInt(&param_1,puVar4,local_10);
    return (undefined4 *)(*piVar3 + 0x18);
  }
  return puVar4 + 6;
}



// 007efd90  Node_InitSentinel_007efd90

/* AI name (med): sets up sentinel node with flag */

void Node_InitSentinel_007efd90(void)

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



// 007efdc0  Map_FindOrInsertIntKey

/* AI name (med): Finds int-keyed map node, inserts if missing */

undefined4 * Map_FindOrInsertIntKey(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  int local_10 [2];
  undefined4 local_8;
  undefined4 local_4;
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x21) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((int)puVar1[4] < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < (int)puVar4[4])) {
    local_10[0] = *param_1;
    local_8 = 0;
    local_4 = 0;
    piVar3 = (int *)Map_FindInsertPosition2(&param_1,puVar4,local_10);
    return (undefined4 *)(*piVar3 + 0x18);
  }
  return puVar4 + 6;
}



// 007efe40  Map_InsertWString

/* AI guess (low): Map_InsertWString - map insert or emplace on wide string key
   AI name (med): map insert on wide-string key */

undefined4 * Map_InsertWString(undefined4 *param_1,int *param_2,undefined4 param_3)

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
    cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = Ustr_IsLess_Alt(iVar2 + 0xc,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      Tree_IteratorDecrementC();
      cVar3 = Ustr_IsLess_Alt(param_2 + 3,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = Ustr_IsLess_Alt(param_2 + 3,param_3);
    if (cVar3 != '\0') {
      Tree_AdvancePrevNonSentinel();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_007effbb;
      }
      if (*(char *)(param_2[2] + 0x15) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_007effbb:
  puVar4 = (undefined4 *)Map_LowerBoundWString(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 007effe0  Tree_EraseNode

/* AI name (med): erases tree node and rebalances */

void Tree_EraseNode(undefined4 *param_1,int *param_2,int *param_3)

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
    TreeNode_DestroyRecursive(piVar6[1]);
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



// 007f00a0  Map_FindOrInsertWStr

/* AI name (med): map find-or-insert keyed by wide string compare */

int Map_FindOrInsertWStr(int *param_1)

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
  puStack_8 = &LAB_00e59c68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = Tree_FindWideNameLowerBound(param_1);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar7 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*piVar5;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_007f0106:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_007f010b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_007f0106;
      puVar3 = puVar3 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_007f010b:
    if (-1 < iVar4) goto LAB_007f0167;
  }
  iVar4 = *piVar5;
  local_14[0] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + -4));
  }
  local_14[1] = 0;
  local_4 = 0;
  piVar5 = (int *)Map_InsertWString(&param_1,iVar2,local_14);
  iVar2 = *piVar5;
  if (iVar4 != 0) {
    LVar6 = InterlockedDecrement((LONG *)(iVar4 + -4));
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_007f0167:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// 007f01c0  sr::BipedModel::vf01

/* WARNING: Removing unreachable block (ram,0x007f0ece) */

void sr::BipedModel::vf01(int *param_1,uint *param_2,int param_3)

{
  float fVar1;
  void *pvVar2;
  undefined *puVar3;
  uint *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int *piVar7;
  LONG LVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  int in_ECX;
  int iVar14;
  int unaff_EBX;
  int iVar15;
  int iVar16;
  uint *unaff_retaddr;
  undefined4 uStack_40c;
  int iStack_408;
  undefined4 uStack_404;
  int iStack_400;
  undefined4 uStack_3fc;
  int iStack_3f8;
  undefined4 uStack_3f4;
  int iStack_3f0;
  undefined4 uStack_3ec;
  int iStack_3e8;
  undefined4 uStack_3e4;
  int iStack_3e0;
  undefined4 uStack_3dc;
  int iStack_3d8;
  undefined4 uStack_3d4;
  int iStack_3d0;
  undefined4 uStack_3cc;
  int iStack_3c8;
  undefined4 uStack_3c4;
  int iStack_3c0;
  undefined4 uStack_3bc;
  int iStack_3b8;
  undefined4 uStack_3b4;
  int iStack_3b0;
  undefined4 uStack_3ac;
  int iStack_3a8;
  undefined4 uStack_3a4;
  int iStack_3a0;
  undefined4 uStack_39c;
  int iStack_378;
  undefined **ppuStack_294;
  int iStack_290;
  undefined4 uStack_28c;
  int iStack_288;
  undefined4 uStack_284;
  int *piStack_280;
  undefined4 uStack_27c;
  undefined **ppuStack_278;
  undefined **ppuStack_274;
  undefined4 *puStack_270;
  undefined4 uStack_26c;
  int iStack_268;
  undefined4 uStack_264;
  int iStack_260;
  int iStack_25c;
  int iStack_258;
  undefined4 uStack_254;
  int iStack_250;
  undefined *puStack_24c;
  undefined **ppuStack_230;
  undefined **ppuStack_22c;
  int *piStack_228;
  int *piStack_224;
  int *piStack_220;
  undefined *puStack_21c;
  int iStack_218;
  undefined *puStack_214;
  int *piStack_210;
  int iStack_20c;
  uint *puStack_208;
  int iStack_204;
  undefined *puStack_200;
  undefined4 uStack_1fc;
  int iStack_1f8;
  int *piStack_1f4;
  int iStack_1f0;
  undefined4 uStack_1ec;
  uint *puStack_1e8;
  undefined4 uStack_1e4;
  undefined *puStack_1e0;
  undefined *puStack_1dc;
  uint *puStack_1d8;
  int iStack_1d4;
  int iStack_1d0;
  int iStack_1cc;
  int *piStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  int iStack_1b8;
  int iStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  int iStack_1a8;
  undefined4 uStack_1a4;
  int iStack_1a0;
  undefined *puStack_19c;
  int iStack_198;
  undefined4 uStack_194;
  undefined *puStack_190;
  undefined4 uStack_18c;
  int iStack_188;
  undefined4 uStack_184;
  int iStack_180;
  int iStack_17c;
  int iStack_178;
  undefined **ppuStack_174;
  int *piStack_170;
  int iStack_16c;
  int *piStack_168;
  int iStack_164;
  int *piStack_160;
  int iStack_15c;
  int iStack_158;
  undefined4 uStack_154;
  int *piStack_150;
  int iStack_11c;
  int iStack_114;
  undefined4 uStack_104;
  char cStack_101;
  uint *puStack_100;
  int iStack_fc;
  int iStack_ec;
  uint *puStack_e0;
  undefined4 *puStack_a0;
  undefined4 *puStack_90;
  undefined **appuStack_88 [4];
  undefined **appuStack_78 [6];
  undefined **appuStack_60 [5];
  undefined **appuStack_4c [3];
  uint *puStack_40;
  undefined **appuStack_28 [4];
  undefined **ppuStack_18;
  undefined4 uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e59ca6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Table_FindIndexBinary();
  ObjectModel::vf01();
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_1 + 0x18))();
    iVar15 = 3;
    do {
      (**(code **)(*param_1 + 0x18))();
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
    (**(code **)(*param_1 + 0x18))();
    iVar15 = 3;
    do {
      (**(code **)(*param_1 + 0x18))();
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
    (**(code **)(*param_1 + 0x18))();
    iVar15 = in_ECX + 0x524;
    iVar16 = 3;
    do {
      uStack_154 = 0x7f02bd;
      piStack_150 = (int *)iVar15;
      (**(code **)(*param_1 + 0x18))();
      iVar15 = iVar15 + 4;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
    piStack_150 = (int *)(in_ECX + 0x530);
    uStack_154 = 0x7f02d7;
    (**(code **)(*param_1 + 0x18))();
    iVar15 = in_ECX + 0x538;
    iVar16 = 3;
    do {
      uStack_154 = 4;
      iStack_15c = 0x7f02ee;
      iStack_158 = iVar15;
      (**(code **)(*param_1 + 0x18))();
      iVar15 = iVar15 + 4;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
    uStack_154 = 4;
    iStack_158 = in_ECX + 0x4f4;
    iStack_15c = 0x7f0308;
    (**(code **)(*param_1 + 0x18))();
    iStack_15c = 4;
    piStack_160 = (int *)(in_ECX + 0x508);
    iStack_164 = 0x7f031a;
    (**(code **)(*param_1 + 0x18))();
    iStack_164 = 4;
    piStack_168 = (int *)(in_ECX + 0x520);
    iStack_16c = 0x7f032c;
    (**(code **)(*param_1 + 0x18))();
    iStack_16c = 4;
    piStack_170 = (int *)(in_ECX + 0x534);
    ppuStack_174 = (undefined **)0x7f033e;
    (**(code **)(*param_1 + 0x18))();
    ppuStack_174 = (undefined **)0x4;
    iStack_178 = in_ECX + 0x544;
    iStack_17c = 0x7f0350;
    (**(code **)(*param_1 + 0x18))();
    if (0x1ffffff < (*puStack_40 & 0xfff00000)) {
      iStack_17c = 4;
      iStack_180 = in_ECX + 0x548;
      uStack_184 = 0x7f0377;
      (**(code **)(*param_1 + 0x18))();
    }
    iStack_17c = 4;
    iStack_180 = in_ECX + 0x568;
    uStack_184 = 0x7f0389;
    (**(code **)(*param_1 + 0x18))();
    uStack_184 = 4;
    iStack_188 = in_ECX + 0x56c;
    uStack_18c = 0x7f039b;
    (**(code **)(*param_1 + 0x18))();
    uStack_18c = 4;
    puStack_190 = (undefined *)(in_ECX + 0x570);
    uStack_194 = 0x7f03ad;
    (**(code **)(*param_1 + 0x18))();
    uStack_194 = 4;
    iStack_198 = in_ECX + 0x574;
    puStack_19c = (undefined *)0x7f03bf;
    (**(code **)(*param_1 + 0x18))();
    puStack_19c = (undefined *)0x4;
    iStack_1a0 = in_ECX + 0x578;
    uStack_1a4 = 0x7f03d1;
    (**(code **)(*param_1 + 0x18))();
    uStack_1a4 = 4;
    iStack_1a8 = in_ECX + 0x57c;
    uStack_1ac = 0x7f03e3;
    (**(code **)(*param_1 + 0x18))();
    uStack_1ac = 4;
    iStack_1b0 = in_ECX + 0x55c;
    iStack_1b4 = 0x7f03f5;
    (**(code **)(*param_1 + 0x18))();
    iStack_1b4 = 4;
    iStack_1b8 = in_ECX + 0x560;
    iStack_1bc = 0x7f0407;
    (**(code **)(*param_1 + 0x18))();
    iStack_1bc = 4;
    iStack_1c0 = in_ECX + 0x564;
    iStack_1c4 = 0x7f0419;
    (**(code **)(*param_1 + 0x18))();
    iStack_1c4 = 4;
    piStack_1c8 = (int *)(in_ECX + 0x580);
    iStack_1cc = 0x7f042b;
    (**(code **)(*param_1 + 0x18))();
    iStack_1cc = 8;
    iStack_1d0 = in_ECX + 0x628;
    iStack_1d4 = 0x7f043d;
    (**(code **)(*param_1 + 0x18))();
    iStack_1d4 = 8;
    puStack_1d8 = (uint *)((int)register0x00000010 + -0x128);
    puStack_1dc = (undefined *)0x7f0460;
    (**(code **)(*param_1 + 0x18))();
    puStack_1dc = (undefined *)0x8;
    puStack_1e0 = (undefined *)(in_ECX + 0x630);
    uStack_1e4 = (int *)0x7f0472;
    (**(code **)(*param_1 + 0x18))();
    uStack_1e4 = (int *)0x4;
    puStack_1e8 = (uint *)(in_ECX + 0x5a4);
    uStack_1ec = (int *)0x7f0484;
    (**(code **)(*param_1 + 0x18))();
    uStack_1ec = (int *)0x4;
    iStack_1f0 = in_ECX + 0x5a8;
    piStack_1f4 = (int *)0x7f0496;
    (**(code **)(*param_1 + 0x18))();
    if (0x1cfffff < (*puStack_40 & 0xfff00000)) {
      piStack_1f4 = (int *)0x4;
      iStack_1f8 = in_ECX + 0x5ac;
      uStack_1fc = 0x7f04b6;
      (**(code **)(*param_1 + 0x18))();
    }
    piStack_1f4 = (int *)0x4;
    iStack_1f8 = in_ECX + 0x5b0;
    uStack_1fc = 0x7f04c8;
    (**(code **)(*param_1 + 0x18))();
    uStack_1fc = 4;
    puStack_200 = (undefined *)(in_ECX + 0x5b4);
    iStack_204 = 0x7f04da;
    (**(code **)(*param_1 + 0x18))();
    if (0x1afffff < (*puStack_40 & 0xfff00000)) {
      iStack_204 = 8;
      piVar7 = (int *)(in_ECX + 0x5c0);
      iStack_20c = 0x7f04fa;
      puStack_208 = (uint *)piVar7;
      (**(code **)(*param_1 + 0x18))();
      if ((*piVar7 != DAT_01277b08) || (*(int *)(in_ECX + 0x5c4) != DAT_01277b0c)) {
        iStack_204 = DAT_01959de0;
        puStack_208 = (uint *)0x4;
        puStack_214 = (undefined *)0x7f0526;
        piStack_210 = piVar7;
        iVar15 = IO_ConstructStreamAndCall();
        if (iVar15 == 0) {
          *(undefined4 *)(in_ECX + 0x5c8) = 0;
        }
        else {
          *(undefined4 *)(in_ECX + 0x5c8) = *(undefined4 *)(iVar15 + 4);
        }
      }
    }
    iStack_204 = 4;
    puStack_208 = (uint *)(in_ECX + 0x5cc);
    iStack_20c = 0x7f055d;
    (**(code **)(*param_1 + 0x18))();
    iStack_20c = 4;
    piStack_210 = (int *)(in_ECX + 0x5d0);
    puStack_214 = (undefined *)0x7f056f;
    (**(code **)(*param_1 + 0x18))();
    puStack_214 = (undefined *)0x1;
    iStack_218 = (int)&uStack_1e4 + 2;
    puStack_21c = (undefined *)0x7f057f;
    (**(code **)(*param_1 + 0x18))();
    if (uStack_1ec._2_1_ == '\0') {
      *(undefined4 *)(in_ECX + 0x5d4) = 0;
    }
    else {
      puStack_21c = DAT_01941a2c;
      piStack_224 = param_1;
      piStack_228 = (int *)0x7f0593;
      uVar6 = ClassFactory_CreateObject();
      *(undefined4 *)(in_ECX + 0x5d4) = uVar6;
    }
    if (0x14fffff < (*puStack_e0 & 0xfff00000)) {
      puStack_21c = (undefined *)0x1;
      piStack_220 = (int *)((int)&uStack_1ec + 1);
      piStack_224 = (int *)0x7f05cf;
      (**(code **)(*param_1 + 0x18))();
      if (uStack_1ec._1_1_ == '\0') {
        *(undefined4 *)(in_ECX + 0x5d8) = 0;
      }
      else {
        puStack_21c = DAT_01941a2c;
        piStack_224 = param_1;
        piStack_228 = (int *)0x7f05e3;
        uVar6 = ClassFactory_CreateObject();
        *(undefined4 *)(in_ECX + 0x5d8) = uVar6;
      }
    }
    puStack_21c = (undefined *)0x4;
    piStack_220 = &iStack_204;
    piStack_224 = (int *)0x7f0608;
    (**(code **)(*param_1 + 0x18))();
    iVar15 = 0;
    if (0 < iStack_20c) {
      do {
        puStack_1d8 = (uint *)0x0;
        iStack_1d4 = 0;
        piStack_224 = (int *)0x4;
        piStack_228 = &iStack_1a0;
        ppuStack_22c = (undefined **)0x7f0633;
        piVar7 = (int *)(**(code **)(*param_1 + 0x18))();
        ppuStack_22c = (undefined **)0x8;
        ppuStack_230 = &puStack_1e0;
        (**(code **)(*piVar7 + 0x18))();
        piStack_224 = &iStack_17c;
        iStack_17c = iStack_1a0;
        piStack_228 = (int *)0x7f0660;
        piVar7 = (int *)Map_FindOrInsertPtr();
        *piVar7 = (int)puStack_1d8;
        iVar15 = iVar15 + 1;
        piVar7[1] = iStack_1d4;
      } while (iVar15 < iStack_20c);
    }
    piStack_224 = (int *)0x4;
    piStack_228 = &iStack_20c;
    ppuStack_22c = (undefined **)0x7f0686;
    (**(code **)(*param_1 + 0x18))();
    iVar15 = 0;
    if (0 < (int)puStack_214) {
      do {
        puStack_1d8 = (uint *)0x0;
        iStack_1d4 = 0;
        ppuStack_22c = (undefined **)0x4;
        ppuStack_230 = &puStack_190;
        piVar7 = (int *)(**(code **)(*param_1 + 0x18))();
        (**(code **)(*piVar7 + 0x18))();
        ppuStack_22c = &puStack_19c;
        puStack_19c = puStack_190;
        ppuStack_230 = (undefined **)0x7f06de;
        piVar7 = (int *)Map_FindOrInsertPtr();
        *piVar7 = (int)puStack_1d8;
        iVar15 = iVar15 + 1;
        piVar7[1] = iStack_1d4;
      } while (iVar15 < (int)puStack_214);
    }
    ppuStack_22c = (undefined **)0x4;
    ppuStack_230 = &puStack_214;
    (**(code **)(*param_1 + 0x18))();
    iVar15 = 0;
    if (0 < (int)puStack_21c) {
      do {
        puStack_1d8 = (uint *)0x0;
        iStack_1d4 = 0;
        piVar7 = (int *)(**(code **)(*param_1 + 0x18))();
        (**(code **)(*piVar7 + 0x18))();
        iStack_1b4 = iStack_1bc;
        piVar7 = (int *)Map_FindOrInsertIntKey();
        *piVar7 = (int)puStack_1d8;
        iVar15 = iVar15 + 1;
        piVar7[1] = iStack_1d4;
      } while (iVar15 < (int)puStack_21c);
    }
    (**(code **)(*param_1 + 0x18))();
    iVar15 = 0;
    if (0 < (int)piStack_224) {
      do {
        iStack_1d0 = 0;
        iStack_1cc = 0;
        piVar7 = (int *)(**(code **)(*param_1 + 0x18))();
        puStack_24c = (undefined *)0x7f07bd;
        (**(code **)(*piVar7 + 0x18))();
        iStack_1c0 = iStack_1b4;
        piVar7 = (int *)Map_FindOrInsertIntKey();
        *piVar7 = iStack_1d0;
        iVar15 = iVar15 + 1;
        piVar7[1] = iStack_1cc;
      } while (iVar15 < (int)piStack_224);
    }
    if ((undefined *)(*puStack_100 & 0xfff00000) < &DAT_01700000) {
      *(int *)(in_ECX + 0x818) = DAT_01277b08;
      *(int *)(in_ECX + 0x81c) = DAT_01277b0c;
    }
    else {
      (**(code **)(*param_1 + 0x18))();
      puVar5 = puStack_200;
      if (puStack_200 != *(undefined **)(in_ECX + 0x814)) {
        if ((int)puStack_200 < 1) {
                    /* WARNING: Subroutine does not return */
          puStack_24c = &UNK_007f08e0;
          Mem_FreeOrRelease();
        }
        puStack_24c = (undefined *)0x7f084a;
        iVar15 = Mem_AllocWithTlsHeap();
        if (iVar15 == 0) {
          puStack_24c = (undefined *)0x7f0864;
          std::exception::exception((exception *)&ppuStack_174,&PTR_s_bad_allocation_01102b5c,1);
          ppuStack_174 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          puStack_24c = (undefined *)0x7f0881;
          _CxxThrowException(&ppuStack_174,(ThrowInfo *)&DAT_01050758);
        }
        if (*(int *)(in_ECX + 0x810) != 0) {
          puVar3 = *(undefined **)(in_ECX + 0x814);
          if ((int)puVar5 < (int)*(undefined **)(in_ECX + 0x814)) {
            puVar3 = puVar5;
          }
          for (; puVar3 != (undefined *)0x0; puVar3 = puVar3 + -1) {
            *(undefined4 *)(iVar15 + (int)(puVar3 + -1) * 4) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x810) + -4 + (int)puVar3 * 4);
          }
                    /* WARNING: Subroutine does not return */
          puStack_24c = (undefined *)0x7f08c5;
          Mem_FreeOrRelease();
        }
        *(int *)(in_ECX + 0x810) = iVar15;
        *(undefined **)(in_ECX + 0x814) = puVar5;
      }
      iVar15 = 0;
      if (0 < (int)puStack_200) {
        do {
          puStack_24c = (undefined *)0x7f0915;
          (**(code **)(*param_1 + 0x18))();
          iVar15 = iVar15 + 1;
        } while (iVar15 < (int)puStack_200);
      }
      puStack_24c = (undefined *)0x7f0930;
      (**(code **)(*param_1 + 0x18))();
    }
    (**(code **)(*param_1 + 0x18))();
    puStack_24c = (undefined *)0x7f096d;
    (**(code **)(*param_1 + 0x18))();
    puStack_24c = (undefined *)0x4;
    iStack_250 = in_ECX + 0x664;
    uStack_254 = 0x7f097f;
    (**(code **)(*param_1 + 0x18))();
    uStack_254 = 4;
    iStack_258 = in_ECX + 0x668;
    iStack_25c = 0x7f0991;
    (**(code **)(*param_1 + 0x18))();
    iStack_25c = 4;
    iStack_260 = in_ECX + 0x66c;
    uStack_264 = 0x7f09a3;
    (**(code **)(*param_1 + 0x18))();
    uStack_264 = 8;
    iStack_268 = in_ECX + 0x648;
    uStack_26c = 0x7f09b5;
    (**(code **)(*param_1 + 0x18))();
    uStack_26c = 4;
    puStack_270 = &uStack_254;
    ppuStack_274 = (undefined **)0x7f09c5;
    (**(code **)(*param_1 + 0x18))();
    iVar15 = 0;
    if (0 < iStack_25c) {
      do {
        piStack_210 = (int *)0x0;
        iStack_20c = 0;
        ppuStack_274 = (undefined **)0x4;
        ppuStack_278 = &puStack_1dc;
        uStack_27c = 0x7f09f0;
        piVar7 = (int *)(**(code **)(*param_1 + 0x18))();
        uStack_27c = 8;
        piStack_280 = &iStack_218;
        uStack_284 = 0x7f0a00;
        (**(code **)(*piVar7 + 0x18))();
        ppuStack_274 = &puStack_200;
        puStack_200 = puStack_1dc;
        ppuStack_278 = (undefined **)0x7f0a17;
        piVar7 = (int *)Map_FindOrInsertPtr();
        *piVar7 = (int)piStack_210;
        iVar15 = iVar15 + 1;
        piVar7[1] = iStack_20c;
      } while (iVar15 < iStack_25c);
    }
    ppuStack_274 = (undefined **)0x4;
    ppuStack_278 = (undefined **)(in_ECX + 0x59c);
    uStack_27c = 0x7f0a3f;
    (**(code **)(*param_1 + 0x18))();
    uStack_27c = 4;
    piStack_280 = (int *)(in_ECX + 0x6c0);
    uStack_284 = 0x7f0a51;
    (**(code **)(*param_1 + 0x18))();
    iStack_288 = in_ECX + 0x6c4;
    uStack_284 = 4;
    uStack_28c = 0x7f0a6a;
    iStack_1f0 = iStack_288;
    (**(code **)(*param_1 + 0x18))();
    uStack_28c = 1;
    iStack_290 = in_ECX + 0x9c9;
    ppuStack_294 = (undefined **)0x7f0a7c;
    (**(code **)(*param_1 + 0x18))();
    ppuStack_294 = (undefined **)0x1;
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    piStack_210 = (int *)(in_ECX + 0x6c8);
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    puVar4 = puStack_208;
    if (0x28fffff < (*puStack_208 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
      if ((*puVar4 & 0xfff00000) < 0x2a00000) {
        (**(code **)(*param_1 + 0x18))();
        (**(code **)(*param_1 + 0x18))();
        (**(code **)(*param_1 + 0x18))();
      }
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x32fffff < (*puVar4 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x13fffff < (*puVar4 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x2bfffff < (*puVar4 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
    }
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    if ((undefined *)(*puVar4 & 0xfff00000) < &DAT_01700000) {
      (**(code **)(*param_1 + 0x18))();
    }
    uVar6 = ClassFactory_CreateObject();
    *(undefined4 *)(in_ECX + 0x5e4) = uVar6;
    (**(code **)(*param_1 + 0x18))();
    iStack_378 = 4;
    if (*(int *)(in_ECX + 0x868) != 4) {
      uStack_39c = 0x7f0e4b;
      iVar15 = Mem_AllocWithTlsHeap();
      if (iVar15 == 0) {
        uStack_39c = 0x7f0e65;
        std::exception::exception((exception *)&ppuStack_294,&PTR_s_bad_allocation_01102b5c,1);
        ppuStack_294 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        uStack_39c = 0x7f0e82;
        _CxxThrowException(&ppuStack_294,(ThrowInfo *)&DAT_01050758);
      }
      if (*(int *)(in_ECX + 0x864) != 0) {
        iVar16 = *(int *)(in_ECX + 0x868);
        if (4 < *(int *)(in_ECX + 0x868)) {
          iVar16 = iStack_378;
        }
        for (; iVar16 != 0; iVar16 = iVar16 + -1) {
          *(undefined4 *)(iVar15 + (iVar16 + -1) * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x864) + -4 + iVar16 * 4);
        }
                    /* WARNING: Subroutine does not return */
        uStack_39c = 0x7f0ec6;
        Mem_FreeOrRelease();
      }
      *(int *)(in_ECX + 0x864) = iVar15;
      *(undefined4 *)(in_ECX + 0x868) = 4;
    }
    iVar15 = 0;
    do {
      uStack_39c = 0x7f0f15;
      (**(code **)(*param_1 + 0x18))();
      iVar15 = iVar15 + 1;
    } while (iVar15 < 4);
    uStack_39c = 0x7f0f30;
    (**(code **)(*param_1 + 0x18))();
    if (0x28fffff < (*puVar4 & 0xfff00000)) {
      uStack_39c = 8;
      iStack_3a0 = in_ECX + 0x5f8;
      uStack_3a4 = 0x7f0f50;
      (**(code **)(*param_1 + 0x18))();
      uStack_3a4 = 8;
      iStack_3a8 = in_ECX + 0x600;
      uStack_3ac = 0x7f0f62;
      (**(code **)(*param_1 + 0x18))();
    }
    uStack_39c = 8;
    iStack_3a0 = in_ECX + 0x6e8;
    uStack_3a4 = 0x7f0f74;
    (**(code **)(*param_1 + 0x18))();
    if (0x15fffff < (*puVar4 & 0xfff00000)) {
      uStack_3a4 = 1;
      iStack_3a8 = in_ECX + 0x9c5;
      uStack_3ac = 0x7f0f94;
      (**(code **)(*param_1 + 0x18))();
      uStack_3ac = 1;
      iStack_3b0 = in_ECX + 0x9c6;
      uStack_3b4 = 0x7f0fa6;
      (**(code **)(*param_1 + 0x18))();
    }
    uStack_3a4 = 0xc;
    iStack_3a8 = in_ECX + 0x6f0;
    uStack_3ac = 0x7f0fb8;
    (**(code **)(*param_1 + 0x18))();
    uStack_3ac = 0x10;
    iStack_3b0 = in_ECX + 0x700;
    uStack_3b4 = 0x7f0fca;
    (**(code **)(*param_1 + 0x18))();
    uStack_3b4 = 0xc;
    iStack_3b8 = in_ECX + 0x710;
    uStack_3bc = 0x7f0fdc;
    (**(code **)(*param_1 + 0x18))();
    uStack_3bc = 0x10;
    iStack_3c0 = in_ECX + 0x720;
    uStack_3c4 = 0x7f0fee;
    (**(code **)(*param_1 + 0x18))();
    uStack_3c4 = 4;
    iStack_3c8 = in_ECX + 0x734;
    uStack_3cc = 0x7f1000;
    (**(code **)(*param_1 + 0x18))();
    uStack_3cc = 4;
    iStack_3d0 = in_ECX + 0x738;
    uStack_3d4 = 0x7f1012;
    (**(code **)(*param_1 + 0x18))();
    uStack_3d4 = 4;
    iStack_3d8 = in_ECX + 0x730;
    uStack_3dc = 0x7f1024;
    (**(code **)(*param_1 + 0x18))();
    uStack_3dc = 1;
    iStack_3e0 = in_ECX + 0x744;
    uStack_3e4 = 0x7f1036;
    (**(code **)(*param_1 + 0x18))();
    uStack_3e4 = 1;
    iStack_3e8 = in_ECX + 0x745;
    uStack_3ec = 0x7f1048;
    (**(code **)(*param_1 + 0x18))();
    uStack_3ec = 1;
    iStack_3f0 = in_ECX + 0x746;
    uStack_3f4 = 0x7f105a;
    (**(code **)(*param_1 + 0x18))();
    uStack_3f4 = 1;
    iStack_3f8 = in_ECX + 0x747;
    uStack_3fc = 0x7f106c;
    (**(code **)(*param_1 + 0x18))();
    uStack_3fc = 4;
    iStack_400 = in_ECX + 0x748;
    uStack_404 = 0x7f107e;
    (**(code **)(*param_1 + 0x18))();
    uStack_404 = 1;
    iStack_408 = in_ECX + 0x9c7;
    uStack_40c = 0x7f1090;
    (**(code **)(*param_1 + 0x18))();
    uStack_40c = 4;
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x74c);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x848);
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x750,4);
    (**(code **)(*param_1 + 0x18))(&uStack_40c,4);
    iVar15 = 0;
    do {
      iStack_3f0 = 0;
      piVar7 = (int *)Stream_ReadWString(param_1,&iStack_3f0);
      (**(code **)(*piVar7 + 0x18))(&iStack_3a0,4);
      piVar7 = (int *)Map_FindOrInsertWStr(&iStack_3f0);
      *piVar7 = iStack_3a0;
      if ((iStack_3f0 != 0) && (LVar8 = InterlockedDecrement((LONG *)(iStack_3f0 + -4)), LVar8 == 0)
         ) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iStack_3f0 + -4,DAT_011e86d8);
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 < 4);
    (**(code **)(*param_1 + 0x18))(&uStack_3e4,4);
    iStack_114._0_1_ = (char)iStack_ec;
    if (iStack_ec != *(int *)(in_ECX + 0x870)) {
      if (iStack_ec < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease();
      }
      iVar15 = Mem_AllocWithTlsHeap();
      if (iVar15 == 0) {
        std::exception::exception((exception *)appuStack_4c,&PTR_s_bad_allocation_01102b5c,1);
        appuStack_4c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(appuStack_4c,(ThrowInfo *)&DAT_01050758);
      }
      iVar16 = iStack_ec + -1;
      if (-1 < iVar16) {
        puVar13 = (undefined4 *)(iVar15 + 4);
        do {
          *puVar13 = 0;
          puVar13 = puVar13 + 2;
          iVar16 = iVar16 + -1;
        } while (-1 < iVar16);
      }
      if (*(int *)(in_ECX + 0x86c) != 0) {
        iVar16 = *(int *)(in_ECX + 0x870);
        if (iStack_ec < *(int *)(in_ECX + 0x870)) {
          iVar16 = iStack_ec;
        }
        for (; iVar16 != 0; iVar16 = iVar16 + -1) {
          iVar10 = *(int *)(in_ECX + 0x86c);
          iVar9 = (iVar16 + -1) * 8;
          *(undefined4 *)(iVar9 + iVar15) = *(undefined4 *)(iVar10 + iVar9);
          *(undefined4 *)(iVar9 + 4 + iVar15) = *(undefined4 *)(iVar10 + iVar9 + 4);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease();
      }
      *(int *)(in_ECX + 0x86c) = iVar15;
      *(int *)(in_ECX + 0x870) = iStack_ec;
    }
    iVar15 = 0;
    if (0 < iStack_ec) {
      do {
        iVar16 = *(int *)(in_ECX + 0x86c) + iVar15 * 8;
        (**(code **)(*param_1 + 0x18))();
        (**(code **)(*param_1 + 0x18))();
        if (cStack_101 != '\0') {
          iVar9 = Serial_CreateObjectFromClass();
          if (iVar9 == 0) {
            *(undefined4 *)(iVar16 + 4) = 0;
          }
          else {
            *(undefined4 *)(iVar16 + 4) = *(undefined4 *)(iVar9 + 4);
          }
          if (0 < *(int *)(param_3 + 0xc)) {
            ExceptionList = local_c;
            return;
          }
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < iStack_ec);
    }
    (**(code **)(*param_1 + 0x18))();
    if (iStack_fc != *(int *)(in_ECX + 0x878)) {
      if (iStack_fc < 1) {
        pvVar2 = *(void **)(in_ECX + 0x874);
        if (pvVar2 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar2,8,*(int *)((int)pvVar2 + -4),(_func_void_void_ptr *)&LAB_007eb9b0);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease();
        }
        *(undefined4 *)(in_ECX + 0x874) = 0;
      }
      else {
        piVar7 = (int *)Mem_AllocWithTlsHeap();
        if (piVar7 == (int *)0x0) {
          std::exception::exception((exception *)appuStack_88,&PTR_s_bad_allocation_01102b5c,1);
          appuStack_88[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(appuStack_88,(ThrowInfo *)&DAT_01050758);
        }
        *piVar7 = iStack_fc;
        piStack_150 = (int *)0x7f13c6;
        _eh_vector_constructor_iterator_
                  (piVar7 + 1,8,iStack_fc,(_func_void_void_ptr *)&LAB_007ebef0,
                   (_func_void_void_ptr *)&LAB_007eb9b0);
        if (*(int *)(in_ECX + 0x874) != 0) {
          iVar15 = *(int *)(in_ECX + 0x878);
          if (iStack_fc < *(int *)(in_ECX + 0x878)) {
            iVar15 = iStack_fc;
          }
          for (; iVar15 != 0; iVar15 = iVar15 + -1) {
            Vector16_CopyAssign();
          }
          pvVar2 = *(void **)(in_ECX + 0x874);
          if (pvVar2 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar2,8,*(int *)((int)pvVar2 + -4),(_func_void_void_ptr *)&LAB_007eb9b0);
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease();
          }
        }
        *(int **)(in_ECX + 0x874) = piVar7 + 1;
      }
      *(int *)(in_ECX + 0x878) = iStack_fc;
    }
    iStack_11c = 0;
    if (0 < iStack_fc) {
      do {
        (**(code **)(*param_1 + 0x18))();
        piVar7 = (int *)(*(int *)(in_ECX + 0x874) + iStack_11c * 8);
        if (unaff_EBX != piVar7[1]) {
          if (unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease();
          }
          iVar15 = Mem_AllocWithTlsHeap();
          if (iVar15 == 0) {
            std::exception::exception((exception *)appuStack_78,&PTR_s_bad_allocation_01102b5c,1);
            appuStack_78[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(appuStack_78,(ThrowInfo *)&DAT_01050758);
          }
          iVar16 = unaff_EBX + -1;
          if (-1 < iVar16) {
            puVar13 = (undefined4 *)(iVar15 + 8);
            do {
              *puVar13 = 0;
              puVar13[1] = 0;
              puVar13 = puVar13 + 4;
              iVar16 = iVar16 + -1;
            } while (-1 < iVar16);
          }
          if (*piVar7 != 0) {
            iVar16 = piVar7[1];
            if (unaff_EBX < piVar7[1]) {
              iVar16 = unaff_EBX;
            }
            if (iVar16 != 0) {
              iVar9 = iVar16 << 4;
              do {
                iVar16 = iVar16 + -1;
                iVar14 = iVar9 + -0x10;
                iVar10 = *piVar7 + iVar14;
                *(undefined4 *)(iVar14 + iVar15) = *(undefined4 *)(*piVar7 + iVar14);
                *(undefined4 *)(iVar9 + -8 + iVar15) = *(undefined4 *)(iVar10 + 8);
                *(undefined4 *)(iVar9 + -4 + iVar15) = *(undefined4 *)(iVar10 + 0xc);
                iVar9 = iVar14;
              } while (iVar16 != 0);
            }
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease();
          }
          *piVar7 = iVar15;
          piVar7[1] = unaff_EBX;
        }
        iVar15 = 0;
        iStack_114 = unaff_EBX;
        if (0 < unaff_EBX) {
          iStack_114 = 0;
          do {
            (**(code **)(*param_1 + 0x18))();
            (**(code **)(*param_1 + 0x18))();
            iStack_114 = iStack_114 + 0x10;
            iVar15 = iVar15 + 1;
          } while (iVar15 < unaff_EBX);
        }
        iStack_11c = iStack_11c + 1;
      } while (iStack_11c < iStack_fc);
    }
    if ((*unaff_retaddr & 0xfff00000) < 0x2b00000) {
      local_c = (void *)0x1;
      puVar11 = (undefined8 *)Mem_AllocWithTlsHeap();
      if (puVar11 == (undefined8 *)0x0) {
        std::exception::exception((exception *)appuStack_60,&PTR_s_bad_allocation_01102b5c,1);
        appuStack_60[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(appuStack_60,(ThrowInfo *)&DAT_01050758);
      }
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puVar11[3] = 0;
      iVar15 = 0;
      do {
        uVar12 = *(uint *)((int)puVar11 + iVar15 * 4) & 0xffff;
        if (((&DAT_011e8cf4)[uVar12 * 2] == *(int *)((int)puVar11 + iVar15 * 4)) &&
           ((int *)(&DAT_011e8cf0)[uVar12 * 2] != (int *)0x0)) {
          (**(code **)(*(int *)(&DAT_011e8cf0)[uVar12 * 2] + 0x1c))();
        }
        iVar16 = Serial_CreateObjectFromClass();
        if (iVar16 == 0) {
          *(undefined4 *)((int)puVar11 + iVar15 * 4) = 0;
        }
        else {
          *(undefined4 *)((int)puVar11 + iVar15 * 4) = *(undefined4 *)(iVar16 + 4);
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < 8);
      (**(code **)(*param_1 + 0x18))();
      iVar15 = 0;
      do {
        uVar12 = *(uint *)((int)puVar11 + iVar15 * 4) & 0xffff;
        if (((&DAT_011e8cf4)[uVar12 * 2] == *(int *)((int)puVar11 + iVar15 * 4)) &&
           ((int *)(&DAT_011e8cf0)[uVar12 * 2] != (int *)0x0)) {
          (**(code **)(*(int *)(&DAT_011e8cf0)[uVar12 * 2] + 0x1c))();
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < 8);
      uStack_14 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease();
    }
    (**(code **)(*param_1 + 0x18))();
    if ((char)iStack_114 != '\0') {
      piStack_150 = param_1;
      uStack_154 = 0x7f1806;
      iVar15 = Serial_CreateObjectFromClass();
      if (iVar15 == 0) {
        *(undefined4 *)(in_ECX + 0x768) = 0;
      }
      else {
        *(undefined4 *)(in_ECX + 0x768) = *(undefined4 *)(iVar15 + 4);
      }
      uVar12 = *(uint *)(in_ECX + 0x768) & 0xffff;
      iVar15 = (&DAT_011e8cf0)[uVar12 * 2];
      if ((&DAT_011e8cf4)[uVar12 * 2] != *(int *)(in_ECX + 0x768)) {
        iVar15 = 0;
      }
      *(undefined4 *)(in_ECX + 0x76c) = *(undefined4 *)(iVar15 + 0x1c);
    }
    (**(code **)(*param_1 + 0x18))();
    piStack_150 = (int *)(in_ECX + 0x518);
    uStack_154 = 0x7f188d;
    (**(code **)(*param_1 + 0x18))();
    uStack_154 = 8;
    iStack_158 = in_ECX + 0x770;
    iStack_15c = 0x7f189f;
    (**(code **)(*param_1 + 0x18))();
    iStack_15c = in_ECX + 0x84c;
    piStack_160 = param_1;
    iStack_164 = 0x7f18ac;
    Vec_Resize8Byte();
    iStack_164 = in_ECX + 0x854;
    piStack_168 = param_1;
    iStack_16c = 0x7f18b9;
    Vec_Resize8Byte();
    iStack_16c = in_ECX + 0x85c;
    piStack_170 = param_1;
    ppuStack_174 = (undefined **)0x7f18c6;
    Vec_Resize8Byte();
    iStack_15c = 8;
    piStack_160 = (int *)(in_ECX + 0x778);
    iStack_164 = 0x7f18db;
    (**(code **)(*param_1 + 0x18))();
    iStack_164 = 8;
    piStack_168 = (int *)(in_ECX + 0x780);
    iStack_16c = 0x7f18ed;
    (**(code **)(*param_1 + 0x18))();
    iStack_16c = 8;
    piStack_170 = (int *)(in_ECX + 0x7a0);
    ppuStack_174 = (undefined **)0x7f18ff;
    (**(code **)(*param_1 + 0x18))();
    ppuStack_174 = (undefined **)0x8;
    iStack_178 = in_ECX + 0x7a8;
    iStack_17c = 0x7f1911;
    (**(code **)(*param_1 + 0x18))();
    iStack_17c = 4;
    iStack_180 = in_ECX + 0x7b0;
    uStack_184 = 0x7f1923;
    (**(code **)(*param_1 + 0x18))();
    uStack_184 = 4;
    iStack_188 = in_ECX + 0x7b4;
    uStack_18c = 0x7f1935;
    (**(code **)(*param_1 + 0x18))();
    puStack_190 = (undefined *)(in_ECX + 0x7b8);
    uStack_18c = 4;
    uStack_194 = 0x7f1947;
    (**(code **)(*param_1 + 0x18))();
    uStack_194 = 0xc;
    iStack_198 = in_ECX + 0x7bc;
    puStack_19c = (undefined *)0x7f1959;
    (**(code **)(*param_1 + 0x18))();
    puStack_19c = (undefined *)0x10;
    iStack_1a0 = in_ECX + 2000;
    uStack_1a4 = 0x7f196b;
    (**(code **)(*param_1 + 0x18))();
    uStack_1a4 = 4;
    iStack_1a8 = in_ECX + 0x7e0;
    uStack_1ac = 0x7f197d;
    (**(code **)(*param_1 + 0x18))();
    uStack_1ac = 8;
    iStack_1b0 = in_ECX + 0x798;
    iStack_1b4 = 0x7f198f;
    (**(code **)(*param_1 + 0x18))();
    iStack_1b4 = 8;
    iStack_1b8 = in_ECX + 0x7f0;
    iStack_1bc = 0x7f19a1;
    (**(code **)(*param_1 + 0x18))();
    iVar15 = 0;
    do {
      iStack_1c0 = *(int *)(in_ECX + 0x7f8) + iVar15;
      iStack_1bc = 4;
      iStack_1c4 = 0x7f19b7;
      (**(code **)(*param_1 + 0x18))();
      iVar15 = iVar15 + 4;
    } while (iVar15 < 0x20);
    iStack_1bc = 4;
    iStack_1c0 = in_ECX + 0x7e4;
    iStack_1c4 = 0x7f19d1;
    (**(code **)(*param_1 + 0x18))();
    iStack_1c4 = in_ECX + 0x7e8;
    piStack_1c8 = param_1;
    iStack_1cc = 0x7f19de;
    Vector_ResizeCount();
    iStack_1c4 = 8;
    piStack_1c8 = (int *)(in_ECX + 0x788);
    iStack_1cc = 0x7f19f3;
    (**(code **)(*param_1 + 0x18))();
    iStack_1cc = 8;
    iStack_1d0 = in_ECX + 0x790;
    iStack_1d4 = 0x7f1a05;
    (**(code **)(*param_1 + 0x18))();
    iStack_1d4 = 8;
    puStack_1d8 = (uint *)(in_ECX + 0x550);
    puStack_1dc = (undefined *)0x7f1a17;
    (**(code **)(*param_1 + 0x18))();
    puStack_1dc = DAT_01941a2c;
    uStack_1e4 = param_1;
    puStack_1e8 = (uint *)0x7f1a2b;
    uVar6 = ClassFactory_CreateObject();
    puStack_1e8 = (uint *)(in_ECX + 0x8a0);
    uStack_1ec = param_1;
    *(undefined4 *)(in_ECX + 0x558) = uVar6;
    iStack_1f0 = 0x7f1a3e;
    Vector_ResizeCount();
    iStack_1f0 = in_ECX + 0x8b0;
    piStack_1f4 = param_1;
    iStack_1f8 = 0x7f1a4b;
    Vector_ResizeCount();
    puStack_1dc = (undefined *)0x4;
    puStack_1e0 = (undefined *)(in_ECX + 0x8c8);
    uStack_1e4 = (int *)0x7f1a60;
    (**(code **)(*param_1 + 0x18))();
    puStack_1e8 = (uint *)(in_ECX + 0x8cc);
    uStack_1e4 = (int *)0x4;
    uStack_1ec = (int *)0x7f1a72;
    (**(code **)(*param_1 + 0x18))();
    uStack_1ec = (int *)0x4;
    iStack_1f0 = in_ECX + 0x8d0;
    piStack_1f4 = (int *)0x7f1a84;
    (**(code **)(*param_1 + 0x18))();
    piStack_1f4 = (int *)0x4;
    iStack_1f8 = in_ECX + 0x8d4;
    uStack_1fc = 0x7f1a96;
    (**(code **)(*param_1 + 0x18))();
    uStack_1fc = 4;
    puStack_200 = (undefined *)(in_ECX + 0x8f8);
    iStack_204 = 0x7f1aa8;
    (**(code **)(*param_1 + 0x18))();
    iStack_204 = in_ECX + 0x8a8;
    puStack_208 = (uint *)param_1;
    iStack_20c = 0x7f1ab5;
    Vector_ResizeCount();
    iStack_20c = in_ECX + 0x8b8;
    piStack_210 = param_1;
    puStack_214 = (undefined *)0x7f1ac2;
    Vector_ResizeCount();
    iStack_204 = 4;
    puStack_208 = (uint *)(in_ECX + 0x8d8);
    iStack_20c = 0x7f1ad7;
    (**(code **)(*param_1 + 0x18))();
    iStack_20c = 4;
    piStack_210 = (int *)(in_ECX + 0x8dc);
    puStack_214 = (undefined *)0x7f1ae9;
    (**(code **)(*param_1 + 0x18))();
    puStack_214 = (undefined *)0x4;
    iStack_218 = in_ECX + 0x8e0;
    puStack_21c = (undefined *)0x7f1afb;
    (**(code **)(*param_1 + 0x18))();
    puStack_21c = (undefined *)0x4;
    piStack_220 = (int *)(in_ECX + 0x8e4);
    piStack_224 = (int *)0x7f1b0d;
    (**(code **)(*param_1 + 0x18))();
    piStack_224 = (int *)0x4;
    piStack_228 = (int *)(in_ECX + 0x8e8);
    ppuStack_22c = (undefined **)0x7f1b1f;
    (**(code **)(*param_1 + 0x18))();
    ppuStack_22c = (undefined **)0x4;
    ppuStack_230 = (undefined **)(in_ECX + 0x8ec);
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    puStack_24c = (undefined *)0x7f1b67;
    (**(code **)(*param_1 + 0x18))();
    iStack_250 = in_ECX + 0x908;
    puStack_24c = (undefined *)0x4;
    uStack_254 = 0x7f1b79;
    (**(code **)(*param_1 + 0x18))();
    uStack_254 = 4;
    iStack_258 = in_ECX + 0x90c;
    iStack_25c = 0x7f1b8b;
    (**(code **)(*param_1 + 0x18))();
    iStack_25c = 4;
    iStack_260 = in_ECX + 0x910;
    uStack_264 = 0x7f1b9d;
    (**(code **)(*param_1 + 0x18))();
    uStack_264 = 4;
    iStack_268 = in_ECX + 0x914;
    uStack_26c = 0x7f1baf;
    (**(code **)(*param_1 + 0x18))();
    uStack_26c = 4;
    puStack_270 = (undefined4 *)(in_ECX + 0x918);
    ppuStack_274 = (undefined **)0x7f1bc1;
    (**(code **)(*param_1 + 0x18))();
    ppuStack_274 = (undefined **)0x4;
    ppuStack_278 = (undefined **)(in_ECX + 0x91c);
    uStack_27c = 0x7f1bd3;
    (**(code **)(*param_1 + 0x18))();
    uStack_27c = 4;
    piStack_280 = (int *)(in_ECX + 0x920);
    uStack_284 = 0x7f1be5;
    (**(code **)(*param_1 + 0x18))();
    uStack_284 = 4;
    iStack_288 = in_ECX + 0x924;
    uStack_28c = 0x7f1bf7;
    (**(code **)(*param_1 + 0x18))();
    uStack_28c = 4;
    iStack_290 = in_ECX + 0x928;
    ppuStack_294 = (undefined **)0x7f1c09;
    (**(code **)(*param_1 + 0x18))();
    ppuStack_294 = (undefined **)0x4;
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    puVar4 = puStack_1d8;
    if (0x1efffff < (*puStack_1d8 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
    }
    (**(code **)(*param_1 + 0x18))();
    (**(code **)(*param_1 + 0x18))();
    if (0xffffff < (*puVar4 & 0xfff00000)) {
      Vector_ResizeCount();
    }
    if ((undefined *)(*puVar4 & 0xfff00000) < &DAT_01600000) {
      *(undefined4 *)(in_ECX + 0x97c) = *(undefined4 *)(in_ECX + 0x8cc);
      *(undefined4 *)(in_ECX + 0x980) = *(undefined4 *)(in_ECX + 0x900);
    }
    else {
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x23fffff < (*puVar4 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x27fffff < (*puVar4 & 0xfff00000)) {
      Vector_ResizeCount();
    }
    if (0x12fffff < (*puVar4 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x17 < *puVar4 >> 0x14) {
      piVar7 = (int *)(in_ECX + 0x820);
      if (*puVar4 >> 0x14 < 0x27) {
        if (*(int *)(in_ECX + 0x824) != 0xb) {
          puVar13 = (undefined4 *)Mem_AllocWithTlsHeap();
          if (puVar13 == (undefined4 *)0x0) {
            std::exception::exception((exception *)&ppuStack_230,&PTR_s_bad_allocation_01102b5c,1);
            ppuStack_230 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(&ppuStack_230,(ThrowInfo *)&DAT_01050758);
          }
          *puVar13 = 0;
          puVar13[1] = 0;
          puVar13[2] = *puVar13;
          puVar13[3] = puVar13[1];
          puVar13[4] = puVar13[2];
          puVar13[5] = puVar13[3];
          puVar13[6] = puVar13[4];
          puVar13[7] = puVar13[5];
          puVar13[8] = puVar13[6];
          puVar13[9] = puVar13[7];
          puVar13[10] = puVar13[8];
          puVar13[0xb] = puVar13[9];
          puVar13[0xc] = puVar13[10];
          puVar13[0xd] = puVar13[0xb];
          puVar13[0xe] = puVar13[0xc];
          puVar13[0xf] = puVar13[0xd];
          puVar13[0x10] = puVar13[0xe];
          puVar13[0x11] = puVar13[0xf];
          puVar13[0x12] = puVar13[0x10];
          puVar13[0x13] = puVar13[0x11];
          puVar13[0x14] = puVar13[0x12];
          puVar13[0x15] = puVar13[0x13];
          if (*piVar7 != 0) {
            iVar15 = *(int *)(in_ECX + 0x824);
            if (iVar15 < 0xc) {
              if (iVar15 == 0) goto LAB_007f1fb7;
            }
            else {
              iVar15 = 0xb;
            }
            do {
              iVar9 = *piVar7;
              iVar16 = iVar15 * 8;
              iVar15 = iVar15 + -1;
              puVar13[iVar15 * 2] = *(undefined4 *)(iVar9 + -8 + iVar16);
              puVar13[iVar15 * 2 + 1] = *(undefined4 *)(iVar9 + 4 + iVar15 * 8);
            } while (iVar15 != 0);
LAB_007f1fb7:
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease();
          }
          *piVar7 = (int)puVar13;
          *(undefined4 *)(in_ECX + 0x824) = 0xb;
        }
        (**(code **)(*param_1 + 0x18))();
      }
      else {
        Vec_Resize8Byte();
      }
      Archive_ReadIntVector();
      iVar15 = *(int *)(in_ECX + 0x82c);
      iVar16 = 0;
      if (0 < iVar15) {
        do {
          Value_DecodeXorAndForward();
          iVar16 = iVar16 + 1;
        } while (iVar16 < iVar15);
      }
    }
    puVar4 = puStack_1e8;
    if (&UNK_01bfffff < (undefined *)(*puStack_1e8 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x1cfffff < (*puVar4 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x35fffff < (*puVar4 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x20fffff < (*puVar4 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
    }
    if ((*puVar4 & 0xfff00000) < 0x2f00000) {
      fVar1 = *(float *)(in_ECX + 0x4dc);
      *(float *)(in_ECX + 0x4e0) = *(float *)(in_ECX + 0x4d0) * fVar1;
      *(float *)(in_ECX + 0x4e4) = *(float *)(in_ECX + 0x4d4) * fVar1;
      *(float *)(in_ECX + 0x4e8) = *(float *)(in_ECX + 0x4d8) * fVar1;
      *(undefined4 *)(in_ECX + 0x4ec) = 0;
    }
    else {
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x30fffff < (*puVar4 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x38fffff < (*puVar4 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x21fffff < (*puVar4 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
    }
    if ((*puVar4 & 0xfff00000) < 0x3900000) {
      *(undefined4 *)(in_ECX + 0x360) = *(undefined4 *)(in_ECX + 0x340);
      *(undefined4 *)(in_ECX + 0x364) = *(undefined4 *)(in_ECX + 0x344);
      *(undefined4 *)(in_ECX + 0x368) = *(undefined4 *)(in_ECX + 0x348);
      *(undefined4 *)(in_ECX + 0x370) = *(undefined4 *)(in_ECX + 0x350);
      *(undefined4 *)(in_ECX + 0x374) = *(undefined4 *)(in_ECX + 0x354);
      *(undefined4 *)(in_ECX + 0x378) = *(undefined4 *)(in_ECX + 0x358);
      *(undefined4 *)(in_ECX + 0x37c) = *(undefined4 *)(in_ECX + 0x35c);
    }
    if (0x30fffff < (*puVar4 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x31fffff < (*puVar4 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x33fffff < (*puVar4 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
    }
    *(undefined4 *)(in_ECX + 0x400) = *(undefined4 *)(in_ECX + 0x3e0);
    *(undefined4 *)(in_ECX + 0x404) = *(undefined4 *)(in_ECX + 0x3e4);
    *(undefined4 *)(in_ECX + 0x408) = *(undefined4 *)(in_ECX + 1000);
    *(undefined4 *)(in_ECX + 0x410) = *(undefined4 *)(in_ECX + 0x3f0);
    *(undefined4 *)(in_ECX + 0x414) = *(undefined4 *)(in_ECX + 0x3f4);
    *(undefined4 *)(in_ECX + 0x418) = *(undefined4 *)(in_ECX + 0x3f8);
    *(undefined4 *)(in_ECX + 0x41c) = *(undefined4 *)(in_ECX + 0x3fc);
    (**(code **)(*param_1 + 0x18))();
    if (0x24fffff < (*puVar4 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
    }
    if ((0x25fffff < (*puVar4 & 0xfff00000)) &&
       (((**(code **)(*param_1 + 0x18))(), *(int *)(in_ECX + 0x990) != DAT_01277b08 ||
        (*(int *)(in_ECX + 0x994) != DAT_01277b0c)))) {
      Resource_LoadAndPublish();
      Handle_AssignNodeRef();
    }
    if (0x2dfffff < (*puVar4 & 0xfff00000)) {
      iVar15 = 5;
      do {
        (**(code **)(*param_1 + 0x18))();
        Stream_ReadWString();
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
    if (0x2ffffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
    }
    if ((*param_2 & 0xfff00000) < 0x3500000) {
      iVar15 = std::bad_alloc::ctor_dtor();
      if (*(int *)(iVar15 + 0xc) != 1) {
        iVar16 = Mem_AllocWithTlsHeap();
        if (iVar16 == 0) {
          std::exception::exception((exception *)appuStack_28,&PTR_s_bad_allocation_01102b5c,1);
          appuStack_28[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(appuStack_28,(ThrowInfo *)&DAT_01050758);
        }
        if (*(int *)(iVar15 + 8) != 0) {
          iVar9 = *(int *)(iVar15 + 0xc);
          if (iVar9 < 2) {
            if (iVar9 == 0) goto LAB_007f2604;
          }
          else {
            iVar9 = 1;
          }
          iVar10 = iVar9 * 0xc;
          do {
            iVar14 = *(int *)(iVar15 + 8);
            iVar10 = iVar10 + -0xc;
            *(undefined8 *)(iVar16 + iVar10) = *(undefined8 *)(iVar14 + iVar10);
            iVar9 = iVar9 + -1;
            *(undefined4 *)((undefined8 *)(iVar16 + iVar10) + 1) =
                 *(undefined4 *)(iVar14 + iVar10 + 8);
          } while (iVar9 != 0);
LAB_007f2604:
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease();
        }
        *(int *)(iVar15 + 8) = iVar16;
        *(undefined4 *)(iVar15 + 0xc) = 1;
      }
      Range_InitLinearStep();
      *(int *)(in_ECX + 0x6a0) = iVar15;
      iVar15 = std::bad_alloc::ctor_dtor();
      if (*(int *)(iVar15 + 0xc) != 1) {
        iVar16 = Mem_AllocWithTlsHeap();
        if (iVar16 == 0) {
          std::exception::exception((exception *)&ppuStack_18,&PTR_s_bad_allocation_01102b5c,1);
          ppuStack_18 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&ppuStack_18,(ThrowInfo *)&DAT_01050758);
        }
        if (*(int *)(iVar15 + 8) != 0) {
          iVar9 = *(int *)(iVar15 + 0xc);
          if (iVar9 < 2) {
            if (iVar9 == 0) goto LAB_007f26f4;
          }
          else {
            iVar9 = 1;
          }
          iVar10 = iVar9 * 0xc;
          do {
            iVar14 = *(int *)(iVar15 + 8);
            iVar10 = iVar10 + -0xc;
            *(undefined8 *)(iVar16 + iVar10) = *(undefined8 *)(iVar14 + iVar10);
            iVar9 = iVar9 + -1;
            *(undefined4 *)((undefined8 *)(iVar16 + iVar10) + 1) =
                 *(undefined4 *)(iVar14 + iVar10 + 8);
          } while (iVar9 != 0);
LAB_007f26f4:
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease();
        }
        *(int *)(iVar15 + 8) = iVar16;
        *(undefined4 *)(iVar15 + 0xc) = 1;
      }
      Range_InitLinearStep();
      *(int *)(in_ECX + 0x6a4) = iVar15;
    }
    else {
      uVar6 = ClassFactory_CreateObject();
      *(undefined4 *)(in_ECX + 0x6a0) = uVar6;
      uVar6 = ClassFactory_CreateObject();
      *(undefined4 *)(in_ECX + 0x6a4) = uVar6;
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
      (**(code **)(*param_1 + 0x18))();
      piStack_150 = (int *)(in_ECX + 0x73f);
      uStack_154 = 0x7f2536;
      (**(code **)(*param_1 + 0x18))();
      uStack_154 = 4;
      iStack_158 = in_ECX + 0x740;
      iStack_15c = 0x7f2548;
      (**(code **)(*param_1 + 0x18))();
    }
    if (0x39fffff < (*param_2 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))();
    }
    if (*puStack_100 == 3) {
      *puStack_a0 = 0x40700000;
      *puStack_90 = 0x3f333333;
    }
  }
  ExceptionList = local_c;
  return;
}



// 007f27f0  Obj_DestroyAndFree

/* AI name (med): calls 007effe0 then frees owned object */

void Obj_DestroyAndFree(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Tree_EraseNode(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 007f2830  sr::BipedModel::ctor_dtor

void sr::BipedModel::ctor_dtor(void)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  LONG LVar4;
  undefined4 *in_ECX;
  uint uVar5;
  int iVar6;
  undefined1 auStack_32 [6];
  undefined1 auStack_2c [24];
  int *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e59e40;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_32 + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  iVar1 = in_ECX[0x21c];
  iVar6 = 0;
  local_4 = 0x19;
  if (0 < iVar1) {
    do {
      uVar5 = *(uint *)(in_ECX[0x21b] + 4 + iVar6 * 8) & 0xffff;
      local_14 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
      local_10 = (&DAT_011e8cf4)[uVar5 * 2];
      if ((local_10 == *(int *)(in_ECX[0x21b] + iVar6 * 8 + 4)) && (local_14 != (int *)0x0)) {
        (**(code **)(*local_14 + 0x1c))(uVar3);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  if (in_ECX[0x21e] != 0) {
    pvVar2 = (void *)in_ECX[0x21d];
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar2,8,*(int *)((int)pvVar2 + -4),(_func_void_void_ptr *)&LAB_007eb9b0);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
    }
    in_ECX[0x21d] = 0;
    in_ECX[0x21e] = 0;
  }
  if ((int *)in_ECX[0x179] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x179] + 0x10))();
  }
  if ((int *)in_ECX[0x175] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x175] + 0x10))();
  }
  if ((int *)in_ECX[0x176] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x176] + 0x10))();
  }
  if ((int *)in_ECX[0x156] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x156] + 0x10))();
  }
  if ((int *)in_ECX[0x1a8] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x1a8] + 0x10))();
  }
  if ((int *)in_ECX[0x1a9] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x1a9] + 0x10))();
  }
  local_14 = (int *)(&DAT_011e8cf0)[(in_ECX[0x1da] & 0xffff) * 2];
  local_10 = (&DAT_011e8cf4)[(in_ECX[0x1da] & 0xffff) * 2];
  if ((local_10 == in_ECX[0x1da]) && (local_14 != (int *)0x0)) {
    (**(code **)(*local_14 + 0x1c))();
  }
  local_14 = (int *)(&DAT_011e8cf0)[(in_ECX[0x172] & 0xffff) * 2];
  local_10 = (&DAT_011e8cf4)[(in_ECX[0x172] & 0xffff) * 2];
  if ((local_10 == in_ECX[0x172]) && (local_14 != (int *)0x0)) {
    (**(code **)(*local_14 + 0x1c))();
  }
  local_4._0_1_ = 0x18;
  _eh_vector_destructor_iterator_(in_ECX + 0x26c,4,5,StrBuf_Release);
  local_14 = (int *)(&DAT_011e8cf0)[(in_ECX[0x266] & 0xffff) * 2];
  local_10 = (&DAT_011e8cf4)[(in_ECX[0x266] & 0xffff) * 2];
  local_4._0_1_ = 0x17;
  if (((local_10 == in_ECX[0x266]) && (local_14 != (int *)0x0)) &&
     (LVar4 = InterlockedDecrement((LONG *)((int)local_14 + 0xc)), LVar4 == 0)) {
    ::TestNode::vf07();
  }
  if (in_ECX[0x262] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x262],DAT_011e86d8);
  }
  if (in_ECX[0x230] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x230],DAT_011e86d8);
  }
  if (in_ECX[0x22e] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x22e],DAT_011e86d8);
  }
  if (in_ECX[0x22c] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x22c],DAT_011e86d8);
  }
  if (in_ECX[0x22a] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x22a],DAT_011e86d8);
  }
  if (in_ECX[0x228] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x228],DAT_011e86d8);
  }
  pvVar2 = (void *)in_ECX[0x21d];
  local_4 = CONCAT31(local_4._1_3_,0x10);
  if (pvVar2 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar2,8,*(int *)((int)pvVar2 + -4),(_func_void_void_ptr *)&LAB_007eb9b0);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
  }
  if (in_ECX[0x21b] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x21b],DAT_011e86d8);
  }
  if (in_ECX[0x219] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x219],DAT_011e86d8);
  }
  if (in_ECX[0x217] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x217],DAT_011e86d8);
  }
  if (in_ECX[0x215] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x215],DAT_011e86d8);
  }
  if (in_ECX[0x213] == 0) {
    local_4 = CONCAT31(local_4._1_3_,10);
    Tree_EraseRange(auStack_2c,*(undefined4 *)in_ECX[0x210],(undefined4 *)in_ECX[0x210]);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x210],DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[0x213],DAT_011e86d8);
}



// 007f2da0  List_InitSentinel

/* AI guess (low): Obj_AllocDefault - Allocates object with defaults
   AI name (med): allocates sentinel node, sets flags */

void List_InitSentinel(void)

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



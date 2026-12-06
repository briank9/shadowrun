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
  iVar15 = (&g_HandleTable)[uVar12 * 2];
  if ((&g_HandleTable_check)[uVar12 * 2] != *(int *)(in_ECX + 0x60)) {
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
  OrderFormsrEvent *pOVar6;
  undefined4 uVar7;
  float *in_ECX;
  undefined4 unaff_EDI;
  int *piVar8;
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
  OrderFormsrEvent *local_134;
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
  local_134 = *(OrderFormsrEvent **)(param_1 + 0x7a8);
  local_130 = *(float *)(param_1 + 0x7ac);
  local_168 = (float *)0x7d27b7;
  uVar4 = Rand_NextWord();
  local_168 = &local_12c;
  ppfStack_16c = &local_138;
  local_138 = (float *)0x0;
  local_108 = 0.0;
  local_134 = (OrderFormsrEvent *)
              ((local_130 - (float)local_134) * (float)uVar4 * DAT_0126e4b8 + (float)local_134);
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
      local_168 = (float *)local_134;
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
        local_134 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor();
        piVar8 = (int *)0x0;
        local_14 = 0;
        if (local_134 != (OrderFormsrEvent *)0x0) {
          local_168 = (float *)Entity_CloneFromTemplate;
          ppfStack_16c = (float **)0x0;
          pfStack_170 = (float *)0x0;
          pfStack_174 = local_b0;
          ppfStack_178 = (float **)0x0;
          ppfStack_17c = (float **)0x3;
          pfStack_180 = &local_110;
          pfStack_184 = local_138;
          uStack_188 = 0x7d2e5f;
          piVar8 = (int *)sr::OrderFormsrEvent::ctor_dtor(local_134);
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
        local_134 = (OrderFormsrEvent *)*piVar8;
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
        pcVar1 = *(code **)(*piVar8 + 0x24);
        ppfStack_18c = &local_168;
        piVar8[0x21] = (int)in_ECX[0x20];
        pcStack_190 = (code *)0x7d2f53;
        (*pcVar1)();
        pcStack_190 = (code *)0x7d2f5c;
        (**(code **)(*piVar8 + 8))();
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
        pOVar6 = (OrderFormsrEvent *)std::bad_alloc::ctor_dtor();
        uStack_3c = 1;
        if (pOVar6 == (OrderFormsrEvent *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          pcStack_190 = Entity_CloneFromTemplate;
          piVar8 = (int *)sr::OrderFormsrEvent::ctor_dtor
                                    (pOVar6,unaff_EDI,&pfStack_170,3,0,&local_108,0,0);
        }
        iVar5 = *piVar8;
        pcStack_190 = (code *)0x0;
        uStack_3c = 0xffffffff;
        uVar7 = (**(code **)((int)*in_ECX + 0x98))();
        (**(code **)(iVar5 + 0x18))(uVar7);
        pcVar1 = *(code **)(*piVar8 + 0x24);
        piVar8[0x21] = (int)in_ECX[0x20];
        (*pcVar1)(&pcStack_190);
        (**(code **)(*piVar8 + 8))();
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
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0x1c)) {
    *(undefined4 *)(in_ECX + 0x91c) = *(undefined4 *)((&g_HandleTable)[uVar1 * 2] + 0x7c0);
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

undefined4 __thiscall sr::Biped::vfAA(Biped *this,float param_2,float param_3,float param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  char cVar6;
  float unaff_retaddr;
  float local_8;
  float local_4;
  
  iVar4 = (int)param_2;
  if (*(char *)((int)param_2 + 0x89) != '\0') {
    if ((this->base).byte_288 == 0) {
      uVar2 = (this->base).mask_284;
      uVar1 = (this->base).mask_298;
      param_2 = (float)(~uVar2 & uVar1 | ~uVar1 & uVar2);
    }
    else {
      Ordinal_5020((this->base).vec_290,(this->base).field_294,&local_8);
      param_2 = local_8;
    }
    if ((this->base).byte_2a0 == 0) {
      uVar2 = (this->base).field_29c;
      uVar1 = (this->base).field_2b0;
      local_4 = (float)(~uVar2 & uVar1 | ~uVar1 & uVar2);
    }
    else {
      Ordinal_5020((this->base).field_2a8,(this->base).field_2ac,&local_4);
    }
    fVar5 = param_3;
    if (param_2 < local_4) {
      param_2 = 0.0;
      if (param_4 <= 0.0) {
        param_2 = *(float *)((int)param_3 + 0x28);
      }
      else {
        cVar6 = (**(code **)(*(int *)&(this->base).base + 0x2c0))(param_4,0,0);
        iVar3 = DAT_01279074;
        if (cVar6 != '\0') {
          param_2 = *(float *)((int)fVar5 + 0x28);
          cVar6 = Obj_IsActiveOrGlobalFlag();
          if ((cVar6 != '\0') || (*(char *)(iVar3 + 0x10d) != '\0')) {
            (this->base).byte_339 = 1;
          }
        }
      }
      cVar6 = Class_CheckThresholdActive(iVar4);
      if (cVar6 == '\0') {
        return 0;
      }
      if ((this->base).byte_288 == 0) {
        uVar2 = (this->base).mask_284;
        uVar1 = (this->base).mask_298;
        param_4 = (float)(~uVar2 & uVar1 | ~uVar1 & uVar2);
      }
      else {
        Ordinal_5020((this->base).vec_290,(this->base).field_294,&param_4);
      }
      if ((this->base).byte_2a0 == 0) {
        uVar2 = (this->base).field_29c;
        uVar1 = (this->base).field_2b0;
        param_3 = (float)(~uVar2 & uVar1 | ~uVar1 & uVar2);
      }
      else {
        Ordinal_5020((this->base).field_2a8,(this->base).field_2ac,&param_3);
      }
      if (param_3 < param_4 + param_2) {
        param_2 = param_3 - param_4;
      }
      (**(code **)(*(int *)&(this->base).base + 0x220))(fVar5,-0.0 - param_2);
      if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
        param_2 = param_2 + local_4;
      }
      if (unaff_retaddr < param_2) {
        param_2 = unaff_retaddr;
      }
      if ((this->base).byte_288 == 0) {
        uVar2 = (this->base).mask_284;
        (this->base).mask_298 = ~uVar2 & (uint)param_2 | ~(uint)param_2 & uVar2;
        return 1;
      }
      Ordinal_5021((this->base).vec_290,(this->base).field_294,param_2);
      return 1;
    }
  }
  return 0;
}



// 007d3900  sr::Biped::vfBA

void __thiscall sr::Biped::vfBA(Biped *this,uint param_2)

{
  uint uVar1;
  
  if ((this->pv_928).field_0x4 == '\0') {
    uVar1 = (this->pv_928).a;
    (this->pv_928).b = ~uVar1 & param_2 | ~param_2 & uVar1;
    return;
  }
  Ordinal_5021((this->pv_928).blobA,(this->pv_928).blobB,param_2);
  return;
}



// 007d3950  sr::Biped::vf7B_dup

undefined4 __thiscall sr::Biped::vf7B_dup(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    param_2 = HandleTable_ResolveE();
  }
  if (0.0 < *(float *)(param_2 + 0x674)) {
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

float10 __thiscall sr::Biped::vf7E(Biped *this)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)&(this->base).base.field_0x1c & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)&(this->base).base.field_0x1c) {
    iVar2 = 0;
  }
  if (1.0 <= this->ratio_984) {
    return (float10)1;
  }
  return (float10)((1.0 - this->float_8a0) * *(float *)(iVar2 + 0x680) +
                  *(float *)(iVar2 + 0x67c) * this->float_8a0);
}



// 007d3a40  sr::Biped::vf80

float10 __thiscall sr::Biped::vf80(Biped *this)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)&(this->base).base.field_0x1c & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)&(this->base).base.field_0x1c) {
    iVar2 = 0;
  }
  if (1.0 <= this->ratio_984) {
    return (float10)1;
  }
  return (float10)((1.0 - *(float *)&this->field_0x8ac) * *(float *)(iVar2 + 0x6b4) +
                  *(float *)(iVar2 + 0x6b0) * *(float *)&this->field_0x8ac);
}



// 007d3ad0  sr::Biped::vf5E

void __thiscall sr::Biped::vf5E(Biped *this)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar3 = *(uint *)&(this->base).base.field_0x1c & 0xffff;
  iVar4 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)&(this->base).base.field_0x1c) {
    iVar4 = 0;
  }
  fVar1 = this->float_8a0;
  fVar2 = 1.0 - fVar1;
  local_20 = (this->base).field_f0 * fVar2 + *(float *)(iVar4 + 0x4b0) * fVar1;
  local_1c = (this->base).field_f4 * fVar2 + *(float *)(iVar4 + 0x4b4) * fVar1;
  local_18 = (this->base).field_f8 * fVar2 + *(float *)(iVar4 + 0x4b8) * fVar1;
  local_14 = (this->base).field_fc * fVar2 + *(float *)(iVar4 + 0x4bc) * fVar1;
  (**(code **)(*(int *)&(this->base).base + 0x174))(&local_20);
  return;
}



// 007d3c20  sr::Biped::vf82

void __thiscall sr::Biped::vf82(Biped *this,float param_2)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (0.0001 < ABS(this->float_8a0 - param_2)) {
    iVar4 = HandleTable_ResolveE();
    if (*(float *)&this->field_0x898 <= 0.0) {
      if (param_2 <= this->float_8a0) {
        std::bad_alloc::ctor_dtor(iVar4 + 0x488);
        uVar2 = *(undefined4 *)(iVar4 + 0x698);
      }
      else {
        std::bad_alloc::ctor_dtor(iVar4 + 0x480);
        uVar2 = *(undefined4 *)(iVar4 + 0x694);
      }
      *(undefined4 *)&this->field_0x898 = uVar2;
    }
    *(float *)&this->field_0x8a4 = param_2;
    fVar1 = this->float_8a0;
    fVar3 = 1.0 - fVar1;
    local_20 = (this->base).field_f0 * fVar3 + *(float *)(iVar4 + 0x4b0) * fVar1;
    local_1c = (this->base).field_f4 * fVar3 + *(float *)(iVar4 + 0x4b4) * fVar1;
    local_18 = (this->base).field_f8 * fVar3 + *(float *)(iVar4 + 0x4b8) * fVar1;
    local_14 = (this->base).field_fc * fVar3 + *(float *)(iVar4 + 0x4bc) * fVar1;
    (**(code **)(*(int *)&(this->base).base + 0x174))(&local_20);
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
  iVar3 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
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

int __thiscall sr::Biped::vfAB(Biped *this)

{
  uint uVar1;
  int iVar2;
  uint3 uVar3;
  
  uVar1 = *(uint *)&(this->base).base.field_0x1c & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)&(this->base).base.field_0x1c) {
    iVar2 = 0;
  }
  uVar3 = (uint3)((uint)iVar2 >> 8);
  if (0.0 < *(float *)(iVar2 + 0x660)) {
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}



// 007d4170  sr::Biped::vfB6

float10 __thiscall sr::Biped::vfB6(Biped *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)&(this->base).base.field_0x1c & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)&(this->base).base.field_0x1c) {
    return (float10)*(float *)((&g_HandleTable)[uVar1 * 2] + 0x660);
  }
  return (float10)fRam00000660;
}



// 007d41d0  sr::Biped::vfB7

float10 __thiscall sr::Biped::vfB7(Biped *this)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  uVar2 = *(uint *)&(this->base).base.field_0x1c & 0xffff;
  local_8 = (&g_HandleTable)[uVar2 * 2];
  local_4 = (&g_HandleTable_check)[uVar2 * 2];
  if (local_4 == *(int *)&(this->base).base.field_0x1c) {
    iVar3 = local_8;
  }
  else {
    iVar3 = 0;
  }
  if ((this->pv_940).field_0x4 == '\0') {
    uVar2 = (this->pv_940).a;
    uVar1 = (this->pv_940).b;
    return (float10)(int)(*(int *)(iVar3 + 0x65c) - (~uVar2 & uVar1 | ~uVar1 & uVar2));
  }
  Ordinal_5020((this->pv_940).blobA,(this->pv_940).blobB);
  return (float10)(*(int *)(iVar3 + 0x65c) - (int)local_c);
}



// 007d4280  sr::Biped::vf85

float10 __thiscall sr::Biped::vf85(Biped *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)&(this->base).base.field_0x1c & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)&(this->base).base.field_0x1c) {
    return (float10)*(int *)((&g_HandleTable)[uVar1 * 2] + 0x65c);
  }
  return (float10)iRam0000065c;
}



// 007d42e0  sr::Biped::vfAE

undefined4 __thiscall sr::Biped::vfAE(Biped *this,float param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float local_14;
  uint local_10;
  uint uStack_c;
  int local_8;
  int local_4;
  
  uVar2 = *(uint *)&(this->base).base.field_0x1c & 0xffff;
  local_8 = (&g_HandleTable)[uVar2 * 2];
  local_4 = (&g_HandleTable_check)[uVar2 * 2];
  if (local_4 == *(int *)&(this->base).base.field_0x1c) {
    iVar3 = local_8;
  }
  else {
    iVar3 = 0;
  }
  if ((this->pv_928).field_0x4 == '\0') {
    uVar2 = (this->pv_928).a;
    uVar1 = (this->pv_928).b;
    local_14 = (float)(~uVar2 & uVar1 | ~uVar1 & uVar2);
  }
  else {
    Ordinal_5020((this->pv_928).blobA,(this->pv_928).blobB,&local_14);
  }
  if ((this->pv_940).field_0x4 == '\0') {
    uVar2 = (this->pv_940).a;
    uVar1 = (this->pv_940).b;
    local_10 = ~uVar2 & uVar1 | ~uVar1 & uVar2;
  }
  else {
    Ordinal_5020((this->pv_940).blobA,(this->pv_940).blobB,&local_10);
  }
  if (this->field_0x95c == '\0') {
    uStack_c = ~*(uint *)&this->field_0x958 & *(uint *)&this->field_0x96c |
               ~*(uint *)&this->field_0x96c & *(uint *)&this->field_0x958;
  }
  else {
    Ordinal_5020(*(undefined4 *)&this->field_0x964,*(undefined4 *)&this->field_0x968,&uStack_c);
  }
  iVar3 = (*(int *)(iVar3 + 0x65c) - uStack_c) - local_10;
  fVar5 = (float)iVar3;
  if (local_14 < (float)iVar3) {
    if ((((param_3 != '\0') || (fVar4 = local_14, *(float *)&this->field_0x970 <= 0.0)) &&
        (fVar4 = local_14 + param_2, fVar5 < local_14 + param_2)) && (fVar4 = fVar5, fVar5 < 0.0)) {
      fVar4 = 0.0;
    }
    if ((this->pv_928).field_0x4 == '\0') {
      uVar2 = (this->pv_928).a;
      (this->pv_928).b = ~uVar2 & (uint)fVar4 | ~(uint)fVar4 & uVar2;
      return 1;
    }
    Ordinal_5021((this->pv_928).blobA,(this->pv_928).blobB,fVar4);
    return 1;
  }
  return 0;
}



// 007d44c0  sr::Biped::vfAC

undefined4 __thiscall sr::Biped::vfAC(Biped *this,float *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  float local_14;
  uint local_10;
  uint uStack_c;
  int local_8;
  int local_4;
  
  uVar2 = *(uint *)&(this->base).base.field_0x1c & 0xffff;
  local_8 = (&g_HandleTable)[uVar2 * 2];
  local_4 = (&g_HandleTable_check)[uVar2 * 2];
  if (local_4 == *(int *)&(this->base).base.field_0x1c) {
    iVar3 = local_8;
  }
  else {
    iVar3 = 0;
  }
  if ((this->pv_928).field_0x4 == '\0') {
    uVar2 = (this->pv_928).a;
    uVar1 = (this->pv_928).b;
    local_14 = (float)(~uVar2 & uVar1 | ~uVar1 & uVar2);
  }
  else {
    Ordinal_5020((this->pv_928).blobA,(this->pv_928).blobB,&local_14);
  }
  if ((this->pv_940).field_0x4 == '\0') {
    uVar2 = (this->pv_940).a;
    uVar1 = (this->pv_940).b;
    local_10 = ~uVar2 & uVar1 | ~uVar1 & uVar2;
  }
  else {
    Ordinal_5020((this->pv_940).blobA,(this->pv_940).blobB,&local_10);
  }
  if (this->field_0x95c == '\0') {
    uStack_c = ~*(uint *)&this->field_0x958 & *(uint *)&this->field_0x96c |
               ~*(uint *)&this->field_0x96c & *(uint *)&this->field_0x958;
  }
  else {
    Ordinal_5020(*(undefined4 *)&this->field_0x964,*(undefined4 *)&this->field_0x968,&uStack_c);
  }
  if (param_2 != (float *)0x0) {
    *param_2 = (float)(int)((*(int *)(iVar3 + 0x65c) - uStack_c) - local_10) - local_14;
  }
  if (local_14 < (float)(int)((*(int *)(iVar3 + 0x65c) - uStack_c) - local_10)) {
    return 0;
  }
  return 1;
}



// 007d4630  sr::Biped::vfAF

undefined4 __thiscall sr::Biped::vfAF(Biped *this,float param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  Biped *local_4;
  
  local_4 = this;
  iVar3 = Table_GetEntryIfValidB();
  if (iVar3 != 0) {
    if ((this->pv_928).field_0x4 == '\0') {
      uVar1 = (this->pv_928).a;
      uVar2 = (this->pv_928).b;
      local_4 = (Biped *)(~uVar1 & uVar2 | ~uVar2 & uVar1);
    }
    else {
      Ordinal_5020((this->pv_928).blobA,(this->pv_928).blobB,&local_4);
    }
    if ((float)local_4 - param_2 < 0.0) {
      return 0;
    }
  }
  return 1;
}



// 007d46b0  sr::Biped::vfB0

undefined1 __thiscall sr::Biped::vfB0(Biped *this,float param_2,char param_3,char param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  float local_c;
  int local_8;
  int local_4;
  
  uVar3 = 1;
  if ((this->pv_928).field_0x4 == '\0') {
    uVar2 = (this->pv_928).a;
    uVar1 = (this->pv_928).b;
    local_c = (float)(~uVar2 & uVar1 | ~uVar1 & uVar2);
  }
  else {
    Ordinal_5020((this->pv_928).blobA,(this->pv_928).blobB,&local_c);
  }
  uVar2 = *(uint *)&(this->base).base.field_0x1c & 0xffff;
  local_8 = (&g_HandleTable)[uVar2 * 2];
  local_4 = (&g_HandleTable_check)[uVar2 * 2];
  if (local_4 == *(int *)&(this->base).base.field_0x1c) {
    iVar4 = local_8;
  }
  else {
    iVar4 = 0;
  }
  if (local_c <= 0.0) {
    if (param_4 != '\0') {
      *(undefined4 *)&this->field_0x970 = *(undefined4 *)(iVar4 + 0x664);
    }
    return 0;
  }
  param_2 = local_c - param_2;
  if (param_2 < 0.0) {
    if (param_3 == '\0') {
      *(undefined4 *)&this->field_0x970 = 0;
      return 0;
    }
    param_2 = 0.0;
    uVar3 = 0;
  }
  if ((this->pv_928).field_0x4 == '\0') {
    uVar2 = (this->pv_928).a;
    (this->pv_928).b = ~uVar2 & (uint)param_2 | ~(uint)param_2 & uVar2;
  }
  else {
    Ordinal_5021((this->pv_928).blobA,(this->pv_928).blobB,param_2);
  }
  if (param_4 != '\0') {
    *(undefined4 *)&this->field_0x970 = *(undefined4 *)(iVar4 + 0x664);
  }
  return uVar3;
}



// 007d4800  sr::Biped::vfB1

undefined4 __thiscall sr::Biped::vfB1(Biped *this,int param_2)

{
  uint uVar1;
  uint uVar2;
  Biped *pBVar3;
  undefined1 *puVar4;
  Biped *local_4;
  
  local_4 = this;
  if ((this->pv_940).field_0x4 == '\0') {
    uVar2 = (this->pv_940).a;
    uVar1 = (this->pv_940).b;
    pBVar3 = (Biped *)(~uVar2 & uVar1 | ~uVar1 & uVar2);
  }
  else {
    Ordinal_5020((this->pv_940).blobA,(this->pv_940).blobB,&local_4);
    pBVar3 = local_4;
  }
  puVar4 = &(pBVar3->base).base.field_0x0 + param_2;
  if ((this->pv_940).field_0x4 == '\0') {
    uVar2 = (this->pv_940).a;
    (this->pv_940).b = ~(uint)puVar4 & uVar2 | ~uVar2 & (uint)puVar4;
    return 1;
  }
  Ordinal_5021((this->pv_940).blobA,(this->pv_940).blobB,puVar4);
  return 1;
}



// 007d4890  sr::Biped::vfB2

undefined4 __thiscall sr::Biped::vfB2(Biped *this,int param_2)

{
  uint uVar1;
  Biped *pBVar2;
  uint uVar3;
  Biped *local_4;
  
  local_4 = this;
  if ((this->pv_940).field_0x4 == '\0') {
    uVar3 = (this->pv_940).a;
    uVar1 = (this->pv_940).b;
    pBVar2 = (Biped *)(~uVar3 & uVar1 | ~uVar1 & uVar3);
  }
  else {
    Ordinal_5020((this->pv_940).blobA,(this->pv_940).blobB,&local_4);
    pBVar2 = local_4;
  }
  uVar3 = (int)pBVar2 - param_2;
  if ((this->pv_940).field_0x4 == '\0') {
    uVar1 = (this->pv_940).a;
    (this->pv_940).b = ~uVar3 & uVar1 | ~uVar1 & uVar3;
    return 1;
  }
  Ordinal_5021((this->pv_940).blobA,(this->pv_940).blobB,uVar3);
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
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0xf90)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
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
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 0xf90)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    uVar2 = Slot_MapIndexToRole();
    return uVar2;
  }
  return 3;
}



// 007d49e0  sr::Biped::vf87

void __thiscall sr::Biped::vf87(Biped *this,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_3 + 0x50))();
  if ((iVar1 == 6) && (iVar1 = Table_GetEntryIfValidB(), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x178) = 0;
    *(undefined4 *)(iVar1 + 0x17c) = 0x80000000;
    *(undefined1 *)(iVar1 + 0x134) = 0;
    if ((param_2 != 0) && (iVar1 = Table_GetEntryIfValidB(), iVar1 != 0)) {
      Obj_CopyStateSnapshotPair(iVar1 + 0x10);
    }
  }
  VTV::vf87((VTV *)this,param_2,param_3);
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

undefined4 __thiscall sr::Biped::vf7B(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    param_2 = HandleTable_ResolveE();
  }
  if (0.0 < *(float *)(param_2 + 0x674)) {
    return 1;
  }
  return 0;
}



// 007d4fd0  sr::Biped::vfB5

uint __thiscall sr::Biped::vfB5(Biped *this,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(uint *)&(this->base).base.field_0x1c & 0xffff;
  iVar4 = (&g_HandleTable)[uVar3 * 2];
  if ((&g_HandleTable_check)[uVar3 * 2] != *(int *)&(this->base).base.field_0x1c) {
    iVar4 = 0;
  }
  puVar1 = (undefined4 *)**(undefined4 **)&this->field_0x978;
  do {
    if (puVar1 == *(undefined4 **)&this->field_0x978) {
      return (uint)puVar1 & 0xffffff00;
    }
    piVar2 = (int *)puVar1[2];
    puVar1 = (undefined4 *)*puVar1;
  } while (*piVar2 != param_2);
  *(undefined1 *)(piVar2 + 1) = 1;
  piVar2[4] = *(int *)(iVar4 + 0x66c);
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}



// 007d5050  List_RemoveByKey

/* AI name (med): Finds node matching key then unlinks and frees it */

void List_RemoveByKey(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int in_ECX;
  
  iVar1 = *param_1;
  piVar2 = *(int **)(in_ECX + 4);
  piVar3 = (int *)*piVar2;
  while (piVar4 = piVar3, piVar4 != piVar2) {
    if (piVar4[2] == iVar1) {
      piVar3 = (int *)*piVar4;
      if (piVar4 != *(int **)(in_ECX + 4)) {
        *(int **)piVar4[1] = piVar3;
        *(int *)(*piVar4 + 4) = piVar4[1];
        Mem_FreeOrRelease(piVar4,DAT_011e86d8);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
      }
    }
    else {
      piVar3 = (int *)*piVar4;
    }
  }
  return;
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
      piVar3 = (int *)(&g_HandleTable)[(piVar4[4] & 0xffffU) * 2];
      if ((&g_HandleTable_check)[(piVar4[4] & 0xffffU) * 2] != piVar4[4]) {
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
      piVar3 = (int *)(&g_HandleTable)[(piVar4[4] & 0xffffU) * 2];
      if ((&g_HandleTable_check)[(piVar4[4] & 0xffffU) * 2] != piVar4[4]) {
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
  ParamErrorBase local_6628 [12];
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
      Connect::ParamErrorBase::ctor_dtor(local_6628);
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
        Connect::ParamErrorBase::ctor_dtor(local_6628);
      }
      else {
        local_4 = (uint)local_4._1_3_ << 8;
        TableRef_ReleaseEntry();
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor(local_6628);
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
      piVar3 = (int *)(&g_HandleTable)[(piVar4[4] & 0xffffU) * 2];
      if ((&g_HandleTable_check)[(piVar4[4] & 0xffffU) * 2] != piVar4[4]) {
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
      piVar3 = (int *)(&g_HandleTable)[(piVar4[4] & 0xffffU) * 2];
      if ((&g_HandleTable_check)[(piVar4[4] & 0xffffU) * 2] != piVar4[4]) {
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
  local_30 = (&g_HandleTable)[uVar4 * 2];
  uVar6 = 0;
  if ((&g_HandleTable_check)[uVar4 * 2] != *(int *)(in_ECX + 0x1c)) {
    local_30 = 0;
  }
  piVar7 = (int *)**(int **)(in_ECX + 0x978);
  if (piVar7 != *(int **)(in_ECX + 0x978)) {
    do {
      iVar1 = piVar7[2];
      piVar7 = (int *)*piVar7;
      local_24 = iVar1;
      if (*(char *)(iVar1 + 4) == '\0') {
LAB_007d62d5:
        uVar6 = uVar6 + *(int *)(iVar1 + 8);
      }
      else {
        if (0.0 < *(float *)(iVar1 + 0x10)) {
          *(float *)(iVar1 + 0x10) = *(float *)(iVar1 + 0x10) - param_1;
          goto LAB_007d62d5;
        }
        fVar8 = *(float *)(iVar1 + 0xc) - *(float *)(local_30 + 0x668) * param_1;
        *(float *)(iVar1 + 0xc) = fVar8;
        if (0.0 < fVar8) goto LAB_007d62d5;
        List_RemoveByKey(&local_24);
        Mem_FreeOrRelease(iVar1,DAT_011e86d8);
        local_24 = 0;
      }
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
      piVar5 = (int *)(&g_HandleTable)[(piVar7[4] & 0xffffU) * 2];
      if ((&g_HandleTable_check)[(piVar7[4] & 0xffffU) * 2] != piVar7[4]) {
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
      piVar5 = (int *)(&g_HandleTable)[(piVar7[4] & 0xffffU) * 2];
      if ((&g_HandleTable_check)[(piVar7[4] & 0xffffU) * 2] != piVar7[4]) {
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
    local_b0 = (int *)(&g_HandleTable)[uVar8 * 2];
    local_ac = (&g_HandleTable_check)[uVar8 * 2];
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
    local_58 = (&g_HandleTable)[uVar3 * 2];
    local_54 = (&g_HandleTable_check)[uVar3 * 2];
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

int __thiscall sr::Biped::vfB4(Biped *this,int param_2)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *local_10;
  undefined **local_c [3];
  
  piVar2 = *(int **)&this->field_0x978;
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
  local_10[3] = (int)(float)param_2;
  local_10[2] = param_2;
  *local_10 = iVar7;
  iVar4 = *(int *)&this->field_0x978;
  iVar5 = std::bad_alloc::ctor_dtor(iVar4,*(undefined4 *)(iVar4 + 4),&local_10);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar4 + 4) = iVar5;
  **(int **)(iVar5 + 4) = iVar5;
  return iVar7;
}



// 007d8be0  sr::Biped::vfB3

int __thiscall sr::Biped::vfB3(Biped *this,int *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined **local_c [3];
  
  iVar4 = (int)param_2;
  puVar2 = (undefined4 *)**(undefined4 **)&this->field_0x978;
  do {
    if (puVar2 == *(undefined4 **)&this->field_0x978) {
      piVar5 = (int *)Mem_AllocWithTlsHeap(0x14,DAT_011e86d8);
      if (piVar5 == (int *)0x0) {
        std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110266c,1);
        local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
      }
      *(undefined1 *)(piVar5 + 1) = 0;
      piVar5[3] = (int)(float)param_3;
      piVar5[2] = param_3;
      *piVar5 = iVar4;
      iVar3 = *(int *)&this->field_0x978;
      param_2 = piVar5;
      iVar6 = std::bad_alloc::ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),&param_2);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar3 + 4) = iVar6;
      **(int **)(iVar6 + 4) = iVar6;
      return iVar4;
    }
    puVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
  } while ((int *)*(int *)*puVar1 != param_2);
  return (int)param_2;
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
  int *piVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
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
  iVar5 = 10;
  do {
    Handler_DispatchById(uVar1,iVar5);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x14);
  iVar5 = 0;
  do {
    Map_EraseKeyIfPresent(uVar1,iVar5);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 9);
  piVar2 = (int *)**(int **)(in_ECX + 0x978);
  if (piVar2 != *(int **)(in_ECX + 0x978)) {
    do {
      piVar3 = piVar2 + 2;
      piVar2 = (int *)*piVar2;
      Mem_FreeOrRelease(*piVar3,DAT_011e86d8);
    } while (piVar2 != (int *)*(int *)(in_ECX + 0x978));
  }
  piVar2 = *(int **)(in_ECX + 0x978);
  piVar3 = (int *)*piVar2;
  *piVar2 = (int)piVar2;
  *(int *)(*(int *)(in_ECX + 0x978) + 4) = *(int *)(in_ECX + 0x978);
  *(undefined4 *)(in_ECX + 0x97c) = 0;
  if (piVar3 != *(int **)(in_ECX + 0x978)) {
    do {
      piVar2 = (int *)*piVar3;
      Mem_FreeOrRelease(piVar3,DAT_011e86d8);
      piVar3 = piVar2;
    } while (piVar2 != (int *)*(int *)(in_ECX + 0x978));
  }
  uVar4 = *(uint *)(in_ECX + 0x920) & 0xffff;
  if (((&g_HandleTable_check)[uVar4 * 2] == *(int *)(in_ECX + 0x920)) &&
     ((&g_HandleTable)[uVar4 * 2] != 0)) {
    (**(code **)(*DAT_012799ac + 0x54))((&g_HandleTable)[uVar4 * 2]);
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
  ParamErrorBase local_6628 [12];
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
      Connect::ParamErrorBase::ctor_dtor(local_6628);
      local_4 = 0;
      piVar3 = (int *)Stream_SerializeRecord(0,&local_663c,local_6628,4,DAT_01279658);
      if (piVar3 == (int *)0x0) {
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor(local_6628);
      }
      else {
        iVar1 = piVar3[1];
        piVar4 = (int *)Map_FindOrInsertInt(&param_1);
        *piVar4 = iVar1;
        (**(code **)(*piVar3 + 0x54))();
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor(local_6628);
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
  ParamErrorBase local_6628 [12];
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
      Connect::ParamErrorBase::ctor_dtor(local_6628);
      local_4 = 0;
      iVar3 = Stream_SerializeRecord(0,&local_663c,local_6628,4,DAT_01279658);
      if (iVar3 == 0) {
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor(local_6628);
      }
      else {
        uVar1 = *(undefined4 *)(iVar3 + 4);
        puVar4 = (undefined4 *)Map_FindOrInsertIntKey(&param_1);
        *puVar4 = uVar1;
        Obj_ChangeLinkedTarget(in_ECX);
        local_4 = 0xffffffff;
        Connect::ParamErrorBase::ctor_dtor(local_6628);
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
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint in_ECX;
  undefined4 *puVar4;
  uint local_4;
  
  puVar1 = *(undefined4 **)(in_ECX + 8);
  for (puVar4 = *(undefined4 **)(in_ECX + 4); puVar4 != puVar1; puVar4 = puVar4 + 1) {
    Mem_FreeOrRelease(*puVar4,DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  iVar2 = *(int *)(in_ECX + 0x18);
  if (*(int *)(in_ECX + 0x14) != iVar2) {
    local_4 = in_ECX & 0xffffff00;
    uVar3 = StrRefArray_CopyForward(iVar2,iVar2,*(int *)(in_ECX + 0x14),local_4,local_4,local_4);
    Array_ReleaseRefCountedRange(uVar3,*(undefined4 *)(in_ECX + 0x18),in_ECX + 0x10,local_4);
    *(undefined4 *)(in_ECX + 0x18) = uVar3;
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
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x14),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  if (*(int *)(in_ECX + 4) != 0) {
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
    Mem_FreeOrRelease(local_1c + -1,DAT_011e86d8);
  }
  if ((local_20 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_20 + -4)), LVar4 == 0)) {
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
            Mem_FreeOrRelease(local_68 + -4,DAT_011e86d8);
          }
          WString_Assign(&DAT_00f4c440);
          local_4 = CONCAT31(local_4._1_3_,3);
          iVar4 = StrTable_NextMatchingEntry(&local_64);
          if ((local_64 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_64 + -4)), LVar3 == 0)
             ) {
            Mem_FreeOrRelease(local_64 + -4,DAT_011e86d8);
          }
          param_1 = 0;
          local_70 = *(int *)(iVar2 + 8);
          local_4 = CONCAT31(local_4._1_3_,5);
          if (((local_70 != 0) && (InterlockedIncrement((LONG *)(local_70 + -4)), param_1 != 0)) &&
             (LVar3 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar3 == 0)) {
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
            Mem_FreeOrRelease(local_60 + -4,DAT_011e86d8);
          }
          if ((local_5c != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_5c + -4)), LVar3 == 0)
             ) {
            Mem_FreeOrRelease(local_5c + -4,DAT_011e86d8);
          }
          if ((param_1 != 0) && (LVar3 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar3 == 0))
          {
            Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
          }
          if ((local_70 != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_70 + -4)), LVar3 == 0)
             ) {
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

int * __thiscall
sr::ProjectedParticleSystem::vf0F
          (ProjectedParticleSystem *this,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)ProjectedParticle_Create(4);
  (**(code **)(*piVar1 + 0x68))(this,param_2,param_3);
  return piVar1;
}



// 007db9b0  sr::ProjectedParticleSystem::ctor_dtor

void __thiscall sr::ProjectedParticleSystem::ctor_dtor(ProjectedParticleSystem *this)

{
  uint uVar1;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e58d98;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_16 + -6);
  ExceptionList = &local_c;
  *(undefined ***)&(this->base).base = vftable;
  local_4 = 0;
  TableRef_ReleaseEntry(uVar1);
  local_4 = 0xffffffff;
  PixelStorm::Layer::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 007dba40  sr::ProjectedParticleSystem::vf02

void __thiscall
sr::ProjectedParticleSystem::vf02(ProjectedParticleSystem *this,undefined4 param_2,int param_3)

{
  PixelStorm::Layer::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    HandleTable_Lookup();
    Serialize_WriteRange(param_2,param_3);
  }
  return;
}



// 007dbac0  sr::ProjectedParticleSystem::vf00

ProjectedParticleSystem * __thiscall
sr::ProjectedParticleSystem::vf00(ProjectedParticleSystem *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007dbaf0  sr::ProjectedParticleSystem::vf01

void __thiscall
sr::ProjectedParticleSystem::vf01
          (ProjectedParticleSystem *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01957c58);
  PixelStorm::Layer::vf01(&this->base,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    uVar1 = Serial_CreateObjectFromClass(param_2,param_4,4,DAT_01942188);
    Handle_AssignNodeRef(uVar1);
  }
  return;
}



// 007dbb50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58de4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102674,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::ProjectedParticleSystem");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01941a80,0x11,0x136,0,&DAT_00f4c46c);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = &LAB_007dba80;
  DAT_01957c58 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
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

void __thiscall
sr::TestNode::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01957c5c);
  Stub_NoOp_46d8a0(param_2,uVar1,param_4);
  return;
}



// 007dbd20  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 007dbd30  sr::TestNode::vf00

TestNode * __thiscall sr::TestNode::vf00(TestNode *this,byte param_2)

{
  (this->base).vftable = vftable;
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007dbd60  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58e24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011026a4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::TestNode");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x134,0,&DAT_00f4c4ec);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = &LAB_007dbcb0;
  DAT_01957c5c = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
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

void __thiscall sr::VTVModel::vf10(VTVModel *this,undefined4 param_2)

{
  Archive_WriteStateHeader(param_2,this);
  return;
}



// 007dbec0  sr::VTVModel::ctor_dtor

VTVModel * __thiscall sr::VTVModel::ctor_dtor(VTVModel *this,undefined4 param_2)

{
  float fVar1;
  
  ObjectModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base = vftable;
  this->field_338[0] = 0;
  this->field_338[1] = 0;
  this->field_338[2] = 0;
  this->field_338[3] = 0;
  this->field_338[4] = 0;
  this->field_338[5] = 0;
  this->field_338[6] = 0;
  this->field_338[7] = 0;
  this->field_338[8] = 0;
  this->field_338[9] = 0;
  this->field_338[10] = 0;
  this->field_338[0xb] = 0;
  this->field_338[0xc] = 0;
  this->field_338[0xd] = 0;
  this->field_338[0xe] = 0;
  this->field_338[0xf] = 0;
  this->field_338[0] = DAT_01277b08;
  this->field_338[1] = DAT_01277b0c;
  this->field_338[2] = DAT_01277b08;
  this->field_338[3] = DAT_01277b0c;
  this->field_338[4] = DAT_01277b08;
  this->field_338[5] = DAT_01277b0c;
  this->field_338[6] = DAT_01277b08;
  this->field_338[7] = DAT_01277b0c;
  this->field_338[8] = DAT_01277b08;
  this->field_338[9] = DAT_01277b0c;
  this->field_338[10] = DAT_01277b08;
  this->field_338[0xb] = DAT_01277b0c;
  this->field_338[0xc] = DAT_01277b08;
  this->field_338[0xd] = DAT_01277b0c;
  this->field_338[0xe] = DAT_01277b08;
  this->field_338[0xf] = DAT_01277b0c;
  this->field_378 = DAT_01101258;
  this->field_37c = DAT_01101258 * 0.9;
  this->field_380 = DAT_01101258;
  this->field_384 = this->field_378 / 20.0;
  this->field_388 = 0.3;
  fVar1 = this->field_380 / 100.0;
  this->field_38c = fVar1;
  this->field_390 = 0.2;
  this->field_394 = 0.7853982;
  this->field_398 = fVar1 * 987.0 - this->field_380;
  this->field_39c = 8.0;
  this->field_3a0 = 0.14;
  this->field_3a8 = 17.5;
  this->field_3a4 = 0.1;
  this->field_3c0 = 0.1;
  this->field_3b0 = 907.0295;
  this->field_3c4 = 0.8;
  this->field_3b4 = 36281.18;
  this->field_3b8 = 33089886.0;
  this->field_3ac = 0.2;
  this->field_3bc = 132359.55;
  this->field_3c8 = 0.7853982;
  this->field_3cc = 0.23561947;
  this->field_3d0 = 0.7853982;
  this->field_3d4 = -1;
  this->field_3e0 = -1;
  this->field_3e8 = -1;
  this->field_3d8 = 2;
  this->field_3dc = 6;
  this->field_3e4 = 3;
  return this;
}



// 007dc1c0  sr::VTVModel::vf00

VTVModel * __thiscall sr::VTVModel::vf00(VTVModel *this,byte param_2)

{
  *(undefined ***)&(this->base).base = vftable;
  ObjectModel::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007dc220  sr::VTVModel::vf01

void __thiscall sr::VTVModel::vf01(VTVModel *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01957c60);
  ObjectModel::vf01(&this->base,param_2,uVar1,iVar3);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this->field_338,8);
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))(this->field_338 + 2,8);
    (**(code **)(*piVar2 + 0x18))(this->field_338 + 4,8);
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))(this->field_338 + 6,8);
    (**(code **)(*piVar2 + 0x18))(this->field_338 + 8,8);
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))(this->field_338 + 10,8);
    (**(code **)(*piVar2 + 0x18))(this->field_338 + 0xc,8);
    (**(code **)(*param_2 + 0x18))(this->field_338 + 0xe,8);
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))(&this->field_378,0xc);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(&this->field_384,0xc);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(&this->field_3c8,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(&this->field_3cc,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(&this->field_394,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(&this->field_3d0,4);
    (**(code **)(*piVar2 + 0x18))(&this->field_3d4,4);
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))(&this->field_398,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(&this->field_39c,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(&this->field_3d8,4);
    (**(code **)(*piVar2 + 0x18))(&this->field_3dc,4);
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))(&this->field_3a4,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(&this->field_3a8,4);
    (**(code **)(*piVar2 + 0x18))(&this->field_3ac,4);
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))(&this->field_3e4,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(&this->field_3e8,4);
    (**(code **)(*piVar2 + 0x18))(&this->field_3a0,4);
    piVar2 = (int *)(**(code **)(*param_2 + 0x18))(&this->field_3b0,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(&this->field_390,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(&this->field_3b4,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(&this->field_3b8,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(&this->field_3c0,4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(&this->field_3c4,4);
    (**(code **)(*piVar2 + 0x18))(&this->field_3bc,4);
  }
  return;
}



// 007dc4a0  sr::VTVModel::vf02

void __thiscall sr::VTVModel::vf02(VTVModel *this,int *param_2,int param_3)

{
  int *piVar1;
  
  ObjectModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this->field_338,8);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this->field_338 + 2,8);
    (**(code **)(*piVar1 + 0x1c))(this->field_338 + 4,8);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this->field_338 + 6,8);
    (**(code **)(*piVar1 + 0x1c))(this->field_338 + 8,8);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this->field_338 + 10,8);
    (**(code **)(*piVar1 + 0x1c))(this->field_338 + 0xc,8);
    (**(code **)(*param_2 + 0x1c))(this->field_338 + 0xe,8);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(&this->field_378,0xc);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(&this->field_384,0xc);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(&this->field_3c8,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(&this->field_3cc,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(&this->field_394,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(&this->field_3d0,4);
    (**(code **)(*piVar1 + 0x1c))(&this->field_3d4,4);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(&this->field_398,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(&this->field_39c,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(&this->field_3d8,4);
    (**(code **)(*piVar1 + 0x1c))(&this->field_3dc,4);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(&this->field_3a4,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(&this->field_3a8,4);
    (**(code **)(*piVar1 + 0x1c))(&this->field_3ac,4);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(&this->field_3e4,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(&this->field_3e8,4);
    (**(code **)(*piVar1 + 0x1c))(&this->field_3a0,4);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(&this->field_3b0,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(&this->field_390,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(&this->field_3b4,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(&this->field_3b8,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(&this->field_3c0,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(&this->field_3c4,4);
    (**(code **)(*piVar1 + 0x1c))(&this->field_3bc,4);
  }
  return;
}



// 007dc710  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  EntityModelClassData *pEVar1;
  LONG LVar2;
  int local_24 [2];
  EntityModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58e64;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pEVar1 = (EntityModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pEVar1 == (EntityModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011026c4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pEVar1;
  WString_Assign(L"sr::VTV::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c60 = Adept::EntityModelClassData::ctor_dtor
                           (pEVar1,local_24,DAT_01957ce0,0x11,99,0x18,&DAT_00f4c548,&LAB_007dc1f0,
                            DAT_0195954c);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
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

void __thiscall sr::srEventModel::ctor_dtor(srEventModel *this)

{
  LONG LVar1;
  
  *(undefined ***)&(this->base).base.base.base = vftable;
  if (this->field_110 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_110,DAT_011e86d8);
  }
  if (this->field_108 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_108,DAT_011e86d8);
  }
  if (this->field_104 != (void *)0x0) {
    LVar1 = InterlockedDecrement((LONG *)((int)this->field_104 + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease((int)this->field_104 + -4,DAT_011e86d8);
    }
  }
  if (this->field_100 != (void *)0x0) {
    LVar1 = InterlockedDecrement((LONG *)((int)this->field_100 + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease((int)this->field_100 + -4,DAT_011e86d8);
    }
  }
  PixelStorm::EventModel::ctor_dtor(&this->base);
  return;
}



// 007dc980  sr::srEventModel::vf00

srEventModel * __thiscall sr::srEventModel::vf00(srEventModel *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007dc9b0  sr::srEventModel::ctor_dtor

srEventModel * __thiscall sr::srEventModel::ctor_dtor(srEventModel *this,undefined4 param_2)

{
  PixelStorm::EventModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base.base.base = vftable;
  this->field_e0 = 0;
  this->field_e4 = 0;
  this->field_e8 = 0;
  this->field_ec = 0;
  this->field_f0 = 0;
  this->field_f4 = 0;
  this->field_100 = (void *)0x0;
  this->field_104 = (void *)0x0;
  this->field_108 = (void *)0x0;
  this->field_10c = 0;
  this->field_110 = (void *)0x0;
  this->field_114 = 0;
  return this;
}



// 007dcc80  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  EntityModelClassData *pEVar1;
  LONG LVar2;
  int local_24 [2];
  EntityModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58ea4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pEVar1 = (EntityModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pEVar1 == (EntityModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102704,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pEVar1;
  WString_Assign(L"sr::srEvent::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c64 = Adept::EntityModelClassData::ctor_dtor
                           (pEVar1,local_24,DAT_01942104,0x11,0x8c,0x1b,&DAT_00f4c5e0,&LAB_007dca20,
                            DAT_01959550);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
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
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  uint uVar5;
  int iVar6;
  uint unaff_EBP;
  int iVar7;
  int *unaff_retaddr;
  undefined1 local_8 [4];
  void *pvStack_4;
  
  (**(code **)(*param_1 + 0x18))(local_8,4);
  if (unaff_EBP != unaff_retaddr[1]) {
    if ((int)unaff_EBP < 1) {
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
      *unaff_retaddr = 0;
    }
    else {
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
      pvVar1 = pvStack_4;
      if (*unaff_retaddr != 0) {
        uVar5 = unaff_EBP;
        if (unaff_retaddr[1] <= (int)unaff_EBP) {
          uVar5 = unaff_retaddr[1];
        }
        if (uVar5 != 0) {
          puVar3 = (undefined4 *)((int)pvStack_4 + uVar5 * 0x18 + 0xc);
          do {
            puVar4 = puVar3 + -6;
            puVar2 = (undefined4 *)((int)puVar4 + *unaff_retaddr + (-0xc - (int)pvStack_4));
            uVar5 = uVar5 - 1;
            puVar3[-9] = *puVar2;
            puVar3[-8] = puVar2[1];
            puVar3[-7] = puVar2[2];
            *puVar4 = puVar2[3];
            *(undefined1 *)(puVar3 + -5) = *(undefined1 *)(puVar2 + 4);
            puVar3 = puVar4;
          } while (uVar5 != 0);
        }
        Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
      }
      *unaff_retaddr = (int)pvVar1;
    }
    unaff_retaddr[1] = unaff_EBP;
  }
  if ((0 < (int)unaff_EBP) && (iVar6 = 0, 0 < (int)unaff_EBP)) {
    pvStack_4 = (void *)0x0;
    do {
      iVar7 = *unaff_retaddr + (int)pvStack_4;
      (**(code **)(*param_1 + 0x18))(iVar7,8);
      (**(code **)(*param_1 + 0x18))(iVar7 + 8,4);
      (**(code **)(*param_1 + 0x18))(iVar7 + 0xc,4);
      (**(code **)(*param_1 + 0x18))(iVar7 + 0x10,1);
      pvStack_4 = (void *)((int)pvStack_4 + 0x18);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)unaff_EBP);
  }
  return param_1;
}



// 007dcfa0  sr::srEventModel::vf01

void __thiscall sr::srEventModel::vf01(srEventModel *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01957c64);
  PixelStorm::EventModel::vf01(&this->base,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&this->field_e0,8);
    (**(code **)(*param_2 + 0x18))(&this->field_0xf8,4);
    Vec_Resize8Byte(param_2,&this->field_108);
    (**(code **)(*param_2 + 0x18))(&this->field_e8,8);
    (**(code **)(*param_2 + 0x18))(&this->field_0xfc,1);
    Stream_SerializeRecords24(param_2,&this->field_110);
    Obj_ReleaseVirtualPtr(param_2,&this->field_100);
    Obj_ReleaseVirtualPtr(param_2,&this->field_104);
    if (0x14fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_f0,8);
    }
    if (0x1afffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_0xfd,1);
    }
  }
  return;
}



// 007dd0a0  sr::srEventModel::vf02

void __thiscall sr::srEventModel::vf02(srEventModel *this,int *param_2,int param_3)

{
  PixelStorm::EventModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(&this->field_e0,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_0xf8,4);
    Stream_WritePairArray(param_2,&this->field_108);
    (**(code **)(*param_2 + 0x1c))(&this->field_e8,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_0xfc,1);
    Archive_ReadRecord18Array(param_2,&this->field_110);
    Stream_WriteString(param_2,&this->field_100);
    Stream_WriteString(param_2,&this->field_104);
    (**(code **)(*param_2 + 0x1c))(&this->field_f0,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_0xfd,1);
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

void __thiscall sr::AmmoModel::vf10(AmmoModel *this,undefined4 param_2)

{
  Serialize_WriteHeader(param_2,this);
  return;
}



// 007dd250  sr::AmmoModel::vf00

AmmoModel * __thiscall sr::AmmoModel::vf00(AmmoModel *this,byte param_2)

{
  *(undefined ***)&(this->base).base.base = vftable;
  ComponentModel::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007dd320  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58ee4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102728,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Ammo::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c68 = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cc8,0x11,0x2f,6,&DAT_00f4c668,&LAB_007dd2a0,
                            DAT_01959ca8);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007dd420  sr::AmmoModel::vf01

void __thiscall sr::AmmoModel::vf01(AmmoModel *this,int *param_2,uint *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint unaff_ESI;
  uint *unaff_EDI;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 uStack_1c;
  undefined1 auStack_4 [4];
  
  iVar2 = param_4;
  uStack_1c = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_01957c68);
  ComponentModel::vf01(&this->base,param_2,uVar3);
  if (*(int *)(iVar2 + 0xc) < 1) {
    uStack_1c = 4;
    if ((*param_3 & 0xfff00000) < 0x600000) {
      piVar4 = (int *)(**(code **)(*param_2 + 0x18))(&param_4);
      uVar7 = 4;
      puVar6 = auStack_4;
      (**(code **)(*piVar4 + 0x18))();
      piVar4 = (int *)(**(code **)(*param_2 + 0x18))(auStack_4 + -0x14,4);
      (**(code **)(*piVar4 + 0x18))(&uStack_1c,4);
      uVar1 = (this->base).base.base.field_10;
      uVar5 = ~uVar1;
      this->field_58 = ~unaff_ESI & uVar1 | uVar5 & unaff_ESI;
      this->field_5c = ~uStack_1c & uVar1 | uVar5 & uStack_1c;
      this->field_60 = ~(uint)puVar6 & uVar1 | uVar5 & (uint)puVar6;
      this->field_64 = ~uVar7 & uVar1 | uVar5 & uVar7;
      param_3 = unaff_EDI;
    }
    else {
      piVar4 = (int *)(**(code **)(*param_2 + 0x18))(&this->field_58);
      (**(code **)(*piVar4 + 0x18))(&this->field_5c,4);
      piVar4 = (int *)(**(code **)(*param_2 + 0x18))(&this->field_60,4);
      (**(code **)(*piVar4 + 0x18))(&this->field_64,4);
    }
    if ((*param_3 & 0xfff00000) < 0x300000) {
      (**(code **)(*param_2 + 0x18))(auStack_4 + -0x14,1);
    }
    if (0x3fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_68,4);
      return;
    }
    this->field_68 = 0;
  }
  return;
}



// 007dd5a0  sr::AmmoModel::vf02

void __thiscall sr::AmmoModel::vf02(AmmoModel *this,int *param_2,int param_3)

{
  int *piVar1;
  
  ComponentModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(&this->field_58,4);
    (**(code **)(*piVar1 + 0x1c))(&this->field_5c,4);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(&this->field_60,4);
    (**(code **)(*piVar1 + 0x1c))(&this->field_64,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_68,4);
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
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
      *unaff_retaddr = 0;
    }
    else {
      iVar3 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)unaff_EBX * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)unaff_EBX * 4),&DAT_011e86e0);
      if (*unaff_retaddr != 0) {
        uVar1 = unaff_retaddr[1];
        if ((int)unaff_EBX < unaff_retaddr[1]) {
          uVar1 = unaff_EBX;
        }
        while (uVar1 != 0) {
          *(undefined4 *)(iVar3 + (uVar1 - 1) * 4) =
               *(undefined4 *)(*unaff_retaddr + -4 + uVar1 * 4);
          uVar1 = uVar1 - 1;
        }
        Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
      }
      *unaff_retaddr = iVar3;
    }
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

void __thiscall sr::ReflexesModel::ctor_dtor(ReflexesModel *this)

{
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  if (this->field_134 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_134,DAT_011e86d8);
  }
  if (this->field_f4 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_f4,DAT_011e86d8);
  }
  TechModel::ctor_dtor(&this->base);
  return;
}



// 007dd7e0  sr::ReflexesModel::vf11

undefined4 __thiscall sr::ReflexesModel::vf11(void)

{
  return 0x13;
}



// 007dd7f0  sr::ReflexesModel::vf00

ReflexesModel * __thiscall sr::ReflexesModel::vf00(ReflexesModel *this,byte param_2)

{
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  if (this->field_134 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_134,DAT_011e86d8);
  }
  if (this->field_f4 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_f4,DAT_011e86d8);
  }
  TechModel::ctor_dtor(&this->base);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007dd850  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  TechModel *in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58f24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sr::TechModel::ctor_dtor(in_ECX,param_1);
  *(undefined ***)&(in_ECX->base).base.base.base = sr::ReflexesModel::vftable;
  in_ECX[1].base.base.base.base.field_3c = 0;
  *(undefined4 *)&in_ECX[1].base.base.base.flag_40 = 0;
  *(undefined4 *)&in_ECX[1].field_7c = 0;
  in_ECX[1].field_80 = 0;
  in_ECX[1].base.base.base.base.field_10 = 0x41000000;
  *(undefined1 *)&in_ECX[1].base.base.base.base = 1;
  *(undefined4 *)&in_ECX[1].base.base.base.base.field_0x4 = 0x40a00000;
  in_ECX[1].base.base.base.base.field_14 = 0x3f800000;
  *(float *)&in_ECX[1].base.base.base.base.field_0x18 =
       6.5 / (float)in_ECX[1].base.base.base.base.field_10;
  in_ECX[1].base.base.base.base.field_1c =
       (uint)(7.0 / (float)in_ECX[1].base.base.base.base.field_10);
  in_ECX[1].base.base.base.base.field_08 = 0x41a80000;
  in_ECX[1].base.base.base.base.field_0c = 0x3e99999a;
  in_ECX[1].base.base.base.base.field_28 = 0x40e00000;
  *(undefined4 *)&in_ECX[1].base.base.base.base.field_0x2c = 0x3f800000;
  in_ECX[1].base.base.base.base.field_30 =
       (uint)(5.5 / (float)in_ECX[1].base.base.base.base.field_28);
  in_ECX[1].base.base.base.base.field_34 =
       (uint)(6.0 / (float)in_ECX[1].base.base.base.base.field_28);
  in_ECX[1].base.base.base.base.field_20 = 0x40600000;
  in_ECX[1].base.base.base.base.field_24 = 0x3f000000;
  in_ECX[1].base.base.base.base.field_38 = 0x40a00000;
  local_4 = 2;
  if (*(int *)&in_ECX[1].base.base.base.flag_40 != 4) {
    uVar2 = Mem_AllocWithTlsHeap(0x10,DAT_011e86e0);
    if (uVar2 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102768,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    if (in_ECX[1].base.base.base.base.field_3c != 0) {
      iVar3 = *(int *)&in_ECX[1].base.base.base.flag_40;
      if (iVar3 < 5) goto joined_r0x007dda56;
      iVar3 = 4;
      do {
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + -1;
        *(undefined4 *)(uVar2 + iVar3 * 4) =
             *(undefined4 *)((in_ECX[1].base.base.base.base.field_3c - 4) + iVar1);
joined_r0x007dda56:
      } while (iVar3 != 0);
      Mem_FreeOrRelease(in_ECX[1].base.base.base.base.field_3c,DAT_011e86d8);
    }
    in_ECX[1].base.base.base.base.field_3c = uVar2;
    *(undefined4 *)&in_ECX[1].base.base.base.flag_40 = 4;
  }
  *(undefined4 *)in_ECX[1].base.base.base.base.field_3c = 0x3f99999a;
  *(undefined4 *)(in_ECX[1].base.base.base.base.field_3c + 4) = 0x3f800000;
  *(undefined4 *)(in_ECX[1].base.base.base.base.field_3c + 8) = 0x3f800000;
  *(undefined4 *)(in_ECX[1].base.base.base.base.field_3c + 0xc) = 0x3f800000;
  *(undefined4 *)&in_ECX[1].base.field_0x50 = 0x41000000;
  *(undefined4 *)&in_ECX[1].base.field_0x54 = 0x3f800000;
  in_ECX[1].base.field_58 = (uint)(6.5 / *(float *)&in_ECX[1].base.field_0x50);
  in_ECX[1].base.field_5c = (void *)(7.0 / *(float *)&in_ECX[1].base.field_0x50);
  in_ECX[1].base.base.field_48 = (void *)0x41a80000;
  in_ECX[1].base.base.field_4c = 0x3e99999a;
  in_ECX[1].base.field_68 = 0x40e00000;
  in_ECX[1].base.field_6c = 0x3f800000;
  in_ECX[1].base.field_70 = (uint)(5.5 / (float)in_ECX[1].base.field_68);
  *(float *)&in_ECX[1].field_0x74 = 6.0 / (float)in_ECX[1].base.field_68;
  in_ECX[1].base.field_60 = 0x40600000;
  in_ECX[1].base.field_64 = 0x3f000000;
  in_ECX[1].field_78 = 0x40c00000;
  if (in_ECX[1].field_80 != 4) {
    iVar3 = Mem_AllocWithTlsHeap(0x10,DAT_011e86e0);
    if (iVar3 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102768,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    if (*(int *)&in_ECX[1].field_7c != 0) {
      uVar2 = in_ECX[1].field_80;
      if ((int)uVar2 < 5) goto joined_r0x007ddc46;
      uVar2 = 4;
      do {
        iVar1 = uVar2 * 4;
        uVar2 = uVar2 - 1;
        *(undefined4 *)(iVar3 + uVar2 * 4) =
             *(undefined4 *)(*(int *)&in_ECX[1].field_7c + -4 + iVar1);
joined_r0x007ddc46:
      } while (uVar2 != 0);
      Mem_FreeOrRelease(*(undefined4 *)&in_ECX[1].field_7c,DAT_011e86d8);
    }
    *(int *)&in_ECX[1].field_7c = iVar3;
    in_ECX[1].field_80 = 4;
  }
  **(undefined4 **)&in_ECX[1].field_7c = 0x3fc00000;
  *(undefined4 *)(*(int *)&in_ECX[1].field_7c + 4) = 0x3fc00000;
  *(undefined4 *)(*(int *)&in_ECX[1].field_7c + 8) = 0x3fc00000;
  *(undefined4 *)(*(int *)&in_ECX[1].field_7c + 0xc) = 0x3fc00000;
  *(undefined4 *)&in_ECX[1].base.base.field_0x44 = 0x3f400000;
  in_ECX[1].field_84 = 0x3f000000;
  ExceptionList = local_c;
  return;
}



// 007ddd40  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58f64;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102768,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Reflexes::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c6c = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cb4,0x11,0x292,9,&DAT_00f4c6d8,&LAB_007ddcf0,
                            DAT_01959cac);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007dde40  sr::ReflexesModel::Load

void __thiscall
sr::ReflexesModel::Load(ReflexesModel *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  
  iVar4 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01957c6c);
  TechModel::vf01(&this->base,param_2,uVar1,iVar4);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&this->field_b8,1);
    (**(code **)(*param_2 + 0x18))(&this->field_bc,4);
    (**(code **)(*param_2 + 0x18))(&this->field_c0,4);
    (**(code **)(*param_2 + 0x18))(&this->field_c8,4);
    (**(code **)(*param_2 + 0x18))(&this->field_c4,4);
    pfVar2 = &this->field_cc;
    iVar4 = 3;
    do {
      (**(code **)(*param_2 + 0x18))(pfVar2,4);
      pfVar2 = pfVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    (**(code **)(*param_2 + 0x18))(&this->field_d8,4);
    (**(code **)(*param_2 + 0x18))(&this->field_e0,4);
    (**(code **)(*param_2 + 0x18))(&this->field_dc,4);
    pfVar2 = &this->field_e4;
    iVar4 = 3;
    do {
      (**(code **)(*param_2 + 0x18))(pfVar2,4);
      pfVar2 = pfVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    (**(code **)(*param_2 + 0x18))(&this->field_f0,4);
    Vector_ResizeDwords(param_2,&this->field_f4);
    (**(code **)(*param_2 + 0x18))(&this->field_100,4);
    (**(code **)(*param_2 + 0x18))(&this->field_108,4);
    (**(code **)(*param_2 + 0x18))(&this->field_104,4);
    pfVar2 = &this->field_10c;
    iVar4 = 3;
    do {
      (**(code **)(*param_2 + 0x18))(pfVar2,4);
      pfVar2 = pfVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    pfVar2 = &this->field_118;
    (**(code **)(*param_2 + 0x18))(pfVar2,4);
    (**(code **)(*param_2 + 0x18))(&this->field_120,4);
    (**(code **)(*param_2 + 0x18))(&this->field_11c,4);
    pfVar3 = &this->field_124;
    iVar4 = 3;
    do {
      (**(code **)(*param_2 + 0x18))(pfVar3,4);
      pfVar3 = pfVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    (**(code **)(*param_2 + 0x18))(&this->field_130,4);
    Vector_ResizeDwords(param_2,&this->field_134);
    if (0x7fffff < ((uint)*pfVar2 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_fc,4);
      (**(code **)(*param_2 + 0x18))(&this->field_13c,4);
    }
  }
  return;
}



// 007de080  sr::ReflexesModel::vf02

void __thiscall sr::ReflexesModel::vf02(ReflexesModel *this,int *param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  
  TechModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(&this->field_b8,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_bc,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_c0,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_c8,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_c4,4);
    pfVar1 = &this->field_cc;
    iVar2 = 3;
    do {
      (**(code **)(*param_2 + 0x1c))(pfVar1,4);
      pfVar1 = pfVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    (**(code **)(*param_2 + 0x1c))(&this->field_d8,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_e0,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_dc,4);
    pfVar1 = &this->field_e4;
    iVar2 = 3;
    do {
      (**(code **)(*param_2 + 0x1c))(pfVar1,4);
      pfVar1 = pfVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    (**(code **)(*param_2 + 0x1c))(&this->field_f0,4);
    IntArray_SerializeB(param_2,&this->field_f4);
    (**(code **)(*param_2 + 0x1c))(&this->field_100,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_108,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_104,4);
    pfVar1 = &this->field_10c;
    iVar2 = 3;
    do {
      (**(code **)(*param_2 + 0x1c))(pfVar1,4);
      pfVar1 = pfVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    (**(code **)(*param_2 + 0x1c))(&this->field_118,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_120,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_11c,4);
    pfVar1 = &this->field_124;
    iVar2 = 3;
    do {
      (**(code **)(*param_2 + 0x1c))(pfVar1,4);
      pfVar1 = pfVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    (**(code **)(*param_2 + 0x1c))(&this->field_130,4);
    IntArray_SerializeB(param_2,&this->field_134);
    (**(code **)(*param_2 + 0x1c))(&this->field_fc,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_13c,4);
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

undefined4 __thiscall sr::AntiMagicTechModel::vf11(void)

{
  return 0x12;
}



// 007de2f0  sr::AntiMagicTechModel::vf00

AntiMagicTechModel * __thiscall sr::AntiMagicTechModel::vf00(AntiMagicTechModel *this,byte param_2)

{
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  TechModel::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007de320  sr::AntiMagicTechModel::ctor_dtor

AntiMagicTechModel * __thiscall
sr::AntiMagicTechModel::ctor_dtor(AntiMagicTechModel *this,undefined4 param_2)

{
  TechModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  this->field_b8[0] = 0.0;
  this->field_b8[1] = 0.0;
  this->field_b8[0] = DAT_01277b08;
  this->field_b8[1] = DAT_01277b0c;
  this->field_c0 = 4;
  this->field_c4 = 30.0;
  return this;
}



// 007de3b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58fa4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011027c8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::AntiMagicTech::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c70 = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cb4,0x11,0x28f,9,&DAT_00f4c770,&LAB_007de380,
                            DAT_01959cb0);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007de4b0  sr::AntiMagicTechModel::vf01

void __thiscall
sr::AntiMagicTechModel::vf01(AntiMagicTechModel *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01957c70);
  TechModel::vf01(&this->base,param_2,uVar1,iVar2);
  if ((*(int *)(param_4 + 0xc) < 1) && (0x7fffff < (*param_3 & 0xfff00000))) {
    (**(code **)(*param_2 + 0x18))(this->field_b8,8);
    (**(code **)(*param_2 + 0x18))(&this->field_c0,4);
    (**(code **)(*param_2 + 0x18))(&this->field_c4,4);
  }
  return;
}



// 007de530  sr::AntiMagicTechModel::vf02

void __thiscall sr::AntiMagicTechModel::vf02(AntiMagicTechModel *this,int *param_2,int param_3)

{
  TechModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this->field_b8,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_c0,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_c4,4);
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

undefined4 __thiscall sr::HologramModel::vf11(void)

{
  return 0xd;
}



// 007de5e0  sr::HologramModel::vf10

void __thiscall sr::HologramModel::vf10(HologramModel *this,undefined4 param_2)

{
  Serialize_WriteHeader(param_2,this);
  return;
}



// 007de600  sr::HologramModel::vf00

HologramModel * __thiscall sr::HologramModel::vf00(HologramModel *this,byte param_2)

{
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  TechModel::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007de630  sr::HologramModel::Load

void __thiscall sr::HologramModel::Load(HologramModel *this,int *param_2,uint *param_3,int param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01957c74);
  TechModel::vf01(&this->base,param_2,uVar2,iVar3);
  if (*(int *)(param_4 + 0xc) < 1) {
    if ((*param_3 & 0xfff00000) < 0xa00000) {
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
    (**(code **)(*param_2 + 0x18))(this->field_b8,0xc);
    (**(code **)(*param_2 + 0x18))(&this->field_c8,1);
    (**(code **)(*param_2 + 0x18))(&this->field_c4,4);
    (**(code **)(*param_2 + 0x18))(this->field_d0,8);
    if (0xafffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_d8,1);
    }
  }
  return;
}



// 007de700  sr::HologramModel::vf02

void __thiscall sr::HologramModel::vf02(HologramModel *this,int *param_2,int param_3)

{
  TechModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this->field_b8,0xc);
    (**(code **)(*param_2 + 0x1c))(&this->field_c8,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_c4,4);
    (**(code **)(*param_2 + 0x1c))(this->field_d0,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_d8,1);
  }
  return;
}



// 007de780  sr::HologramModel::ctor_dtor

HologramModel * __thiscall sr::HologramModel::ctor_dtor(HologramModel *this,undefined4 param_2)

{
  TechModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  this->field_d0[0] = 0.0;
  this->field_d0[1] = 0.0;
  this->field_b8[0] = 0.0;
  this->field_b8[1] = 0.0;
  this->field_b8[2] = 0.0;
  this->field_c8 = 0;
  this->field_c4 = 0.0;
  this->field_d8 = 1;
  return this;
}



// 007de810  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e58fe4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011027f0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Hologram::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c74 = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cb4,0x11,0x6d,0xc,&DAT_00f4c7f8,&LAB_007de7e0,
                            DAT_01959cb4);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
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

void __thiscall sr::ResurrectionModel::vf10(ResurrectionModel *this,undefined4 param_2)

{
  Serialize_WriteHeader(param_2,this);
  return;
}



// 007de980  sr::ResurrectionModel::vf01

void __thiscall
sr::ResurrectionModel::vf01(ResurrectionModel *this,int *param_2,uint *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = param_4;
  iVar3 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01957c78);
  MagicModel::vf01(&this->base,param_2,uVar2,iVar3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    if ((*param_3 & 0xfff00000) < 0x300000) {
      (**(code **)(*param_2 + 0x18))(&param_4,4);
    }
    if ((*param_3 & 0xfff00000) < 0x800000) {
      (**(code **)(*param_2 + 0x18))(&param_4,4);
    }
    (**(code **)(*param_2 + 0x18))(&this->field_138,4);
    (**(code **)(*param_2 + 0x18))(&this->field_140,4);
    if ((*param_3 & 0xfff00000) < 0x400000) {
      (**(code **)(*param_2 + 0x18))(&(this->base).field_90,4);
    }
    (**(code **)(*param_2 + 0x18))(&this->field_f8,8);
    (**(code **)(*param_2 + 0x18))(&this->field_100,8);
    (**(code **)(*param_2 + 0x18))(&this->field_108,8);
    (**(code **)(*param_2 + 0x18))(&this->field_14c,4);
    (**(code **)(*param_2 + 0x18))(&this->field_15c,0xc);
    (**(code **)(*param_2 + 0x18))(&this->field_168,4);
    (**(code **)(*param_2 + 0x18))(&this->field_16c,8);
    (**(code **)(*param_2 + 0x18))(&this->field_174,8);
    (**(code **)(*param_2 + 0x18))(&this->field_17c,8);
    (**(code **)(*param_2 + 0x18))(&this->field_150,4);
    (**(code **)(*param_2 + 0x18))(&this->field_154,4);
    (**(code **)(*param_2 + 0x18))(&this->field_18c,4);
    (**(code **)(*param_2 + 0x18))(&this->field_190,4);
    (**(code **)(*param_2 + 0x18))(&this->field_184,8);
    (**(code **)(*param_2 + 0x18))(&this->field_158,4);
    (**(code **)(*param_2 + 0x18))(&this->field_148,4);
    (**(code **)(*param_2 + 0x18))(&this->field_198,8);
    if (0x2fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_110,8);
    }
    if (0x8fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_120,8);
    }
    if (0x9fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_13c,4);
    }
    if (&UNK_00cfffff < (undefined *)(*param_3 & 0xfff00000)) {
      Obj_ReleaseVirtualPtr(param_2,&this->field_130);
      Obj_ReleaseVirtualPtr(param_2,&this->field_134);
      (**(code **)(*param_2 + 0x18))(&this->field_128,8);
    }
    if (0xffffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_118,8);
    }
  }
  return;
}



// 007dec30  sr::ResurrectionModel::vf02

void __thiscall sr::ResurrectionModel::vf02(ResurrectionModel *this,int *param_2,int param_3)

{
  MagicModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(&this->field_138,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_140,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_f8,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_100,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_108,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_14c,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_15c,0xc);
    (**(code **)(*param_2 + 0x1c))(&this->field_168,4);
    Obj_CallVirt1CArg8(param_2,&this->field_16c);
    Obj_CallVirt1CArg8(param_2,&this->field_174);
    Obj_CallVirt1CArg8(param_2,&this->field_17c);
    (**(code **)(*param_2 + 0x1c))(&this->field_150,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_154,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_18c,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_190,4);
    Obj_CallVirt1CArg8(param_2,&this->field_184);
    (**(code **)(*param_2 + 0x1c))(&this->field_158,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_148,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_198,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_110,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_120,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_13c,4);
    Stream_WriteString(param_2,&this->field_130);
    Stream_WriteString(param_2,&this->field_134);
    (**(code **)(*param_2 + 0x1c))(&this->field_128,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_118,8);
  }
  return;
}



// 007dee20  sr::ResurrectionModel::ctor_dtor

void __thiscall sr::ResurrectionModel::ctor_dtor(ResurrectionModel *this)

{
  uint uVar1;
  LONG LVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e59024;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  local_4 = 2;
  TableRef_ReleaseEntry(uVar1);
  if (this->field_134 != (void *)0x0) {
    LVar2 = InterlockedDecrement((LONG *)((int)this->field_134 + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease((int)this->field_134 + -4,DAT_011e86d8);
    }
  }
  if (this->field_130 != (void *)0x0) {
    LVar2 = InterlockedDecrement((LONG *)((int)this->field_130 + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease((int)this->field_130 + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  MagicModel::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 007deee0  sr::ResurrectionModel::vf11

undefined4 __thiscall sr::ResurrectionModel::vf11(void)

{
  return 6;
}



// 007deef0  sr::ResurrectionModel::vf00

ResurrectionModel * __thiscall sr::ResurrectionModel::vf00(ResurrectionModel *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007def20  sr::ResurrectionModel::ctor_dtor

ResurrectionModel * __thiscall
sr::ResurrectionModel::ctor_dtor(ResurrectionModel *this,undefined4 param_2)

{
  MagicModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  this->field_f8 = 0;
  this->field_fc = 0;
  this->field_100 = 0;
  this->field_104 = 0;
  this->field_108 = 0;
  this->field_10c = 0;
  this->field_110 = 0;
  this->field_114 = 0;
  this->field_118 = 0;
  this->field_11c = 0;
  this->field_120 = 0;
  this->field_124 = 0;
  this->field_128 = 0;
  this->field_12c = 0;
  this->field_160 = 0;
  this->field_15c = 1.0;
  this->field_164 = 1.0;
  this->field_16c = 2.0;
  this->field_170 = 2.5;
  this->field_174 = 0.05;
  this->field_178 = 0.05;
  this->field_17c = 2.0;
  this->field_180 = 2.0;
  this->field_130 = (void *)0x0;
  this->field_184 = 0.1;
  this->field_134 = (void *)0x0;
  this->field_188 = 0.2;
  this->field_194 = 0;
  this->field_198 = 0;
  this->field_19c = 0;
  this->field_138 = 5.0;
  this->field_140 = 3.1415927;
  this->field_13c = 2.0;
  this->field_f8 = DAT_01277b08;
  this->field_fc = DAT_01277b0c;
  this->field_100 = DAT_01277b08;
  this->field_104 = DAT_01277b0c;
  this->field_168 = 15.0;
  this->field_14c = 0x14;
  this->field_154 = 1;
  this->field_18c = 10.0;
  this->field_190 = 2.0;
  this->field_150 = 5;
  this->field_158 = 5;
  this->field_110 = DAT_01277b08;
  this->field_114 = DAT_01277b0c;
  this->field_120 = DAT_01277b08;
  this->field_124 = DAT_01277b0c;
  this->field_128 = DAT_01277b08;
  this->field_12c = DAT_01277b0c;
  this->field_118 = DAT_01277b08;
  this->field_11c = DAT_01277b0c;
  this->field_148 = 5;
  return this;
}



// 007df1f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59064;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102814,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Resurrection::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c78 = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cb0,0x11,0x7c,0x11,&DAT_00f4c948,&LAB_007df150,
                            DAT_01959cb8);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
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

undefined4 __thiscall sr::GustModel::vf11(void)

{
  return 5;
}



// 007df3a0  sr::GustModel::vf10

void __thiscall sr::GustModel::vf10(GustModel *this,undefined4 param_2)

{
  Serialize_WriteHeader(param_2,this);
  return;
}



// 007df3c0  sr::GustModel::vf01

void __thiscall
sr::GustModel::vf01(GustModel *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01957c7c);
  MagicModel::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 007df3f0  sr::MagicModel::vf02
// (thunk/external - skipped)

// 007df400  sr::GustModel::vf00

GustModel * __thiscall sr::GustModel::vf00(GustModel *this,byte param_2)

{
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  MagicModel::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007df430  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e590a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102858,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Gust::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c7c = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cb0,0x11,0x79,10,&DAT_00f4c9dc,&LAB_007df360,
                            DAT_01959cbc);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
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

void __thiscall sr::GhostModel::vf10(GhostModel *this,undefined4 param_2)

{
  Serialize_WriteHeader(param_2,this);
  return;
}



// 007df580  sr::GhostModel::vf01

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::GhostModel::vf01(GhostModel *this,int *param_2,uint *param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  
  iVar5 = param_4;
  uVar3 = Table_FindIndexBinary(param_3,DAT_01957c80);
  MagicModel::vf01(&this->base,param_2,uVar3,iVar5);
  if (*(int *)(param_4 + 0xc) < 1) {
    if (0x5fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_f8,4);
    }
    if (0x9fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_fc,4);
      (**(code **)(*param_2 + 0x18))(&this->field_104,4);
      (**(code **)(*param_2 + 0x18))(&this->field_100,4);
      pfVar4 = &this->field_108;
      iVar5 = 3;
      do {
        (**(code **)(*param_2 + 0x18))(pfVar4,4);
        pfVar4 = pfVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      (**(code **)(*param_2 + 0x18))(&this->field_114,4);
      (**(code **)(*param_2 + 0x18))(&this->field_11c,4);
      (**(code **)(*param_2 + 0x18))(&this->field_118,4);
      pfVar4 = &this->field_120;
      iVar5 = 3;
      do {
        (**(code **)(*param_2 + 0x18))(pfVar4,4);
        pfVar4 = pfVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (0xbfffff < (*param_3 & 0xfff00000)) {
      puVar1 = &this->field_138;
      (**(code **)(*param_2 + 0x18))(puVar1,8);
      puVar2 = &this->field_140;
      (**(code **)(*param_2 + 0x18))(puVar2,8);
      (**(code **)(*param_2 + 0x18))(&this->field_148,8);
      (**(code **)(*param_2 + 0x18))(&this->field_150,4);
      (**(code **)(*param_2 + 0x18))(&this->field_154,4);
      (**(code **)(*param_2 + 0x18))(&this->field_158,4);
      (**(code **)(*param_2 + 0x18))(this->vec4_160,0x10);
      (**(code **)(*param_2 + 0x18))(this->vec4_170,0x10);
      if (*puVar1 != 0 || this->field_13c != 0) {
        Cache_FindOrCreatePush
                  (puVar1,0,this,&this->field_12c,Connect::ParamErrorBase::ctor_dtor,
                   &(this->base).base.base.base.base.field_0x2c);
      }
      if (*puVar2 != 0 || this->field_144 != 0) {
        Cache_FindOrCreatePush
                  (puVar2,0,this,&this->field_130,Connect::ParamErrorBase::ctor_dtor,
                   &(this->base).base.base.base.base.field_0x2c);
      }
      if (this->field_148 != 0 || this->field_14c != 0) {
        Cache_FindOrCreatePush
                  (&this->field_148,0,this,&this->field_134,Connect::ParamErrorBase::ctor_dtor,
                   &(this->base).base.base.base.base.field_0x2c);
      }
    }
  }
  return;
}



// 007df7c0  sr::GhostModel::vf02

void __thiscall sr::GhostModel::vf02(GhostModel *this,int *param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  
  MagicModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(&this->field_f8,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_fc,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_104,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_100,4);
    pfVar1 = &this->field_108;
    iVar2 = 3;
    do {
      (**(code **)(*param_2 + 0x1c))(pfVar1,4);
      pfVar1 = pfVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    (**(code **)(*param_2 + 0x1c))(&this->field_114,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_11c,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_118,4);
    pfVar1 = &this->field_120;
    iVar2 = 3;
    do {
      (**(code **)(*param_2 + 0x1c))(pfVar1,4);
      pfVar1 = pfVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    (**(code **)(*param_2 + 0x1c))(&this->field_138,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_140,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_148,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_150,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_154,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_158,4);
    (**(code **)(*param_2 + 0x1c))(this->vec4_160,0x10);
    (**(code **)(*param_2 + 0x1c))(this->vec4_170,0x10);
  }
  return;
}



// 007df940  sr::GhostModel::ctor_dtor

void __thiscall sr::GhostModel::ctor_dtor(GhostModel *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e590e4;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  local_4 = 2;
  TableRef_ReleaseEntry(uVar1);
  local_4._0_1_ = 1;
  TableRef_ReleaseEntry();
  local_4 = (uint)local_4._1_3_ << 8;
  TableRef_ReleaseEntry();
  local_4 = 0xffffffff;
  MagicModel::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 007df9d0  sr::GhostModel::vf11

undefined4 __thiscall sr::GhostModel::vf11(void)

{
  return 4;
}



// 007df9e0  sr::GhostModel::vf00

GhostModel * __thiscall sr::GhostModel::vf00(GhostModel *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007dfa10  sr::GhostModel::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

GhostModel * __thiscall sr::GhostModel::ctor_dtor(GhostModel *this,undefined4 param_2)

{
  MagicModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  this->field_12c = 0;
  this->field_130 = 0;
  this->field_134 = 0;
  this->field_138 = 0;
  this->field_13c = 0;
  this->field_140 = 0;
  this->field_144 = 0;
  this->field_148 = 0;
  this->field_14c = 0;
  this->field_104 = 9.6;
  this->field_f8 = 1.0;
  this->field_108 = 1.0;
  this->field_10c = 7.8 / this->field_104;
  this->field_110 = 8.400001 / this->field_104;
  this->field_fc = 21.0;
  this->field_100 = 0.3;
  this->field_11c = 8.400001;
  this->field_120 = 1.0;
  this->field_124 = 6.6000004 / this->field_11c;
  this->field_128 = 7.2000003 / this->field_11c;
  this->field_114 = 3.5;
  this->field_118 = 0.5;
  this->field_138 = DAT_01277b08;
  this->field_13c = DAT_01277b0c;
  this->field_140 = DAT_01277b08;
  this->field_144 = DAT_01277b0c;
  this->field_140 = DAT_01277b08;
  this->field_144 = DAT_01277b0c;
  this->field_150 = 0;
  this->field_154 = 0;
  this->field_158 = 0;
  if ((_DAT_01279b00 & 1) == 0) {
    _DAT_01279b00 = _DAT_01279b00 | 1;
    DAT_01279af0 = 1.0;
    DAT_01279af4 = 1.0;
    DAT_01279af8 = 1.0;
    DAT_01279afc = 1.0;
  }
  this->vec4_160[0] = DAT_01279af0;
  this->vec4_160[1] = DAT_01279af4;
  this->vec4_160[2] = DAT_01279af8;
  this->vec4_160[3] = DAT_01279afc;
  if ((_DAT_01279b00 & 1) == 0) {
    _DAT_01279b00 = _DAT_01279b00 | 1;
    DAT_01279af0 = 1.0;
    DAT_01279af4 = 1.0;
    DAT_01279af8 = 1.0;
    DAT_01279afc = 1.0;
  }
  this->vec4_170[0] = DAT_01279af0;
  this->vec4_170[1] = DAT_01279af4;
  this->vec4_170[2] = DAT_01279af8;
  this->vec4_170[3] = DAT_01279afc;
  return this;
}



// 007dfce0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59124;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102878,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Ghost::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c80 = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cb0,0x11,0x76,0xd,&DAT_00f4ca4c,&LAB_007dfcb0,
                            DAT_01959cc0);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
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

void __thiscall sr::StrangleModel::vf10(StrangleModel *this,undefined4 param_2)

{
  Serialize_WriteHeader(param_2,this);
  return;
}



// 007dfe30  sr::StrangleModel::ctor_dtor

void __thiscall sr::StrangleModel::ctor_dtor(StrangleModel *this)

{
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  if (this->field_f8 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_f8,DAT_011e86d8);
  }
  MagicModel::ctor_dtor(&this->base);
  return;
}



// 007dfe60  sr::StrangleModel::vf11

undefined4 __thiscall sr::StrangleModel::vf11(void)

{
  return 3;
}



// 007dfe70  sr::StrangleModel::vf00

StrangleModel * __thiscall sr::StrangleModel::vf00(StrangleModel *this,byte param_2)

{
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  if (this->field_f8 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_f8,DAT_011e86d8);
  }
  MagicModel::ctor_dtor(&this->base);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007dfec0  sr::StrangleModel::ctor_dtor

StrangleModel * __thiscall sr::StrangleModel::ctor_dtor(StrangleModel *this,undefined4 param_2)

{
  MagicModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  this->field_f8 = (void *)0x0;
  this->field_fc = 0;
  this->field_108 = 1.5;
  this->field_10c = 0.8;
  this->field_110 = 0.5;
  this->field_11c = 5.0;
  this->field_100 = 5;
  this->field_104 = 0x14;
  this->field_120 = 0.17453292;
  this->field_114 = -0.3;
  this->field_118 = 0;
  return this;
}



// 007dffa0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59164;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102898,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Strangle::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c84 = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cb0,0x11,0x73,10,&DAT_00f4caf8,&LAB_007dff70,
                            DAT_01959cc4);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e00a0  sr::StrangleModel::vf01

void __thiscall
sr::StrangleModel::vf01(StrangleModel *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01957c84);
  MagicModel::vf01(&this->base,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    Vec_Resize8Byte(param_2,&this->field_f8);
    (**(code **)(*param_2 + 0x18))(&this->field_100,4);
    (**(code **)(*param_2 + 0x18))(&this->field_108,4);
    (**(code **)(*param_2 + 0x18))(&this->field_10c,4);
    (**(code **)(*param_2 + 0x18))(&this->field_110,4);
    (**(code **)(*param_2 + 0x18))(&this->field_11c,4);
    (**(code **)(*param_2 + 0x18))(&this->field_104,4);
    (**(code **)(*param_2 + 0x18))(&this->field_120,4);
    (**(code **)(*param_2 + 0x18))(&this->field_114,8);
  }
  return;
}



// 007e0180  sr::StrangleModel::vf02

void __thiscall sr::StrangleModel::vf02(StrangleModel *this,int *param_2,int param_3)

{
  MagicModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Stream_WritePairArray(param_2,&this->field_f8);
    (**(code **)(*param_2 + 0x1c))(&this->field_100,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_108,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_10c,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_110,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_11c,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_104,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_120,4);
    Obj_CallVirt1CArg8(param_2,&this->field_114);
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

undefined4 __thiscall sr::TreeOfLifeModel::vf11(void)

{
  return 2;
}



// 007e02a0  sr::TreeOfLifeModel::vf10

void __thiscall sr::TreeOfLifeModel::vf10(TreeOfLifeModel *this,undefined4 param_2)

{
  Serialize_WriteHeader(param_2,this);
  return;
}



// 007e02c0  sr::TreeOfLifeModel::vf00

TreeOfLifeModel * __thiscall sr::TreeOfLifeModel::vf00(TreeOfLifeModel *this,byte param_2)

{
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  MagicModel::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007e02f0  sr::TreeOfLifeModel::ctor_dtor

TreeOfLifeModel * __thiscall
sr::TreeOfLifeModel::ctor_dtor(TreeOfLifeModel *this,undefined4 param_2)

{
  MagicModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  this->field_f8 = 0;
  this->field_fc = 0;
  this->field_100 = 1;
  this->field_f8 = DAT_01277b08;
  this->field_fc = DAT_01277b0c;
  return this;
}



// 007e0370  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e591a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011028bc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::TreeOfLife::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c88 = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cb0,0x11,0x70,10,&DAT_00f4cb7c,&LAB_007e0340,
                            DAT_01959cc8);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e0470  sr::TreeOfLifeModel::vf01

void __thiscall
sr::TreeOfLifeModel::vf01(TreeOfLifeModel *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01957c88);
  MagicModel::vf01(&this->base,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&this->field_f8,8);
    (**(code **)(*param_2 + 0x18))(&this->field_100,4);
  }
  return;
}



// 007e04d0  sr::TreeOfLifeModel::vf02

void __thiscall sr::TreeOfLifeModel::vf02(TreeOfLifeModel *this,int *param_2,int param_3)

{
  MagicModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(&this->field_f8,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_100,4);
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

undefined4 __thiscall sr::HearingModel::vf11(void)

{
  return 0xf;
}



// 007e0570  sr::HearingModel::vf00

HearingModel * __thiscall sr::HearingModel::vf00(HearingModel *this,byte param_2)

{
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  TechModel::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007e0600  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e591e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011028e4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Hearing::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c8c = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cb4,0x11,0x92,9,&DAT_00f4cbf8,&LAB_007e05c0,
                            DAT_01959ccc);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e0700  sr::HearingModel::Load

void __thiscall sr::HearingModel::Load(HearingModel *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01957c8c);
  TechModel::vf01(&this->base,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&this->field_b8,4);
    if (0x7fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this->field_bc,0xc);
      (**(code **)(*param_2 + 0x18))(&this->field_c8,4);
    }
  }
  return;
}



// 007e0780  sr::HearingModel::vf02

void __thiscall sr::HearingModel::vf02(HearingModel *this,int *param_2,int param_3)

{
  TechModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(&this->field_b8,4);
    (**(code **)(*param_2 + 0x1c))(this->field_bc,0xc);
    (**(code **)(*param_2 + 0x1c))(&this->field_c8,4);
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

void __thiscall sr::VisionModel::vf01(VisionModel *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01957c90);
  TechModel::vf01(&this->base,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&this->field_b8,4);
    (**(code **)(*param_2 + 0x18))(&this->field_bc,4);
    (**(code **)(*param_2 + 0x18))(&this->field_c8,4);
    (**(code **)(*param_2 + 0x18))(&this->field_cc,4);
    (**(code **)(*param_2 + 0x18))(&this->field_d0,4);
    if ((*param_3 & 0xfff00000) < 0x500000) {
      (**(code **)(*param_2 + 0x18))(&(this->base).field_9c,4);
    }
    (**(code **)(*param_2 + 0x18))(&this->field_e0,8);
    (**(code **)(*param_2 + 0x18))(&this->field_e8,8);
    (**(code **)(*param_2 + 0x18))(&this->field_f0,8);
    (**(code **)(*param_2 + 0x18))(&this->field_f8,8);
    (**(code **)(*param_2 + 0x18))(&this->field_100,8);
    (**(code **)(*param_2 + 0x18))(&this->field_108,8);
    (**(code **)(*param_2 + 0x18))(&this->field_110,8);
    (**(code **)(*param_2 + 0x18))(&this->field_118,8);
    (**(code **)(*param_2 + 0x18))(&this->field_120,8);
    (**(code **)(*param_2 + 0x18))(&this->field_128,8);
    (**(code **)(*param_2 + 0x18))(&this->field_130,8);
    (**(code **)(*param_2 + 0x18))(&this->field_160,4);
    (**(code **)(*param_2 + 0x18))(&this->field_164,4);
    if (0x2fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_c0,8);
    }
    if (0x6fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_0xd4,4);
    }
    if (0xafffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_d8,4);
      (**(code **)(*param_2 + 0x18))(&this->field_dc,4);
    }
  }
  return;
}



// 007e0a30  sr::VisionModel::vf02

void __thiscall sr::VisionModel::vf02(VisionModel *this,int *param_2,int param_3)

{
  TechModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(&this->field_b8,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_bc,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_c8,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_cc,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_d0,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_e0,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_e8,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_f0,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_f8,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_100,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_108,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_110,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_118,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_120,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_128,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_130,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_160,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_164,4);
    Obj_CallVirt1CArg8(param_2,&this->field_c0);
    (**(code **)(*param_2 + 0x1c))(&this->field_0xd4,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_d8,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_dc,4);
  }
  return;
}



// 007e0be0  sr::VisionModel::ctor_dtor

void __thiscall sr::VisionModel::ctor_dtor(VisionModel *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e59286;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)&(this->base).base.base.base.base = vftable;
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
  TechModel::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 007e0ce0  sr::VisionModel::vf11

undefined4 __thiscall sr::VisionModel::vf11(void)

{
  return 0xe;
}



// 007e0cf0  sr::VisionModel::vf00

VisionModel * __thiscall sr::VisionModel::vf00(VisionModel *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007e0d20  sr::VisionModel::ctor_dtor

VisionModel * __thiscall sr::VisionModel::ctor_dtor(VisionModel *this,undefined4 param_2)

{
  TechModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  this->field_c0 = 100.0;
  this->field_c4 = 0.022727273;
  this->field_e0 = 0;
  this->field_e4 = 0;
  this->field_e8 = 0;
  this->field_ec = 0;
  this->field_f0 = 0;
  this->field_f4 = 0;
  this->field_f8 = 0;
  this->field_fc = 0;
  this->field_100 = 0;
  this->field_104 = 0;
  this->field_108 = 0;
  this->field_10c = 0;
  this->field_110 = 0;
  this->field_114 = 0;
  this->field_118 = 0;
  this->field_11c = 0;
  this->field_120 = 0;
  this->field_124 = 0;
  this->field_128 = 0;
  this->field_12c = 0;
  this->field_130 = 0;
  this->field_134 = 0;
  this->field_138 = 0;
  this->field_13c = 0;
  this->field_140 = 0;
  this->field_144 = 0;
  this->field_148 = 0;
  this->field_14c = 0;
  this->field_150 = 0;
  this->field_154 = 0;
  this->field_158 = 0;
  this->field_15c = 0;
  this->field_b8 = 75.0;
  this->field_bc = 76.0;
  this->field_cc = 76.0;
  this->field_d0 = 228.0;
  this->field_c8 = 15.2;
  this->field_e0 = DAT_01277b08;
  this->field_e4 = DAT_01277b0c;
  this->field_160 = 1.0;
  this->field_164 = 0.1;
  this->field_d8 = 25.0;
  this->field_dc = 0.3;
  return this;
}



// 007e0ef0  Table_GetOrLoadEntry

/* AI name (med): Looks up handle table, loads entry if missing */

int Table_GetOrLoadEntry(uint *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (&g_HandleTable)[(*param_1 & 0xffff) * 2];
  if (((&g_HandleTable_check)[(*param_1 & 0xffff) * 2] != *param_1) || (iVar2 == 0)) {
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
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e592d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102908,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Vision::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c90 = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cb4,0x11,0x8f,0xc,&DAT_00f4cc74,&LAB_007e0ec0,
                            DAT_01959cd0);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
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

undefined4 __thiscall sr::ZoomModel::vf11(void)

{
  return 0xc;
}



// 007e1310  sr::ZoomModel::vf01

void __thiscall
sr::ZoomModel::vf01(ZoomModel *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01957c94);
  TechModel::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 007e1340  sr::TechModel::vf02
// (thunk/external - skipped)

// 007e1350  sr::ZoomModel::vf00

ZoomModel * __thiscall sr::ZoomModel::vf00(ZoomModel *this,byte param_2)

{
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  TechModel::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007e1380  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59314;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110292c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Zoom::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c94 = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cb4,0x11,0x6a,8,&DAT_00f4ccfc,&LAB_007e12d0,
                            DAT_01959cd4);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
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

void __thiscall sr::SmartlinkModel::vf10(SmartlinkModel *this,undefined4 param_2)

{
  Serialize_WriteHeader(param_2,this);
  return;
}



// 007e14d0  sr::SmartlinkModel::Load

void __thiscall
sr::SmartlinkModel::Load(SmartlinkModel *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01957c98);
  TechModel::vf01(&this->base,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&this->field_b8,4);
    if ((*param_3 & 0xfff00000) < 0x300000) {
      this->field_bc = 1.0;
    }
    else {
      (**(code **)(*param_2 + 0x18))(&this->field_bc,4);
    }
    (**(code **)(*param_2 + 0x18))(this->field_d0,8);
    (**(code **)(*param_2 + 0x18))(&this->field_e4,4);
    (**(code **)(*param_2 + 0x18))(&this->field_e8,4);
    (**(code **)(*param_2 + 0x18))(&this->field_ec,4);
    (**(code **)(*param_2 + 0x18))(&this->field_100,4);
    (**(code **)(*param_2 + 0x18))(&this->field_104,4);
    (**(code **)(*param_2 + 0x18))(this->field_d8,8);
    Obj_ReleaseVirtualPtr(param_2,&this->field_e0);
    (**(code **)(*param_2 + 0x18))(this->field_108,8);
    (**(code **)(*param_2 + 0x18))(&this->field_f4,4);
    (**(code **)(*param_2 + 0x18))(&this->field_f0,4);
    (**(code **)(*param_2 + 0x18))(this->field_110,8);
    (**(code **)(*param_2 + 0x18))(this->field_118,0xc);
    (**(code **)(*param_2 + 0x18))(&this->field_f8,4);
    (**(code **)(*param_2 + 0x18))(&this->field_fc,4);
    if (0x4fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_c0,4);
      (**(code **)(*param_2 + 0x18))(&this->field_c4,4);
      (**(code **)(*param_2 + 0x18))(&this->field_c8,4);
      (**(code **)(*param_2 + 0x18))(&this->field_cc,4);
    }
  }
  return;
}



// 007e16c0  sr::SmartlinkModel::vf02

void __thiscall sr::SmartlinkModel::vf02(SmartlinkModel *this,int *param_2,int param_3)

{
  TechModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(&this->field_b8,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_bc,4);
    (**(code **)(*param_2 + 0x1c))(this->field_d0,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_e4,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_e8,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_ec,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_100,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_104,4);
    (**(code **)(*param_2 + 0x1c))(this->field_d8,8);
    Stream_WriteString(param_2,&this->field_e0);
    (**(code **)(*param_2 + 0x1c))(this->field_108,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_f4,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_f0,4);
    (**(code **)(*param_2 + 0x1c))(this->field_110,8);
    (**(code **)(*param_2 + 0x1c))(this->field_118,0xc);
    (**(code **)(*param_2 + 0x1c))(&this->field_f8,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_fc,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_c0,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_c4,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_c8,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_cc,4);
  }
  return;
}



// 007e1860  sr::SmartlinkModel::ctor_dtor

void __thiscall sr::SmartlinkModel::ctor_dtor(SmartlinkModel *this)

{
  LONG LVar1;
  
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  if (this->field_e0 != (void *)0x0) {
    LVar1 = InterlockedDecrement((LONG *)((int)this->field_e0 + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease((int)this->field_e0 + -4,DAT_011e86d8);
    }
  }
  TechModel::ctor_dtor(&this->base);
  return;
}



// 007e18a0  sr::SmartlinkModel::vf11

undefined4 __thiscall sr::SmartlinkModel::vf11(void)

{
  return 0x10;
}



// 007e18b0  sr::SmartlinkModel::vf00

SmartlinkModel * __thiscall sr::SmartlinkModel::vf00(SmartlinkModel *this,byte param_2)

{
  LONG LVar1;
  
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  if (this->field_e0 != (void *)0x0) {
    LVar1 = InterlockedDecrement((LONG *)((int)this->field_e0 + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease((int)this->field_e0 + -4,DAT_011e86d8);
    }
  }
  TechModel::ctor_dtor(&this->base);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007e1910  sr::SmartlinkModel::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

SmartlinkModel * __thiscall sr::SmartlinkModel::ctor_dtor(SmartlinkModel *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59346;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  TechModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  this->field_d0[0] = 0.0;
  this->field_d0[1] = 0.0;
  this->field_e0 = (void *)0x0;
  this->field_108[0] = 0.0;
  this->field_108[1] = 0.0;
  this->field_110[0] = 0.0;
  this->field_110[1] = 0.0;
  local_4 = 1;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0.0;
  }
  *(ulonglong *)this->field_118 = CONCAT44(DAT_01279044,DAT_01279040);
  this->field_118[2] = DAT_01279048;
  this->field_d0[0] = DAT_01277b08;
  this->field_d0[1] = DAT_01277b0c;
  if ((_DAT_01279a84 & 1) == 0) {
    _DAT_01279a84 = _DAT_01279a84 | 1;
    DAT_01279a7c = 0.0;
    DAT_01279a80 = 0.0;
  }
  this->field_d8[0] = DAT_01279a7c;
  this->field_d8[1] = DAT_01279a80;
  std::bad_alloc::ctor_dtor("j_l_eye");
  this->field_e8 = 0.01;
  this->field_f0 = 0.01;
  this->field_ec = 0.01;
  this->field_f4 = 0.01;
  this->field_100 = 0;
  this->field_104 = 0;
  this->field_f8 = 1.0;
  this->field_fc = 1.0;
  this->field_bc = 1.0;
  this->field_c0 = 1.0;
  this->field_e4 = 8;
  this->field_b8 = 0.05;
  this->field_c4 = 0.05;
  this->field_c8 = 0.5;
  this->field_cc = 0.5;
  ExceptionList = local_c;
  return this;
}



// 007e1b10  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59394;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110294c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Smartlink::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c98 = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cb4,0x11,0xd2,10,&DAT_00f4cd6c,&LAB_007e1ae0,
                            DAT_01959ce0);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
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

undefined4 __thiscall sr::GliderModel::vf11(void)

{
  return 0xb;
}



// 007e1c60  sr::GliderModel::vf10

void __thiscall sr::GliderModel::vf10(GliderModel *this,undefined4 param_2)

{
  Serialize_WriteHeader(param_2,this);
  return;
}



// 007e1c80  sr::GliderModel::vf00

GliderModel * __thiscall sr::GliderModel::vf00(GliderModel *this,byte param_2)

{
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  TechModel::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007e1cb0  sr::GliderModel::ctor_dtor

GliderModel * __thiscall sr::GliderModel::ctor_dtor(GliderModel *this,undefined4 param_2)

{
  TechModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  this->field_f0[0] = 0.0;
  this->field_f0[1] = 0.0;
  this->field_bc = 8.0;
  this->field_c0 = 1.0;
  this->field_b8 = 8.0;
  this->field_c4 = 0.8;
  this->field_c8 = 0.8;
  this->field_e0 = -5.0;
  this->field_cc = 6.0;
  this->field_dc = 0;
  this->field_d0 = 0.15;
  this->field_d4 = 0.015;
  this->field_d8 = 0.15;
  this->field_e4 = 2;
  this->field_e8 = 0.2;
  this->field_f0[0] = DAT_01277b08;
  this->field_f0[1] = DAT_01277b0c;
  return this;
}



// 007e1dd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e593d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102970,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Glider::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957c9c = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cb4,0x11,0x48,0xb,&DAT_00f4cdf8,&LAB_007e1da0,
                            DAT_01959ce4);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e1ed0  sr::GliderModel::Load

void __thiscall sr::GliderModel::Load(GliderModel *this,int *param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float *pfStack_30;
  undefined4 uStack_2c;
  float *pfStack_28;
  undefined4 uStack_24;
  float *pfStack_20;
  undefined4 uStack_1c;
  float *pfStack_18;
  undefined4 uStack_14;
  
  uStack_14 = DAT_01957c9c;
  pfStack_18 = (float *)param_3;
  uStack_1c = 0x7e1eee;
  uStack_14 = Table_FindIndexBinary();
  pfStack_18 = (float *)param_2;
  uStack_1c = 0x7e1efb;
  TechModel::vf01(&this->base);
  if (*(int *)(param_4 + 0xc) < 1) {
    uStack_14 = 4;
    pfStack_18 = &this->field_bc;
    uStack_1c = 0x7e1f18;
    (**(code **)(*param_2 + 0x18))();
    pfVar2 = &this->field_c0;
    iVar3 = 3;
    do {
      uStack_1c = 4;
      uStack_24 = 0x7e1f2f;
      pfStack_20 = pfVar2;
      (**(code **)(*param_2 + 0x18))();
      pfVar2 = pfVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    uStack_1c = 4;
    pfStack_20 = &this->field_cc;
    uStack_24 = 0x7e1f49;
    (**(code **)(*param_2 + 0x18))();
    uStack_24 = 4;
    pfStack_28 = &this->field_d0;
    uStack_2c = 0x7e1f5b;
    (**(code **)(*param_2 + 0x18))();
    uStack_2c = 4;
    pfStack_30 = &this->field_d4;
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))(&this->field_b8,4);
    (**(code **)(*param_2 + 0x18))(&this->field_d8,4);
    (**(code **)(*param_2 + 0x18))(&this->field_dc,4);
    pfVar2 = pfStack_30;
    if (((uint)*pfStack_30 & 0xfff00000) < 0x300000) {
      pcVar1 = *(code **)(*param_2 + 0x18);
      pfVar4 = (float *)&pfStack_30;
    }
    else {
      pcVar1 = *(code **)(*param_2 + 0x18);
      pfVar4 = &this->field_e0;
    }
    (*pcVar1)(pfVar4,4);
    if (0x4fffff < ((uint)*pfVar2 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_e4,4);
      (**(code **)(*param_2 + 0x18))(&this->field_e8,4);
    }
    if (0x6fffff < ((uint)*pfVar2 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this->field_f0,8);
    }
  }
  return;
}



// 007e2030  sr::GliderModel::vf02

void __thiscall sr::GliderModel::vf02(GliderModel *this,int *param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  
  TechModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(&this->field_bc,4);
    pfVar1 = &this->field_c0;
    iVar2 = 3;
    do {
      (**(code **)(*param_2 + 0x1c))(pfVar1,4);
      pfVar1 = pfVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    (**(code **)(*param_2 + 0x1c))(&this->field_cc,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_d0,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_d4,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_b8,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_d8,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_dc,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_e0,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_e4,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_e8,4);
    (**(code **)(*param_2 + 0x1c))(this->field_f0,8);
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

void __thiscall sr::GrappleModel::ctor_dtor(GrappleModel *this)

{
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  if (this->field_148 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_148,DAT_011e86d8);
  }
  if (this->field_140 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_140,DAT_011e86d8);
  }
  TechModel::ctor_dtor(&this->base);
  return;
}



// 007e21b0  sr::GrappleModel::vf11

undefined4 __thiscall sr::GrappleModel::vf11(void)

{
  return 0x11;
}



// 007e21c0  sr::GrappleModel::vf00

GrappleModel * __thiscall sr::GrappleModel::vf00(GrappleModel *this,byte param_2)

{
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  if (this->field_148 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_148,DAT_011e86d8);
  }
  if (this->field_140 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_140,DAT_011e86d8);
  }
  TechModel::ctor_dtor(&this->base);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007e2220  sr::GrappleModel::ctor_dtor

GrappleModel * __thiscall sr::GrappleModel::ctor_dtor(GrappleModel *this,undefined4 param_2)

{
  TechModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  this->field_b8[0] = 0.0;
  this->field_b8[1] = 0.0;
  this->field_e8[0] = 0.0;
  this->field_e8[1] = 0.0;
  this->field_f0[0] = 0.0;
  this->field_f0[1] = 0.0;
  this->field_f8[0] = 0.0;
  this->field_f8[1] = 0.0;
  this->field_100[0] = 0.0;
  this->field_100[1] = 0.0;
  this->field_108[0] = 0.0;
  this->field_108[1] = 0.0;
  this->field_110[0] = 0.0;
  this->field_110[1] = 0.0;
  this->field_118[0] = 0.0;
  this->field_118[1] = 0.0;
  this->field_120[0] = 0.0;
  this->field_120[1] = 0.0;
  this->field_128[0] = 0.0;
  this->field_128[1] = 0.0;
  this->field_130[0] = 0.0;
  this->field_130[1] = 0.0;
  this->field_138[0] = 0.0;
  this->field_138[1] = 0.0;
  this->field_140 = (void *)0x0;
  this->field_144 = 0;
  this->field_148 = (void *)0x0;
  this->field_14c = 0;
  this->field_b8[0] = DAT_01277b08;
  this->field_b8[1] = DAT_01277b0c;
  this->field_c0 = 0.5;
  this->field_c4 = 45.0;
  this->field_c8 = 30.0;
  this->field_cc = 24.0;
  this->field_d0 = 12.0;
  this->field_d4 = 10.0;
  this->field_d8 = 1.0;
  this->field_dc[0] = 0.4;
  this->field_dc[1] = 0.4;
  this->field_dc[2] = 0.4;
  this->field_e8[0] = DAT_01277b08;
  this->field_e8[1] = DAT_01277b0c;
  this->field_f0[0] = DAT_01277b08;
  this->field_f0[1] = DAT_01277b0c;
  this->field_f8[0] = DAT_01277b08;
  this->field_f8[1] = DAT_01277b0c;
  this->field_100[0] = DAT_01277b08;
  this->field_100[1] = DAT_01277b0c;
  this->field_108[0] = DAT_01277b08;
  this->field_108[1] = DAT_01277b0c;
  this->field_110[0] = DAT_01277b08;
  this->field_110[1] = DAT_01277b0c;
  this->field_118[0] = DAT_01277b08;
  this->field_118[1] = DAT_01277b0c;
  this->field_120[0] = DAT_01277b08;
  this->field_120[1] = DAT_01277b0c;
  this->field_128[0] = DAT_01277b08;
  this->field_128[1] = DAT_01277b0c;
  this->field_130[0] = DAT_01277b08;
  this->field_130[1] = DAT_01277b0c;
  this->field_138[0] = DAT_01277b08;
  this->field_138[1] = DAT_01277b0c;
  return this;
}



// 007e24c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59414;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102994,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Grapple::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957ca0 = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cb4,0x11,0x104,8,&DAT_00f4ce74,&LAB_007e2490,
                            DAT_01959ce8);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e25c0  sr::GrappleModel::Load

void __thiscall
sr::GrappleModel::Load(GrappleModel *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01957ca0);
  TechModel::vf01(&this->base,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this->field_b8,8);
    (**(code **)(*param_2 + 0x18))(&this->field_c0,4);
    (**(code **)(*param_2 + 0x18))(&this->field_c4,4);
    (**(code **)(*param_2 + 0x18))(&this->field_c8,4);
    (**(code **)(*param_2 + 0x18))(&this->field_cc,4);
    (**(code **)(*param_2 + 0x18))(&this->field_d0,4);
    (**(code **)(*param_2 + 0x18))(&this->field_d4,4);
    (**(code **)(*param_2 + 0x18))(&this->field_d8,4);
    (**(code **)(*param_2 + 0x18))(this->field_dc,0xc);
    (**(code **)(*param_2 + 0x18))(this->field_e8,8);
    (**(code **)(*param_2 + 0x18))(this->field_f0,8);
    (**(code **)(*param_2 + 0x18))(this->field_f8,8);
    (**(code **)(*param_2 + 0x18))(this->field_100,8);
    (**(code **)(*param_2 + 0x18))(this->field_108,8);
    (**(code **)(*param_2 + 0x18))(this->field_110,8);
    (**(code **)(*param_2 + 0x18))(this->field_118,8);
    (**(code **)(*param_2 + 0x18))(this->field_120,8);
    (**(code **)(*param_2 + 0x18))(this->field_128,8);
    (**(code **)(*param_2 + 0x18))(this->field_130,8);
    (**(code **)(*param_2 + 0x18))(this->field_138,8);
    Vec4_Resize(param_2,&this->field_140);
    Vec4_Resize(param_2,&this->field_148);
  }
  return;
}



// 007e2780  sr::GrappleModel::Save

void __thiscall sr::GrappleModel::Save(GrappleModel *this,int *param_2,int param_3)

{
  TechModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this->field_b8,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_c0,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_c4,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_c8,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_cc,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_d0,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_d4,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_d8,4);
    (**(code **)(*param_2 + 0x1c))(this->field_dc,0xc);
    (**(code **)(*param_2 + 0x1c))(this->field_e8,8);
    (**(code **)(*param_2 + 0x1c))(this->field_f0,8);
    (**(code **)(*param_2 + 0x1c))(this->field_f8,8);
    (**(code **)(*param_2 + 0x1c))(this->field_100,8);
    (**(code **)(*param_2 + 0x1c))(this->field_108,8);
    (**(code **)(*param_2 + 0x1c))(this->field_110,8);
    (**(code **)(*param_2 + 0x1c))(this->field_118,8);
    (**(code **)(*param_2 + 0x1c))(this->field_120,8);
    (**(code **)(*param_2 + 0x1c))(this->field_128,8);
    (**(code **)(*param_2 + 0x1c))(this->field_130,8);
    (**(code **)(*param_2 + 0x1c))(this->field_138,8);
    Archive_WriteIntArray(param_2,&this->field_140);
    Archive_WriteIntArray(param_2,&this->field_148);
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

undefined4 __thiscall sr::GeckoModel::vf11(void)

{
  return 10;
}



// 007e2980  sr::GeckoModel::vf10

void __thiscall sr::GeckoModel::vf10(GeckoModel *this,undefined4 param_2)

{
  Serialize_WriteHeader(param_2,this);
  return;
}



// 007e29a0  sr::GeckoModel::vf00

GeckoModel * __thiscall sr::GeckoModel::vf00(GeckoModel *this,byte param_2)

{
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  TechModel::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007e2ad0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59454;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011029b8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Gecko::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957ca4 = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cb4,0x11,0x45,8,&DAT_00f4cef0,&LAB_007e2a40,
                            DAT_01959cec);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e2bd0  sr::GeckoModel::Load

void __thiscall sr::GeckoModel::Load(GeckoModel *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01957ca4);
  TechModel::vf01(&this->base,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(this->field_b8,0xc);
    (**(code **)(*param_2 + 0x18))(this->field_c4,0xc);
    (**(code **)(*param_2 + 0x18))(&this->field_d0,4);
  }
  return;
}



// 007e2c40  sr::GeckoModel::vf02

void __thiscall sr::GeckoModel::vf02(GeckoModel *this,int *param_2,int param_3)

{
  TechModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(this->field_b8,0xc);
    (**(code **)(*param_2 + 0x1c))(this->field_c4,0xc);
    (**(code **)(*param_2 + 0x1c))(&this->field_d0,4);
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

void __thiscall sr::TeleportModel::vf10(TeleportModel *this,undefined4 param_2)

{
  Serialize_WriteHeader(param_2,this);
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

TeleportModel * __thiscall sr::TeleportModel::ctor_dtor(TeleportModel *this,undefined4 param_2)

{
  MagicModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  this->field_f8 = 0;
  this->field_fc = 0;
  this->field_100 = 0;
  this->field_104 = 0;
  this->field_108 = 0;
  this->field_10c = 0;
  this->field_128 = 0;
  this->field_12c = 0;
  this->field_130 = 0;
  this->field_134 = 0;
  this->field_138 = 0;
  this->field_13c = 0;
  this->field_140 = 0;
  this->field_144 = 0;
  this->field_14c = 0;
  this->field_150 = 0;
  this->field_154 = 0.0;
  this->field_158 = 0.0;
  this->field_15c = 0.0;
  this->field_160 = 0.0;
  this->field_164 = (void *)0x0;
  this->field_168 = 0;
  this->field_110 = 8.0;
  this->field_118 = 8.0;
  this->field_11c = 6.0;
  this->field_120 = 5.0;
  this->field_114 = 5.0;
  this->field_148 = 0;
  this->field_138 = DAT_01277b08;
  this->field_13c = DAT_01277b0c;
  this->field_184 = false;
  this->field_154 = 0.5235988;
  this->field_158 = 0.9599311;
  this->field_15c = 0.5235988;
  this->field_160 = 0.9599311;
  this->field_16c = 1.0;
  this->field_170 = 1.0;
  this->field_174 = 1.0;
  this->field_178 = 0;
  this->field_17c = 0.9;
  this->field_180 = 0;
  return this;
}



// 007e2f60  sr::TeleportModel::vf11

undefined4 __thiscall sr::TeleportModel::vf11(void)

{
  return 1;
}



// 007e2f70  sr::TeleportModel::ctor_dtor

void __thiscall sr::TeleportModel::ctor_dtor(TeleportModel *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e59486;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  local_4 = 1;
  if (this->field_164 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_164,DAT_011e86d8);
  }
  TableRef_ReleaseEntry(uVar1);
  local_4 = local_4 & 0xffffff00;
  TableRef_ReleaseEntry();
  local_4 = 0xffffffff;
  MagicModel::ctor_dtor(&this->base);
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
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
      *unaff_retaddr = 0;
    }
    else {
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
        Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
      }
      *unaff_retaddr = iVar2;
    }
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
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e594d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011029d8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Teleport::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957ca8 = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cb0,0x11,0x51,0xb,&DAT_00f4cf68,&LAB_007e3000,
                            DAT_01959cf0);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e3310  sr::TeleportModel::vf02

void __thiscall sr::TeleportModel::vf02(TeleportModel *this,int *param_2,int param_3)

{
  MagicModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(&this->field_110,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_11c,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_118,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_114,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_120,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_0x124,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_128,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_130,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_138,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_f8,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_100,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_148,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_14c,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_140,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_184,1);
    Archive_ReadWriteQword(param_2,&this->field_154);
    Archive_ReadWriteQword(param_2,&this->field_15c);
    Serialize_WriteRecords0xC(param_2,&this->field_164);
    (**(code **)(*param_2 + 0x1c))(&this->field_16c,0xc);
    (**(code **)(*param_2 + 0x1c))(&this->field_178,0xc);
  }
  return;
}



// 007e3490  sr::TeleportModel::vf00

TeleportModel * __thiscall sr::TeleportModel::vf00(TeleportModel *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007e34d0  sr::TeleportModel::vf01

void __thiscall sr::TeleportModel::vf01(TeleportModel *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uStack_94;
  float *pfStack_90;
  undefined4 uStack_8c;
  bool *pbStack_88;
  undefined4 uStack_84;
  int *piStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  float *pfStack_38;
  undefined4 uStack_34;
  float *pfStack_30;
  undefined4 uStack_2c;
  float *pfStack_28;
  undefined4 uStack_24;
  float *pfStack_20;
  uint *puStack_1c;
  float *pfStack_18;
  int iStack_14;
  
  iStack_14 = param_4;
  pfStack_18 = (float *)DAT_01957ca8;
  puStack_1c = param_3;
  pfStack_20 = (float *)0x7e34ef;
  pfStack_18 = (float *)Table_FindIndexBinary();
  puStack_1c = (uint *)param_2;
  pfStack_20 = (float *)0x7e34fc;
  MagicModel::vf01(&this->base);
  if (*(int *)(param_4 + 0xc) < 1) {
    iStack_14 = 4;
    pfStack_18 = &this->field_110;
    puStack_1c = (uint *)0x7e3518;
    (**(code **)(*param_2 + 0x18))();
    puStack_1c = (uint *)0x4;
    pfStack_20 = &this->field_11c;
    uStack_24 = 0x7e352a;
    (**(code **)(*param_2 + 0x18))();
    uStack_24 = 4;
    pfStack_28 = &this->field_118;
    uStack_2c = 0x7e353c;
    (**(code **)(*param_2 + 0x18))();
    uStack_2c = 4;
    pfStack_30 = &this->field_114;
    uStack_34 = 0x7e354e;
    (**(code **)(*param_2 + 0x18))();
    uStack_34 = 4;
    pfStack_38 = &this->field_120;
    uStack_3c = 0x7e3560;
    (**(code **)(*param_2 + 0x18))();
    uStack_3c = 4;
    puStack_40 = &this->field_0x124;
    uStack_44 = 0x7e3572;
    (**(code **)(*param_2 + 0x18))();
    uStack_44 = 8;
    piStack_48 = &this->field_128;
    uStack_4c = 0x7e3584;
    (**(code **)(*param_2 + 0x18))();
    uStack_4c = 8;
    piStack_50 = &this->field_130;
    uStack_54 = 0x7e3596;
    (**(code **)(*param_2 + 0x18))();
    uStack_54 = 8;
    piStack_58 = &this->field_138;
    uStack_5c = 0x7e35a8;
    (**(code **)(*param_2 + 0x18))();
    uStack_5c = 8;
    piStack_60 = &this->field_f8;
    uStack_64 = 0x7e35ba;
    (**(code **)(*param_2 + 0x18))();
    uStack_64 = 8;
    piStack_68 = &this->field_100;
    uStack_6c = 0x7e35cc;
    (**(code **)(*param_2 + 0x18))();
    uStack_6c = 4;
    piStack_70 = &this->field_148;
    uStack_74 = 0x7e35de;
    (**(code **)(*param_2 + 0x18))();
    uStack_74 = 8;
    piStack_78 = &this->field_14c;
    uStack_7c = 0x7e35f0;
    (**(code **)(*param_2 + 0x18))();
    uStack_7c = 8;
    piStack_80 = &this->field_140;
    uStack_84 = 0x7e3602;
    (**(code **)(*param_2 + 0x18))();
    uStack_84 = 1;
    pbStack_88 = &this->field_184;
    uStack_8c = 0x7e3614;
    (**(code **)(*param_2 + 0x18))();
    uStack_8c = 8;
    pfStack_90 = &this->field_154;
    uStack_94 = 0x7e3626;
    (**(code **)(*param_2 + 0x18))();
    uStack_94 = 8;
    (**(code **)(*param_2 + 0x18))(&this->field_15c);
    if ((*param_3 & 0xfff00000) < 0x300000) {
      (**(code **)(*param_2 + 0x18))(&uStack_7c,4);
      (**(code **)(*param_2 + 0x18))(&uStack_84,4);
      (**(code **)(*param_2 + 0x18))(&uStack_8c,4);
      (**(code **)(*param_2 + 0x18))(&uStack_94,4);
    }
    if (0x2fffff < (*param_3 & 0xfff00000)) {
      Vec12_Resize(param_2,&this->field_164);
      (**(code **)(*param_2 + 0x18))(&this->field_16c,0xc);
      (**(code **)(*param_2 + 0x18))(&this->field_178,0xc);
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

undefined4 __thiscall sr::MinionModel::vf11(void)

{
  return 0;
}



// 007e3720  sr::MinionModel::vf10

void __thiscall sr::MinionModel::vf10(MinionModel *this,undefined4 param_2)

{
  Serialize_WriteHeader(param_2,this);
  return;
}



// 007e3740  sr::MinionModel::vf00

MinionModel * __thiscall sr::MinionModel::vf00(MinionModel *this,byte param_2)

{
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  MagicModel::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007e3770  sr::MinionModel::ctor_dtor

MinionModel * __thiscall sr::MinionModel::ctor_dtor(MinionModel *this,undefined4 param_2)

{
  MagicModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base.base.base.base = vftable;
  this->field_f8 = 0;
  this->field_fc = 0;
  this->field_100 = 0;
  this->field_104 = 0;
  this->field_118 = 0;
  this->field_11c = 0;
  this->field_120 = 0;
  this->field_124 = 0;
  this->field_128 = 0;
  this->field_12c = 0;
  this->field_f8 = DAT_01277b08;
  this->field_fc = DAT_01277b0c;
  this->field_100 = DAT_01277b08;
  this->field_104 = DAT_01277b0c;
  this->field_118 = DAT_01277b08;
  this->field_11c = DAT_01277b0c;
  this->field_108 = 5.0;
  this->field_10c = -1.0;
  this->field_110 = 0;
  this->field_114 = 2.0;
  this->field_120 = DAT_01277b08;
  this->field_124 = DAT_01277b0c;
  this->field_128 = DAT_01277b08;
  this->field_12c = DAT_01277b0c;
  return this;
}



// 007e38b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59514;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011029fc,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Minion::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957cac = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cb0,0x11,0x4e,0xc,&DAT_00f4cfec,&LAB_007e3880,
                            DAT_01959cf4);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e39b0  sr::MinionModel::vf01

void __thiscall sr::MinionModel::vf01(MinionModel *this,int *param_2,uint *param_3,int param_4)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar3 = param_4;
  puVar2 = param_3;
  iVar5 = param_4;
  uVar4 = Table_FindIndexBinary(param_3,DAT_01957cac);
  piVar1 = param_2;
  MagicModel::vf01(&this->base,param_2,uVar4,iVar5);
  if (*(int *)(iVar3 + 0xc) < 1) {
    (**(code **)(*piVar1 + 0x18))(&this->field_f8,8);
    if ((*puVar2 & 0xfff00000) < 0x700000) {
      this->field_100 = this->field_f8;
      this->field_104 = this->field_fc;
    }
    else {
      (**(code **)(*piVar1 + 0x18))(&this->field_100,8);
    }
    if ((*puVar2 & 0xfff00000) < 0x300000) {
      (**(code **)(*piVar1 + 0x18))(&param_2,4);
    }
    if (0x2fffff < (*puVar2 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(&this->field_118,8);
    }
    if (0x6fffff < (*puVar2 & 0xfff00000)) {
      (**(code **)(*piVar1 + 0x18))(&this->field_108,4);
      (**(code **)(*piVar1 + 0x18))(&this->field_10c,0xc);
      (**(code **)(*piVar1 + 0x18))(&this->field_120,8);
      (**(code **)(*piVar1 + 0x18))(&this->field_128,8);
    }
  }
  return;
}



// 007e3ad0  sr::MinionModel::vf02

void __thiscall sr::MinionModel::vf02(MinionModel *this,int *param_2,int param_3)

{
  MagicModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(&this->field_f8,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_100,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_118,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_108,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_10c,0xc);
    (**(code **)(*param_2 + 0x1c))(&this->field_120,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_128,8);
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

void __thiscall sr::MagicModel::vf10(MagicModel *this,undefined4 param_2)

{
  Serialize_WriteHeader(param_2,this);
  return;
}



// 007e3c00  sr::MagicModel::ctor_dtor

void __thiscall sr::MagicModel::ctor_dtor(MagicModel *this)

{
  *(undefined ***)&(this->base).base.base.base = vftable;
  EquipmentModel::ctor_dtor();
  return;
}



// 007e3c10  sr::MagicModel::vf00

MagicModel * __thiscall sr::MagicModel::vf00(MagicModel *this,byte param_2)

{
  *(undefined ***)&(this->base).base.base.base = vftable;
  EquipmentModel::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007e3c40  sr::MagicModel::ctor_dtor

MagicModel * __thiscall sr::MagicModel::ctor_dtor(MagicModel *this,undefined4 param_2)

{
  EquipmentModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base.base.base = vftable;
  this->field_a8 = 0;
  this->field_ac = 0;
  this->field_b0 = 0;
  this->field_b4 = 0;
  this->field_b8 = 0;
  this->field_bc = 0;
  this->field_c0 = 0;
  this->field_c4 = 0;
  this->field_c8 = 0;
  this->field_cc = 0;
  this->field_d0 = 0;
  this->field_d4 = 0;
  this->field_d8 = 0;
  this->field_dc = 0;
  this->field_e0 = 0;
  this->field_e4 = 0;
  this->field_e8 = 0;
  this->field_ec = 0;
  this->field_f0 = 0;
  this->field_f4 = 0;
  this->field_88 = 0.5;
  this->field_8c = 0.5;
  this->field_84 = 0;
  this->field_78 = 1;
  this->field_80 = 0;
  this->field_7c = 0;
  this->field_90 = 0x3f800000;
  this->field_a8 = DAT_01277b08;
  this->field_ac = DAT_01277b0c;
  this->field_b0 = DAT_01277b08;
  this->field_b4 = DAT_01277b0c;
  this->field_b8 = DAT_01277b08;
  this->field_bc = DAT_01277b0c;
  this->field_c0 = DAT_01277b08;
  this->field_c4 = DAT_01277b0c;
  this->field_c8 = DAT_01277b08;
  this->field_cc = DAT_01277b0c;
  this->field_d8 = DAT_01277b08;
  this->field_dc = DAT_01277b0c;
  this->field_d0 = DAT_01277b08;
  this->field_d4 = DAT_01277b0c;
  this->field_e0 = DAT_01277b08;
  this->field_e4 = DAT_01277b0c;
  this->field_94 = 0;
  this->field_a0 = 0;
  this->field_a4 = 0;
  this->field_98 = 0;
  this->field_9c = 0;
  return this;
}



// 007e3ee0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59554;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102a20,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Magic::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957cb0 = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cb8,0x11,0x4b,10,&DAT_00f4d068,&LAB_007e3e10,
                            DAT_01959cfc);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e3fe0  sr::MagicModel::vf01

void __thiscall sr::MagicModel::vf01(MagicModel *this,int *param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  uint unaff_EBX;
  uint uVar2;
  uint *unaff_EBP;
  uint *puVar3;
  uint *puStack_20;
  undefined4 uStack_1c;
  uint uStack_4;
  
  uVar1 = param_4;
  uStack_1c = param_4;
  puStack_20 = DAT_01957cb0;
  puStack_20 = (uint *)Table_FindIndexBinary(param_3);
  EquipmentModel::vf01(&this->base,param_2);
  if (*(int *)(uVar1 + 0xc) < 1) {
    uVar1 = (this->base).base.base.base.field_10;
    uStack_1c = 4;
    if ((*param_3 & 0xfff00000) < 0xa00000) {
      puStack_20 = &param_4;
      (**(code **)(*param_2 + 0x18))();
      uVar2 = ~uVar1;
      this->field_78 = ~(uint)param_2 & uVar1 | uVar2 & (uint)param_2;
      puVar3 = &uStack_4;
      (**(code **)(*param_2 + 0x18))(puVar3,4);
      this->field_7c = ~unaff_EBX & uVar1 | uVar2 & unaff_EBX;
      (**(code **)(*param_2 + 0x18))((int)register0x00000010 + -0x14,4);
      this->field_84 = ~uStack_1c & uVar1 | uVar2 & uStack_1c;
      param_3 = unaff_EBP;
    }
    else {
      puStack_20 = &this->field_78;
      (**(code **)(*param_2 + 0x18))();
      puVar3 = &this->field_7c;
      (**(code **)(*param_2 + 0x18))(puVar3,4);
      (**(code **)(*param_2 + 0x18))(&this->field_84,4);
    }
    (**(code **)(*param_2 + 0x18))(&this->field_88,4);
    (**(code **)(*param_2 + 0x18))(&this->field_8c,4);
    if ((*param_3 & 0xfff00000) < 0xa00000) {
      (**(code **)(*param_2 + 0x18))(&puStack_20,4);
      this->field_90 = ~uVar1 & (uint)puVar3 | ~(uint)puVar3 & uVar1;
    }
    else {
      (**(code **)(*param_2 + 0x18))(&this->field_90);
    }
    (**(code **)(*param_2 + 0x18))(&this->field_a8,8);
    (**(code **)(*param_2 + 0x18))(&this->field_b0,8);
    (**(code **)(*param_2 + 0x18))(&this->field_b8,8);
    (**(code **)(*param_2 + 0x18))(&this->field_c0,8);
    (**(code **)(*param_2 + 0x18))(&this->field_c8,8);
    (**(code **)(*param_2 + 0x18))(&this->field_d8,8);
    (**(code **)(*param_2 + 0x18))(&this->field_e0,8);
    (**(code **)(*param_2 + 0x18))(&this->field_94,1);
    (**(code **)(*param_2 + 0x18))(&this->field_98,4);
    (**(code **)(*param_2 + 0x18))(&this->field_9c,4);
    (**(code **)(*param_2 + 0x18))(&this->field_e8,8);
    (**(code **)(*param_2 + 0x18))(&this->field_a0,4);
    (**(code **)(*param_2 + 0x18))(&this->field_a4,4);
    if ((*param_3 & 0xfff00000) < 0x500000) {
      this->field_f0 = DAT_01277b08;
      this->field_f4 = DAT_01277b0c;
    }
    else {
      (**(code **)(*param_2 + 0x18))(&this->field_f0,8);
    }
    if (0x7fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_80,4);
      (**(code **)(*param_2 + 0x18))(&this->field_d0,8);
    }
  }
  return;
}



// 007e42c0  sr::MagicModel::vf02

void __thiscall sr::MagicModel::vf02(MagicModel *this,int *param_2,int param_3)

{
  EquipmentModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(&this->field_78,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_7c,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_84,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_88,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_8c,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_90,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_a8,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_b0,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_b8,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_c0,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_c8,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_d8,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_e0,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_94,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_98,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_9c,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_e8,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_a0,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_a4,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_f0,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_80,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_d0,8);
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

void __thiscall sr::ReflexesModel::vf10(ReflexesModel *this,undefined4 param_2)

{
  Serialize_WriteHeader(param_2,this);
  return;
}



// 007e44c0  sr::TechModel::ctor_dtor

void __thiscall sr::TechModel::ctor_dtor(TechModel *this)

{
  *(undefined ***)&(this->base).base.base.base = vftable;
  EquipmentModel::ctor_dtor();
  return;
}



// 007e44d0  sr::TechModel::vf00

TechModel * __thiscall sr::TechModel::vf00(TechModel *this,byte param_2)

{
  *(undefined ***)&(this->base).base.base.base = vftable;
  EquipmentModel::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007e4500  sr::TechModel::ctor_dtor

TechModel * __thiscall sr::TechModel::ctor_dtor(TechModel *this,undefined4 param_2)

{
  EquipmentModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base.base.base = vftable;
  this->field_80 = 0;
  this->field_84 = 0;
  this->field_88 = 0;
  this->field_8c = 0;
  this->field_90 = 0;
  this->field_94 = 0;
  this->field_a0 = 0;
  this->field_a4 = 0;
  this->field_a8 = 0;
  this->field_ac = 0;
  this->field_7c = 0;
  this->field_78 = 1;
  this->field_b0 = 0;
  this->field_b4 = 0;
  return this;
}



// 007e45b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59594;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102a24,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Tech::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957cb4 = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cb8,0x11,0x42,8,&DAT_00f4d0e8,&LAB_007e4580,
                            DAT_01959d00);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e46b0  sr::TechModel::vf01

void __thiscall sr::TechModel::vf01(TechModel *this,int *param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  uint *puStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  undefined4 uStack_2c;
  byte *pbStack_28;
  uint *puStack_24;
  uint *puStack_20;
  uint uStack_1c;
  
  uVar1 = param_4;
  uStack_1c = param_4;
  puStack_20 = (uint *)DAT_01957cb4;
  puStack_24 = param_3;
  pbStack_28 = (byte *)0x7e46d2;
  puStack_20 = (uint *)Table_FindIndexBinary();
  puStack_24 = (uint *)param_2;
  pbStack_28 = (byte *)0x7e46df;
  EquipmentModel::vf01(&this->base);
  if (*(int *)(uVar1 + 0xc) < 1) {
    uVar1 = (this->base).base.base.base.field_10;
    uStack_1c = 4;
    if ((*param_3 & 0xfff00000) < 0x800000) {
      puStack_20 = &param_4;
      puStack_24 = (uint *)0x7e471b;
      (**(code **)(*param_2 + 0x18))();
      this->field_78 = ~uVar1 & (uint)param_2 | ~(uint)param_2 & uVar1;
    }
    else {
      puStack_20 = &this->field_78;
      puStack_24 = (uint *)0x7e470b;
      (**(code **)(*param_2 + 0x18))();
    }
    puStack_24 = (uint *)0x1;
    pbStack_28 = &this->field_7c;
    uStack_2c = 0x7e473d;
    (**(code **)(*param_2 + 0x18))();
    uStack_2c = 8;
    puStack_30 = &this->field_80;
    uStack_34 = 0x7e474f;
    (**(code **)(*param_2 + 0x18))();
    uStack_34 = 8;
    puStack_38 = &this->field_88;
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))(&this->field_90,8);
    if ((*param_3 & 0xfff00000) < 0x300000) {
      this->field_98 = 0;
      this->field_9c = 0;
    }
    else {
      (**(code **)(*param_2 + 0x18))(&this->field_98,4);
      (**(code **)(*param_2 + 0x18))(&this->field_9c,4);
    }
    (**(code **)(*param_2 + 0x18))(&this->field_a8,8);
    puStack_38 = (uint *)0x0;
    uStack_34 = 0;
    (**(code **)(*param_2 + 0x18))(&puStack_38,8);
    (**(code **)(*param_2 + 0x18))(&uStack_2c,4);
    (**(code **)(*param_2 + 0x18))(&this->field_a0,8);
    if (0x6fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_b0,4);
      (**(code **)(*param_2 + 0x18))(&this->field_b4,4);
    }
  }
  return;
}



// 007e4850  sr::TechModel::vf02

void __thiscall sr::TechModel::vf02(TechModel *this,int *param_2,int param_3)

{
  undefined4 uStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  uint *puStack_3c;
  undefined4 uStack_38;
  uint *puStack_34;
  undefined4 uStack_30;
  uint *puStack_2c;
  undefined4 uStack_28;
  byte *pbStack_24;
  undefined4 uStack_20;
  uint *puStack_1c;
  int iStack_18;
  
  iStack_18 = param_3;
  puStack_1c = (uint *)param_2;
  uStack_20 = 0x7e4867;
  EquipmentModel::vf02();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_18 = 4;
    puStack_1c = &this->field_78;
    uStack_20 = 0x7e4880;
    (**(code **)(*param_2 + 0x1c))();
    uStack_20 = 1;
    pbStack_24 = &this->field_7c;
    uStack_28 = 0x7e488f;
    (**(code **)(*param_2 + 0x1c))();
    uStack_28 = 8;
    puStack_2c = &this->field_80;
    uStack_30 = 0x7e48a1;
    (**(code **)(*param_2 + 0x1c))();
    uStack_30 = 8;
    puStack_34 = &this->field_88;
    uStack_38 = 0x7e48b3;
    (**(code **)(*param_2 + 0x1c))();
    uStack_38 = 8;
    puStack_3c = &this->field_90;
    uStack_40 = 0x7e48c5;
    (**(code **)(*param_2 + 0x1c))();
    uStack_40 = 4;
    puStack_44 = &this->field_98;
    uStack_48 = 0x7e48d7;
    (**(code **)(*param_2 + 0x1c))();
    uStack_48 = 4;
    (**(code **)(*param_2 + 0x1c))(&this->field_9c);
    (**(code **)(*param_2 + 0x1c))(&this->field_a8,8);
    uStack_48 = DAT_01277b08;
    puStack_44 = (uint *)DAT_01277b0c;
    uStack_38 = 0;
    (**(code **)(*param_2 + 0x1c))(&uStack_48,8);
    (**(code **)(*param_2 + 0x1c))(&uStack_40,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_a0,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_b0,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_b4,4);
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

undefined4 __thiscall sr::MagicModel::vf11(void)

{
  return 0xffffffff;
}



// 007e49c0  sr::EquipmentModel::vf10

void __thiscall sr::EquipmentModel::vf10(EquipmentModel *this,undefined4 param_2)

{
  Serialize_WriteHeader(param_2,this);
  return;
}



// 007e49e0  sr::EquipmentModel::vf01

void __thiscall
sr::EquipmentModel::vf01(EquipmentModel *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01957cb8);
  ComponentModel::vf01(&this->base,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&this->field_58,4);
    Stream_ReadWString(param_2,&this->field_5c);
    if (0x2fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_60,4);
      (**(code **)(*param_2 + 0x18))(&this->field_64,4);
      (**(code **)(*param_2 + 0x18))(&this->field_68,4);
      (**(code **)(*param_2 + 0x18))(&this->field_6c,4);
      (**(code **)(*param_2 + 0x18))(&this->field_70,4);
    }
    if (0x3fffff < (*param_3 & 0xfff00000)) {
      FUN_004eaa20(param_2,this + 1);
    }
    Value_DecodeXorAndForward(&(this->base).field_48);
  }
  return;
}



// 007e4ac0  sr::EquipmentModel::vf02

void __thiscall sr::EquipmentModel::vf02(EquipmentModel *this,int *param_2,int param_3)

{
  ComponentModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(&this->field_58,4);
    Archive_WriteWString(param_2,&this->field_5c);
    (**(code **)(*param_2 + 0x1c))(&this->field_60,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_64,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_68,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_6c,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_70,4);
    Stream_WriteU32(param_2,this + 1);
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
      Mem_FreeOrRelease(*(int *)(in_ECX + 4) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 007e4ba0  sr::EquipmentModel::ctor_dtor

void __thiscall sr::EquipmentModel::ctor_dtor(EquipmentModel *this)

{
  uint uVar1;
  LONG LVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e595c3;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)&(this->base).base.base = vftable;
  local_4 = 1;
  Obj_ClearPoisonAAAA_004eaa00(uVar1);
  if (this->field_5c != (void *)0x0) {
    LVar2 = InterlockedDecrement((LONG *)((int)this->field_5c + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease((int)this->field_5c + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  ComponentModel::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 007e4c30  sr::EquipmentModel::vf00

EquipmentModel * __thiscall sr::EquipmentModel::vf00(EquipmentModel *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007e4c60  sr::EquipmentModel::ctor_dtor

EquipmentModel * __thiscall sr::EquipmentModel::ctor_dtor(EquipmentModel *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e595f3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  ComponentModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base.base = vftable;
  this->field_5c = (void *)0x0;
  local_4 = 1;
  Obf_StoreEncodedValue(0);
  this->field_58 = 0;
  this->field_60 = 0;
  this->field_64 = 0;
  this->field_68 = 0;
  this->field_6c = 0;
  this->field_70 = 0;
  ExceptionList = local_c;
  return this;
}



// 007e4d10  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59634;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102a28,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Equipment::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957cb8 = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cc8,0x11,0x1d9,5,&DAT_00f4d15c,&LAB_007e4ce0,
                            DAT_01959d04);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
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

void __thiscall sr::ForcePhenomenaModel::vf10(ForcePhenomenaModel *this,undefined4 param_2)

{
  Serialize_WriteHeader(param_2,this);
  return;
}



// 007e4f70  sr::ForcePhenomenaModel::vf02

void __thiscall sr::ForcePhenomenaModel::vf02(ForcePhenomenaModel *this,int *param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  int unaff_retaddr;
  
  iVar1 = (int)param_3;
  PhenomenaModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(iVar1 + 0xc) < 1) {
    param_3 = this->field_c4;
    (**(code **)(*param_2 + 0x1c))(&param_3,4);
    iVar1 = 0;
    if (0 < unaff_retaddr) {
      iVar2 = 0;
      do {
        (**(code **)(*param_2 + 0x1c))(iVar2 + 0xc + (int)this->array,4);
        (**(code **)(*param_2 + 0x1c))((int)this->array + iVar2,4);
        (**(code **)(*param_2 + 0x1c))(iVar2 + 0x10 + (int)this->array,4);
        (**(code **)(*param_2 + 0x1c))(iVar2 + 4 + (int)this->array,4);
        (**(code **)(*param_2 + 0x1c))(iVar2 + 0x1c + (int)this->array,4);
        (**(code **)(*param_2 + 0x1c))(iVar2 + 0x20 + (int)this->array,4);
        (**(code **)(*param_2 + 0x1c))(iVar2 + 0x24 + (int)this->array,4);
        (**(code **)(*param_2 + 0x1c))(iVar2 + 0x14 + (int)this->array,4);
        (**(code **)(*param_2 + 0x1c))(iVar2 + 8 + (int)this->array,4);
        Archive_WriteIntArray(param_2,iVar2 + 0x28 + (int)this->array);
        (**(code **)(*param_2 + 0x1c))(iVar2 + 0x18 + (int)this->array,4);
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0x30;
      } while (iVar1 < unaff_retaddr);
    }
  }
  return;
}



// 007e50d0  sr::ForcePhenomenaModel::ctor_dtor

void __thiscall sr::ForcePhenomenaModel::ctor_dtor(ForcePhenomenaModel *this)

{
  void *pvVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e59658;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)&(this->base).base.base.base = vftable;
  pvVar1 = this->array;
  local_4 = 0;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,0x30,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_007e4ea0);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  PhenomenaModel::ctor_dtor(&this->base,uVar2);
  ExceptionList = local_c;
  return;
}



// 007e5160  sr::ForcePhenomenaModel::vf00

ForcePhenomenaModel * __thiscall
sr::ForcePhenomenaModel::vf00(ForcePhenomenaModel *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007e5210  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e596a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102a2c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::ForcePhenomena::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957cbc = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cc4,0x11,0x9a,0x12,&DAT_00f4d1e0,&LAB_007e51c0,
                            DAT_01959d0c);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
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
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        in_ECX[0xb] = 0;
        *piVar1 = 0;
        return;
      }
    }
    else {
      iVar3 = param_1[10];
      if (uVar2 != in_ECX[0xb]) {
        if (*piVar1 != 0) {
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

void __thiscall
sr::ForcePhenomenaModel::vf01(ForcePhenomenaModel *this,int *param_2,undefined4 param_3,int param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  
  iVar5 = param_4;
  iVar6 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01957cbc);
  PhenomenaModel::vf01(&this->base,param_2,uVar2,iVar6);
  if (*(int *)(iVar5 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&param_4,4);
    if (param_2 != this->field_c4) {
      if ((int)param_2 < 1) {
        pvVar1 = this->array;
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar1,0x30,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_007e4ea0);
          Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
        }
        this->array = (void *)0x0;
      }
      else {
        uVar4 = -(uint)((int)(ZEXT48(param_2) * 0x30 >> 0x20) != 0) | (uint)(ZEXT48(param_2) * 0x30)
        ;
        puVar3 = (undefined4 *)
                 std::bad_alloc::ctor_dtor(-(uint)(0xfffffffb < uVar4) | uVar4 + 4,&DAT_011e86e0);
        if (puVar3 == (undefined4 *)0x0) {
          puVar8 = (undefined4 *)0x0;
        }
        else {
          puVar8 = puVar3 + 1;
          *puVar3 = param_2;
          _eh_vector_constructor_iterator_
                    (puVar8,0x30,(int)param_2,(_func_void_void_ptr *)&LAB_007e4f30,
                     (_func_void_void_ptr *)&LAB_007e4ea0);
        }
        if (this->array != (void *)0x0) {
          piVar7 = this->field_c4;
          if ((int)param_2 < (int)this->field_c4) {
            piVar7 = param_2;
          }
          if (piVar7 != (int *)0x0) {
            iVar5 = (int)piVar7 * 0x30;
            do {
              iVar5 = iVar5 + -0x30;
              piVar7 = (int *)((int)piVar7 + -1);
              Vec_AssignCopyFields((int)this->array + iVar5);
            } while (piVar7 != (int *)0x0);
          }
          pvVar1 = this->array;
          if (pvVar1 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar1,0x30,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_007e4ea0);
            Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
          }
        }
        this->array = puVar8;
      }
      this->field_c4 = param_2;
    }
    if ((0 < (int)param_2) && (iVar5 = 0, 0 < (int)param_2)) {
      iVar6 = 0;
      do {
        (**(code **)(*param_2 + 0x18))(iVar6 + 0xc + (int)this->array,4);
        (**(code **)(*param_2 + 0x18))((int)this->array + iVar6,4);
        (**(code **)(*param_2 + 0x18))(iVar6 + 0x10 + (int)this->array,4);
        (**(code **)(*param_2 + 0x18))(iVar6 + 4 + (int)this->array,4);
        (**(code **)(*param_2 + 0x18))(iVar6 + 0x1c + (int)this->array,4);
        (**(code **)(*param_2 + 0x18))(iVar6 + 0x20 + (int)this->array,4);
        (**(code **)(*param_2 + 0x18))(iVar6 + 0x24 + (int)this->array,4);
        (**(code **)(*param_2 + 0x18))(iVar6 + 0x14 + (int)this->array,4);
        (**(code **)(*param_2 + 0x18))(iVar6 + 8 + (int)this->array,4);
        Vec4_Resize(param_2,iVar6 + 0x28 + (int)this->array);
        (**(code **)(*param_2 + 0x18))(iVar6 + 0x18 + (int)this->array,4);
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0x30;
      } while (iVar5 < (int)param_2);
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

void __thiscall sr::TransferPhenomenaModel::vf10(TransferPhenomenaModel *this,undefined4 param_2)

{
  Serialize_WriteHeader(param_2,this);
  return;
}



// 007e5800  sr::TransferPhenomenaModel::ctor_dtor

void __thiscall sr::TransferPhenomenaModel::ctor_dtor(TransferPhenomenaModel *this)

{
  *(undefined ***)&(this->base).base.base.base = vftable;
  if (this->buffer != (void *)0x0) {
    Mem_FreeOrRelease(this->buffer,DAT_011e86d8);
  }
  PhenomenaModel::ctor_dtor(&this->base);
  return;
}



// 007e5830  sr::TransferPhenomenaModel::vf00

TransferPhenomenaModel * __thiscall
sr::TransferPhenomenaModel::vf00(TransferPhenomenaModel *this,byte param_2)

{
  *(undefined ***)&(this->base).base.base.base = vftable;
  if (this->buffer != (void *)0x0) {
    Mem_FreeOrRelease(this->buffer,DAT_011e86d8);
  }
  PhenomenaModel::ctor_dtor(&this->base);
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007e5880  sr::TransferPhenomenaModel::ctor_dtor

TransferPhenomenaModel * __thiscall
sr::TransferPhenomenaModel::ctor_dtor(TransferPhenomenaModel *this,undefined4 param_2)

{
  PhenomenaModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base.base.base = vftable;
  this->buffer = (void *)0x0;
  this->field_c8 = 0;
  this->field_d0 = 0;
  this->field_d4 = 0;
  this->field_d0 = DAT_01277b08;
  this->field_d4 = DAT_01277b0c;
  this->field_c0 = 0;
  this->field_d8 = 0.5;
  this->field_dc = 1.0;
  this->field_c1 = 1;
  this->field_e4 = 1;
  this->field_e0 = 2.0;
  return this;
}



// 007e5940  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e596e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102a78,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::TransferPhenomena::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957cc0 = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cc4,0x11,0x97,0x13,&DAT_00f4d26c,&LAB_007e5910,
                            DAT_01959d10);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e5a40  sr::TransferPhenomenaModel::vf01

void __thiscall
sr::TransferPhenomenaModel::vf01
          (TransferPhenomenaModel *this,int *param_2,uint *param_3,int param_4)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  undefined1 auStack_6 [6];
  
  Table_FindIndexBinary(param_3);
  PhenomenaModel::vf01(&this->base,param_2);
  if (*(int *)(param_4 + 0xc) < 1) {
    if ((undefined *)(*param_3 & 0xfff00000) < &DAT_00d00000) {
      (**(code **)(*param_2 + 0x18))();
      if (this->field_c8 != 1) {
        pvVar4 = (void *)std::bad_alloc::ctor_dtor();
        if (pvVar4 == (void *)0x0) {
          pvVar4 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar4,8,1,(_func_void_ptr_void_ptr *)&LAB_00409360);
        }
        if (this->buffer != (void *)0x0) {
          iVar5 = this->field_c8;
          if (iVar5 < 2) goto joined_r0x007e5b26;
          iVar5 = 1;
          do {
            pvVar2 = this->buffer;
            iVar1 = iVar5 * 8;
            iVar5 = iVar5 + -1;
            *(undefined4 *)((int)pvVar4 + iVar5 * 8) = *(undefined4 *)((int)pvVar2 + iVar1 + -8);
            *(undefined4 *)((int)pvVar4 + iVar5 * 8 + 4) =
                 *(undefined4 *)((int)pvVar2 + iVar5 * 8 + 4);
joined_r0x007e5b26:
          } while (iVar5 != 0);
          Mem_FreeOrRelease();
        }
        this->buffer = pvVar4;
        this->field_c8 = 1;
      }
      puVar3 = this->buffer;
      *puVar3 = 0;
      puVar3[1] = 0;
    }
    else {
      Vec_Resize8Byte();
    }
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))(&this->field_d8,4);
    (**(code **)(*param_2 + 0x18))(&this->field_dc,4);
    (**(code **)(*param_2 + 0x18))(&this->field_e0,4);
    (**(code **)(*param_2 + 0x18))(&this->field_c0,1);
    if ((undefined *)(*param_3 & 0xfff00000) < &DAT_01300000) {
      (**(code **)(*param_2 + 0x18))(auStack_6 + -0x16,1);
    }
    if (0x7fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_c1,1);
    }
    if (0x9fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_e4,1);
    }
  }
  return;
}



// 007e5c50  sr::TransferPhenomenaModel::vf02

void __thiscall
sr::TransferPhenomenaModel::vf02(TransferPhenomenaModel *this,int *param_2,int param_3)

{
  PhenomenaModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Stream_WritePairArray(param_2,&this->buffer);
    (**(code **)(*param_2 + 0x1c))(&this->field_d0,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_d8,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_dc,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_e0,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_c0,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_c1,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_e4,1);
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

void __thiscall sr::PhenomenaModel::vf10(PhenomenaModel *this,undefined4 param_2)

{
  Serialize_WriteHeader(param_2,this);
  return;
}



// 007e5d60  sr::PhenomenaModel::vf01

void __thiscall
sr::PhenomenaModel::vf01(PhenomenaModel *this,uint *param_2,uint *param_3,int param_4)

{
  int *piVar1;
  void *pvVar2;
  int *piStack_38;
  int iStack_34;
  uint *puStack_30;
  undefined4 uStack_2c;
  byte *pbStack_28;
  uint *puStack_24;
  float *pfStack_20;
  int iStack_1c;
  
  iStack_1c = param_4;
  pfStack_20 = (float *)DAT_01957cc4;
  puStack_24 = param_3;
  pbStack_28 = (byte *)0x7e5d82;
  pfStack_20 = (float *)Table_FindIndexBinary();
  puStack_24 = param_2;
  pbStack_28 = (byte *)0x7e5d8f;
  ComponentModel::vf01(&this->base);
  if (*(int *)(param_4 + 0xc) < 1) {
    iStack_1c = 4;
    pfStack_20 = &this->field_a8;
    puStack_24 = (uint *)0x7e5dab;
    (**(code **)(*param_2 + 0x18))();
    puStack_24 = (uint *)0x1;
    pbStack_28 = &this->field_b4;
    uStack_2c = 0x7e5dbd;
    (**(code **)(*param_2 + 0x18))();
    uStack_2c = 0x18;
    puStack_30 = &this->field_58;
    iStack_34 = 0x7e5dcc;
    piVar1 = (int *)(**(code **)(*param_2 + 0x18))();
    iStack_34 = 4;
    piStack_38 = &this->field_70;
    (**(code **)(*piVar1 + 0x18))();
    (**(code **)(*param_2 + 0x18))(&this->field_78,8);
    (**(code **)(*param_2 + 0x18))(&this->field_80,8);
    if ((*param_3 & 0xfff00000) < 0xe00000) {
      (**(code **)(*param_2 + 0x18))(&puStack_24,1);
    }
    if (0x6fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_b6,1);
      (**(code **)(*param_2 + 0x18))(&this->field_b5,1);
    }
    if (0x7fffff < (*param_3 & 0xfff00000)) {
      piStack_38 = (int *)0x0;
      iStack_34 = 0;
      (**(code **)(*param_2 + 0x18))(&piStack_38,8);
      if ((piStack_38 != (int *)DAT_01277b08) || (iStack_34 != DAT_01277b0c)) {
        pvVar2 = (void *)Connect::ParamErrorBase::ctor_dtor();
        this->field_ac = pvVar2;
        if (*(short *)((int)pvVar2 + 4) != 0) {
          *(short *)((int)pvVar2 + 6) = *(short *)((int)pvVar2 + 6) + 1;
        }
        this->field_b7 = 1;
      }
    }
    if (0x8fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_b0,4);
    }
    if (0x9fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_88,8);
      Obj_ReleaseVirtualPtr(param_2,&this->field_90);
      Obj_ReleaseVirtualPtr(param_2,&this->field_94);
    }
    if (0xafffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_98,8);
      Obj_ReleaseVirtualPtr(param_2,&this->field_a0);
      Obj_ReleaseVirtualPtr(param_2,&this->field_a4);
    }
    if (&UNK_00cfffff < (undefined *)(*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_b8,1);
    }
  }
  return;
}



// 007e5f90  sr::PhenomenaModel::vf02

void __thiscall sr::PhenomenaModel::vf02(PhenomenaModel *this,int *param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  uint *puStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  uint *puStack_2c;
  undefined4 uStack_28;
  byte *pbStack_24;
  undefined4 uStack_20;
  float *pfStack_1c;
  int iStack_18;
  
  iStack_18 = param_3;
  pfStack_1c = (float *)param_2;
  uStack_20 = 0x7e5fa7;
  ComponentModel::vf02();
  if (0 < *(int *)(param_3 + 0xc)) {
    return;
  }
  iStack_18 = 4;
  pfStack_1c = &this->field_a8;
  uStack_20 = 0x7e5fc3;
  (**(code **)(*param_2 + 0x1c))();
  uStack_20 = 1;
  pbStack_24 = &this->field_b4;
  uStack_28 = 0x7e5fd5;
  (**(code **)(*param_2 + 0x1c))();
  uStack_28 = 0x18;
  puStack_2c = &this->field_58;
  uStack_30 = 0x7e5fe4;
  piVar1 = (int *)(**(code **)(*param_2 + 0x1c))();
  uStack_30 = 4;
  piStack_34 = &this->field_70;
  uStack_38 = 0x7e5ff3;
  (**(code **)(*piVar1 + 0x1c))();
  uStack_38 = 8;
  puStack_3c = &this->field_78;
  uStack_40 = 0x7e6002;
  (**(code **)(*param_2 + 0x1c))();
  uStack_40 = 8;
  puStack_44 = &this->field_80;
  uStack_48 = 0x7e6014;
  (**(code **)(*param_2 + 0x1c))();
  uStack_48 = 1;
  (**(code **)(*param_2 + 0x1c))(&this->field_b6);
  (**(code **)(*param_2 + 0x1c))(&this->field_b5,1);
  if (this->field_ac == (void *)0x0) {
    puVar2 = &DAT_01277b08;
  }
  else {
    puVar2 = (undefined4 *)Obj_GetValueAt08(this->field_ac);
    if (puVar2 == (undefined4 *)0x0) goto LAB_007e6075;
    uStack_48 = *puVar2;
    puStack_44 = (uint *)puVar2[1];
    puVar2 = &uStack_48;
  }
  (**(code **)(*param_2 + 0x1c))(puVar2,8);
LAB_007e6075:
  (**(code **)(*param_2 + 0x1c))(&this->field_b0,4);
  (**(code **)(*param_2 + 0x1c))(&this->field_88,8);
  Stream_WriteString(param_2,&this->field_90);
  Stream_WriteString(param_2,&this->field_94);
  (**(code **)(*param_2 + 0x1c))(&this->field_98,8);
  Stream_WriteString(param_2,&this->field_a0);
  Stream_WriteString(param_2,&this->field_a4);
  (**(code **)(*param_2 + 0x1c))(&this->field_b8,1);
  return;
}



// 007e6100  sr::PhenomenaModel::ctor_dtor

void __thiscall sr::PhenomenaModel::ctor_dtor(PhenomenaModel *this)

{
  undefined4 *puVar1;
  uint uVar2;
  LONG LVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e59740;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)&(this->base).base.base = vftable;
  puVar1 = this->field_ac;
  local_4 = 4;
  if ((((puVar1 != (undefined4 *)0x0) && (this->field_b7 == 0)) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1,uVar2);
  }
  if (this->field_a4 != (void *)0x0) {
    LVar3 = InterlockedDecrement((LONG *)((int)this->field_a4 + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease((int)this->field_a4 + -4,DAT_011e86d8);
    }
  }
  if (this->field_a0 != (void *)0x0) {
    LVar3 = InterlockedDecrement((LONG *)((int)this->field_a0 + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease((int)this->field_a0 + -4,DAT_011e86d8);
    }
  }
  if (this->field_94 != (void *)0x0) {
    LVar3 = InterlockedDecrement((LONG *)((int)this->field_94 + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease((int)this->field_94 + -4,DAT_011e86d8);
    }
  }
  if (this->field_90 != (void *)0x0) {
    LVar3 = InterlockedDecrement((LONG *)((int)this->field_90 + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease((int)this->field_90 + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  ComponentModel::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 007e6240  sr::PhenomenaModel::vf00

PhenomenaModel * __thiscall sr::PhenomenaModel::vf00(PhenomenaModel *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007e6270  sr::PhenomenaModel::ctor_dtor

PhenomenaModel * __thiscall sr::PhenomenaModel::ctor_dtor(PhenomenaModel *this,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  ComponentModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base.base = vftable;
  this->field_78 = 0;
  this->field_7c = 0;
  this->field_80 = 0;
  this->field_84 = 0;
  this->field_88 = 0;
  this->field_8c = 0;
  this->field_90 = (void *)0x0;
  this->field_94 = (void *)0x0;
  this->field_98 = 0;
  this->field_9c = 0;
  this->field_a0 = (void *)0x0;
  this->field_a4 = (void *)0x0;
  this->field_a8 = 1.0;
  this->field_b4 = 0;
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
  this->field_58 = DAT_012779f8;
  this->field_5c = uVar2;
  this->field_60 = uVar3;
  this->field_64 = uVar1;
  this->field_68 = uVar2;
  this->field_6c = uVar3;
  this->field_70 = 4;
  this->field_78 = DAT_01277b08;
  this->field_7c = DAT_01277b0c;
  this->field_80 = DAT_01277b08;
  this->field_84 = DAT_01277b0c;
  this->field_88 = DAT_01277b08;
  this->field_8c = DAT_01277b0c;
  this->field_98 = DAT_01277b08;
  this->field_9c = DAT_01277b0c;
  this->field_b6 = 0;
  this->field_b5 = 0;
  this->field_b0 = 0;
  this->field_ac = (void *)0x0;
  this->field_b8 = 0;
  this->field_b7 = 0;
  return this;
}



// 007e6450  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59784;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102aa4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Phenomena::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957cc4 = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01957cc8,0x11,0x7f,0xe,&DAT_00f4d2fc,&LAB_007e6420,
                            DAT_01959d18);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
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

void __thiscall sr::ComponentModel::vf10(ComponentModel *this,undefined4 param_2)

{
  Serialize_WriteHeader(param_2,this);
  return;
}



// 007e65a0  sr::ComponentModel::ctor_dtor

void __thiscall sr::ComponentModel::ctor_dtor(ComponentModel *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e597b3;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)&(this->base).base = vftable;
  local_4 = 1;
  Obj_ClearPoisonAAAA_004eaa00(uVar1);
  if (this->field_48 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_48,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Adept::ComponentModel::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 007e6620  sr::ComponentModel::vf00

ComponentModel * __thiscall sr::ComponentModel::vf00(ComponentModel *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007e6650  sr::ComponentModel::ctor_dtor

ComponentModel * __thiscall sr::ComponentModel::ctor_dtor(ComponentModel *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e597e3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Adept::ComponentModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base = vftable;
  this->field_48 = (void *)0x0;
  this->field_4c = 0;
  local_4 = 1;
  Obf_StoreEncodedValue(0);
  ExceptionList = local_c;
  return this;
}



// 007e66f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ComponentModelClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ComponentModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59824;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ComponentModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pCVar1 == (ComponentModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102aa8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::Component::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957cc8 = Adept::ComponentModelClassData::ctor_dtor
                           (pCVar1,local_24,DAT_01279298,0x11,0x1c,3,&DAT_00f4d38c,&LAB_007e66c0,
                            DAT_01959d20);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e67f0  sr::ComponentModel::vf01

void __thiscall
sr::ComponentModel::vf01(ComponentModel *this,int *param_2,uint *param_3,int param_4)

{
  void **ppvVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  
  iVar6 = param_4;
  uVar4 = Table_FindIndexBinary(param_3,DAT_01957cc8);
  Adept::ComponentModel::vf01(&this->base,param_2,uVar4,iVar6);
  if (*(int *)(param_4 + 0xc) < 1) {
    ppvVar1 = &this->field_48;
    if ((*param_3 & 0xfff00000) < 0x300000) {
      if (this->field_4c != 0xb) {
        pvVar5 = (void *)std::bad_alloc::ctor_dtor(0x58,&DAT_011e86e0);
        if (pvVar5 == (void *)0x0) {
          pvVar5 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar5,8,0xb,(_func_void_ptr_void_ptr *)&LAB_00409360);
        }
        if (*ppvVar1 != (void *)0x0) {
          iVar6 = this->field_4c;
          if (iVar6 < 0xc) goto joined_r0x007e68a3;
          iVar6 = 0xb;
          do {
            pvVar3 = *ppvVar1;
            iVar2 = iVar6 * 8;
            iVar6 = iVar6 + -1;
            *(undefined4 *)((int)pvVar5 + iVar6 * 8) = *(undefined4 *)((int)pvVar3 + iVar2 + -8);
            *(undefined4 *)((int)pvVar5 + iVar6 * 8 + 4) =
                 *(undefined4 *)((int)pvVar3 + iVar6 * 8 + 4);
joined_r0x007e68a3:
          } while (iVar6 != 0);
          Mem_FreeOrRelease(*ppvVar1,DAT_011e86d8);
        }
        *ppvVar1 = pvVar5;
        this->field_4c = 0xb;
      }
      (**(code **)(*param_2 + 0x18))(*ppvVar1,8);
    }
    else {
      Vec_Resize8Byte(param_2,ppvVar1);
    }
    FUN_004eaa20(param_2,this + 1);
    Value_DecodeXorAndForward(ppvVar1);
  }
  return;
}



// 007e6900  sr::ComponentModel::vf02

void __thiscall sr::ComponentModel::vf02(ComponentModel *this,undefined4 param_2,int param_3)

{
  Adept::ComponentModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Stream_WritePairArray(param_2,&this->field_48);
    Stream_WriteU32(param_2,this + 1);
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

void __thiscall sr::DeviceModel::vf10(DeviceModel *this,undefined4 param_2)

{
  Serial_WriteVectorBlock(param_2,this);
  return;
}



// 007e69a0  sr::DeviceModel::vf00

DeviceModel * __thiscall sr::DeviceModel::vf00(DeviceModel *this,byte param_2)

{
  *(undefined ***)&(this->base).base = vftable;
  ObjectModel::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007e69d0  sr::DeviceModel::ctor_dtor

DeviceModel * __thiscall sr::DeviceModel::ctor_dtor(DeviceModel *this,undefined4 param_2)

{
  ObjectModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base = vftable;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  this->field_338 = DAT_01279040;
  this->field_33c = DAT_01279044;
  this->field_340 = DAT_01279048;
  this->field_348 = 0;
  this->field_34c = 0;
  this->field_344 = 1.0;
  return this;
}



// 007e6aa0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  EntityModelClassData *pEVar1;
  LONG LVar2;
  int local_24 [2];
  EntityModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59864;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pEVar1 = (EntityModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pEVar1 == (EntityModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102aac,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pEVar1;
  WString_Assign(L"sr::Device::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957ccc = Adept::EntityModelClassData::ctor_dtor
                           (pEVar1,local_24,DAT_01957ce0,0x11,0x160,0x18,&DAT_00f4d40c,&LAB_007e6a70
                            ,DAT_01959ea4);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e6ba0  sr::DeviceModel::vf01

void __thiscall sr::DeviceModel::vf01(DeviceModel *this,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01957ccc);
  ObjectModel::vf01(&this->base,param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x18))(&this->field_338,0xc);
    (**(code **)(*param_2 + 0x18))(&this->field_348,4);
    (**(code **)(*param_2 + 0x18))(&this->field_34c,4);
    (**(code **)(*param_2 + 0x18))(&this->field_344,4);
  }
  return;
}



// 007e6c20  sr::DeviceModel::vf02

void __thiscall sr::DeviceModel::vf02(DeviceModel *this,int *param_2,int param_3)

{
  ObjectModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    (**(code **)(*param_2 + 0x1c))(&this->field_338,0xc);
    (**(code **)(*param_2 + 0x1c))(&this->field_348,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_34c,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_344,4);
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

void __thiscall sr::ProjectileModel::ctor_dtor(ProjectileModel *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e598b2;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)&(this->base).base = vftable;
  local_4 = 3;
  if (this->field_3f0 != (int *)0x0) {
    (**(code **)(*(int *)this->field_3f0 + 0x10))(uVar1);
  }
  local_4._0_1_ = 2;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4 = CONCAT31(local_4._1_3_,1);
  Obj_ClearPoisonAAAA_004eaa00();
  if (this->field_360 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_360,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  ObjectModel::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 007e6de0  sr::ProjectileModel::vf00

ProjectileModel * __thiscall sr::ProjectileModel::vf00(ProjectileModel *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007e6e10  sr::ProjectileModel::ctor_dtor

ProjectileModel * __thiscall
sr::ProjectileModel::ctor_dtor(ProjectileModel *this,undefined4 param_2)

{
  undefined1 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59902;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  ObjectModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base = vftable;
  this->field_338[0] = 0;
  this->field_338[1] = 0;
  this->field_338[2] = 0;
  this->field_338[3] = 0;
  this->field_338[4] = 0;
  this->field_338[5] = 0;
  this->field_338[6] = 0;
  this->field_338[7] = 0;
  this->field_338[8] = 0;
  this->field_338[9] = 0;
  this->field_360 = (void *)0x0;
  this->field_364 = 0;
  local_4 = 1;
  Obf_StoreEncodedValue(0);
  local_4._0_1_ = 2;
  Obf_StoreEncodedValue(0);
  local_4 = CONCAT31(local_4._1_3_,3);
  Copy_Struct24Byte(&DAT_01988f50);
  Copy_Struct24Byte(&DAT_01988f50);
  Copy_Struct24Byte(&DAT_01988f50);
  this->field_3d8 = 1000.0;
  this->field_3dc = 0;
  this->field_338[0] = DAT_01277b08;
  this->field_338[1] = DAT_01277b0c;
  this->field_338[2] = DAT_01277b08;
  this->field_338[3] = DAT_01277b0c;
  this->field_338[4] = DAT_01277b08;
  this->field_338[5] = DAT_01277b0c;
  this->field_338[6] = DAT_01277b08;
  this->field_338[7] = DAT_01277b0c;
  this->field_3e4 = -1.0;
  this->field_3fc[7] = false;
  this->field_3e0 = 0;
  this->field_3fc[1] = false;
  this->field_3c4 = 0;
  this->field_3c8 = 1.0;
  this->field_3cc = 10.0;
  this->field_3d0 = 0;
  this->field_3d4 = 80.0;
  this->field_3fc[0] = false;
  this->field_3fc[2] = true;
  this->field_3b8 = 0;
  this->field_3bc = 0;
  this->field_3c0 = 1.0;
  this->field_3fc[3] = true;
  puVar1 = &(this->base).base.field_0x58;
  *(uint *)puVar1 = *(uint *)puVar1 | 1;
  this->field_3fc[4] = true;
  this->field_3ec = 1;
  (this->base).base.field_0x81 = 1;
  this->field_3e8 = 10.0;
  this->field_3fc[5] = false;
  this->field_3fc[6] = false;
  this->field_3f4 = 2;
  this->field_3f0 = (void *)0x0;
  this->field_3fc[8] = false;
  ExceptionList = local_c;
  return this;
}



// 007e7090  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  EntityModelClassData *pEVar1;
  LONG LVar2;
  int local_24 [2];
  EntityModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59944;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pEVar1 = (EntityModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pEVar1 == (EntityModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102ad0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pEVar1;
  WString_Assign(L"sr::Projectile::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957cd0 = Adept::EntityModelClassData::ctor_dtor
                           (pEVar1,local_24,DAT_01957ce0,0x11,0x2c,0x2a,&DAT_00f4d47c,&LAB_007e7060,
                            DAT_01959ea8);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e7190  sr::ProjectileModel::vf01

void __thiscall
sr::ProjectileModel::vf01(ProjectileModel *this,int *param_2,uint *param_3,int param_4)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 uVar6;
  float *pfStack_88;
  undefined4 uStack_84;
  int *piStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  float *pfStack_60;
  undefined4 uStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  float *pfStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  
  Table_FindIndexBinary();
  ObjectModel::vf01(&this->base);
  if (*(int *)(param_4 + 0xc) < 1) {
    if ((*param_3 & 0xfff00000) < 0x2500000) {
      if (this->field_364 != 0xb) {
        pvVar5 = (void *)std::bad_alloc::ctor_dtor();
        if (pvVar5 == (void *)0x0) {
          pvVar5 = (void *)0x0;
        }
        else {
          uStack_2c = 0x7e7233;
          _vector_constructor_iterator_(pvVar5,8,0xb,(_func_void_ptr_void_ptr *)&LAB_00409360);
        }
        if (this->field_360 != (void *)0x0) {
          iVar3 = this->field_364;
          if (iVar3 < 0xc) goto joined_r0x007e7254;
          iVar3 = 0xb;
          do {
            pvVar2 = this->field_360;
            iVar1 = iVar3 * 8;
            iVar3 = iVar3 + -1;
            *(undefined4 *)((int)pvVar5 + iVar3 * 8) = *(undefined4 *)((int)pvVar2 + iVar1 + -8);
            *(undefined4 *)((int)pvVar5 + iVar3 * 8 + 4) =
                 *(undefined4 *)((int)pvVar2 + iVar3 * 8 + 4);
joined_r0x007e7254:
          } while (iVar3 != 0);
          Mem_FreeOrRelease();
        }
        this->field_360 = pvVar5;
        this->field_364 = 0xb;
      }
      (**(code **)(*param_2 + 0x18))();
    }
    else {
      Vec_Resize8Byte();
    }
    FUN_004eaa20();
    Value_DecodeXorAndForward();
    if ((*param_3 & 0xfff00000) < 0x1c00000) {
      this->field_36c = 6;
    }
    else {
      (**(code **)(*param_2 + 0x18))();
    }
    (**(code **)(*param_2 + 0x18))();
    uStack_2c = 0x7e731e;
    (**(code **)(*param_2 + 0x18))();
    uStack_2c = 0xc;
    piStack_30 = &this->field_3c4;
    uStack_34 = 0x7e7330;
    (**(code **)(*param_2 + 0x18))();
    uStack_34 = 4;
    piStack_38 = &this->field_3d0;
    uStack_3c = 0x7e7342;
    (**(code **)(*param_2 + 0x18))();
    uStack_3c = 4;
    pfStack_40 = &this->field_3d4;
    uStack_44 = 0x7e7354;
    (**(code **)(*param_2 + 0x18))();
    uStack_44 = 0x18;
    puStack_48 = &this->field_0x370;
    uStack_4c = 0x7e7366;
    piVar4 = (int *)(**(code **)(*param_2 + 0x18))();
    uStack_4c = 0x18;
    puStack_50 = &this->field_0x388;
    uStack_54 = 0x7e7378;
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))();
    uStack_54 = 0x18;
    puStack_58 = &this->field_0x3a0;
    uStack_5c = 0x7e738a;
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))();
    uStack_5c = 4;
    pfStack_60 = &this->field_3d8;
    uStack_64 = 0x7e739c;
    (**(code **)(*piVar4 + 0x18))();
    uStack_64 = 4;
    piStack_68 = &this->field_3dc;
    uStack_6c = 0x7e73ae;
    (**(code **)(*param_2 + 0x18))();
    uStack_6c = 8;
    piStack_70 = this->field_338;
    uStack_74 = 0x7e73c0;
    piVar4 = (int *)(**(code **)(*param_2 + 0x18))();
    uStack_74 = 8;
    piStack_78 = this->field_338 + 2;
    uStack_7c = 0x7e73d2;
    (**(code **)(*piVar4 + 0x18))();
    uStack_7c = 8;
    piStack_80 = this->field_338 + 4;
    uStack_84 = 0x7e73e4;
    (**(code **)(*param_2 + 0x18))();
    if ((*param_3 & 0xfff00000) < 0x2400000) {
      uStack_84 = 4;
      pfStack_88 = (float *)&pfStack_60;
      (**(code **)(*param_2 + 0x18))();
      (**(code **)(*param_2 + 0x18))(&piStack_68,4);
    }
    uStack_84 = 4;
    pfStack_88 = &this->field_3e4;
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))(this->field_3fc + 2,1);
    if (0x18fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_3b8,0xc);
    }
    (**(code **)(*param_2 + 0x18))(this->field_3fc + 3,1);
    if ((*param_3 & 0xfff00000) < 0x2100000) {
      pfStack_88 = (float *)0x0;
      uStack_84 = 0;
      (**(code **)(*param_2 + 0x18))(&pfStack_88,8);
    }
    (**(code **)(*param_2 + 0x18))(this->field_3fc + 4,1);
    uVar6 = 4;
    (**(code **)(*param_2 + 0x18))(&this->field_3ec,4);
    (**(code **)(*param_2 + 0x18))(&this->field_3e8,4);
    (**(code **)(*param_2 + 0x18))(this->field_338 + 8,8);
    (**(code **)(*param_2 + 0x18))(this->field_3fc + 5,1);
    if (0x23fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_3e0,4);
    }
    (**(code **)(*param_2 + 0x18))(this->field_3fc + 6,1);
    if (0x1afffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_3f4,4);
    }
    if ((*param_3 & 0xfff00000) < 0x2000000) {
      pvVar5 = (void *)std::bad_alloc::ctor_dtor();
      *(undefined4 *)((int)pvVar5 + 8) = 0x3f800000;
    }
    else {
      pvVar5 = (void *)ClassFactory_CreateObject(param_2,uVar6,DAT_01941a2c);
    }
    this->field_3f0 = pvVar5;
    if (0x21fffff < (*param_3 & 0xfff00000)) {
      FUN_004eaa20(param_2,&this->field_0x3f8);
    }
    Value_DecodeXorAndForward(&this->field_360);
    if (0x25fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this->field_338 + 6,8);
      (**(code **)(*param_2 + 0x18))(this->field_3fc + 7,1);
    }
    if (0x26fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this->field_3fc + 8,1);
    }
  }
  return;
}



// 007e7610  sr::ProjectileModel::vf02

void __thiscall sr::ProjectileModel::vf02(ProjectileModel *this,int *param_2,int param_3)

{
  int *piVar1;
  
  ObjectModel::vf02(&this->base,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Stream_WritePairArray(param_2,&this->field_360);
    Stream_WriteU32(param_2,&this->field_368);
    (**(code **)(*param_2 + 0x1c))(&this->field_36c,4);
    (**(code **)(*param_2 + 0x1c))(this->field_3fc,1);
    (**(code **)(*param_2 + 0x1c))(this->field_3fc + 1,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_3c4,0xc);
    (**(code **)(*param_2 + 0x1c))(&this->field_3d0,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_3d4,4);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(&this->field_0x370,0x18);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(&this->field_0x388,0x18);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(&this->field_0x3a0,0x18);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(&this->field_3d8,4);
    (**(code **)(*piVar1 + 0x1c))(&this->field_3dc,4);
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))(this->field_338,8);
    (**(code **)(*piVar1 + 0x1c))(this->field_338 + 2,8);
    (**(code **)(*param_2 + 0x1c))(this->field_338 + 4,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_3e4,4);
    (**(code **)(*param_2 + 0x1c))(this->field_3fc + 2,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_3b8,0xc);
    (**(code **)(*param_2 + 0x1c))(this->field_3fc + 3,1);
    (**(code **)(*param_2 + 0x1c))(this->field_3fc + 4,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_3ec,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_3e8,4);
    (**(code **)(*param_2 + 0x1c))(this->field_338 + 8,8);
    (**(code **)(*param_2 + 0x1c))(this->field_3fc + 5,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_3e0,4);
    (**(code **)(*param_2 + 0x1c))(this->field_3fc + 6,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_3f4,4);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteU32(param_2,&this->field_0x3f8);
    (**(code **)(*param_2 + 0x1c))(this->field_338 + 6,8);
    (**(code **)(*param_2 + 0x1c))(this->field_3fc + 7,1);
    (**(code **)(*param_2 + 0x1c))(this->field_3fc + 8,1);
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

void __thiscall sr::WeaponModel::ctor_dtor(WeaponModel *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e59a02;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)&(this->base).base = vftable;
  local_4 = 0xb;
  if ((int *)this->field_3cc[0x12] != (int *)0x0) {
    (**(code **)(*(int *)this->field_3cc[0x12] + 0x10))(uVar1);
  }
  if ((int *)this->field_3cc[0x15] != (int *)0x0) {
    (**(code **)(*(int *)this->field_3cc[0x15] + 0x10))();
  }
  if ((int *)this->field_3cc[0x16] != (int *)0x0) {
    (**(code **)(*(int *)this->field_3cc[0x16] + 0x10))();
  }
  if ((int *)this->field_3cc[0x13] != (int *)0x0) {
    (**(code **)(*(int *)this->field_3cc[0x13] + 0x10))();
  }
  if ((int *)this->field_3cc[0x14] != (int *)0x0) {
    (**(code **)(*(int *)this->field_3cc[0x14] + 0x10))();
  }
  if ((int *)this->field_3cc[0x17] != (int *)0x0) {
    (**(code **)(*(int *)this->field_3cc[0x17] + 0x10))();
  }
  if (this->field_4d4[0x40] != 0) {
    Mem_FreeOrRelease(this->field_4d4[0x40],DAT_011e86d8);
  }
  if (this->field_4d4[0x3e] != 0) {
    Mem_FreeOrRelease(this->field_4d4[0x3e],DAT_011e86d8);
  }
  if (this->field_4d4[0x38] != 0) {
    Mem_FreeOrRelease(this->field_4d4[0x38],DAT_011e86d8);
  }
  if (this->field_4d4[0x36] != 0) {
    Mem_FreeOrRelease(this->field_4d4[0x36],DAT_011e86d8);
  }
  if (this->field_4d4[0x2f] != 0) {
    Mem_FreeOrRelease(this->field_4d4[0x2f],DAT_011e86d8);
  }
  if (this->field_4d4[0x2d] != 0) {
    Mem_FreeOrRelease(this->field_4d4[0x2d],DAT_011e86d8);
  }
  if (this->field_4d4[9] != 0) {
    Mem_FreeOrRelease(this->field_4d4[9],DAT_011e86d8);
  }
  if (this->field_4d4[7] != 0) {
    Mem_FreeOrRelease(this->field_4d4[7],DAT_011e86d8);
  }
  if (this->field_4d4[5] != 0) {
    Mem_FreeOrRelease(this->field_4d4[5],DAT_011e86d8);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  Obj_ClearPoisonAAAA_004eaa00();
  if (this->field_338 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_338,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  ObjectModel::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 007e7b30  sr::WeaponModel::vf00

WeaponModel * __thiscall sr::WeaponModel::vf00(WeaponModel *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007e7b60  sr::WeaponModel::ctor_dtor

WeaponModel * __thiscall sr::WeaponModel::ctor_dtor(WeaponModel *this,undefined4 param_2)

{
  undefined1 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59a36;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  ObjectModel::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base = vftable;
  this->field_338 = (void *)0x0;
  this->field_33c = 0;
  local_4 = 1;
  Obf_StoreEncodedValue(0);
  this->field_370 = 0.1;
  this->field_374 = 0.1;
  this->field_398 = 0;
  this->field_39c = 0;
  this->field_3cc[0] = 0;
  this->field_3cc[1] = 0;
  this->field_3cc[2] = 0;
  this->field_3cc[3] = 0;
  this->field_3cc[4] = 0;
  this->field_3cc[5] = 0;
  this->field_3cc[6] = 0;
  this->field_3cc[7] = 0;
  this->field_3cc[8] = 0;
  this->field_3cc[9] = 0;
  this->field_3cc[10] = 0;
  this->field_3cc[0xb] = 0;
  this->field_3cc[0x23] = 0;
  this->field_3cc[0x24] = 0;
  this->field_3cc[0x25] = 0;
  this->field_3cc[0x26] = 0;
  this->field_3cc[0x27] = 0;
  this->field_3cc[0x28] = 0;
  this->field_3cc[0x29] = 0;
  this->field_3cc[0x2a] = 0;
  this->field_3cc[0x2b] = 0;
  this->field_3cc[0x2c] = 0;
  this->field_3cc[0x2d] = 0;
  this->field_3cc[0x2e] = 0;
  this->field_3cc[0x2f] = 0;
  this->field_3cc[0x30] = 0;
  this->field_3cc[0x31] = 0;
  this->field_3cc[0x32] = 0;
  this->field_3cc[0x33] = 0;
  this->field_3cc[0x34] = 0;
  this->field_3cc[0x35] = 0;
  this->field_3cc[0x36] = 0;
  this->field_3cc[0x37] = 0;
  this->field_3cc[0x38] = 0;
  this->field_3cc[0x39] = 0;
  this->field_3cc[0x3a] = 0;
  this->field_3cc[0x3b] = 0;
  this->field_3cc[0x3c] = 0;
  this->field_3cc[0x3d] = 0;
  this->field_3cc[0x3e] = 0;
  this->field_4d4[5] = 0;
  this->field_4d4[6] = 0;
  this->field_4d4[7] = 0;
  this->field_4d4[8] = 0;
  this->field_4d4[9] = 0;
  this->field_4d4[10] = 0;
  this->field_4d4[0x11] = 0;
  this->field_4d4[0x12] = 0;
  this->field_4d4[0x13] = 0;
  this->field_4d4[0x14] = 0;
  this->field_4d4[0x15] = 0;
  this->field_4d4[0x16] = 0;
  this->field_4d4[0x17] = 0;
  this->field_4d4[0x18] = 0;
  this->field_4d4[0x19] = 0;
  this->field_4d4[0x1a] = 0;
  this->field_4d4[0x1b] = 0;
  this->field_4d4[0x1c] = 0;
  this->field_4d4[0x23] = 0;
  this->field_4d4[0x24] = 0;
  this->field_4d4[0x25] = 0;
  this->field_4d4[0x26] = 0;
  this->field_4d4[0x27] = 0;
  this->field_4d4[0x28] = 0;
  this->field_4d4[0x29] = 0;
  this->field_4d4[0x2a] = 0;
  this->field_4d4[0x2b] = 0;
  this->field_4d4[0x2c] = 0;
  this->field_4d4[0x2d] = 0;
  this->field_4d4[0x2e] = 0;
  this->field_4d4[0x2f] = 0;
  this->field_4d4[0x30] = 0;
  this->field_4d4[0x36] = 0;
  this->field_4d4[0x37] = 0;
  this->field_4d4[0x38] = 0;
  this->field_4d4[0x39] = 0;
  this->field_4d4[0x3e] = 0;
  this->field_4d4[0x3f] = 0;
  this->field_4d4[0x40] = 0;
  this->field_4d4[0x41] = 0;
  this->field_3cc[0x39] = DAT_01277b08;
  this->field_3cc[0x3a] = DAT_01277b0c;
  this->field_3cc[0x3b] = DAT_01277b08;
  this->field_3cc[0x3c] = DAT_01277b0c;
  this->field_398 = DAT_01277b08;
  this->field_39c = DAT_01277b0c;
  this->field_3cc[0x23] = DAT_01277b08;
  this->field_3cc[0x24] = DAT_01277b0c;
  this->field_3cc[0x25] = DAT_01277b08;
  this->field_3cc[0x26] = DAT_01277b0c;
  this->field_3cc[0x27] = DAT_01277b08;
  this->field_3cc[0x28] = DAT_01277b0c;
  this->field_3cc[0x29] = DAT_01277b08;
  this->field_3cc[0x2a] = DAT_01277b0c;
  this->field_3cc[0x2b] = DAT_01277b08;
  this->field_3cc[0x2c] = DAT_01277b0c;
  this->field_3ac = 0.02617994;
  this->field_3b4 = 3.0;
  this->field_354[0] = 0;
  this->field_354[1] = 0;
  this->field_354[2] = 0;
  this->field_354[3] = 0;
  this->field_354[4] = 0;
  this->field_368 = 2;
  this->field_3b0 = 20.0;
  this->field_3b8 = 2.0;
  this->field_3bc = 0.05235988;
  this->field_3c0 = 20.0;
  this->field_3c4 = 2.0;
  this->field_3c8 = 2.0;
  this->field_3cc[0x2d] = DAT_01277b08;
  this->field_3cc[0x2e] = DAT_01277b0c;
  this->field_36c = 0;
  this->field_378 = 0;
  this->field_37c = 0;
  this->field_380 = 0;
  this->field_388 = 1;
  this->field_38c = (void *)0x0;
  this->field_3cc[0xc] = 0x42480000;
  this->field_3cc[0xd] = -0x3d380000;
  this->field_3cc[0xf] = -0x3d380000;
  this->field_3cc[0x11] = -0x3ee00000;
  this->field_3cc[0x19] = 0x3f19999a;
  this->field_3cc[0x1a] = 0x3f19999a;
  this->field_3cc[0xe] = -0x3db80000;
  this->field_3a0 = 1;
  this->field_3cc[0x1b] = 1;
  this->field_344[1] = true;
  this->field_390[0] = 0;
  this->field_3a4 = 1.0;
  this->field_3a8 = 1.0;
  this->field_344[2] = false;
  this->field_3cc[0x10] = 0;
  this->field_4d4[0] = 0;
  this->field_4d4[1] = 0;
  this->field_4d4[2] = 0x3f000000;
  this->field_4d4[0x11] = DAT_01277b08;
  this->field_4d4[0x12] = DAT_01277b0c;
  this->field_4d4[0x13] = DAT_01277b08;
  this->field_4d4[0x14] = DAT_01277b0c;
  this->field_4d4[0x15] = DAT_01277b08;
  this->field_4d4[0x16] = DAT_01277b0c;
  this->field_4d4[3] = 0x3f860a92;
  this->field_344[9] = true;
  this->field_344[0xb] = true;
  this->field_4cc[0] = false;
  this->field_4cc[1] = false;
  this->field_4cc[2] = false;
  this->field_4d4[4] = 0x40a00000;
  this->field_344[10] = false;
  this->field_4cc[4] = false;
  this->field_3cc[0x3d] = DAT_01277b08;
  this->field_3cc[0x3e] = DAT_01277b0c;
  puVar1 = &(this->base).base.field_0x58;
  *(uint *)puVar1 = *(uint *)puVar1 | 1;
  puVar1 = &(this->base).base.field_0x58;
  *(uint *)puVar1 = *(uint *)puVar1 | 4;
  this->field_4c8 = 0;
  this->field_3cc[0x12] = 0;
  this->field_3cc[0x15] = 0;
  this->field_3cc[0x16] = 0;
  this->field_3cc[0x13] = 0;
  this->field_3cc[0x14] = 0;
  this->field_3cc[0x17] = 0;
  this->field_4d4[0xb] = 0;
  this->field_4d4[0xc] = 0;
  this->field_4d4[0x17] = DAT_01277b08;
  this->field_4d4[0x18] = DAT_01277b0c;
  this->field_4d4[0x19] = DAT_01277b08;
  this->field_4d4[0x1a] = DAT_01277b0c;
  this->field_4d4[0x1b] = DAT_01277b08;
  this->field_4d4[0x1c] = DAT_01277b0c;
  this->field_4d4[0xe] = -1;
  this->field_4d4[0xf] = -1;
  this->field_4d4[0x10] = -1;
  this->field_4d4[0xd] = 0;
  this->field_4d4[0x26] = 0x42c80000;
  this->field_4d4[0x27] = 0x3e800000;
  this->field_4d4[0x2c] = 0x3e800000;
  this->field_4d4[0x25] = 0x41a00000;
  this->field_4d4[0x31] = -1;
  this->field_4d4[0x32] = -1;
  this->field_4d4[0x33] = -1;
  this->field_4d4[0x34] = -1;
  this->field_4d4[0x35] = -1;
  this->field_4d4[0x3a] = -1;
  this->field_4d4[0x3b] = -1;
  this->field_4d4[0x3c] = -1;
  this->field_4d4[0x3d] = -1;
  this->field_4d4[0x42] = -1;
  this->field_4d4[0x43] = -1;
  this->field_4d4[0x44] = -1;
  this->field_4d4[0x45] = -1;
  this->field_4d4[0x46] = -1;
  this->field_4d4[0x21] = 0x41000000;
  this->field_4cc[3] = false;
  this->field_4d4[0x47] = 0;
  this->field_4d4[0x28] = 0x3f000000;
  this->field_4d4[0x29] = 0x3f400000;
  this->field_4d4[0x2a] = 0x3f400000;
  this->field_4d4[0x2b] = 0x3dcccccd;
  this->field_344[3] = false;
  this->field_3cc[0x35] = DAT_01277b08;
  this->field_3cc[0x36] = DAT_01277b0c;
  this->field_3cc[0x37] = DAT_01277b08;
  this->field_3cc[0x38] = DAT_01277b0c;
  this->field_344[4] = true;
  this->field_344[5] = false;
  this->field_3cc[0x1c] = 0x3f800000;
  this->field_344[6] = false;
  this->field_3cc[0x1d] = 0x3f800000;
  this->field_344[7] = false;
  this->field_3cc[0x1f] = 0x3f800000;
  this->field_344[8] = false;
  this->field_3cc[0x20] = 0x3f800000;
  this->field_3cc[0x1e] = 0x3f800000;
  this->field_3cc[0x21] = 0x3f800000;
  this->field_3cc[0x18] = 0x3e4ccccd;
  this->field_384 = 4;
  (this->base).base.field_0x81 = 1;
  ExceptionList = local_c;
  return this;
}



// 007e83d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  EntityModelClassData *pEVar1;
  LONG LVar2;
  int local_24 [2];
  EntityModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59a84;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pEVar1 = (EntityModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pEVar1 == (EntityModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102af8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pEVar1;
  WString_Assign(L"sr::Weapon::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957cd4 = Adept::EntityModelClassData::ctor_dtor
                           (pEVar1,local_24,DAT_01957ce0,0x11,0x1f,0x35,&DAT_00f4d51c,&LAB_007e8310,
                            DAT_01959d38);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007e84d0  sr::WeaponModel::vf02

void __thiscall sr::WeaponModel::vf02(WeaponModel *this,int *param_2,int param_3)

{
  int *piVar1;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  float **ppfStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  float *pfStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  float *pfStack_8c;
  undefined4 uStack_88;
  float *pfStack_84;
  int iStack_80;
  float *pfStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  float *pfStack_6c;
  undefined4 uStack_68;
  float *pfStack_64;
  undefined4 uStack_60;
  float *pfStack_5c;
  undefined4 uStack_58;
  float *pfStack_54;
  undefined4 uStack_50;
  float *pfStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  int iStack_10;
  
  iStack_10 = param_3;
  piStack_14 = param_2;
  uStack_18 = 0x7e84e4;
  ObjectModel::vf02();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_10 = 8;
    piStack_14 = this->field_3cc + 0x39;
    uStack_18 = 0x7e8500;
    (**(code **)(*param_2 + 0x1c))();
    uStack_18 = 8;
    piStack_1c = this->field_3cc + 0x23;
    uStack_20 = 0x7e8512;
    piVar1 = (int *)(**(code **)(*param_2 + 0x1c))();
    uStack_20 = 8;
    piStack_24 = this->field_3cc + 0x29;
    uStack_28 = 0x7e8524;
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))();
    uStack_28 = 8;
    piStack_2c = this->field_3cc + 0x2b;
    uStack_30 = 0x7e8536;
    (**(code **)(*piVar1 + 0x1c))();
    uStack_30 = 8;
    piStack_34 = this->field_3cc + 0x2f;
    uStack_38 = 0x7e8548;
    (**(code **)(*param_2 + 0x1c))();
    uStack_38 = 8;
    piStack_3c = this->field_3cc + 0x31;
    uStack_40 = 0x7e855a;
    (**(code **)(*param_2 + 0x1c))();
    uStack_40 = 8;
    piStack_44 = this->field_3cc + 0x33;
    uStack_48 = 0x7e856c;
    (**(code **)(*param_2 + 0x1c))();
    uStack_48 = 4;
    pfStack_4c = &this->field_3ac;
    uStack_50 = 0x7e857e;
    (**(code **)(*param_2 + 0x1c))();
    uStack_50 = 4;
    pfStack_54 = &this->field_3b0;
    uStack_58 = 0x7e8590;
    (**(code **)(*param_2 + 0x1c))();
    uStack_58 = 4;
    pfStack_5c = &this->field_3b8;
    uStack_60 = 0x7e85a2;
    (**(code **)(*param_2 + 0x1c))();
    uStack_60 = 4;
    pfStack_64 = &this->field_3bc;
    uStack_68 = 0x7e85b4;
    (**(code **)(*param_2 + 0x1c))();
    uStack_68 = 4;
    pfStack_6c = &this->field_3c0;
    uStack_70 = 0x7e85c6;
    (**(code **)(*param_2 + 0x1c))();
    uStack_70 = 8;
    piStack_74 = &this->field_398;
    uStack_78 = 0x7e85d8;
    (**(code **)(*param_2 + 0x1c))();
    uStack_78 = 4;
    pfStack_7c = &this->field_3c4;
    iStack_80 = 0x7e85ea;
    (**(code **)(*param_2 + 0x1c))();
    iStack_80 = 4;
    pfStack_84 = &this->field_3c8;
    uStack_88 = 0x7e85fc;
    (**(code **)(*param_2 + 0x1c))();
    uStack_88 = 4;
    pfStack_8c = &this->field_3b4;
    uStack_90 = 0x7e860e;
    (**(code **)(*param_2 + 0x1c))();
    uStack_90 = 8;
    piStack_94 = this->field_3cc + 0x2d;
    uStack_98 = 0x7e8620;
    (**(code **)(*param_2 + 0x1c))();
    iStack_80 = this->field_36c;
    uStack_98 = 4;
    piStack_9c = &iStack_80;
    pfStack_a0 = (float *)0x7e863a;
    (**(code **)(*param_2 + 0x1c))();
    pfStack_a0 = &this->field_370;
    piStack_a4 = param_2;
    uStack_a8 = 0x7e8647;
    Obj_CallVirt1CArg8();
    pfStack_a0 = (float *)0x4;
    piStack_a4 = &this->field_378;
    uStack_a8 = 0x7e865c;
    (**(code **)(*param_2 + 0x1c))();
    uStack_a8 = 4;
    piStack_ac = &this->field_37c;
    uStack_b0 = 0x7e866e;
    (**(code **)(*param_2 + 0x1c))();
    uStack_b0 = 4;
    piStack_b4 = &this->field_388;
    uStack_b8 = 0x7e8680;
    (**(code **)(*param_2 + 0x1c))();
    pfStack_a0 = this->field_38c;
    uStack_b8 = 4;
    ppfStack_bc = &pfStack_a0;
    uStack_c0 = 0x7e869a;
    (**(code **)(*param_2 + 0x1c))();
    uStack_c0 = 4;
    piStack_c4 = this->field_390;
    uStack_c8 = 0x7e86ac;
    (**(code **)(*param_2 + 0x1c))();
    uStack_c8 = 4;
    piStack_cc = &this->field_3a0;
    (**(code **)(*param_2 + 0x1c))();
    (**(code **)(*param_2 + 0x1c))(&this->field_3a4,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_3a8,4);
    Obj_CallVirt1CArg8(param_2,this->field_3cc);
    piStack_cc = (int *)this->field_3cc[0x1b];
    (**(code **)(*param_2 + 0x1c))(&piStack_cc,4);
    Obj_CallVirt1CArg8(param_2,this->field_3cc + 2);
    Stream_WritePairArray(param_2,&this->field_338);
    Stream_WriteU32(param_2,&this->field_0x340);
    Obj_CallVirt1CArg8(param_2,this->field_3cc + 4);
    Obj_CallVirt1CArg8(param_2,this->field_3cc + 6);
    Obj_CallVirt1CArg8(param_2,this->field_3cc + 8);
    Obj_CallVirt1CArg8(param_2,this->field_3cc + 10);
    (**(code **)(*param_2 + 0x1c))(this->field_3cc + 0xc,4);
    (**(code **)(*param_2 + 0x1c))(this->field_3cc + 0xd,4);
    (**(code **)(*param_2 + 0x1c))(this->field_3cc + 0x11,4);
    (**(code **)(*param_2 + 0x1c))(this->field_3cc + 0x19,4);
    (**(code **)(*param_2 + 0x1c))(this->field_3cc + 0x1a,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 1,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 2,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4cc,1);
    (**(code **)(*param_2 + 0x1c))(this->field_4cc + 1,1);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 4,4);
    Stream_WritePairArray(param_2,this->field_4d4 + 5);
    Stream_WritePairArray(param_2,this->field_4d4 + 7);
    Stream_WritePairArray(param_2,this->field_4d4 + 9);
    (**(code **)(*param_2 + 0x1c))(this->field_344 + 9,1);
    (**(code **)(*param_2 + 0x1c))(this->field_3cc + 0x3d,8);
    (**(code **)(*param_2 + 0x1c))(this->field_344 + 10,1);
    (**(code **)(*param_2 + 0x1c))(this->field_4cc + 4,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_4c8,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4cc + 2,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_380,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 3,4);
    (**(code **)(*param_2 + 0x1c))(this->field_3cc + 0x10,4);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    (**(code **)(*param_2 + 0x1c))(this->field_3cc + 0x25,8);
    Stream_WriteLengthPrefixed(param_2,param_3);
    Stream_WriteLengthPrefixed(param_2,param_3);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0xb,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0xc,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x17,8);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x19,8);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x1b,8);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0xe,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0xf,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x10,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0xd,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4cc + 3,1);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x11,8);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x13,8);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x15,8);
    IntArray_Serialize(param_2,this->field_4d4 + 0x2d);
    IntArray_Serialize(param_2,this->field_4d4 + 0x2f);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x31,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x32,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x33,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x34,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x35,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x46,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x47,4);
    IntArray_Serialize(param_2,this->field_4d4 + 0x36);
    IntArray_Serialize(param_2,this->field_4d4 + 0x38);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x3a,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x3b,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x3c,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x3d,4);
    IntArray_Serialize(param_2,this->field_4d4 + 0x3e);
    IntArray_Serialize(param_2,this->field_4d4 + 0x40);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x42,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x43,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x44,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x45,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x1d,4);
    Obj_CallVirt1CArg8(param_2,this->field_4d4 + 0x23);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x1f,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x20,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x22,4);
    Obj_CallVirt1CArg8(param_2,this->field_4d4 + 0x27);
    Obj_CallVirt1CArg8(param_2,this->field_4d4 + 0x29);
    Obj_CallVirt1CArg8(param_2,this->field_4d4 + 0x2b);
    Obj_CallVirt1CArg8(param_2,this->field_4d4 + 0x25);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x1e,4);
    (**(code **)(*param_2 + 0x1c))(this->field_4d4 + 0x21,4);
    (**(code **)(*param_2 + 0x1c))(this->field_344 + 0xb,1);
    (**(code **)(*param_2 + 0x1c))(this->field_344 + 2,1);
    (**(code **)(*param_2 + 0x1c))(this->field_3cc + 0xe,4);
    (**(code **)(*param_2 + 0x1c))(this->field_3cc + 0xf,4);
    (**(code **)(*param_2 + 0x1c))(this->field_344 + 1,1);
    (**(code **)(*param_2 + 0x1c))(this->field_344 + 3,1);
    (**(code **)(*param_2 + 0x1c))(this->field_3cc + 0x35,8);
    (**(code **)(*param_2 + 0x1c))(this->field_3cc + 0x37,8);
    (**(code **)(*param_2 + 0x1c))(this->field_344 + 0xc,1);
    (**(code **)(*param_2 + 0x1c))(this->field_344,1);
    (**(code **)(*param_2 + 0x1c))(this->field_390 + 1,4);
    (**(code **)(*param_2 + 0x1c))(this->field_354,4);
    (**(code **)(*param_2 + 0x1c))(this->field_354 + 1,4);
    (**(code **)(*param_2 + 0x1c))(this->field_354 + 2,4);
    (**(code **)(*param_2 + 0x1c))(this->field_354 + 3,4);
    (**(code **)(*param_2 + 0x1c))(this->field_354 + 4,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_368,4);
    (**(code **)(*param_2 + 0x1c))(this->field_3cc + 0x27,8);
    (**(code **)(*param_2 + 0x1c))(this->field_3cc + 0x3b,8);
    (**(code **)(*param_2 + 0x1c))(this->field_344 + 4,1);
    (**(code **)(*param_2 + 0x1c))(this->field_344 + 5,1);
    (**(code **)(*param_2 + 0x1c))(this->field_3cc + 0x1c,4);
    (**(code **)(*param_2 + 0x1c))(this->field_344 + 6,1);
    (**(code **)(*param_2 + 0x1c))(this->field_3cc + 0x1d,4);
    (**(code **)(*param_2 + 0x1c))(this->field_344 + 7,1);
    (**(code **)(*param_2 + 0x1c))(this->field_3cc + 0x1f,4);
    (**(code **)(*param_2 + 0x1c))(this->field_344 + 8,1);
    (**(code **)(*param_2 + 0x1c))(this->field_3cc + 0x20,4);
    (**(code **)(*param_2 + 0x1c))(this->field_3cc + 0x18,4);
    (**(code **)(*param_2 + 0x1c))(this->field_3cc + 0x1e,4);
    (**(code **)(*param_2 + 0x1c))(this->field_3cc + 0x21,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_384,4);
  }
  return;
}



// 007e8ff0  sr::WeaponModel::vf01

void __thiscall sr::WeaponModel::vf01(WeaponModel *this,int *param_2,int *param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  void *pvVar7;
  int iVar8;
  LONG LVar9;
  int iVar10;
  float fVar11;
  int iStack_1c4;
  bool *pbStack_1c0;
  undefined4 uStack_1bc;
  int *piStack_1b8;
  undefined4 uStack_1b4;
  int iStack_1b0;
  undefined4 uStack_1ac;
  int *piStack_1a8;
  int *piStack_1a4;
  bool *pbStack_1a0;
  int *piStack_19c;
  bool *pbStack_198;
  undefined4 uStack_194;
  int *piStack_190;
  undefined1 auStack_18c [4];
  bool *pbStack_188;
  undefined4 uStack_184;
  bool *pbStack_180;
  undefined4 uStack_17c;
  int *piStack_178;
  undefined4 uStack_174;
  int *piStack_170;
  undefined4 uStack_16c;
  int *piStack_168;
  bool abStack_164 [4];
  int *piStack_160;
  undefined4 uStack_15c;
  int *piStack_158;
  undefined4 uStack_154;
  int *piStack_150;
  undefined4 uStack_14c;
  int *piStack_148;
  undefined4 uStack_144;
  int *piStack_140;
  undefined4 uStack_13c;
  int *piStack_138;
  undefined4 uStack_134;
  int *piStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  float *pfStack_108;
  undefined4 uStack_104;
  float *pfStack_100;
  undefined4 uStack_fc;
  int *piStack_f8;
  int iStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  float **ppfStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  undefined4 uStack_dc;
  int *piStack_d8;
  undefined4 uStack_d4;
  int *piStack_d0;
  undefined4 uStack_cc;
  float *pfStack_c8;
  undefined4 uStack_c4;
  float **ppfStack_c0;
  undefined4 uStack_bc;
  int *piStack_b8;
  undefined4 uStack_b4;
  float *pfStack_b0;
  undefined4 uStack_ac;
  float *pfStack_a8;
  undefined4 uStack_a4;
  float *pfStack_a0;
  undefined4 uStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  float *pfStack_90;
  undefined4 uStack_8c;
  float *pfStack_88;
  undefined4 uStack_84;
  float *pfStack_80;
  undefined4 uStack_7c;
  float *pfStack_78;
  undefined4 uStack_74;
  float *pfStack_70;
  undefined4 uStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  bool *pbStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  bool *pbStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  bool *pbStack_40;
  int *piStack_3c;
  bool *pbStack_38;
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
  puStack_34 = (undefined4 *)param_4;
  pbStack_38 = (bool *)DAT_01957cd4;
  piStack_3c = param_3;
  pbStack_40 = (bool *)0x7e9032;
  pbStack_38 = (bool *)Table_FindIndexBinary();
  piStack_3c = param_2;
  pbStack_40 = (bool *)0x7e903f;
  ObjectModel::vf01(&this->base);
  if (*(int *)(param_4 + 0xc) < 1) {
    puStack_34 = (undefined4 *)0x8;
    pbStack_38 = (bool *)(this->field_3cc + 0x39);
    piStack_3c = (int *)0x7e905b;
    (**(code **)(*param_2 + 0x18))();
    piStack_3c = (int *)0x8;
    pbStack_40 = (bool *)(this->field_3cc + 0x23);
    uStack_44 = 0x7e906d;
    piVar6 = (int *)(**(code **)(*param_2 + 0x18))();
    uStack_44 = 8;
    piStack_48 = this->field_3cc + 0x29;
    uStack_4c = 0x7e907f;
    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))();
    uStack_4c = 8;
    pbStack_50 = (bool *)(this->field_3cc + 0x2b);
    uStack_54 = 0x7e9091;
    (**(code **)(*piVar6 + 0x18))();
    uStack_54 = 8;
    piStack_58 = this->field_3cc + 0x2f;
    uStack_5c = 0x7e90a3;
    (**(code **)(*param_2 + 0x18))();
    uStack_5c = 8;
    pbStack_60 = (bool *)(this->field_3cc + 0x31);
    uStack_64 = 0x7e90b5;
    (**(code **)(*param_2 + 0x18))();
    uStack_64 = 8;
    piStack_68 = this->field_3cc + 0x33;
    uStack_6c = 0x7e90c7;
    (**(code **)(*param_2 + 0x18))();
    uStack_6c = 4;
    pfStack_70 = &this->field_3ac;
    uStack_74 = 0x7e90d9;
    (**(code **)(*param_2 + 0x18))();
    pfStack_78 = &this->field_3b0;
    uStack_74 = 4;
    uStack_7c = 0x7e90eb;
    (**(code **)(*param_2 + 0x18))();
    uStack_7c = 4;
    pfStack_80 = &this->field_3b8;
    uStack_84 = 0x7e90fd;
    (**(code **)(*param_2 + 0x18))();
    uStack_84 = 4;
    pfStack_88 = &this->field_3bc;
    uStack_8c = 0x7e910f;
    (**(code **)(*param_2 + 0x18))();
    pfStack_90 = &this->field_3c0;
    uStack_8c = 4;
    uStack_94 = 0x7e9121;
    (**(code **)(*param_2 + 0x18))();
    uStack_94 = 8;
    piStack_98 = &this->field_398;
    uStack_9c = 0x7e9133;
    (**(code **)(*param_2 + 0x18))();
    uStack_9c = 4;
    pfVar1 = &this->field_3c4;
    uStack_a4 = 0x7e9145;
    pfStack_a0 = pfVar1;
    (**(code **)(*param_2 + 0x18))();
    uStack_a4 = 4;
    pfStack_a8 = &this->field_3c8;
    uStack_ac = 0x7e9157;
    (**(code **)(*param_2 + 0x18))();
    uStack_ac = 4;
    pfVar2 = &this->field_3b4;
    uStack_b4 = 0x7e9169;
    pfStack_b0 = pfVar2;
    (**(code **)(*param_2 + 0x18))();
    fVar11 = this->field_3b0;
    if (*pfVar2 <= this->field_3b0) {
      fVar11 = *pfVar2;
    }
    *pfVar2 = fVar11;
    fVar11 = this->field_3c0;
    if (*pfVar1 <= this->field_3c0) {
      fVar11 = *pfVar1;
    }
    *pfVar1 = fVar11;
    uStack_b4 = 8;
    piStack_b8 = this->field_3cc + 0x2d;
    uStack_bc = 0x7e91bb;
    (**(code **)(*param_2 + 0x18))();
    uStack_bc = 4;
    ppfStack_c0 = &pfStack_a0;
    uStack_c4 = 0x7e91cb;
    (**(code **)(*param_2 + 0x18))();
    this->field_36c = (int)pfStack_a8;
    uStack_c4 = 8;
    pfStack_c8 = &this->field_370;
    uStack_cc = 0x7e91e7;
    (**(code **)(*param_2 + 0x18))();
    uStack_cc = 4;
    piStack_d0 = &this->field_378;
    uStack_d4 = 0x7e91f9;
    (**(code **)(*param_2 + 0x18))();
    uStack_d4 = 4;
    piStack_d8 = &this->field_37c;
    uStack_dc = 0x7e920b;
    (**(code **)(*param_2 + 0x18))();
    uStack_dc = 4;
    piStack_e0 = &this->field_388;
    uStack_e4 = 0x7e921d;
    (**(code **)(*param_2 + 0x18))();
    uStack_e4 = 4;
    ppfStack_e8 = &pfStack_c8;
    uStack_ec = 0x7e922d;
    (**(code **)(*param_2 + 0x18))();
    this->field_38c = piStack_d0;
    uStack_ec = 4;
    piStack_f0 = this->field_390;
    iStack_f4 = 0x7e9249;
    (**(code **)(*param_2 + 0x18))();
    iStack_f4 = 4;
    piStack_f8 = &this->field_3a0;
    uStack_fc = 0x7e925b;
    (**(code **)(*param_2 + 0x18))();
    uStack_fc = 4;
    uStack_104 = 0x7e926d;
    pfStack_100 = &this->field_3a4;
    (**(code **)(*param_2 + 0x18))();
    pfVar1 = pfStack_c8;
    if ((undefined *)((uint)*pfStack_c8 & 0xfff00000) < &DAT_01300000) {
      this->field_3a8 = this->field_3a4;
    }
    else {
      uStack_104 = 4;
      pfStack_108 = &this->field_3a8;
      uStack_10c = 0x7e9292;
      (**(code **)(*param_2 + 0x18))();
    }
    uStack_104 = 8;
    pfStack_108 = (float *)this->field_3cc;
    uStack_10c = 0x7e92ae;
    (**(code **)(*param_2 + 0x18))();
    uStack_10c = 4;
    puStack_110 = &uStack_ec;
    uStack_114 = 0x7e92be;
    (**(code **)(*param_2 + 0x18))();
    this->field_3cc[0x1b] = iStack_f4;
    if (((uint)*pfVar1 & 0xfff00000) < 0x2200000) {
      uStack_114 = 4;
      (**(code **)(*param_2 + 0x18))();
      (**(code **)(*param_2 + 0x18))();
    }
    uStack_114 = 8;
    (**(code **)(*param_2 + 0x18))();
    if (((uint)*pfVar1 & 0xfff00000) < 0x2a00000) {
      if (this->field_33c != 0xb) {
        pvVar7 = (void *)std::bad_alloc::ctor_dtor();
        if (pvVar7 == (void *)0x0) {
          pvVar7 = (void *)0x0;
        }
        else {
          uStack_12c = 0x7e9370;
          _vector_constructor_iterator_(pvVar7,8,0xb,(_func_void_ptr_void_ptr *)&LAB_00409360);
        }
        if (this->field_338 != (void *)0x0) {
          iVar8 = this->field_33c;
          if (iVar8 < 0xc) goto joined_r0x007e938d;
          iVar8 = 0xb;
          do {
            pvVar3 = this->field_338;
            iVar8 = iVar8 + -1;
            iVar10 = iVar8 * 8;
            *(undefined4 *)(iVar10 + (int)pvVar7) = *(undefined4 *)((int)pvVar3 + iVar10);
            *(undefined4 *)(iVar10 + 4 + (int)pvVar7) = *(undefined4 *)((int)pvVar3 + iVar10 + 4);
joined_r0x007e938d:
          } while (iVar8 != 0);
          Mem_FreeOrRelease();
        }
        this->field_338 = pvVar7;
        this->field_33c = 0xb;
      }
      (**(code **)(*param_2 + 0x18))();
    }
    else {
      Vec_Resize8Byte();
    }
    FUN_004eaa20();
    Value_DecodeXorAndForward();
    (**(code **)(*param_2 + 0x18))();
    uStack_12c = 0x7e9420;
    (**(code **)(*param_2 + 0x18))();
    uStack_12c = 8;
    piStack_130 = this->field_3cc + 8;
    uStack_134 = 0x7e9432;
    (**(code **)(*param_2 + 0x18))();
    uStack_134 = 8;
    piStack_138 = this->field_3cc + 10;
    uStack_13c = 0x7e9444;
    (**(code **)(*param_2 + 0x18))();
    uStack_13c = 4;
    piStack_140 = this->field_3cc + 0xc;
    uStack_144 = 0x7e9456;
    (**(code **)(*param_2 + 0x18))();
    if (((uint)*pfStack_108 & 0xfff00000) < 0x1e00000) {
      uStack_144 = 4;
      piStack_148 = &uStack_10c;
      uStack_14c = 0x7e947a;
      (**(code **)(*param_2 + 0x18))();
      uStack_14c = 4;
      piStack_150 = &uStack_114;
      uStack_154 = 0x7e948a;
      (**(code **)(*param_2 + 0x18))();
    }
    uStack_144 = 4;
    piStack_148 = this->field_3cc + 0xd;
    uStack_14c = 0x7e949c;
    (**(code **)(*param_2 + 0x18))();
    uStack_14c = 4;
    piStack_150 = this->field_3cc + 0x11;
    uStack_154 = 0x7e94ae;
    (**(code **)(*param_2 + 0x18))();
    uStack_154 = 4;
    piStack_158 = this->field_3cc + 0x19;
    uStack_15c = 0x7e94c0;
    (**(code **)(*param_2 + 0x18))();
    uStack_15c = 4;
    piStack_160 = this->field_3cc + 0x1a;
    abStack_164[0] = true;
    abStack_164[1] = true;
    abStack_164[2] = true;
    abStack_164[3] = false;
    (**(code **)(*param_2 + 0x18))();
    abStack_164[0] = true;
    abStack_164[1] = false;
    abStack_164[2] = false;
    abStack_164[3] = false;
    piStack_168 = this->field_4d4;
    uStack_16c = 0x7e94e4;
    (**(code **)(*param_2 + 0x18))();
    uStack_16c = 4;
    piStack_170 = this->field_4d4 + 1;
    uStack_174 = 0x7e94f6;
    (**(code **)(*param_2 + 0x18))();
    uStack_174 = 4;
    piStack_178 = this->field_4d4 + 2;
    uStack_17c = 0x7e9508;
    (**(code **)(*param_2 + 0x18))();
    uStack_17c = 1;
    pbStack_180 = this->field_4cc;
    uStack_184 = 0x7e951a;
    (**(code **)(*param_2 + 0x18))();
    uStack_184 = 1;
    pbStack_188 = this->field_4cc + 1;
    auStack_18c = (undefined1  [4])0x7e952c;
    (**(code **)(*param_2 + 0x18))();
    auStack_18c = (undefined1  [4])0x4;
    piStack_190 = this->field_4d4 + 4;
    uStack_194 = (int *)0x7e953e;
    (**(code **)(*param_2 + 0x18))();
    uStack_194 = this->field_4d4 + 5;
    pbStack_198 = (bool *)param_2;
    piStack_19c = (int *)0x7e954b;
    Vec_Resize8Byte();
    piStack_19c = this->field_4d4 + 7;
    pbStack_1a0 = (bool *)param_2;
    piStack_1a4 = (int *)0x7e9558;
    Vec_Resize8Byte();
    piStack_1a4 = this->field_4d4 + 9;
    piStack_1a8 = param_2;
    uStack_1ac = 0x7e9565;
    Vec_Resize8Byte();
    uStack_194 = (int *)0x1;
    pbStack_198 = this->field_344 + 9;
    piStack_19c = (int *)0x7e957a;
    (**(code **)(*param_2 + 0x18))();
    piVar6 = piStack_160;
    if (0x2a < (uint)*piStack_160 >> 0x14) {
      if ((uint)*piStack_160 >> 0x14 < 0x2c) {
        piStack_19c = (int *)0x1;
        pbStack_1a0 = abStack_164;
        piStack_1a4 = (int *)0x7e959d;
        (**(code **)(*param_2 + 0x18))();
      }
      piStack_19c = (int *)0x8;
      pbStack_1a0 = (bool *)(this->field_3cc + 0x3d);
      piStack_1a4 = (int *)0x7e95af;
      (**(code **)(*param_2 + 0x18))();
    }
    if (0x13fffff < (*piVar6 & 0xfff00000U)) {
      piStack_19c = (int *)0x1;
      pbStack_1a0 = this->field_344 + 10;
      piStack_1a4 = (int *)0x7e95cf;
      (**(code **)(*param_2 + 0x18))();
    }
    piStack_19c = (int *)0x1;
    if ((*piVar6 & 0xfff00000U) < 0x1500000) {
      pbStack_1a0 = abStack_164;
      piStack_1a4 = (int *)0x7e95ed;
      (**(code **)(*param_2 + 0x18))();
      piStack_1a4 = (int *)0x1;
      piStack_1a8 = (int *)(auStack_18c + 2);
      uStack_1ac = 0x7e95fd;
      (**(code **)(*param_2 + 0x18))();
      uStack_1ac = 1;
      iStack_1b0 = (int)&uStack_194 + 3;
      uStack_1b4 = 0x7e960d;
      (**(code **)(*param_2 + 0x18))();
      this->field_4cc[4] = (char)uStack_17c == '\0';
    }
    else {
      pbStack_1a0 = this->field_4cc + 4;
      piStack_1a4 = (int *)0x7e9626;
      (**(code **)(*param_2 + 0x18))();
    }
    uStack_1b4 = 4;
    piStack_1b8 = &this->field_4c8;
    uStack_1bc = 0x7e9638;
    (**(code **)(*param_2 + 0x18))();
    uStack_1bc = 1;
    pbStack_1c0 = this->field_4cc + 2;
    iStack_1c4 = 0x7e964a;
    (**(code **)(*param_2 + 0x18))();
    iStack_1c4 = 4;
    (**(code **)(*param_2 + 0x18))(&this->field_380);
    (**(code **)(*param_2 + 0x18))(this->field_4d4 + 3,4);
    (**(code **)(*param_2 + 0x18))(this->field_3cc + 0x10,4);
    piVar5 = piStack_19c;
    iVar8 = ClassFactory_CreateObject(param_2,piStack_19c,DAT_01941a2c);
    this->field_3cc[0x12] = iVar8;
    if (0x1dfffff < (*piVar6 & 0xfff00000U)) {
      iVar8 = ClassFactory_CreateObject(param_2,piVar5,DAT_01941a2c);
      this->field_3cc[0x15] = iVar8;
      iVar8 = ClassFactory_CreateObject(param_2,piVar5,DAT_01941a2c);
      this->field_3cc[0x16] = iVar8;
    }
    if (0x27fffff < (*piVar6 & 0xfff00000U)) {
      iVar8 = ClassFactory_CreateObject(param_2,piVar5,DAT_01941a2c);
      this->field_3cc[0x17] = iVar8;
    }
    (**(code **)(*param_2 + 0x18))(this->field_3cc + 0x25,8);
    iVar8 = ClassFactory_CreateObject(param_2,piVar5,DAT_01941a2c);
    this->field_3cc[0x13] = iVar8;
    iVar8 = ClassFactory_CreateObject(param_2,piVar5,DAT_01941a2c);
    this->field_3cc[0x14] = iVar8;
    (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0xb,4);
    (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0xc,4);
    (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x17,8);
    if (0x34fffff < (*piVar6 & 0xfff00000U)) {
      (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x19,8);
    }
    (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x1b,8);
    if ((*piVar6 & 0xfff00000U) < 0x1d00000) {
      iStack_1c4 = 0;
      Obj_ReleaseVirtualPtr(param_2,&iStack_1c4);
      if ((iStack_1c4 != 0) && (LVar9 = InterlockedDecrement((LONG *)(iStack_1c4 + -4)), LVar9 == 0)
         ) {
        Mem_FreeOrRelease(iStack_1c4 + -4,DAT_011e86d8);
      }
    }
    else {
      (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0xe,4);
      (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0xf,4);
      (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x10,4);
    }
    (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0xd,4);
    (**(code **)(*param_2 + 0x18))(this->field_4cc + 3,1);
    (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x11,8);
    (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x13,8);
    (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x15,8);
    Vector_ResizeCount(param_2,this->field_4d4 + 0x2d);
    Vector_ResizeCount(param_2,this->field_4d4 + 0x2f);
    (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x31,4);
    (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x32,4);
    (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x33,4);
    (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x34,4);
    if (0x2bfffff < (*piVar6 & 0xfff00000U)) {
      (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x35,4);
      (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x46,4);
      (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x47,4);
    }
    if (&UNK_01bfffff < (undefined *)(*piVar6 & 0xfff00000U)) {
      Vector_ResizeCount(param_2,this->field_4d4 + 0x36);
      Vector_ResizeCount(param_2,this->field_4d4 + 0x38);
      (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x3a,4);
      (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x3b,4);
      (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x3c,4);
      (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x3d,4);
      Vector_ResizeCount(param_2,this->field_4d4 + 0x3e);
      Vector_ResizeCount(param_2,this->field_4d4 + 0x40);
      (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x42,4);
      (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x43,4);
      (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x44,4);
      (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x45,4);
    }
    (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x1d,4);
    (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x23,8);
    (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x1f,4);
    (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x20,4);
    (**(code **)(*param_2 + 0x18))(this->field_4d4 + 0x22,4);
    if (0xffffff < (*piVar6 & 0xfff00000U)) {
      puStack_34 = (undefined4 *)0x8;
      pbStack_38 = (bool *)(this->field_4d4 + 0x27);
      piStack_3c = (int *)0x7e9a8c;
      (**(code **)(*param_2 + 0x18))();
      piStack_3c = (int *)0x8;
      pbStack_40 = (bool *)(this->field_4d4 + 0x29);
      uStack_44 = 0x7e9a9e;
      (**(code **)(*param_2 + 0x18))();
      uStack_44 = 8;
      piStack_48 = this->field_4d4 + 0x2b;
      uStack_4c = 0x7e9ab0;
      (**(code **)(*param_2 + 0x18))();
      uStack_4c = 8;
      pbStack_50 = (bool *)(this->field_4d4 + 0x25);
      uStack_54 = 0x7e9ac2;
      (**(code **)(*param_2 + 0x18))();
    }
    if (0x28fffff < (*piVar6 & 0xfff00000U)) {
      puStack_34 = (undefined4 *)0x4;
      pbStack_38 = (bool *)(this->field_4d4 + 0x1e);
      piStack_3c = (int *)0x7e9ae2;
      (**(code **)(*param_2 + 0x18))();
    }
    if (0x33fffff < (*piVar6 & 0xfff00000U)) {
      puStack_34 = (undefined4 *)0x4;
      pbStack_38 = (bool *)(this->field_4d4 + 0x21);
      piStack_3c = (int *)0x7e9b02;
      (**(code **)(*param_2 + 0x18))();
    }
    if (0x15fffff < (*piVar6 & 0xfff00000U)) {
      puStack_34 = (undefined4 *)0x1;
      pbStack_38 = this->field_344 + 0xb;
      piStack_3c = (int *)0x7e9b22;
      (**(code **)(*param_2 + 0x18))();
    }
    if (0x17fffff < (*piVar6 & 0xfff00000U)) {
      puStack_34 = (undefined4 *)0x1;
      pbStack_38 = this->field_344 + 2;
      piStack_3c = (int *)0x7e9b42;
      (**(code **)(*param_2 + 0x18))();
      piStack_3c = (int *)0x4;
      pbStack_40 = (bool *)(this->field_3cc + 0xe);
      uStack_44 = 0x7e9b54;
      (**(code **)(*param_2 + 0x18))();
      uStack_44 = 4;
      piStack_48 = this->field_3cc + 0xf;
      uStack_4c = 0x7e9b66;
      (**(code **)(*param_2 + 0x18))();
    }
    if (0x18fffff < (*piVar6 & 0xfff00000U)) {
      puStack_34 = (undefined4 *)0x1;
      pbStack_38 = this->field_344 + 1;
      piStack_3c = (int *)0x7e9b86;
      (**(code **)(*param_2 + 0x18))();
    }
    if (0x19fffff < (*piVar6 & 0xfff00000U)) {
      puStack_34 = (undefined4 *)0x1;
      pbStack_38 = this->field_344 + 3;
      piStack_3c = (int *)0x7e9ba6;
      (**(code **)(*param_2 + 0x18))();
    }
    if (&UNK_01bfffff < (undefined *)(*piVar6 & 0xfff00000U)) {
      puStack_34 = (undefined4 *)0x8;
      pbStack_38 = (bool *)(this->field_3cc + 0x35);
      piStack_3c = (int *)0x7e9bc6;
      (**(code **)(*param_2 + 0x18))();
      piStack_3c = (int *)0x8;
      pbStack_40 = (bool *)(this->field_3cc + 0x37);
      uStack_44 = 0x7e9bd8;
      (**(code **)(*param_2 + 0x18))();
    }
    if ((this->field_3cc[0x35] == DAT_01277b08) && (this->field_3cc[0x36] == DAT_01277b0c)) {
      this->field_3cc[0x35] = *(int *)&(this->base).base.field_0x48;
      this->field_3cc[0x36] = *(int *)&(this->base).base.field_0x4c;
      piVar6 = this->field_4d4 + 0x3e;
      if (piVar6 != this->field_4d4 + 0x2d) {
        uVar4 = this->field_4d4[0x2e];
        if ((int)uVar4 < 1) {
          pbStack_38 = (bool *)*piVar6;
          if (pbStack_38 != (bool *)0x0) {
            puStack_34 = (undefined4 *)DAT_011e86d8;
            piStack_3c = (int *)0x7e9ca7;
            Mem_FreeOrRelease();
            this->field_4d4[0x3f] = 0;
            *piVar6 = 0;
          }
        }
        else {
          iVar8 = this->field_4d4[0x2d];
          if (uVar4 != this->field_4d4[0x3f]) {
            pbStack_38 = (bool *)*piVar6;
            if (pbStack_38 != (bool *)0x0) {
              puStack_34 = (undefined4 *)DAT_011e86d8;
              piStack_3c = (int *)0x7e9c48;
              Mem_FreeOrRelease();
            }
            puStack_34 = &DAT_011e86e0;
            this->field_4d4[0x3f] = uVar4;
            pbStack_38 = (bool *)(-(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) |
                                 (uint)((ulonglong)uVar4 * 4));
            piStack_3c = (int *)0x7e9c68;
            iVar10 = std::bad_alloc::ctor_dtor();
            *piVar6 = iVar10;
          }
          iVar10 = 0;
          if (0 < this->field_4d4[0x3f]) {
            do {
              *(undefined4 *)(*piVar6 + iVar10 * 4) = *(undefined4 *)(iVar8 + iVar10 * 4);
              iVar10 = iVar10 + 1;
            } while (iVar10 < this->field_4d4[0x3f]);
          }
        }
      }
      piVar6 = this->field_4d4 + 0x40;
      if (piVar6 != this->field_4d4 + 0x2f) {
        uVar4 = this->field_4d4[0x30];
        if ((int)uVar4 < 1) {
          pbStack_38 = (bool *)*piVar6;
          if (pbStack_38 != (bool *)0x0) {
            puStack_34 = (undefined4 *)DAT_011e86d8;
            piStack_3c = (int *)0x7e9d47;
            Mem_FreeOrRelease();
            this->field_4d4[0x41] = 0;
            *piVar6 = 0;
          }
        }
        else {
          iVar8 = this->field_4d4[0x2f];
          if (uVar4 != this->field_4d4[0x41]) {
            pbStack_38 = (bool *)*piVar6;
            if (pbStack_38 != (bool *)0x0) {
              puStack_34 = (undefined4 *)DAT_011e86d8;
              piStack_3c = (int *)0x7e9cef;
              Mem_FreeOrRelease();
            }
            puStack_34 = &DAT_011e86e0;
            this->field_4d4[0x41] = uVar4;
            pbStack_38 = (bool *)(-(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) |
                                 (uint)((ulonglong)uVar4 * 4));
            piStack_3c = (int *)0x7e9d0f;
            iVar10 = std::bad_alloc::ctor_dtor();
            *piVar6 = iVar10;
          }
          iVar10 = 0;
          if (0 < this->field_4d4[0x41]) {
            do {
              *(undefined4 *)(*piVar6 + iVar10 * 4) = *(undefined4 *)(iVar8 + iVar10 * 4);
              iVar10 = iVar10 + 1;
            } while (iVar10 < this->field_4d4[0x41]);
          }
        }
      }
      this->field_4d4[0x42] = this->field_4d4[0x31];
      this->field_4d4[0x43] = this->field_4d4[0x32];
      this->field_4d4[0x44] = this->field_4d4[0x33];
      this->field_4d4[0x45] = this->field_4d4[0x34];
      this->field_4d4[0x10] = this->field_4d4[0xe];
      this->field_4d4[0x46] = this->field_4d4[0x35];
      piVar6 = param_3;
    }
    if ((this->field_3cc[0x37] == DAT_01277b08) && (this->field_3cc[0x38] == DAT_01277b0c)) {
      this->field_3cc[0x37] = *(int *)&(this->base).base.field_0x48;
      piVar6 = this->field_4d4 + 0x36;
      this->field_3cc[0x38] = *(int *)&(this->base).base.field_0x4c;
      if (piVar6 != this->field_4d4 + 0x2d) {
        uVar4 = this->field_4d4[0x2e];
        if ((int)uVar4 < 1) {
          pbStack_38 = (bool *)*piVar6;
          if (pbStack_38 != (bool *)0x0) {
            puStack_34 = (undefined4 *)DAT_011e86d8;
            piStack_3c = (int *)0x7e9e77;
            Mem_FreeOrRelease();
            this->field_4d4[0x37] = 0;
            *piVar6 = 0;
          }
        }
        else {
          iVar8 = this->field_4d4[0x2d];
          if (uVar4 != this->field_4d4[0x37]) {
            pbStack_38 = (bool *)*piVar6;
            if (pbStack_38 != (bool *)0x0) {
              puStack_34 = (undefined4 *)DAT_011e86d8;
              piStack_3c = (int *)0x7e9e1a;
              Mem_FreeOrRelease();
            }
            puStack_34 = &DAT_011e86e0;
            this->field_4d4[0x37] = uVar4;
            pbStack_38 = (bool *)(-(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) |
                                 (uint)((ulonglong)uVar4 * 4));
            piStack_3c = (int *)0x7e9e3a;
            iVar10 = std::bad_alloc::ctor_dtor();
            *piVar6 = iVar10;
          }
          iVar10 = 0;
          if (0 < this->field_4d4[0x37]) {
            do {
              *(undefined4 *)(*piVar6 + iVar10 * 4) = *(undefined4 *)(iVar8 + iVar10 * 4);
              iVar10 = iVar10 + 1;
            } while (iVar10 < this->field_4d4[0x37]);
          }
        }
      }
      piVar6 = this->field_4d4 + 0x38;
      if (piVar6 != this->field_4d4 + 0x2f) {
        uVar4 = this->field_4d4[0x30];
        if ((int)uVar4 < 1) {
          pbStack_38 = (bool *)*piVar6;
          if (pbStack_38 != (bool *)0x0) {
            puStack_34 = (undefined4 *)DAT_011e86d8;
            piStack_3c = (int *)0x7e9f1e;
            Mem_FreeOrRelease();
            this->field_4d4[0x39] = 0;
            *piVar6 = 0;
          }
        }
        else {
          iVar8 = this->field_4d4[0x2f];
          if (uVar4 != this->field_4d4[0x39]) {
            pbStack_38 = (bool *)*piVar6;
            if (pbStack_38 != (bool *)0x0) {
              puStack_34 = (undefined4 *)DAT_011e86d8;
              piStack_3c = (int *)0x7e9ec6;
              Mem_FreeOrRelease();
            }
            puStack_34 = &DAT_011e86e0;
            this->field_4d4[0x39] = uVar4;
            pbStack_38 = (bool *)(-(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) |
                                 (uint)((ulonglong)uVar4 * 4));
            piStack_3c = (int *)0x7e9ee6;
            iVar10 = std::bad_alloc::ctor_dtor();
            *piVar6 = iVar10;
          }
          iVar10 = 0;
          if (0 < this->field_4d4[0x39]) {
            do {
              *(undefined4 *)(*piVar6 + iVar10 * 4) = *(undefined4 *)(iVar8 + iVar10 * 4);
              iVar10 = iVar10 + 1;
            } while (iVar10 < this->field_4d4[0x39]);
          }
        }
      }
      this->field_4d4[0x3a] = this->field_4d4[0x31];
      this->field_4d4[0x3b] = this->field_4d4[0x32];
      this->field_4d4[0x3c] = this->field_4d4[0x33];
      this->field_4d4[0x3d] = this->field_4d4[0x34];
      this->field_4d4[0xf] = this->field_4d4[0xe];
      piVar6 = param_3;
    }
    if ((*piVar6 & 0xfff00000U) < 0x2000000) {
      this->field_344[0xc] = false;
    }
    else {
      puStack_34 = (undefined4 *)0x1;
      pbStack_38 = this->field_344 + 0xc;
      piStack_3c = (int *)0x7e9f90;
      (**(code **)(*param_2 + 0x18))();
    }
    if ((*piVar6 & 0xfff00000U) < 0x2100000) {
      this->field_344[0] = false;
    }
    else {
      puStack_34 = (undefined4 *)0x1;
      pbStack_38 = this->field_344;
      piStack_3c = (int *)0x7e9fb9;
      (**(code **)(*param_2 + 0x18))();
    }
    if ((*piVar6 & 0xfff00000U) < 0x2300000) {
      this->field_390[1] = 0;
    }
    else {
      puStack_34 = (undefined4 *)0x4;
      pbStack_38 = (bool *)(this->field_390 + 1);
      piStack_3c = (int *)0x7e9fe2;
      (**(code **)(*param_2 + 0x18))();
    }
    if ((*piVar6 & 0xfff00000U) < 0x2400000) {
      this->field_354[0] = 0;
      this->field_354[1] = 0;
      this->field_354[2] = 0;
      this->field_354[3] = 0;
      this->field_354[4] = 0;
    }
    else {
      puStack_34 = (undefined4 *)0x4;
      pbStack_38 = (bool *)this->field_354;
      piStack_3c = (int *)0x7ea00f;
      (**(code **)(*param_2 + 0x18))();
      piStack_3c = (int *)0x4;
      pbStack_40 = (bool *)(this->field_354 + 1);
      uStack_44 = 0x7ea021;
      (**(code **)(*param_2 + 0x18))();
      uStack_44 = 4;
      piStack_48 = this->field_354 + 2;
      uStack_4c = 0x7ea033;
      (**(code **)(*param_2 + 0x18))();
      uStack_4c = 4;
      pbStack_50 = (bool *)(this->field_354 + 3);
      uStack_54 = 0x7ea045;
      (**(code **)(*param_2 + 0x18))();
      uStack_54 = 4;
      piStack_58 = this->field_354 + 4;
      uStack_5c = 0x7ea057;
      (**(code **)(*param_2 + 0x18))();
    }
    if ((*piVar6 & 0xfff00000U) < 0x3000000) {
      this->field_368 = 2;
    }
    else {
      puStack_34 = (undefined4 *)0x4;
      pbStack_38 = (bool *)&this->field_368;
      piStack_3c = (int *)0x7ea097;
      (**(code **)(*param_2 + 0x18))();
    }
    if ((*piVar6 & 0xfff00000U) < 0x2600000) {
      this->field_3cc[0x27] = DAT_01277b08;
      this->field_3cc[0x28] = DAT_01277b0c;
    }
    else {
      puStack_34 = (undefined4 *)0x8;
      pbStack_38 = (bool *)(this->field_3cc + 0x27);
      piStack_3c = (int *)0x7ea0c3;
      (**(code **)(*param_2 + 0x18))();
    }
    if (0x26fffff < (*piVar6 & 0xfff00000U)) {
      puStack_34 = (undefined4 *)0x8;
      pbStack_38 = (bool *)(this->field_3cc + 0x3b);
      piStack_3c = (int *)0x7ea0fe;
      (**(code **)(*param_2 + 0x18))();
    }
    if (0x2cfffff < (*piVar6 & 0xfff00000U)) {
      puStack_34 = (undefined4 *)0x1;
      pbStack_38 = this->field_344 + 4;
      piStack_3c = (int *)0x7ea122;
      (**(code **)(*param_2 + 0x18))();
      piStack_3c = (int *)0x1;
      pbStack_40 = this->field_344 + 5;
      uStack_44 = 0x7ea134;
      (**(code **)(*param_2 + 0x18))();
      uStack_44 = 4;
      piStack_48 = this->field_3cc + 0x1c;
      uStack_4c = 0x7ea146;
      (**(code **)(*param_2 + 0x18))();
      uStack_4c = 1;
      pbStack_50 = this->field_344 + 6;
      uStack_54 = 0x7ea158;
      (**(code **)(*param_2 + 0x18))();
      uStack_54 = 4;
      piStack_58 = this->field_3cc + 0x1d;
      uStack_5c = 0x7ea16a;
      (**(code **)(*param_2 + 0x18))();
      uStack_5c = 1;
      pbStack_60 = this->field_344 + 7;
      uStack_64 = 0x7ea17c;
      (**(code **)(*param_2 + 0x18))();
      uStack_64 = 4;
      piStack_68 = this->field_3cc + 0x1f;
      uStack_6c = 0x7ea18e;
      (**(code **)(*param_2 + 0x18))();
      uStack_6c = 1;
      pfStack_70 = (float *)(this->field_344 + 8);
      uStack_74 = 0x7ea1a0;
      (**(code **)(*param_2 + 0x18))();
      uStack_74 = 4;
      pfStack_78 = (float *)(this->field_3cc + 0x20);
      uStack_7c = 0x7ea1b2;
      (**(code **)(*param_2 + 0x18))();
      uStack_7c = 4;
      pfStack_80 = (float *)(this->field_3cc + 0x18);
      uStack_84 = 0x7ea1c4;
      (**(code **)(*param_2 + 0x18))();
    }
    if ((*piVar6 & 0xfff00000U) < 0x2f00000) {
      this->field_3cc[0x1e] = this->field_3cc[0x1d];
      this->field_3cc[0x21] = this->field_3cc[0x20];
    }
    else {
      puStack_34 = (undefined4 *)0x4;
      pbStack_38 = (bool *)(this->field_3cc + 0x1e);
      piStack_3c = (int *)0x7ea1e4;
      (**(code **)(*param_2 + 0x18))();
      piStack_3c = (int *)0x4;
      pbStack_40 = (bool *)(this->field_3cc + 0x21);
      uStack_44 = 0x7ea1f6;
      (**(code **)(*param_2 + 0x18))();
    }
    if (0x30fffff < (*piVar6 & 0xfff00000U)) {
      puStack_34 = (undefined4 *)0x4;
      pbStack_38 = (bool *)&this->field_384;
      piStack_3c = (int *)0x7ea230;
      (**(code **)(*param_2 + 0x18))();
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



// 007ea2f0  sr::srBipedModel::DeletingDtor

srBipedModel * __thiscall sr::srBipedModel::DeletingDtor(srBipedModel *this,byte param_2)

{
  *(undefined ***)&(this->base).base.base = vftable;
  BipedModel::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007ea320  sr::srBipedModel::vf01

void __thiscall
sr::srBipedModel::vf01(srBipedModel *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01957cd8);
  BipedModel::vf01(&this->base,param_2,uVar1,param_4);
  return;
}



// 007ea350  sr::BipedModel::vf02
// (thunk/external - skipped)

// 007ea360  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  EntityModelClassData *pEVar1;
  LONG LVar2;
  int local_24 [2];
  EntityModelClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e59af4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pEVar1 = (EntityModelClassData *)Mem_AllocWithTlsHeap(0x28,DAT_012768f0);
  if (pEVar1 == (EntityModelClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01102b1c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pEVar1;
  WString_Assign(L"sr::srBiped::Model");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01957cd8 = Adept::EntityModelClassData::ctor_dtor
                           (pEVar1,local_24,DAT_01957cdc,0x11,0xb2,0x3a,&DAT_00f4d5d8,&LAB_007ea2b0,
                            DAT_01959e98);
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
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

void __thiscall sr::srBipedModel::vf10(srBipedModel *this,undefined4 param_2)

{
  Archive_ReportWStringAndRelease(param_2,this);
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
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 007eaed0  Handle_ReturnValueIfLiveB

/* AI guess (low): Unk_Leaf_007eaed0 - Small leaf, no callees or strings
   AI name (med): Returns handle value when table entry is live */

undefined4 Handle_ReturnValueIfLiveB(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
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
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 007eb000  IdTable_GetValue_G

/* AI name (med): Handle table lookup with generation check */

undefined4 IdTable_GetValue_G(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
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

void Tree_DestroySubtree(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x21);
  while (cVar1 == '\0') {
    Tree_DestroySubtree(param_1[2]);
    piVar2 = (int *)*param_1;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x21);
  }
  return;
}



// 007eb5d0  Tree_DestroyNodeRecursiveB

/* AI name (med): recursive node destruction when not sentinel */

void Tree_DestroyNodeRecursiveB(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x21);
  while (cVar1 == '\0') {
    Tree_DestroyNodeRecursiveB(param_1[2]);
    piVar2 = (int *)*param_1;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x21);
  }
  return;
}



// 007eb870  Ptr_FreeIfSet_2

/* AI name (med): Frees pointer at this if non-null */

void Ptr_FreeIfSet_2(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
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

void std::out_of_range::ctor_dtor(undefined4 *param_1,int *param_2)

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
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  ExceptionList = local_c;
  return;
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

void std::out_of_range::ctor_dtor(undefined4 *param_1,int *param_2)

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
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  ExceptionList = local_c;
  return;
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
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xc) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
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

void __thiscall sr::BipedModel::vf02(BipedModel *this,int *param_2,int param_3)

{
  void *pvVar1;
  char cVar2;
  float *pfVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  LONG LVar7;
  uint uVar8;
  int iVar9;
  void **ppvVar10;
  int *piVar11;
  int iVar12;
  undefined1 *puStack_3f8;
  int iStack_3f4;
  int *piStack_3f0;
  undefined4 uStack_3ec;
  int *piStack_3e8;
  undefined4 uStack_3e4;
  int *piStack_3e0;
  void *pvStack_3dc;
  int *piStack_3d8;
  undefined4 uStack_3d4;
  int *piStack_3d0;
  undefined4 uStack_3cc;
  int *piStack_3c8;
  float *pfStack_3c4;
  int *piStack_3c0;
  void **ppvStack_3bc;
  int *piStack_3b8;
  undefined4 uStack_3b4;
  int *piStack_3b0;
  undefined4 uStack_3ac;
  undefined1 *puStack_3a8;
  undefined4 uStack_3a4;
  int *piStack_3a0;
  undefined4 uStack_39c;
  int *piStack_398;
  undefined4 uStack_394;
  int *piStack_390;
  undefined4 uStack_38c;
  int *piStack_388;
  undefined4 uStack_384;
  int *piStack_380;
  int *piStack_37c;
  int *piStack_378;
  undefined4 uStack_374;
  int *piStack_370;
  undefined4 uStack_36c;
  int *piStack_368;
  undefined4 uStack_364;
  int *piStack_360;
  undefined4 uStack_35c;
  int *piStack_358;
  undefined4 uStack_354;
  int *piStack_350;
  undefined4 uStack_34c;
  int *piStack_348;
  int iStack_344;
  int *piStack_340;
  int iStack_33c;
  int *piStack_338;
  undefined4 uStack_334;
  int *piStack_330;
  undefined4 uStack_32c;
  int *piStack_328;
  undefined4 uStack_324;
  int *piStack_320;
  undefined4 uStack_31c;
  int *piStack_318;
  undefined4 uStack_314;
  int *piStack_310;
  undefined4 uStack_30c;
  float *pfStack_308;
  undefined4 uStack_304;
  float *pfStack_300;
  undefined4 uStack_2fc;
  int *piStack_2f8;
  undefined4 uStack_2f4;
  int *piStack_2f0;
  undefined4 uStack_2ec;
  int *piStack_2e8;
  undefined4 uStack_2e4;
  int *piStack_2e0;
  void **ppvStack_2dc;
  bool *pbStack_2d8;
  void **ppvStack_2d4;
  int *piStack_2d0;
  void **ppvStack_2cc;
  int *piStack_2c8;
  undefined4 uStack_2c4;
  int *piStack_2c0;
  undefined4 uStack_2bc;
  int *piStack_2b8;
  void **ppvStack_2b4;
  int *piStack_2b0;
  undefined4 uStack_2ac;
  int *piStack_2a8;
  undefined4 uStack_2a4;
  int *piStack_2a0;
  undefined4 uStack_29c;
  int *piStack_298;
  undefined4 uStack_294;
  int *piStack_290;
  undefined4 uStack_28c;
  int *piStack_288;
  undefined4 uStack_284;
  int *piStack_280;
  undefined4 uStack_27c;
  int *piStack_278;
  undefined4 uStack_274;
  int *piStack_270;
  undefined4 uStack_26c;
  int *piStack_268;
  undefined4 uStack_264;
  int *piStack_260;
  undefined4 uStack_25c;
  int *piStack_258;
  undefined4 uStack_254;
  int *piStack_250;
  undefined4 uStack_24c;
  int *piStack_248;
  undefined4 uStack_244;
  BipedModel *pBStack_240;
  undefined4 uStack_23c;
  int *piStack_238;
  undefined4 uStack_234;
  int *piStack_230;
  undefined4 uStack_22c;
  int *piStack_228;
  undefined4 uStack_224;
  int *piStack_220;
  undefined4 uStack_21c;
  int *piStack_218;
  undefined4 uStack_214;
  int *piStack_210;
  undefined4 uStack_20c;
  int *piStack_208;
  undefined4 uStack_204;
  int *piStack_200;
  undefined4 uStack_1fc;
  int *piStack_1f8;
  undefined4 uStack_1f4;
  int *piStack_1f0;
  undefined4 uStack_1ec;
  int *piStack_1e8;
  undefined4 uStack_1e4;
  int *piStack_1e0;
  undefined4 uStack_1dc;
  int *piStack_1d8;
  undefined4 uStack_1d4;
  int *piStack_1d0;
  undefined4 uStack_1cc;
  int *piStack_1c8;
  undefined4 uStack_1c4;
  int *piStack_1c0;
  int *piStack_1bc;
  int *piStack_1b8;
  int *piStack_1b4;
  int *piStack_1b0;
  undefined4 uStack_1ac;
  int *piStack_1a8;
  undefined4 uStack_1a4;
  int *piStack_1a0;
  undefined4 uStack_19c;
  int *piStack_198;
  undefined4 uStack_194;
  int *piStack_190;
  undefined4 uStack_18c;
  int *piStack_188;
  int iStack_184;
  int *piStack_180;
  void **ppvStack_17c;
  int *piStack_178;
  void **ppvStack_174;
  int *piStack_170;
  undefined4 uStack_16c;
  int *piStack_168;
  undefined4 uStack_164;
  int *piStack_160;
  void *pvStack_15c;
  int *piStack_158;
  void **ppvStack_154;
  int *piStack_150;
  void **ppvStack_14c;
  int *piStack_148;
  int iStack_144;
  int *piStack_140;
  undefined4 uStack_13c;
  int *piStack_138;
  void **ppvStack_134;
  int *piStack_130;
  undefined4 uStack_12c;
  int *piStack_128;
  undefined4 uStack_124;
  int *piStack_120;
  undefined4 uStack_11c;
  int *piStack_118;
  undefined4 uStack_114;
  int *piStack_110;
  undefined4 uStack_10c;
  float *pfStack_108;
  undefined4 uStack_104;
  int *piStack_100;
  undefined4 uStack_fc;
  int *piStack_f8;
  float *pfStack_f4;
  int *piStack_f0;
  void **ppvStack_ec;
  int *piStack_e8;
  void **ppvStack_e4;
  int *piStack_e0;
  void **ppvStack_dc;
  int *piStack_d8;
  undefined4 uStack_d4;
  int *piStack_d0;
  undefined4 uStack_cc;
  int *piStack_c8;
  undefined1 *puStack_c4;
  int *piStack_c0;
  undefined4 uStack_bc;
  int *piStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_9c [3];
  int iStack_99;
  int iStack_94;
  void **ppvStack_90;
  int iStack_84;
  int iStack_80;
  int aiStack_78 [3];
  int iStack_6c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e59bd8;
  local_c = ExceptionList;
  uStack_b0 = DAT_01106d90 ^ (uint)(auStack_9c + -0x10);
  ExceptionList = &local_c;
  iStack_b4 = param_3;
  piStack_b8 = param_2;
  uStack_bc = 0x7ed544;
  ObjectModel::vf02();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_b4 = 4;
    piStack_b8 = this->field_4f0;
    uStack_bc = 0x7ed560;
    (**(code **)(*param_2 + 0x1c))();
    piVar11 = this->field_4f0 + 2;
    iVar9 = 3;
    do {
      uStack_bc = 4;
      puStack_c4 = (undefined1 *)0x7ed57c;
      piStack_c0 = piVar11;
      (**(code **)(*param_2 + 0x1c))();
      piVar11 = piVar11 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    uStack_bc = 4;
    piStack_c0 = this->field_4f0 + 5;
    puStack_c4 = (undefined1 *)0x7ed596;
    (**(code **)(*param_2 + 0x1c))();
    piVar11 = this->field_4f0 + 7;
    iVar9 = 3;
    do {
      puStack_c4 = (undefined1 *)0x4;
      uStack_cc = 0x7ed5ad;
      piStack_c8 = piVar11;
      (**(code **)(*param_2 + 0x1c))();
      piVar11 = piVar11 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    puStack_c4 = (undefined1 *)0x4;
    piStack_c8 = this->field_4f0 + 0xb;
    uStack_cc = 0x7ed5c7;
    (**(code **)(*param_2 + 0x1c))();
    piVar11 = this->field_4f0 + 0xd;
    iVar9 = 3;
    do {
      uStack_cc = 4;
      uStack_d4 = 0x7ed5de;
      piStack_d0 = piVar11;
      (**(code **)(*param_2 + 0x1c))();
      piVar11 = piVar11 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    uStack_cc = 4;
    piStack_d0 = this->field_4f0 + 0x10;
    uStack_d4 = 0x7ed5f8;
    (**(code **)(*param_2 + 0x1c))();
    piVar11 = this->field_4f0 + 0x12;
    iVar9 = 3;
    do {
      uStack_d4 = 4;
      ppvStack_dc = (void **)0x7ed60f;
      piStack_d8 = piVar11;
      (**(code **)(*param_2 + 0x1c))();
      piVar11 = piVar11 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    uStack_d4 = 4;
    piStack_d8 = this->field_4f0 + 1;
    ppvStack_dc = (void **)0x7ed629;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_dc = (void **)0x4;
    piStack_e0 = this->field_4f0 + 6;
    ppvStack_e4 = (void **)0x7ed63b;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_e4 = (void **)0x4;
    piStack_e8 = this->field_4f0 + 0xc;
    ppvStack_ec = (void **)0x7ed64d;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_ec = (void **)0x4;
    piStack_f0 = this->field_4f0 + 0x11;
    pfStack_f4 = (float *)0x7ed65f;
    (**(code **)(*param_2 + 0x1c))();
    pfStack_f4 = (float *)0x4;
    piStack_f8 = this->field_4f0 + 0x15;
    uStack_fc = 0x7ed671;
    (**(code **)(*param_2 + 0x1c))();
    uStack_fc = 4;
    piStack_100 = this->field_4f0 + 0x16;
    uStack_104 = 0x7ed683;
    (**(code **)(*param_2 + 0x1c))();
    uStack_104 = 4;
    pfStack_108 = (float *)(this->field_55c + 3);
    uStack_10c = 0x7ed695;
    (**(code **)(*param_2 + 0x1c))();
    uStack_10c = 4;
    piStack_110 = this->field_55c + 4;
    uStack_114 = 0x7ed6a7;
    (**(code **)(*param_2 + 0x1c))();
    uStack_114 = 4;
    piStack_118 = this->field_55c + 5;
    uStack_11c = 0x7ed6b9;
    (**(code **)(*param_2 + 0x1c))();
    uStack_11c = 4;
    piStack_120 = this->field_55c + 6;
    uStack_124 = 0x7ed6cb;
    (**(code **)(*param_2 + 0x1c))();
    uStack_124 = 4;
    piStack_128 = this->field_55c + 7;
    uStack_12c = 0x7ed6dd;
    (**(code **)(*param_2 + 0x1c))();
    uStack_12c = 4;
    piStack_130 = this->field_55c + 8;
    ppvStack_134 = (void **)0x7ed6ef;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_134 = (void **)0x4;
    piStack_138 = this->field_55c;
    uStack_13c = 0x7ed701;
    (**(code **)(*param_2 + 0x1c))();
    uStack_13c = 4;
    piStack_140 = this->field_55c + 1;
    iStack_144 = 0x7ed713;
    (**(code **)(*param_2 + 0x1c))();
    iStack_144 = 4;
    piStack_148 = this->field_55c + 2;
    ppvStack_14c = (void **)0x7ed725;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_14c = (void **)0x4;
    piStack_150 = this->field_55c + 9;
    ppvStack_154 = (void **)0x7ed737;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_154 = (void **)0x8;
    piStack_158 = this->field_628;
    pvStack_15c = (void *)0x7ed749;
    (**(code **)(*param_2 + 0x1c))();
    pvStack_15c = (void *)0x8;
    piStack_160 = &DAT_01277b08;
    uStack_164 = 0x7ed759;
    (**(code **)(*param_2 + 0x1c))();
    uStack_164 = 8;
    piStack_168 = this->field_628 + 2;
    uStack_16c = 0x7ed76b;
    (**(code **)(*param_2 + 0x1c))();
    uStack_16c = 4;
    piStack_170 = this->field_55c + 0x12;
    ppvStack_174 = (void **)0x7ed77d;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_174 = (void **)0x4;
    piStack_178 = this->field_55c + 0x13;
    ppvStack_17c = (void **)0x7ed78f;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_17c = (void **)0x4;
    piStack_180 = this->field_55c + 0x14;
    iStack_184 = 0x7ed7a1;
    (**(code **)(*param_2 + 0x1c))();
    iStack_184 = 4;
    piStack_188 = this->field_55c + 0x15;
    uStack_18c = 0x7ed7b3;
    (**(code **)(*param_2 + 0x1c))();
    uStack_18c = 4;
    piStack_190 = this->field_55c + 0x16;
    uStack_194 = 0x7ed7c5;
    (**(code **)(*param_2 + 0x1c))();
    uStack_194 = 8;
    piStack_198 = this->field_55c + 0x19;
    uStack_19c = 0x7ed7d7;
    (**(code **)(*param_2 + 0x1c))();
    uStack_19c = 4;
    piStack_1a0 = this->field_5cc;
    uStack_1a4 = 0x7ed7e9;
    (**(code **)(*param_2 + 0x1c))();
    uStack_1a4 = 4;
    piStack_1a8 = this->field_5cc + 1;
    uStack_1ac = 0x7ed7fb;
    (**(code **)(*param_2 + 0x1c))();
    uStack_194._0_3_ = CONCAT12(this->field_5d4 != (void *)0x0,(undefined2)uStack_194);
    uStack_1ac = 1;
    piStack_1b0 = (int *)((int)&uStack_194 + 2);
    piStack_1b4 = (int *)0x7ed818;
    (**(code **)(*param_2 + 0x1c))();
    piVar11 = piStack_f8;
    if (uStack_19c._2_1_ != '\0') {
      piStack_1b4 = piStack_f8;
      piStack_1b8 = param_2;
      piStack_1bc = (int *)0x7ed833;
      Stream_WriteLengthPrefixed();
    }
    uStack_19c = CONCAT13(this->field_5d8 != (void *)0x0,(undefined3)uStack_19c);
    piStack_1b4 = (int *)0x1;
    piStack_1b8 = (int *)((int)&uStack_19c + 3);
    piStack_1bc = (int *)0x7ed851;
    (**(code **)(*param_2 + 0x1c))();
    if (uStack_1a4._3_1_ != '\0') {
      piStack_1bc = piVar11;
      piStack_1c0 = param_2;
      uStack_1c4 = 0x7ed865;
      Stream_WriteLengthPrefixed();
    }
    ppvStack_154 = this->field_618;
    piStack_1bc = (int *)0x4;
    piStack_1c0 = (int *)&ppvStack_154;
    uStack_1c4 = 0x7ed87f;
    (**(code **)(*param_2 + 0x1c))();
    piVar6 = *(int **)this->field_614;
    if (piVar6 != this->field_614) {
      do {
        ppvStack_174 = (void **)piVar6[4];
        iStack_144 = piVar6[6];
        piStack_140 = (int *)piVar6[7];
        uStack_1c4 = 4;
        piStack_1c8 = (int *)&ppvStack_174;
        uStack_1cc = 0x7ed8b8;
        piVar5 = (int *)(**(code **)(*param_2 + 0x1c))();
        uStack_1cc = 8;
        piStack_1d0 = (int *)&ppvStack_14c;
        uStack_1d4 = 0x7ed8cb;
        (**(code **)(*piVar5 + 0x1c))();
        if (*(char *)((int)piVar6 + 0x21) == '\0') {
          piVar5 = (int *)piVar6[2];
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            cVar2 = *(char *)(*piVar5 + 0x21);
            piVar6 = piVar5;
            piVar5 = (int *)*piVar5;
            while (cVar2 == '\0') {
              cVar2 = *(char *)(*piVar5 + 0x21);
              piVar6 = piVar5;
              piVar5 = (int *)*piVar5;
            }
          }
          else {
            cVar2 = *(char *)(piVar6[1] + 0x21);
            piVar4 = (int *)piVar6[1];
            piVar5 = piVar6;
            while ((piVar6 = piVar4, cVar2 == '\0' && (piVar5 == (int *)piVar6[2]))) {
              cVar2 = *(char *)(piVar6[1] + 0x21);
              piVar4 = (int *)piVar6[1];
              piVar5 = piVar6;
            }
          }
        }
      } while (piVar6 != this->field_614);
    }
    ppvStack_14c = this->field_624;
    uStack_1c4 = 4;
    piStack_1c8 = (int *)&ppvStack_14c;
    uStack_1cc = 0x7ed938;
    (**(code **)(*param_2 + 0x1c))();
    piVar6 = *(int **)this->field_620;
    if (piVar6 != this->field_620) {
      do {
        piStack_170 = (int *)piVar6[4];
        ppvStack_134 = (void **)piVar6[6];
        piStack_130 = (int *)piVar6[7];
        uStack_1cc = 4;
        piStack_1d0 = (int *)&piStack_170;
        uStack_1d4 = 0x7ed97b;
        piVar5 = (int *)(**(code **)(*param_2 + 0x1c))();
        uStack_1d4 = 8;
        piStack_1d8 = &uStack_13c;
        uStack_1dc = 0x7ed98e;
        (**(code **)(*piVar5 + 0x1c))();
        if (*(char *)((int)piVar6 + 0x21) == '\0') {
          piVar5 = (int *)piVar6[2];
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            cVar2 = *(char *)(*piVar5 + 0x21);
            piVar6 = piVar5;
            piVar5 = (int *)*piVar5;
            while (cVar2 == '\0') {
              cVar2 = *(char *)(*piVar5 + 0x21);
              piVar6 = piVar5;
              piVar5 = (int *)*piVar5;
            }
          }
          else {
            cVar2 = *(char *)(piVar6[1] + 0x21);
            piVar4 = (int *)piVar6[1];
            piVar5 = piVar6;
            while ((piVar6 = piVar4, cVar2 == '\0' && (piVar5 == (int *)piVar6[2]))) {
              cVar2 = *(char *)(piVar6[1] + 0x21);
              piVar4 = (int *)piVar6[1];
              piVar5 = piVar6;
            }
          }
        }
      } while (piVar6 != this->field_620);
    }
    pvStack_15c = this->field_838;
    uStack_1cc = 4;
    piStack_1d0 = (int *)&pvStack_15c;
    uStack_1d4 = 0x7ed9fe;
    (**(code **)(*param_2 + 0x1c))();
    piVar6 = *(int **)this->field_834;
    if (piVar6 != this->field_834) {
      do {
        piStack_170 = (int *)piVar6[4];
        ppvStack_14c = (void **)piVar6[6];
        piStack_148 = (int *)piVar6[7];
        uStack_1d4 = 4;
        piStack_1d8 = (int *)&piStack_170;
        uStack_1dc = 0x7eda3b;
        piVar5 = (int *)(**(code **)(*param_2 + 0x1c))();
        uStack_1dc = 8;
        piStack_1e0 = (int *)&ppvStack_154;
        uStack_1e4 = 0x7eda4e;
        (**(code **)(*piVar5 + 0x1c))();
        if (*(char *)((int)piVar6 + 0x21) == '\0') {
          piVar5 = (int *)piVar6[2];
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            cVar2 = *(char *)(*piVar5 + 0x21);
            piVar6 = piVar5;
            piVar5 = (int *)*piVar5;
            while (cVar2 == '\0') {
              cVar2 = *(char *)(*piVar5 + 0x21);
              piVar6 = piVar5;
              piVar5 = (int *)*piVar5;
            }
          }
          else {
            cVar2 = *(char *)(piVar6[1] + 0x21);
            piVar4 = (int *)piVar6[1];
            piVar5 = piVar6;
            while ((piVar6 = piVar4, cVar2 == '\0' && (piVar5 == (int *)piVar6[2]))) {
              cVar2 = *(char *)(piVar6[1] + 0x21);
              piVar4 = (int *)piVar6[1];
              piVar5 = piVar6;
            }
          }
        }
      } while (piVar6 != this->field_834);
    }
    piStack_160 = this->field_844;
    uStack_1d4 = 4;
    piStack_1d8 = (int *)&piStack_160;
    uStack_1dc = 0x7edabe;
    (**(code **)(*param_2 + 0x1c))();
    piVar6 = *(int **)this->field_840;
    if (piVar6 != this->field_840) {
      do {
        piStack_170 = (int *)piVar6[4];
        ppvStack_14c = (void **)piVar6[6];
        piStack_148 = (int *)piVar6[7];
        uStack_1dc = 4;
        piStack_1e0 = (int *)&piStack_170;
        uStack_1e4 = 0x7edafb;
        piVar5 = (int *)(**(code **)(*param_2 + 0x1c))();
        uStack_1e4 = 8;
        piStack_1e8 = (int *)&ppvStack_154;
        uStack_1ec = 0x7edb0e;
        (**(code **)(*piVar5 + 0x1c))();
        if (*(char *)((int)piVar6 + 0x21) == '\0') {
          piVar5 = (int *)piVar6[2];
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            cVar2 = *(char *)(*piVar5 + 0x21);
            piVar6 = piVar5;
            piVar5 = (int *)*piVar5;
            while (cVar2 == '\0') {
              cVar2 = *(char *)(*piVar5 + 0x21);
              piVar6 = piVar5;
              piVar5 = (int *)*piVar5;
            }
          }
          else {
            cVar2 = *(char *)(piVar6[1] + 0x21);
            piVar4 = (int *)piVar6[1];
            piVar5 = piVar6;
            while ((piVar6 = piVar4, cVar2 == '\0' && (piVar5 == (int *)piVar6[2]))) {
              cVar2 = *(char *)(piVar6[1] + 0x21);
              piVar4 = (int *)piVar6[1];
              piVar5 = piVar6;
            }
          }
        }
      } while (piVar6 != this->field_840);
    }
    piStack_1a8 = this->field_814;
    uStack_1dc = 4;
    piStack_1e0 = (int *)&piStack_1a8;
    uStack_1e4 = 0x7edb7e;
    (**(code **)(*param_2 + 0x1c))();
    iVar9 = 0;
    if (0 < (int)piStack_1b0) {
      do {
        piStack_1e8 = (int *)((int)this->field_810 + iVar9 * 4);
        uStack_1e4 = 4;
        uStack_1ec = 0x7edba5;
        (**(code **)(*param_2 + 0x1c))();
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)piStack_1b0);
    }
    uStack_1e4 = 8;
    piStack_1e8 = &this->field_818;
    uStack_1ec = 0x7edbc0;
    (**(code **)(*param_2 + 0x1c))();
    uStack_1ec = 4;
    piStack_1f0 = this->field_65c;
    uStack_1f4 = 0x7edbd2;
    (**(code **)(*param_2 + 0x1c))();
    uStack_1f4 = 4;
    piStack_1f8 = this->field_65c + 1;
    uStack_1fc = 0x7edbe4;
    (**(code **)(*param_2 + 0x1c))();
    uStack_1fc = 4;
    piStack_200 = this->field_65c + 2;
    uStack_204 = 0x7edbf6;
    (**(code **)(*param_2 + 0x1c))();
    uStack_204 = 4;
    piStack_208 = this->field_65c + 3;
    uStack_20c = 0x7edc08;
    (**(code **)(*param_2 + 0x1c))();
    uStack_20c = 4;
    piStack_210 = this->field_65c + 4;
    uStack_214 = 0x7edc1a;
    (**(code **)(*param_2 + 0x1c))();
    uStack_214 = 8;
    piStack_218 = this->field_628 + 8;
    uStack_21c = 0x7edc2c;
    (**(code **)(*param_2 + 0x1c))();
    piStack_1a0 = this->field_658;
    uStack_21c = 4;
    piStack_220 = (int *)&piStack_1a0;
    uStack_224 = 0x7edc46;
    (**(code **)(*param_2 + 0x1c))();
    piVar6 = *(int **)this->field_654;
    if (piVar6 != this->field_654) {
      do {
        piStack_1d0 = (int *)piVar6[4];
        iStack_184 = piVar6[6];
        piStack_180 = (int *)piVar6[7];
        uStack_224 = 4;
        piStack_228 = (int *)&piStack_1d0;
        uStack_22c = 0x7edc8b;
        piVar5 = (int *)(**(code **)(*param_2 + 0x1c))();
        uStack_22c = 8;
        piStack_230 = &uStack_18c;
        uStack_234 = 0x7edc9e;
        (**(code **)(*piVar5 + 0x1c))();
        if (*(char *)((int)piVar6 + 0x21) == '\0') {
          piVar5 = (int *)piVar6[2];
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            cVar2 = *(char *)(*piVar5 + 0x21);
            piVar6 = piVar5;
            piVar5 = (int *)*piVar5;
            while (cVar2 == '\0') {
              cVar2 = *(char *)(*piVar5 + 0x21);
              piVar6 = piVar5;
              piVar5 = (int *)*piVar5;
            }
          }
          else {
            cVar2 = *(char *)(piVar6[1] + 0x21);
            piVar4 = (int *)piVar6[1];
            piVar5 = piVar6;
            while ((piVar6 = piVar4, cVar2 == '\0' && (piVar5 == (int *)piVar6[2]))) {
              cVar2 = *(char *)(piVar6[1] + 0x21);
              piVar4 = (int *)piVar6[1];
              piVar5 = piVar6;
            }
          }
        }
      } while (piVar6 != this->field_654);
    }
    uStack_224 = 4;
    piStack_228 = this->field_55c + 0x10;
    uStack_22c = 0x7edd06;
    (**(code **)(*param_2 + 0x1c))();
    uStack_22c = 4;
    piStack_230 = this->field_6a8 + 6;
    uStack_234 = 0x7edd18;
    (**(code **)(*param_2 + 0x1c))();
    uStack_234 = 4;
    piStack_238 = this->field_6a8 + 7;
    uStack_23c = 0x7edd2a;
    (**(code **)(*param_2 + 0x1c))();
    uStack_23c = 1;
    pBStack_240 = this + 1;
    uStack_244 = 0x7edd3c;
    (**(code **)(*param_2 + 0x1c))();
    uStack_244 = 1;
    piStack_248 = (int *)&this[1].base.base.field_0x1;
    uStack_24c = 0x7edd4e;
    (**(code **)(*param_2 + 0x1c))();
    uStack_24c = 0xc;
    piStack_250 = this->field_55c + 10;
    uStack_254 = 0x7edd60;
    (**(code **)(*param_2 + 0x1c))();
    uStack_254 = 0xc;
    piStack_258 = this->field_55c + 0xd;
    uStack_25c = 0x7edd72;
    (**(code **)(*param_2 + 0x1c))();
    uStack_25c = 0xc;
    piStack_260 = this->field_628 + 4;
    uStack_264 = 0x7edd84;
    (**(code **)(*param_2 + 0x1c))();
    uStack_264 = 4;
    piStack_268 = this->field_6a8 + 8;
    uStack_26c = 0x7edd96;
    (**(code **)(*param_2 + 0x1c))();
    uStack_26c = 4;
    piStack_270 = this->field_6a8 + 9;
    uStack_274 = 0x7edda8;
    (**(code **)(*param_2 + 0x1c))();
    uStack_274 = 4;
    piStack_278 = this->field_6a8 + 10;
    uStack_27c = 0x7eddba;
    (**(code **)(*param_2 + 0x1c))();
    uStack_27c = 8;
    piStack_280 = this->field_6d8;
    uStack_284 = 0x7eddcc;
    (**(code **)(*param_2 + 0x1c))();
    uStack_284 = 4;
    piStack_288 = this->field_65c + 6;
    uStack_28c = 0x7eddde;
    (**(code **)(*param_2 + 0x1c))();
    uStack_28c = 4;
    piStack_290 = this->field_65c + 7;
    uStack_294 = 0x7eddf0;
    (**(code **)(*param_2 + 0x1c))();
    uStack_294 = 4;
    piStack_298 = this->field_65c + 8;
    uStack_29c = 0x7ede02;
    (**(code **)(*param_2 + 0x1c))();
    uStack_29c = 4;
    piStack_2a0 = this->field_65c + 9;
    uStack_2a4 = 0x7ede14;
    (**(code **)(*param_2 + 0x1c))();
    uStack_2a4 = 4;
    piStack_2a8 = this->field_65c + 10;
    uStack_2ac = 0x7ede26;
    (**(code **)(*param_2 + 0x1c))();
    uStack_2ac = 4;
    piStack_2b0 = this->field_65c + 0xb;
    ppvStack_2b4 = (void **)0x7ede38;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_2b4 = (void **)0x4;
    piStack_2b8 = this->field_65c + 0xc;
    uStack_2bc = 0x7ede4a;
    (**(code **)(*param_2 + 0x1c))();
    uStack_2bc = 4;
    piStack_2c0 = this->field_65c + 0xd;
    uStack_2c4 = 0x7ede5c;
    (**(code **)(*param_2 + 0x1c))();
    uStack_2c4 = 0x10;
    piStack_2c8 = this->field_420 + 0x24;
    ppvStack_2cc = (void **)0x7ede6e;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_2cc = (void **)0x4;
    piStack_2d0 = this->field_65c + 0xf;
    ppvStack_2d4 = (void **)0x7ede80;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_2d4 = (void **)0x4;
    pbStack_2d8 = (bool *)(this->field_65c + 0xe);
    ppvStack_2dc = (void **)0x7ede92;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_2dc = (void **)0x8;
    piStack_2e0 = this->field_420 + 0x18;
    uStack_2e4 = 0x7edea4;
    (**(code **)(*param_2 + 0x1c))();
    uStack_2e4 = 8;
    piStack_2e8 = this->field_420 + 0x1a;
    uStack_2ec = 0x7edeb6;
    (**(code **)(*param_2 + 0x1c))();
    uStack_2ec = 4;
    piStack_2f0 = this->field_65c + 5;
    uStack_2f4 = 0x7edec8;
    (**(code **)(*param_2 + 0x1c))();
    uStack_2f4 = 4;
    piStack_2f8 = this->field_6a8;
    uStack_2fc = 0x7ededa;
    (**(code **)(*param_2 + 0x1c))();
    uStack_2fc = 4;
    pfStack_300 = (float *)(this->field_6a8 + 1);
    uStack_304 = 0x7edeec;
    (**(code **)(*param_2 + 0x1c))();
    uStack_304 = 4;
    pfStack_308 = (float *)(this->field_6a8 + 2);
    uStack_30c = 0x7edefe;
    (**(code **)(*param_2 + 0x1c))();
    uStack_30c = 4;
    piStack_310 = this->field_6a8 + 3;
    uStack_314 = 0x7edf10;
    (**(code **)(*param_2 + 0x1c))();
    uStack_314 = 4;
    piStack_318 = this->field_6a8 + 5;
    uStack_31c = 0x7edf22;
    (**(code **)(*param_2 + 0x1c))();
    uStack_31c = 0xc;
    piStack_320 = this->field_420 + 0x28;
    uStack_324 = 0x7edf34;
    (**(code **)(*param_2 + 0x1c))();
    uStack_324 = 4;
    piStack_328 = this->field_65c + 0x10;
    uStack_32c = 0x7edf46;
    (**(code **)(*param_2 + 0x1c))();
    uStack_32c = 1;
    piStack_330 = (int *)&this->field_0x9c4;
    uStack_334 = 0x7edf58;
    (**(code **)(*param_2 + 0x1c))();
    piStack_338 = this->field_6d8 + 2;
    uStack_334 = 4;
    iStack_33c = 0x7edf6a;
    (**(code **)(*param_2 + 0x1c))();
    iStack_33c = 4;
    piStack_340 = this->field_6d8 + 3;
    iStack_344 = 0x7edf7c;
    (**(code **)(*param_2 + 0x1c))();
    iStack_344 = 4;
    piStack_348 = (int *)&piStack_2f8;
    piStack_2f8 = (int *)0x0;
    uStack_34c = 0x7edf95;
    (**(code **)(*param_2 + 0x1c))();
    uStack_34c = 4;
    piStack_350 = (int *)&pfStack_300;
    uStack_354 = 0x7edfa5;
    (**(code **)(*param_2 + 0x1c))();
    uStack_354 = 4;
    piStack_358 = this->field_55c + 0x17;
    uStack_35c = 0x7edfb7;
    (**(code **)(*param_2 + 0x1c))();
    uStack_35c = 4;
    piStack_360 = this->field_55c + 0x18;
    uStack_364 = 0x7edfc9;
    (**(code **)(*param_2 + 0x1c))();
    uStack_364 = 4;
    piStack_368 = this->field_5dc;
    uStack_36c = 0x7edfdb;
    (**(code **)(*param_2 + 0x1c))();
    uStack_36c = 4;
    piStack_370 = this->field_5dc + 1;
    uStack_374 = 0x7edfed;
    (**(code **)(*param_2 + 0x1c))();
    uStack_374 = 8;
    piStack_378 = this->field_5e8;
    piStack_37c = (int *)0x7edfff;
    (**(code **)(*param_2 + 0x1c))();
    piStack_37c = piVar11;
    piStack_380 = param_2;
    uStack_384 = 0x7ee00c;
    Stream_WriteLengthPrefixed();
    iStack_33c = this->field_868;
    piStack_37c = (int *)0x4;
    piStack_380 = &iStack_33c;
    uStack_384 = 0x7ee026;
    (**(code **)(*param_2 + 0x1c))();
    iVar9 = 0;
    if (0 < iStack_344) {
      do {
        piStack_388 = (int *)((int)this->field_864 + iVar9 * 4);
        uStack_384 = 4;
        uStack_38c = 0x7ee045;
        (**(code **)(*param_2 + 0x1c))();
        iVar9 = iVar9 + 1;
      } while (iVar9 < iStack_344);
    }
    uStack_384 = 8;
    piStack_388 = this->field_5e8 + 2;
    uStack_38c = 0x7ee060;
    (**(code **)(*param_2 + 0x1c))();
    uStack_38c = 8;
    piStack_390 = this->field_5e8 + 4;
    uStack_394 = 0x7ee072;
    (**(code **)(*param_2 + 0x1c))();
    uStack_394 = 8;
    piStack_398 = this->field_600;
    uStack_39c = 0x7ee084;
    (**(code **)(*param_2 + 0x1c))();
    uStack_39c = 8;
    piStack_3a0 = this->field_6d8 + 4;
    uStack_3a4 = 0x7ee096;
    (**(code **)(*param_2 + 0x1c))();
    uStack_3a4 = 1;
    puStack_3a8 = &this->field_0x9c5;
    uStack_3ac = 0x7ee0a8;
    (**(code **)(*param_2 + 0x1c))();
    uStack_3ac = 1;
    piStack_3b0 = (int *)&this->field_0x9c6;
    uStack_3b4 = 0x7ee0ba;
    (**(code **)(*param_2 + 0x1c))();
    uStack_3b4 = 0xc;
    piStack_3b8 = this->field_6d8 + 6;
    ppvStack_3bc = (void **)0x7ee0cc;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_3bc = (void **)0x10;
    piStack_3c0 = this->field_700;
    pfStack_3c4 = (float *)0x7ee0de;
    (**(code **)(*param_2 + 0x1c))();
    pfStack_3c4 = (float *)0xc;
    piStack_3c8 = this->field_700 + 4;
    uStack_3cc = 0x7ee0f0;
    (**(code **)(*param_2 + 0x1c))();
    uStack_3cc = 0x10;
    piStack_3d0 = this->field_700 + 8;
    uStack_3d4 = 0x7ee102;
    (**(code **)(*param_2 + 0x1c))();
    uStack_3d4 = 4;
    piStack_3d8 = this->field_700 + 0xd;
    pvStack_3dc = (void *)0x7ee114;
    (**(code **)(*param_2 + 0x1c))();
    pvStack_3dc = (void *)0x4;
    piStack_3e0 = this->field_700 + 0xe;
    uStack_3e4 = 0x7ee126;
    (**(code **)(*param_2 + 0x1c))();
    uStack_3e4 = 4;
    piStack_3e8 = this->field_700 + 0xc;
    uStack_3ec = 0x7ee138;
    (**(code **)(*param_2 + 0x1c))();
    uStack_3ec = 1;
    piStack_3f0 = this->field_700 + 0x11;
    iStack_3f4 = 0x7ee14a;
    (**(code **)(*param_2 + 0x1c))();
    iStack_3f4 = 1;
    puStack_3f8 = (undefined1 *)((int)this->field_700 + 0x45);
    (**(code **)(*param_2 + 0x1c))();
    (**(code **)(*param_2 + 0x1c))((undefined1 *)((int)this->field_700 + 0x46),1);
    (**(code **)(*param_2 + 0x1c))((undefined1 *)((int)this->field_700 + 0x47),1);
    (**(code **)(*param_2 + 0x1c))(this->field_700 + 0x12,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_0x9c7,1);
    (**(code **)(*param_2 + 0x1c))(this->field_700 + 0x13,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_848,4);
    (**(code **)(*param_2 + 0x1c))(this->field_700 + 0x14,4);
    pvStack_3dc = this->field_75c;
    (**(code **)(*param_2 + 0x1c))(&pvStack_3dc,4);
    piVar11 = *(int **)this->field_758;
    if (piVar11 != this->field_758) {
      do {
        puStack_3f8 = (undefined1 *)piVar11[3];
        if (puStack_3f8 != (undefined1 *)0x0) {
          InterlockedIncrement((LONG *)(puStack_3f8 + -4));
        }
        pvStack_3dc = (void *)piVar11[4];
        uStack_38c = 0;
        piVar6 = (int *)Archive_WriteWString(param_2,&puStack_3f8);
        (**(code **)(*piVar6 + 0x1c))(&pvStack_3dc,4);
        if (*(char *)((int)piVar11 + 0x15) == '\0') {
          piVar6 = (int *)piVar11[2];
          if (*(char *)((int)piVar6 + 0x15) == '\0') {
            cVar2 = *(char *)(*piVar6 + 0x15);
            piVar11 = piVar6;
            piVar6 = (int *)*piVar6;
            while (cVar2 == '\0') {
              cVar2 = *(char *)(*piVar6 + 0x15);
              piVar11 = piVar6;
              piVar6 = (int *)*piVar6;
            }
          }
          else {
            cVar2 = *(char *)(piVar11[1] + 0x15);
            piVar5 = (int *)piVar11[1];
            piVar6 = piVar11;
            while ((piVar11 = piVar5, cVar2 == '\0' && (piVar6 == (int *)piVar11[2]))) {
              cVar2 = *(char *)(piVar11[1] + 0x15);
              piVar5 = (int *)piVar11[1];
              piVar6 = piVar11;
            }
          }
        }
        uStack_38c = 0xffffffff;
        if ((puStack_3f8 != (undefined1 *)0x0) &&
           (LVar7 = InterlockedDecrement((LONG *)(puStack_3f8 + -4)), LVar7 == 0)) {
          Mem_FreeOrRelease(puStack_3f8 + -4,DAT_011e86d8);
        }
      } while (piVar11 != this->field_758);
    }
    iStack_3f4 = this->field_870;
    (**(code **)(*param_2 + 0x1c))(&iStack_3f4,4);
    iStack_94 = 0;
    if (0 < iStack_6c) {
      do {
        pvVar1 = (void *)((int)this->field_86c + iStack_94 * 8);
        iStack_b4 = 4;
        uStack_bc = 0x7ee317;
        piStack_b8 = pvVar1;
        (**(code **)(*param_2 + 0x1c))();
        uVar8 = *(uint *)((int)pvVar1 + 4) & 0xffff;
        if (((&g_HandleTable_check)[uVar8 * 2] == *(int *)((int)pvVar1 + 4)) &&
           ((&g_HandleTable)[uVar8 * 2] != 0)) {
          uStack_bc = 1;
          piStack_c0 = (int *)(auStack_9c + -1);
          puStack_c4 = (undefined1 *)0x7ee366;
          (**(code **)(*param_2 + 0x1c))();
          iStack_b4 = param_3;
          piStack_b8 = param_2;
          uStack_bc = 0x7ee3b0;
          Serialize_WriteRange();
          if (0 < *(int *)(param_3 + 0xc)) {
            ExceptionList = local_c;
            return;
          }
        }
        else {
          uStack_bc = 1;
          piStack_c0 = (int *)(auStack_9c + -2);
          puStack_c4 = (undefined1 *)0x7ee3d0;
          (**(code **)(*param_2 + 0x1c))();
        }
        iStack_94 = iStack_94 + 1;
      } while (iStack_94 < iStack_6c);
    }
    aiStack_78[0] = this->field_878;
    iStack_b4 = 4;
    piStack_b8 = aiStack_78;
    uStack_bc = 0x7ee3ff;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_90 = (void **)0x0;
    if (0 < iStack_80) {
      do {
        iStack_84 = *(int *)((int)this->field_874 + (int)ppvStack_90 * 8 + 4);
        uStack_bc = 4;
        piStack_c0 = &iStack_84;
        puStack_c4 = (undefined1 *)0x7ee434;
        (**(code **)(*param_2 + 0x1c))();
        iVar9 = 0;
        if (0 < iStack_84) {
          _auStack_9c = 0;
          do {
            iVar12 = *(int *)((int)this->field_874 + (int)ppvStack_90 * 8) + _auStack_9c;
            uStack_bc = 4;
            puStack_c4 = (undefined1 *)0x7ee45d;
            piStack_c0 = (int *)iVar12;
            (**(code **)(*param_2 + 0x1c))();
            puStack_c4 = (undefined1 *)0x8;
            piStack_c8 = (int *)(iVar12 + 8);
            uStack_cc = 0x7ee46c;
            (**(code **)(*param_2 + 0x1c))();
            _auStack_9c = _auStack_9c + 0x10;
            iVar9 = iVar9 + 1;
          } while (iVar9 < iStack_84);
        }
        ppvStack_90 = (void **)((int)ppvStack_90 + 1);
      } while ((int)ppvStack_90 < iStack_80);
    }
    uVar8 = this->field_768 & 0xffff;
    if (((&g_HandleTable_check)[uVar8 * 2] == this->field_768) && ((&g_HandleTable)[uVar8 * 2] != 0)
       ) {
      uStack_bc = 1;
      piStack_c0 = (int *)(auStack_9c + -4);
      puStack_c4 = (undefined1 *)0x7ee4ec;
      (**(code **)(*param_2 + 0x1c))();
      if ((&g_HandleTable_check)[(this->field_768 & 0xffff) * 2] == this->field_768) {
        puStack_c4 = puStack_8;
        piStack_c8 = param_2;
        uStack_cc = 0x7ee536;
        Serialize_WriteRange();
      }
      else {
        puStack_c4 = puStack_8;
        piStack_c8 = param_2;
        uStack_cc = 0x7ee548;
        Serialize_WriteRange();
      }
    }
    else {
      uStack_bc = 1;
      piStack_c0 = (int *)(auStack_9c + -3);
      puStack_c4 = (undefined1 *)0x7ee55f;
      (**(code **)(*param_2 + 0x1c))();
    }
    puStack_c4 = (undefined1 *)0x1;
    piStack_c8 = (int *)&this[1].base.base.field_0x2;
    uStack_cc = 0x7ee571;
    (**(code **)(*param_2 + 0x1c))();
    uStack_cc = 4;
    piStack_d0 = this->field_4f0 + 10;
    uStack_d4 = 0x7ee583;
    (**(code **)(*param_2 + 0x1c))();
    uStack_d4 = 8;
    piStack_d8 = this->field_770;
    ppvStack_dc = (void **)0x7ee595;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_dc = &this->field_84c;
    piStack_e0 = param_2;
    ppvStack_e4 = (void **)0x7ee5a2;
    Stream_WritePairArray();
    ppvStack_e4 = &this->field_854;
    piStack_e8 = param_2;
    ppvStack_ec = (void **)0x7ee5af;
    Stream_WritePairArray();
    ppvStack_ec = &this->field_85c;
    piStack_f0 = param_2;
    pfStack_f4 = (float *)0x7ee5bc;
    Stream_WritePairArray();
    ppvStack_dc = (void **)0x8;
    piStack_e0 = this->field_770 + 2;
    ppvStack_e4 = (void **)0x7ee5d1;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_e4 = (void **)0x8;
    piStack_e8 = this->field_770 + 4;
    ppvStack_ec = (void **)0x7ee5e3;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_ec = (void **)this->field_7a0;
    piStack_f0 = param_2;
    pfStack_f4 = (float *)0x7ee5f0;
    Obj_CallVirt1CArg8();
    pfStack_f4 = this->field_7a0 + 2;
    piStack_f8 = param_2;
    uStack_fc = 0x7ee5fd;
    Obj_CallVirt1CArg8();
    ppvStack_ec = (void **)0x4;
    piStack_f0 = this->field_7b0;
    pfStack_f4 = (float *)0x7ee612;
    (**(code **)(*param_2 + 0x1c))();
    pfStack_f4 = (float *)0x4;
    piStack_f8 = this->field_7b0 + 1;
    uStack_fc = 0x7ee624;
    (**(code **)(*param_2 + 0x1c))();
    uStack_fc = 4;
    piStack_100 = this->field_7b0 + 2;
    uStack_104 = 0x7ee636;
    (**(code **)(*param_2 + 0x1c))();
    uStack_104 = 0xc;
    pfStack_108 = &this->field_7bc;
    uStack_10c = 0x7ee648;
    (**(code **)(*param_2 + 0x1c))();
    uStack_10c = 0x10;
    piStack_110 = this->field_7c8 + 2;
    uStack_114 = 0x7ee65a;
    (**(code **)(*param_2 + 0x1c))();
    uStack_114 = 4;
    piStack_118 = this->field_7c8 + 6;
    uStack_11c = 0x7ee66c;
    (**(code **)(*param_2 + 0x1c))();
    uStack_11c = 8;
    piStack_120 = this->field_770 + 10;
    uStack_124 = 0x7ee67e;
    (**(code **)(*param_2 + 0x1c))();
    uStack_124 = 8;
    piStack_128 = this->field_7ec + 1;
    uStack_12c = 0x7ee690;
    (**(code **)(*param_2 + 0x1c))();
    iVar9 = 0;
    do {
      piStack_130 = (int *)(this->field_7f8 + iVar9);
      uStack_12c = 4;
      ppvStack_134 = (void **)0x7ee6a6;
      (**(code **)(*param_2 + 0x1c))();
      iVar9 = iVar9 + 4;
    } while (iVar9 < 0x20);
    uStack_12c = 4;
    piStack_130 = this->field_7c8 + 7;
    ppvStack_134 = (void **)0x7ee6c0;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_134 = &this->field_7e8;
    piStack_138 = param_2;
    uStack_13c = 0x7ee6cd;
    IntArray_Serialize();
    ppvStack_134 = (void **)0x8;
    piStack_138 = this->field_770 + 6;
    uStack_13c = 0x7ee6e2;
    (**(code **)(*param_2 + 0x1c))();
    uStack_13c = 8;
    piStack_140 = this->field_770 + 8;
    iStack_144 = 0x7ee6f4;
    (**(code **)(*param_2 + 0x1c))();
    iStack_144 = 8;
    piStack_148 = this->field_4f0 + 0x18;
    ppvStack_14c = (void **)0x7ee706;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_14c = ppvStack_90;
    piStack_150 = param_2;
    ppvStack_154 = (void **)0x7ee71a;
    Stream_WriteLengthPrefixed();
    ppvStack_14c = &this->field_8a0;
    piStack_150 = param_2;
    ppvStack_154 = (void **)0x7ee727;
    IntArray_Serialize();
    ppvStack_154 = &this->field_8b0;
    piStack_158 = param_2;
    pvStack_15c = (void *)0x7ee734;
    IntArray_Serialize();
    ppvStack_14c = (void **)0x4;
    piStack_150 = this->field_8c4 + 1;
    ppvStack_154 = (void **)0x7ee749;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_154 = (void **)0x4;
    piStack_158 = &this->field_8cc;
    pvStack_15c = (void *)0x7ee75b;
    (**(code **)(*param_2 + 0x1c))();
    pvStack_15c = (void *)0x4;
    piStack_160 = this->field_8d0;
    uStack_164 = 0x7ee76d;
    (**(code **)(*param_2 + 0x1c))();
    uStack_164 = 4;
    piStack_168 = this->field_8d0 + 1;
    uStack_16c = 0x7ee77f;
    (**(code **)(*param_2 + 0x1c))();
    piStack_170 = &this->field_8f8;
    uStack_16c = 4;
    ppvStack_174 = (void **)0x7ee791;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_174 = &this->field_8a8;
    piStack_178 = param_2;
    ppvStack_17c = (void **)0x7ee79e;
    IntArray_Serialize();
    ppvStack_17c = &this->field_8b8;
    piStack_180 = param_2;
    iStack_184 = 0x7ee7ab;
    IntArray_Serialize();
    ppvStack_174 = (void **)0x4;
    piStack_178 = this->field_8d0 + 2;
    ppvStack_17c = (void **)0x7ee7c0;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_17c = (void **)0x4;
    piStack_180 = this->field_8d0 + 3;
    iStack_184 = 0x7ee7d2;
    (**(code **)(*param_2 + 0x1c))();
    iStack_184 = 4;
    piStack_188 = this->field_8e0;
    uStack_18c = 0x7ee7e4;
    (**(code **)(*param_2 + 0x1c))();
    uStack_18c = 4;
    piStack_190 = this->field_8e0 + 1;
    uStack_194 = 0x7ee7f6;
    (**(code **)(*param_2 + 0x1c))();
    uStack_194 = 4;
    piStack_198 = this->field_8e8;
    uStack_19c = 0x7ee808;
    (**(code **)(*param_2 + 0x1c))();
    uStack_19c = 4;
    piStack_1a0 = this->field_8e8 + 1;
    uStack_1a4 = 0x7ee81a;
    (**(code **)(*param_2 + 0x1c))();
    uStack_1a4 = 4;
    piStack_1a8 = this->field_8e8 + 2;
    uStack_1ac = 0x7ee82c;
    (**(code **)(*param_2 + 0x1c))();
    uStack_1ac = 4;
    piStack_1b0 = this->field_8e8 + 3;
    piStack_1b4 = (int *)0x7ee83e;
    (**(code **)(*param_2 + 0x1c))();
    piStack_1b4 = (int *)0x4;
    piStack_1b8 = this->field_904;
    piStack_1bc = (int *)0x7ee850;
    (**(code **)(*param_2 + 0x1c))();
    piStack_1bc = (int *)0x4;
    piStack_1c0 = this->field_904 + 1;
    uStack_1c4 = 0x7ee862;
    (**(code **)(*param_2 + 0x1c))();
    uStack_1c4 = 4;
    piStack_1c8 = this->field_904 + 2;
    uStack_1cc = 0x7ee874;
    (**(code **)(*param_2 + 0x1c))();
    uStack_1cc = 4;
    piStack_1d0 = this->field_904 + 3;
    uStack_1d4 = 0x7ee886;
    (**(code **)(*param_2 + 0x1c))();
    uStack_1d4 = 4;
    piStack_1d8 = this->field_904 + 4;
    uStack_1dc = 0x7ee898;
    (**(code **)(*param_2 + 0x1c))();
    uStack_1dc = 4;
    piStack_1e0 = this->field_904 + 5;
    uStack_1e4 = 0x7ee8aa;
    (**(code **)(*param_2 + 0x1c))();
    uStack_1e4 = 4;
    piStack_1e8 = this->field_904 + 6;
    uStack_1ec = 0x7ee8bc;
    (**(code **)(*param_2 + 0x1c))();
    uStack_1ec = 4;
    piStack_1f0 = this->field_904 + 7;
    uStack_1f4 = 0x7ee8ce;
    (**(code **)(*param_2 + 0x1c))();
    uStack_1f4 = 4;
    piStack_1f8 = this->field_904 + 8;
    uStack_1fc = 0x7ee8e0;
    (**(code **)(*param_2 + 0x1c))();
    uStack_1fc = 4;
    piStack_200 = this->field_904 + 9;
    uStack_204 = 0x7ee8f2;
    (**(code **)(*param_2 + 0x1c))();
    uStack_204 = 4;
    piStack_208 = this->field_904 + 10;
    uStack_20c = 0x7ee904;
    (**(code **)(*param_2 + 0x1c))();
    uStack_20c = 4;
    piStack_210 = this->field_904 + 0xb;
    uStack_214 = 0x7ee916;
    (**(code **)(*param_2 + 0x1c))();
    uStack_214 = 4;
    piStack_218 = this->field_904 + 0xc;
    uStack_21c = 0x7ee928;
    (**(code **)(*param_2 + 0x1c))();
    piStack_220 = this->field_904 + 0xd;
    uStack_21c = 4;
    uStack_224 = 0x7ee93a;
    (**(code **)(*param_2 + 0x1c))();
    uStack_224 = 4;
    piStack_228 = this->field_904 + 0xe;
    uStack_22c = 0x7ee94c;
    (**(code **)(*param_2 + 0x1c))();
    uStack_22c = 4;
    piStack_230 = this->field_904 + 0xf;
    uStack_234 = 0x7ee95e;
    (**(code **)(*param_2 + 0x1c))();
    uStack_234 = 4;
    piStack_238 = this->field_904 + 0x10;
    uStack_23c = 0x7ee970;
    (**(code **)(*param_2 + 0x1c))();
    uStack_23c = 4;
    pBStack_240 = (BipedModel *)(this->field_904 + 0x11);
    uStack_244 = 0x7ee982;
    (**(code **)(*param_2 + 0x1c))();
    uStack_244 = 4;
    piStack_248 = this->field_904 + 0x12;
    uStack_24c = 0x7ee994;
    (**(code **)(*param_2 + 0x1c))();
    uStack_24c = 4;
    piStack_250 = this->field_904 + 0x13;
    uStack_254 = 0x7ee9a6;
    (**(code **)(*param_2 + 0x1c))();
    uStack_254 = 4;
    piStack_258 = this->field_904 + 0x14;
    uStack_25c = 0x7ee9b8;
    (**(code **)(*param_2 + 0x1c))();
    uStack_25c = 4;
    piStack_260 = this->field_904 + 0x15;
    uStack_264 = 0x7ee9ca;
    (**(code **)(*param_2 + 0x1c))();
    uStack_264 = 4;
    piStack_268 = this->field_904 + 0x16;
    uStack_26c = 0x7ee9dc;
    (**(code **)(*param_2 + 0x1c))();
    uStack_26c = 4;
    piStack_270 = this->field_904 + 0x17;
    uStack_274 = 0x7ee9ee;
    (**(code **)(*param_2 + 0x1c))();
    uStack_274 = 4;
    piStack_278 = this->field_974;
    uStack_27c = 0x7eea00;
    (**(code **)(*param_2 + 0x1c))();
    uStack_27c = 4;
    piStack_280 = this->field_974 + 1;
    uStack_284 = 0x7eea12;
    (**(code **)(*param_2 + 0x1c))();
    uStack_284 = 4;
    piStack_288 = this->field_964;
    uStack_28c = 0x7eea24;
    (**(code **)(*param_2 + 0x1c))();
    uStack_28c = 4;
    piStack_290 = this->field_964 + 1;
    uStack_294 = 0x7eea36;
    (**(code **)(*param_2 + 0x1c))();
    uStack_294 = 4;
    piStack_298 = this->field_964 + 2;
    uStack_29c = 0x7eea48;
    (**(code **)(*param_2 + 0x1c))();
    uStack_29c = 4;
    piStack_2a0 = this->field_964 + 3;
    uStack_2a4 = 0x7eea5a;
    (**(code **)(*param_2 + 0x1c))();
    uStack_2a4 = 4;
    piStack_2a8 = &this->field_8fc;
    uStack_2ac = 0x7eea6c;
    (**(code **)(*param_2 + 0x1c))();
    uStack_2ac = 4;
    piStack_2b0 = &this->field_900;
    ppvStack_2b4 = (void **)0x7eea7e;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_2b4 = &this->field_8c0;
    piStack_2b8 = param_2;
    uStack_2bc = 0x7eea8b;
    IntArray_Serialize();
    ppvStack_2b4 = (void **)0x4;
    piStack_2b8 = &this->field_97c;
    uStack_2bc = 0x7eeaa0;
    (**(code **)(*param_2 + 0x1c))();
    uStack_2bc = 4;
    piStack_2c0 = &this->field_980;
    uStack_2c4 = 0x7eeab2;
    (**(code **)(*param_2 + 0x1c))();
    uStack_2c4 = 4;
    piStack_2c8 = &this->field_984;
    ppvStack_2cc = (void **)0x7eeac4;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_2cc = &this->field_988;
    piStack_2d0 = param_2;
    ppvStack_2d4 = (void **)0x7eead1;
    IntArray_Serialize();
    ppvStack_2cc = (void **)0x8;
    piStack_2d0 = this->field_800;
    ppvStack_2d4 = (void **)0x7eeae6;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_2d4 = &this->field_820;
    pbStack_2d8 = (bool *)param_2;
    ppvStack_2dc = (void **)0x7eeaf3;
    Stream_WritePairArray();
    ppvStack_2dc = &this->field_828;
    piStack_2e0 = param_2;
    uStack_2e4 = 0x7eeb00;
    Archive_WriteIntVector();
    ppvStack_2d4 = (void **)0x1;
    pbStack_2d8 = &this->field_9c8;
    ppvStack_2dc = (void **)0x7eeb15;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_2dc = (void **)0x8;
    piStack_2e0 = this->field_880;
    uStack_2e4 = 0x7eeb27;
    (**(code **)(*param_2 + 0x1c))();
    uStack_2e4 = 8;
    piStack_2e8 = this->field_880 + 2;
    uStack_2ec = 0x7eeb39;
    (**(code **)(*param_2 + 0x1c))();
    uStack_2ec = 8;
    piStack_2f0 = this->field_880 + 4;
    uStack_2f4 = 0x7eeb4b;
    (**(code **)(*param_2 + 0x1c))();
    uStack_2f4 = 8;
    piStack_2f8 = this->field_880 + 6;
    uStack_2fc = 0x7eeb5d;
    (**(code **)(*param_2 + 0x1c))();
    uStack_2fc = 0x10;
    pfStack_300 = this->field_4d0;
    uStack_304 = 0x7eeb6f;
    (**(code **)(*param_2 + 0x1c))();
    uStack_304 = 0x10;
    pfStack_308 = this->field_4d0 + 4;
    uStack_30c = 0x7eeb81;
    (**(code **)(*param_2 + 0x1c))();
    uStack_30c = 0xc;
    piStack_310 = this->field_340;
    uStack_314 = 0x7eeb93;
    (**(code **)(*param_2 + 0x1c))();
    uStack_314 = 0x10;
    piStack_318 = this->field_380 + 4;
    uStack_31c = 0x7eeba5;
    (**(code **)(*param_2 + 0x1c))();
    piStack_320 = this->field_340 + 8;
    uStack_31c = 0xc;
    uStack_324 = 0x7eebb7;
    (**(code **)(*param_2 + 0x1c))();
    uStack_324 = 0x10;
    piStack_328 = this->field_340 + 0xc;
    uStack_32c = 0x7eebc9;
    (**(code **)(*param_2 + 0x1c))();
    uStack_32c = 8;
    piStack_330 = this->field_380;
    uStack_334 = 0x7eebdb;
    (**(code **)(*param_2 + 0x1c))();
    uStack_334 = 0x10;
    piStack_338 = this->field_340 + 4;
    iStack_33c = 0x7eebed;
    (**(code **)(*param_2 + 0x1c))();
    iStack_33c = 0xc;
    piStack_340 = this->field_380 + 8;
    iStack_344 = 0x7eebff;
    (**(code **)(*param_2 + 0x1c))();
    iStack_344 = 4;
    piStack_348 = this->field_380 + 0x16;
    uStack_34c = 0x7eec11;
    (**(code **)(*param_2 + 0x1c))();
    uStack_34c = 0x10;
    piStack_350 = this->field_380 + 0xc;
    uStack_354 = 0x7eec23;
    (**(code **)(*param_2 + 0x1c))();
    uStack_354 = 0x10;
    piStack_358 = this->field_380 + 0x10;
    uStack_35c = 0x7eec35;
    (**(code **)(*param_2 + 0x1c))();
    uStack_35c = 8;
    piStack_360 = this->field_380 + 0x14;
    uStack_364 = 0x7eec47;
    (**(code **)(*param_2 + 0x1c))();
    uStack_364 = 0xc;
    piStack_368 = this->field_3e0;
    uStack_36c = 0x7eec59;
    (**(code **)(*param_2 + 0x1c))();
    uStack_36c = 0x10;
    piStack_370 = this->field_420 + 4;
    uStack_374 = 0x7eec6b;
    (**(code **)(*param_2 + 0x1c))();
    uStack_374 = 0x10;
    piStack_378 = this->field_3e0 + 4;
    piStack_37c = (int *)0x7eec7d;
    (**(code **)(*param_2 + 0x1c))();
    piStack_37c = (int *)0xc;
    piStack_380 = this->field_420 + 8;
    uStack_384 = 0x7eec8f;
    (**(code **)(*param_2 + 0x1c))();
    uStack_384 = 4;
    piStack_388 = this->field_420 + 0x16;
    uStack_38c = 0x7eeca1;
    (**(code **)(*param_2 + 0x1c))();
    uStack_38c = 0x10;
    piStack_390 = this->field_420 + 0xc;
    uStack_394 = 0x7eecb3;
    (**(code **)(*param_2 + 0x1c))();
    uStack_394 = 0x10;
    piStack_398 = this->field_420 + 0x10;
    uStack_39c = 0x7eecc5;
    (**(code **)(*param_2 + 0x1c))();
    uStack_39c = 8;
    piStack_3a0 = this->field_420 + 0x14;
    uStack_3a4 = 0x7eecd7;
    (**(code **)(*param_2 + 0x1c))();
    uStack_3a4 = 4;
    puStack_3a8 = &this->field_0x338;
    uStack_3ac = 0x7eece9;
    (**(code **)(*param_2 + 0x1c))();
    uStack_3ac = 8;
    piStack_3b0 = this->field_420 + 0x1c;
    uStack_3b4 = 0x7eecfb;
    (**(code **)(*param_2 + 0x1c))();
    uStack_3b4 = 8;
    piStack_3b8 = this->field_98c + 1;
    ppvStack_3bc = (void **)0x7eed0d;
    (**(code **)(*param_2 + 0x1c))();
    ppvVar10 = this->field_9b0;
    iVar9 = 5;
    do {
      ppvStack_3bc = (void **)0x4;
      piStack_3c0 = (int *)(ppvVar10 + -5);
      pfStack_3c4 = (float *)0x7eed27;
      (**(code **)(*param_2 + 0x1c))();
      piStack_3c0 = param_2;
      pfStack_3c4 = (float *)0x7eed2e;
      ppvStack_3bc = ppvVar10;
      Archive_WriteWString();
      ppvVar10 = ppvVar10 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    ppvStack_3bc = (void **)0x4;
    piStack_3c0 = this->field_6a8 + 4;
    pfStack_3c4 = (float *)0x7eed4b;
    (**(code **)(*param_2 + 0x1c))();
    pfVar3 = pfStack_308;
    pfStack_3c4 = pfStack_308;
    piStack_3c8 = param_2;
    uStack_3cc = 0x7eed5f;
    Stream_WriteLengthPrefixed();
    pfStack_3c4 = pfVar3;
    piStack_3c8 = param_2;
    uStack_3cc = 0x7eed6c;
    Stream_WriteLengthPrefixed();
    pfStack_3c4 = (float *)0x1;
    piStack_3c8 = this->field_700 + 0xf;
    uStack_3cc = 0x7eed7e;
    (**(code **)(*param_2 + 0x1c))();
    uStack_3cc = 1;
    piStack_3d0 = (int *)((int)this->field_700 + 0x3d);
    uStack_3d4 = 0x7eed90;
    (**(code **)(*param_2 + 0x1c))();
    uStack_3d4 = 1;
    piStack_3d8 = (int *)((int)this->field_700 + 0x3e);
    pvStack_3dc = (void *)0x7eeda2;
    (**(code **)(*param_2 + 0x1c))();
    pvStack_3dc = (void *)0x1;
    piStack_3e0 = (int *)((int)this->field_700 + 0x3f);
    uStack_3e4 = 0x7eedb4;
    (**(code **)(*param_2 + 0x1c))();
    uStack_3e4 = 4;
    piStack_3e8 = this->field_700 + 0x10;
    uStack_3ec = 0x7eedc6;
    (**(code **)(*param_2 + 0x1c))();
    uStack_3ec = 8;
    piStack_3f0 = this->field_800 + 2;
    iStack_3f4 = 0x7eedd8;
    (**(code **)(*param_2 + 0x1c))();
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

void std::out_of_range::ctor_dtor(undefined4 *param_1,int *param_2)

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
  if ((param_2[3] != 0) && (LVar6 = InterlockedDecrement((LONG *)(param_2[3] + -4)), LVar6 == 0)) {
    Mem_FreeOrRelease(param_2[3] + -4,DAT_011e86d8);
  }
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  ExceptionList = local_c;
  return;
}



// 007ef560  TreeNode_DestroyRecursive

/* AI name (med): recurses children, releases refcount, frees node */

void TreeNode_DestroyRecursive(int *param_1)

{
  char cVar1;
  int *piVar2;
  LONG LVar3;
  
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    TreeNode_DestroyRecursive(param_1[2]);
    piVar2 = (int *)*param_1;
    if ((param_1[3] != 0) && (LVar3 = InterlockedDecrement((LONG *)(param_1[3] + -4)), LVar3 == 0))
    {
      Mem_FreeOrRelease(param_1[3] + -4,DAT_011e86d8);
    }
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  return;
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
        Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
        in_ECX[1] = 0;
        *in_ECX = 0;
        return;
      }
    }
    else {
      iVar2 = *param_1;
      if (uVar1 != in_ECX[1]) {
        if (*in_ECX != 0) {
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
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 007efca0  Tree_ClearAndFreeBuffer

/* AI guess (low): Dtor_ReleaseBufferAt4C - Calls helper then frees buffer at offset 4
   AI name (med): erases tree range then frees buffer */

void Tree_ClearAndFreeBuffer(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Tree_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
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
      Mem_FreeOrRelease((LONG *)(iVar4 + -4),DAT_011e86d8);
    }
  }
LAB_007f0167:
  ExceptionList = local_c;
  return iVar2 + 0x10;
}



// 007f01c0  sr::BipedModel::vf01

/* WARNING: Removing unreachable block (ram,0x007f0ece) */

void __thiscall sr::BipedModel::vf01(BipedModel *this,int *param_2,uint *param_3,int param_4)

{
  void **ppvVar1;
  float fVar2;
  void *pvVar3;
  int *piVar4;
  void *pvVar5;
  int *piVar6;
  LONG LVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int unaff_EBX;
  int iVar15;
  uint *unaff_retaddr;
  undefined4 uStack_40c;
  undefined1 *puStack_408;
  undefined4 uStack_404;
  int *piStack_400;
  undefined4 uStack_3fc;
  undefined1 *puStack_3f8;
  undefined4 uStack_3f4;
  undefined1 *puStack_3f0;
  undefined4 uStack_3ec;
  undefined1 *puStack_3e8;
  undefined4 uStack_3e4;
  int *piStack_3e0;
  undefined4 uStack_3dc;
  int *piStack_3d8;
  undefined4 uStack_3d4;
  int *piStack_3d0;
  undefined4 uStack_3cc;
  int *piStack_3c8;
  undefined4 uStack_3c4;
  int *piStack_3c0;
  undefined4 uStack_3bc;
  int *piStack_3b8;
  undefined4 uStack_3b4;
  int *piStack_3b0;
  undefined4 uStack_3ac;
  int *piStack_3a8;
  undefined4 uStack_3a4;
  int *piStack_3a0;
  undefined4 uStack_39c;
  int iStack_378;
  undefined **ppuStack_294;
  BipedModel *pBStack_290;
  undefined4 uStack_28c;
  int *piStack_288;
  undefined4 uStack_284;
  int *piStack_280;
  undefined4 uStack_27c;
  int *piStack_278;
  int **ppiStack_274;
  int *piStack_270;
  undefined4 uStack_26c;
  int *piStack_268;
  undefined4 uStack_264;
  int *piStack_260;
  int iStack_25c;
  int *piStack_258;
  undefined4 uStack_254;
  int *piStack_250;
  undefined4 uStack_24c;
  int *piStack_230;
  int **ppiStack_22c;
  int *piStack_228;
  int *piStack_224;
  int *piStack_220;
  int *piStack_21c;
  int *piStack_218;
  int iStack_214;
  int *piStack_210;
  void **ppvStack_20c;
  int *piStack_208;
  void **ppvStack_204;
  int *piStack_200;
  undefined4 uStack_1fc;
  int *piStack_1f8;
  int *piStack_1f4;
  void **ppvStack_1f0;
  undefined4 uStack_1ec;
  void **ppvStack_1e8;
  undefined1 auStack_1e4 [4];
  int *piStack_1e0;
  int *piStack_1dc;
  int *piStack_1d8;
  int iStack_1d4;
  int *piStack_1d0;
  int iStack_1cc;
  int *piStack_1c8;
  void **ppvStack_1c4;
  int *piStack_1c0;
  int *piStack_1bc;
  int *piStack_1b8;
  int *piStack_1b4;
  int *piStack_1b0;
  undefined4 uStack_1ac;
  int *piStack_1a8;
  undefined4 uStack_1a4;
  int *piStack_1a0;
  int *piStack_19c;
  float *pfStack_198;
  undefined4 uStack_194;
  int *piStack_190;
  undefined4 uStack_18c;
  int *piStack_188;
  undefined4 uStack_184;
  int *piStack_180;
  int *piStack_17c;
  float *pfStack_178;
  undefined **ppuStack_174;
  float *pfStack_170;
  void **ppvStack_16c;
  int *piStack_168;
  void **ppvStack_164;
  int *piStack_160;
  void **ppvStack_15c;
  int *piStack_158;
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
  ObjectModel::vf01(&this->base);
  if (0 < *(int *)(param_4 + 0xc)) {
    ExceptionList = local_c;
    return;
  }
  (**(code **)(*param_2 + 0x18))();
  iVar15 = 3;
  do {
    (**(code **)(*param_2 + 0x18))();
    iVar15 = iVar15 + -1;
  } while (iVar15 != 0);
  (**(code **)(*param_2 + 0x18))();
  iVar15 = 3;
  do {
    (**(code **)(*param_2 + 0x18))();
    iVar15 = iVar15 + -1;
  } while (iVar15 != 0);
  (**(code **)(*param_2 + 0x18))();
  piVar6 = this->field_4f0 + 0xd;
  iVar15 = 3;
  do {
    uStack_154 = 0x7f02bd;
    piStack_150 = piVar6;
    (**(code **)(*param_2 + 0x18))();
    piVar6 = piVar6 + 1;
    iVar15 = iVar15 + -1;
  } while (iVar15 != 0);
  piStack_150 = this->field_4f0 + 0x10;
  uStack_154 = 0x7f02d7;
  (**(code **)(*param_2 + 0x18))();
  piVar6 = this->field_4f0 + 0x12;
  iVar15 = 3;
  do {
    uStack_154 = 4;
    ppvStack_15c = (void **)0x7f02ee;
    piStack_158 = piVar6;
    (**(code **)(*param_2 + 0x18))();
    piVar6 = piVar6 + 1;
    iVar15 = iVar15 + -1;
  } while (iVar15 != 0);
  uStack_154 = 4;
  piStack_158 = this->field_4f0 + 1;
  ppvStack_15c = (void **)0x7f0308;
  (**(code **)(*param_2 + 0x18))();
  ppvStack_15c = (void **)0x4;
  piStack_160 = this->field_4f0 + 6;
  ppvStack_164 = (void **)0x7f031a;
  (**(code **)(*param_2 + 0x18))();
  ppvStack_164 = (void **)0x4;
  piStack_168 = this->field_4f0 + 0xc;
  ppvStack_16c = (void **)0x7f032c;
  (**(code **)(*param_2 + 0x18))();
  ppvStack_16c = (void **)0x4;
  pfStack_170 = (float *)(this->field_4f0 + 0x11);
  ppuStack_174 = (undefined **)0x7f033e;
  (**(code **)(*param_2 + 0x18))();
  ppuStack_174 = (undefined **)0x4;
  pfStack_178 = (float *)(this->field_4f0 + 0x15);
  piStack_17c = (int *)0x7f0350;
  (**(code **)(*param_2 + 0x18))();
  if (0x1ffffff < (*puStack_40 & 0xfff00000)) {
    piStack_17c = (int *)0x4;
    piStack_180 = this->field_4f0 + 0x16;
    uStack_184 = 0x7f0377;
    (**(code **)(*param_2 + 0x18))();
  }
  piStack_17c = (int *)0x4;
  piStack_180 = this->field_55c + 3;
  uStack_184 = 0x7f0389;
  (**(code **)(*param_2 + 0x18))();
  uStack_184 = 4;
  piStack_188 = this->field_55c + 4;
  uStack_18c = 0x7f039b;
  (**(code **)(*param_2 + 0x18))();
  uStack_18c = 4;
  piStack_190 = this->field_55c + 5;
  uStack_194 = 0x7f03ad;
  (**(code **)(*param_2 + 0x18))();
  uStack_194 = 4;
  pfStack_198 = (float *)(this->field_55c + 6);
  piStack_19c = (int *)0x7f03bf;
  (**(code **)(*param_2 + 0x18))();
  piStack_19c = (int *)0x4;
  piStack_1a0 = this->field_55c + 7;
  uStack_1a4 = 0x7f03d1;
  (**(code **)(*param_2 + 0x18))();
  uStack_1a4 = 4;
  piStack_1a8 = this->field_55c + 8;
  uStack_1ac = 0x7f03e3;
  (**(code **)(*param_2 + 0x18))();
  uStack_1ac = 4;
  piStack_1b0 = this->field_55c;
  piStack_1b4 = (int *)0x7f03f5;
  (**(code **)(*param_2 + 0x18))();
  piStack_1b4 = (int *)0x4;
  piStack_1b8 = this->field_55c + 1;
  piStack_1bc = (int *)0x7f0407;
  (**(code **)(*param_2 + 0x18))();
  piStack_1bc = (int *)0x4;
  piStack_1c0 = this->field_55c + 2;
  ppvStack_1c4 = (void **)0x7f0419;
  (**(code **)(*param_2 + 0x18))();
  ppvStack_1c4 = (void **)0x4;
  piStack_1c8 = this->field_55c + 9;
  iStack_1cc = 0x7f042b;
  (**(code **)(*param_2 + 0x18))();
  iStack_1cc = 8;
  piStack_1d0 = this->field_628;
  iStack_1d4 = 0x7f043d;
  (**(code **)(*param_2 + 0x18))();
  iStack_1d4 = 8;
  piStack_1d8 = (int *)((int)register0x00000010 + -0x128);
  piStack_1dc = (int *)0x7f0460;
  (**(code **)(*param_2 + 0x18))();
  piStack_1dc = (int *)0x8;
  piStack_1e0 = this->field_628 + 2;
  auStack_1e4 = (undefined1  [4])0x7f0472;
  (**(code **)(*param_2 + 0x18))();
  auStack_1e4 = (undefined1  [4])0x4;
  ppvStack_1e8 = (void **)(this->field_55c + 0x12);
  uStack_1ec = (int *)0x7f0484;
  (**(code **)(*param_2 + 0x18))();
  uStack_1ec = (int *)0x4;
  ppvStack_1f0 = (void **)(this->field_55c + 0x13);
  piStack_1f4 = (int *)0x7f0496;
  (**(code **)(*param_2 + 0x18))();
  if (0x1cfffff < (*puStack_40 & 0xfff00000)) {
    piStack_1f4 = (int *)0x4;
    piStack_1f8 = this->field_55c + 0x14;
    uStack_1fc = 0x7f04b6;
    (**(code **)(*param_2 + 0x18))();
  }
  piStack_1f4 = (int *)0x4;
  piStack_1f8 = this->field_55c + 0x15;
  uStack_1fc = 0x7f04c8;
  (**(code **)(*param_2 + 0x18))();
  uStack_1fc = 4;
  piStack_200 = this->field_55c + 0x16;
  ppvStack_204 = (void **)0x7f04da;
  (**(code **)(*param_2 + 0x18))();
  if (0x1afffff < (*puStack_40 & 0xfff00000)) {
    ppvStack_204 = (void **)0x8;
    piVar6 = this->field_55c + 0x19;
    ppvStack_20c = (void **)0x7f04fa;
    piStack_208 = piVar6;
    (**(code **)(*param_2 + 0x18))();
    if ((*piVar6 != DAT_01277b08) || (this->field_5c4 != DAT_01277b0c)) {
      ppvStack_204 = DAT_01959de0;
      piStack_208 = (int *)0x4;
      iStack_214 = 0x7f0526;
      piStack_210 = piVar6;
      iVar15 = IO_ConstructStreamAndCall();
      if (iVar15 == 0) {
        this->field_5c8 = 0;
      }
      else {
        this->field_5c8 = *(uint *)(iVar15 + 4);
      }
    }
  }
  ppvStack_204 = (void **)0x4;
  piStack_208 = this->field_5cc;
  ppvStack_20c = (void **)0x7f055d;
  (**(code **)(*param_2 + 0x18))();
  ppvStack_20c = (void **)0x4;
  piStack_210 = this->field_5cc + 1;
  iStack_214 = 0x7f056f;
  (**(code **)(*param_2 + 0x18))();
  iStack_214 = 1;
  piStack_218 = (int *)(auStack_1e4 + 2);
  piStack_21c = (int *)0x7f057f;
  (**(code **)(*param_2 + 0x18))();
  if (uStack_1ec._2_1_ == '\0') {
    this->field_5d4 = (void *)0x0;
  }
  else {
    piStack_21c = DAT_01941a2c;
    piStack_224 = param_2;
    piStack_228 = (int *)0x7f0593;
    pvVar5 = (void *)ClassFactory_CreateObject();
    this->field_5d4 = pvVar5;
  }
  if (0x14fffff < (*puStack_e0 & 0xfff00000)) {
    piStack_21c = (int *)0x1;
    piStack_220 = (int *)((int)&uStack_1ec + 1);
    piStack_224 = (int *)0x7f05cf;
    (**(code **)(*param_2 + 0x18))();
    if (uStack_1ec._1_1_ == '\0') {
      this->field_5d8 = (void *)0x0;
    }
    else {
      piStack_21c = DAT_01941a2c;
      piStack_224 = param_2;
      piStack_228 = (int *)0x7f05e3;
      pvVar5 = (void *)ClassFactory_CreateObject();
      this->field_5d8 = pvVar5;
    }
  }
  piStack_21c = (int *)0x4;
  piStack_220 = (int *)&ppvStack_204;
  piStack_224 = (int *)0x7f0608;
  (**(code **)(*param_2 + 0x18))();
  iVar15 = 0;
  if (0 < (int)ppvStack_20c) {
    do {
      piStack_1d8 = (int *)0x0;
      iStack_1d4 = 0;
      piStack_224 = (int *)0x4;
      piStack_228 = (int *)&piStack_1a0;
      ppiStack_22c = (int **)0x7f0633;
      piVar6 = (int *)(**(code **)(*param_2 + 0x18))();
      ppiStack_22c = (int **)0x8;
      piStack_230 = (int *)&piStack_1e0;
      (**(code **)(*piVar6 + 0x18))();
      piStack_224 = (int *)&piStack_17c;
      piStack_17c = piStack_1a0;
      piStack_228 = (int *)0x7f0660;
      piVar6 = (int *)Map_FindOrInsertPtr();
      *piVar6 = (int)piStack_1d8;
      iVar15 = iVar15 + 1;
      piVar6[1] = iStack_1d4;
    } while (iVar15 < (int)ppvStack_20c);
  }
  piStack_224 = (int *)0x4;
  piStack_228 = (int *)&ppvStack_20c;
  ppiStack_22c = (int **)0x7f0686;
  (**(code **)(*param_2 + 0x18))();
  iVar15 = 0;
  if (0 < iStack_214) {
    do {
      piStack_1d8 = (int *)0x0;
      iStack_1d4 = 0;
      ppiStack_22c = (int **)0x4;
      piStack_230 = (int *)&piStack_190;
      piVar6 = (int *)(**(code **)(*param_2 + 0x18))();
      (**(code **)(*piVar6 + 0x18))();
      ppiStack_22c = &piStack_19c;
      piStack_19c = piStack_190;
      piStack_230 = (int *)0x7f06de;
      piVar6 = (int *)Map_FindOrInsertPtr();
      *piVar6 = (int)piStack_1d8;
      iVar15 = iVar15 + 1;
      piVar6[1] = iStack_1d4;
    } while (iVar15 < iStack_214);
  }
  ppiStack_22c = (int **)0x4;
  piStack_230 = &iStack_214;
  (**(code **)(*param_2 + 0x18))();
  iVar15 = 0;
  if (0 < (int)piStack_21c) {
    do {
      piStack_1d8 = (int *)0x0;
      iStack_1d4 = 0;
      piVar6 = (int *)(**(code **)(*param_2 + 0x18))();
      (**(code **)(*piVar6 + 0x18))();
      piStack_1b4 = piStack_1bc;
      piVar6 = (int *)Map_FindOrInsertIntKey();
      *piVar6 = (int)piStack_1d8;
      iVar15 = iVar15 + 1;
      piVar6[1] = iStack_1d4;
    } while (iVar15 < (int)piStack_21c);
  }
  (**(code **)(*param_2 + 0x18))();
  iVar15 = 0;
  if (0 < (int)piStack_224) {
    do {
      piStack_1d0 = (int *)0x0;
      iStack_1cc = 0;
      piVar6 = (int *)(**(code **)(*param_2 + 0x18))();
      uStack_24c = 0x7f07bd;
      (**(code **)(*piVar6 + 0x18))();
      piStack_1c0 = piStack_1b4;
      piVar6 = (int *)Map_FindOrInsertIntKey();
      *piVar6 = (int)piStack_1d0;
      iVar15 = iVar15 + 1;
      piVar6[1] = iStack_1cc;
    } while (iVar15 < (int)piStack_224);
  }
  if ((undefined *)(*puStack_100 & 0xfff00000) < &DAT_01700000) {
    this->field_818 = DAT_01277b08;
    this->field_81c = DAT_01277b0c;
  }
  else {
    (**(code **)(*param_2 + 0x18))();
    piVar6 = piStack_200;
    if (piStack_200 != this->field_814) {
      if ((int)piStack_200 < 1) {
        uStack_24c = 0x7f08e0;
        Mem_FreeOrRelease();
        this->field_810 = (void *)0x0;
      }
      else {
        uStack_24c = 0x7f084a;
        pvVar5 = (void *)Mem_AllocWithTlsHeap();
        if (pvVar5 == (void *)0x0) {
          uStack_24c = 0x7f0864;
          std::exception::exception((exception *)&ppuStack_174,&PTR_s_bad_allocation_01102b5c,1);
          ppuStack_174 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          uStack_24c = 0x7f0881;
          _CxxThrowException(&ppuStack_174,(ThrowInfo *)&DAT_01050758);
        }
        if (this->field_810 != (void *)0x0) {
          piVar4 = this->field_814;
          if ((int)piVar6 < (int)this->field_814) {
            piVar4 = piVar6;
          }
          for (; piVar4 != (int *)0x0; piVar4 = (int *)((int)piVar4 + -1)) {
            *(undefined4 *)((int)pvVar5 + ((int)piVar4 + -1) * 4) =
                 *(undefined4 *)((int)this->field_810 + (int)piVar4 * 4 + -4);
          }
          uStack_24c = 0x7f08c5;
          Mem_FreeOrRelease();
        }
        this->field_810 = pvVar5;
      }
      this->field_814 = piVar6;
    }
    iVar15 = 0;
    if (0 < (int)piStack_200) {
      do {
        uStack_24c = 0x7f0915;
        (**(code **)(*param_2 + 0x18))();
        iVar15 = iVar15 + 1;
      } while (iVar15 < (int)piStack_200);
    }
    uStack_24c = 0x7f0930;
    (**(code **)(*param_2 + 0x18))();
  }
  (**(code **)(*param_2 + 0x18))();
  uStack_24c = 0x7f096d;
  (**(code **)(*param_2 + 0x18))();
  uStack_24c = 4;
  piStack_250 = this->field_65c + 2;
  uStack_254 = 0x7f097f;
  (**(code **)(*param_2 + 0x18))();
  uStack_254 = 4;
  piStack_258 = this->field_65c + 3;
  iStack_25c = 0x7f0991;
  (**(code **)(*param_2 + 0x18))();
  iStack_25c = 4;
  piStack_260 = this->field_65c + 4;
  uStack_264 = 0x7f09a3;
  (**(code **)(*param_2 + 0x18))();
  uStack_264 = 8;
  piStack_268 = this->field_628 + 8;
  uStack_26c = 0x7f09b5;
  (**(code **)(*param_2 + 0x18))();
  uStack_26c = 4;
  piStack_270 = &uStack_254;
  ppiStack_274 = (int **)0x7f09c5;
  (**(code **)(*param_2 + 0x18))();
  iVar15 = 0;
  if (0 < iStack_25c) {
    do {
      piStack_210 = (int *)0x0;
      ppvStack_20c = (void **)0x0;
      ppiStack_274 = (int **)0x4;
      piStack_278 = (int *)&piStack_1dc;
      uStack_27c = 0x7f09f0;
      piVar6 = (int *)(**(code **)(*param_2 + 0x18))();
      uStack_27c = 8;
      piStack_280 = (int *)&piStack_218;
      uStack_284 = 0x7f0a00;
      (**(code **)(*piVar6 + 0x18))();
      ppiStack_274 = &piStack_200;
      piStack_200 = piStack_1dc;
      piStack_278 = (int *)0x7f0a17;
      piVar6 = (int *)Map_FindOrInsertPtr();
      *piVar6 = (int)piStack_210;
      iVar15 = iVar15 + 1;
      piVar6[1] = (int)ppvStack_20c;
    } while (iVar15 < iStack_25c);
  }
  ppiStack_274 = (int **)0x4;
  piStack_278 = this->field_55c + 0x10;
  uStack_27c = 0x7f0a3f;
  (**(code **)(*param_2 + 0x18))();
  uStack_27c = 4;
  piStack_280 = this->field_6a8 + 6;
  uStack_284 = 0x7f0a51;
  (**(code **)(*param_2 + 0x18))();
  piStack_288 = this->field_6a8 + 7;
  uStack_284 = 4;
  uStack_28c = 0x7f0a6a;
  ppvStack_1f0 = (void **)piStack_288;
  (**(code **)(*param_2 + 0x18))();
  uStack_28c = 1;
  pBStack_290 = this + 1;
  ppuStack_294 = (undefined **)0x7f0a7c;
  (**(code **)(*param_2 + 0x18))();
  ppuStack_294 = (undefined **)0x1;
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  piStack_210 = this->field_6a8 + 8;
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  piVar6 = piStack_208;
  if (0x28fffff < (*piStack_208 & 0xfff00000U)) {
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    if ((*piVar6 & 0xfff00000U) < 0x2a00000) {
      (**(code **)(*param_2 + 0x18))();
      (**(code **)(*param_2 + 0x18))();
      (**(code **)(*param_2 + 0x18))();
    }
    (**(code **)(*param_2 + 0x18))();
  }
  if (0x32fffff < (*piVar6 & 0xfff00000U)) {
    (**(code **)(*param_2 + 0x18))();
  }
  if (0x13fffff < (*piVar6 & 0xfff00000U)) {
    (**(code **)(*param_2 + 0x18))();
  }
  if (0x2bfffff < (*piVar6 & 0xfff00000U)) {
    (**(code **)(*param_2 + 0x18))();
  }
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  if ((undefined *)(*piVar6 & 0xfff00000U) < &DAT_01700000) {
    (**(code **)(*param_2 + 0x18))();
  }
  pvVar5 = (void *)ClassFactory_CreateObject();
  this->field_5e4 = pvVar5;
  (**(code **)(*param_2 + 0x18))();
  iStack_378 = 4;
  if (this->field_868 != 4) {
    uStack_39c = 0x7f0e4b;
    pvVar5 = (void *)Mem_AllocWithTlsHeap();
    if (pvVar5 == (void *)0x0) {
      uStack_39c = 0x7f0e65;
      std::exception::exception((exception *)&ppuStack_294,&PTR_s_bad_allocation_01102b5c,1);
      ppuStack_294 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      uStack_39c = 0x7f0e82;
      _CxxThrowException(&ppuStack_294,(ThrowInfo *)&DAT_01050758);
    }
    if (this->field_864 != (void *)0x0) {
      iVar15 = this->field_868;
      if (4 < this->field_868) {
        iVar15 = iStack_378;
      }
      for (; iVar15 != 0; iVar15 = iVar15 + -1) {
        *(undefined4 *)((int)pvVar5 + (iVar15 + -1) * 4) =
             *(undefined4 *)((int)this->field_864 + iVar15 * 4 + -4);
      }
      uStack_39c = 0x7f0ec6;
      Mem_FreeOrRelease();
    }
    this->field_864 = pvVar5;
    this->field_868 = 4;
  }
  iVar15 = 0;
  do {
    uStack_39c = 0x7f0f15;
    (**(code **)(*param_2 + 0x18))();
    iVar15 = iVar15 + 1;
  } while (iVar15 < 4);
  uStack_39c = 0x7f0f30;
  (**(code **)(*param_2 + 0x18))();
  if (0x28fffff < (*piVar6 & 0xfff00000U)) {
    uStack_39c = 8;
    piStack_3a0 = this->field_5e8 + 4;
    uStack_3a4 = 0x7f0f50;
    (**(code **)(*param_2 + 0x18))();
    uStack_3a4 = 8;
    piStack_3a8 = this->field_600;
    uStack_3ac = 0x7f0f62;
    (**(code **)(*param_2 + 0x18))();
  }
  uStack_39c = 8;
  piStack_3a0 = this->field_6d8 + 4;
  uStack_3a4 = 0x7f0f74;
  (**(code **)(*param_2 + 0x18))();
  if (0x15fffff < (*piVar6 & 0xfff00000U)) {
    uStack_3a4 = 1;
    piStack_3a8 = (int *)&this->field_0x9c5;
    uStack_3ac = 0x7f0f94;
    (**(code **)(*param_2 + 0x18))();
    uStack_3ac = 1;
    piStack_3b0 = (int *)&this->field_0x9c6;
    uStack_3b4 = 0x7f0fa6;
    (**(code **)(*param_2 + 0x18))();
  }
  uStack_3a4 = 0xc;
  piStack_3a8 = this->field_6d8 + 6;
  uStack_3ac = 0x7f0fb8;
  (**(code **)(*param_2 + 0x18))();
  uStack_3ac = 0x10;
  piStack_3b0 = this->field_700;
  uStack_3b4 = 0x7f0fca;
  (**(code **)(*param_2 + 0x18))();
  uStack_3b4 = 0xc;
  piStack_3b8 = this->field_700 + 4;
  uStack_3bc = 0x7f0fdc;
  (**(code **)(*param_2 + 0x18))();
  uStack_3bc = 0x10;
  piStack_3c0 = this->field_700 + 8;
  uStack_3c4 = 0x7f0fee;
  (**(code **)(*param_2 + 0x18))();
  uStack_3c4 = 4;
  piStack_3c8 = this->field_700 + 0xd;
  uStack_3cc = 0x7f1000;
  (**(code **)(*param_2 + 0x18))();
  uStack_3cc = 4;
  piStack_3d0 = this->field_700 + 0xe;
  uStack_3d4 = 0x7f1012;
  (**(code **)(*param_2 + 0x18))();
  uStack_3d4 = 4;
  piStack_3d8 = this->field_700 + 0xc;
  uStack_3dc = 0x7f1024;
  (**(code **)(*param_2 + 0x18))();
  uStack_3dc = 1;
  piStack_3e0 = this->field_700 + 0x11;
  uStack_3e4 = 0x7f1036;
  (**(code **)(*param_2 + 0x18))();
  uStack_3e4 = 1;
  puStack_3e8 = (undefined1 *)((int)this->field_700 + 0x45);
  uStack_3ec = 0x7f1048;
  (**(code **)(*param_2 + 0x18))();
  uStack_3ec = 1;
  puStack_3f0 = (undefined1 *)((int)this->field_700 + 0x46);
  uStack_3f4 = 0x7f105a;
  (**(code **)(*param_2 + 0x18))();
  uStack_3f4 = 1;
  puStack_3f8 = (undefined1 *)((int)this->field_700 + 0x47);
  uStack_3fc = 0x7f106c;
  (**(code **)(*param_2 + 0x18))();
  uStack_3fc = 4;
  piStack_400 = this->field_700 + 0x12;
  uStack_404 = 0x7f107e;
  (**(code **)(*param_2 + 0x18))();
  uStack_404 = 1;
  puStack_408 = &this->field_0x9c7;
  uStack_40c = 0x7f1090;
  (**(code **)(*param_2 + 0x18))();
  uStack_40c = 4;
  (**(code **)(*param_2 + 0x18))(this->field_700 + 0x13);
  (**(code **)(*param_2 + 0x18))(&this->field_848);
  (**(code **)(*param_2 + 0x18))(this->field_700 + 0x14,4);
  (**(code **)(*param_2 + 0x18))(&uStack_40c,4);
  iVar15 = 0;
  do {
    puStack_3f0 = (undefined1 *)0x0;
    piVar6 = (int *)Stream_ReadWString(param_2,&puStack_3f0);
    (**(code **)(*piVar6 + 0x18))(&piStack_3a0,4);
    piVar6 = (int *)Map_FindOrInsertWStr(&puStack_3f0);
    *piVar6 = (int)piStack_3a0;
    if ((puStack_3f0 != (undefined1 *)0x0) &&
       (LVar7 = InterlockedDecrement((LONG *)(puStack_3f0 + -4)), LVar7 == 0)) {
      Mem_FreeOrRelease(puStack_3f0 + -4,DAT_011e86d8);
    }
    iVar15 = iVar15 + 1;
  } while (iVar15 < 4);
  (**(code **)(*param_2 + 0x18))(&uStack_3e4,4);
  iStack_114._0_1_ = (char)iStack_ec;
  if (iStack_ec != this->field_870) {
    if (iStack_ec < 1) {
      Mem_FreeOrRelease();
      this->field_86c = (void *)0x0;
    }
    else {
      pvVar5 = (void *)Mem_AllocWithTlsHeap();
      if (pvVar5 == (void *)0x0) {
        std::exception::exception((exception *)appuStack_4c,&PTR_s_bad_allocation_01102b5c,1);
        appuStack_4c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(appuStack_4c,(ThrowInfo *)&DAT_01050758);
      }
      iVar15 = iStack_ec + -1;
      if (-1 < iVar15) {
        puVar12 = (undefined4 *)((int)pvVar5 + 4);
        do {
          *puVar12 = 0;
          puVar12 = puVar12 + 2;
          iVar15 = iVar15 + -1;
        } while (-1 < iVar15);
      }
      if (this->field_86c != (void *)0x0) {
        iVar15 = this->field_870;
        if (iStack_ec < this->field_870) {
          iVar15 = iStack_ec;
        }
        for (; iVar15 != 0; iVar15 = iVar15 + -1) {
          pvVar3 = this->field_86c;
          iVar8 = (iVar15 + -1) * 8;
          *(undefined4 *)(iVar8 + (int)pvVar5) = *(undefined4 *)((int)pvVar3 + iVar8);
          *(undefined4 *)(iVar8 + 4 + (int)pvVar5) = *(undefined4 *)((int)pvVar3 + iVar8 + 4);
        }
        Mem_FreeOrRelease();
      }
      this->field_86c = pvVar5;
    }
    this->field_870 = iStack_ec;
  }
  iVar15 = 0;
  if (0 < iStack_ec) {
    do {
      pvVar5 = this->field_86c;
      (**(code **)(*param_2 + 0x18))();
      (**(code **)(*param_2 + 0x18))();
      if (cStack_101 != '\0') {
        iVar8 = Serial_CreateObjectFromClass();
        if (iVar8 == 0) {
          *(undefined4 *)((int)pvVar5 + iVar15 * 8 + 4) = 0;
        }
        else {
          *(undefined4 *)((int)pvVar5 + iVar15 * 8 + 4) = *(undefined4 *)(iVar8 + 4);
        }
        if (0 < *(int *)(param_4 + 0xc)) {
          ExceptionList = local_c;
          return;
        }
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 < iStack_ec);
  }
  (**(code **)(*param_2 + 0x18))();
  if (iStack_fc != this->field_878) {
    if (iStack_fc < 1) {
      pvVar5 = this->field_874;
      if (pvVar5 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar5,8,*(int *)((int)pvVar5 + -4),(_func_void_void_ptr *)&LAB_007eb9b0);
        Mem_FreeOrRelease();
      }
      this->field_874 = (void *)0x0;
    }
    else {
      piVar6 = (int *)Mem_AllocWithTlsHeap();
      if (piVar6 == (int *)0x0) {
        std::exception::exception((exception *)appuStack_88,&PTR_s_bad_allocation_01102b5c,1);
        appuStack_88[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(appuStack_88,(ThrowInfo *)&DAT_01050758);
      }
      *piVar6 = iStack_fc;
      piStack_150 = (int *)0x7f13c6;
      _eh_vector_constructor_iterator_
                (piVar6 + 1,8,iStack_fc,(_func_void_void_ptr *)&LAB_007ebef0,
                 (_func_void_void_ptr *)&LAB_007eb9b0);
      if (this->field_874 != (void *)0x0) {
        iVar15 = this->field_878;
        if (iStack_fc < this->field_878) {
          iVar15 = iStack_fc;
        }
        for (; iVar15 != 0; iVar15 = iVar15 + -1) {
          Vector16_CopyAssign();
        }
        pvVar5 = this->field_874;
        if (pvVar5 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar5,8,*(int *)((int)pvVar5 + -4),(_func_void_void_ptr *)&LAB_007eb9b0);
          Mem_FreeOrRelease();
        }
      }
      this->field_874 = piVar6 + 1;
    }
    this->field_878 = iStack_fc;
  }
  iStack_11c = 0;
  if (0 < iStack_fc) {
    do {
      (**(code **)(*param_2 + 0x18))();
      piVar6 = (int *)((int)this->field_874 + iStack_11c * 8);
      if (unaff_EBX != piVar6[1]) {
        if (unaff_EBX < 1) {
          Mem_FreeOrRelease();
          *piVar6 = 0;
        }
        else {
          iVar15 = Mem_AllocWithTlsHeap();
          if (iVar15 == 0) {
            std::exception::exception((exception *)appuStack_78,&PTR_s_bad_allocation_01102b5c,1);
            appuStack_78[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(appuStack_78,(ThrowInfo *)&DAT_01050758);
          }
          iVar8 = unaff_EBX + -1;
          if (-1 < iVar8) {
            puVar12 = (undefined4 *)(iVar15 + 8);
            do {
              *puVar12 = 0;
              puVar12[1] = 0;
              puVar12 = puVar12 + 4;
              iVar8 = iVar8 + -1;
            } while (-1 < iVar8);
          }
          if (*piVar6 != 0) {
            iVar8 = piVar6[1];
            if (unaff_EBX < piVar6[1]) {
              iVar8 = unaff_EBX;
            }
            if (iVar8 != 0) {
              iVar14 = iVar8 << 4;
              do {
                iVar8 = iVar8 + -1;
                iVar13 = iVar14 + -0x10;
                iVar9 = *piVar6 + iVar13;
                *(undefined4 *)(iVar13 + iVar15) = *(undefined4 *)(*piVar6 + iVar13);
                *(undefined4 *)(iVar14 + -8 + iVar15) = *(undefined4 *)(iVar9 + 8);
                *(undefined4 *)(iVar14 + -4 + iVar15) = *(undefined4 *)(iVar9 + 0xc);
                iVar14 = iVar13;
              } while (iVar8 != 0);
            }
            Mem_FreeOrRelease();
          }
          *piVar6 = iVar15;
        }
        piVar6[1] = unaff_EBX;
      }
      iVar15 = 0;
      iStack_114 = unaff_EBX;
      if (0 < unaff_EBX) {
        iStack_114 = 0;
        do {
          (**(code **)(*param_2 + 0x18))();
          (**(code **)(*param_2 + 0x18))();
          iStack_114 = iStack_114 + 0x10;
          iVar15 = iVar15 + 1;
        } while (iVar15 < unaff_EBX);
      }
      iStack_11c = iStack_11c + 1;
    } while (iStack_11c < iStack_fc);
  }
  if ((*unaff_retaddr & 0xfff00000) < 0x2b00000) {
    local_c = (void *)0x1;
    puVar10 = (undefined8 *)Mem_AllocWithTlsHeap();
    if (puVar10 == (undefined8 *)0x0) {
      std::exception::exception((exception *)appuStack_60,&PTR_s_bad_allocation_01102b5c,1);
      appuStack_60[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_60,(ThrowInfo *)&DAT_01050758);
    }
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    puVar10[3] = 0;
    iVar15 = 0;
    do {
      uVar11 = *(uint *)((int)puVar10 + iVar15 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar11 * 2] == *(int *)((int)puVar10 + iVar15 * 4)) &&
         ((int *)(&g_HandleTable)[uVar11 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&g_HandleTable)[uVar11 * 2] + 0x1c))();
      }
      iVar8 = Serial_CreateObjectFromClass();
      if (iVar8 == 0) {
        *(undefined4 *)((int)puVar10 + iVar15 * 4) = 0;
      }
      else {
        *(undefined4 *)((int)puVar10 + iVar15 * 4) = *(undefined4 *)(iVar8 + 4);
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 < 8);
    (**(code **)(*param_2 + 0x18))();
    iVar15 = 0;
    do {
      uVar11 = *(uint *)((int)puVar10 + iVar15 * 4) & 0xffff;
      if (((&g_HandleTable_check)[uVar11 * 2] == *(int *)((int)puVar10 + iVar15 * 4)) &&
         ((int *)(&g_HandleTable)[uVar11 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&g_HandleTable)[uVar11 * 2] + 0x1c))();
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 < 8);
    uStack_14 = 0xffffffff;
    Mem_FreeOrRelease();
  }
  else {
    (**(code **)(*param_2 + 0x18))();
    if ((char)iStack_114 != '\0') {
      piStack_150 = param_2;
      uStack_154 = 0x7f1806;
      iVar15 = Serial_CreateObjectFromClass();
      if (iVar15 == 0) {
        this->field_768 = 0;
      }
      else {
        this->field_768 = *(uint *)(iVar15 + 4);
      }
      uVar11 = this->field_768 & 0xffff;
      iVar15 = (&g_HandleTable)[uVar11 * 2];
      if ((&g_HandleTable_check)[uVar11 * 2] != this->field_768) {
        iVar15 = 0;
      }
      this->field_76c = *(int *)(iVar15 + 0x1c);
    }
  }
  (**(code **)(*param_2 + 0x18))();
  piStack_150 = this->field_4f0 + 10;
  uStack_154 = 0x7f188d;
  (**(code **)(*param_2 + 0x18))();
  uStack_154 = 8;
  piStack_158 = this->field_770;
  ppvStack_15c = (void **)0x7f189f;
  (**(code **)(*param_2 + 0x18))();
  ppvStack_15c = &this->field_84c;
  piStack_160 = param_2;
  ppvStack_164 = (void **)0x7f18ac;
  Vec_Resize8Byte();
  ppvStack_164 = &this->field_854;
  piStack_168 = param_2;
  ppvStack_16c = (void **)0x7f18b9;
  Vec_Resize8Byte();
  ppvStack_16c = &this->field_85c;
  pfStack_170 = (float *)param_2;
  ppuStack_174 = (undefined **)0x7f18c6;
  Vec_Resize8Byte();
  ppvStack_15c = (void **)0x8;
  piStack_160 = this->field_770 + 2;
  ppvStack_164 = (void **)0x7f18db;
  (**(code **)(*param_2 + 0x18))();
  ppvStack_164 = (void **)0x8;
  piStack_168 = this->field_770 + 4;
  ppvStack_16c = (void **)0x7f18ed;
  (**(code **)(*param_2 + 0x18))();
  ppvStack_16c = (void **)0x8;
  pfStack_170 = this->field_7a0;
  ppuStack_174 = (undefined **)0x7f18ff;
  (**(code **)(*param_2 + 0x18))();
  ppuStack_174 = (undefined **)0x8;
  pfStack_178 = this->field_7a0 + 2;
  piStack_17c = (int *)0x7f1911;
  (**(code **)(*param_2 + 0x18))();
  piStack_17c = (int *)0x4;
  piStack_180 = this->field_7b0;
  uStack_184 = 0x7f1923;
  (**(code **)(*param_2 + 0x18))();
  uStack_184 = 4;
  piStack_188 = this->field_7b0 + 1;
  uStack_18c = 0x7f1935;
  (**(code **)(*param_2 + 0x18))();
  piStack_190 = this->field_7b0 + 2;
  uStack_18c = 4;
  uStack_194 = 0x7f1947;
  (**(code **)(*param_2 + 0x18))();
  uStack_194 = 0xc;
  pfStack_198 = &this->field_7bc;
  piStack_19c = (int *)0x7f1959;
  (**(code **)(*param_2 + 0x18))();
  piStack_19c = (int *)0x10;
  piStack_1a0 = this->field_7c8 + 2;
  uStack_1a4 = 0x7f196b;
  (**(code **)(*param_2 + 0x18))();
  uStack_1a4 = 4;
  piStack_1a8 = this->field_7c8 + 6;
  uStack_1ac = 0x7f197d;
  (**(code **)(*param_2 + 0x18))();
  uStack_1ac = 8;
  piStack_1b0 = this->field_770 + 10;
  piStack_1b4 = (int *)0x7f198f;
  (**(code **)(*param_2 + 0x18))();
  piStack_1b4 = (int *)0x8;
  piStack_1b8 = this->field_7ec + 1;
  piStack_1bc = (int *)0x7f19a1;
  (**(code **)(*param_2 + 0x18))();
  iVar15 = 0;
  do {
    piStack_1c0 = (int *)(this->field_7f8 + iVar15);
    piStack_1bc = (int *)0x4;
    ppvStack_1c4 = (void **)0x7f19b7;
    (**(code **)(*param_2 + 0x18))();
    iVar15 = iVar15 + 4;
  } while (iVar15 < 0x20);
  piStack_1bc = (int *)0x4;
  piStack_1c0 = this->field_7c8 + 7;
  ppvStack_1c4 = (void **)0x7f19d1;
  (**(code **)(*param_2 + 0x18))();
  ppvStack_1c4 = &this->field_7e8;
  piStack_1c8 = param_2;
  iStack_1cc = 0x7f19de;
  Vector_ResizeCount();
  ppvStack_1c4 = (void **)0x8;
  piStack_1c8 = this->field_770 + 6;
  iStack_1cc = 0x7f19f3;
  (**(code **)(*param_2 + 0x18))();
  iStack_1cc = 8;
  piStack_1d0 = this->field_770 + 8;
  iStack_1d4 = 0x7f1a05;
  (**(code **)(*param_2 + 0x18))();
  iStack_1d4 = 8;
  piStack_1d8 = this->field_4f0 + 0x18;
  piStack_1dc = (int *)0x7f1a17;
  (**(code **)(*param_2 + 0x18))();
  piStack_1dc = DAT_01941a2c;
  auStack_1e4 = (undefined1  [4])param_2;
  ppvStack_1e8 = (void **)0x7f1a2b;
  pvVar5 = (void *)ClassFactory_CreateObject();
  ppvStack_1e8 = &this->field_8a0;
  uStack_1ec = param_2;
  this->field_558 = pvVar5;
  ppvStack_1f0 = (void **)0x7f1a3e;
  Vector_ResizeCount();
  ppvStack_1f0 = &this->field_8b0;
  piStack_1f4 = param_2;
  piStack_1f8 = (int *)0x7f1a4b;
  Vector_ResizeCount();
  piStack_1dc = (int *)0x4;
  piStack_1e0 = this->field_8c4 + 1;
  auStack_1e4 = (undefined1  [4])0x7f1a60;
  (**(code **)(*param_2 + 0x18))();
  ppvStack_1e8 = (void **)&this->field_8cc;
  auStack_1e4 = (undefined1  [4])0x4;
  uStack_1ec = (int *)0x7f1a72;
  (**(code **)(*param_2 + 0x18))();
  uStack_1ec = (int *)0x4;
  ppvStack_1f0 = (void **)this->field_8d0;
  piStack_1f4 = (int *)0x7f1a84;
  (**(code **)(*param_2 + 0x18))();
  piStack_1f4 = (int *)0x4;
  piStack_1f8 = this->field_8d0 + 1;
  uStack_1fc = 0x7f1a96;
  (**(code **)(*param_2 + 0x18))();
  uStack_1fc = 4;
  piStack_200 = &this->field_8f8;
  ppvStack_204 = (void **)0x7f1aa8;
  (**(code **)(*param_2 + 0x18))();
  ppvStack_204 = &this->field_8a8;
  piStack_208 = param_2;
  ppvStack_20c = (void **)0x7f1ab5;
  Vector_ResizeCount();
  ppvStack_20c = &this->field_8b8;
  piStack_210 = param_2;
  iStack_214 = 0x7f1ac2;
  Vector_ResizeCount();
  ppvStack_204 = (void **)0x4;
  piStack_208 = this->field_8d0 + 2;
  ppvStack_20c = (void **)0x7f1ad7;
  (**(code **)(*param_2 + 0x18))();
  ppvStack_20c = (void **)0x4;
  piStack_210 = this->field_8d0 + 3;
  iStack_214 = 0x7f1ae9;
  (**(code **)(*param_2 + 0x18))();
  iStack_214 = 4;
  piStack_218 = this->field_8e0;
  piStack_21c = (int *)0x7f1afb;
  (**(code **)(*param_2 + 0x18))();
  piStack_21c = (int *)0x4;
  piStack_220 = this->field_8e0 + 1;
  piStack_224 = (int *)0x7f1b0d;
  (**(code **)(*param_2 + 0x18))();
  piStack_224 = (int *)0x4;
  piStack_228 = this->field_8e8;
  ppiStack_22c = (int **)0x7f1b1f;
  (**(code **)(*param_2 + 0x18))();
  ppiStack_22c = (int **)0x4;
  piStack_230 = this->field_8e8 + 1;
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  uStack_24c = 0x7f1b67;
  (**(code **)(*param_2 + 0x18))();
  piStack_250 = this->field_904 + 1;
  uStack_24c = 4;
  uStack_254 = 0x7f1b79;
  (**(code **)(*param_2 + 0x18))();
  uStack_254 = 4;
  piStack_258 = this->field_904 + 2;
  iStack_25c = 0x7f1b8b;
  (**(code **)(*param_2 + 0x18))();
  iStack_25c = 4;
  piStack_260 = this->field_904 + 3;
  uStack_264 = 0x7f1b9d;
  (**(code **)(*param_2 + 0x18))();
  uStack_264 = 4;
  piStack_268 = this->field_904 + 4;
  uStack_26c = 0x7f1baf;
  (**(code **)(*param_2 + 0x18))();
  uStack_26c = 4;
  piStack_270 = this->field_904 + 5;
  ppiStack_274 = (int **)0x7f1bc1;
  (**(code **)(*param_2 + 0x18))();
  ppiStack_274 = (int **)0x4;
  piStack_278 = this->field_904 + 6;
  uStack_27c = 0x7f1bd3;
  (**(code **)(*param_2 + 0x18))();
  uStack_27c = 4;
  piStack_280 = this->field_904 + 7;
  uStack_284 = 0x7f1be5;
  (**(code **)(*param_2 + 0x18))();
  uStack_284 = 4;
  piStack_288 = this->field_904 + 8;
  uStack_28c = 0x7f1bf7;
  (**(code **)(*param_2 + 0x18))();
  uStack_28c = 4;
  pBStack_290 = (BipedModel *)(this->field_904 + 9);
  ppuStack_294 = (undefined **)0x7f1c09;
  (**(code **)(*param_2 + 0x18))();
  ppuStack_294 = (undefined **)0x4;
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  piVar6 = piStack_1d8;
  if (0x1efffff < (*piStack_1d8 & 0xfff00000U)) {
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
  }
  (**(code **)(*param_2 + 0x18))();
  (**(code **)(*param_2 + 0x18))();
  if (0xffffff < (*piVar6 & 0xfff00000U)) {
    Vector_ResizeCount();
  }
  if ((undefined *)(*piVar6 & 0xfff00000U) < &DAT_01600000) {
    this->field_97c = this->field_8cc;
    this->field_980 = this->field_900;
  }
  else {
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
  }
  if (0x23fffff < (*piVar6 & 0xfff00000U)) {
    (**(code **)(*param_2 + 0x18))();
  }
  if (0x27fffff < (*piVar6 & 0xfff00000U)) {
    Vector_ResizeCount();
  }
  if (0x12fffff < (*piVar6 & 0xfff00000U)) {
    (**(code **)(*param_2 + 0x18))();
  }
  if (0x17 < (uint)*piVar6 >> 0x14) {
    ppvVar1 = &this->field_820;
    if ((uint)*piVar6 >> 0x14 < 0x27) {
      if (this->field_824 != 0xb) {
        puVar12 = (undefined4 *)Mem_AllocWithTlsHeap();
        if (puVar12 == (undefined4 *)0x0) {
          std::exception::exception((exception *)&piStack_230,&PTR_s_bad_allocation_01102b5c,1);
          piStack_230 = (int *)std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&piStack_230,(ThrowInfo *)&DAT_01050758);
        }
        *puVar12 = 0;
        puVar12[1] = 0;
        puVar12[2] = *puVar12;
        puVar12[3] = puVar12[1];
        puVar12[4] = puVar12[2];
        puVar12[5] = puVar12[3];
        puVar12[6] = puVar12[4];
        puVar12[7] = puVar12[5];
        puVar12[8] = puVar12[6];
        puVar12[9] = puVar12[7];
        puVar12[10] = puVar12[8];
        puVar12[0xb] = puVar12[9];
        puVar12[0xc] = puVar12[10];
        puVar12[0xd] = puVar12[0xb];
        puVar12[0xe] = puVar12[0xc];
        puVar12[0xf] = puVar12[0xd];
        puVar12[0x10] = puVar12[0xe];
        puVar12[0x11] = puVar12[0xf];
        puVar12[0x12] = puVar12[0x10];
        puVar12[0x13] = puVar12[0x11];
        puVar12[0x14] = puVar12[0x12];
        puVar12[0x15] = puVar12[0x13];
        if (*ppvVar1 != (void *)0x0) {
          iVar15 = this->field_824;
          if (iVar15 < 0xc) goto joined_r0x007f1f9b;
          iVar15 = 0xb;
          do {
            pvVar5 = *ppvVar1;
            iVar8 = iVar15 * 8;
            iVar15 = iVar15 + -1;
            puVar12[iVar15 * 2] = *(undefined4 *)((int)pvVar5 + iVar8 + -8);
            puVar12[iVar15 * 2 + 1] = *(undefined4 *)((int)pvVar5 + iVar15 * 8 + 4);
joined_r0x007f1f9b:
          } while (iVar15 != 0);
          Mem_FreeOrRelease();
        }
        *ppvVar1 = puVar12;
        this->field_824 = 0xb;
      }
      (**(code **)(*param_2 + 0x18))();
    }
    else {
      Vec_Resize8Byte();
    }
    Archive_ReadIntVector();
    iVar15 = this->field_82c;
    iVar8 = 0;
    if (0 < iVar15) {
      do {
        Value_DecodeXorAndForward();
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar15);
    }
  }
  ppvVar1 = ppvStack_1e8;
  if (&UNK_01bfffff < (undefined *)((uint)*ppvStack_1e8 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))();
  }
  if (0x1cfffff < ((uint)*ppvVar1 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
  }
  if (0x35fffff < ((uint)*ppvVar1 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
  }
  if (0x20fffff < ((uint)*ppvVar1 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))();
  }
  if (((uint)*ppvVar1 & 0xfff00000) < 0x2f00000) {
    fVar2 = this->field_4d0[3];
    this->field_4d0[4] = this->field_4d0[0] * fVar2;
    this->field_4d0[5] = this->field_4d0[1] * fVar2;
    this->field_4d0[6] = this->field_4d0[2] * fVar2;
    this->field_4d0[7] = 0.0;
  }
  else {
    (**(code **)(*param_2 + 0x18))();
  }
  if (0x30fffff < ((uint)*ppvVar1 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
  }
  if (0x38fffff < ((uint)*ppvVar1 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
  }
  if (0x21fffff < ((uint)*ppvVar1 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))();
  }
  if (((uint)*ppvVar1 & 0xfff00000) < 0x3900000) {
    this->field_340[8] = this->field_340[0];
    this->field_340[9] = this->field_340[1];
    this->field_340[10] = this->field_340[2];
    this->field_340[0xc] = this->field_340[4];
    this->field_340[0xd] = this->field_340[5];
    this->field_340[0xe] = this->field_340[6];
    this->field_340[0xf] = this->field_340[7];
  }
  if (0x30fffff < ((uint)*ppvVar1 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
  }
  if (0x31fffff < ((uint)*ppvVar1 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))();
  }
  if (0x33fffff < ((uint)*ppvVar1 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
  }
  this->field_3e0[8] = this->field_3e0[0];
  this->field_3e0[9] = this->field_3e0[1];
  this->field_3e0[10] = this->field_3e0[2];
  this->field_3e0[0xc] = this->field_3e0[4];
  this->field_3e0[0xd] = this->field_3e0[5];
  this->field_3e0[0xe] = this->field_3e0[6];
  this->field_3e0[0xf] = this->field_3e0[7];
  (**(code **)(*param_2 + 0x18))();
  if (0x24fffff < ((uint)*ppvVar1 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))();
  }
  if ((0x25fffff < ((uint)*ppvVar1 & 0xfff00000)) &&
     (((**(code **)(*param_2 + 0x18))(), this->field_98c[1] != DAT_01277b08 ||
      (this->field_994 != DAT_01277b0c)))) {
    Resource_LoadAndPublish();
    Handle_AssignNodeRef();
  }
  if (0x2dfffff < ((uint)*ppvVar1 & 0xfff00000)) {
    iVar15 = 5;
    do {
      (**(code **)(*param_2 + 0x18))();
      Stream_ReadWString();
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
  }
  if (0x2ffffff < (*param_3 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))();
  }
  if (0x34fffff < (*param_3 & 0xfff00000)) {
    pvVar5 = (void *)ClassFactory_CreateObject();
    this->field_6a0 = pvVar5;
    pvVar5 = (void *)ClassFactory_CreateObject();
    this->field_6a4 = pvVar5;
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))();
    piStack_150 = (int *)((int)this->field_700 + 0x3f);
    uStack_154 = 0x7f2536;
    (**(code **)(*param_2 + 0x18))();
    uStack_154 = 4;
    piStack_158 = this->field_700 + 0x10;
    ppvStack_15c = (void **)0x7f2548;
    (**(code **)(*param_2 + 0x18))();
    goto LAB_007f2739;
  }
  pvVar5 = (void *)std::bad_alloc::ctor_dtor();
  if (*(int *)((int)pvVar5 + 0xc) != 1) {
    iVar15 = Mem_AllocWithTlsHeap();
    if (iVar15 == 0) {
      std::exception::exception((exception *)appuStack_28,&PTR_s_bad_allocation_01102b5c,1);
      appuStack_28[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(appuStack_28,(ThrowInfo *)&DAT_01050758);
    }
    if (*(int *)((int)pvVar5 + 8) != 0) {
      iVar8 = *(int *)((int)pvVar5 + 0xc);
      if (iVar8 < 2) {
        if (iVar8 != 0) goto LAB_007f25d3;
      }
      else {
        iVar8 = 1;
LAB_007f25d3:
        iVar14 = iVar8 * 0xc;
        do {
          iVar9 = *(int *)((int)pvVar5 + 8);
          iVar14 = iVar14 + -0xc;
          *(undefined8 *)(iVar15 + iVar14) = *(undefined8 *)(iVar9 + iVar14);
          iVar8 = iVar8 + -1;
          *(undefined4 *)((undefined8 *)(iVar15 + iVar14) + 1) = *(undefined4 *)(iVar9 + iVar14 + 8)
          ;
        } while (iVar8 != 0);
      }
      Mem_FreeOrRelease();
    }
    *(int *)((int)pvVar5 + 8) = iVar15;
    *(undefined4 *)((int)pvVar5 + 0xc) = 1;
  }
  Range_InitLinearStep();
  this->field_6a0 = pvVar5;
  pvVar5 = (void *)std::bad_alloc::ctor_dtor();
  if (*(int *)((int)pvVar5 + 0xc) != 1) {
    iVar15 = Mem_AllocWithTlsHeap();
    if (iVar15 == 0) {
      std::exception::exception((exception *)&ppuStack_18,&PTR_s_bad_allocation_01102b5c,1);
      ppuStack_18 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&ppuStack_18,(ThrowInfo *)&DAT_01050758);
    }
    if (*(int *)((int)pvVar5 + 8) != 0) {
      iVar8 = *(int *)((int)pvVar5 + 0xc);
      if (iVar8 < 2) {
        if (iVar8 != 0) goto LAB_007f26c8;
      }
      else {
        iVar8 = 1;
LAB_007f26c8:
        iVar14 = iVar8 * 0xc;
        do {
          iVar9 = *(int *)((int)pvVar5 + 8);
          iVar14 = iVar14 + -0xc;
          *(undefined8 *)(iVar15 + iVar14) = *(undefined8 *)(iVar9 + iVar14);
          iVar8 = iVar8 + -1;
          *(undefined4 *)((undefined8 *)(iVar15 + iVar14) + 1) = *(undefined4 *)(iVar9 + iVar14 + 8)
          ;
        } while (iVar8 != 0);
      }
      Mem_FreeOrRelease();
    }
    *(int *)((int)pvVar5 + 8) = iVar15;
    *(undefined4 *)((int)pvVar5 + 0xc) = 1;
  }
  Range_InitLinearStep();
  this->field_6a4 = pvVar5;
LAB_007f2739:
  if (0x39fffff < (*param_3 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))();
  }
  if (*puStack_100 == 3) {
    *puStack_a0 = 0x40700000;
    *puStack_90 = 0x3f333333;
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
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 007f2830  sr::BipedModel::ctor_dtor

void __thiscall sr::BipedModel::ctor_dtor(BipedModel *this)

{
  int iVar1;
  void *pvVar2;
  TestNode *pTVar3;
  uint uVar4;
  LONG LVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_32 [6];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  TestNode *local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e59e40;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_32 + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)&(this->base).base = vftable;
  iVar1 = this->field_870;
  iVar7 = 0;
  local_4 = 0x19;
  if (0 < iVar1) {
    do {
      uVar6 = *(uint *)((int)this->field_86c + iVar7 * 8 + 4) & 0xffff;
      local_14 = (TestNode *)(&g_HandleTable)[uVar6 * 2];
      local_10 = (&g_HandleTable_check)[uVar6 * 2];
      if ((local_10 == *(int *)((int)this->field_86c + iVar7 * 8 + 4)) &&
         (local_14 != (TestNode *)0x0)) {
        (**(code **)(*(int *)local_14 + 0x1c))(uVar4);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar1);
  }
  if (this->field_878 != 0) {
    pvVar2 = this->field_874;
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar2,8,*(int *)((int)pvVar2 + -4),(_func_void_void_ptr *)&LAB_007eb9b0);
      Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
    }
    this->field_874 = (void *)0x0;
    this->field_878 = 0;
  }
  if (this->field_5e4 != (int *)0x0) {
    (**(code **)(*(int *)this->field_5e4 + 0x10))();
  }
  if (this->field_5d4 != (int *)0x0) {
    (**(code **)(*(int *)this->field_5d4 + 0x10))();
  }
  if (this->field_5d8 != (int *)0x0) {
    (**(code **)(*(int *)this->field_5d8 + 0x10))();
  }
  if (this->field_558 != (int *)0x0) {
    (**(code **)(*(int *)this->field_558 + 0x10))();
  }
  if (this->field_6a0 != (int *)0x0) {
    (**(code **)(*(int *)this->field_6a0 + 0x10))();
  }
  if (this->field_6a4 != (int *)0x0) {
    (**(code **)(*(int *)this->field_6a4 + 0x10))();
  }
  uVar4 = this->field_768 & 0xffff;
  local_14 = (TestNode *)(&g_HandleTable)[uVar4 * 2];
  local_10 = (&g_HandleTable_check)[uVar4 * 2];
  if ((local_10 == this->field_768) && (local_14 != (TestNode *)0x0)) {
    (**(code **)(*(int *)local_14 + 0x1c))();
  }
  uVar4 = this->field_5c8 & 0xffff;
  local_14 = (TestNode *)(&g_HandleTable)[uVar4 * 2];
  local_10 = (&g_HandleTable_check)[uVar4 * 2];
  if ((local_10 == this->field_5c8) && (local_14 != (TestNode *)0x0)) {
    (**(code **)(*(int *)local_14 + 0x1c))();
  }
  local_4._0_1_ = 0x18;
  _eh_vector_destructor_iterator_(this->field_9b0,4,5,StrBuf_Release);
  uVar4 = this->field_998 & 0xffff;
  pTVar3 = (TestNode *)(&g_HandleTable)[uVar4 * 2];
  local_10 = (&g_HandleTable_check)[uVar4 * 2];
  local_4 = CONCAT31(local_4._1_3_,0x17);
  local_14 = pTVar3;
  if (((local_10 == this->field_998) && (pTVar3 != (TestNode *)0x0)) &&
     (LVar5 = InterlockedDecrement((LONG *)(pTVar3 + 1)), LVar5 == 0)) {
    ::TestNode::vf07(pTVar3);
  }
  if (this->field_988 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_988,DAT_011e86d8);
  }
  if (this->field_8c0 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_8c0,DAT_011e86d8);
  }
  if (this->field_8b8 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_8b8,DAT_011e86d8);
  }
  if (this->field_8b0 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_8b0,DAT_011e86d8);
  }
  if (this->field_8a8 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_8a8,DAT_011e86d8);
  }
  if (this->field_8a0 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_8a0,DAT_011e86d8);
  }
  pvVar2 = this->field_874;
  local_4 = CONCAT31(local_4._1_3_,0x10);
  if (pvVar2 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar2,8,*(int *)((int)pvVar2 + -4),(_func_void_void_ptr *)&LAB_007eb9b0);
    Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
  }
  if (this->field_86c != (void *)0x0) {
    Mem_FreeOrRelease(this->field_86c,DAT_011e86d8);
  }
  if (this->field_864 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_864,DAT_011e86d8);
  }
  if (this->field_85c != (void *)0x0) {
    Mem_FreeOrRelease(this->field_85c,DAT_011e86d8);
  }
  if (this->field_854 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_854,DAT_011e86d8);
  }
  if (this->field_84c != (void *)0x0) {
    Mem_FreeOrRelease(this->field_84c,DAT_011e86d8);
  }
  local_4._0_1_ = 10;
  Tree_EraseRange(auStack_2c,*(undefined4 *)this->field_840,this->field_840);
  Mem_FreeOrRelease(this->field_840,DAT_011e86d8);
  this->field_840 = (void *)0x0;
  this->field_844 = (void *)0x0;
  local_4._0_1_ = 9;
  Tree_EraseRange(auStack_28,*(undefined4 *)this->field_834,this->field_834);
  Mem_FreeOrRelease(this->field_834,DAT_011e86d8);
  this->field_834 = (void *)0x0;
  this->field_838 = (void *)0x0;
  pvVar2 = this->field_828;
  local_4 = CONCAT31(local_4._1_3_,8);
  if (pvVar2 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar2,4,*(int *)((int)pvVar2 + -4),Obj_ClearPoisonAAAA_004eaa00);
    Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
  }
  if (this->field_820 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_820,DAT_011e86d8);
  }
  if (this->field_810 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_810,DAT_011e86d8);
  }
  if (this->field_7f8 != 0) {
    Mem_FreeOrRelease(this->field_7f8,DAT_011e86d8);
  }
  if (this->field_7e8 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_7e8,DAT_011e86d8);
  }
  local_4._0_1_ = 3;
  Tree_EraseNode(auStack_24,*(undefined4 *)this->field_758,this->field_758);
  Mem_FreeOrRelease(this->field_758,DAT_011e86d8);
  this->field_758 = (void *)0x0;
  this->field_75c = (void *)0x0;
  local_4._0_1_ = 2;
  Tree_EraseRange2(auStack_20,*(undefined4 *)this->field_654,this->field_654);
  Mem_FreeOrRelease(this->field_654,DAT_011e86d8);
  this->field_654 = (void *)0x0;
  this->field_658 = (void *)0x0;
  local_4._0_1_ = 1;
  Tree_EraseRange2(auStack_1c,*(undefined4 *)this->field_620,this->field_620);
  Mem_FreeOrRelease(this->field_620,DAT_011e86d8);
  this->field_620 = (void *)0x0;
  this->field_624 = (void *)0x0;
  local_4 = (uint)local_4._1_3_ << 8;
  Tree_EraseRange2(auStack_18,*(undefined4 *)this->field_614,this->field_614);
  Mem_FreeOrRelease(this->field_614,DAT_011e86d8);
  this->field_614 = (void *)0x0;
  this->field_618 = (void *)0x0;
  local_4 = 0xffffffff;
  ObjectModel::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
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



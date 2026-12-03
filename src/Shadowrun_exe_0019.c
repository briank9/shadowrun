// Ghidra decompile of Shadowrun.exe - chunk 19

// 005e1de0  gaia::AIMap_PositionInfo::ctor_dtor

undefined4 __thiscall
gaia::AIMap_PositionInfo::ctor_dtor
          (AIMap_PositionInfo *this,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  undefined1 local_1fc [4];
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined1 local_1e4 [20];
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  undefined **local_1ac;
  undefined4 local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  undefined4 local_194;
  undefined2 local_190;
  undefined **local_188;
  undefined4 local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  undefined4 local_170;
  undefined2 local_16c;
  undefined **local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined2 local_148;
  undefined **local_140;
  undefined4 local_13c;
  float local_138;
  float local_134;
  float local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined2 local_124;
  undefined1 local_11c [20];
  float local_108;
  float local_104;
  float local_100;
  undefined **local_fc;
  undefined4 local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined2 local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined1 local_b8 [20];
  float local_a4;
  float local_a0;
  float local_9c;
  undefined1 local_98 [32];
  undefined1 local_78 [12];
  undefined1 local_6c [32];
  undefined1 local_4c [32];
  undefined1 local_2c [32];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f262;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CopyFrom_8Dwords(param_2);
  CopyFrom_8Dwords(param_3);
  Slot_TryClaimCell(param_2,local_b8,1,1);
  Slot_TryClaimCell(param_3,local_11c,1,1);
  local_1f8 = 0;
  local_1f4 = 0;
  local_1f0 = 0;
  local_1ec = 0;
  local_1e8 = 0;
  fVar2 = local_108 - local_a4;
  fVar3 = local_104 - local_a0;
  fVar4 = local_100 - local_9c;
  local_1b8 = fVar2 * 0.25 + local_a4;
  local_1b4 = fVar3 * 0.25 + local_a0;
  local_214 = local_a4;
  local_1b0 = fVar4 * 0.25 + local_9c;
  local_220 = fVar2 * 0.75 + local_a4;
  local_210 = local_a0;
  local_21c = fVar3 * 0.75 + local_a0;
  local_4 = 0;
  local_20c = local_9c;
  local_218 = fVar4 * 0.75 + local_9c;
  local_208 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4);
  if (0.0001 <= local_208) {
    local_204 = *(float *)(this + 0xc) * 0.6;
    local_1bc = local_204 / local_208;
    local_1c4 = fVar2 * local_1bc;
    local_1c0 = fVar3 * local_1bc;
    local_1bc = fVar4 * local_1bc;
    local_200 = local_204;
    Class_SetHandle(0xfe);
    local_1ac = vftable;
    Class_SetHandle(0xff);
    local_1a4 = local_1b8;
    local_1a0 = local_1b4;
    local_19c = local_1b0;
    fVar2 = local_208 / 3.0;
    local_194 = 100;
    local_1a8 = 0;
    local_190 = 0;
    local_4._0_1_ = 1;
    local_198 = fVar2;
    Class_SetHandle(0xfe);
    local_188 = vftable;
    Class_SetHandle(0xff);
    local_180 = local_220;
    local_17c = local_21c;
    local_178 = local_218;
    local_170 = 100;
    local_184 = 0;
    local_16c = 0;
    local_4._0_1_ = 2;
    local_174 = fVar2;
    Class_SetHandle(0xfe);
    local_164 = vftable;
    Class_SetHandle(0xff);
    local_15c = *(undefined4 *)(param_2 + 0x14);
    local_158 = *(undefined4 *)(param_2 + 0x18);
    local_154 = *(undefined4 *)(param_2 + 0x1c);
    local_150 = 0x3e99999a;
    local_14c = 100;
    local_160 = 0;
    local_148 = 0;
    local_4._0_1_ = 3;
    if (param_4 != 0) {
      iVar7 = *(int *)(param_4 + 4);
      iVar1 = *(int *)(param_4 + 8);
      if (iVar7 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = (iVar1 - iVar7) / 0x24;
      }
      Vector_Reserve36(iVar6);
      for (; iVar7 != iVar1; iVar7 = iVar7 + 0x24) {
        cVar5 = Geom_SphereOverlapTest(&local_164);
        if ((cVar5 == '\0') &&
           ((cVar5 = Geom_SphereOverlapTest(&local_1ac), cVar5 != '\0' ||
            (cVar5 = Geom_SphereOverlapTest(&local_188), cVar5 != '\0')))) {
          Vec_PushBack0x24(iVar7);
        }
      }
    }
    Class_SetHandle(0xfe);
    fVar2 = local_104 + 1.0;
    local_220 = local_108;
    local_218 = local_100;
    local_140 = vftable;
    Class_SetHandle(0xff);
    local_138 = local_220;
    local_130 = local_218;
    local_12c = 0x3ecccccd;
    local_128 = 100;
    local_13c = 0;
    local_124 = 0;
    local_4 = CONCAT31(local_4._1_3_,4);
    local_134 = fVar2;
    CopyFrom_8Dwords(local_b8);
    CopyFrom_8Dwords(local_b8);
    if (local_200 < *(float *)(this + 0xc) + local_208) {
      do {
        cVar5 = Cmp_EqualKey4(&DAT_010f4004);
        if (cVar5 == '\0') break;
        local_214 = local_214 + local_1c4;
        local_210 = local_1c0 + local_210;
        local_20c = local_1bc + local_20c;
        local_204 = local_204 + local_200;
        Bounds_ResetMinMax();
        Grid_QueryPointTile(&local_214,local_6c,0);
        cVar5 = Cmp_EqualKey4(local_2c);
        if (cVar5 != '\0') {
          CopyFrom_8Dwords(local_6c);
          local_d8 = local_214 - local_1d0;
          local_d4 = local_210 - local_1cc;
          local_d0 = local_20c - local_1c8;
          local_224 = 0;
          Vec3_ToYawPitch(&local_d8);
          Angle_ToOctant(local_78,&local_224);
          Bounds_ResetMinMax();
          cVar5 = Layout_TryPlaceItem(local_1e4,local_98,0,2);
          if (((cVar5 == '\0') &&
              (cVar5 = Layout_TryPlaceItem(local_1e4,local_98,0,1), cVar5 == '\0')) &&
             (cVar5 = Layout_TryPlaceItem(local_1e4,local_98,0,0), cVar5 == '\0'))
          goto LAB_005e2824;
          if ((local_224 != 0) && (cVar5 = Cmp_EqualKey4(param_3), cVar5 != '\0')) {
            Bounds_ResetMinMax();
            cVar5 = Layout_TryPlaceItem(local_1e4,local_4c,local_224,2);
            if ((cVar5 == '\0') &&
               ((cVar5 = Layout_TryPlaceItem(local_1e4,local_4c,local_224,1), cVar5 == '\0' &&
                (cVar5 = Layout_TryPlaceItem(local_1e4,local_4c,local_224,0), cVar5 == '\0'))))
            goto LAB_005e2824;
          }
          CopyFrom_8Dwords(local_98);
          Class_SetHandle(0xfe);
          fVar2 = local_1cc + 1.0;
          local_220 = local_1d0;
          local_218 = local_1c8;
          local_fc = vftable;
          Class_SetHandle(0xff);
          local_f4 = local_220;
          local_ec = local_218;
          local_e8 = 0x3ecccccd;
          local_e4 = 100;
          local_f8 = 0;
          local_e0 = 0;
          local_4._0_1_ = 5;
          local_f0 = fVar2;
          iVar7 = Scan_MaxFieldWithFilter(local_1fc,&local_fc,&local_140);
          if (0 < iVar7) {
            local_4 = CONCAT31(local_4._1_3_,4);
            ctor_dtor((AIMap_PositionInfo *)&local_fc);
            goto LAB_005e2824;
          }
          cVar5 = Key4_Equals(local_11c);
          local_4 = CONCAT31(local_4._1_3_,4);
          if (cVar5 != '\0') {
            ctor_dtor((AIMap_PositionInfo *)&local_fc);
            goto LAB_005e28c3;
          }
          ctor_dtor((AIMap_PositionInfo *)&local_fc);
        }
      } while (local_204 < *(float *)(this + 0xc) + local_208);
    }
    if (*(float *)(this + 0xc) <=
        (local_108 - local_1d0) * (local_108 - local_1d0) +
        (local_104 - local_1cc) * (local_104 - local_1cc) +
        (local_100 - local_1c8) * (local_100 - local_1c8)) {
LAB_005e2824:
      local_4._0_1_ = 3;
      ctor_dtor((AIMap_PositionInfo *)&local_140);
      local_4._0_1_ = 2;
      ctor_dtor((AIMap_PositionInfo *)&local_164);
      local_4._0_1_ = 1;
      ctor_dtor((AIMap_PositionInfo *)&local_188);
      local_4 = (uint)local_4._1_3_ << 8;
      ctor_dtor((AIMap_PositionInfo *)&local_1ac);
      local_4 = 0xffffffff;
      Vec_DestroyElements();
      ExceptionList = local_c;
      return 0;
    }
LAB_005e28c3:
    local_4._0_1_ = 3;
    ctor_dtor((AIMap_PositionInfo *)&local_140);
    local_4._0_1_ = 2;
    ctor_dtor((AIMap_PositionInfo *)&local_164);
    local_4._0_1_ = 1;
    ctor_dtor((AIMap_PositionInfo *)&local_188);
    local_4 = (uint)local_4._1_3_ << 8;
    ctor_dtor((AIMap_PositionInfo *)&local_1ac);
  }
  local_4 = 0xffffffff;
  Vec_DestroyElements();
  ExceptionList = local_c;
  return 1;
}



// 005e2930  AI_CanReachPosition

/* AI name (med): distance and height thresholds, AI map position check */

uint AI_CanReachPosition(int param_1,int param_2,float *param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint in_EAX;
  uint uVar4;
  float local_80;
  undefined1 local_7c [4];
  float local_78;
  float local_74;
  float local_70;
  undefined1 local_6c [12];
  undefined1 local_60 [4];
  int local_5c;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [32];
  undefined1 local_20 [32];
  
  fVar1 = *(float *)(param_2 + 0x14) - *(float *)(param_1 + 0x14);
  fVar2 = *(float *)(param_2 + 0x18) - *(float *)(param_1 + 0x18);
  fVar3 = *(float *)(param_2 + 0x1c) - *(float *)(param_1 + 0x1c);
  local_80 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
  if ((local_80 < *param_3 * *param_3) &&
     (ABS(*(float *)(param_1 + 0x18) - *(float *)(param_2 + 0x18)) < 2.0)) {
LAB_005e2cda:
    return in_EAX & 0xffffff00;
  }
  CopyFrom_8Dwords(param_1);
  CopyFrom_8Dwords(param_1);
  Search_BestCandidateRank(local_40,local_40,1,1);
  if (local_80 <= param_3[1] * param_3[1]) {
    Search_BestCandidateRank(local_20,local_20,1,0);
  }
  else {
    local_78 = *(float *)(param_2 + 0x14) - *(float *)(param_1 + 0x14);
    local_74 = *(float *)(param_2 + 0x18) - *(float *)(param_1 + 0x18);
    local_70 = *(float *)(param_2 + 0x1c) - *(float *)(param_1 + 0x1c);
    in_EAX = CopyFrom_8Dwords(param_1);
    if (param_3[1] * param_3[1] < local_78 * local_78 + local_74 * local_74 + local_70 * local_70) {
      do {
        if ((ABS(local_78) <= *param_3 * 0.5) && (ABS(local_70) <= *param_3 * 0.5)) break;
        if (local_5c == -1) goto LAB_005e2cda;
        local_80 = 0.0;
        Vec3_ToYawPitch(&local_78);
        Angle_ToOctant(local_6c,0);
        in_EAX = Probe_AnyModeSucceeds(local_60,local_60,local_80);
        if ((char)in_EAX == '\0') {
          in_EAX = CopyFrom_8Dwords(&DAT_010f4004);
        }
        else {
          local_78 = *(float *)(param_2 + 0x14) - local_4c;
          local_74 = *(float *)(param_2 + 0x18) - local_48;
          local_70 = *(float *)(param_2 + 0x1c) - local_44;
        }
      } while (param_3[1] * param_3[1] <
               local_78 * local_78 + local_74 * local_74 + local_70 * local_70);
    }
    if ((local_5c == -1) || (in_EAX = gaia::AIMap_PositionInfo::ctor_dtor(), (char)in_EAX == '\0'))
    goto LAB_005e2cda;
  }
  uVar4 = Physics_ComputeContactTime(local_20,param_2,param_3,param_4,local_7c,&local_80,0);
  return uVar4;
}



// 005e2d30  Physics_SweepSegment

/* AI guess (low): Physics_SweepSegment - float geometry sweep with ABS and helpers
   AI name (med): Float geometry sweep, falls back to box sweep */

undefined4
Physics_SweepSegment
          (int param_1,int param_2,float *param_3,float *param_4,undefined4 param_5,
          undefined4 param_6,float *param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  undefined4 uVar6;
  double dVar7;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined8 local_e0;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined1 local_cc [4];
  int local_c8;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined1 local_ac [16];
  undefined4 local_9c;
  undefined1 local_8c [4];
  int local_88;
  float local_78;
  float local_74;
  float local_70;
  undefined1 local_6c [20];
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_4c [12];
  undefined1 local_40 [20];
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [32];
  
  fVar1 = *(float *)(param_1 + 0x1c);
  fVar3 = *(float *)(param_2 + 0x14) - *(float *)(param_1 + 0x14);
  fVar4 = *(float *)(param_2 + 0x18) - *(float *)(param_1 + 0x18);
  fVar2 = *(float *)(param_2 + 0x1c);
  *param_7 = *(float *)(param_1 + 0x14);
  param_7[1] = *(float *)(param_1 + 0x18);
  param_7[2] = *(float *)(param_1 + 0x1c);
  fVar2 = fVar2 - fVar1;
  *param_8 = *(float *)(param_2 + 0x14);
  param_8[1] = *(float *)(param_2 + 0x18);
  param_8[2] = *(float *)(param_2 + 0x1c);
  fVar1 = fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2;
  if ((*param_3 * *param_3 <= fVar1) ||
     (2.0 <= ABS(*(float *)(param_1 + 0x18) - *(float *)(param_2 + 0x18)))) {
    local_d4 = *(float *)(param_2 + 0x18) - *(float *)(param_1 + 0x18);
    local_e4 = ((*param_4 - local_d4) / *param_4) * param_3[1];
    local_e4 = local_e4 * local_e4;
    if (fVar1 <= local_e4) {
      uVar6 = Hit_CheckBoxSweep(param_1,param_2,param_3,param_4,param_5,param_6);
      return uVar6;
    }
    Bounds_ResetMinMax();
    Bounds_ResetMinMax();
    if (local_d4 <= 0.0) {
      CopyFrom_8Dwords(param_1);
      param_1 = param_2;
    }
    else {
      CopyFrom_8Dwords(param_2);
    }
    CopyFrom_8Dwords(param_1);
    local_f0 = local_58 - local_2c;
    local_ec = local_54 - local_28;
    local_e8 = local_50 - local_24;
    CopyFrom_8Dwords(local_40);
    Bounds_ResetMinMax();
    local_e0 = (double)local_e4;
    if (local_e0 < (double)(local_f0 * local_f0 + local_ec * local_ec + local_e8 * local_e8)) {
      while ((*param_3 * 0.5 < ABS(local_f0) || (*param_3 * 0.5 < ABS(local_e8)))) {
        local_d0 = 0;
        Vec3_ToYawPitch(&local_f0);
        Angle_ToOctant(local_4c,0);
        cVar5 = Probe_AnyModeSucceeds(local_cc,local_ac,local_d0);
        if ((cVar5 == '\0') ||
           (((cVar5 = Ai_CheckFlagsForTarget(local_9c,0xff3,&DAT_01279ea0), cVar5 == '\0' &&
             (cVar5 = Ai_CheckFlagsForTarget(local_9c,0xff0,&DAT_01279ea0), cVar5 == '\0')) ||
            (cVar5 = gaia::AIMap_PositionInfo::ctor_dtor(), cVar5 == '\0')))) break;
        CopyFrom_8Dwords(local_ac);
        local_f0 = local_58 - local_b8;
        local_ec = local_54 - local_b4;
        local_e8 = local_50 - local_b0;
        if ((double)(local_f0 * local_f0 + local_ec * local_ec + local_e8 * local_e8) <= local_e0)
        break;
      }
    }
    local_f0 = local_b8 - local_58;
    local_ec = local_b4 - local_54;
    local_e8 = local_b0 - local_50;
    local_d8 = local_e8;
    local_e0._0_4_ = local_f0;
    local_e0._4_4_ = local_ec;
    CopyFrom_8Dwords(local_6c);
    CopyFrom_8Dwords(local_6c);
    dVar7 = (double)local_e4;
    fVar1 = (float)local_e0 * (float)local_e0;
    fVar2 = local_e0._4_4_ * local_e0._4_4_;
    local_e0 = dVar7;
    if (dVar7 < (double)(fVar1 + fVar2 + local_d8 * local_d8)) {
      while ((*param_3 * 0.5 < ABS(local_f0) || (*param_3 * 0.5 < ABS(local_e8)))) {
        local_e4 = 0.0;
        Vec3_ToYawPitch(&local_f0);
        Angle_ToOctant(local_4c,0);
        cVar5 = Probe_AnyModeSucceeds(local_8c,local_ac,local_e4);
        if (((cVar5 == '\0') ||
            ((cVar5 = Ai_CheckFlagsForTarget(local_9c,0xff3,&DAT_01279ea0), cVar5 == '\0' &&
             (cVar5 = Ai_CheckFlagsForTarget(local_9c,0xff0,&DAT_01279ea0), cVar5 == '\0')))) ||
           (cVar5 = gaia::AIMap_PositionInfo::ctor_dtor(), cVar5 == '\0')) break;
        CopyFrom_8Dwords(local_ac);
        CopyFrom_8Dwords(local_20);
        local_f0 = local_b8 - local_78;
        local_ec = local_b4 - local_74;
        local_e8 = local_b0 - local_70;
        if ((double)(local_f0 * local_f0 + local_ec * local_ec + local_e8 * local_e8) <= local_e0)
        break;
      }
    }
    if ((((local_c8 != -1) && (cVar5 = gaia::AIMap_PositionInfo::ctor_dtor(), cVar5 != '\0')) &&
        (local_88 != -1)) && (cVar5 = gaia::AIMap_PositionInfo::ctor_dtor(), cVar5 != '\0')) {
      if (local_d4 <= 0.0) {
        cVar5 = Hit_CheckBoxSweep(local_cc,local_8c,param_3,param_4,param_5,param_6);
        if (cVar5 != '\0') {
          *param_7 = local_b8;
          param_7[1] = local_b4;
          param_7[2] = local_b0;
          *param_8 = local_78;
          param_8[1] = local_74;
          param_8[2] = local_70;
          return 1;
        }
      }
      else {
        cVar5 = Hit_CheckBoxSweep(local_8c,local_cc,param_3,param_4,param_5,param_6);
        if (cVar5 != '\0') {
          *param_7 = local_78;
          param_7[1] = local_74;
          param_7[2] = local_70;
          *param_8 = local_b8;
          param_8[1] = local_b4;
          param_8[2] = local_b0;
          return 1;
        }
      }
    }
  }
  return 0;
}



// 005e36f0  Ai_UpdateSteeringVector

/* AI guess (low): Ai_UpdateSteeringVector - vector math with speed and distance terms
   AI name (med): Vector math with speed and distance terms */

uint Ai_UpdateSteeringVector
               (float *param_1,undefined4 *param_2,int param_3,float param_4,float *param_5)

{
  float fVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int *in_ECX;
  undefined4 *puVar9;
  undefined4 *puVar8;
  float fVar10;
  float fVar11;
  float local_90;
  float local_8c;
  float local_88;
  undefined8 local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined1 local_60 [4];
  float *local_5c;
  undefined4 local_50;
  undefined1 local_40 [4];
  float *local_3c;
  float local_28;
  undefined1 local_20 [32];
  
  local_64 = *(float *)(param_3 + 0x1c);
  local_6c = *(float *)(param_3 + 0x14);
  local_90 = (float)param_2[5];
  local_88 = (float)param_2[7];
  iVar3 = in_ECX[1];
  fVar1 = (float)param_2[6] - *(float *)(param_3 + 0x18);
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  uVar4 = iVar3 * 0x5c;
  if (*(float *)(uVar4 + 0x40 + **(int **)(DAT_01279d80 + 0x3c0)) <= fVar1) {
    uVar4 = Bounds_ResetMinMax();
    local_6c = local_6c - local_90;
    local_64 = local_64 - local_88;
    fVar11 = SQRT(local_6c * local_6c + 0.0 + local_64 * local_64);
    local_84 = (double)(CONCAT44(local_84._4_4_,fVar11 - 0.0) & 0xffffffff7fffffff);
    if (0.0001 < (float)local_84) {
      iVar3 = in_ECX[1];
      if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
        iVar3 = 1;
      }
      else {
        iVar3 = 0;
      }
      fVar10 = *param_1;
      fVar11 = *(float *)(iVar3 * 0x5c + 0x74 + **(int **)(DAT_01279d80 + 0x3c0)) / fVar11;
      local_6c = fVar11 * local_6c;
      local_68 = fVar11 * 0.0;
      local_64 = local_64 * fVar11;
      iVar3 = 0;
      local_84 = (double)CONCAT44(local_84._4_4_,SQRT((fVar1 * 2.0) / DAT_010f41b0));
      if (((fVar10 == 1.4013e-45) || (fVar10 == 5.60519e-45)) || (fVar10 == 4.2039e-45)) {
        iVar5 = 1;
      }
      else {
        iVar5 = 0;
      }
      pfVar6 = (float *)(iVar5 * 0x5c);
      fVar1 = *(float *)((int)pfVar6 + **(int **)(DAT_01279d80 + 0x3c0) + 0x6c);
      if (param_5 != (float *)0x0) {
        if (param_5[1] != 0.0) {
          Mem_FreeOrRelease(*param_5,DAT_011e86d8);
          *param_5 = 0.0;
          param_5[1] = 0.0;
        }
        fVar11 = (float)((int)((float)local_84 / fVar1) + 2);
        if (fVar11 != param_5[1]) {
          if ((int)fVar11 < 1) {
            Mem_FreeOrRelease(*param_5,DAT_011e86d8);
            *param_5 = 0.0;
          }
          else {
            local_7c = (float)std::bad_alloc::ctor_dtor
                                        (-(uint)((int)((ulonglong)(uint)fVar11 * 0xc >> 0x20) != 0)
                                         | (uint)((ulonglong)(uint)fVar11 * 0xc),&DAT_011e86e0);
            if (*param_5 != 0.0) {
              fVar10 = param_5[1];
              if ((int)fVar11 < (int)param_5[1]) {
                fVar10 = fVar11;
              }
              if (fVar10 != 0.0) {
                puVar8 = (undefined4 *)((int)local_7c + 8 + (int)fVar10 * 0xc);
                do {
                  puVar9 = puVar8 + -3;
                  puVar7 = (undefined4 *)((int)puVar9 + (int)*param_5 + (-8 - (int)local_7c));
                  fVar10 = (float)((int)fVar10 - 1);
                  puVar8[-5] = *puVar7;
                  puVar8[-4] = puVar7[1];
                  *puVar9 = puVar7[2];
                  puVar8 = puVar9;
                } while (fVar10 != 0.0);
              }
              Mem_FreeOrRelease(*param_5,DAT_011e86d8);
            }
            *param_5 = local_7c;
          }
          param_5[1] = fVar11;
        }
        pfVar6 = (float *)*param_5;
        *pfVar6 = param_1[5];
        pfVar6[1] = param_1[6];
        iVar3 = 2;
        pfVar6[2] = param_1[7];
        fVar11 = *param_5;
        *(undefined4 *)((int)fVar11 + 0xc) = param_2[5];
        *(undefined4 *)((int)fVar11 + 0x10) = param_2[6];
        *(undefined4 *)((int)fVar11 + 0x14) = param_2[7];
        pfVar6 = (float *)((int)*param_5 + -0xc + (int)param_5[1] * 0xc);
        *pfVar6 = *(float *)(param_3 + 0x14);
        pfVar6[1] = *(float *)(param_3 + 0x18);
        pfVar6[2] = *(float *)(param_3 + 0x1c);
      }
      local_78 = (float)param_2[5];
      local_74 = (float)param_2[6];
      local_70 = (float)param_2[7];
      local_84 = (double)(float)local_84 - (double)fVar1;
      if (0.0 < local_84) {
        iVar3 = iVar3 * 0xc;
        local_7c = 0.0;
        do {
          local_7c = local_7c + fVar1;
          local_90 = (float)param_2[5] + local_6c * local_7c;
          local_88 = (float)param_2[7] + local_64 * local_7c;
          local_8c = (local_7c * local_68 + (float)param_2[6]) -
                     DAT_010f41b0 * local_7c * local_7c * 0.5;
          if (param_4 < (float)param_2[6] - local_8c) goto LAB_005e3e82;
          Event_DispatchIfListening(&local_90,local_40,*param_2);
          pfVar6 = local_3c;
          if (((local_3c == (float *)0xffffffff) || (local_3c != (float *)*in_ECX)) ||
             (pfVar6 = (float *)Cull_TestCandidateScore(local_40), (char)pfVar6 == '\0'))
          goto LAB_005e3e82;
          iVar5 = in_ECX[1];
          if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
            iVar5 = 1;
          }
          else {
            iVar5 = 0;
          }
          pfVar6 = (float *)(iVar5 * 0x5c);
          if (local_74 <
              local_28 - *(float *)((int)pfVar6 + **(int **)(DAT_01279d80 + 0x3c0) + 0x40))
          goto LAB_005e3e82;
          pfVar6 = param_1;
          if (1.0 < param_1[6] - local_8c) {
            Bounds_ResetMinMax();
            pfVar6 = (float *)Grid_TryNeighborCell(local_40,local_60,8,2);
            if ((((char)pfVar6 == '\0') ||
                (pfVar6 = (float *)Cull_TestCandidateScore(local_60), (char)pfVar6 == '\0')) ||
               (pfVar6 = (float *)Ai_CheckFlagsForTarget(local_50,0xff3,&DAT_01279e9c),
               (char)pfVar6 != '\0')) goto LAB_005e3e82;
          }
          if ((float)in_ECX[2] * 0.5 < local_74 - local_8c) {
            do {
              Bounds_ResetMinMax();
              Event_DispatchIfListening(&local_78,local_60,*param_2);
              pfVar6 = local_5c;
              if ((((local_5c == (float *)0xffffffff) || (local_5c != (float *)*in_ECX)) ||
                  (pfVar6 = (float *)Cull_TestCandidateScore(local_60), (char)pfVar6 == '\0')) ||
                 (pfVar6 = (float *)Ai_CheckFlagsForTarget(local_50,0xff3,&DAT_01279e9c),
                 (char)pfVar6 != '\0')) goto LAB_005e3e82;
              local_74 = local_74 - (float)in_ECX[2] * 0.5;
            } while ((float)in_ECX[2] * 0.5 < local_74 - local_8c);
          }
          local_78 = local_90;
          local_70 = local_88;
          if (param_5 != (float *)0x0) {
            pfVar6 = (float *)((int)*param_5 + iVar3);
            *pfVar6 = local_90;
            pfVar6[1] = local_8c;
            iVar3 = iVar3 + 0xc;
            pfVar6[2] = local_88;
          }
          local_74 = local_8c;
        } while ((double)local_7c < local_84);
      }
      if (local_3c != (float *)0xffffffff) {
        Bounds_ResetMinMax();
        Slot_TryClaimCell(local_40,local_20,1,1);
        cVar2 = Wrap_AiCheckFlagsForTarget(local_20,0xff3,&DAT_01279e9c);
        if ((cVar2 == '\0') || (cVar2 = gaia::AIMap_PositionInfo::ctor_dtor(), cVar2 == '\0')) {
          return 0;
        }
        return 1;
      }
LAB_005e3e82:
      return (uint)pfVar6 & 0xffffff00;
    }
  }
  return uVar4 & 0xffffff00;
}



// 005e3f10  AI_StepAlongPath

/* AI guess (low): AI_StepAlongPath - Steps position along path with collision retries
   AI name (med): Steps position along path with collision retries */

undefined4
AI_StepAlongPath(int param_1,int *param_2,float *param_3,undefined4 param_4,float *param_5,
                float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  AIMap_PositionInfo *in_ECX;
  int iVar6;
  float local_38;
  float local_34;
  float local_30;
  undefined1 local_2c [12];
  undefined1 local_20 [4];
  int local_1c;
  float local_c;
  float local_8;
  float local_4;
  
  iVar6 = *param_2;
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  if ((*(ushort *)
        (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
        (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar6 * 8) + 0x20 +
                            param_2[1] * 0x40) + param_2[2] * 2) * 0x1c2 + param_2[4] +
        param_2[3] * 0x1c) * 2) & 0xfff) != 0xff1) {
    fVar1 = *(float *)(param_1 + 0x1c);
    fVar3 = (float)param_2[5] - *(float *)(param_1 + 0x14);
    fVar4 = (float)param_2[6] - *(float *)(param_1 + 0x18);
    fVar2 = (float)param_2[7];
    *param_5 = *(float *)(param_1 + 0x14);
    param_5[1] = *(float *)(param_1 + 0x18);
    fVar2 = fVar2 - fVar1;
    param_5[2] = *(float *)(param_1 + 0x1c);
    *param_6 = (float)param_2[5];
    param_6[1] = (float)param_2[6];
    param_6[2] = (float)param_2[7];
    fVar1 = fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2;
    cVar5 = Collide_SphereSweepTest(param_1,param_2,param_3,param_4);
    if (cVar5 != '\0') {
      return 1;
    }
    if ((*param_3 * *param_3 <= fVar1) && (param_3[1] * param_3[1] < fVar1)) {
      local_38 = (float)param_2[5] - *(float *)(param_1 + 0x14);
      local_34 = (float)param_2[6] - *(float *)(param_1 + 0x18);
      local_30 = (float)param_2[7] - *(float *)(param_1 + 0x1c);
      CopyFrom_8Dwords(param_1);
      if (param_3[1] * param_3[1] < local_38 * local_38 + local_34 * local_34 + local_30 * local_30)
      {
        do {
          if ((ABS(local_38) <= *param_3 * 0.5) && (ABS(local_30) <= *param_3 * 0.5)) break;
          if (local_1c == -1) goto LAB_005e4349;
          Vec3_ToYawPitch(&local_38);
          Angle_ToOctant(local_2c,0);
          cVar5 = Probe_AnyModeSucceeds(local_20,local_20,0);
          if (cVar5 == '\0') {
            CopyFrom_8Dwords(&DAT_010f4004);
          }
          else {
            local_38 = (float)param_2[5] - local_c;
            local_34 = (float)param_2[6] - local_8;
            local_30 = (float)param_2[7] - local_4;
          }
        } while (param_3[1] * param_3[1] <
                 local_38 * local_38 + local_34 * local_34 + local_30 * local_30);
      }
      if (((local_1c != -1) &&
          (cVar5 = Collide_SphereSweepTest(local_20,param_2,param_3,param_4), cVar5 != '\0')) &&
         (cVar5 = gaia::AIMap_PositionInfo::ctor_dtor(in_ECX,param_1,local_20,0), cVar5 != '\0')) {
        *param_5 = local_c;
        param_5[1] = local_8;
        param_5[2] = local_4;
        return 1;
      }
LAB_005e4349:
      local_38 = *(float *)(param_1 + 0x14) - (float)param_2[5];
      local_34 = *(float *)(param_1 + 0x18) - (float)param_2[6];
      local_30 = *(float *)(param_1 + 0x1c) - (float)param_2[7];
      if (param_3[1] * param_3[1] < local_38 * local_38 + local_34 * local_34 + local_30 * local_30)
      {
        do {
          if ((ABS(local_38) <= *param_3 * 0.5) && (ABS(local_30) <= *param_3 * 0.5)) break;
          if (local_1c == -1) {
            return 0;
          }
          Vec3_ToYawPitch(&local_38);
          Angle_ToOctant(local_2c,0);
          cVar5 = Probe_AnyModeSucceeds(local_20,local_20,0);
          if (cVar5 == '\0') {
            CopyFrom_8Dwords(&DAT_010f4004);
          }
          else {
            local_38 = *(float *)(param_1 + 0x14) - local_c;
            local_34 = *(float *)(param_1 + 0x18) - local_8;
            local_30 = *(float *)(param_1 + 0x1c) - local_4;
          }
        } while (param_3[1] * param_3[1] <
                 local_38 * local_38 + local_34 * local_34 + local_30 * local_30);
      }
      if (((local_1c != -1) &&
          (cVar5 = Collide_SphereSweepTest(param_1,local_20,param_3,param_4), cVar5 != '\0')) &&
         (cVar5 = gaia::AIMap_PositionInfo::ctor_dtor(in_ECX,local_20,param_2,0), cVar5 != '\0')) {
        *param_5 = *(float *)(param_1 + 0x14);
        param_5[1] = *(float *)(param_1 + 0x18);
        param_5[2] = *(float *)(param_1 + 0x1c);
        *param_6 = local_c;
        param_6[1] = local_8;
        param_6[2] = local_4;
        return 1;
      }
    }
  }
  return 0;
}



// 005e4600  gaia::AIMap_PositionInfo::ctor_dtor

undefined4 __thiscall
gaia::AIMap_PositionInfo::ctor_dtor(AIMap_PositionInfo *this,int param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  ushort *puVar9;
  int iVar10;
  undefined1 auStack_12a [2];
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
  undefined1 local_f4 [4];
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined **local_cc;
  undefined4 local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  undefined2 local_b0;
  undefined **local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined2 local_8c;
  undefined **local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined2 local_68;
  undefined1 local_60 [8];
  int local_58;
  int local_54;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined **local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 local_24;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e3f2c4;
  local_c = ExceptionList;
  uVar7 = DAT_01106d90 ^ (uint)(auStack_12a + -0x12);
  ExceptionList = &local_c;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = 0;
  local_128 = *(float *)(param_2 + 0x14);
  local_120 = *(float *)(param_2 + 0x1c);
  local_124 = *(float *)(this + 8) + *(float *)(param_2 + 0x18);
  fVar2 = *(float *)(param_3 + 0x14) - local_128;
  fVar3 = (*(float *)(this + 8) + *(float *)(param_3 + 0x18)) - local_124;
  local_108 = *(float *)(param_3 + 0x1c) - local_120;
  fVar4 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + local_108 * local_108);
  local_dc = fVar2 * 0.25 + local_128;
  local_d8 = fVar3 * 0.25 + local_124;
  local_d4 = local_108 * 0.25 + local_120;
  local_4 = 0;
  local_104 = fVar2 * 0.75 + local_128;
  local_100 = fVar3 * 0.75 + local_124;
  local_fc = local_108 * 0.75 + local_120;
  if (*(float *)(this + 0xc) <= fVar4) {
    fVar5 = 1.0 / fVar4;
    local_118 = *(float *)(this + 0xc) * 0.6;
    local_110 = fVar5 * fVar2 * local_118;
    local_108 = local_108 * fVar5 * local_118;
    local_128 = local_110 + local_128;
    local_10c = local_118 * fVar5 * fVar3;
    local_124 = local_10c + local_124;
    local_120 = local_120 + local_108;
    local_f8 = local_118;
    Class_SetHandle(0xfe);
    local_cc = vftable;
    Class_SetHandle(0xff);
    local_c4 = local_dc;
    local_c0 = local_d8;
    local_bc = local_d4;
    local_11c = fVar4 / 3.0;
    local_b4 = 100;
    local_c8 = 0;
    local_b0 = 0;
    local_4._0_1_ = 1;
    local_b8 = local_11c;
    Class_SetHandle(0xfe);
    local_84 = vftable;
    Class_SetHandle(0xff);
    local_7c = local_104;
    local_78 = local_100;
    local_74 = local_fc;
    local_70 = local_11c;
    local_6c = 100;
    local_80 = 0;
    local_68 = 0;
    local_4._0_1_ = 2;
    if (param_4 != 0) {
      iVar10 = *(int *)(param_4 + 4);
      iVar1 = *(int *)(param_4 + 8);
      if (iVar10 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = (iVar1 - iVar10) / 0x24;
      }
      Vector_Reserve36(iVar8);
      for (; iVar10 != iVar1; iVar10 = iVar10 + 0x24) {
        cVar6 = Geom_SphereOverlapTest(&local_cc);
        if (((cVar6 != '\0') || (cVar6 = Geom_SphereOverlapTest(&local_84), cVar6 != '\0')) &&
           (5 < *(int *)(iVar10 + 0x18))) {
          Vec_PushBack0x24(iVar10);
        }
      }
    }
    Bounds_ResetMinMax();
    Grid_QueryPointTile(&local_128,local_60,0);
    Class_SetHandle(0xfe);
    local_11c = *(float *)(param_3 + 0x14);
    local_d0 = *(float *)(param_3 + 0x18) + 1.0;
    local_114 = *(float *)(param_3 + 0x1c);
    local_a8 = vftable;
    Class_SetHandle(0xff);
    local_a0 = local_11c;
    local_9c = local_d0;
    local_98 = local_114;
    local_94 = 0x3ecccccd;
    local_90 = 100;
    local_a4 = 0;
    local_8c = 0;
    local_4._0_1_ = 3;
    if (local_f8 < fVar4 - *(float *)(this + 0xc)) {
      do {
        cVar6 = Cmp_EqualKey4(param_3);
        if ((cVar6 == '\0') || (cVar6 = Cmp_EqualKey4(&DAT_010f4004), cVar6 == '\0')) break;
        puVar9 = (ushort *)
                 (*(short *)(*(int *)(this + 0x20) + local_58 * 2) * 900 + local_54 * 0x38 +
                 *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18));
        if ((((uint)*puVar9 & 1 << ((byte)local_50 & 0x1f)) == 0) ||
           ((puVar9[local_50 + 4] & 0xfff) == 0xfff)) {
LAB_005e4e1e:
          local_4._0_1_ = 2;
          ctor_dtor((AIMap_PositionInfo *)&local_a8);
          local_4._0_1_ = 1;
          ctor_dtor((AIMap_PositionInfo *)&local_84);
          local_4 = (uint)local_4._1_3_ << 8;
          ctor_dtor((AIMap_PositionInfo *)&local_cc);
          local_4 = 0xffffffff;
          Vec_DestroyElements();
          ExceptionList = local_c;
          return 0;
        }
        Class_SetHandle(0xfe);
        local_114 = local_48 + 1.0;
        local_104 = local_4c;
        local_fc = local_44;
        local_40 = vftable;
        Class_SetHandle(0xff);
        local_38 = local_104;
        local_34 = local_114;
        local_30 = local_fc;
        local_2c = 0x3ecccccd;
        local_28 = 100;
        local_3c = 0;
        local_24 = 0;
        local_4._0_1_ = 4;
        iVar10 = Scan_MaxFieldWithFilter(local_f4,&local_40,&local_a8);
        if (5 < iVar10) {
          local_4._0_1_ = 3;
          ctor_dtor((AIMap_PositionInfo *)&local_40);
          goto LAB_005e4e1e;
        }
        local_128 = local_110 + local_128;
        local_124 = local_10c + local_124;
        local_120 = local_120 + local_108;
        local_118 = local_118 + local_f8;
        Grid_QueryPointTile(&local_128,local_60,0);
        local_4._0_1_ = 3;
        ctor_dtor((AIMap_PositionInfo *)&local_40);
      } while (local_118 < fVar4 - *(float *)(this + 0xc));
    }
    local_4._0_1_ = 2;
    ctor_dtor((AIMap_PositionInfo *)&local_a8);
    local_4._0_1_ = 1;
    ctor_dtor((AIMap_PositionInfo *)&local_84);
    local_4 = (uint)local_4._1_3_ << 8;
    ctor_dtor((AIMap_PositionInfo *)&local_cc);
  }
  local_4 = 0xffffffff;
  Vec_DestroyElements(uVar7);
  ExceptionList = local_c;
  return 1;
}



// 005e4e70  gaia::AIMap_PositionInfo::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x005e526b) */
/* WARNING: Removing unreachable block (ram,0x005e528f) */

undefined4 __thiscall
gaia::AIMap_PositionInfo::ctor_dtor
          (AIMap_PositionInfo *this,int param_2,undefined4 param_3,undefined4 param_4,
          undefined1 *param_5,char param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined1 auStack_d2 [2];
  float local_d0;
  float local_cc;
  int local_c8;
  int local_c4;
  undefined4 local_b4;
  undefined **local_94;
  undefined4 local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined2 local_78;
  undefined4 local_70;
  undefined4 local_68;
  undefined **local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined2 local_48;
  float local_40;
  float local_38;
  undefined1 local_34 [20];
  float local_20;
  float local_1c;
  float local_18;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f303;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(this + 0x3c) == 0) {
    std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_d2 + -0x12));
  }
  local_cc = 0.0;
  local_b4 = 0xffffffff;
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  iVar1 = *(int *)(param_2 + 8);
  iVar2 = *(int *)(this + 0x14);
  iVar3 = *(int *)(this + 0x1c);
  iVar8 = (iVar1 % (iVar3 * iVar2)) / iVar2;
  iVar13 = 0;
  do {
    iVar9 = 0;
    if (iVar13 != 0) {
      iVar9 = (uint)(iVar13 != 1) * 2 + -1;
    }
    iVar9 = iVar9 + (iVar1 / (iVar3 * iVar2)) / 3;
    iVar13 = iVar13 + 1;
    if ((-1 < iVar9) && (iVar9 < *(int *)(this + 0x18) / 3)) {
      iVar14 = 0;
      do {
        if (iVar14 == 0) {
          local_c4 = 0;
        }
        else {
          local_c4 = (uint)(iVar14 != 1) * 2 + -1;
        }
        iVar14 = iVar14 + 1;
        iVar10 = iVar8 + local_c4;
        if ((-1 < iVar10) && (iVar10 < *(int *)(this + 0x1c))) {
          iVar10 = 0;
          do {
            iVar11 = 0;
            if (iVar10 != 0) {
              iVar11 = (uint)(iVar10 != 1) * 2 + -1;
            }
            iVar10 = iVar10 + 1;
            iVar15 = iVar11 + iVar1 % iVar2;
            if ((-1 < iVar15) && (iVar15 < *(int *)(this + 0x14))) {
              local_c8 = 0;
              iVar15 = (*(int *)(this + 0x1c) * iVar9 + local_c4 + iVar8) * *(int *)(this + 0x14) +
                       iVar11 + iVar1 % iVar2;
              iVar11 = *(int *)(*(int *)(this + 0x38) + 4 + iVar15 * 8);
              if (0 < iVar11) {
                do {
                  if (400.0 <= local_cc) break;
                  Bounds_ResetMinMax();
                  puVar16 = (undefined4 *)
                            (*(short *)(*(int *)(*(int *)(this + 0x38) + iVar15 * 8) + local_c8 * 2)
                             * 0x160 + *(int *)(this + 0x30));
                  cVar7 = Ai_QueryTargetIfEnabled(puVar16,param_3,local_34);
                  if ((((cVar7 != '\0') || (param_6 != '\0')) && (puVar16[0x3e] == -1)) &&
                     (((param_6 != '\0' || (iVar12 = Tile_GetIndexValue(local_34), iVar12 != 0xff1))
                      && ((fVar4 = *(float *)(param_2 + 0x14) - local_20,
                          fVar5 = (*(float *)(param_2 + 0x18) - local_1c) * 2.0,
                          fVar6 = *(float *)(param_2 + 0x1c) - local_18,
                          local_d0 = fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6,
                          local_d0 <= 300.0 && (local_d0 = 400.0 - local_d0, local_cc <= local_d0)))
                      ))) {
                    Class_SetHandle(0xfe);
                    fVar4 = local_1c + 1.0;
                    local_40 = local_20;
                    local_38 = local_18;
                    local_94 = vftable;
                    Class_SetHandle(0xff);
                    local_8c = local_40;
                    local_84 = local_38;
                    local_80 = 0x3ecccccd;
                    local_7c = 100;
                    local_90 = 0;
                    local_78 = 0;
                    local_4 = 0;
                    local_88 = fVar4;
                    Class_SetHandle(0xfe);
                    if ((DAT_01279ce8 & 1) == 0) {
                      DAT_01279ce8 = DAT_01279ce8 | 1;
                      DAT_01279cdc = 0x7f7fffff;
                      DAT_01279ce0 = 3.4028235e+38;
                      DAT_01279ce4 = 0x7f7fffff;
                    }
                    fVar4 = DAT_01279ce0 + 1.0;
                    local_70 = DAT_01279cdc;
                    local_68 = DAT_01279ce4;
                    local_64 = vftable;
                    Class_SetHandle(0xff);
                    local_5c = local_70;
                    local_54 = local_68;
                    local_50 = 0x3ecccccd;
                    local_4c = 100;
                    local_60 = 0;
                    local_48 = 0;
                    local_4 = CONCAT31(local_4._1_3_,1);
                    local_58 = fVar4;
                    iVar12 = Scan_MaxFieldWithFilter(param_4,&local_94,&local_64);
                    if (0 < iVar12) {
                      local_d0 = local_d0 / (float)iVar12;
                    }
                    if (local_cc <= local_d0) {
                      cVar7 = ctor_dtor(this,param_2,local_34,param_4);
                      if (cVar7 == '\0') {
                        local_d0 = local_d0 * 0.5;
                      }
                      if (local_cc < local_d0) {
                        local_b4 = *puVar16;
                        local_cc = local_d0;
                        if (param_5 != (undefined1 *)0x0) {
                          *param_5 = cVar7 != '\0';
                        }
                      }
                    }
                    local_4 = local_4 & 0xffffff00;
                    ctor_dtor((AIMap_PositionInfo *)&local_64);
                    local_4 = 0xffffffff;
                    ctor_dtor((AIMap_PositionInfo *)&local_94);
                  }
                  local_c8 = local_c8 + 1;
                } while (local_c8 < iVar11);
              }
            }
          } while (iVar10 < 3);
        }
      } while (iVar14 < 3);
    }
    if (2 < iVar13) {
      ExceptionList = local_c;
      return local_b4;
    }
  } while( true );
}



// 005e54b0  AIMap_TestBlockedAt

/* AI name (med): looks up cell cost, checks nearby blocking positions */

ushort AIMap_TestBlockedAt(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  ushort uVar1;
  uint uVar2;
  void *pvVar3;
  char cVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *in_ECX;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined1 local_60 [8];
  int local_58;
  int local_54;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [20];
  float local_2c;
  float local_28;
  float local_24;
  
  if (param_2 == -1) {
    return 0xfff;
  }
  Bounds_ResetMinMax();
  Bounds_ResetMinMax();
  Bounds_ResetMinMax();
  Scene_ApplyCommand(param_1,param_2,param_3,local_60);
  uVar1 = *(ushort *)
           (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
           (*(short *)(in_ECX[8] + local_58 * 2) * 0x1c2 + local_50 + local_54 * 0x1c) * 2);
  if ((param_4 == '\0') && (iVar12 = 0, 0 < (int)in_ECX[0xd])) {
    iVar9 = 0;
    do {
      Obj_DecodePackedFields(*(undefined4 *)(iVar9 + 4 + in_ECX[0xc]),local_40);
      if (((local_2c - local_4c) * (local_2c - local_4c) +
           (local_28 - local_48) * (local_28 - local_48) +
           (local_24 - local_44) * (local_24 - local_44) <
           (float)in_ECX[3] * 6.0 * (float)in_ECX[3] * 6.0) && (ABS(local_48 - local_28) < 2.0)) {
        cVar4 = gaia::AIMap_PositionInfo::ctor_dtor();
        if (cVar4 != '\0') {
          return 0xfff;
        }
      }
      iVar12 = iVar12 + 1;
      iVar9 = iVar9 + 0x160;
    } while (iVar12 < (int)in_ECX[0xd]);
  }
  uVar2 = in_ECX[0xd];
  uVar10 = uVar2 + 1;
  if (uVar10 != uVar2) {
    if ((int)uVar10 < 1) {
      pvVar3 = (void *)in_ECX[0xc];
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar3,0x160,*(int *)((int)pvVar3 + -4),
                   Concurrency::details::SubAllocator::~SubAllocator);
        Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
      }
      in_ECX[0xc] = 0;
    }
    else {
      uVar8 = -(uint)((int)((ulonglong)uVar10 * 0x160 >> 0x20) != 0) |
              (uint)((ulonglong)uVar10 * 0x160);
      puVar5 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar8) | uVar8 + 4,&DAT_01279c10);
      if (puVar5 == (uint *)0x0) {
        puVar11 = (uint *)0x0;
      }
      else {
        puVar11 = puVar5 + 1;
        *puVar5 = uVar10;
        _eh_vector_constructor_iterator_
                  (puVar11,0x160,uVar10,Obj_InitIndexTable,
                   Concurrency::details::SubAllocator::~SubAllocator);
      }
      if (in_ECX[0xc] != 0) {
        if ((int)in_ECX[0xd] <= (int)uVar10) {
          uVar10 = in_ECX[0xd];
        }
        if (uVar10 != 0) {
          iVar12 = uVar10 * 0x160;
          do {
            iVar12 = iVar12 + -0x160;
            uVar10 = uVar10 - 1;
            Obj_CopyTenEntryRecord(in_ECX[0xc] + iVar12);
          } while (uVar10 != 0);
        }
        pvVar3 = (void *)in_ECX[0xc];
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar3,0x160,*(int *)((int)pvVar3 + -4),
                     Concurrency::details::SubAllocator::~SubAllocator);
          Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
        }
      }
      in_ECX[0xc] = puVar11;
    }
    in_ECX[0xd] = uVar2 + 1;
  }
  puVar13 = (undefined4 *)(uVar2 * 0x160 + in_ECX[0xc]);
  uVar6 = Hash_Combine5Fields(local_60);
  uVar7 = Pack_IdAndTypeBits(in_ECX[1],*in_ECX,uVar2);
  puVar13[1] = uVar6;
  *puVar13 = uVar7;
  return uVar1 & 0xfff;
}



// 005e57d0  Grid_SearchNeighborHits

/* AI guess (low): Grid_SearchNeighborHits - neighbour grid search with sqrt distance
   AI name (med): Neighbour grid search with sqrt distance and hit tests */

uint Grid_SearchNeighborHits(int param_1,float param_2,float param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  char cVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int in_ECX;
  float10 extraout_ST0;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [8];
  int local_18;
  int local_14;
  int local_10;
  float local_8;
  
  iVar7 = (int)param_2;
  iVar12 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
  iVar10 = *(short *)(*(int *)(in_ECX + 0x20) + *(int *)((int)param_2 + 8) * 2) * 0x1c2 +
           *(int *)((int)param_2 + 0xc) * 0x1c + *(int *)((int)param_2 + 0x10);
  uVar11 = CONCAT22((short)((uint)iVar10 >> 0x10),*(undefined2 *)(iVar12 + 8 + iVar10 * 2)) &
           0xffff0fff;
  if (((short)uVar11 != 0xff1) &&
     (uVar11 = *(short *)(*(int *)(in_ECX + 0x20) + *(int *)(param_1 + 8) * 2) * 0x1c2 +
               *(int *)(param_1 + 0xc) * 0x1c + *(int *)(param_1 + 0x10),
     (*(ushort *)(iVar12 + 8 + uVar11 * 2) & 0xfff) != 0xff1)) {
    iVar12 = *(int *)(in_ECX + 4);
    fVar3 = *(float *)(param_1 + 0x18) - *(float *)((int)param_2 + 0x18);
    if ((iVar12 == 1) || ((iVar12 == 4 || (iVar12 == 3)))) {
      iVar12 = 1;
    }
    else {
      iVar12 = 0;
    }
    uVar11 = iVar12 * 0x5c;
    fVar1 = *(float *)(uVar11 + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
    if ((fVar1 < fVar3) && (fVar3 < param_3)) {
      local_34 = *(float *)(param_1 + 0x18);
      local_38 = *(float *)(param_1 + 0x14);
      local_30 = *(float *)(param_1 + 0x1c);
      local_2c = *(float *)((int)param_2 + 0x14) - local_38;
      local_24 = *(float *)((int)param_2 + 0x1c) - local_30;
      local_28 = 0.0;
      uVar11 = w__CIsqrt();
      fVar3 = (float)extraout_ST0;
      if ((fVar3 <= *(float *)(in_ECX + 0xc) * 4.0 * 4.0 * 3.0) && (0.0001 <= fVar3)) {
        fVar6 = *(float *)(in_ECX + 0xc) * 0.6;
        fVar2 = fVar6 / fVar3;
        local_2c = fVar2 * local_2c;
        local_28 = fVar2 * 0.0;
        local_24 = local_24 * fVar2;
        local_38 = local_38 + local_2c;
        local_34 = local_34 + local_28;
        local_30 = local_24 + local_30;
        Bounds_ResetMinMax();
        Grid_QueryPointTile(&local_38,local_20,1);
        uVar11 = Key4_Equals(&DAT_010f4004);
        if (((char)uVar11 == '\0') && (param_2 = fVar6, fVar6 < fVar3)) {
          while ((iVar12 = local_10, fVar2 = *(float *)(iVar7 + 0x18), fVar2 < local_8 &&
                 (fVar2 <= local_8 + fVar1))) {
            sVar4 = *(short *)(*(int *)(in_ECX + 0x20) + local_18 * 2);
            iVar5 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
            iVar10 = local_14 * 0x38;
            uVar11 = Table_CheckSlotValid(local_10);
            if ((char)uVar11 == '\0') break;
            uVar9 = *(ushort *)(sVar4 * 900 + iVar5 + iVar10 + 8 + iVar12 * 2) & 0xfff;
            if ((((uVar9 != 0xff0) && (uVar9 != 0xfef)) &&
                (cVar8 = Ai_CheckFlagsForTarget(iVar12,0xff3,&DAT_01279e9c), cVar8 == '\0')) &&
               (cVar8 = Table_CheckSlotValid(local_10), cVar8 != '\0')) {
              local_38 = local_38 + local_2c;
              local_34 = local_34 + local_28;
              local_30 = local_24 + local_30;
              Grid_QueryPointTile(&local_38,local_20,0);
              uVar11 = Ai_UpdateSteeringVector(param_1,local_20,iVar7,param_3,param_4);
              return uVar11;
            }
            local_38 = local_38 + local_2c;
            local_34 = local_34 + local_28;
            local_30 = local_24 + local_30;
            param_2 = param_2 + fVar6;
            Grid_QueryPointTile(&local_38,local_20,1);
            uVar11 = Key4_Equals(&DAT_010f4004);
            if (((char)uVar11 != '\0') || (fVar3 <= param_2)) break;
          }
        }
      }
    }
  }
  return uVar11 & 0xffffff00;
}



// 005e5ca0  Grid_ProcessAllCellsLoop

/* AI guess (low): Unk_ProcessGridCells - Large loop over grid cells with ushort tables
   AI guess (low): Grid_ProcessAllCellsLoop - Large loop over grid cells with ushort tables
   AI name (med): Large loop over grid cells with ushort tables; body cut */

void Grid_ProcessAllCellsLoop(void)

{
  short *psVar1;
  LONG *pLVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  LONG *pLVar5;
  char cVar6;
  undefined2 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  LONG LVar12;
  int in_ECX;
  LONG *pLVar13;
  undefined4 *puVar14;
  ushort *puVar15;
  int iVar16;
  undefined1 auStack_d34 [2];
  undefined1 auStack_d32 [57];
  char local_cf9;
  undefined4 *local_cf8;
  ushort *local_cf4;
  ushort *local_cf0;
  int local_cec;
  ushort *local_ce8;
  undefined4 *local_ce4;
  int local_ce0;
  uint local_cdc;
  uint local_cd8;
  int local_cd4;
  uint local_cd0;
  undefined4 local_ccc;
  uint local_cc8;
  uint local_cc4;
  undefined1 local_cc0 [4];
  int local_cbc;
  int local_cb8;
  int local_cb4;
  int local_cb0;
  float local_cac;
  float local_ca8;
  float local_ca4;
  undefined1 local_ca0 [32];
  undefined1 local_c80 [156];
  undefined4 *local_be4;
  undefined4 *local_be0;
  undefined4 local_bdc;
  undefined4 *local_b2c;
  undefined4 *local_b28;
  undefined4 local_b24;
  undefined4 *local_a74;
  undefined4 *local_a70;
  undefined4 local_a6c;
  LONG *local_9bc;
  LONG *local_9b8;
  AIMap_NodePath local_980 [496];
  ushort local_790 [452];
  ushort local_408 [450];
  uint local_84;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  local_44 = 0xffffffff;
  puStack_48 = &LAB_00e3f388;
  local_4c = ExceptionList;
  local_84 = DAT_01106d90 ^ (uint)auStack_d34;
  uVar8 = DAT_01106d90 ^ (uint)(auStack_d34 + -0xc);
  ExceptionList = &local_4c;
  local_ce8 = (ushort *)0x0;
  if (0 < *(int *)(in_ECX + 0x18)) {
    do {
      local_cec = 0;
      puVar15 = local_ce8;
      if (0 < *(int *)(in_ECX + 0x1c)) {
        do {
          local_cf8 = (undefined4 *)0x0;
          if (0 < *(int *)(in_ECX + 0x14)) {
            if (*(int *)(in_ECX + 0x14) < 1) goto LAB_005e5d3a;
            do {
              if (((((int)local_cf8 < 0) || (*(int *)(in_ECX + 0x18) <= (int)puVar15)) ||
                  ((int)puVar15 < 0)) || ((*(int *)(in_ECX + 0x1c) <= local_cec || (local_cec < 0)))
                 ) {
LAB_005e5d3a:
                puVar15 = (ushort *)0xffffffff;
              }
              else {
                puVar15 = (ushort *)
                          ((*(int *)(in_ECX + 0x1c) * (int)puVar15 + local_cec) *
                           *(int *)(in_ECX + 0x14) + (int)local_cf8);
              }
              local_cf0 = puVar15;
              uVar9 = Table_DispatchStatusPair(0xff3,&local_ccc);
              local_cc8 = AIMap_TestBlockedAt(puVar15,uVar9,local_ccc,0);
              local_cc4 = 0xfff;
              local_cd0 = 0xfff;
              local_cd8 = 0xfff;
              local_cf4 = (ushort *)0x0;
              local_ce4 = (undefined4 *)0x0;
              local_cd4 = 0;
              do {
                puVar3 = local_cf4;
                cVar6 = Search_NeighbourRayHit();
                if (cVar6 != '\0') {
                  AIMap_TestBlockedAt(puVar15,puVar3,local_ccc,1);
                }
                local_ce0 = 0;
                do {
                  iVar11 = local_ce0;
                  uVar10 = *(ushort *)
                            (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
                            (*(short *)((int)puVar15 * 2 + *(int *)(in_ECX + 0x20)) * 0x1c2 +
                             local_cd4 + local_ce0) * 2) & 0xfff;
                  if (((uVar10 == local_cc8) || (uVar10 == local_cc4)) ||
                     ((uVar10 == local_cd0 || (uVar10 == local_cd8)))) {
                    puVar15 = local_cf0;
                  }
                  else {
                    cVar6 = Ai_CheckFlagsForTarget();
                    puVar15 = local_cf0;
                    if ((cVar6 == '\0') ||
                       (uVar10 = AIMap_TestBlockedAt(local_cf0,local_cf4,iVar11,0), uVar10 == 0xfff)
                       ) {
LAB_005e5f1c:
                      iVar11 = local_ce0;
                    }
                    else if (local_cc4 == 0xfff) {
                      local_cc4 = uVar10;
                    }
                    else if (local_cd0 == 0xfff) {
                      local_cd0 = uVar10;
                    }
                    else {
                      if (local_cd8 != 0xfff) {
                        local_cdc = 0;
                        local_44 = 0;
                        FormatWideStringAlloc();
                        uVar10 = local_cdc;
                        SharedStr_Assign();
                        local_44 = 0xffffffff;
                        if (uVar10 != 0) {
                          pLVar13 = (LONG *)(uVar10 - 4);
                          LVar12 = InterlockedDecrement(pLVar13);
                          if (LVar12 == 0) {
                            Mem_FreeOrRelease(pLVar13,DAT_011e86d8);
                          }
                        }
                        goto LAB_005e5f1c;
                      }
                      local_cd8 = uVar10;
                    }
                  }
                  local_ce0 = iVar11 + 1;
                } while (local_ce0 < 0x10);
                local_cf4 = (ushort *)((int)local_cf4 + 1);
                local_ce4 = (undefined4 *)((int)local_ce4 + 0x38);
                local_cd4 = local_cd4 + 0x1c;
              } while (local_cd4 < 0x1c0);
              local_cf8 = (undefined4 *)((int)local_cf8 + 1);
              puVar15 = local_ce8;
            } while ((int)local_cf8 < *(int *)(in_ECX + 0x14));
          }
          local_cec = local_cec + 1;
        } while (local_cec < *(int *)(in_ECX + 0x1c));
      }
      local_ce8 = (ushort *)((int)puVar15 + 1);
    } while ((int)local_ce8 < *(int *)(in_ECX + 0x18));
  }
  local_ce4 = (undefined4 *)0x0;
  if (0 < *(int *)(in_ECX + 0x18)) {
    do {
      local_cec = 0;
      if (0 < *(int *)(in_ECX + 0x1c)) {
        do {
          local_ce8 = (ushort *)0x0;
          if (0 < *(int *)(in_ECX + 0x14)) {
            if (*(int *)(in_ECX + 0x14) < 1) goto LAB_005e600c;
            do {
              if (((((int)local_ce8 < 0) || (*(int *)(in_ECX + 0x18) <= (int)local_ce4)) ||
                  ((int)local_ce4 < 0)) ||
                 ((*(int *)(in_ECX + 0x1c) <= local_cec || (local_cec < 0)))) {
LAB_005e600c:
                puVar15 = (ushort *)0xffffffff;
              }
              else {
                puVar15 = (ushort *)
                          ((*(int *)(in_ECX + 0x1c) * (int)local_ce4 + local_cec) *
                           *(int *)(in_ECX + 0x14) + (int)local_ce8);
              }
              iVar11 = Table_DispatchStatusPair(0,&local_cf8);
              if (iVar11 != -1) {
                Bounds_ResetMinMax();
                Scene_ApplyCommand(puVar15,iVar11,local_cf8,local_c80);
                gaia::AIMap_PositionInfo::ctor_dtor();
                if (local_cf9 == '\0') {
                  AIMap_TestBlockedAt(puVar15,iVar11,local_cf8,1);
                }
              }
              local_ce8 = (ushort *)((int)local_ce8 + 1);
            } while ((int)local_ce8 < *(int *)(in_ECX + 0x14));
          }
          local_cec = local_cec + 1;
        } while (local_cec < *(int *)(in_ECX + 0x1c));
      }
      local_ce4 = (undefined4 *)((int)local_ce4 + 1);
    } while ((int)local_ce4 < *(int *)(in_ECX + 0x18));
  }
  local_ce4 = (undefined4 *)0x0;
  if (0 < *(int *)(in_ECX + 0x18)) {
    do {
      local_cec = 0;
      if (0 < *(int *)(in_ECX + 0x1c)) {
        do {
          iVar11 = *(int *)(in_ECX + 0x14);
          local_ce8 = (ushort *)0x0;
          if (0 < iVar11) {
            do {
              if ((((int)local_ce8 < iVar11) && (-1 < (int)local_ce8)) &&
                 (((int)local_ce4 < *(int *)(in_ECX + 0x18) &&
                  (((-1 < (int)local_ce4 && (local_cec < *(int *)(in_ECX + 0x1c))) &&
                   (-1 < local_cec)))))) {
                local_cf0 = (ushort *)
                            ((*(int *)(in_ECX + 0x1c) * (int)local_ce4 + local_cec) *
                             *(int *)(in_ECX + 0x14) + (int)local_ce8);
              }
              else {
                local_cf0 = (ushort *)0xffffffff;
              }
              iVar11 = 0;
              do {
                iVar16 = 0;
                do {
                  Bounds_ResetMinMax();
                  Scene_ApplyCommand(local_cf0,iVar11,iVar16,local_c80);
                  cVar6 = Tile_HasEnoughNeighbors();
                  if (cVar6 != '\0') {
                    AIMap_TestBlockedAt(local_cf0,iVar11,iVar16,1);
                  }
                  iVar16 = iVar16 + 1;
                } while (iVar16 < 0x10);
                iVar11 = iVar11 + 1;
              } while (iVar11 < 0x10);
              iVar11 = *(int *)(in_ECX + 0x14);
              local_ce8 = (ushort *)((int)local_ce8 + 1);
            } while ((int)local_ce8 < iVar11);
          }
          local_cec = local_cec + 1;
        } while (local_cec < *(int *)(in_ECX + 0x1c));
      }
      local_ce4 = (undefined4 *)((int)local_ce4 + 1);
    } while ((int)local_ce4 < *(int *)(in_ECX + 0x18));
  }
  puVar14 = *(undefined4 **)(in_ECX + 0x34);
  local_cf8 = puVar14;
  if (0 < (int)puVar14) {
    do {
      FUN_005ee850();
      puVar14 = (undefined4 *)((int)puVar14 + -1);
    } while (puVar14 != (undefined4 *)0x0);
  }
  Bounds_ResetMinMax(uVar8);
  Event_DispatchIfListening();
  if (0 < (int)local_cf8) {
    local_cec = 0;
    local_ce4 = local_cf8;
    do {
      iVar11 = local_cec;
      Bounds_ResetMinMax();
      Obj_DecodePackedFields(*(undefined4 *)(iVar11 + 4 + *(int *)(in_ECX + 0x30)),local_cc0);
      if (local_cbc != -1) {
        gaia::AIMap_NodePath::ctor_dtor(local_980);
        local_44 = 1;
        Obj_ResetDefaults();
        local_44._0_1_ = 2;
        Class_SetHandle();
        Obj_BeginStateTransition
                  (local_cc0,local_ca0,&DAT_010f4004,&DAT_01279ea0,&local_cc8,0,0,2,0,0x461c3c00);
        if (((*(ushort *)
               (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
               (*(short *)(*(int *)(in_ECX + 0x20) + local_cb8 * 2) * 0x1c2 + local_cb0 +
               local_cb4 * 0x1c) * 2) & 0xfff) == 0) &&
           (iVar16 = Path_FindRouteToPos(), iVar16 != 1)) {
          local_cf8 = (undefined4 *)0x0;
          local_44._0_1_ = 3;
          FormatWideStringAlloc
                    (&local_cf8,L"Node for map size %d at %f, %f, %f is not connected to grid.\n",
                     *(undefined4 *)(in_ECX + 4),(double)local_cac,(double)local_ca8,
                     (double)local_ca4);
          puVar14 = local_cf8;
          SharedStr_Assign();
          *(undefined1 *)(*(int *)(in_ECX + 0x30) + iVar11 + 0x15c) = 1;
          local_44._0_1_ = 2;
          if (puVar14 != (undefined4 *)0x0) {
            pLVar13 = puVar14 + -1;
            LVar12 = InterlockedDecrement(pLVar13);
            if (LVar12 == 0) {
              Mem_FreeOrRelease(pLVar13,DAT_011e86d8);
            }
          }
        }
        Obj_ResetCollection();
        Obj_ResetDefaults();
        local_44._0_1_ = 4;
        Class_SetHandle();
        Obj_BeginStateTransition
                  (local_ca0,local_cc0,&DAT_010f4004,&DAT_01279ea0,&local_cd4,0,0,2,0,0x461c3c00);
        iVar11 = Path_FindRouteToPos();
        if ((iVar11 == 1) && (iVar11 = Path_FindRouteToPos(), iVar11 == 1)) {
          iVar11 = (*(short *)(*(int *)(in_ECX + 0x20) + local_cb8 * 2) * 0x1c2 + local_cb0 +
                   local_cb4 * 0x1c) * 2 + 8;
          if (((*(ushort *)(iVar11 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18)) & 0xfff) !=
               0) && ((local_cdc = *(ushort *)
                                    (iVar11 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18)) &
                                   0xfff, local_cdc < 0xfef &&
                      (local_cf4 = (ushort *)0x0, 0 < *(int *)(in_ECX + 0x24))))) {
            do {
              local_cf9 = '\0';
              Obj_ResetSlotsAndCopy();
              puVar15 = local_408;
              local_cf8 = (undefined4 *)0x10;
              do {
                iVar11 = 0;
                local_ce8 = puVar15;
                do {
                  if ((*local_ce8 & 0xfff) == local_cdc) {
                    Table_SetWordEntry(iVar11,0);
                    local_cf9 = '\x01';
                  }
                  local_ce8 = local_ce8 + 1;
                  iVar11 = iVar11 + 1;
                } while (iVar11 < 0x10);
                puVar15 = puVar15 + 0x1c;
                local_cf8 = (undefined4 *)((int)local_cf8 + -1);
              } while (local_cf8 != (undefined4 *)0x0);
              if (local_cf9 != '\0') {
                iVar16 = (int)local_cf4 * 2;
                Class_DecEntryCount900();
                iVar11 = *(int *)(in_ECX + 0x20);
                uVar7 = std::bad_alloc::ctor_dtor();
                *(undefined2 *)(iVar11 + iVar16) = uVar7;
              }
              local_cf4 = (ushort *)((int)local_cf4 + 1);
            } while ((int)local_cf4 < *(int *)(in_ECX + 0x24));
          }
        }
        else {
          local_cf8 = (undefined4 *)**(int **)(DAT_01279d80 + 0x3c0);
          psVar1 = (short *)(*(int *)(in_ECX + 0x20) + local_cb8 * 2);
          iVar11 = (*psVar1 * 0x1c2 + local_cb4 * 0x1c + local_cb0) * 2 + 8;
          if (((*(ushort *)(iVar11 + local_cf8[6]) & 0xfff) == 0) ||
             ((*(ushort *)(iVar11 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18)) & 0xfff) ==
              0xff1)) {
            local_cf8 = (undefined4 *)0x0;
            local_44._0_1_ = 5;
            FormatWideStringAlloc
                      (&local_cf8,
                       L"Node for map size %d at %f, %f, %f is not connected from grid.\n",
                       *(undefined4 *)(in_ECX + 4));
            puVar14 = local_cf8;
            SharedStr_Assign();
            *(undefined1 *)(*(int *)(in_ECX + 0x30) + local_cec + 0x15c) = 1;
            if (puVar14 != (undefined4 *)0x0) {
              pLVar13 = puVar14 + -1;
              LVar12 = InterlockedDecrement(pLVar13);
              if (LVar12 == 0) goto LAB_005e6c29;
            }
          }
          else if (*(int *)(in_ECX + 4) != 4) {
            local_cf0 = (ushort *)((uint)local_cf0 & 0xfffffff3 | 3);
            local_cdc = *(ushort *)
                         (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
                         (*psVar1 * 0x1c2 + local_cb4 * 0x1c + local_cb0) * 2) & 0xfff;
            Obj_ResetDefaults();
            local_44 = CONCAT31(local_44._1_3_,6);
            Class_SetHandle();
            Obj_BeginStateTransition
                      (local_ca0,local_cc0,&DAT_010f4004,&local_cf0,&local_cd8,0,0,2,0,0x461c3c00);
            if ((((~(byte)((ushort)*(undefined2 *)
                                    (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
                                    (*(short *)(*(int *)(in_ECX + 0x20) + local_cb8 * 2) * 0x1c2 +
                                     local_cb0 + local_cb4 * 0x1c) * 2) >> 0xf) & 1) != 0) &&
                (iVar11 = Path_FindRouteToPos(), iVar11 != 1)) &&
               (local_ce0 = 0, 0 < *(int *)(in_ECX + 0x24))) {
              do {
                local_cf9 = '\0';
                Obj_ResetSlotsAndCopy();
                local_cf4 = local_790;
                local_cf8 = (undefined4 *)0x10;
                do {
                  iVar11 = 0;
                  puVar15 = local_cf4;
                  do {
                    if ((*puVar15 & 0xfff) == local_cdc) {
                      Table_SetFlagBit15_005d8cf0();
                      local_cf9 = '\x01';
                    }
                    iVar11 = iVar11 + 1;
                    puVar15 = puVar15 + 1;
                  } while (iVar11 < 0x10);
                  local_cf4 = local_cf4 + 0x1c;
                  local_cf8 = (undefined4 *)((int)local_cf8 + -1);
                } while (local_cf8 != (undefined4 *)0x0);
                if (local_cf9 != '\0') {
                  iVar16 = local_ce0 * 2;
                  Class_DecEntryCount900();
                  iVar11 = *(int *)(in_ECX + 0x20);
                  uVar7 = std::bad_alloc::ctor_dtor();
                  *(undefined2 *)(iVar11 + iVar16) = uVar7;
                }
                local_ce0 = local_ce0 + 1;
              } while (local_ce0 < *(int *)(in_ECX + 0x24));
            }
            local_cf0 = (ushort *)((uint)local_cf0 & 0xfffffffd | 4);
            Obj_ResetDefaults();
            local_44 = CONCAT31(local_44._1_3_,7);
            Class_SetHandle();
            Obj_BeginStateTransition
                      (local_ca0,local_cc0,&DAT_010f4004,&local_cf0,&local_cd0,0,0,2,0,0x461c3c00);
            if ((((~(byte)((ushort)*(undefined2 *)
                                    (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
                                    (*(short *)(*(int *)(in_ECX + 0x20) + local_cb8 * 2) * 0x1c2 +
                                     local_cb0 + local_cb4 * 0x1c) * 2) >> 0xe) & 1) != 0) &&
                (iVar11 = Path_FindRouteToPos(), iVar11 != 1)) &&
               (local_ce0 = 0, 0 < *(int *)(in_ECX + 0x24))) {
              do {
                local_cf9 = '\0';
                Obj_ResetSlotsAndCopy();
                local_cf4 = local_790;
                local_cf8 = (undefined4 *)0x10;
                do {
                  iVar11 = 0;
                  puVar15 = local_cf4;
                  do {
                    if ((*puVar15 & 0xfff) == local_cdc) {
                      Flags_SetBit14AtIndex();
                      local_cf9 = '\x01';
                    }
                    iVar11 = iVar11 + 1;
                    puVar15 = puVar15 + 1;
                  } while (iVar11 < 0x10);
                  local_cf4 = local_cf4 + 0x1c;
                  local_cf8 = (undefined4 *)((int)local_cf8 + -1);
                } while (local_cf8 != (undefined4 *)0x0);
                if (local_cf9 != '\0') {
                  iVar16 = local_ce0 * 2;
                  Class_DecEntryCount900();
                  iVar11 = *(int *)(in_ECX + 0x20);
                  uVar7 = std::bad_alloc::ctor_dtor();
                  *(undefined2 *)(iVar11 + iVar16) = uVar7;
                }
                local_ce0 = local_ce0 + 1;
              } while (local_ce0 < *(int *)(in_ECX + 0x24));
            }
            puVar4 = local_a70;
            local_44._0_1_ = 6;
            puVar14 = local_a74;
            if (local_a74 != (undefined4 *)0x0) {
              for (; puVar14 != puVar4; puVar14 = puVar14 + 9) {
                (**(code **)*puVar14)();
              }
              Mem_FreeOrRelease(local_a74,DAT_011e86d8);
            }
            pLVar5 = local_9b8;
            local_a74 = (undefined4 *)0x0;
            local_a70 = (undefined4 *)0x0;
            local_a6c = 0;
            local_44._0_1_ = 4;
            pLVar2 = local_9bc;
            pLVar13 = local_9bc;
            if (local_9bc != (LONG *)0x0) {
              for (; local_9bc = pLVar13, pLVar2 != pLVar5; pLVar2 = pLVar2 + 9) {
                (**(code **)*pLVar2)();
                pLVar13 = local_9bc;
              }
LAB_005e6c29:
              Mem_FreeOrRelease(pLVar13,DAT_011e86d8);
            }
          }
        }
        local_44._0_1_ = 2;
        if (local_b2c != (undefined4 *)0x0) {
          local_cf8 = local_b28;
          puVar14 = local_b2c;
          if (local_b2c != local_b28) {
            do {
              (**(code **)*puVar14)();
              puVar14 = puVar14 + 9;
            } while (puVar14 != local_cf8);
          }
          Mem_FreeOrRelease(local_b2c,DAT_011e86d8);
        }
        puVar4 = local_be0;
        local_b2c = (undefined4 *)0x0;
        local_b28 = (undefined4 *)0x0;
        local_b24 = 0;
        local_44 = CONCAT31(local_44._1_3_,1);
        puVar14 = local_be4;
        if (local_be4 != (undefined4 *)0x0) {
          for (; puVar14 != puVar4; puVar14 = puVar14 + 9) {
            (**(code **)*puVar14)();
          }
          Mem_FreeOrRelease(local_be4,DAT_011e86d8);
        }
        local_be4 = (undefined4 *)0x0;
        local_be0 = (undefined4 *)0x0;
        local_bdc = 0;
        local_44 = 0xffffffff;
        gaia::AIMap_NodePath::ctor_dtor(local_980);
        iVar11 = local_cec;
      }
      local_cec = iVar11 + 0x160;
      local_ce4 = (undefined4 *)((int)local_ce4 + -1);
    } while (local_ce4 != (undefined4 *)0x0);
  }
  ExceptionList = local_4c;
  __security_check_cookie(local_84 ^ (uint)auStack_d34);
  return;
}



// 005e6d50  Key4_Equals

/* AI name (med): compares four ints for equality */

undefined4 Key4_Equals(int *param_1)

{
  int *in_ECX;
  
  if ((((in_ECX[4] == param_1[4]) && (in_ECX[3] == param_1[3])) && (in_ECX[2] == param_1[2])) &&
     ((in_ECX[1] == param_1[1] && (*in_ECX == *param_1)))) {
    return 1;
  }
  return 0;
}



// 005e6d90  Cmp_EqualKey4

/* AI name (med): Compares four-field key returns zero if equal */

undefined4 Cmp_EqualKey4(int *param_1)

{
  int *in_ECX;
  
  if ((((in_ECX[4] == param_1[4]) && (in_ECX[3] == param_1[3])) && (in_ECX[2] == param_1[2])) &&
     ((in_ECX[1] == param_1[1] && (*in_ECX == *param_1)))) {
    return 0;
  }
  return 1;
}



// 005e6e10  gaia::AIMap_PositionInfo::ctor_dtor

void __thiscall gaia::AIMap_PositionInfo::ctor_dtor(AIMap_PositionInfo *this)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 4),DAT_011e86d8);
    *(undefined4 *)(this + 4) = 0;
  }
  return;
}



// 005e6e40  Bounds_ResetMinMax

/* AI name (med): sets bounds to invalid sentinel values, init static */

void Bounds_ResetMinMax(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0xffffffff;
  in_ECX[2] = 0xffffffff;
  *in_ECX = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  in_ECX[5] = DAT_01279cdc;
  in_ECX[6] = DAT_01279ce0;
  in_ECX[7] = DAT_01279ce4;
  return;
}



// 005e6eb0  CopyFrom_8Dwords

/* AI guess (low): Copy_8DwordsToObj - Copies eight dwords into object
   AI name (med): Copies eight dwords into object, plain struct copy */

void CopyFrom_8Dwords(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[4] = param_1[4];
  in_ECX[3] = param_1[3];
  in_ECX[2] = param_1[2];
  in_ECX[1] = param_1[1];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  return;
}



// 005e70c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  undefined **local_c [3];
  
  *in_ECX = gaia::AIMap_PositionInfo::vftable;
  Class_SetHandle(0xff);
  in_ECX[2] = *param_1;
  in_ECX[3] = param_1[1];
  in_ECX[4] = param_1[2];
  in_ECX[3] = ((float)in_ECX[3] - (float)param_1[9]) + 0.15;
  uVar2 = param_1[3];
  in_ECX[6] = param_2;
  in_ECX[5] = uVar2;
  in_ECX[8] = *param_3;
  *(undefined2 *)(in_ECX + 7) = param_4;
  fVar1 = (float)param_1[3];
  if (((fVar1 < (float)param_1[8] * 2.0) && (fVar1 < (float)param_1[9] * 2.0)) &&
     (fVar1 < (float)param_1[10] * 2.0)) {
    in_ECX[1] = 0;
    return;
  }
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(0x30,DAT_011e86d8);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f4000,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  in_ECX[1] = puVar3;
  puVar3[4] = param_1[4];
  puVar3[5] = param_1[5];
  puVar3[6] = param_1[6];
  puVar3[7] = param_1[7];
  puVar3[8] = param_1[8];
  puVar3[9] = param_1[9];
  puVar3[10] = param_1[10];
  *puVar3 = *param_1;
  puVar3[1] = param_1[1];
  puVar3[2] = param_1[2];
  puVar3[3] = param_1[3];
  return;
}



// 005e7230  Geom_SphereOverlapTest

/* AI name (med): squared distance test against radius sum */

bool Geom_SphereOverlapTest(int param_1)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  bool bVar3;
  bool bVar4;
  float fVar5;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *(float *)(param_1 + 8);
  local_8 = *(float *)(param_1 + 0xc);
  local_4 = *(float *)(param_1 + 0x10);
  if (*(int *)(in_ECX + 4) == 0) {
    if (*(int *)(param_1 + 4) == 0) {
      local_c = local_c - *(float *)(in_ECX + 8);
      local_8 = local_8 - *(float *)(in_ECX + 0xc);
      local_4 = local_4 - *(float *)(in_ECX + 0x10);
      fVar1 = *(float *)(param_1 + 0x14) + *(float *)(in_ECX + 0x14);
      fVar5 = local_c * local_c + local_8 * local_8 + local_4 * local_4;
      fVar1 = fVar1 * fVar1;
      bVar4 = fVar1 == fVar5;
      bVar3 = fVar1 < fVar5;
      goto LAB_005e7451;
    }
    local_18 = *(float *)(in_ECX + 8);
    local_14 = *(float *)(in_ECX + 0xc);
    local_10 = *(float *)(in_ECX + 0x10);
    FUN_004fdb80(&local_18);
    local_c = *(float *)(in_ECX + 8) - local_18;
    local_8 = *(float *)(in_ECX + 0xc) - local_14;
    local_4 = *(float *)(in_ECX + 0x10) - local_10;
    fVar5 = *(float *)(in_ECX + 0x14);
  }
  else {
    if (*(int *)(param_1 + 4) != 0) {
      iVar2 = FUN_004fb030(*(int *)(param_1 + 4));
      return iVar2 == 0;
    }
    local_18 = local_c;
    local_14 = local_8;
    local_10 = local_4;
    FUN_004fdb80(&local_18);
    local_c = local_c - local_18;
    local_8 = local_8 - local_14;
    local_4 = local_4 - local_10;
    fVar5 = *(float *)(param_1 + 0x14);
  }
  fVar1 = local_c * local_c + local_8 * local_8 + local_4 * local_4;
  bVar4 = fVar5 * fVar5 == fVar1;
  bVar3 = fVar5 * fVar5 < fVar1;
LAB_005e7451:
  if (bVar3 || bVar4) {
    return false;
  }
  return true;
}



// 005e7470  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined **local_c [3];
  
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined2 *)(in_ECX + 0x1c) = *(undefined2 *)(param_1 + 0x1c);
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined4 *)(in_ECX + 4) = 0;
    return;
  }
  puVar2 = (undefined4 *)Mem_AllocWithTlsHeap(0x30,DAT_011e86d8);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f4000,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *(undefined4 **)(in_ECX + 4) = puVar2;
  puVar1 = *(undefined4 **)(param_1 + 4);
  *puVar2 = *puVar1;
  puVar2[1] = puVar1[1];
  puVar2[2] = puVar1[2];
  puVar2[3] = puVar1[3];
  puVar2[4] = puVar1[4];
  puVar2[5] = puVar1[5];
  puVar2[6] = puVar1[6];
  puVar2[7] = puVar1[7];
  puVar2[8] = puVar1[8];
  puVar2[9] = puVar1[9];
  puVar2[10] = puVar1[10];
  return;
}



// 005e7570  Struct_SetFromDefaultsOrParams

/* AI name (med): default table or given params into struct */

void Struct_SetFromDefaultsOrParams
               (undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  if (param_3 == -1) {
    *in_ECX = DAT_010f4004;
    in_ECX[4] = DAT_010f4014;
    in_ECX[3] = DAT_010f4010;
    in_ECX[2] = DAT_010f400c;
    in_ECX[1] = DAT_010f4008;
    in_ECX[5] = DAT_010f4018;
    in_ECX[6] = DAT_010f401c;
    in_ECX[7] = DAT_010f4020;
  }
  else {
    if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
    in_ECX[1] = param_3;
    *in_ECX = uVar1;
    in_ECX[2] = param_4;
    in_ECX[3] = param_5;
    in_ECX[4] = param_6;
  }
  in_ECX[5] = *param_1;
  in_ECX[6] = param_1[1];
  in_ECX[7] = param_1[2];
  return;
}



// 005e7620  Scan_MaxFieldWithFilter

/* AI name (med): Scans 0x24-stride array for max field, filtered */

int Scan_MaxFieldWithFilter(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 != iVar1) {
    iVar5 = 0;
    do {
      cVar3 = Geom_SphereOverlapTest(param_2);
      if ((cVar3 != '\0') && (cVar3 = Geom_SphereOverlapTest(param_3), cVar3 == '\0')) {
        iVar2 = *(int *)(iVar4 + 0x18);
        if (((iVar5 < iVar2) && (iVar2 != 0)) || ((iVar5 < 1 && (iVar2 < iVar5)))) {
          iVar5 = iVar2;
        }
        if (iVar5 == 100) {
          return 100;
        }
      }
      iVar4 = iVar4 + 0x24;
    } while (iVar4 != iVar1);
  }
  return iVar5;
}



// 005e7690  Obj_CopyBlockFields

/* AI guess (low): Obj_CopyBlockFields - copies header field and sixteen 0x38-byte blocks
   AI name (med): Copies header field and sixteen 0x38-byte blocks */

void Obj_CopyBlockFields(int param_1)

{
  int in_ECX;
  int iVar1;
  
  *(undefined4 *)(in_ECX + 0x380) = *(undefined4 *)(param_1 + 0x380);
  param_1 = param_1 - in_ECX;
  iVar1 = 0x10;
  do {
    Struct_CopyHeaderFields(param_1 + in_ECX);
    in_ECX = in_ECX + 0x38;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 005e76d0  Check_All16Entries

/* AI guess (low): Check_All16Entries - Loops 16 entries of 0x38 bytes checking callee
   AI name (med): Loops 16 entries of 0x38 bytes, checks each callee */

undefined4 Check_All16Entries(int param_1)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  param_1 = param_1 - in_ECX;
  do {
    cVar1 = Wrap_NotHelperResult(param_1 + in_ECX);
    if (cVar1 != '\0') {
      return 0;
    }
    iVar2 = iVar2 + 1;
    in_ECX = in_ECX + 0x38;
  } while (iVar2 < 0x10);
  return 1;
}



// 005e7760  Rule_ResolveDamageCode

/* AI guess (low): Rule_ResolveDamageCode - Chain of checks returns codes 4 to 11
   AI name (med): Chain of table checks returning codes 4 to 11 */

undefined4 Rule_ResolveDamageCode(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 5;
  }
  if ((*(short *)(in_ECX + 0x11c) != 0) &&
     ((*(short *)(in_ECX + 0x11a) != 0 && (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 != '\0')
      ))) {
    return 5;
  }
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 9;
  }
  if ((*(short *)(in_ECX + 0x1fc) != 0) &&
     ((*(short *)(in_ECX + 0x1fa) != 0 && (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 != '\0')
      ))) {
    return 9;
  }
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 6;
  }
  if ((*(short *)(in_ECX + 0x154) != 0) &&
     ((*(short *)(in_ECX + 0x152) != 0 && (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 != '\0')
      ))) {
    return 6;
  }
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 10;
  }
  if ((*(short *)(in_ECX + 0x234) != 0) &&
     ((*(short *)(in_ECX + 0x232) != 0 && (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 != '\0')
      ))) {
    return 10;
  }
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 4;
  }
  if ((*(short *)(in_ECX + 0xe4) != 0) &&
     ((*(short *)(in_ECX + 0xe2) != 0 && (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 != '\0'))
     )) {
    return 4;
  }
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 8;
  }
  if ((*(short *)(in_ECX + 0x1c4) != 0) &&
     ((*(short *)(in_ECX + 0x1c2) != 0 && (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 != '\0')
      ))) {
    return 8;
  }
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 7;
  }
  if ((*(short *)(in_ECX + 0x18c) != 0) &&
     ((*(short *)(in_ECX + 0x18a) != 0 && (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 != '\0')
      ))) {
    return 7;
  }
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 0xb;
  }
  if ((*(short *)(in_ECX + 0x26c) != 0) &&
     ((*(short *)(in_ECX + 0x26a) != 0 && (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 != '\0')
      ))) {
    return 0xb;
  }
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 1;
  }
  if ((*(short *)(in_ECX + 0x3c) != 0) &&
     ((*(short *)(in_ECX + 0x3a) != 0 && (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 != '\0'))
     )) {
    return 1;
  }
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 2;
  }
  if ((*(short *)(in_ECX + 0x74) != 0) &&
     ((*(short *)(in_ECX + 0x72) != 0 && (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 != '\0'))
     )) {
    return 2;
  }
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 0xd;
  }
  if ((*(short *)(in_ECX + 0x2dc) != 0) &&
     ((*(short *)(in_ECX + 0x2da) != 0 && (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 != '\0')
      ))) {
    return 0xd;
  }
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 0xe;
  }
  if ((*(short *)(in_ECX + 0x314) != 0) &&
     ((*(short *)(in_ECX + 0x312) != 0 && (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 != '\0')
      ))) {
    return 0xe;
  }
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 0;
  }
  if ((*(short *)(in_ECX + 4) != 0) &&
     ((*(short *)(in_ECX + 2) != 0 && (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 != '\0'))))
  {
    return 0;
  }
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 0xc;
  }
  if ((*(short *)(in_ECX + 0x2a4) != 0) &&
     ((*(short *)(in_ECX + 0x2a2) != 0 && (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 != '\0')
      ))) {
    return 0xc;
  }
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 3;
  }
  if ((*(short *)(in_ECX + 0xac) != 0) &&
     ((*(short *)(in_ECX + 0xaa) != 0 && (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 != '\0'))
     )) {
    return 3;
  }
  cVar1 = Table_FindIdSlot(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = Table_FindIdSlot(0xff1,param_2), cVar1 != '\0')) {
    return 0xf;
  }
  if ((*(short *)(in_ECX + 0x34c) == 0) ||
     ((*(short *)(in_ECX + 0x34a) == 0 || (cVar1 = Table_FindIdSlot(param_1,param_2), cVar1 == '\0')
      ))) {
    return 0xffffffff;
  }
  return 0xf;
}



// 005e7d30  Table_DispatchStatusPair

/* AI guess (low): Unk_Dispatch_005e7d30 - Calls helpers, returns status code
   AI guess (low): Table_DispatchStatusPair - Calls pair lookup helpers, returns status code
   AI name (med): Calls pair lookup helpers, returns status code */

int Table_DispatchStatusPair(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_28;
  int local_24;
  int local_20;
  int local_18;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar2 = Rule_ResolveDamageCode(param_1,&DAT_01279e9c);
  if (iVar2 == -1) {
    return -1;
  }
  *param_2 = -1;
  local_20 = 0;
  local_18 = -1;
  local_24 = 0;
  do {
    iVar2 = 0;
    local_28 = 0;
    cVar1 = Ai_CheckFlagsForTarget(0x10,0xff3,&DAT_01279e9c);
    if (cVar1 != '\0') {
      switch(local_24) {
      case 0:
      case 3:
      case 0xc:
      case 0xf:
        break;
      case 1:
      case 2:
      case 4:
      case 7:
      case 8:
      case 0xb:
      case 0xd:
      case 0xe:
        local_28 = 4;
        break;
      default:
        local_28 = 8;
      }
      Table_LookupPairByIndex(local_24,&local_10,&local_8);
      do {
        Global_CopyDwordPair(iVar2,&local_c,&local_4);
        iVar4 = local_10 + local_c;
        if ((((iVar4 < 4) && (-1 < iVar4)) && (iVar3 = local_8 + local_4, iVar3 < 4)) &&
           (-1 < iVar3)) {
          Table_Get4x4Entry(iVar4,iVar3);
          iVar4 = 0;
          iVar3 = 0;
          do {
            cVar1 = Ai_CheckFlagsForTarget(iVar4,param_1,&DAT_01279e9c);
            if (cVar1 != '\0') {
              iVar3 = iVar3 + 1;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < 0x10);
          local_28 = local_28 + iVar3;
          if (iVar2 == 8) {
            local_28 = local_28 + iVar3;
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 9);
      if (local_20 < local_28) {
        local_20 = local_28;
        local_18 = local_24;
      }
    }
    local_24 = local_24 + 1;
  } while (local_24 < 0x10);
  if (local_18 != -1) {
    iVar2 = Search_BestClusterIndex(param_1);
    *param_2 = iVar2;
    if (iVar2 != -1) {
      return local_18;
    }
  }
  return -1;
}



// 005e7f20  Serialize_Write16Items

/* AI guess (low): Serialize_Write16Items - Writes 4-byte field then sixteen item calls
   AI name (med): Writes 4-byte field then sixteen item calls */

void Serialize_Write16Items(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x380,4);
  iVar1 = 0x10;
  do {
    FUN_005fcb10(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 005e7f60  Map_LoadSerializedTiles

/* AI guess (low): Map_LoadSerializedTiles - reads 4 bytes then loops 16 tile loads, returns 900
   AI name (med): Reads header then loops 16 tile loads, stride 900 */

undefined4 Map_LoadSerializedTiles(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x380,4);
  iVar1 = 0x10;
  do {
    Input_ApplyMappedKeySteps(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 900;
}



// 005e7fa0  Table_AppendNamedEntry

/* AI guess (low): Table_AppendNamedEntry - appends indexed entry, loops sixteen helper calls
   AI name (med): Appends indexed entry then serializes sixteen rect ints */

void Table_AppendNamedEntry(int param_1,int *param_2)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FormatWideStringAlloc
            (*(int *)(param_1 + 8) + iVar1 * 4,&DAT_00f1614c,*(undefined4 *)(in_ECX + 0x380));
  iVar1 = 0x10;
  do {
    Serialize_RectInts(param_1,param_2);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 005e7ff0  Cfg_ParseIntLine

/* AI name (med): Parses integer with swscanf then reads 16 items */

undefined4 Cfg_ParseIntLine(int param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *param_2;
  *param_2 = iVar2 + 1;
  swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar2 * 4),L"%d",in_ECX + 0x380);
  iVar2 = 0;
  do {
    cVar1 = Parse_ReadFourIntRecord(param_1,param_2);
    if (cVar1 == '\0') {
      return 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  return 1;
}



// 005e8110  Cursor_DrawAtOffset

/* AI guess (low): Cursor_DrawAtOffset - computes scaled offset and calls two draw helpers
   AI name (med): Scaled offset then two draw helper calls */

void Cursor_DrawAtOffset(int param_1,undefined4 param_2,float param_3,undefined4 param_4)

{
  int local_14;
  int local_10;
  float local_c;
  undefined4 local_8;
  float local_4;
  
  Table_LookupPairByIndex(param_2,&local_14,&local_10);
  local_8 = *(undefined4 *)(param_1 + 0x18);
  local_c = (float)local_14 * param_3 * 4.0 + *(float *)(param_1 + 0x14);
  local_4 = (float)local_10 * param_3 * 4.0 + *(float *)(param_1 + 0x1c);
  Grid_QueryPointTile(&local_c,param_4,0);
  Cmp_EqualKey4(&DAT_010f4004);
  return;
}



// 005e81f0  Slots_CleanupSixteen

/* AI guess (low): Loop_ProcessSixteenSlots - loops sixteen slots calling helper and cleanup
   AI guess (low): Slots_CleanupSixteen - Loops sixteen slots calling helper and cleanup
   AI name (med): Loops sixteen slots calling draw helper and visibility mask */

void Slots_CleanupSixteen(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined1 local_20 [32];
  
  iVar3 = *param_1;
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  uVar1 = *(undefined4 *)
           (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar3 * 8) + 0xc + param_1[1] * 0x40)
  ;
  iVar3 = 0;
  do {
    Bounds_ResetMinMax();
    cVar2 = Cursor_DrawAtOffset(param_1,iVar3,uVar1,local_20);
    if (cVar2 != '\0') {
      Sampler_BuildVisibilityMask(local_20);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  return;
}



// 005e8290  Slots_AnyVisibleCheck

/* AI guess (low): Obj_InitAndLoad - Init helpers and load call, purpose unclear
   AI guess (low): Obj_InitAndLoad - Init helpers then load call, purpose unclear
   AI name (med): Loops sixteen slots, returns true if any visible */

undefined1 Slots_AnyVisibleCheck(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined1 uVar4;
  undefined1 local_20 [32];
  
  iVar3 = *param_1;
  uVar4 = 0;
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  uVar1 = *(undefined4 *)
           (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar3 * 8) + 0xc + param_1[1] * 0x40)
  ;
  iVar3 = 0;
  do {
    Bounds_ResetMinMax();
    cVar2 = Cursor_DrawAtOffset(param_1,iVar3,uVar1,local_20);
    if (cVar2 != '\0') {
      cVar2 = Stub_ReturnFalse_005fcb00(local_20);
      if (cVar2 != '\0') {
        uVar4 = 1;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  return uVar4;
}



// 005e8660  Wrap_Forward00608d60

/* AI name (med): forwards to FUN_00608d60 */

void Wrap_Forward00608d60
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Unk_CompareUintPair(param_1,param_3,param_4);
  return;
}



// 005e86f0  Obj_CopyAndUpdate16

/* AI guess (low): Obj_CopyAndUpdate16 - copies header then loops 16 update calls
   AI name (med): Copies header then loops sixteen update calls */

void Obj_CopyAndUpdate16(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  int iVar2;
  
  in_ECX[0x33] = param_1[0x33];
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  iVar1 = (int)param_1 - (int)in_ECX;
  iVar2 = 0x10;
  do {
    in_ECX = in_ECX + 3;
    Vec3_CopyFrom(iVar1 + (int)in_ECX);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// 005e8740  Match_Pattern3x16

/* AI guess (low): Match_Pattern3x16 - Matches three ints then sixteen 3-element entries
   AI name (med): Matches three ints then sixteen 3-element entries */

undefined4 Match_Pattern3x16(int param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  
  iVar2 = 0;
  param_1 = param_1 - (int)in_ECX;
  piVar3 = in_ECX;
  do {
    if (*piVar3 != *(int *)(param_1 + (int)piVar3)) {
      return 0;
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar2 < 3);
  iVar2 = 0;
  do {
    in_ECX = in_ECX + 3;
    cVar1 = Cmp_EqualTriplet((int)in_ECX + param_1);
    if (cVar1 != '\0') {
      return 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  return 1;
}



// 005e88f0  Obj_SerializeLoops

/* AI guess (low): Obj_SerializeLoops - vcall 0x1c then loops of 3 and 16 helper calls
   AI name (med): Vtable call then loops of three and sixteen helpers */

void Obj_SerializeLoops(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0xcc,4);
  iVar1 = 3;
  do {
    Wrap_VirtualCall_1C(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x10;
  do {
    Wrap_Forward_006083c0(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 005e8950  Init_ReadBlocksReturnSize

/* AI guess (low): Init_ReadBlocksReturnSize - reads header block and runs init loops
   AI name (med): Reads header block, runs init loops, returns size */

undefined4 Init_ReadBlocksReturnSize(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  (**(code **)(*param_1 + 0x18))(in_ECX + 0xcc,4);
  iVar1 = 3;
  do {
    Wrap_VirtualCall_18(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x10;
  do {
    Call3_00608e90(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 0xd0;
}



// 005e89b0  Serialize_WriteStateRecord

/* AI name (med): Formats four integers, then writes sixteen sub-records */

void Serialize_WriteStateRecord(int param_1,int *param_2)

{
  undefined4 *in_ECX;
  int iVar1;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FormatWideStringAlloc
            (*(int *)(param_1 + 8) + iVar1 * 4,L"%d %d %d %d",in_ECX[0x33],*in_ECX,in_ECX[1],
             in_ECX[2]);
  iVar1 = 0x10;
  do {
    Parse_ReadIntTriple(param_1,param_2);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 005e8a10  Parse_IntQuad_Line

/* AI name (med): swscanf %d %d %d %d then sixteen helper calls */

byte Parse_IntQuad_Line(int param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 *in_ECX;
  byte bVar3;
  int iVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = param_2;
  iVar4 = *param_2;
  *param_2 = iVar4 + 1;
  bVar3 = 1;
  swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar4 * 4),L"%d %d %d %d",in_ECX + 0x33,&param_2,
            &local_8,&local_4);
  *in_ECX = param_2;
  in_ECX[1] = local_8;
  in_ECX[2] = local_4;
  iVar4 = 0x10;
  do {
    bVar2 = Parse_ThreeIntsFromString(param_1,piVar1);
    bVar3 = bVar3 & bVar2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return bVar3;
}



// 005e8aa0  Slots_HighlightSixteen

/* AI guess (low): Slots_ProcessAll16 - Loops sixteen slots, processes matching entries
   AI name (med): Loops sixteen slots, highlights matching entries */

void Slots_HighlightSixteen(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined1 local_20 [32];
  
  iVar3 = *param_1;
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  uVar1 = *(undefined4 *)
           (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar3 * 8) + 0xc + param_1[1] * 0x40)
  ;
  iVar3 = 0;
  do {
    Bounds_ResetMinMax();
    cVar2 = Cursor_DrawAtOffset(param_1,iVar3,uVar1,local_20);
    if (cVar2 != '\0') {
      Draw_HighlightQuad(local_20,param_2);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  return;
}



// 005e8c20  Class_ResetFlagsLow4

/* AI guess (low): Class_ResetFlagsLow4 - resets low four bits of flags field
   AI name (med): Resets low four bits of flags field */

void Class_ResetFlagsLow4(void)

{
  int in_ECX;
  
  Bounds_ResetMinMax();
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) & 0xfffffff0;
  return;
}



// 005e8c30  Class_ClearFlagsAndCopy

/* AI guess (low): Class_ClearFlagsAndCopy - clears flag bits then calls copy helper
   AI name (med): Clears flag bits then calls copy helper */

void Class_ClearFlagsAndCopy(undefined4 param_1)

{
  int in_ECX;
  
  Bounds_ResetMinMax();
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) & 0xfffffff0;
  CopyFrom_8Dwords(param_1);
  return;
}



// 005e8c50  Flags_SetBitsFromValue

/* AI guess (low): Flags_SetBitsFromValue - merges four low bits from source into flags
   AI name (med): Merges four low bits from source into flags */

void Flags_SetBitsFromValue(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  int in_ECX;
  
  CopyFrom_8Dwords(param_1);
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) ^ (*(uint *)(in_ECX + 0x20) ^ *param_2) & 1;
  uVar1 = (*param_2 ^ *(uint *)(in_ECX + 0x20)) & 2 ^ *(uint *)(in_ECX + 0x20);
  *(uint *)(in_ECX + 0x20) = uVar1;
  uVar1 = (*param_2 ^ uVar1) & 4 ^ uVar1;
  *(uint *)(in_ECX + 0x20) = uVar1;
  *(uint *)(in_ECX + 0x20) = (*param_2 ^ uVar1) & 8 ^ uVar1;
  return;
}



// 005e8cb0  Hash_Combine5Fields

/* AI name (med): Packs five ints into hash value */

uint Hash_Combine5Fields(int *param_1)

{
  return (((*param_1 << 4 | param_1[1]) << 0x11 | param_1[2]) << 4 | param_1[3]) << 4 | param_1[4];
}



// 005e8cd0  Packed_DecodeFieldsWord

/* AI name (med): unpacks bitfields from packed 32-bit word */

void Packed_DecodeFieldsWord(uint param_1)

{
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  Struct_SetFromDefaultsOrParams
            (&DAT_01279cdc,param_1 >> 0x1d,param_1 >> 0x19 & 0xf,param_1 >> 8 & 0x1ffff,
             param_1 >> 4 & 0xf,param_1 & 0xf);
  return;
}



// 005e8da0  Obj_DecodePackedFields

/* AI guess (low): Wrap_SetupAndUpdate - Calls two helpers with params from struct
   AI name (med): Calls packed-field decode helper with struct params */

void Obj_DecodePackedFields(undefined4 param_1,int param_2)

{
  Packed_DecodeFieldsWord(param_1,param_2);
  Scene_ApplyCommand(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                     *(undefined4 *)(param_2 + 0x10),param_2);
  return;
}



// 005e8e40  Array24_CopyMergeFlags

/* AI guess (low): Array24_CopyMergeFlags - copies 0x24-byte entries merging flag bits
   AI name (med): Copies 0x24-byte entries merging flag bits */

int Array24_CopyMergeFlags(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    CopyFrom_8Dwords(param_1);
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



// 005e8eb0  Flags_CopyRangeStride36

/* AI guess (low): Flags_CopyRangeStride36 - copies flag bits across 0x24-byte records
   AI name (med): Copies flag bits across 0x24-byte records */

int Flags_CopyRangeStride36(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e3f3d1;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    local_8 = 1;
    if (param_3 != 0) {
      Bounds_ResetMinMax();
      *(uint *)(param_3 + 0x20) = *(uint *)(param_3 + 0x20) & 0xfffffff0;
      CopyFrom_8Dwords(param_1);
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



// 005e8f4d  Catch_All@005e8f4d

void Catch_All_005e8f4d(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005e8f70  Wrap_005e8e40

/* AI name (med): forwards to FUN_005e8e40 with zero flags */

void Wrap_005e8e40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array24_CopyMergeFlags(param_1,param_2,param_3,0,0,0);
  return;
}



// 005e8fd0  Wrap_Forward_005e8fd0

/* AI guess (low): Wrap_Forward_005e8fd0 - forwards three args to FUN_005e8eb0
   AI name (high): Pure forwarder of three args to 005e8eb0 */

void Wrap_Forward_005e8fd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Flags_CopyRangeStride36(param_1,param_2,param_3);
  return;
}



// 005e9000  Vec_InsertRange2

/* AI name (med): Grows 0x24-stride vector and inserts range */

void Vec_InsertRange2(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int extraout_ECX;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3f3f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = *(int *)(in_ECX + 4);
  uVar1 = (param_3 - param_2) / 0x24;
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(int *)(in_ECX + 0xc) - iVar3) / 0x24;
  }
  if (uVar1 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x24;
    }
    if (0x71c71c7U - iVar2 < uVar1) {
      std::length_error::ctor_dtor();
      iVar3 = extraout_ECX;
    }
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x24;
    }
    if (uVar6 < iVar2 + uVar1) {
      if (0x71c71c7 - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0x24;
      }
      if (uVar6 < iVar3 + uVar1) {
        iVar3 = Vec36_GetCount();
        uVar6 = iVar3 + uVar1;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar6);
      local_8 = 0;
      uVar4 = Array_MergeFlagBits36(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = Flags_CopyRangeStride36(param_2,param_3,uVar4);
      Array_MergeFlagBits36(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(in_ECX + 8) - iVar3) / 0x24;
      }
      if (iVar3 != 0) {
        Mem_FreeOrRelease(iVar3,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar6 * 0x24;
      *(uint *)(in_ECX + 8) = iVar2 + (uVar1 + iVar5) * 0x24;
      *(int *)(in_ECX + 4) = iVar2;
      ExceptionList = local_10;
      return;
    }
    iVar3 = *(int *)(in_ECX + 8);
    if ((uint)((iVar3 - param_1) / 0x24) < uVar1) {
      Thunk_Array_MergeFlagBits36(param_1,iVar3,uVar1 * 0x24 + param_1);
      iVar3 = param_2 + ((*(int *)(in_ECX + 8) - param_1) / 0x24) * 0x24;
      local_8 = 2;
      Wrap_Forward_005e8fd0(iVar3,param_3,*(int *)(in_ECX + 8));
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar1 * 0x24;
      local_8 = 0xffffffff;
      Wrap_005e8e40(param_2,iVar3,param_1);
      ExceptionList = local_10;
      return;
    }
    iVar2 = iVar3 + uVar1 * -0x24;
    uVar4 = Thunk_Array_MergeFlagBits36(iVar2,iVar3,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
    Thunk_Array_CopyReverseRecords(param_1,iVar2,iVar3);
    Wrap_005e8e40(param_2,param_3,param_1);
  }
  ExceptionList = local_10;
  return;
}



// 005e91d3  Catch_All@005e91d3

void Catch_All_005e91d3(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005e91e2  Catch_All@005e91e2

void Catch_All_005e91e2(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005e9320  Bounds_ComputeFromList

/* AI name (med): float min/max bounds over list entries */

void Bounds_ComputeFromList(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  uint local_54;
  float local_50;
  float local_4c;
  float local_48;
  int local_44 [2];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_24 [32];
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (*(int *)(in_ECX + 4) != iVar1) {
    local_54 = local_54 & 0xffffff00;
    uVar2 = Copy_FlaggedRecords(iVar1,iVar1,*(int *)(in_ECX + 4),param_1,param_1,local_54);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  if ((*(int *)(param_1 + 4) != 0) &&
     (uVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2, 1 < uVar3)) {
    *(undefined4 *)(in_ECX + 0x10) = 0;
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    local_50 = DAT_01279cdc;
    local_4c = DAT_01279ce0;
    uVar4 = 0;
    local_48 = DAT_01279ce4;
    if (uVar3 != 0) {
      do {
        Bounds_ResetMinMax();
        Packed_DecodeFieldsWord(*(undefined4 *)(*(int *)(param_1 + 4) + uVar4 * 4),local_44);
        Scene_ApplyCommand(local_3c,local_38,local_34,local_44);
        Bounds_ResetMinMax();
        local_4 = local_4 & 0xfffffff0;
        CopyFrom_8Dwords(local_44);
        Vec_PushBack0x24(local_24);
        if ((DAT_01279ce8 & 1) == 0) {
          DAT_01279ce8 = DAT_01279ce8 | 1;
          DAT_01279cdc = 3.4028235e+38;
          DAT_01279ce0 = 3.4028235e+38;
          DAT_01279ce4 = 3.4028235e+38;
        }
        if (((local_50 != DAT_01279cdc) || (local_4c != DAT_01279ce0)) || (local_48 != DAT_01279ce4)
           ) {
          *(float *)(in_ECX + 0x10) =
               SQRT((local_30 - local_50) * (local_30 - local_50) +
                    (local_2c - local_4c) * (local_2c - local_4c) +
                    (local_28 - local_48) * (local_28 - local_48)) + *(float *)(in_ECX + 0x10);
        }
        uVar4 = uVar4 + 1;
        local_50 = local_30;
        local_4c = local_2c;
        local_48 = local_28;
      } while (uVar4 < uVar3);
    }
  }
  return;
}



// 005e95c0  Path_ComputeLength

/* AI name (med): Sums segment lengths along sampled point list */

void Path_ComputeLength(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  uint local_54;
  float local_50;
  float local_4c;
  float local_48;
  int local_44 [2];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_24 [32];
  uint local_4;
  
  iVar2 = *(int *)(in_ECX + 8);
  if (*(int *)(in_ECX + 4) != iVar2) {
    local_54 = local_54 & 0xffffff00;
    uVar3 = Copy_FlaggedRecords(iVar2,iVar2,*(int *)(in_ECX + 4),param_1,param_1,local_54);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  if ((*(int *)(param_1 + 4) != 0) &&
     (uVar4 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3, 1 < uVar4)) {
    *(undefined4 *)(in_ECX + 0x10) = 0;
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    local_50 = DAT_01279cdc;
    local_4c = DAT_01279ce0;
    uVar5 = 0;
    local_48 = DAT_01279ce4;
    if (uVar4 != 0) {
      do {
        Bounds_ResetMinMax();
        Packed_DecodeFieldsWord(*(undefined4 *)(*(int *)(param_1 + 4) + uVar5 * 8),local_44);
        Scene_ApplyCommand(local_3c,local_38,local_34,local_44);
        Bounds_ResetMinMax();
        local_4 = local_4 & 0xfffffff0;
        puVar1 = (uint *)(*(int *)(param_1 + 4) + 4 + uVar5 * 8);
        CopyFrom_8Dwords(local_44);
        local_4 = local_4 ^ (*puVar1 ^ local_4) & 1;
        local_4 = local_4 ^ (*puVar1 ^ local_4) & 2;
        local_4 = local_4 ^ (*puVar1 ^ local_4) & 4;
        local_4 = local_4 ^ (*puVar1 ^ local_4) & 8;
        Vec_PushBack0x24(local_24);
        if ((DAT_01279ce8 & 1) == 0) {
          DAT_01279ce8 = DAT_01279ce8 | 1;
          DAT_01279cdc = 3.4028235e+38;
          DAT_01279ce0 = 3.4028235e+38;
          DAT_01279ce4 = 3.4028235e+38;
        }
        if (((local_50 != DAT_01279cdc) || (local_4c != DAT_01279ce0)) || (local_48 != DAT_01279ce4)
           ) {
          *(float *)(in_ECX + 0x10) =
               SQRT((local_30 - local_50) * (local_30 - local_50) +
                    (local_2c - local_4c) * (local_2c - local_4c) +
                    (local_28 - local_48) * (local_28 - local_48)) + *(float *)(in_ECX + 0x10);
        }
        uVar5 = uVar5 + 1;
        local_50 = local_30;
        local_4c = local_2c;
        local_48 = local_28;
      } while (uVar5 < uVar4);
    }
  }
  return;
}



// 005e98a0  Scene_UpdateObjects

/* AI guess (low): Scene_UpdateObjects - Large dispatcher calling many helpers
   AI guess (low): Scene_DispatchUpdates - Large dispatcher calling many helpers
   AI name (med): Large dispatcher over scene object list; body cut */

void Scene_UpdateObjects(undefined4 param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  int local_64;
  int local_54 [4];
  undefined1 local_44 [12];
  undefined1 local_38 [12];
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f420;
  local_c = ExceptionList;
  piVar1 = *(int **)(in_ECX + 4);
  if ((piVar1 != (int *)0x0) && (iVar9 = (*(int *)(in_ECX + 8) - (int)piVar1) / 0x24, iVar9 != 0)) {
    iVar2 = *piVar1;
    uVar4 = iVar9 - 1;
    if (param_2 < uVar4) {
      iVar9 = param_2 * 0x24;
      local_64 = uVar4 - param_2;
      ExceptionList = &local_c;
      do {
        uVar4 = *(uint *)(*(int *)(in_ECX + 4) + 0x44 + iVar9);
        iVar5 = *(int *)(in_ECX + 4) + iVar9;
        param_2 = 0xffff0000;
        if (((uVar4 >> 1 & 1) == 0) || ((uVar4 >> 2 & 1) == 0)) {
          if ((uVar4 >> 1 & 1) == 0) {
            bVar7 = *(byte *)(iVar5 + 0x44) & 1;
            if ((bVar7 == 0) || ((uVar4 >> 2 & 1) == 0)) {
              if ((uVar4 >> 2 & 1) == 0) {
                if (bVar7 != 0) {
                  param_2 = 0xffffa500;
                  local_54[0] = 0;
                  local_54[1] = 0;
                  local_4 = 1;
                  Table_GetRowAddrByType(*(undefined4 *)(iVar5 + 4),iVar2);
                  iVar5 = *(int *)(in_ECX + 4) + iVar9;
                  cVar3 = Grid_SearchNeighborHits(iVar5,iVar5 + 0x24,0x461c3c00,local_54);
                  if (cVar3 != '\0') {
                    iVar5 = *(int *)(in_ECX + 4) + iVar9;
                    Collide_BuildSweepPoints(iVar5,iVar5 + 0x24,local_54,param_1);
                    iVar5 = local_54[0];
                    goto LAB_005e9a4d;
                  }
                  iVar5 = Actor_GetStatePtr(iVar2);
                  iVar6 = Actor_GetStatePtr(iVar2);
                  iVar8 = *(int *)(in_ECX + 4) + iVar9;
                  cVar3 = Physics_SweepSegment
                                    (iVar8,iVar8 + 0x24,iVar6 + 0x38,iVar5 + 0x40,0x461c3c00,
                                     local_54,local_38,local_44);
                  if (cVar3 != '\0') {
                    iVar5 = *(int *)(in_ECX + 4) + iVar9;
                    DebugDraw_RenderPathGradient
                              (iVar5,iVar5 + 0x24,local_54,param_1,local_38,local_44);
                    local_4 = 0xffffffff;
                    if (local_54[0] != 0) {
                      Mem_FreeOrRelease(local_54[0],DAT_011e86d8);
                    }
                    goto LAB_005e9c07;
                  }
                  local_4 = 0xffffffff;
                  if (local_54[0] != 0) {
                    Mem_FreeOrRelease(local_54[0],DAT_011e86d8);
                  }
                }
              }
              else {
                param_2 = 0xffda70d6;
              }
            }
            else {
              param_2 = 0xff8a2be2;
            }
            goto LAB_005e9c4c;
          }
          param_2 = 0xffcd5c5c;
          local_54[2] = 0;
          local_54[3] = 0;
          local_4 = 0;
          if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
            iVar5 = 1;
          }
          else {
            iVar5 = 0;
          }
          if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
            iVar6 = 1;
          }
          else {
            iVar6 = 0;
          }
          iVar8 = *(int *)(in_ECX + 4) + iVar9;
          cVar3 = Collide_ComputeTimeToContact
                            (iVar8,iVar8 + 0x24,
                             iVar6 * 0x5c + 0x84 + **(int **)(DAT_01279d80 + 0x3c0),
                             iVar5 * 0x5c + 0x8c + **(int **)(DAT_01279d80 + 0x3c0),local_54 + 2);
          if (cVar3 == '\0') {
            local_4 = 0xffffffff;
            if (local_54[2] != 0) {
              Mem_FreeOrRelease(local_54[2],DAT_011e86d8);
            }
            goto LAB_005e9c4c;
          }
          iVar5 = *(int *)(in_ECX + 4) + iVar9;
          Draw_EmitGradientStrip(iVar5,iVar5 + 0x24,local_54 + 2,param_1);
          iVar5 = local_54[2];
LAB_005e9a4d:
          local_4 = 0xffffffff;
          if (iVar5 != 0) {
            Mem_FreeOrRelease(iVar5,DAT_011e86d8);
          }
        }
        else {
          param_2 = 0xffc71585;
LAB_005e9c4c:
          iVar5 = *(int *)(in_ECX + 4);
          local_2c = *(undefined4 *)(iVar5 + 0x14 + iVar9);
          local_24 = *(undefined4 *)(iVar5 + 0x1c + iVar9);
          local_14 = *(undefined4 *)(iVar5 + 0x40 + iVar9);
          iVar5 = iVar5 + iVar9;
          local_28 = *(float *)(iVar5 + 0x18) + 0.3;
          local_1c = *(undefined4 *)(iVar5 + 0x38);
          local_20 = param_2;
          local_10 = param_2;
          local_18 = *(float *)(iVar5 + 0x3c) + 0.3;
          Vector_PushBack16(&local_2c);
          Vector_PushBack16(&local_1c);
        }
LAB_005e9c07:
        iVar9 = iVar9 + 0x24;
        local_64 = local_64 + -1;
        if (local_64 == 0) {
          ExceptionList = local_c;
          return;
        }
      } while( true );
    }
  }
  return;
}



// 005e9cf0  Pack_IdAndTypeBits

/* AI name (med): packs two fields and value into one bit word */

uint Pack_IdAndTypeBits(int param_1,uint param_2,uint param_3)

{
  return (param_1 << 4 | param_2) << 0x19 | param_3;
}



// 005ea050  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f449;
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



// 005ea0e0  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 8) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 8,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f4054,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005ea170  Bits_CopyMaskedRecords

/* AI guess (low): Bits_CopyMaskedRecords - copies two-word records with bit masks
   AI name (med): Copies two-word records with bit masks */

void Bits_CopyMaskedRecords(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_1[1] ^ (param_3[1] ^ param_1[1]) & 1;
    uVar1 = (param_3[1] ^ param_1[1]) & 2 ^ param_1[1];
    param_1[1] = uVar1;
    uVar1 = (param_3[1] ^ uVar1) & 4 ^ uVar1;
    param_1[1] = uVar1;
    param_1[1] = (param_3[1] ^ uVar1) & 8 ^ uVar1;
  }
  return;
}



// 005ea200  Entry8_CopyBackward

/* AI name (med): copies eight-byte entries backward, merges flag bits */

void Entry8_CopyBackward(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  for (; param_1 != param_2; param_2 = param_2 + -8) {
    *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
    *(uint *)(param_3 + -4) =
         *(uint *)(param_3 + -4) ^ (*(uint *)(param_3 + -4) ^ *(uint *)(param_2 + -4)) & 1;
    uVar1 = (*(uint *)(param_2 + -4) ^ *(uint *)(param_3 + -4)) & 2 ^ *(uint *)(param_3 + -4);
    *(uint *)(param_3 + -4) = uVar1;
    uVar1 = (*(uint *)(param_2 + -4) ^ uVar1) & 4 ^ uVar1;
    *(uint *)(param_3 + -4) = uVar1;
    *(uint *)(param_3 + -4) = (*(uint *)(param_2 + -4) ^ uVar1) & 8 ^ uVar1;
    param_3 = param_3 + -8;
  }
  return;
}



// 005ea290  Vec3_ComputeDistance

/* AI name (med): Vector difference, normalize, stores length */

void Vec3_ComputeDistance(float *param_1,float *param_2)

{
  int in_ECX;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *param_2 - *param_1;
  local_8 = param_2[1] - param_1[1];
  local_4 = param_2[2] - param_1[2];
  Vec3_ToYawPitch(&local_c);
  *(float *)(in_ECX + 8) = SQRT(local_8 * local_8 + local_c * local_c + local_4 * local_4);
  return;
}



// 005ea3d0  gaia::AIMap_PositionInfo::ctor_dtor

int __thiscall
gaia::AIMap_PositionInfo::ctor_dtor(AIMap_PositionInfo *this,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_96 [2];
  uint local_94;
  undefined **local_88;
  undefined4 local_84;
  undefined4 local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined2 local_6c;
  undefined4 local_64;
  undefined4 local_5c;
  undefined **local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined2 local_3c;
  undefined1 local_2c [20];
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f483;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_96 + -0x12);
  ExceptionList = &local_c;
  iVar7 = 0;
  if (*(int *)(this + 0xc) == 0) {
    local_94 = 0;
  }
  else {
    local_94 = *(int *)(this + 0x10) - *(int *)(this + 0xc) >> 2;
  }
  Class_SetHandle(0xfe);
  uVar1 = *(undefined4 *)(param_3 + 0x14);
  fVar3 = *(float *)(param_3 + 0x18) + 1.0;
  uVar2 = *(undefined4 *)(param_3 + 0x1c);
  local_58 = vftable;
  Class_SetHandle(0xff);
  local_44 = 0x3ecccccd;
  local_40 = 100;
  local_54 = 0;
  local_3c = 0;
  uVar6 = 0;
  local_4 = 0;
  local_50 = uVar1;
  local_4c = fVar3;
  local_48 = uVar2;
  if (local_94 != 0) {
    do {
      Bounds_ResetMinMax(uVar4);
      Obj_DecodePackedFields(*(undefined4 *)(*(int *)(this + 0xc) + uVar6 * 4),local_2c);
      Class_SetHandle(0xfe);
      fVar3 = local_14 + 1.0;
      local_64 = local_18;
      local_5c = local_10;
      local_88 = vftable;
      Class_SetHandle(0xff);
      local_80 = local_64;
      local_78 = local_5c;
      local_74 = 0x3ecccccd;
      local_70 = 100;
      local_84 = 0;
      local_6c = 0;
      local_4._0_1_ = 1;
      local_7c = fVar3;
      iVar5 = Scan_MaxFieldWithFilter(param_2,&local_88,&local_58);
      if (iVar7 < iVar5) {
        iVar7 = iVar7 + iVar5;
      }
      if (99 < iVar7) {
        local_4 = (uint)local_4._1_3_ << 8;
        ctor_dtor((AIMap_PositionInfo *)&local_88);
        break;
      }
      if ((iVar7 == 0) && (iVar5 = Tile_GetIndexValue(local_2c), iVar5 == 0xff1)) {
        iVar7 = 2;
      }
      local_4 = (uint)local_4._1_3_ << 8;
      ctor_dtor((AIMap_PositionInfo *)&local_88);
      uVar6 = uVar6 + 1;
    } while (uVar6 < local_94);
  }
  local_4 = 0xffffffff;
  ctor_dtor((AIMap_PositionInfo *)&local_58);
  ExceptionList = local_c;
  return iVar7;
}



// 005ea660  Score_AverageOverNodes

/* AI guess (low): Score_AverageOverNodes - averages weighted scores over list elements
   AI name (med): Averages weighted scores over list elements */

float10 Score_AverageOverNodes(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  float local_2c;
  uint local_28;
  int local_20;
  int local_1c;
  int local_18;
  
  uVar3 = 0;
  local_2c = 0.0;
  if (*(int *)(in_ECX + 0xc) == 0) {
    local_28 = 0;
  }
  else {
    local_28 = *(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0xc) >> 2;
  }
  if (local_28 != 0) {
    do {
      Bounds_ResetMinMax();
      Obj_DecodePackedFields(*(undefined4 *)(*(int *)(in_ECX + 0xc) + uVar3 * 4),&local_20);
      if (((local_20 == 1) || (local_20 == 4)) || (local_20 == 3)) {
        iVar2 = 1;
      }
      else {
        iVar2 = 0;
      }
      if (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar2 * 8) + 0x28 +
                             local_1c * 0x40) + local_18 * 2) != -1) {
        iVar2 = Wrap_Forward_006083a0(*param_1,*param_2,0,0);
        local_2c = (float)(3 - iVar2) * 10.0 + local_2c;
      }
      iVar2 = Tile_GetIndexValue(&local_20);
      if ((iVar2 == 0xff1) && (0.0 < local_2c)) {
        local_2c = local_2c + 2.0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < local_28);
  }
  fVar1 = (float)(int)local_28;
  if ((int)local_28 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  return (float10)(local_2c / fVar1);
}



// 005ea7e0  Stream_WriteArrayDwords

/* AI name (med): writes count and dwords through vtable */

void Stream_WriteArrayDwords(int *param_1)

{
  int *piVar1;
  uint in_ECX;
  uint uVar2;
  undefined1 auStack_14 [8];
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
  (**(code **)(*piVar1 + 0x1c))(in_ECX + 4,4);
  uVar2 = 0;
  (**(code **)(*param_1 + 0x1c))(auStack_14 + 8,4);
  if (in_ECX != 0) {
    do {
      (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0xc) + uVar2 * 4,4);
      uVar2 = uVar2 + 1;
    } while (uVar2 < in_ECX);
  }
  return;
}



// 005ea860  Format_WriteStateLine

/* AI name (med): formats numeric state fields into output buffer */

void Format_WriteStateLine(int param_1,int *param_2)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_18 [6];
  
  puVar2 = (undefined4 *)in_ECX[3];
  local_18[0] = 0xffffffff;
  local_18[1] = 0xffffffff;
  local_18[2] = 0xffffffff;
  local_18[3] = 0xffffffff;
  local_18[4] = 0xffffffff;
  local_18[5] = 0xffffffff;
  if (puVar2 == (undefined4 *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = in_ECX[4] - (int)puVar2 >> 2;
  }
  if (iVar1 != 0) {
    puVar3 = local_18;
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FormatWideStringAlloc
            (*(int *)(param_1 + 8) + iVar1 * 4,L"%d %f %d %d %d %d %d %d",*in_ECX,
             (double)(float)in_ECX[1],local_18[0],local_18[1],local_18[2],local_18[3],local_18[4],
             local_18[5]);
  return;
}



// 005ea900  Wrap_AIMapPosInfoDtor

/* AI name (high): Calls gaia AIMap_PositionInfo destructor */

void Wrap_AIMapPosInfoDtor(undefined4 param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  
  gaia::AIMap_PositionInfo::ctor_dtor
            ((AIMap_PositionInfo *)(in_ECX + 8 + param_2 * 0x18),param_1,param_3);
  return;
}



// 005ea920  Wrap_005ea660

/* AI name (high): tiny wrapper forwarding two args to 005ea660 */

void Wrap_005ea660(undefined4 param_1,undefined4 param_2)

{
  Score_AverageOverNodes(param_1,param_2);
  return;
}



// 005ea940  Serialize_WriteStateRecord

/* AI guess (low): Serialize_WriteStateRecord - writes sized field blocks to stream, structure
   unclear
   AI name (med): Writes sized field blocks to stream, structure */

void Serialize_WriteStateRecord(int *param_1)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int *piStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 auStack_1c [2];
  undefined4 uStack_14;
  
  uStack_14 = 4;
  auStack_1c[0] = 0x5ea956;
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
  auStack_1c[0] = 4;
  iStack_20 = in_ECX + 4;
  uStack_24 = 0x5ea965;
  (**(code **)(*piVar1 + 0x1c))();
  uStack_24 = 4;
  puStack_28 = auStack_1c + 4;
  iVar2 = 10;
  piStack_2c = (int *)0x5ea97e;
  (**(code **)(*param_1 + 0x1c))();
  do {
    piStack_2c = param_1;
    Stream_WriteArrayDwords();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piStack_2c = (int *)0x4;
  iVar3 = 3;
  uStack_14 = 3;
  (**(code **)(*param_1 + 0x1c))(&uStack_14);
  iVar2 = in_ECX + 0xf8;
  do {
    (**(code **)(*param_1 + 0x1c))(iVar2,4);
    iVar2 = iVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 6;
  auStack_1c[0] = 6;
  (**(code **)(*param_1 + 0x1c))(auStack_1c,4);
  iVar2 = in_ECX + 0x104;
  do {
    (**(code **)(*param_1 + 0x1c))(iVar2,4);
    iVar2 = iVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 10;
  uStack_24 = 10;
  (**(code **)(*param_1 + 0x1c))(&uStack_24,4);
  iVar2 = in_ECX + 0x11c;
  do {
    (**(code **)(*param_1 + 0x1c))(iVar2,4);
    iVar2 = iVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 6;
  piStack_2c = (int *)0x6;
  (**(code **)(*param_1 + 0x1c))(&piStack_2c,4);
  iVar2 = in_ECX + 0x144;
  do {
    (**(code **)(*param_1 + 0x1c))(iVar2,4);
    iVar2 = iVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0x15c,1);
  return;
}



// 005eaa80  Serialize_WriteStateLines

/* AI name (med): writes numeric state lines via formatted output */

void Serialize_WriteStateLines(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_8;
  
  piVar2 = param_2;
  iVar6 = *param_2;
  *param_2 = iVar6 + 1;
  FormatWideStringAlloc
            (*(int *)(param_1 + 8) + iVar6 * 4,L"%d %d %d %d",*in_ECX,in_ECX[1],10,
             *(undefined1 *)(in_ECX + 0x57));
  iVar6 = 0;
  puVar5 = in_ECX + 0x41;
  do {
    uVar3 = 0xffffffff;
    local_8 = 0xffffffff;
    param_2 = (int *)0xffffffff;
    uVar4 = 0xffffffff;
    if (iVar6 < 3) {
      local_8 = puVar5[-3];
    }
    if (iVar6 < 6) {
      param_2 = (int *)*puVar5;
    }
    if (iVar6 < 10) {
      uVar4 = puVar5[6];
    }
    if (iVar6 < 6) {
      uVar3 = puVar5[0x10];
    }
    iVar1 = *piVar2;
    *piVar2 = iVar1 + 1;
    FormatWideStringAlloc
              (*(int *)(param_1 + 8) + iVar1 * 4,L"%d %d %d %d",local_8,param_2,uVar4,uVar3);
    iVar6 = iVar6 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar6 < 10);
  iVar6 = *piVar2;
  *piVar2 = iVar6 + 1;
  FormatWideStringAlloc(*(int *)(param_1 + 8) + iVar6 * 4,&DAT_00f1614c,10);
  iVar6 = 10;
  do {
    Format_WriteStateLine(param_1,piVar2);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}



// 005eab80  Lookup_EntryAddrFromHandle

/* AI guess (low): Lookup_FindIndexInTable - Searches global table DAT_01279d80
   AI guess (low): Lookup_FindIndexInTable - Searches global table, no callees visible
   AI name (med): Computes table entry address from packed handle bits */

int Lookup_EntryAddrFromHandle(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1 >> 0x1d;
  uVar1 = param_1 >> 0x19 & 0xf;
  if (((uVar2 == 1) || (uVar2 == 4)) || (uVar2 == 3)) {
    return (param_1 & 0x1ffffff) * 0x160 +
           *(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x38) + 0x30 + uVar1 * 0x40);
  }
  return (param_1 & 0x1ffffff) * 0x160 +
         *(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30) + 0x30 + uVar1 * 0x40);
}



// 005eace0  w_memmove_s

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



// 005eadd0  Array_CopyDwordRange

/* AI name (med): Copies dword range to destination when non-null */

void Array_CopyDwordRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 005eae30  AIMap_TryClaimSlot

/* AI name (med): checks AI map position, claims free slot index */

undefined4 AIMap_TryClaimSlot(AIMap_PositionInfo *param_1,int *param_2,int param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  undefined1 local_20 [32];
  
  iVar3 = *param_2;
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  if (*(float *)(iVar3 * 0x5c + 0x88 + **(int **)(DAT_01279d80 + 0x3c0)) == 0.0) {
    return 0;
  }
  Bounds_ResetMinMax();
  iVar3 = Lookup_EntryAddrFromHandle(param_3,local_20);
  Obj_DecodePackedFields(*(undefined4 *)(iVar3 + 4));
  iVar3 = *param_2;
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar4 = 1;
  }
  else {
    iVar4 = 0;
  }
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  cVar2 = Collide_ComputeTimeToContact
                    (param_2,local_20,iVar3 * 0x5c + 0x84 + **(int **)(DAT_01279d80 + 0x3c0),
                     iVar4 * 0x5c + 0x8c + **(int **)(DAT_01279d80 + 0x3c0),0);
  if (cVar2 != '\0') {
    bVar1 = false;
    iVar3 = 0;
    piVar5 = (int *)(in_ECX + 8);
    do {
      if (*piVar5 == param_3) {
        bVar1 = true;
        break;
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 6;
    } while (iVar3 < 10);
    iVar3 = 0;
    piVar5 = (int *)(in_ECX + 0x104);
    do {
      if (bVar1) break;
      if (*piVar5 == param_3) {
        bVar1 = true;
        break;
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar3 < 6);
    iVar3 = 0;
    piVar5 = (int *)(in_ECX + 0x11c);
    do {
      if (bVar1) {
        return 0;
      }
      if (*piVar5 == param_3) {
        return 0;
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar3 < 10);
    cVar2 = gaia::AIMap_PositionInfo::ctor_dtor(param_1,param_2,local_20,0);
    if (cVar2 == '\0') {
      *(int *)(in_ECX + 0x11c + param_4 * 4) = param_3;
      return 1;
    }
  }
  return 0;
}



// 005eafb0  gaia::AIMap_PositionInfo::ctor_dtor

undefined4 __thiscall
gaia::AIMap_PositionInfo::ctor_dtor
          (AIMap_PositionInfo *this,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_92 [22];
  undefined **local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined2 local_60;
  undefined **local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined2 local_3c;
  undefined1 local_2c [20];
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f4c0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Bounds_ResetMinMax(DAT_01106d90 ^ (uint)(auStack_92 + -10));
  iVar3 = Lookup_EntryAddrFromHandle(*(undefined4 *)(this + param_3 * 4 + 0xf8));
  Obj_DecodePackedFields(*(undefined4 *)(iVar3 + 4),local_2c);
  Class_SetHandle(0xfe);
  local_7c = vftable;
  Class_SetHandle(0xff);
  local_74 = local_18;
  local_6c = local_10;
  local_68 = 0x3ecccccd;
  local_64 = 100;
  local_78 = 0;
  local_60 = 0;
  local_4 = 0;
  local_70 = local_14 + 1.0;
  Class_SetHandle(0xfe);
  uVar4 = *(undefined4 *)(param_4 + 0x14);
  fVar1 = *(float *)(param_4 + 0x18);
  uVar2 = *(undefined4 *)(param_4 + 0x1c);
  local_58 = vftable;
  Class_SetHandle(0xff);
  local_44 = 0x3ecccccd;
  local_40 = 100;
  local_54 = 0;
  local_3c = 0;
  local_4._0_1_ = 1;
  local_50 = uVar4;
  local_4c = fVar1 + 1.0;
  local_48 = uVar2;
  uVar4 = Scan_MaxFieldWithFilter(param_2,&local_7c,&local_58);
  local_4 = (uint)local_4._1_3_ << 8;
  ctor_dtor((AIMap_PositionInfo *)&local_58);
  local_4 = 0xffffffff;
  ctor_dtor((AIMap_PositionInfo *)&local_7c);
  ExceptionList = local_c;
  return uVar4;
}



// 005eb1c0  Score_ComputeSlotValue

/* AI guess (low): Score_ComputeSlotValue - Computes table-based value from slot lookup
   AI name (med): Table-based value from slot lookup */

float10 Score_ComputeSlotValue(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  int local_20;
  int local_1c;
  int local_18;
  
  Bounds_ResetMinMax();
  iVar1 = Lookup_EntryAddrFromHandle(*(undefined4 *)(in_ECX + 0xf8 + param_3 * 4),&local_20);
  Obj_DecodePackedFields(*(undefined4 *)(iVar1 + 4));
  if (((local_20 == 1) || (local_20 == 4)) || (local_20 == 3)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  if (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar1 * 8) + 0x28 +
                         local_1c * 0x40) + local_18 * 2) == -1) {
    return (float10)0;
  }
  iVar1 = Wrap_Forward_006083a0(*param_1,*param_2,0,0);
  return (float10)((float)(3 - iVar1) * 10.0);
}



// 005eb2a0  gaia::AIMap_PositionInfo::ctor_dtor

undefined4 __thiscall
gaia::AIMap_PositionInfo::ctor_dtor
          (AIMap_PositionInfo *this,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_92 [22];
  undefined **local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined2 local_60;
  undefined **local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined2 local_3c;
  undefined1 local_2c [20];
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f500;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Bounds_ResetMinMax(DAT_01106d90 ^ (uint)(auStack_92 + -10));
  iVar3 = Lookup_EntryAddrFromHandle(*(undefined4 *)(this + param_3 * 4 + 0x104));
  Obj_DecodePackedFields(*(undefined4 *)(iVar3 + 4),local_2c);
  Class_SetHandle(0xfe);
  local_7c = vftable;
  Class_SetHandle(0xff);
  local_74 = local_18;
  local_6c = local_10;
  local_68 = 0x3ecccccd;
  local_64 = 100;
  local_78 = 0;
  local_60 = 0;
  local_4 = 0;
  local_70 = local_14 + 1.0;
  Class_SetHandle(0xfe);
  uVar4 = *(undefined4 *)(param_4 + 0x14);
  fVar1 = *(float *)(param_4 + 0x18);
  uVar2 = *(undefined4 *)(param_4 + 0x1c);
  local_58 = vftable;
  Class_SetHandle(0xff);
  local_44 = 0x3ecccccd;
  local_40 = 100;
  local_54 = 0;
  local_3c = 0;
  local_4._0_1_ = 1;
  local_50 = uVar4;
  local_4c = fVar1 + 1.0;
  local_48 = uVar2;
  uVar4 = Scan_MaxFieldWithFilter(param_2,&local_7c,&local_58);
  local_4 = (uint)local_4._1_3_ << 8;
  ctor_dtor((AIMap_PositionInfo *)&local_58);
  local_4 = 0xffffffff;
  ctor_dtor((AIMap_PositionInfo *)&local_7c);
  ExceptionList = local_c;
  return uVar4;
}



// 005eb4b0  Score_ComputeTileBonus

/* AI guess (low): Score_ComputeTileBonus - Returns 10x score from table lookup, else zero
   AI name (med): Returns 10x score from table lookup, else zero */

float10 Score_ComputeTileBonus(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  int local_20;
  int local_1c;
  int local_18;
  
  Bounds_ResetMinMax();
  iVar1 = Lookup_EntryAddrFromHandle(*(undefined4 *)(in_ECX + 0x104 + param_3 * 4),&local_20);
  Obj_DecodePackedFields(*(undefined4 *)(iVar1 + 4));
  if (((local_20 == 1) || (local_20 == 4)) || (local_20 == 3)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  if (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar1 * 8) + 0x28 +
                         local_1c * 0x40) + local_18 * 2) == -1) {
    return (float10)0;
  }
  iVar1 = Wrap_Forward_006083a0(*param_1,*param_2,0,0);
  return (float10)((float)(3 - iVar1) * 10.0);
}



// 005eb590  gaia::AIMap_PositionInfo::ctor_dtor

undefined4 __thiscall
gaia::AIMap_PositionInfo::ctor_dtor
          (AIMap_PositionInfo *this,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_92 [22];
  undefined **local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined2 local_60;
  undefined **local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined2 local_3c;
  undefined1 local_2c [20];
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f540;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Bounds_ResetMinMax(DAT_01106d90 ^ (uint)(auStack_92 + -10));
  iVar3 = Lookup_EntryAddrFromHandle(*(undefined4 *)(this + param_3 * 4 + 0x11c));
  Obj_DecodePackedFields(*(undefined4 *)(iVar3 + 4),local_2c);
  Class_SetHandle(0xfe);
  local_7c = vftable;
  Class_SetHandle(0xff);
  local_74 = local_18;
  local_6c = local_10;
  local_68 = 0x3ecccccd;
  local_64 = 100;
  local_78 = 0;
  local_60 = 0;
  local_4 = 0;
  local_70 = local_14 + 1.0;
  Class_SetHandle(0xfe);
  uVar4 = *(undefined4 *)(param_4 + 0x14);
  fVar1 = *(float *)(param_4 + 0x18);
  uVar2 = *(undefined4 *)(param_4 + 0x1c);
  local_58 = vftable;
  Class_SetHandle(0xff);
  local_44 = 0x3ecccccd;
  local_40 = 100;
  local_54 = 0;
  local_3c = 0;
  local_4._0_1_ = 1;
  local_50 = uVar4;
  local_4c = fVar1 + 1.0;
  local_48 = uVar2;
  uVar4 = Scan_MaxFieldWithFilter(param_2,&local_7c,&local_58);
  local_4 = (uint)local_4._1_3_ << 8;
  ctor_dtor((AIMap_PositionInfo *)&local_58);
  local_4 = 0xffffffff;
  ctor_dtor((AIMap_PositionInfo *)&local_7c);
  ExceptionList = local_c;
  return uVar4;
}



// 005eb7a0  Actor_EstimateMoveCost

/* AI guess (low): Actor_EstimateMoveCost - Distance over speed scaled by weight table
   AI name (med): Distance over speed scaled by weight table */

float10 Actor_EstimateMoveCost(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int local_40;
  int local_3c;
  int local_38;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [20];
  float local_c;
  float local_8;
  float local_4;
  
  Bounds_ResetMinMax();
  iVar1 = Lookup_EntryAddrFromHandle(*(undefined4 *)(in_ECX + 0x11c + param_3 * 4),&local_40);
  Obj_DecodePackedFields(*(undefined4 *)(iVar1 + 4));
  if (((local_40 == 1) || (local_40 == 4)) || (local_40 == 3)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  if (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar1 * 8) + 0x28 +
                         local_3c * 0x40) + local_38 * 2) == -1) {
    return (float10)0;
  }
  iVar1 = Wrap_Forward_006083a0(*param_1,*param_2,0,0);
  Bounds_ResetMinMax();
  Obj_DecodePackedFields(*(undefined4 *)(in_ECX + 4),local_20);
  if (((local_40 == 1) || (local_40 == 4)) || (local_40 == 3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  return (float10)(((SQRT((local_8 - local_28) * (local_8 - local_28) +
                          (local_c - local_2c) * (local_c - local_2c) +
                          (local_4 - local_24) * (local_4 - local_24)) /
                    *(float *)(iVar2 * 0x5c + 0x44 + **(int **)(DAT_01279d80 + 0x3c0))) / 3.0) *
                  (float)(3 - iVar1) * 10.0);
}



// 005eb980  gaia::AIMap_PositionInfo::ctor_dtor

undefined4 __thiscall
gaia::AIMap_PositionInfo::ctor_dtor
          (AIMap_PositionInfo *this,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_92 [22];
  undefined **local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined2 local_60;
  undefined **local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined2 local_3c;
  undefined1 local_2c [20];
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f580;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Bounds_ResetMinMax(DAT_01106d90 ^ (uint)(auStack_92 + -10));
  iVar3 = Lookup_EntryAddrFromHandle(*(undefined4 *)(this + param_3 * 4 + 0x144));
  Obj_DecodePackedFields(*(undefined4 *)(iVar3 + 4),local_2c);
  Class_SetHandle(0xfe);
  local_7c = vftable;
  Class_SetHandle(0xff);
  local_74 = local_18;
  local_6c = local_10;
  local_68 = 0x3ecccccd;
  local_64 = 100;
  local_78 = 0;
  local_60 = 0;
  local_4 = 0;
  local_70 = local_14 + 1.0;
  Class_SetHandle(0xfe);
  uVar4 = *(undefined4 *)(param_4 + 0x14);
  fVar1 = *(float *)(param_4 + 0x18);
  uVar2 = *(undefined4 *)(param_4 + 0x1c);
  local_58 = vftable;
  Class_SetHandle(0xff);
  local_44 = 0x3ecccccd;
  local_40 = 100;
  local_54 = 0;
  local_3c = 0;
  local_4._0_1_ = 1;
  local_50 = uVar4;
  local_4c = fVar1 + 1.0;
  local_48 = uVar2;
  uVar4 = Scan_MaxFieldWithFilter(param_2,&local_7c,&local_58);
  local_4 = (uint)local_4._1_3_ << 8;
  ctor_dtor((AIMap_PositionInfo *)&local_58);
  local_4 = 0xffffffff;
  ctor_dtor((AIMap_PositionInfo *)&local_7c);
  ExceptionList = local_c;
  return uVar4;
}



// 005ebb90  Score_ComputeByPathCost

/* AI guess (low): Score_ComputeByPathCost - returns scaled score from path lookup
   AI name (med): Scaled score from path lookup */

float10 Score_ComputeByPathCost(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  int local_20;
  int local_1c;
  int local_18;
  
  Bounds_ResetMinMax();
  iVar1 = Lookup_EntryAddrFromHandle(*(undefined4 *)(in_ECX + 0x144 + param_3 * 4),&local_20);
  Obj_DecodePackedFields(*(undefined4 *)(iVar1 + 4));
  if (((local_20 == 1) || (local_20 == 4)) || (local_20 == 3)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  if (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar1 * 8) + 0x28 +
                         local_1c * 0x40) + local_18 * 2) == -1) {
    return (float10)0;
  }
  iVar1 = Wrap_Forward_006083a0(*param_1,*param_2,0,0);
  return (float10)((float)(3 - iVar1) * 10.0);
}



// 005ebc70  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x005ebc94) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 005ebcd0  Wrap_Entry8CopyBackward

/* AI guess (low): Wrap_CallWithTripleArg - single call wrapper passing one value three times
   AI name (med): Single call wrapper, passes one value three times */

void Wrap_Entry8CopyBackward(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Entry8_CopyBackward(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 005ebd90  Records_CopyFlagBits

/* AI guess (low): Records_CopyFlagBits - Copies 8-byte records, merging low flag bits
   AI name (med): Copies 8-byte records, merging low flag bits */

void Records_CopyFlagBits(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined4 *)0x0) {
      param_3[1] = param_3[1] & 0xfffffff0;
      *param_3 = *param_1;
      param_3[1] = param_3[1] ^ (param_3[1] ^ param_1[1]) & 1;
      uVar1 = (param_1[1] ^ param_3[1]) & 2 ^ param_3[1];
      param_3[1] = uVar1;
      uVar1 = (param_1[1] ^ uVar1) & 4 ^ uVar1;
      param_3[1] = uVar1;
      param_3[1] = (param_1[1] ^ uVar1) & 8 ^ uVar1;
    }
    param_3 = param_3 + 2;
  }
  return;
}



// 005ebe20  Vec_AssignFromOther

/* AI name (med): Copy-assigns int vector from another */

void Vec_AssignFromOther(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (in_ECX == param_1) {
    return;
  }
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 != 0) {
    uVar7 = *(int *)(param_1 + 8) - iVar4 >> 2;
    if (uVar7 != 0) {
      iVar1 = *(int *)(in_ECX + 4);
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(in_ECX + 8) - iVar1 >> 2;
      }
      if (uVar7 <= uVar5) {
        w_memmove_s(iVar4,*(int *)(param_1 + 8),iVar1);
        if (*(int *)(param_1 + 4) == 0) {
          *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
          return;
        }
        *(int *)(in_ECX + 8) =
             *(int *)(in_ECX + 4) + (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4;
        return;
      }
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(in_ECX + 0xc) - iVar1 >> 2;
      }
      if (uVar7 <= uVar5) {
        if (iVar1 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(in_ECX + 8) - iVar1 >> 2;
        }
        iVar6 = iVar4 + iVar6 * 4;
        w_memmove_s(iVar4,iVar6,iVar1);
        uVar3 = w_memmove_s(iVar6,*(undefined4 *)(param_1 + 8),*(undefined4 *)(in_ECX + 8));
        *(undefined4 *)(in_ECX + 8) = uVar3;
        return;
      }
      if (iVar1 != 0) {
        Mem_FreeOrRelease(iVar1,DAT_011e86d8);
      }
      if (*(int *)(param_1 + 4) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
      }
      cVar2 = Vec_AllocCount(iVar4);
      if (cVar2 == '\0') {
        return;
      }
      uVar3 = w_memmove_s(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                          *(undefined4 *)(in_ECX + 4));
      *(undefined4 *)(in_ECX + 8) = uVar3;
      return;
    }
  }
  w_memmove_s();
  return;
}



// 005ebf50  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x005ebf74) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 005ebfa0  Wrap_Forward_005d48e0

/* AI guess (low): Wrap_Unk005d48e0 - thin forwarder to FUN_005d48e0
   AI name (high): Thin forwarder to FUN_005d48e0 */

void Wrap_Forward_005d48e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_MergeFlagBits36(param_1,param_2,param_3);
  return;
}



// 005ebfd0  Entry8_CopyForward

/* AI name (med): copies eight-byte entries forward, merges flag bits */

void Entry8_CopyForward(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        param_1[1] = param_1[1] & 0xfffffff0;
        *param_1 = *param_3;
        param_1[1] = param_1[1] ^ (param_1[1] ^ param_3[1]) & 1;
        uVar1 = (param_3[1] ^ param_1[1]) & 2 ^ param_1[1];
        param_1[1] = uVar1;
        uVar1 = (param_3[1] ^ uVar1) & 4 ^ uVar1;
        param_1[1] = uVar1;
        param_1[1] = (param_3[1] ^ uVar1) & 8 ^ uVar1;
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// 005ec0c0  Obj_InitIndexTable

/* AI name (med): Constructs 10-entry array, fills index table with -1 */

void Obj_InitIndexTable(void)

{
  undefined4 *in_ECX;
  
  _eh_vector_constructor_iterator_
            (in_ECX + 2,0x18,10,(_func_void_void_ptr *)&LAB_005ebe00,Obj_FreeAndResetBuffer);
  *in_ECX = 0xffffffff;
  in_ECX[1] = 0xffffffff;
  in_ECX[0x3e] = 0xffffffff;
  in_ECX[0x3f] = 0xffffffff;
  in_ECX[0x40] = 0xffffffff;
  in_ECX[0x41] = 0xffffffff;
  in_ECX[0x42] = 0xffffffff;
  in_ECX[0x43] = 0xffffffff;
  in_ECX[0x44] = 0xffffffff;
  in_ECX[0x45] = 0xffffffff;
  in_ECX[0x46] = 0xffffffff;
  in_ECX[0x47] = 0xffffffff;
  in_ECX[0x48] = 0xffffffff;
  in_ECX[0x49] = 0xffffffff;
  in_ECX[0x4a] = 0xffffffff;
  in_ECX[0x4b] = 0xffffffff;
  in_ECX[0x4c] = 0xffffffff;
  in_ECX[0x4d] = 0xffffffff;
  in_ECX[0x4e] = 0xffffffff;
  in_ECX[0x4f] = 0xffffffff;
  in_ECX[0x50] = 0xffffffff;
  in_ECX[0x51] = 0xffffffff;
  in_ECX[0x52] = 0xffffffff;
  in_ECX[0x53] = 0xffffffff;
  in_ECX[0x54] = 0xffffffff;
  in_ECX[0x55] = 0xffffffff;
  in_ECX[0x56] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x57) = 0;
  return;
}



// 005ec190  Obj_CopyTenEntryRecord

/* AI guess (low): Obj_CopyTenEntryRecord - copies ten-entry record array with helper
   AI name (med): Copies ten-entry record array via assign helper */

void Obj_CopyTenEntryRecord(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = param_1;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  iVar2 = (int)param_1 - (int)in_ECX;
  *(undefined1 *)(in_ECX + 0x57) = *(undefined1 *)(param_1 + 0x57);
  puVar4 = param_1 + 2;
  puVar3 = in_ECX + 3;
  param_1 = (undefined4 *)0xa;
  do {
    puVar3[-1] = *puVar4;
    *puVar3 = *(undefined4 *)(iVar2 + (int)puVar3);
    Vec_AssignFromOther(puVar4 + 2);
    puVar4 = puVar4 + 6;
    puVar3 = puVar3 + 6;
    param_1 = (undefined4 *)((int)param_1 + -1);
  } while (param_1 != (undefined4 *)0x0);
  in_ECX[0x3e] = puVar1[0x3e];
  in_ECX[0x3f] = puVar1[0x3f];
  in_ECX[0x40] = puVar1[0x40];
  in_ECX[0x41] = puVar1[0x41];
  in_ECX[0x42] = puVar1[0x42];
  in_ECX[0x43] = puVar1[0x43];
  in_ECX[0x44] = puVar1[0x44];
  in_ECX[0x45] = puVar1[0x45];
  in_ECX[0x46] = puVar1[0x46];
  in_ECX[0x47] = puVar1[0x47];
  in_ECX[0x48] = puVar1[0x48];
  in_ECX[0x49] = puVar1[0x49];
  in_ECX[0x4a] = puVar1[0x4a];
  in_ECX[0x4b] = puVar1[0x4b];
  in_ECX[0x4c] = puVar1[0x4c];
  in_ECX[0x4d] = puVar1[0x4d];
  in_ECX[0x4e] = puVar1[0x4e];
  in_ECX[0x4f] = puVar1[0x4f];
  in_ECX[0x50] = puVar1[0x50];
  in_ECX[0x51] = puVar1[0x51];
  in_ECX[0x52] = puVar1[0x52];
  in_ECX[0x53] = puVar1[0x53];
  in_ECX[0x54] = puVar1[0x54];
  in_ECX[0x55] = puVar1[0x55];
  in_ECX[0x56] = puVar1[0x56];
  return;
}



// 005ec330  Vector36_Assign

/* AI name (med): Assigns 0x24-byte record vector, reallocating as needed */

void Vector36_Assign(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  uint uVar8;
  
  iVar6 = param_1;
  if (in_ECX != param_1) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      iVar7 = *(int *)(param_1 + 8) - iVar1;
      iVar2 = iVar7 >> 0x1f;
      iVar7 = iVar7 / 0x24 + iVar2;
      uVar8 = iVar7 - iVar2;
      if (iVar7 != iVar2) {
        iVar2 = *(int *)(in_ECX + 4);
        if (iVar2 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = (*(int *)(in_ECX + 8) - iVar2) / 0x24;
        }
        if (uVar8 <= uVar5) {
          param_1 = (uint)param_1._1_3_ << 8;
          Copy_FlaggedRecords(iVar1,*(undefined4 *)(iVar6 + 8),iVar2,param_1,param_1,param_1);
          if (*(int *)(iVar6 + 4) == 0) {
            *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(in_ECX + 4);
            return;
          }
          *(int *)(in_ECX + 8) =
               *(int *)(in_ECX + 4) + ((*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4)) / 0x24) * 0x24;
          return;
        }
        if (iVar2 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = (*(int *)(in_ECX + 0xc) - iVar2) / 0x24;
        }
        if (uVar8 <= uVar5) {
          iVar6 = Vec36_GetCount();
          iVar6 = iVar1 + iVar6 * 0x24;
          Thunk_Copy_FlaggedRecords(iVar1,iVar6,iVar2);
          uVar4 = Wrap_Forward_005d48e0
                            (iVar6,*(undefined4 *)(param_1 + 8),*(undefined4 *)(in_ECX + 8));
          *(undefined4 *)(in_ECX + 8) = uVar4;
          return;
        }
        if (iVar2 != 0) {
          Mem_FreeOrRelease(iVar2,DAT_011e86d8);
        }
        uVar4 = Vec36_GetCount();
        cVar3 = Vector36_Reserve(uVar4);
        if (cVar3 == '\0') {
          return;
        }
        uVar4 = Wrap_Forward_005d48e0
                          (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(in_ECX + 4));
        *(undefined4 *)(in_ECX + 8) = uVar4;
        return;
      }
    }
    iVar6 = *(int *)(in_ECX + 8);
    if (*(int *)(in_ECX + 4) != iVar6) {
      param_1 = (uint)param_1._1_3_ << 8;
      uVar4 = Copy_FlaggedRecords(iVar6,iVar6,*(int *)(in_ECX + 4),param_1,param_1,param_1);
      *(undefined4 *)(in_ECX + 8) = uVar4;
      return;
    }
  }
  return;
}



// 005ec550  Vec_PushIndexRef

/* AI guess (low): Vec_PushIndexRef - computes element index and stores pointer result
   AI name (med): Computes element index and stores pointer result */

void Vec_PushIndexRef(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertNDwords(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 005ec5a0  Array_ElemAddr8

/* AI name (med): Base plus index times eight */

int Array_ElemAddr8(int param_1,int param_2,undefined4 param_3)

{
  Entry8_CopyForward(param_1,param_2,param_3);
  return param_1 + param_2 * 8;
}



// 005ec640  Wrap_Forward_005926c0

/* AI guess (low): Wrap_Forward_5926c0 - Forwards to FUN_005926c0
   AI name (high): Forwards to 005926c0 with insert-N helper */

void Wrap_Forward_005926c0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vec_InsertNDwords(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// 005ec690  VectorF32_Reserve

/* AI name (med): Reserves float buffer capacity with length check */

void VectorF32_Reserve(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint extraout_EDX;
  uint uVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3f5b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = param_1;
  if (0x3fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar4 = extraout_EDX;
  }
  iVar5 = 0;
  if (*(int *)(in_ECX + 4) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
  }
  if (uVar2 < uVar4) {
    iVar3 = std::bad_alloc::ctor_dtor(uVar4,0);
    local_8 = 0;
    Array_CopyDwordRange(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
    iVar1 = *(int *)(in_ECX + 4);
    if (iVar1 != 0) {
      iVar5 = *(int *)(in_ECX + 8) - iVar1 >> 2;
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar3 + param_1 * 4;
    *(int *)(in_ECX + 8) = iVar3 + iVar5 * 4;
    *(int *)(in_ECX + 4) = iVar3;
  }
  ExceptionList = local_10;
  return;
}



// 005ec759  Catch_All@005ec759

void Catch_All_005ec759(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005ec780  Wrap_ForwardThreeArgs_005ec780

/* AI guess (low): Wrap_CallEbd90 - forwards three args to helper, no other logic
   AI name (high): Forwards three args to helper, no other logic */

void Wrap_ForwardThreeArgs_005ec780(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Records_CopyFlagBits(param_1,param_2,param_3);
  return;
}



// 005ec7b0  Serialize_ReadFourIntsVec

/* AI name (med): reads four ints via vtable into vector */

void Serialize_ReadFourIntsVec(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  uint uVar4;
  undefined4 uStack_14;
  
  uStack_14 = 4;
  piVar3 = (int *)(**(code **)(*param_1 + 0x18))();
  (**(code **)(*piVar3 + 0x18))(in_ECX + 4);
  (**(code **)(*param_1 + 0x18))(&uStack_14,4);
  uVar4 = 0;
  do {
    (**(code **)(*param_1 + 0x18))(&uStack_14,4);
    iVar1 = *(int *)(in_ECX + 0xc);
    if ((iVar1 == 0) ||
       ((uint)(*(int *)(in_ECX + 0x14) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0x10) - iVar1 >> 2)
       )) {
      Vec_InsertNDwords(*(undefined4 *)(in_ECX + 0x10),1,&uStack_14);
    }
    else {
      puVar2 = *(undefined4 **)(in_ECX + 0x10);
      *puVar2 = uStack_14;
      *(undefined4 **)(in_ECX + 0x10) = puVar2 + 1;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  return;
}



// 005ec860  Parse_EightIntsLine

/* AI name (high): swscanf of "%d %f %d..." line, pushes six values */

undefined4 Parse_EightIntsLine(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  int local_18 [6];
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  local_18[0] = -1;
  local_18[1] = 0xffffffff;
  local_18[2] = 0xffffffff;
  local_18[3] = 0xffffffff;
  local_18[4] = 0xffffffff;
  local_18[5] = 0xffffffff;
  swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar1 * 4),L"%d %f %d %d %d %d %d %d");
  uVar3 = 0;
  do {
    param_2 = (int *)local_18[uVar3];
    if (param_2 != (int *)0xffffffff) {
      iVar1 = *(int *)(in_ECX + 0xc);
      if ((iVar1 == 0) ||
         ((uint)(*(int *)(in_ECX + 0x14) - iVar1 >> 2) <=
          (uint)(*(int *)(in_ECX + 0x10) - iVar1 >> 2))) {
        Vec_InsertNDwords(*(undefined4 *)(in_ECX + 0x10),1,&param_2);
      }
      else {
        piVar2 = *(int **)(in_ECX + 0x10);
        *piVar2 = (int)param_2;
        *(int **)(in_ECX + 0x10) = piVar2 + 1;
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 6);
  return 1;
}



// 005ec940  Archive_SerializeFields

/* AI name (med): serializes object fields through stream vtable calls */

void Archive_SerializeFields(int *param_1)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piStack_2c;
  int *piStack_28;
  int iStack_24;
  int iStack_20;
  int aiStack_1c [2];
  int iStack_14;
  
  iStack_14 = 4;
  aiStack_1c[0] = 0x5ec956;
  piVar1 = (int *)(**(code **)(*param_1 + 0x18))();
  aiStack_1c[0] = 4;
  iStack_20 = in_ECX + 4;
  iStack_24 = 0x5ec965;
  (**(code **)(*piVar1 + 0x18))();
  iStack_24 = 4;
  piStack_28 = aiStack_1c + 4;
  piStack_2c = (int *)0x5ec975;
  (**(code **)(*param_1 + 0x18))();
  iVar2 = iStack_14;
  if (0 < iStack_14) {
    do {
      piStack_2c = param_1;
      Serialize_ReadFourIntsVec();
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  piStack_2c = (int *)0x4;
  (**(code **)(*param_1 + 0x18))(&iStack_14);
  if (0 < aiStack_1c[0]) {
    iVar2 = in_ECX + 0xf8;
    iVar3 = aiStack_1c[0];
    do {
      (**(code **)(*param_1 + 0x18))(iVar2,4);
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar2 = 4;
  (**(code **)(*param_1 + 0x18))(aiStack_1c);
  if (0 < iStack_24) {
    iVar3 = in_ECX + 0x104;
    iVar4 = iStack_24;
    do {
      (**(code **)(*param_1 + 0x18))(iVar3,4);
      iVar3 = iVar3 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  (**(code **)(*param_1 + 0x18))(&iStack_24,4);
  if (0 < (int)piStack_2c) {
    iVar3 = in_ECX + 0x11c;
    piVar1 = piStack_2c;
    do {
      (**(code **)(*param_1 + 0x18))(iVar3,4);
      iVar3 = iVar3 + 4;
      piVar1 = (int *)((int)piVar1 + -1);
    } while (piVar1 != (int *)0x0);
  }
  (**(code **)(*param_1 + 0x18))(&piStack_2c,4);
  if (0 < iVar2) {
    iVar3 = in_ECX + 0x144;
    do {
      (**(code **)(*param_1 + 0x18))(iVar3,4);
      iVar3 = iVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (0x1d4dc < DAT_010f3764) {
    (**(code **)(*param_1 + 0x18))(in_ECX + 0x15c,1);
  }
  return;
}



// 005eca80  Parse_IntLinesTable

/* AI name (med): Parses text lines with swscanf int formats into tables */

undefined4 Parse_IntLinesTable(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  int iVar4;
  bool bVar5;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = (int)param_1;
  if (DAT_010f3764 < 0x1d4de) {
    bVar5 = DAT_010f3764 != 0x1d4dd;
    iVar4 = *param_2;
    *param_2 = iVar4 + 1;
    if (bVar5) {
      swscanf_s(*(wchar_t **)(*(int *)((int)param_1 + 8) + iVar4 * 4),L"%d %d %d");
      goto LAB_005ecafb;
    }
  }
  else {
    iVar4 = *param_2;
    *param_2 = iVar4 + 1;
  }
  swscanf_s(*(wchar_t **)(*(int *)((int)param_1 + 8) + iVar4 * 4),L"%d %d %d %d");
LAB_005ecafb:
  iVar4 = 0;
  if (0 < (int)param_2) {
    param_1 = (undefined4 *)(in_ECX + 0x104);
    do {
      iVar1 = *param_2;
      *param_2 = iVar1 + 1;
      swscanf_s(*(wchar_t **)(*(int *)(iVar2 + 8) + iVar1 * 4),L"%d %d %d %d",&local_10,&local_c,
                &local_8,&local_4);
      if (iVar4 < 3) {
        param_1[-3] = local_10;
      }
      if (iVar4 < 6) {
        *param_1 = local_c;
      }
      if (iVar4 < 10) {
        param_1[6] = local_8;
      }
      if (iVar4 < 6) {
        param_1[0x10] = local_4;
      }
      iVar4 = iVar4 + 1;
      param_1 = param_1 + 1;
    } while (iVar4 < (int)param_2);
  }
  iVar4 = *param_2;
  *param_2 = iVar4 + 1;
  local_14 = 10;
  swscanf_s(*(wchar_t **)(*(int *)(iVar2 + 8) + iVar4 * 4),L"%d",&local_14);
  iVar4 = 0;
  if (0 < local_14) {
    do {
      cVar3 = Parse_EightIntsLine(iVar2,param_2);
      if (cVar3 == '\0') {
        return 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_14);
  }
  return 1;
}



// 005ecbf0  Vector_InsertEightByte

/* AI name (med): Inserts 8-byte elements, grows storage as needed */

void Vector_InsertEightByte(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  uint uStack_30;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3f5d0;
  local_10 = ExceptionList;
  uStack_30 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_30;
  ExceptionList = &local_10;
  local_20 = *param_3;
  uVar7 = param_3[1];
  local_1c = local_1c & 0xfffffff0 ^ uVar7 & 1 ^ uVar7 & 2 ^ uVar7 & 4 ^ uVar7 & 8;
  iVar5 = *(int *)(in_ECX + 4);
  if (iVar5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(in_ECX + 0xc) - iVar5 >> 3;
  }
  if (param_2 != 0) {
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 8) - iVar5 >> 3;
    }
    uVar6 = param_2;
    puVar1 = &uStack_30;
    if (0x1fffffffU - iVar4 < param_2) {
      uVar8 = std::length_error::ctor_dtor();
      uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
      iVar5 = (int)uVar8;
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 8) - iVar5 >> 3;
    }
    if (uVar7 < iVar4 + uVar6) {
      if (0x1fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar5 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar5 >> 3;
      }
      if (uVar7 < iVar4 + uVar6) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(in_ECX + 8) - iVar5 >> 3;
        }
        uVar7 = iVar5 + uVar6;
      }
      iVar4 = std::bad_alloc::ctor_dtor(uVar7,0);
      local_8 = 0;
      local_18 = iVar4;
      uVar2 = Records_CopyFlagBits(*(undefined4 *)(in_ECX + 4),param_1,iVar4);
      uVar2 = Array_ElemAddr8(uVar2,param_2,&local_20);
      Records_CopyFlagBits(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar5 = *(int *)(in_ECX + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar5 >> 3;
      }
      if (iVar5 != 0) {
        Mem_FreeOrRelease(iVar5,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar4 + uVar7 * 8;
      *(uint *)(in_ECX + 8) = iVar4 + (param_2 + iVar3) * 8;
      *(int *)(in_ECX + 4) = iVar4;
      ExceptionList = local_10;
      return;
    }
    iVar5 = *(int *)(in_ECX + 8);
    if ((uint)(iVar5 - param_1 >> 3) < uVar6) {
      Wrap_ForwardThreeArgs_005ec780(param_1,iVar5,uVar6 * 8 + param_1);
      local_8 = 2;
      Array_ElemAddr8(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 3),&local_20
                     );
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar6 * 8;
      Bits_CopyMaskedRecords(param_1,*(int *)(in_ECX + 8) + uVar6 * -8,&local_20);
      ExceptionList = local_10;
      return;
    }
    iVar4 = iVar5 + uVar6 * -8;
    uVar2 = Wrap_ForwardThreeArgs_005ec780(iVar4,iVar5,iVar5);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    Wrap_Entry8CopyBackward(param_1,iVar4,iVar5);
    Bits_CopyMaskedRecords(param_1,uVar6 * 8 + param_1,&local_20);
  }
  ExceptionList = local_10;
  return;
}



// 005ecd96  Catch_All@005ecd96

void Catch_All_005ecd96(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005ecda5  Catch_All@005ecda5

void Catch_All_005ecda5(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005eced0  Debug_DrawPathSegments

/* AI name (med): draws colored debug line segments along path */

void Debug_DrawPathSegments(undefined4 param_1,undefined4 param_2,int *param_3)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int local_30;
  float local_2c;
  int local_28;
  undefined4 local_24;
  undefined1 local_20 [20];
  int local_c;
  float local_8;
  undefined4 local_4;
  
  Bounds_ResetMinMax();
  iVar4 = *param_3;
  if (((iVar4 == 1) || (iVar4 == 4)) || (iVar4 == 3)) {
    iVar4 = 1;
  }
  else {
    iVar4 = 0;
  }
  local_30 = param_3[5];
  fVar1 = *(float *)(iVar4 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
  local_28 = param_3[7];
  local_2c = (float)param_3[6] + fVar1;
  local_24 = 0xff00ff00;
  Vector_PushBack16(&local_30);
  Obj_DecodePackedFields(**(undefined4 **)(in_ECX + 0xc),local_20);
  local_30 = local_c;
  local_28 = local_4;
  local_2c = fVar1 + 0.1 + local_8;
  local_24 = 0xff00e100;
  Vector_PushBack16(&local_30);
  iVar6 = 0;
  iVar4 = 2;
  while( true ) {
    iVar2 = *(int *)(in_ECX + 0xc);
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(in_ECX + 0x10) - iVar2 >> 2;
    }
    if (iVar5 - 1U <= iVar4 - 2U) {
      return;
    }
    iVar5 = *(int *)(iVar6 + iVar2);
    if (iVar5 == -1) {
      return;
    }
    if (((int *)(iVar6 + iVar2))[1] == -1) break;
    Obj_DecodePackedFields(iVar5,local_20);
    local_30 = local_c;
    fVar3 = (float)(iVar4 + -1);
    local_28 = local_4;
    if (iVar4 + -1 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_24 = *(undefined4 *)((int)&DAT_00f2e2dc + iVar6);
    local_2c = fVar3 * 0.1 + fVar1 + local_8;
    Vector_PushBack16(&local_30);
    Obj_DecodePackedFields(*(undefined4 *)(iVar6 + 4 + *(int *)(in_ECX + 0xc)),local_20);
    local_30 = local_c;
    fVar3 = (float)iVar4;
    local_28 = local_4;
    if (iVar4 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_24 = *(undefined4 *)((int)&DAT_00f2e2c0 + iVar6);
    local_2c = fVar3 * 0.1 + fVar1 + local_8;
    Vector_PushBack16(&local_30);
    iVar4 = iVar4 + 1;
    iVar6 = iVar6 + 4;
  }
  return;
}



// 005ed0f0  UI_DrawLabelBox

/* AI guess (low): UI_DrawLabelBox - computes layout and draws colored box, truncated body
   AI name (med): Computes layout and draws colored box, body cut */

void UI_DrawLabelBox(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  uint local_d0 [4];
  float local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  double local_a8;
  int local_9c [5];
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined1 local_64 [20];
  float local_50;
  float local_4c;
  float local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined1 local_38 [20];
  float local_24;
  float local_20;
  float local_1c;
  undefined1 local_18 [12];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f606;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_d0[3] = in_ECX;
  Bounds_ResetMinMax(DAT_01106d90 ^ (uint)(local_d0 + -8));
  Obj_DecodePackedFields(*(undefined4 *)(in_ECX + 4),local_9c);
  if (((local_9c[0] == 1) || (local_9c[0] == 4)) || (local_9c[0] == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  local_c0 = *(float *)(iVar3 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
  local_d4 = 0xfffa7d00;
  if (*(char *)(in_ECX + 0x15c) != '\0') {
    local_d4 = 0xff0a0a0a;
  }
  local_dc = local_84 + local_c0;
  local_e0 = local_88 - *(float *)(param_1 + 0xc) * 0.5;
  local_d8 = local_80 - *(float *)(param_1 + 0xc) * 0.5;
  Vector_PushBack16(&local_e0);
  local_e0 = *(float *)(param_1 + 0xc) + local_e0;
  Vector_PushBack16(&local_e0);
  Vector_PushBack16(&local_e0);
  local_d8 = *(float *)(param_1 + 0xc) + local_d8;
  Vector_PushBack16(&local_e0);
  Vector_PushBack16(&local_e0);
  local_e0 = local_e0 - *(float *)(param_1 + 0xc);
  Vector_PushBack16(&local_e0);
  Vector_PushBack16(&local_e0);
  local_d8 = local_d8 - *(float *)(param_1 + 0xc);
  Vector_PushBack16(&local_e0);
  piVar7 = (int *)(local_d0[3] + 0x14);
  iVar3 = 10;
  do {
    if ((*piVar7 != 0) && (piVar7[1] - *piVar7 >> 2 != 0)) {
      Debug_DrawPathSegments(param_1,param_2,local_9c);
    }
    piVar7 = piVar7 + 6;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar6 = (uint *)(local_d0[3] + 0xf8);
  local_d0[2] = 3;
  do {
    if (*puVar6 != 0xffffffff) {
      Bounds_ResetMinMax();
      uVar1 = *puVar6;
      uVar5 = uVar1 >> 0x1d;
      if (((uVar5 == 1) || (uVar5 == 4)) || (uVar5 == 3)) {
        iVar3 = 1;
      }
      else {
        iVar3 = 0;
      }
      Obj_DecodePackedFields
                (*(undefined4 *)
                  ((uVar1 & 0x1ffffff) * 0x160 +
                   *(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar3 * 8) + 0x30 +
                           (uVar1 >> 0x19 & 0xf) * 0x40) + 4),local_64);
      iVar3 = *(int *)(param_2 + 4);
      local_e0 = local_88;
      local_d8 = local_80;
      local_dc = local_84 + local_c0;
      local_d4 = 0xff647de1;
      if ((iVar3 == 0) ||
         ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <= (uint)(*(int *)(param_2 + 8) - iVar3 >> 4)
         )) {
        Vector_InsertRange16(*(undefined4 *)(param_2 + 8),1,&local_e0);
      }
      else {
        iVar3 = *(int *)(param_2 + 8);
        local_40 = local_40 & 0xffffff00;
        Util_FillPairsCount(iVar3,1,&local_e0,param_2,local_d0[0],local_40);
        *(int *)(param_2 + 8) = iVar3 + 0x10;
      }
      iVar3 = *(int *)(param_2 + 4);
      local_e0 = local_50;
      local_d8 = local_48;
      local_dc = local_c0 * 1.5 + local_4c;
      if ((iVar3 == 0) ||
         ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <= (uint)(*(int *)(param_2 + 8) - iVar3 >> 4)
         )) {
        Vector_InsertRange16(*(undefined4 *)(param_2 + 8),1,&local_e0);
      }
      else {
        iVar3 = *(int *)(param_2 + 8);
        local_44 = local_44 & 0xffffff00;
        Util_FillPairsCount(iVar3,1,&local_e0,param_2,local_d0[0],local_44);
        *(int *)(param_2 + 8) = iVar3 + 0x10;
      }
      iVar3 = *(int *)(param_2 + 4);
      local_e0 = local_50 - *(float *)(param_1 + 0xc) * 0.5;
      local_dc = local_4c + local_c0;
      local_d8 = local_48 - *(float *)(param_1 + 0xc) * 0.5;
      if ((iVar3 == 0) ||
         ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <= (uint)(*(int *)(param_2 + 8) - iVar3 >> 4)
         )) {
        Vector_InsertRange16(*(undefined4 *)(param_2 + 8),1,&local_e0);
      }
      else {
        iVar3 = *(int *)(param_2 + 8);
        local_3c = local_3c & 0xffffff00;
        Util_FillPairsCount(iVar3,1,&local_e0,param_2,local_d0[0],local_3c);
        *(int *)(param_2 + 8) = iVar3 + 0x10;
      }
      iVar3 = *(int *)(param_2 + 4);
      local_e0 = *(float *)(param_1 + 0xc) + local_e0;
      if ((iVar3 == 0) ||
         ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <= (uint)(*(int *)(param_2 + 8) - iVar3 >> 4)
         )) {
        Vector_InsertRange16(*(undefined4 *)(param_2 + 8),1,&local_e0);
      }
      else {
        iVar3 = *(int *)(param_2 + 8);
        local_a8 = (double)((ulonglong)local_a8 & 0xffffffffffffff00);
        Util_FillPairsCount(iVar3,1,&local_e0,param_2,local_d0[0],local_a8._0_4_);
        *(int *)(param_2 + 8) = iVar3 + 0x10;
      }
      iVar3 = *(int *)(param_2 + 4);
      if ((iVar3 == 0) ||
         ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <= (uint)(*(int *)(param_2 + 8) - iVar3 >> 4)
         )) {
        Vector_InsertRange16(*(undefined4 *)(param_2 + 8),1,&local_e0);
      }
      else {
        iVar3 = *(int *)(param_2 + 8);
        local_b4 = local_b4 & 0xffffff00;
        Util_FillPairsCount(iVar3,1,&local_e0,param_2,local_d0[0],local_b4);
        *(int *)(param_2 + 8) = iVar3 + 0x10;
      }
      iVar3 = *(int *)(param_2 + 4);
      local_d8 = *(float *)(param_1 + 0xc) + local_d8;
      if ((iVar3 == 0) ||
         ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <= (uint)(*(int *)(param_2 + 8) - iVar3 >> 4)
         )) {
        Vector_InsertRange16(*(undefined4 *)(param_2 + 8),1,&local_e0);
      }
      else {
        iVar3 = *(int *)(param_2 + 8);
        local_ac = local_ac & 0xffffff00;
        Util_FillPairsCount(iVar3,1,&local_e0,param_2,local_d0[0],local_ac);
        *(int *)(param_2 + 8) = iVar3 + 0x10;
      }
      iVar3 = *(int *)(param_2 + 4);
      if ((iVar3 == 0) ||
         ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <= (uint)(*(int *)(param_2 + 8) - iVar3 >> 4)
         )) {
        Vector_InsertRange16(*(undefined4 *)(param_2 + 8),1,&local_e0);
      }
      else {
        iVar3 = *(int *)(param_2 + 8);
        local_bc = local_bc & 0xffffff00;
        Util_FillPairsCount(iVar3,1,&local_e0,param_2,local_d0[0],local_bc);
        *(int *)(param_2 + 8) = iVar3 + 0x10;
      }
      iVar3 = *(int *)(param_2 + 4);
      local_e0 = local_e0 - *(float *)(param_1 + 0xc);
      if ((iVar3 == 0) ||
         ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <= (uint)(*(int *)(param_2 + 8) - iVar3 >> 4)
         )) {
        Vector_InsertRange16(*(undefined4 *)(param_2 + 8),1,&local_e0);
      }
      else {
        iVar3 = *(int *)(param_2 + 8);
        local_b0 = local_b0 & 0xffffff00;
        Util_FillPairsCount(iVar3,1,&local_e0,param_2,local_d0[0],local_b0);
        *(int *)(param_2 + 8) = iVar3 + 0x10;
      }
      iVar3 = *(int *)(param_2 + 4);
      if ((iVar3 == 0) ||
         ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <= (uint)(*(int *)(param_2 + 8) - iVar3 >> 4)
         )) {
        Vector_InsertRange16(*(undefined4 *)(param_2 + 8),1,&local_e0);
      }
      else {
        iVar3 = *(int *)(param_2 + 8);
        local_b8 = local_b8 & 0xffffff00;
        Util_FillPairsCount(iVar3,1,&local_e0,param_2,local_d0[0],local_b8);
        *(int *)(param_2 + 8) = iVar3 + 0x10;
      }
      iVar3 = *(int *)(param_2 + 4);
      local_d8 = local_d8 - *(float *)(param_1 + 0xc);
      if ((iVar3 == 0) ||
         ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <= (uint)(*(int *)(param_2 + 8) - iVar3 >> 4)
         )) {
        Vector_InsertRange16(*(undefined4 *)(param_2 + 8),1,&local_e0);
      }
      else {
        iVar3 = *(int *)(param_2 + 8);
        local_d0[0] = local_d0[0] & 0xffffff00;
        Util_FillPairsCount(iVar3,1,&local_e0,param_2,local_d0[0],local_d0[0]);
        *(int *)(param_2 + 8) = iVar3 + 0x10;
      }
    }
    puVar6 = puVar6 + 1;
    local_d0[2] = local_d0[2] + -1;
  } while (local_d0[2] != 0);
  if ((*param_3 & 1) != 0) {
    puVar6 = (uint *)(local_d0[3] + 0x104);
    local_d0[2] = 6;
    do {
      if (*puVar6 != 0xffffffff) {
        Bounds_ResetMinMax();
        uVar1 = *puVar6;
        uVar5 = uVar1 >> 0x1d;
        if (((uVar5 == 1) || (uVar5 == 4)) || (uVar5 == 3)) {
          iVar3 = 1;
        }
        else {
          iVar3 = 0;
        }
        Obj_DecodePackedFields
                  (*(undefined4 *)
                    ((uVar1 & 0x1ffffff) * 0x160 +
                     *(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar3 * 8) + 0x30 +
                             (uVar1 >> 0x19 & 0xf) * 0x40) + 4),local_64);
        local_d0[0] = 0;
        local_d0[1] = 0;
        local_4 = 0;
        cVar2 = Grid_SearchNeighborHits(local_9c,local_64,0x461c3c00,local_d0);
        if (cVar2 == '\0') {
          if (((local_9c[0] == 1) || (local_9c[0] == 4)) || (local_9c[0] == 3)) {
            iVar3 = 1;
          }
          else {
            iVar3 = 0;
          }
          if (((local_9c[0] == 1) || (local_9c[0] == 4)) || (local_9c[0] == 3)) {
            iVar4 = 1;
          }
          else {
            iVar4 = 0;
          }
          cVar2 = Physics_SweepSegment
                            (local_9c,local_64,
                             iVar4 * 0x5c + 0x78 + **(int **)(DAT_01279d80 + 0x3c0),
                             iVar3 * 0x5c + 0x80 + **(int **)(DAT_01279d80 + 0x3c0),0x461c3c00,
                             local_d0,local_18,&local_a8);
          if (cVar2 != '\0') {
            DebugDraw_RenderPathGradient(local_9c,local_64,local_d0,param_2,local_18,&local_a8);
          }
        }
        else {
          Collide_BuildSweepPoints(local_9c,local_64,local_d0,param_2);
        }
        local_4 = 0xffffffff;
        if (local_d0[0] != 0) {
          Mem_FreeOrRelease(local_d0[0],DAT_011e86d8);
        }
      }
      puVar6 = puVar6 + 1;
      local_d0[2] = local_d0[2] + -1;
    } while (local_d0[2] != 0);
  }
  if ((*param_3 >> 1 & 1) != 0) {
    puVar6 = (uint *)(local_d0[3] + 0x11c);
    local_d0[2] = 10;
    do {
      if (*puVar6 != 0xffffffff) {
        Bounds_ResetMinMax();
        uVar1 = *puVar6;
        uVar5 = uVar1 >> 0x1d;
        if (((uVar5 == 1) || (uVar5 == 4)) || (uVar5 == 3)) {
          iVar3 = 1;
        }
        else {
          iVar3 = 0;
        }
        Obj_DecodePackedFields
                  (*(undefined4 *)
                    ((uVar1 & 0x1ffffff) * 0x160 +
                     *(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar3 * 8) + 0x30 +
                             (uVar1 >> 0x19 & 0xf) * 0x40) + 4),local_64);
        local_d0[0] = 0;
        local_d0[1] = 0;
        local_4 = 1;
        if (((local_9c[0] == 1) || (local_9c[0] == 4)) || (local_9c[0] == 3)) {
          iVar3 = 1;
        }
        else {
          iVar3 = 0;
        }
        if (((local_9c[0] == 1) || (local_9c[0] == 4)) || (local_9c[0] == 3)) {
          iVar4 = 1;
        }
        else {
          iVar4 = 0;
        }
        cVar2 = Collide_ComputeTimeToContact
                          (local_9c,local_64,iVar4 * 0x5c + 0x84 + **(int **)(DAT_01279d80 + 0x3c0),
                           iVar3 * 0x5c + 0x8c + **(int **)(DAT_01279d80 + 0x3c0),local_d0);
        if (cVar2 != '\0') {
          Draw_EmitGradientStrip(local_9c,local_64,local_d0,param_2);
        }
        local_4 = 0xffffffff;
        if (local_d0[0] != 0) {
          Mem_FreeOrRelease(local_d0[0],DAT_011e86d8);
        }
      }
      puVar6 = puVar6 + 1;
      local_d0[2] = local_d0[2] + -1;
    } while (local_d0[2] != 0);
  }
  if ((*param_3 >> 2 & 1) != 0) {
    puVar6 = (uint *)(local_d0[3] + 0x144);
    local_d0[2] = 6;
    do {
      if (*puVar6 != 0xffffffff) {
        Bounds_ResetMinMax();
        uVar1 = *puVar6;
        uVar5 = uVar1 >> 0x1d;
        if (((uVar5 == 1) || (uVar5 == 4)) || (uVar5 == 3)) {
          iVar3 = 1;
        }
        else {
          iVar3 = 0;
        }
        Obj_DecodePackedFields
                  (*(undefined4 *)
                    (*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar3 * 8) + 0x30 +
                             (uVar1 >> 0x19 & 0xf) * 0x40) + 4 + (uVar1 & 0x1ffffff) * 0x160),
                   local_38);
        if (((local_9c[0] == 1) || (local_9c[0] == 4)) || (local_9c[0] == 3)) {
          iVar3 = 1;
        }
        else {
          iVar3 = 0;
        }
        if (((local_9c[0] == 1) || (local_9c[0] == 4)) || (local_9c[0] == 3)) {
          iVar4 = 1;
        }
        else {
          iVar4 = 0;
        }
        cVar2 = AI_StepAlongPath(local_9c,local_38,
                                 iVar4 * 0x5c + 0x94 + **(int **)(DAT_01279d80 + 0x3c0),
                                 iVar3 * 0x5c + 0x80 + **(int **)(DAT_01279d80 + 0x3c0),&local_7c,
                                 &local_70);
        if (cVar2 != '\0') {
          iVar3 = *(int *)(param_2 + 4);
          local_e0 = local_88;
          local_d8 = local_80;
          local_dc = local_84 + local_c0;
          local_d4 = 0xffff8c00;
          if ((iVar3 == 0) ||
             ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <=
              (uint)(*(int *)(param_2 + 8) - iVar3 >> 4))) {
            Vector_InsertRange16(*(undefined4 *)(param_2 + 8),1,&local_e0);
          }
          else {
            iVar3 = *(int *)(param_2 + 8);
            local_d0[0] = local_d0[0] & 0xffffff00;
            Util_FillPairsCount(iVar3,1,&local_e0,param_2,local_d0[0],local_d0[0]);
            *(int *)(param_2 + 8) = iVar3 + 0x10;
          }
          iVar3 = *(int *)(param_2 + 4);
          local_e0 = local_7c;
          local_d8 = (float)local_74;
          local_a8 = (double)local_c0 * 1.5;
          local_dc = (float)((double)local_78 + local_a8);
          if ((iVar3 == 0) ||
             ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <=
              (uint)(*(int *)(param_2 + 8) - iVar3 >> 4))) {
            Vector_InsertRange16(*(undefined4 *)(param_2 + 8),1,&local_e0);
          }
          else {
            iVar3 = *(int *)(param_2 + 8);
            local_b8 = local_b8 & 0xffffff00;
            Util_FillPairsCount(iVar3,1,&local_e0,param_2,local_d0[0],local_b8);
            *(int *)(param_2 + 8) = iVar3 + 0x10;
          }
          iVar3 = *(int *)(param_2 + 4);
          local_e0 = local_7c;
          local_d8 = (float)local_74;
          local_dc = (float)((double)local_78 + local_a8);
          local_d4 = 0xffff0000;
          if ((iVar3 == 0) ||
             ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <=
              (uint)(*(int *)(param_2 + 8) - iVar3 >> 4))) {
            Vector_InsertRange16(*(undefined4 *)(param_2 + 8),1,&local_e0);
          }
          else {
            iVar3 = *(int *)(param_2 + 8);
            local_b0 = local_b0 & 0xffffff00;
            Util_FillPairsCount(iVar3,1,&local_e0,param_2,local_d0[0],local_b0);
            *(int *)(param_2 + 8) = iVar3 + 0x10;
          }
          iVar3 = *(int *)(param_2 + 4);
          local_e0 = local_70;
          local_d8 = (float)local_68;
          local_dc = (float)((double)local_6c + local_a8);
          if ((iVar3 == 0) ||
             ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <=
              (uint)(*(int *)(param_2 + 8) - iVar3 >> 4))) {
            Vector_InsertRange16(*(undefined4 *)(param_2 + 8),1,&local_e0);
          }
          else {
            iVar3 = *(int *)(param_2 + 8);
            local_bc = local_bc & 0xffffff00;
            Util_FillPairsCount(iVar3,1,&local_e0,param_2,local_d0[0],local_bc);
            *(int *)(param_2 + 8) = iVar3 + 0x10;
          }
          iVar3 = *(int *)(param_2 + 4);
          local_e0 = local_70;
          local_d8 = (float)local_68;
          local_dc = (float)((double)local_6c + local_a8);
          local_d4 = 0xffffd200;
          if ((iVar3 == 0) ||
             ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <=
              (uint)(*(int *)(param_2 + 8) - iVar3 >> 4))) {
            Vector_InsertRange16(*(undefined4 *)(param_2 + 8),1,&local_e0);
          }
          else {
            iVar3 = *(int *)(param_2 + 8);
            local_ac = local_ac & 0xffffff00;
            Util_FillPairsCount(iVar3,1,&local_e0,param_2,local_d0[0],local_ac);
            *(int *)(param_2 + 8) = iVar3 + 0x10;
          }
          iVar3 = *(int *)(param_2 + 4);
          local_e0 = local_24;
          local_d8 = local_1c;
          local_dc = (float)((double)local_20 + local_a8);
          if ((iVar3 == 0) ||
             ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <=
              (uint)(*(int *)(param_2 + 8) - iVar3 >> 4))) {
            Vector_InsertRange16(*(undefined4 *)(param_2 + 8),1,&local_e0);
          }
          else {
            iVar3 = *(int *)(param_2 + 8);
            local_b4 = local_b4 & 0xffffff00;
            Util_FillPairsCount(iVar3,1,&local_e0,param_2,local_d0[0],local_b4);
            *(int *)(param_2 + 8) = iVar3 + 0x10;
          }
        }
      }
      puVar6 = puVar6 + 1;
      local_d0[2] = local_d0[2] + -1;
    } while (local_d0[2] != 0);
  }
  ExceptionList = local_c;
  return;
}



// 005ee140  Vector_InsertIterAt8

/* AI guess (low): Vector_InsertIterAt8 - computes index from pointer then inserts
   AI name (med): Computes index from pointer then inserts eight bytes */

void Vector_InsertIterAt8(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertEightByte(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// 005ee1e0  AIMap_EvaluateCandidates

/* WARNING: Removing unreachable block (ram,0x005ee666) */
/* AI guess (low): AIMap_EvaluateCandidates - Computes candidate distances and walks path entries
   AI name (med): Candidate distances and walk of path entries */

void AIMap_EvaluateCandidates(AIMap_PositionInfo *param_1,float param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  AIMap_PositionInfo *pAVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  float *in_ECX;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  float fVar12;
  undefined1 auStack_6e [2];
  float local_6c;
  float local_68;
  float local_64;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined1 local_50 [4];
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pAVar4 = param_1;
  puStack_8 = &LAB_00e3f638;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_6e + -0x12);
  ExceptionList = &local_c;
  *in_ECX = param_2;
  in_ECX[1] = 0.0;
  iVar11 = *(int *)(param_3 + 4);
  if (iVar11 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = (*(int *)(param_3 + 8) - iVar11) / 0x24;
  }
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_4 = 0;
  Vec_InsertRange2(0,iVar11,*(undefined4 *)(param_3 + 8),param_1);
  while (uVar10 < 7) {
    while( true ) {
      iVar11 = local_5c;
      if ((*(byte *)(local_5c + -4 + uVar10 * 0x24) & 1) != 0) goto LAB_005ee640;
      fVar12 = 0.0;
      uVar7 = 0;
      uVar8 = 6;
      if (uVar10 != 1) {
        pfVar9 = (float *)(local_5c + 0x3c);
        do {
          fVar3 = SQRT((pfVar9[-9] - *pfVar9) * (pfVar9[-9] - *pfVar9) +
                       (pfVar9[-10] - pfVar9[-1]) * (pfVar9[-10] - pfVar9[-1]) +
                       (pfVar9[-8] - pfVar9[1]) * (pfVar9[-8] - pfVar9[1]));
          if (fVar12 < fVar3) {
            uVar8 = uVar7;
            fVar12 = fVar3;
          }
          uVar7 = uVar7 + 1;
          pfVar9 = pfVar9 + 9;
        } while (uVar7 < uVar10 - 1);
      }
      if (fVar12 * 0.5 <= *(float *)(param_1 + 0xc)) goto LAB_005ee640;
      Bounds_ResetMinMax(uVar6);
      iVar1 = iVar11 + uVar8 * 0x24;
      local_6c = *(float *)(iVar1 + 0x14) +
                 (*(float *)(iVar11 + 0x38 + uVar8 * 0x24) -
                 *(float *)(iVar11 + 0x14 + uVar8 * 0x24)) * 0.5;
      local_68 = (*(float *)(iVar11 + 0x3c + uVar8 * 0x24) - *(float *)(iVar1 + 0x18)) * 0.5 +
                 *(float *)(iVar1 + 0x18);
      local_64 = *(float *)(iVar1 + 0x1c) +
                 (*(float *)(iVar11 + 0x40 + uVar8 * 0x24) - *(float *)(iVar1 + 0x1c)) * 0.5;
      Grid_QueryPointTile(&local_6c,local_50,0);
      if (local_4c == -1) {
        local_68 = local_68 - *(float *)(param_1 + 8);
        Grid_QueryPointTile(&local_6c,local_50,0);
        if (local_4c == -1) goto LAB_005ee640;
      }
      if (local_4c != *(int *)param_1) goto LAB_005ee640;
      cVar5 = Ai_CheckFlagsForTarget(local_40,0xff3,&DAT_01279e9c);
      if (cVar5 == '\0') {
        local_68 = local_68 - *(float *)(param_1 + 8);
        Grid_QueryPointTile(&local_6c,local_50,0);
        if (((local_4c == -1) || (local_4c != *(int *)param_1)) ||
           (cVar5 = Ai_CheckFlagsForTarget(local_40,0xff3,&DAT_01279e9c), cVar5 == '\0'))
        goto LAB_005ee640;
      }
      cVar5 = gaia::AIMap_PositionInfo::ctor_dtor(param_1,iVar1,local_50,0);
      if ((cVar5 == '\0') ||
         (cVar5 = gaia::AIMap_PositionInfo::ctor_dtor(param_1,local_50,iVar1 + 0x24,0),
         cVar5 == '\0')) goto LAB_005ee640;
      iVar11 = local_5c;
      if (uVar8 != 0) {
        iVar11 = iVar1;
      }
      Bounds_ResetMinMax();
      local_10 = local_10 & 0xfffffff0;
      Flags_SetBitsFromValue(local_50,&DAT_01279e9c);
      Vec_GetIndexedPtr0x24(&param_2,iVar11 + 0x24,local_30);
      if (local_5c != 0) break;
      uVar10 = 0;
    }
    uVar10 = (local_58 - local_5c) / 0x24;
  }
LAB_005ee640:
  if (in_ECX[3] != in_ECX[4]) {
    in_ECX[4] = in_ECX[3];
  }
  if (1 < uVar10) {
    pfVar9 = (float *)(local_5c + 0x40);
    param_1 = (AIMap_PositionInfo *)(uVar10 - 1);
    do {
      param_2 = SQRT((pfVar9[-1] - pfVar9[-10]) * (pfVar9[-1] - pfVar9[-10]) +
                     (pfVar9[-2] - pfVar9[-0xb]) * (pfVar9[-2] - pfVar9[-0xb]) +
                     (*pfVar9 - pfVar9[-9]) * (*pfVar9 - pfVar9[-9]));
      in_ECX[1] = param_2 + in_ECX[1];
      CopyFrom_8Dwords(pfVar9 + -7);
      if ((*(ushort *)
            (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
            (*(short *)(*(int *)(pAVar4 + 0x20) + local_48 * 2) * 0x1c2 + local_40 + local_44 * 0x1c
            ) * 2) & 0xfff) == 0xff1) {
        in_ECX[1] = param_2 + in_ECX[1];
      }
      param_3 = Hash_Combine5Fields(pfVar9 + -7);
      fVar12 = in_ECX[3];
      if ((fVar12 == 0.0) ||
         ((uint)((int)in_ECX[5] - (int)fVar12 >> 2) <= (uint)((int)in_ECX[4] - (int)fVar12 >> 2))) {
        Vec_InsertNDwords(in_ECX[4],1,&param_3);
      }
      else {
        piVar2 = (int *)in_ECX[4];
        *piVar2 = param_3;
        in_ECX[4] = (float)(piVar2 + 1);
      }
      pfVar9 = pfVar9 + 9;
      param_1 = (AIMap_PositionInfo *)((int)param_1 + -1);
    } while (param_1 != (AIMap_PositionInfo *)0x0);
  }
  if (local_5c != 0) {
    Mem_FreeOrRelease(local_5c,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 005ee850  FUN_005ee850

/* AI guess (low): Unk_FloatParam_005ee850 - Float-parameter routine, no callees visible
   AI guess (low): Unk_FloatRoutine_005ee850 - Float-parameter routine, no clear callees; large */

void FUN_005ee850(AIMap_PositionInfo *param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char cVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  AIMap_PositionInfo *unaff_EBP;
  int iVar12;
  AIMap_PositionInfo *unaff_ESI;
  int iVar13;
  int unaff_EDI;
  int iVar14;
  AIMap_PositionInfo *pAVar15;
  AIMap_PositionInfo *pAVar16;
  float fVar17;
  float *pfVar18;
  float *pfVar19;
  AIMap_PositionInfo *pAVar20;
  AIMap_PositionInfo *pAVar21;
  undefined4 uStack_3bc;
  undefined4 local_3a8;
  AIMap_PositionInfo *pAStack_3a4;
  AIMap_PositionInfo *local_3a0;
  float local_398;
  float local_394;
  float local_390;
  float *local_38c;
  int local_388;
  int local_384;
  undefined4 local_380;
  float fStack_37c;
  int iStack_378;
  int iStack_374;
  int iStack_370;
  int iStack_36c;
  float local_368;
  float local_364;
  float local_360;
  int iStack_35c;
  undefined4 uStack_358;
  AIMap_PositionInfo *pAStack_354;
  AIMap_PositionInfo *pAStack_350;
  undefined1 local_34c [4];
  float fStack_348;
  float fStack_344;
  float fStack_340;
  float fStack_33c;
  undefined1 auStack_338 [4];
  undefined1 auStack_334 [4];
  int iStack_330;
  int iStack_32c;
  int iStack_328;
  undefined1 auStack_324 [4];
  float fStack_320;
  float fStack_31c;
  float fStack_318;
  float afStack_314 [2];
  float fStack_30c;
  undefined1 auStack_300 [20];
  undefined1 auStack_2ec [12];
  uint uStack_2e0;
  undefined1 auStack_2dc [16];
  undefined1 local_2cc [16];
  undefined1 auStack_2bc [16];
  undefined1 auStack_2ac [32];
  undefined1 auStack_28c [24];
  float fStack_274;
  undefined1 auStack_26c [24];
  float fStack_254;
  undefined4 *puStack_210;
  undefined4 *puStack_20c;
  undefined4 uStack_208;
  AIMap_GridPath aAStack_1d8 [228];
  int iStack_f4;
  int iStack_f0;
  float fStack_e8;
  undefined1 auStack_e4 [32];
  undefined1 auStack_c4 [148];
  uint uStack_30;
  void *pvStack_2c;
  char acStack_28 [4];
  undefined4 uStack_24;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f6a2;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_3a8;
  ExceptionList = &local_c;
  local_3a0 = param_1;
  Bounds_ResetMinMax();
  Obj_DecodePackedFields();
  local_18 = 0;
  local_17 = 0;
  local_16 = 0;
  local_15 = 0;
  local_14 = 0;
  local_13 = 0;
  local_12 = 0;
  local_11 = 0;
  _eh_vector_constructor_iterator_
            (local_2cc,0x10,3,(_func_void_void_ptr *)&LAB_005d4c60,Vec_FreeAndClear);
  iVar10 = -1;
  local_368 = -NAN;
  local_364 = -NAN;
  local_360 = -NAN;
  local_388 = 0x47c34f80;
  local_384 = 0x47c34f80;
  local_380 = 0x47c34f80;
  local_394 = 0.0;
  local_390 = 0.0;
  local_38c = (float *)0x0;
  local_4 = 1;
  VectorF32_Reserve();
  pAVar20 = (AIMap_PositionInfo *)(*(float *)(param_1 + 0xc) * 4.0 * 4.0 * 4.0);
  pfVar18 = &local_398;
  std::bad_alloc::ctor_dtor(local_34c);
  pAVar16 = pAStack_3a4;
  if (pAStack_3a4 != local_3a0) {
    do {
      if (*(int *)pAVar16 != *(int *)(unaff_EDI + 4)) {
        Bounds_ResetMinMax();
        iVar12 = Lookup_EntryAddrFromHandle(*(int *)pAVar16);
        Obj_DecodePackedFields(*(undefined4 *)(iVar12 + 4),auStack_334);
        local_388 = 0;
        local_384 = 0;
        local_380 = 0;
        local_14 = 2;
        Bounds_ResetMinMax();
        uStack_2e0 = uStack_2e0 & 0xfffffff0;
        CopyFrom_8Dwords(&iStack_35c);
        uStack_2e0 = uStack_2e0 ^ (uStack_2e0 ^ DAT_01279e9c) & 1;
        uStack_2e0 = uStack_2e0 ^ (uStack_2e0 ^ DAT_01279e9c) & 2;
        uStack_2e0 = uStack_2e0 ^ (uStack_2e0 ^ DAT_01279e9c) & 4;
        uStack_2e0 = uStack_2e0 ^ (uStack_2e0 ^ DAT_01279e9c) & 8;
        Vec_PushBack0x24(auStack_300);
        gaia::AIMap_GridPath::ctor_dtor(aAStack_1d8);
        local_14 = 3;
        Obj_ResetDefaults();
        local_14 = 4;
        Class_SetHandle(0xfe);
        Obj_BeginStateTransition
                  (&iStack_35c,auStack_334,&DAT_010f4004,&DAT_01279e9c,auStack_338,0,1,1,300,
                   0x461c3c00);
        iVar12 = AI_ProcessPathRequest(auStack_28c,0,0);
        if (iVar12 == 1) {
          iVar12 = Tile_GetIndexValue(auStack_26c);
          if ((((iVar12 != 0xff1) || (cVar6 = Table_TestCellFlagBit(auStack_26c), cVar6 != '\0')) ||
              (iVar12 = Tile_GetIndexValue(auStack_28c), iVar12 == 0xff1)) ||
             (ABS(fStack_254 - fStack_274) <= *(float *)(param_1 + 8) * 2.0)) {
            iVar12 = Tile_GetIndexValue(auStack_26c);
            if (((iVar12 == 0xff1) || (iVar12 = Tile_GetIndexValue(auStack_28c), iVar12 != 0xff1))
               || (cVar6 = Tile_HasEnoughNeighbors(auStack_26c), cVar6 != '\0')) {
              if ((iStack_f4 == 0) || (uVar9 = (iStack_f0 - iStack_f4) / 0x24, uVar9 < 6)) {
                iVar10 = 1;
                iVar12 = 0x24;
                while( true ) {
                  if (iStack_f4 == 0) {
                    iVar13 = 0;
                  }
                  else {
                    iVar13 = (iStack_f0 - iStack_f4) / 0x24;
                  }
                  if (iVar13 <= iVar10) break;
                  Vec_PushBack0x24(iStack_f4 + iVar12);
                  iVar10 = iVar10 + 1;
                  iVar12 = iVar12 + 0x24;
                }
              }
              else {
                uVar11 = 0;
                CopyFrom_8Dwords(&iStack_35c);
                cVar6 = Cmp_EqualKey4(auStack_334);
                while (cVar6 != '\0') {
                  uVar9 = uVar9 - 1;
                  iVar10 = iStack_f4 + uVar9 * 0x24;
                  cVar6 = gaia::AIMap_PositionInfo::ctor_dtor(unaff_EBP,auStack_2ac,iVar10,0);
                  if ((cVar6 != '\0') || (uVar9 == uVar11 + 1)) {
                    CopyFrom_8Dwords(iVar10);
                    uStack_2e0 = uStack_2e0 ^ (uStack_2e0 ^ DAT_01279e9c) & 1;
                    uStack_2e0 = uStack_2e0 ^ (uStack_2e0 ^ DAT_01279e9c) & 2;
                    uStack_2e0 = uStack_2e0 ^ (uStack_2e0 ^ DAT_01279e9c) & 4;
                    uStack_2e0 = uStack_2e0 ^ (uStack_2e0 ^ DAT_01279e9c) & 8;
                    Vec_PushBack0x24(auStack_300);
                    CopyFrom_8Dwords(iVar10);
                    uVar11 = uVar9;
                    uVar9 = 0;
                    if (iStack_f4 != 0) {
                      uVar9 = (iStack_f0 - iStack_f4) / 0x24;
                    }
                  }
                  cVar6 = Cmp_EqualKey4(auStack_334);
                }
              }
              if (local_388 != 0) {
                uVar9 = (local_384 - local_388) / 0x24;
                if ((uVar9 < 7) && (1 < uVar9)) {
                  local_368 = fStack_320 - fStack_348;
                  local_364 = fStack_31c - fStack_344;
                  local_360 = fStack_318 - fStack_340;
                  Vec3_ToYawPitch(&local_368);
                  fStack_30c = SQRT(local_364 * local_364 + local_368 * local_368 +
                                    local_360 * local_360);
                  unaff_ESI = (AIMap_PositionInfo *)0x0;
                  iStack_36c = 0;
                  Angle_ToOctant(afStack_314,&iStack_36c);
                  if (-1.0471976 <= afStack_314[0]) {
                    if (afStack_314[0] <= 1.0471976) {
                      fStack_33c = fStack_e8;
                      fStack_37c = *(float *)(unaff_EDI + 0xc);
                      fVar17 = *(float *)(unaff_EDI + 0xc + iStack_36c * 0x18);
                      cVar6 = gaia::AIMap_PositionInfo::ctor_dtor(unaff_EBP,auStack_e4,auStack_c4,0)
                      ;
                      if (cVar6 == '\0') {
                        fVar1 = fStack_33c;
                      }
                      else {
                        fVar1 = fStack_33c * 0.5;
                      }
                      bVar3 = cVar6 != '\0';
                      if (acStack_28[0] == '\0') {
                        fVar2 = fStack_37c;
                      }
                      else {
                        fVar2 = fStack_37c * 0.5;
                      }
                      if (acStack_28[iStack_36c] != '\0') {
                        fVar17 = fVar17 * 0.5;
                      }
                      if ((fVar2 == 0.0) || (fVar1 < fVar2)) {
                        AIMap_EvaluateCandidates(unaff_EBP,*(int *)pAVar16,&local_38c);
                        acStack_28[0] = bVar3;
                      }
                      else {
                        if ((iStack_36c == 0) || ((fVar17 != 0.0 && (fVar17 <= fVar1))))
                        goto LAB_005ef19f;
                        AIMap_EvaluateCandidates(unaff_EBP,*(int *)pAVar16,&local_38c);
                        acStack_28[iStack_36c] = bVar3;
                      }
                    }
                    else {
                      if ((*(float *)(unaff_EDI + 0xe4) != 0.0) &&
                         (*(float *)(unaff_EDI + 0xe4) <= fStack_e8)) goto LAB_005ef19f;
                      AIMap_EvaluateCandidates(unaff_EBP,*(int *)pAVar16,&local_38c);
                    }
                  }
                  else if ((*(float *)(unaff_EDI + 0xcc) == 0.0) ||
                          (fStack_e8 < *(float *)(unaff_EDI + 0xcc))) {
                    AIMap_EvaluateCandidates(unaff_EBP,*(int *)pAVar16,&local_38c);
                  }
                  else {
LAB_005ef19f:
                    if (local_398 <= fStack_e8) {
                      if (local_394 <= fStack_e8) {
                        if (fStack_e8 < local_390) {
                          Vector36_Assign(&local_38c);
                          iStack_370 = *(int *)pAVar16;
                          local_390 = fStack_e8;
                        }
                      }
                      else {
                        Vector36_Assign(local_2cc);
                        iStack_370 = iStack_374;
                        local_390 = local_394;
                        Vector36_Assign(&local_38c);
                        iStack_374 = *(int *)pAVar16;
                        local_394 = fStack_e8;
                      }
                    }
                    else {
                      Vector36_Assign(local_2cc);
                      iStack_370 = iStack_374;
                      local_390 = local_394;
                      Vector36_Assign(auStack_2dc);
                      iStack_374 = iStack_378;
                      local_394 = local_398;
                      Vector36_Assign(&local_38c);
                      iStack_378 = *(int *)pAVar16;
                      local_398 = fStack_e8;
                    }
                  }
                }
              }
              goto LAB_005ef2c4;
            }
            local_14 = 3;
            Vec_DestroyElements();
            local_14 = 2;
            gaia::AIMap_GridPath::ctor_dtor(aAStack_1d8);
            local_14 = 1;
            if (local_388 != 0) {
              Mem_FreeOrRelease(local_388,DAT_011e86d8);
            }
            local_388 = 0;
            local_384 = 0;
            local_380 = 0;
          }
          else {
            local_14 = 3;
            Vec_DestroyElements();
            local_14 = 2;
            gaia::AIMap_GridPath::ctor_dtor(aAStack_1d8);
            local_14 = 1;
            Vec_FreeAndClear();
          }
        }
        else {
LAB_005ef2c4:
          puVar5 = puStack_20c;
          local_14 = 3;
          puVar4 = puStack_210;
          if (puStack_210 != (undefined4 *)0x0) {
            for (; puVar4 != puVar5; puVar4 = puVar4 + 9) {
              (**(code **)*puVar4)(0);
            }
            Mem_FreeOrRelease(puStack_210,DAT_011e86d8);
          }
          puStack_210 = (undefined4 *)0x0;
          puStack_20c = (undefined4 *)0x0;
          uStack_208 = 0;
          local_14 = 2;
          gaia::AIMap_GridPath::ctor_dtor(aAStack_1d8);
          local_14 = 1;
          if (local_388 != 0) {
            Mem_FreeOrRelease(local_388,DAT_011e86d8);
          }
          local_388 = 0;
          local_384 = 0;
          local_380 = 0;
          iVar10 = iStack_374;
          param_1 = unaff_EBP;
        }
      }
      pAVar16 = pAVar16 + 4;
    } while (pAVar16 != local_3a0);
  }
  iVar14 = 0;
  iVar13 = unaff_EDI + 8;
  iVar12 = iStack_378;
  fStack_37c = (float)iVar13;
  do {
    if (*(float *)(iVar13 + 4) == 0.0) {
      if (iVar12 == -1) {
        if (iVar10 == -1) {
          if (iStack_370 != -1) {
            AIMap_EvaluateCandidates(unaff_EBP,iStack_370,auStack_2bc);
            break;
          }
        }
        else {
          AIMap_EvaluateCandidates(unaff_EBP,iVar10,local_2cc);
          iVar10 = -1;
        }
      }
      else {
        AIMap_EvaluateCandidates(unaff_EBP,iVar12,auStack_2dc);
        iVar12 = -1;
      }
    }
    iVar14 = iVar14 + 1;
    iVar13 = iVar13 + 0x18;
  } while (iVar14 < 10);
  if (pAStack_3a4 != local_3a0) {
    local_3a0 = pAStack_3a4;
  }
  VectorF32_Reserve(0x100);
  iVar10 = **(int **)(DAT_01279d80 + 0x3c0);
  if (((iStack_35c == 1) || (iStack_35c == 4)) || (iStack_35c == 3)) {
    iVar12 = 1;
  }
  else {
    iVar12 = 0;
  }
  fVar17 = *(float *)(iVar12 * 0x5c + 0x7c + iVar10);
  if (((iStack_35c == 1) || (iStack_35c == 4)) || (iStack_35c == 3)) {
    iVar12 = 1;
  }
  else {
    iVar12 = 0;
  }
  if (fVar17 < *(float *)(iVar12 * 0x5c + 0x88 + iVar10)) {
    if (((iStack_35c == 1) || (iStack_35c == 4)) || (iStack_35c == 3)) {
      iVar12 = 1;
    }
    else {
      iVar12 = 0;
    }
    fVar17 = *(float *)(iVar12 * 0x5c + 0x88 + iVar10);
  }
  std::bad_alloc::ctor_dtor(&iStack_35c,&local_3a8,0x100,fVar17 * 4.0);
  pfVar19 = local_38c;
  if (((iStack_36c == 1) || (iStack_36c == 4)) || (iStack_36c == 3)) {
    iVar10 = 1;
  }
  else {
    iVar10 = 0;
  }
  fStack_318 = *(float *)(iVar10 * 0x5c + 0x78 + **(int **)(DAT_01279d80 + 0x3c0));
  afStack_314[0] = *(float *)(iVar10 * 0x5c + 0x7c + **(int **)(DAT_01279d80 + 0x3c0));
  if (((iStack_36c == 1) || (iStack_36c == 4)) || (iStack_36c == 3)) {
    iVar10 = 1;
  }
  else {
    iVar10 = 0;
  }
  iVar12 = iStack_36c;
  if (0.0 < *(float *)(iVar10 * 0x5c + 0x7c + **(int **)(DAT_01279d80 + 0x3c0))) {
    pfVar8 = pfVar18 + 0x41;
    uStack_3bc = 6;
    pAVar16 = unaff_ESI;
    do {
      for (; pAVar16 != unaff_EBP; pAVar16 = pAVar16 + 4) {
        if (*(float *)pAVar16 != pfVar18[1]) {
          Bounds_ResetMinMax();
          fVar17 = *(float *)pAVar16;
          uVar9 = (uint)fVar17 >> 0x1d;
          if (((uVar9 == 1) || (uVar9 == 4)) || (uVar9 == 3)) {
            iVar10 = 1;
          }
          else {
            iVar10 = 0;
          }
          Obj_DecodePackedFields
                    (*(undefined4 *)
                      (((uint)fVar17 & 0x1ffffff) * 0x160 +
                       *(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar10 * 8) +
                                0x30 + ((uint)fVar17 >> 0x19 & 0xf) * 0x40) + 4),&fStack_344);
          local_3a8 = uStack_358;
          pAStack_3a4 = pAStack_354;
          local_3a0 = pAStack_350;
          iStack_378 = iStack_330;
          iStack_374 = iStack_32c;
          iStack_370 = iStack_328;
          cVar6 = Grid_SearchNeighborHits(&iStack_36c,&fStack_344,0x4479c000,0);
          if (cVar6 == '\0') {
            if (((iStack_36c == 1) || (iStack_36c == 4)) || (iStack_36c == 3)) {
              iVar10 = 1;
            }
            else {
              iVar10 = 0;
            }
            cVar6 = Physics_SweepSegment
                              (&iStack_36c,&fStack_344,&fStack_318,
                               iVar10 * 0x5c + 0x80 + **(int **)(DAT_01279d80 + 0x3c0),0x461c3c00,0,
                               &local_3a8,&iStack_378);
            if (cVar6 != '\0') goto LAB_005ef6f6;
          }
          else {
LAB_005ef6f6:
            iVar10 = 0;
            pfVar7 = pfVar19;
            do {
              if (*pfVar7 == *(float *)pAVar16) goto LAB_005ef739;
              iVar10 = iVar10 + 1;
              pfVar7 = pfVar7 + 6;
            } while (iVar10 < 10);
            cVar6 = AIMap_PositionInfo_Init(&local_3a8,&iStack_378,iStack_36c,0);
            if (cVar6 == '\0') {
              *pfVar8 = *(float *)pAVar16;
              pAVar16 = pAVar16 + 4;
              iVar12 = iStack_36c;
              break;
            }
          }
LAB_005ef739:
          iVar12 = iStack_36c;
        }
      }
      pfVar8 = pfVar8 + 1;
      uStack_3bc = uStack_3bc + -1;
    } while (uStack_3bc != 0);
  }
  if (((iVar12 == 1) || (iVar12 == 4)) || (iVar12 == 3)) {
    iVar10 = 1;
  }
  else {
    iVar10 = 0;
  }
  if (0.0 < *(float *)(iVar10 * 0x5c + 0x88 + **(int **)(DAT_01279d80 + 0x3c0))) {
    iVar10 = 0;
    pAVar16 = unaff_EBP;
    pfVar19 = pfVar18;
    pAVar21 = pAVar20;
joined_r0x005ef7bc:
    do {
      if (pAVar16 != unaff_ESI) {
        if ((*(float *)(pAVar16 + -4) == pfVar18[1]) ||
           (cVar6 = AIMap_TryClaimSlot(pAVar20,&iStack_36c,*(float *)(pAVar16 + -4),iVar10),
           cVar6 == '\0')) {
          pAVar16 = pAVar16 + -4;
          goto joined_r0x005ef7bc;
        }
        pAVar16 = pAVar16 + -4;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < 5);
    iVar10 = 5;
    pAVar15 = unaff_ESI;
    pfVar18 = pfVar19;
    pAVar20 = pAVar21;
joined_r0x005ef804:
    do {
      if ((pAVar15 != unaff_EBP) && (fVar17 = *(float *)pAVar15, fVar17 != *(float *)(pAVar16 + -4))
         ) {
        if ((fVar17 == pfVar19[1]) ||
           (cVar6 = AIMap_TryClaimSlot(pAVar20,&iStack_36c,fVar17,iVar10), cVar6 == '\0')) {
          pAVar15 = pAVar15 + 4;
          goto joined_r0x005ef804;
        }
        pAVar15 = pAVar15 + 4;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < 10);
    iVar12 = iStack_36c;
  }
  if (((iVar12 == 1) || (iVar12 == 4)) || (iVar12 == 3)) {
    iVar10 = 1;
  }
  else {
    iVar10 = 0;
  }
  if (0.0 < *(float *)(iVar10 * 0x5c + 0x98 + **(int **)(DAT_01279d80 + 0x3c0))) {
    pfVar19 = pfVar18 + 0x51;
    uStack_3bc = 6;
    pAVar16 = unaff_ESI;
    do {
      for (; pAVar16 != unaff_EBP; pAVar16 = pAVar16 + 4) {
        if (*(float *)pAVar16 != pfVar18[1]) {
          Bounds_ResetMinMax();
          fVar17 = *(float *)pAVar16;
          uVar9 = (uint)fVar17 >> 0x1d;
          if (((uVar9 == 1) || (uVar9 == 4)) || (uVar9 == 3)) {
            iVar10 = 1;
          }
          else {
            iVar10 = 0;
          }
          Obj_DecodePackedFields
                    (*(undefined4 *)
                      (((uint)fVar17 & 0x1ffffff) * 0x160 +
                       *(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar10 * 8) +
                                0x30 + ((uint)fVar17 >> 0x19 & 0xf) * 0x40) + 4),auStack_2bc);
          if (((iStack_36c == 1) || (iStack_36c == 4)) || (iStack_36c == 3)) {
            iVar10 = 1;
          }
          else {
            iVar10 = 0;
          }
          if (((iStack_36c == 1) || (iStack_36c == 4)) || (iStack_36c == 3)) {
            iVar12 = 1;
          }
          else {
            iVar12 = 0;
          }
          cVar6 = AI_StepAlongPath(&iStack_36c,auStack_2bc,
                                   iVar12 * 0x5c + 0x94 + **(int **)(DAT_01279d80 + 0x3c0),
                                   iVar10 * 0x5c + 0x80 + **(int **)(DAT_01279d80 + 0x3c0),
                                   &iStack_378,auStack_324);
          if (cVar6 != '\0') {
            bVar3 = false;
            iVar10 = 0;
            pfVar8 = local_38c;
            do {
              if (*pfVar8 == *(float *)pAVar16) {
                bVar3 = true;
                break;
              }
              iVar10 = iVar10 + 1;
              pfVar8 = pfVar8 + 6;
            } while (iVar10 < 10);
            iVar10 = 0;
            pfVar8 = pfVar18 + 0x41;
            do {
              if ((bVar3) || (*pfVar8 == *(float *)pAVar16)) goto LAB_005ef9fd;
              iVar10 = iVar10 + 1;
              pfVar8 = pfVar8 + 1;
            } while (iVar10 < 6);
            cVar6 = gaia::AIMap_PositionInfo::ctor_dtor(pAVar20,&iStack_36c,auStack_2bc,0);
            if (cVar6 == '\0') {
              *pfVar19 = *(float *)pAVar16;
              pAVar16 = pAVar16 + 4;
              break;
            }
          }
        }
LAB_005ef9fd:
      }
      pfVar19 = pfVar19 + 1;
      uStack_3bc = uStack_3bc + -1;
    } while (uStack_3bc != 0);
  }
  if (unaff_ESI != (AIMap_PositionInfo *)0x0) {
    Mem_FreeOrRelease(unaff_ESI,DAT_011e86d8);
  }
  uStack_24 = 0xffffffff;
  _eh_vector_destructor_iterator_(auStack_2ec,0x10,3,Vec_FreeAndClear);
  ExceptionList = pvStack_2c;
  __security_check_cookie(uStack_30 ^ (uint)(local_34c + -0x7c));
  return;
}



// 005efaa0  Vector_PushBack8

/* AI name (med): Appends 8-byte element, grows when full */

void Vector_PushBack8(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 3))) {
    Vector_InsertEightByte(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Entry8_CopyForward(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 8;
  return;
}



// 005efb10  Queue_FlushPendingItems

/* AI guess (low): Queue_FlushPendingItems - iterates pending items and pushes to allocator
   AI name (med): Iterates pending items and pushes to allocator */

void Queue_FlushPendingItems(uint param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 local_8;
  uint local_4;
  
  uVar2 = param_1;
  puVar3 = *(undefined4 **)(in_ECX + 0xc);
  if (puVar3 != *(undefined4 **)(in_ECX + 0x10)) {
    do {
      local_4 = local_4 & 0xfffffff0;
      local_8 = *puVar3;
      iVar1 = *(int *)(uVar2 + 4);
      if ((iVar1 == 0) ||
         ((uint)(*(int *)(uVar2 + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(uVar2 + 8) - iVar1 >> 3))) {
        Vector_InsertEightByte(*(undefined4 *)(uVar2 + 8),1,&local_8);
      }
      else {
        iVar1 = *(int *)(uVar2 + 8);
        param_1 = param_1 & 0xffffff00;
        Entry8_CopyForward(iVar1,1,&local_8,uVar2,param_1,param_1);
        *(int *)(uVar2 + 8) = iVar1 + 8;
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(in_ECX + 0x10));
  }
  return;
}



// 005efc30  Global_CopyDwordPair

/* AI guess (low): Struct_CopyGlobalPair - Copies two dwords from global pair
   AI name (med): Copies two dwords from global pair */

void Global_CopyDwordPair(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(&DAT_00f2e300 + param_1 * 8);
  *param_3 = *(undefined4 *)(&DAT_00f2e304 + param_1 * 8);
  return;
}



// 005efc80  Angle_MapToSectorIndex

/* AI guess (low): Angle_ToOctant - maps angle range to sector index
   AI name (med): Maps angle range to sector index */

int Angle_MapToSectorIndex(float *param_1)

{
  float fVar1;
  int iVar2;
  int *in_ECX;
  
  for (fVar1 = *param_1; fVar1 < 0.0; fVar1 = fVar1 + 6.2831855) {
  }
  if ((fVar1 < 5.8904862) && (0.3926991 < fVar1)) {
    iVar2 = 1 - (int)((fVar1 - 0.3926991) / -0.7853982);
    *in_ECX = iVar2;
    return iVar2;
  }
  *in_ECX = 0;
  return *in_ECX;
}



// 005efd00  Angle_FromEnumRadians

/* AI name (med): switch maps enum to pi-fraction float */

void Angle_FromEnumRadians(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined4 uVar2;
  
  uVar1 = *in_ECX;
  uVar2 = 0;
  *param_1 = 0;
  switch(uVar1) {
  case 0:
  case 8:
    goto switchD_005efd12_caseD_0;
  case 1:
    *param_1 = 0x3f490fdb;
    return;
  case 2:
    *param_1 = 0x3fc90fdb;
    return;
  case 3:
    *param_1 = 0x4016cbe4;
    return;
  case 4:
    *param_1 = 0x40490fdb;
    return;
  case 5:
    *param_1 = 0x407b53d2;
    return;
  case 6:
    *param_1 = 0x4096cbe4;
    return;
  case 7:
    uVar2 = 0x40afede0;
switchD_005efd12_caseD_0:
    *param_1 = uVar2;
    return;
  default:
    return;
  }
}



// 005efdb0  Angle_ToOctant

/* AI name (med): quantizes angle into 8 sectors of pi/4 */

int Angle_ToOctant(float param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int *extraout_ECX;
  double dVar4;
  
  iVar3 = (int)param_1;
  for (fVar1 = *(float *)((int)param_1 + 4); fVar1 < 0.0; fVar1 = fVar1 + 6.2831855) {
  }
  if ((5.8904862 <= fVar1) || (fVar1 <= 0.3926991)) {
    *in_ECX = 0;
  }
  else {
    *in_ECX = 1 - (int)((fVar1 - 0.3926991) / -0.7853982);
  }
  iVar2 = *in_ECX;
  if (param_2 != 0) {
    dVar4 = 0.19634954631328583;
    param_1 = *(float *)((int)param_1 + 4) + 0.19634955;
    Angle_MapToSectorIndex(&param_1);
    if (*extraout_ECX == *in_ECX) {
      param_1 = (float)((double)*(float *)(iVar3 + 4) - dVar4);
      Angle_MapToSectorIndex(&param_1);
    }
  }
  return iVar2;
}



// 005efe90  Wrap_InitVec2ZeroOne

/* AI name (med): zeroes first component, sets second to 1.0f */

void Wrap_InitVec2ZeroOne(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 local_4 [4];
  
  puVar1 = (undefined4 *)Angle_FromEnumRadians(local_4);
  param_1[1] = *puVar1;
  *param_1 = 0;
  param_1[2] = 0x3f800000;
  return;
}



// 005eff10  Obj_CleanupSubobjects

/* AI guess (low): Obj_CleanupSubobjects - calls cleanup helpers on optional member handles
   AI name (med): Calls cleanup helpers on optional member handles */

void Obj_CleanupSubobjects(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) != 0) {
    Obj_DestroyConditional();
  }
  if (*(int *)(in_ECX + 0x74) != 0) {
    Obj_ReleaseOrFree();
  }
  if (*(int *)(in_ECX + 0x78) == 0) {
    return;
  }
  Obj_ReleaseOrFree();
  return;
}



// 005eff40  Obj_ResetCollections

/* AI name (med): Calls two cleanup helpers and zeroes head field */

void Obj_ResetCollections(void)

{
  undefined4 *in_ECX;
  
  Obj_RequestDeferredUpdate();
  Obj_UpdateCachedFlags();
  Obj_UpdateCachedFlags();
  *in_ECX = 0;
  return;
}



// 005eff70  Accessor_GetPlus8

/* AI name (high): Returns this pointer plus 8 */

int Accessor_GetPlus8(void)

{
  int in_ECX;
  
  return in_ECX + 8;
}



// 005eff90  Flags_Match4Bits

/* AI name (med): Compares four low flag bits between two values */

undefined4 Flags_Match4Bits(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint *in_ECX;
  
  uVar1 = *in_ECX;
  uVar2 = *param_1;
  if ((((((uVar1 ^ uVar2) & 1) == 0) && (((uVar1 ^ uVar2) & 2) == 0)) &&
      (((uVar1 ^ uVar2) & 4) == 0)) && (((uVar1 ^ uVar2) & 8) == 0)) {
    return 1;
  }
  return 0;
}



// 005effd0  Flags_CompareLow4Bits

/* AI name (med): Returns whether low four flag bits differ */

undefined4 Flags_CompareLow4Bits(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint *in_ECX;
  
  uVar1 = *in_ECX;
  uVar2 = *param_1;
  if ((((((uVar1 ^ uVar2) & 1) == 0) && (((uVar1 ^ uVar2) & 2) == 0)) &&
      (((uVar1 ^ uVar2) & 4) == 0)) && (((uVar1 ^ uVar2) & 8) == 0)) {
    return 0;
  }
  return 1;
}



// 005f0020  Flags_CopyBits0To3

/* AI name (med): Copies low four flag bits from source */

void Flags_CopyBits0To3(uint *param_1)

{
  uint uVar1;
  int in_ECX;
  
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) ^ (*(uint *)(in_ECX + 0x20) ^ *param_1) & 1;
  uVar1 = (*param_1 ^ *(uint *)(in_ECX + 0x20)) & 2 ^ *(uint *)(in_ECX + 0x20);
  *(uint *)(in_ECX + 0x20) = uVar1;
  uVar1 = (*param_1 ^ uVar1) & 4 ^ uVar1;
  *(uint *)(in_ECX + 0x20) = uVar1;
  *(uint *)(in_ECX + 0x20) = (*param_1 ^ uVar1) & 8 ^ uVar1;
  return;
}



// 005f006e  __break

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 005f0080  Accessor_GetFloatA64

/* AI guess (low): Unk_GetFloat0xA64 - Calls helper, returns float at +0xA64
   AI name (med): Calls helper, returns float at offset 0xA64 */

float10 Accessor_GetFloatA64(void)

{
  int in_ECX;
  
  Stub_NoOp_005d3b30();
  return (float10)*(float *)(in_ECX + 0xa64);
}



// 005f0090  Accessor_GetSubobjA48

/* AI guess (low): Accessor_GetSubobjA48 - Calls helper then returns offset 0xa48 subobject
   AI name (med): Calls helper, returns subobject at offset 0xA48 */

int Accessor_GetSubobjA48(void)

{
  int in_ECX;
  
  Stub_NoOp_005d3b30();
  return in_ECX + 0xa48;
}



// 005f00e0  Wrap_GetSubobject_005f00e0

/* AI guess (low): Wrap_GetSubobject_005f00e0 - Calls init helper, returns subobject at offset 0xa48
   AI name (med): Calls init helper, returns subobject at offset 0xA48 */

int Wrap_GetSubobject_005f00e0(void)

{
  int in_ECX;
  
  Stub_NoOp_005d3b30();
  return in_ECX + 0xa48;
}



// 005f00f0  Table_GetElement0x20

/* AI name (med): calls init helper, returns indexed element at 0x20 stride */

int Table_GetElement0x20(int param_1)

{
  int in_ECX;
  
  Stub_Empty();
  return param_1 * 0x20 + *(int *)(in_ECX + 0x194);
}



// 005f0110  Vec32_Count

/* AI name (med): element count for 32-byte array */

int Vec32_Count(void)

{
  int in_ECX;
  
  Stub_Empty();
  if (*(int *)(in_ECX + 0x194) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0x198) - *(int *)(in_ECX + 0x194) >> 5;
}



// 005f0140  Action_TryExecute

/* AI guess (low): Action_TryExecute_005f0140 - checks state, runs locked action dispatch, body cut
   AI name (med): Checks state, runs locked action dispatch via vcall */

void Action_TryExecute(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,
                      int param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *in_ECX;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  undefined1 auStack_d2 [2];
  undefined1 local_d0 [32];
  undefined1 auStack_b0 [164];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f6db;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_d2 + -0x12);
  if (*(int **)(DAT_01279d80 + 0x3c0) != (int *)0x0) {
    iVar1 = **(int **)(DAT_01279d80 + 0x3c0);
    iVar2 = *(int *)(in_ECX[1] + 0x1d8);
    iVar5 = *(int *)(iVar2 + 0x178);
    if (iVar1 != 0) {
      if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
        iVar5 = 1;
      }
      else {
        iVar5 = 0;
      }
      if (((*(char *)(iVar1 + 0x14 + iVar5) != '\0') && (param_3 != 0)) &&
         ((*(int *)(in_ECX[1] + 0xb0) < 1 && (*(char *)(iVar2 + 0x17c) == '\0')))) {
        ExceptionList = &local_c;
        CopyFrom_8Dwords(&DAT_010f4004);
        CopyFrom_8Dwords(&DAT_010f4004);
        puVar7 = in_ECX + 0x13;
        Bitfield_MergeLowNibble(param_4);
        in_ECX[0x12] = param_3;
        *(undefined1 *)((int)in_ECX + 0x6e) = 0;
        Obj_UpdateCachedFlags(uVar3);
        if (in_ECX[0x12] == 10) {
          Obj_SlotClaimIfValid
                    (param_2,*(undefined4 *)(*(int *)(in_ECX[1] + 0x1d8) + 0x178),in_ECX + 2,1,1);
          *in_ECX = -(uint)(in_ECX[3] != 0xffffffff) & 2;
          ExceptionList = local_c;
          return;
        }
        Obj_ResetState();
        local_4 = 0;
        if (((param_3 == 6) || (param_3 == 8)) || (param_3 == 5)) {
          if (param_9 == 0) {
            param_9 = Obj_GetActiveChild();
          }
          piVar6 = (int *)in_ECX[1];
          param_8 = 0;
        }
        else {
          if (param_9 == 0) {
            param_9 = Obj_GetActiveChild();
          }
          if (param_8 == 0) {
            param_8 = Ai_GetActiveTarget();
          }
          piVar6 = (int *)in_ECX[1];
        }
        iVar1 = piVar6[0x76];
        uVar4 = (**(code **)(*piVar6 + 0x154))(puVar7,param_8,param_9,param_5,param_6,param_7);
        std::bad_alloc::ctor_dtor
                  (param_1,param_2,*(undefined4 *)(iVar1 + 0x178),param_3,uVar4,puVar7,param_8,
                   param_9,param_5,param_6,param_7);
        CopyFrom_8Dwords(auStack_b0);
        Obj_TryLockAndNotify
                  (local_d0,*(undefined4 *)(*(int *)(in_ECX[1] + 0x1d8) + 0x20),
                   *(undefined4 *)(*(int *)(in_ECX[1] + 0x1d8) + 0x14c));
        *in_ECX = 1;
        local_4 = 0xffffffff;
        Obj_ReleaseMembers();
        ExceptionList = local_c;
        return;
      }
    }
  }
  *in_ECX = 0;
  return;
}



// 005f03c0  Obj_IsOutOfRange

/* AI name (med): checks threshold and vector length test */

undefined4 Obj_IsOutOfRange(void)

{
  int iVar1;
  int in_ECX;
  
  if ((0.5 < *(float *)(in_ECX + 0x5c) || *(float *)(in_ECX + 0x5c) == 0.5) &&
     (iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x1d8),
     *(float *)(iVar1 + 0x100) * *(float *)(iVar1 + 0x100) +
     *(float *)(iVar1 + 0x104) * *(float *)(iVar1 + 0x104) +
     *(float *)(iVar1 + 0x108) * *(float *)(iVar1 + 0x108) <= 1.0)) {
    return 0;
  }
  return 1;
}



// 005f0440  Obj_CheckBlockedState

/* AI guess (low): Obj_CheckBlockedState - returns flag from state byte or type field
   AI name (med): Returns flag from state byte or type field */

undefined4 Obj_CheckBlockedState(void)

{
  undefined3 uVar1;
  int *in_ECX;
  
  uVar1 = (undefined3)((uint)in_ECX[0x1f] >> 8);
  if (*(char *)(in_ECX[0x1f] + 0x558) != '\0') {
    return CONCAT31(uVar1,1);
  }
  if (*in_ECX == 6) {
    return CONCAT31(uVar1,*(char *)(in_ECX[0x1e] + 0xa60) != '\0');
  }
  return CONCAT31(uVar1,*(char *)(in_ECX[0x1d] + 0xa60) != '\0');
}



// 005f0480  Actor_IsReadyForInput

/* AI guess (low): Actor_IsReadyForInput - type check and state check
   AI name (med): Type and state check under critical section */

undefined1 Actor_IsReadyForInput(void)

{
  char cVar1;
  uint uVar2;
  int *in_ECX;
  undefined1 uVar3;
  int iVar4;
  
  if ((*in_ECX != 5) && (*in_ECX != 6)) {
    return 0;
  }
  uVar3 = 0;
  if (*in_ECX == 6) {
    iVar4 = in_ECX[0x1e];
  }
  else {
    iVar4 = in_ECX[0x1d];
  }
  cVar1 = CS_TryEnterWithTls();
  if (cVar1 != '\0') {
    uVar3 = 0;
    if (*(int *)(iVar4 + 0x164) == 2) {
      Stub_NoOp_005d3b30();
      uVar2 = 0;
      if (*(int *)(iVar4 + 0xa4c) != 0) {
        uVar2 = (*(int *)(iVar4 + 0xa50) - *(int *)(iVar4 + 0xa4c)) / 0x24;
      }
      if (uVar2 <= (uint)in_ECX[0x14]) {
        uVar3 = 1;
      }
    }
    w_LeaveCriticalSection();
  }
  return uVar3;
}



// 005f0500  Actor_GetStateFlag

/* AI guess (low): Actor_GetStateFlag - type check returns state flag
   AI name (med): Type check returns state flag */

uint Actor_GetStateFlag(void)

{
  uint uVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar1 = *in_ECX;
  if ((uVar1 == 5) || (*in_ECX == 6)) {
    uVar1 = *in_ECX;
    if (uVar1 == 6) {
      uVar2 = in_ECX[0x1e];
    }
    else {
      uVar2 = in_ECX[0x1d];
    }
    if (*(int *)(uVar2 + 0x164) == 2) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}



// 005f0530  Vec3_LookupDynamicPos

/* AI name (med): gets position from table under lock */

undefined4 * Vec3_LookupDynamicPos(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  int iVar3;
  
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  iVar3 = *in_ECX;
  *param_1 = DAT_012779a8;
  param_1[1] = DAT_012779ac;
  param_1[2] = DAT_012779b0;
  if (iVar3 == 6) {
    iVar3 = in_ECX[0x1e];
  }
  else {
    iVar3 = in_ECX[0x1d];
  }
  cVar2 = CS_TryEnterWithTls();
  if (cVar2 != '\0') {
    Stub_NoOp_005d3b30();
    iVar1 = *(int *)(iVar3 + 0xa4c) + 0x14 + in_ECX[0x14] * 0x24;
    *param_1 = *(undefined4 *)(*(int *)(iVar3 + 0xa4c) + 0x14 + in_ECX[0x14] * 0x24);
    param_1[1] = *(undefined4 *)(iVar1 + 4);
    param_1[2] = *(undefined4 *)(iVar1 + 8);
    w_LeaveCriticalSection();
  }
  return param_1;
}



// 005f05f0  Class_GetStateSnapshot

/* AI name (med): copies state under critical section from table */

undefined4 * Class_GetStateSnapshot(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  iVar4 = *in_ECX;
  *param_1 = DAT_012779a8;
  param_1[1] = DAT_012779ac;
  param_1[2] = DAT_012779b0;
  if (iVar4 == 6) {
    iVar4 = in_ECX[0x1e];
  }
  else {
    iVar4 = in_ECX[0x1d];
  }
  cVar1 = CS_TryEnterWithTls();
  if (cVar1 != '\0') {
    if (*in_ECX == 6) {
      iVar5 = in_ECX[0x1e];
    }
    else {
      iVar5 = in_ECX[0x1d];
    }
    Stub_NoOp_005d3b30();
    uVar2 = 0;
    if (*(int *)(iVar5 + 0xa4c) != 0) {
      uVar2 = (*(int *)(iVar5 + 0xa50) - *(int *)(iVar5 + 0xa4c)) / 0x24;
    }
    if (in_ECX[0x14] + 1U < uVar2) {
      Stub_NoOp_005d3b30();
      puVar3 = (undefined4 *)(*(int *)(iVar4 + 0xa4c) + 0x38 + in_ECX[0x14] * 0x24);
    }
    else {
      Stub_NoOp_005d3b30();
      puVar3 = (undefined4 *)(*(int *)(iVar4 + 0xa4c) + 0x14 + in_ECX[0x14] * 0x24);
    }
    *param_1 = *puVar3;
    param_1[1] = puVar3[1];
    param_1[2] = puVar3[2];
    w_LeaveCriticalSection();
  }
  return param_1;
}



// 005f0700  Slot_ReadSeqWithLock

/* AI guess (low): Slot_ReadSeqWithLock - Locks critical section, reads sequence field
   AI name (med): Locks critical section, reads sequence field */

uint * Slot_ReadSeqWithLock(uint *param_1)

{
  char cVar1;
  int *in_ECX;
  int iVar2;
  
  iVar2 = *in_ECX;
  *param_1 = DAT_01279e9c;
  if (iVar2 == 6) {
    iVar2 = in_ECX[0x1e];
  }
  else {
    iVar2 = in_ECX[0x1d];
  }
  cVar1 = CS_TryEnterWithTls();
  if (cVar1 != '\0') {
    Stub_NoOp_005d3b30();
    *param_1 = *param_1 ^
               (*param_1 ^ *(uint *)(*(int *)(iVar2 + 0xa4c) + 0x20 + in_ECX[0x14] * 0x24)) & 0xf;
    w_LeaveCriticalSection();
  }
  return param_1;
}



// 005f0760  Obj_GetLockedFloat0xA64

/* AI name (med): Reads float field under critical section lock */

float10 Obj_GetLockedFloat0xA64(void)

{
  char cVar1;
  int *in_ECX;
  int iVar2;
  float local_4;
  
  local_4 = 0.0;
  if (*in_ECX == 6) {
    iVar2 = in_ECX[0x1e];
  }
  else {
    iVar2 = in_ECX[0x1d];
  }
  cVar1 = CS_TryEnterWithTls();
  if (cVar1 != '\0') {
    Stub_NoOp_005d3b30();
    local_4 = *(float *)(iVar2 + 0xa64);
    w_LeaveCriticalSection();
  }
  return (float10)local_4;
}



// 005f07b0  Flags_XorToggleBits

/* AI guess (low): Flags_XorToggleBits - Xor-masked update of bits 0-3 under critical section
   AI name (med): Xor-masked update of bits 0-3 under lock */

void Flags_XorToggleBits(void)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int *in_ECX;
  int iVar4;
  
  if (*in_ECX == 6) {
    iVar4 = in_ECX[0x1e];
  }
  else {
    iVar4 = in_ECX[0x1d];
  }
  cVar2 = CS_TryEnterWithTls();
  if (cVar2 == '\0') {
    return;
  }
  Stub_NoOp_005d3b30();
  puVar1 = (uint *)(*(int *)(iVar4 + 0xa4c) + 0x20 + in_ECX[0x14] * 0x24);
  *puVar1 = *puVar1 ^ (*(uint *)(*(int *)(iVar4 + 0xa4c) + 0x20 + in_ECX[0x14] * 0x24) ^
                      DAT_01279e9c) & 1;
  uVar3 = (*puVar1 ^ DAT_01279e9c) & 2 ^ *puVar1;
  *puVar1 = uVar3;
  uVar3 = (uVar3 ^ DAT_01279e9c) & 4 ^ uVar3;
  *puVar1 = uVar3;
  *puVar1 = (uVar3 ^ DAT_01279e9c) & 8 ^ uVar3;
  w_LeaveCriticalSection();
  return;
}



// 005f0830  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined **local_24 [3];
  undefined **local_18 [3];
  undefined **local_c [3];
  
  Bounds_ResetMinMax();
  Bounds_ResetMinMax();
  in_ECX[0x13] = in_ECX[0x13] & 0xfffffff0;
  in_ECX[1] = param_1;
  iVar1 = Mem_AllocWithTlsHeap(0xab8,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010f405c,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  uVar2 = AIMap_InitPathObjects();
  in_ECX[0x1d] = uVar2;
  iVar1 = Mem_AllocWithTlsHeap(0xab8,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f405c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  uVar2 = AIMap_InitPathObjects();
  in_ECX[0x1e] = uVar2;
  *(undefined1 *)(in_ECX + 0x1b) = 0;
  *(undefined1 *)((int)in_ECX + 0x6d) = 0;
  in_ECX[0x17] = 0;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  in_ECX[0x18] = DAT_01279d90;
  in_ECX[0x19] = DAT_01279d94;
  in_ECX[0x1a] = DAT_01279d98;
  iVar1 = Mem_AllocWithTlsHeap(0x560,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f405c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  uVar2 = Ctor_InitCriticalSections();
  in_ECX[0x1f] = uVar2;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x1c] = 0;
  *(undefined1 *)((int)in_ECX + 0x6e) = 0;
  *in_ECX = 0;
  in_ECX[0x12] = 0;
  CopyFrom_8Dwords(&DAT_010f4004);
  return;
}



// 005f09c0  Calc_PairDeltaVector

/* AI guess (low): Calc_PairDeltaVector - vector math on two transforms, body partial
   AI guess (low): Calc_PairDeltaVector - Vector math on two transforms, body partial
   AI name (med): Vector math on two transforms; body partial */

int Calc_PairDeltaVector(int *param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  AIMap_PositionInfo *pAVar11;
  int iVar12;
  int *in_ECX;
  int iVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  float fStack_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  int local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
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
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  undefined1 local_20 [4];
  int local_1c;
  
  if (*in_ECX == 6) {
    iVar13 = in_ECX[0x1e];
  }
  else {
    iVar13 = in_ECX[0x1d];
  }
  Stub_NoOp_005d3b30();
  iVar13 = *(int *)(iVar13 + 0xa4c) + in_ECX[0x14] * 0x24;
  if (*in_ECX == 6) {
    iVar12 = in_ECX[0x1e];
  }
  else {
    iVar12 = in_ECX[0x1d];
  }
  Stub_NoOp_005d3b30();
  iVar9 = Tile_GetIndexValue(*(int *)(iVar12 + 0xa4c) + in_ECX[0x14] * 0x24);
  local_80 = Tile_GetIndexValue(param_1);
  iVar12 = *(int *)(in_ECX[1] + 0x1d8);
  fVar1 = *(float *)(iVar12 + 0x94);
  fVar2 = *(float *)(iVar12 + 0x9c);
  fVar5 = *(float *)(iVar12 + 0x98) - *(float *)(iVar12 + 0x14c);
  fVar16 = fVar1 - *(float *)(iVar13 + 0x14);
  fVar6 = fVar5 - *(float *)(iVar13 + 0x18);
  fVar7 = fVar2 - *(float *)(iVar13 + 0x1c);
  fVar15 = 999.0;
  *param_3 = SQRT(fVar16 * fVar16 + fVar6 * fVar6 + fVar7 * fVar7);
  if (*(char *)(*(int *)(in_ECX[1] + 0x1d8) + 0x17c) != '\0') {
    fVar16 = fVar1 - *(float *)(iVar13 + 0x14);
    fVar6 = (fVar5 - 0.5) - *(float *)(iVar13 + 0x18);
    fVar7 = fVar2 - *(float *)(iVar13 + 0x1c);
    fVar15 = SQRT(fVar16 * fVar16 + fVar6 * fVar6 + fVar7 * fVar7);
  }
  iVar13 = *param_1;
  if (((iVar13 == 1) || (iVar13 == 4)) || (iVar13 == 3)) {
    iVar13 = 1;
  }
  else {
    iVar13 = 0;
  }
  fVar16 = *(float *)(iVar13 * 0x5c + 0x44 + **(int **)(DAT_01279d80 + 0x3c0));
  in_ECX[0x16] = in_ECX[0x14];
  fVar6 = fVar16 * 0.7;
  if ((*param_3 < fVar6) || (fVar15 < fVar6)) {
    in_ECX[0x14] = in_ECX[0x14] + 1;
    in_ECX[0x1c] = 0x461c3c00;
    *param_3 = 9999.0;
    in_ECX[0x17] = 0;
    in_ECX[0x15] = in_ECX[0x14];
  }
  else if (((char)in_ECX[0x1b] == '\0') && (local_80 != 0xff1)) {
    if (((iVar9 != 0xff1) && (fVar16 < *param_3)) &&
       (iVar13 = *(int *)(in_ECX[1] + 0x1d8), *(char *)(iVar13 + 0x17c) == '\0')) {
      local_98 = *(float *)(iVar13 + 0x100) * 0.2 + fVar1;
      local_94 = *(float *)(iVar13 + 0x104) * 0.2 + fVar5;
      local_90 = *(float *)(iVar13 + 0x108) * 0.2 + fVar2;
      Bounds_ResetMinMax();
      Event_DispatchIfListening
                (&local_98,local_20,*(undefined4 *)(*(int *)(in_ECX[1] + 0x1d8) + 0x178));
      if (local_1c != -1) {
        in_ECX[0x15] = in_ECX[0x14] + 1;
        while( true ) {
          Stub_NoOp_005d3b30();
          uVar3 = in_ECX[0x15];
          uVar10 = Vec36_GetCount();
          if ((uVar10 <= uVar3) || (in_ECX[0x14] + 10U <= uVar3)) break;
          Stub_NoOp_005d3b30();
          cVar8 = Flags_Match4Bits(&DAT_01279e9c);
          if (cVar8 == '\0') break;
          if (*in_ECX == 6) {
            iVar13 = in_ECX[0x1e];
          }
          else {
            iVar13 = in_ECX[0x1d];
          }
          Stub_NoOp_005d3b30();
          iVar12 = *(int *)(iVar13 + 0xa4c) + in_ECX[0x15] * 0x24;
          if (*(int *)(*(int *)(iVar13 + 0xa4c) + 4 + in_ECX[0x15] * 0x24) != param_1[1]) break;
          pAVar11 = (AIMap_PositionInfo *)Table_GetRowAddrByType(param_1[1],*param_1);
          iVar13 = Tile_GetIndexValue(iVar12);
          if (((iVar13 == 0xff1) ||
              (cVar8 = gaia::AIMap_PositionInfo::ctor_dtor(pAVar11,local_20,iVar12,param_2),
              cVar8 == '\0')) ||
             (cVar8 = gaia::AIMap_PositionInfo::ctor_dtor(pAVar11,param_1,iVar12,param_2),
             cVar8 == '\0')) break;
          in_ECX[0x1c] = 0x461c3c00;
          in_ECX[0x14] = in_ECX[0x15];
          *param_3 = 9999.0;
          in_ECX[0x15] = in_ECX[0x15] + 1;
          in_ECX[0x17] = 0;
        }
      }
    }
  }
  else if (iVar9 == 0xff1) {
    while( true ) {
      if (*in_ECX == 6) {
        iVar13 = in_ECX[0x1e];
      }
      else {
        iVar13 = in_ECX[0x1d];
      }
      Stub_NoOp_005d3b30();
      iVar12 = 0;
      if (*(int *)(iVar13 + 0xa4c) != 0) {
        iVar12 = (*(int *)(iVar13 + 0xa50) - *(int *)(iVar13 + 0xa4c)) / 0x24;
      }
      if (iVar12 - 1U <= (uint)in_ECX[0x14]) break;
      if (*in_ECX == 6) {
        iVar13 = in_ECX[0x1e];
      }
      else {
        iVar13 = in_ECX[0x1d];
      }
      Stub_NoOp_005d3b30();
      iVar13 = Tile_GetIndexValue(*(int *)(iVar13 + 0xa4c) + in_ECX[0x14] * 0x24);
      if (iVar13 != 0xff1) break;
      in_ECX[0x14] = in_ECX[0x14] + 1;
      in_ECX[0x1c] = 0x461c3c00;
      in_ECX[0x15] = in_ECX[0x14];
      *param_3 = 9999.0;
      in_ECX[0x17] = 0;
    }
  }
  if (((char)in_ECX[0x1b] != '\0') || (*(char *)(*(int *)(in_ECX[1] + 0x1d8) + 0x17c) != '\0'))
  goto LAB_005f14ab;
  if (*in_ECX == 6) {
    iVar13 = in_ECX[0x1e];
  }
  else {
    iVar13 = in_ECX[0x1d];
  }
  Stub_NoOp_005d3b30();
  iVar12 = 0;
  if (*(int *)(iVar13 + 0xa4c) != 0) {
    iVar12 = (*(int *)(iVar13 + 0xa50) - *(int *)(iVar13 + 0xa4c)) / 0x24;
  }
  if (iVar12 - 1U <= in_ECX[0x14] + 1U) goto LAB_005f14ab;
  iVar13 = *(int *)(in_ECX[1] + 0x1d8);
  local_b0 = *(float *)(iVar13 + 0x100) * 0.2 + fVar1;
  local_ac = *(float *)(iVar13 + 0x104) * 0.2 + fVar5;
  local_a8 = *(float *)(iVar13 + 0x108) * 0.2 + fVar2;
  uVar4 = *(undefined4 *)(*(int *)(in_ECX[1] + 0x1d8) + 0x178);
  if (*in_ECX == 6) {
    iVar13 = in_ECX[0x1e];
  }
  else {
    iVar13 = in_ECX[0x1d];
  }
  Stub_NoOp_005d3b30();
  local_a4 = *(undefined4 *)(*(int *)(iVar13 + 0xa4c) + 0x38 + in_ECX[0x14] * 0x24);
  iVar13 = *(int *)(iVar13 + 0xa4c) + 0x38 + in_ECX[0x14] * 0x24;
  local_a0 = *(undefined4 *)(iVar13 + 4);
  local_9c = *(undefined4 *)(iVar13 + 8);
  if (*in_ECX == 6) {
    iVar13 = in_ECX[0x1e];
  }
  else {
    iVar13 = in_ECX[0x1d];
  }
  Stub_NoOp_005d3b30();
  if ((*(byte *)(*(int *)(iVar13 + 0xa4c) + 0x44 + in_ECX[0x14] * 0x24) & 1) == 0) {
LAB_005f118b:
    if (*in_ECX == 6) {
      iVar13 = in_ECX[0x1e];
    }
    else {
      iVar13 = in_ECX[0x1d];
    }
    Stub_NoOp_005d3b30();
    if ((*(byte *)(*(int *)(iVar13 + 0xa4c) + 0x44 + in_ECX[0x14] * 0x24) & 1) == 0) {
LAB_005f1283:
      if (*in_ECX == 6) {
        iVar13 = in_ECX[0x1e];
      }
      else {
        iVar13 = in_ECX[0x1d];
      }
      Stub_NoOp_005d3b30();
      if ((*(uint *)(*(int *)(iVar13 + 0xa4c) + 0x44 + in_ECX[0x14] * 0x24) >> 1 & 1) != 0) {
        fStack_68 = fVar1;
        fStack_64 = fVar5;
        fStack_60 = fVar2;
        iVar13 = Actor_GetStatePtr(uVar4);
        uVar17 = 0;
        iVar12 = Actor_GetStatePtr(uVar4);
        cVar8 = Cmp_CollideTimeFromEvents
                          (&fStack_68,&local_a4,uVar4,iVar13 + 0x44,iVar12 + 0x4c,uVar17);
        if (cVar8 != '\0') goto LAB_005f1481;
      }
      if (*in_ECX == 6) {
        iVar13 = in_ECX[0x1e];
      }
      else {
        iVar13 = in_ECX[0x1d];
      }
      Stub_NoOp_005d3b30();
      if ((*(uint *)(*(int *)(iVar13 + 0xa4c) + 0x44 + in_ECX[0x14] * 0x24) >> 2 & 1) == 0)
      goto LAB_005f14ab;
      iVar13 = Actor_GetStatePtr(uVar4);
      cVar8 = Cmp_AiPathStepFromEvents
                        (&local_b0,&local_a4,uVar4,iVar13 + 0x54,iVar13 + 0x40,auStack_38,auStack_2c
                        );
      if (cVar8 == '\0') goto LAB_005f14ab;
      iVar13 = *(int *)(in_ECX[1] + 0x1d8);
      Vec3_ToYawPitch(iVar13 + 0x100);
      Vec3_ComputeDistance(auStack_38,auStack_2c);
      if ((3.0 <= fStack_48) || (*(char *)(iVar13 + 0x17c) != '\0')) goto LAB_005f14ab;
      if (fStack_4c != 0.0) {
        uStack_78 = uStack_40;
        fStack_88 = fStack_4c;
        cVar8 = Math_AnglesWithinTolerance(&fStack_88,&uStack_78,0x3f060a92);
        if (cVar8 == '\0') goto LAB_005f14ab;
      }
      if (fStack_50 != 0.0) {
        uStack_7c = uStack_44;
        fStack_84 = fStack_50;
        cVar8 = Math_AnglesWithinTolerance(&fStack_84,&uStack_7c,0x3f490fdb);
        if (cVar8 == '\0') goto LAB_005f14ab;
      }
    }
    else {
      fStack_5c = fVar1;
      fStack_58 = fVar5;
      fStack_54 = fVar2;
      iVar13 = Actor_GetStatePtr(uVar4);
      uVar17 = 0;
      fVar14 = (float10)(**(code **)(*(int *)in_ECX[1] + 0x22c))(0);
      fVar16 = (float)fVar14;
      iVar12 = Actor_GetStatePtr(uVar4);
      cVar8 = Cmp_HitBoxSweepFromEvents
                        (&fStack_5c,&local_a4,uVar4,iVar13 + 0x38,iVar12 + 0x40,fVar16,uVar17);
      if (cVar8 == '\0') goto LAB_005f1283;
      iVar13 = Actor_GetStatePtr(uVar4);
      fStack_b4 = (float)(iVar13 + 0x38);
      uVar17 = 0;
      fVar14 = (float10)(**(code **)(*(int *)in_ECX[1] + 0x22c))(0);
      cVar8 = Cmp_HitBoxSweepFromEvents
                        (&local_b0,&local_a4,uVar4,fStack_b4,iVar13 + 0x40,(float)fVar14,uVar17);
      if (cVar8 == '\0') goto LAB_005f1283;
    }
LAB_005f1481:
    in_ECX[0x14] = in_ECX[0x14] + 1;
    in_ECX[0x15] = in_ECX[0x14];
    in_ECX[0x1c] = 0x461c3c00;
    *param_3 = 9999.0;
  }
  else {
    fVar14 = (float10)(**(code **)(*(int *)in_ECX[1] + 0x22c))();
    fStack_8c = (float)fVar14;
    fStack_74 = fVar1;
    fStack_70 = fVar5;
    fStack_6c = fVar2;
    cVar8 = Cmp_GridNeighborFromEvents(&fStack_74,&local_a4,uVar4,&fStack_8c,0);
    if (cVar8 == '\0') goto LAB_005f118b;
    fVar14 = (float10)(**(code **)(*(int *)in_ECX[1] + 0x22c))();
    fStack_b4 = (float)fVar14;
    cVar8 = Cmp_GridNeighborFromEvents(&local_b0,&local_a4,uVar4,&fStack_b4,0);
    if (cVar8 == '\0') goto LAB_005f118b;
    in_ECX[0x14] = in_ECX[0x14] + 1;
    in_ECX[0x15] = in_ECX[0x14];
    in_ECX[0x1c] = 0x461c3c00;
    *param_3 = 9999.0;
  }
  in_ECX[0x17] = 0;
LAB_005f14ab:
  return in_ECX[0x14];
}



// 005f14c0  AIMap_SearchPositions

/* AI name (med): Iterates AI map positions with critical section */

undefined4 AIMap_SearchPositions(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int local_40;
  int local_3c;
  undefined1 local_20 [32];
  
  cVar1 = CS_TryEnterWithTls();
  if (cVar1 != '\0') {
    if (*in_ECX == 6) {
      iVar4 = in_ECX[0x1e];
    }
    else {
      iVar4 = in_ECX[0x1d];
    }
    Stub_NoOp_005d3b30();
    iVar2 = 0;
    if (*(int *)(iVar4 + 0xa4c) != 0) {
      iVar2 = (*(int *)(iVar4 + 0xa50) - *(int *)(iVar4 + 0xa4c)) / 0x24;
    }
    uVar3 = iVar2 - 1;
    Bounds_ResetMinMax();
    Event_DispatchIfListening(param_2,local_20,*(undefined4 *)(*(int *)(in_ECX[1] + 0x1d8) + 0x178))
    ;
    if (in_ECX[0x14] + 1U < uVar3) {
      iVar4 = uVar3 * 0x24;
      do {
        if (*in_ECX == 6) {
          iVar2 = in_ECX[0x1e];
        }
        else {
          iVar2 = in_ECX[0x1d];
        }
        Stub_NoOp_005d3b30();
        CopyFrom_8Dwords(*(int *)(iVar2 + 0xa4c) + iVar4);
        if (((local_40 == 1) || (local_40 == 4)) || (local_40 == 3)) {
          iVar2 = 1;
        }
        else {
          iVar2 = 0;
        }
        cVar1 = gaia::AIMap_PositionInfo::ctor_dtor
                          ((AIMap_PositionInfo *)
                           (local_3c * 0x40 +
                           *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar2 * 8)),&local_40,
                           local_20,0);
        if (cVar1 == '\0') {
          w_LeaveCriticalSection();
          piVar5 = &local_40;
          goto LAB_005f1603;
        }
        uVar3 = uVar3 - 1;
        iVar4 = iVar4 + -0x24;
      } while (in_ECX[0x14] + 1U < uVar3);
    }
    w_LeaveCriticalSection();
  }
  piVar5 = &DAT_010f4004;
LAB_005f1603:
  CopyFrom_8Dwords(piVar5);
  return param_1;
}



// 005f16e0  Class_ReleaseLockWrap

/* AI guess (low): Class_ReleaseLockWrap - locks, conditional update, LeaveCriticalSection
   AI name (med): Locks, conditional update, unlocks */

undefined4 Class_ReleaseLockWrap(undefined4 param_1)

{
  char cVar1;
  int *in_ECX;
  int iVar2;
  
  CopyFrom_8Dwords(&DAT_010f4004);
  if (*in_ECX == 6) {
    iVar2 = in_ECX[0x1e];
  }
  else {
    iVar2 = in_ECX[0x1d];
  }
  cVar1 = CS_TryEnterWithTls();
  if (cVar1 != '\0') {
    Stub_NoOp_005d3b30();
    CopyFrom_8Dwords(*(int *)(iVar2 + 0xa4c) + in_ECX[0x14] * 0x24);
    w_LeaveCriticalSection();
  }
  return param_1;
}



// 005f1740  AIPath_FindNearestWaypoint

/* AI guess (low): AIPath_FindNearestWaypoint - scans 0x24-byte path nodes for proximity match
   AI name (med): Scans 0x24-byte path nodes for proximity match */

undefined4 AIPath_FindNearestWaypoint(char param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  int iVar10;
  int *in_ECX;
  int iVar11;
  int iVar12;
  int iVar13;
  
  CopyFrom_8Dwords(&DAT_010f4004);
  if (*in_ECX == 6) {
    iVar13 = in_ECX[0x1e];
  }
  else {
    iVar13 = in_ECX[0x1d];
  }
  cVar9 = CS_TryEnterWithTls();
  if (cVar9 != '\0') {
    Stub_NoOp_005d3b30();
    if (*(int *)(iVar13 + 0xa4c) != 0) {
      iVar12 = (*(int *)(iVar13 + 0xa50) - *(int *)(iVar13 + 0xa4c)) / 0x24;
      if (1 < iVar12) {
        iVar11 = *(int *)(in_ECX[1] + 0x1d8);
        fVar1 = *(float *)(iVar11 + 0x94);
        fVar2 = *(float *)(iVar11 + 0x9c);
        fVar3 = *(float *)(iVar11 + 0x98);
        fVar4 = *(float *)(iVar11 + 0x14c);
        iVar12 = iVar12 + -1;
        if (in_ECX[0x14] < iVar12) {
          iVar11 = iVar12 * 0x24;
          do {
            Stub_NoOp_005d3b30();
            iVar10 = *(int *)(iVar13 + 0xa4c);
            iVar5 = *(int *)(*(int *)(in_ECX[1] + 0x1d8) + 0x178);
            fVar6 = *(float *)(iVar10 + 0x14 + iVar11) - fVar1;
            fVar7 = *(float *)(iVar10 + 0x18 + iVar11) - (fVar3 - fVar4);
            fVar8 = *(float *)(iVar10 + 0x1c + iVar11) - fVar2;
            fVar6 = fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8;
            if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
              iVar10 = 1;
            }
            else {
              iVar10 = 0;
            }
            fVar7 = *(float *)(iVar10 * 0x5c + 0x98 + **(int **)(DAT_01279d80 + 0x3c0)) + 1.0;
            if ((fVar6 <= fVar7 * fVar7) &&
               (fVar7 = *(float *)(iVar10 * 0x5c + 0x94 + **(int **)(DAT_01279d80 + 0x3c0)) + 0.1,
               fVar7 * fVar7 <= fVar6)) {
              Stub_NoOp_005d3b30();
              Flags_CopyBits0To3(&DAT_01279ea8);
              in_ECX[0x1c] = 0x461c3c00;
              in_ECX[0x14] = iVar12;
              in_ECX[0x17] = 0;
              w_LeaveCriticalSection();
              return 1;
            }
            if (param_1 != '\0') break;
            iVar12 = iVar12 + -1;
            iVar11 = iVar11 + -0x24;
          } while (in_ECX[0x14] < iVar12);
        }
      }
    }
    w_LeaveCriticalSection();
  }
  return 0;
}



// 005f19a0  Vec3_DistanceToNext

/* AI name (med): computes distance to next node, normalizes */

undefined4 * Vec3_DistanceToNext(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  iVar4 = *in_ECX;
  *param_1 = DAT_01279d90;
  param_1[1] = DAT_01279d94;
  param_1[2] = DAT_01279d98;
  if (iVar4 == 6) {
    iVar4 = in_ECX[0x1e];
  }
  else {
    iVar4 = in_ECX[0x1d];
  }
  cVar2 = CS_TryEnterWithTls();
  if (cVar2 != '\0') {
    Stub_NoOp_005d3b30();
    iVar3 = 0;
    if (*(int *)(iVar4 + 0xa4c) != 0) {
      iVar3 = (*(int *)(iVar4 + 0xa50) - *(int *)(iVar4 + 0xa4c)) / 0x24;
    }
    if (in_ECX[0x14] != iVar3 + -1) {
      Stub_NoOp_005d3b30();
      iVar3 = *(int *)(iVar4 + 0xa4c) + (in_ECX[0x14] + 1) * 0x24;
      Stub_NoOp_005d3b30();
      iVar1 = *(int *)(iVar4 + 0xa4c) + 0x14 + in_ECX[0x14] * 0x24;
      local_18 = *(float *)(iVar3 + 0x14) -
                 *(float *)(*(int *)(iVar4 + 0xa4c) + 0x14 + in_ECX[0x14] * 0x24);
      local_14 = *(float *)(iVar3 + 0x18) - *(float *)(iVar1 + 4);
      local_10 = *(float *)(iVar3 + 0x1c) - *(float *)(iVar1 + 8);
      Vec3_ToYawPitch(&local_18);
      *param_1 = local_c;
      param_1[1] = local_8;
      param_1[2] = SQRT(local_14 * local_14 + local_18 * local_18 + local_10 * local_10);
    }
    w_LeaveCriticalSection();
  }
  return param_1;
}



// 005f1b70  FUN_005f1b70

/* AI guess (low): Unk_LargeFrameProcess_005f1b70 - large float-heavy routine, body cut
   AI guess (low): Unk_LargeFrameProcess_005f1b70 - Large float-heavy routine, body cut
   AI guess (low): Frame_ProcessLarge - Large float-heavy routine; body cut */

undefined4 FUN_005f1b70(float *param_1,undefined4 param_2,int param_3,undefined1 *param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint *puVar9;
  AIMap_PositionInfo *pAVar10;
  int *in_ECX;
  int iVar11;
  bool bVar12;
  float10 fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  undefined1 *puVar18;
  undefined1 auStack_31a [2];
  float local_318;
  float local_314;
  float local_310;
  float fStack_30c;
  undefined4 local_308;
  int local_304;
  int local_300;
  int local_2fc;
  int local_2f8;
  undefined1 auStack_2e8 [4];
  undefined4 uStack_2e4;
  int iStack_2e0;
  int iStack_2dc;
  int iStack_2d8;
  undefined1 auStack_2d4 [4];
  undefined1 auStack_2d0 [4];
  undefined4 uStack_2cc;
  float fStack_2c8;
  undefined4 uStack_2c4;
  int iStack_2c0;
  int iStack_2bc;
  int iStack_2b8;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  int iStack_2a8;
  int iStack_2a4;
  undefined4 uStack_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  undefined4 uStack_284;
  float fStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  float fStack_274;
  undefined4 uStack_270;
  undefined1 auStack_26c [4];
  undefined1 auStack_268 [4];
  undefined1 auStack_264 [4];
  undefined1 auStack_260 [4];
  int iStack_25c;
  undefined4 uStack_24c;
  float fStack_248;
  undefined4 uStack_244;
  AIMap_PositionInfo aAStack_240 [36];
  undefined1 auStack_21c [20];
  undefined4 uStack_208;
  float fStack_204;
  undefined4 uStack_200;
  AIMap_PositionInfo aAStack_1fc [36];
  AIMap_PositionInfo aAStack_1d8 [36];
  undefined1 auStack_1b4 [32];
  undefined1 local_194 [32];
  undefined1 auStack_174 [97];
  undefined1 uStack_113;
  undefined1 local_c0 [180];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f737;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Bounds_ResetMinMax(DAT_01106d90 ^ (uint)(auStack_31a + -0x12));
  local_318 = *param_1;
  local_310 = param_1[2];
  local_314 = param_1[1] - *(float *)(*(int *)(in_ECX[1] + 0x1d8) + 0x14c);
  Obj_SearchRankIfValid
            (&local_318,*(undefined4 *)(*(int *)(in_ECX[1] + 0x1d8) + 0x178),&local_308,1,1);
  cVar1 = Key4_Equals(&DAT_010f4004);
  if (cVar1 == '\0') {
    if (*in_ECX != 0) {
      if (*in_ECX == 1) {
        if (*(int *)(in_ECX[0x1f] + 0x1a0) != 3) {
          if (*(int *)(in_ECX[0x1f] + 0x1a0) != 2) {
            ExceptionList = local_c;
            return 1;
          }
          *in_ECX = 0;
          iVar3 = **(int **)(DAT_01279d80 + 0x3c0);
          iVar5 = Table_GetRowAddrByType(local_304,local_308);
          if ((*(ushort *)
                (*(int *)(iVar3 + 0x18) + 8 +
                (*(short *)(*(int *)(iVar5 + 0x20) + local_300 * 2) * 0x1c2 + local_2f8 +
                local_2fc * 0x1c) * 2) & 0xfff) != 0) {
            *param_4 = 1;
          }
          *(undefined4 *)(in_ECX[0x1d] + 0xa68) = 5;
          ExceptionList = local_c;
          return 0;
        }
        cVar1 = Lock_TryEnterRecordThread();
        if (cVar1 == '\0') {
          ExceptionList = local_c;
          return 1;
        }
        uVar2 = Vec32_Count();
        iVar3 = Rand_NextWord();
        uVar4 = Table_GetElement0x20(iVar3 % (int)((uVar2 >> 1) + 1));
        CopyFrom_8Dwords(uVar4);
        if (in_ECX[3] == -1) {
          *(undefined4 *)(in_ECX[0x1d] + 0xa68) = 5;
          *in_ECX = 0;
          w_LeaveCriticalSection();
          ExceptionList = local_c;
          return 1;
        }
        *in_ECX = 2;
        w_LeaveCriticalSection();
        ExceptionList = local_c;
        return 1;
      }
      if (*in_ECX == 2) {
        CopyFrom_8Dwords(in_ECX + 10);
        iVar3 = in_ECX[0x12];
        if (((iVar3 == 8) || (iVar3 == 10)) || ((iVar3 == 7 || (iVar3 == 6)))) {
          CopyFrom_8Dwords(&DAT_010f4004);
        }
        Obj_ResetDefaults();
        piVar7 = (int *)in_ECX[1];
        local_4 = 0;
        fVar13 = (float10)(**(code **)(*piVar7 + 0x22c))();
        fVar17 = (float)fVar13;
        uVar16 = 0xfa;
        uVar15 = 0;
        uVar14 = 0;
        uVar4 = (**(code **)(*piVar7 + 0x154))(param_3,0,0,0xfa,fVar17);
        Obj_BeginStateTransition
                  (&local_308,in_ECX + 2,local_194,in_ECX + 0x13,uVar4,param_3,uVar14,uVar15,uVar16,
                   fVar17);
        Obj_TryUpdateStateLocked(local_c0);
        *in_ECX = 3;
        local_4 = 0xffffffff;
        Vec_DestroyElements();
        ExceptionList = local_c;
        return 1;
      }
      if (*in_ECX == 3) {
        if (*(int *)(in_ECX[0x1d] + 0xb0) == 0) {
          ExceptionList = local_c;
          return 1;
        }
        iVar3 = *(int *)(in_ECX[0x1d] + 0x164);
        if (iVar3 == 2) {
          in_ECX[0x1c] = 0x461c3c00;
          in_ECX[0x17] = 0;
          in_ECX[0x14] = 0;
          in_ECX[0x15] = 0;
          *in_ECX = 5;
          ExceptionList = local_c;
          return 1;
        }
        if (iVar3 != 3) {
          ExceptionList = local_c;
          return 1;
        }
        *in_ECX = 0;
        iVar3 = **(int **)(DAT_01279d80 + 0x3c0);
        iVar5 = Table_GetRowAddrByType(local_304,local_308);
        if ((*(ushort *)
              (*(int *)(iVar3 + 0x18) + 8 +
              (*(short *)(*(int *)(iVar5 + 0x20) + local_300 * 2) * 0x1c2 + local_2f8 +
              local_2fc * 0x1c) * 2) & 0xfff) != 0) {
          *param_4 = 1;
        }
        ExceptionList = local_c;
        return 0;
      }
      if (*in_ECX == 4) {
        if (*(int *)(in_ECX[0x1e] + 0x164) == 2) {
          in_ECX[0x1c] = 0x461c3c00;
          in_ECX[0x17] = 0;
          in_ECX[0x14] = 0;
          in_ECX[0x15] = 0;
          *in_ECX = 6;
          ExceptionList = local_c;
          return 1;
        }
        if (*(int *)(in_ECX[0x1e] + 0x164) == 3) {
          *in_ECX = 5;
          ExceptionList = local_c;
          return 1;
        }
        ExceptionList = local_c;
        return 1;
      }
      if ((*in_ECX != 5) && (*in_ECX != 6)) {
        ExceptionList = local_c;
        return 1;
      }
      if (*in_ECX == 6) {
        iVar3 = in_ECX[0x1e];
      }
      else {
        iVar3 = in_ECX[0x1d];
      }
      cVar1 = CS_TryEnterWithTls();
      if (cVar1 == '\0') {
        ExceptionList = local_c;
        return 1;
      }
      piVar7 = (int *)in_ECX[1];
      if (((piVar7[0x2c] < 1) && (*(char *)(piVar7[0x76] + 0x175) == '\0')) &&
         (cVar1 = (**(code **)(*piVar7 + 0x20c))(), cVar1 != '\0')) {
        fVar13 = (float10)Timer_GetElapsed();
        in_ECX[0x17] = (int)(float)(fVar13 + (float10)(float)in_ECX[0x17]);
      }
      *(undefined1 *)(in_ECX + 0x1b) = *(undefined1 *)(*(int *)(in_ECX[1] + 0x1d8) + 0x17e);
      Stub_NoOp_005d3b30();
      uVar2 = Vec36_GetCount();
      if ((uint)in_ECX[0x14] < uVar2) {
        fStack_30c = 0.0;
        uVar6 = Calc_PairDeltaVector(&local_308,param_3,&fStack_30c);
        in_ECX[0x14] = uVar6;
        if (uVar6 < uVar2) {
          Stub_NoOp_005d3b30();
          CopyFrom_8Dwords(*(int *)(iVar3 + 0xa4c) + in_ECX[0x14] * 0x24);
          if (iStack_25c != -1) {
            uStack_2cc = uStack_24c;
            uStack_2c4 = uStack_244;
            fStack_2b4 = local_318;
            fStack_2ac = local_310;
            *(char *)((int)in_ECX + 0x6d) = (char)in_ECX[0x1b];
            fStack_2c8 = fStack_248 / 5.0;
            fStack_2b0 = local_314 / 5.0;
            iVar5 = Tile_GetIndexValue(auStack_260);
            if (iVar5 == 0xff1) {
              *(undefined1 *)((int)in_ECX + 0x6d) = 1;
            }
            if ((char)in_ECX[0x1b] == '\0') {
              fStack_2c8 = 0.0;
              fStack_2b0 = 0.0;
            }
            Vec3_ComputeDistance(&fStack_2b4,&uStack_2cc);
            in_ECX[0x18] = iStack_2e0;
            in_ECX[0x19] = iStack_2dc;
            in_ECX[0x1a] = iStack_2d8;
            if (((*(char *)((int)in_ECX + 0x6e) == '\0') && (*in_ECX == 5)) &&
               ((1 < (uint)in_ECX[0x14] && (*(char *)(*(int *)(in_ECX[1] + 0x1d8) + 0x16c) == '\0'))
               )) {
              iStack_2a8 = iStack_2e0;
              iStack_2a4 = iStack_2dc;
              uStack_2a0 = 0x3fc00000;
              Math_ComputeDirFromAngles_005d9200(&iStack_2a8);
              fStack_29c = fStack_290 + local_318;
              fStack_298 = fStack_28c + local_314;
              fStack_294 = fStack_288 + local_310;
              Class_SetHandle(0xfe);
              gaia::AIMap_PositionInfo::ctor_dtor(aAStack_1d8,&fStack_29c,0x3ecccccd,0,auStack_2d4);
              local_4 = 1;
              Stub_NoOp_005d3b30();
              Stub_NoOp_005d3b30();
              iVar5 = Vec36_GetCount();
              CopyFrom_8Dwords(*(int *)(iVar3 + 0xa4c) + -0x24 + iVar5 * 0x24);
              uStack_278 = uStack_208;
              uStack_270 = uStack_200;
              fStack_274 = *(float *)(*(int *)(in_ECX[1] + 0x1d8) + 0x14c) + fStack_204;
              Class_SetHandle(0xfe);
              gaia::AIMap_PositionInfo::ctor_dtor(aAStack_1fc,&uStack_278,0x3ecccccd,0,auStack_2d0);
              local_4._0_1_ = 2;
              Class_SetHandle(0xfe);
              puVar8 = (undefined4 *)Vec3_GetFloatMaxStatic();
              uStack_2e4 = *puVar8;
              iVar5 = Vec3_GetFloatMaxStatic();
              fVar17 = *(float *)(iVar5 + 4);
              iVar5 = Vec3_GetFloatMaxStatic();
              uStack_27c = *(undefined4 *)(iVar5 + 8);
              uStack_284 = uStack_2e4;
              fStack_280 = fVar17 + 1.0;
              gaia::AIMap_PositionInfo::ctor_dtor
                        (aAStack_240,&uStack_284,0x3ecccccd,100,auStack_2e8);
              local_4._0_1_ = 3;
              if ((param_3 != 0) && (iVar5 = Vector_CountElements36(), iVar5 != 0)) {
                iVar5 = *(int *)(param_3 + 8);
                iVar11 = *(int *)(param_3 + 4);
                iStack_2c0 = param_3;
                iStack_2bc = iVar11;
                iStack_2b8 = iVar5;
                if (iVar11 != iVar5) {
                  do {
                    cVar1 = Geom_SphereOverlapTest(aAStack_1d8);
                    if ((cVar1 != '\0') && (5 < *(int *)(iVar11 + 0x18))) {
                      iStack_2bc = iVar11;
                      std::bad_alloc::ctor_dtor(iVar11);
                      puVar18 = auStack_264;
                      GetField0x1D0(puVar18);
                      puVar9 = (uint *)Slot_ReadSeqWithLock(puVar18);
                      if ((*puVar9 >> 2 & 1) != 0) goto LAB_005f241c;
                      puVar9 = (uint *)(**(code **)(*(int *)in_ECX[1] + 0x210))(auStack_26c);
                      if (((*puVar9 >> 2 & 1) == 0) ||
                         (cVar1 = AIPath_FindNearestWaypoint(0), cVar1 == '\0')) {
                        CopyFrom_8Dwords(auStack_21c);
                        uVar6 = in_ECX[0x14] + 1;
                        Stub_NoOp_005d3b30();
                        uVar2 = Vec36_GetCount();
                        if (uVar6 < uVar2) goto LAB_005f25a3;
                        goto LAB_005f261e;
                      }
                      w_LeaveCriticalSection();
                      goto LAB_005f2523;
                    }
                    iVar11 = iVar11 + 0x24;
                  } while (iVar11 != iVar5);
                  iStack_2bc = iVar11;
                }
              }
LAB_005f241c:
              local_4._0_1_ = 2;
              gaia::AIMap_PositionInfo::ctor_dtor(aAStack_240);
              local_4 = CONCAT31(local_4._1_3_,1);
              gaia::AIMap_PositionInfo::ctor_dtor(aAStack_1fc);
              local_4 = 0xffffffff;
              gaia::AIMap_PositionInfo::ctor_dtor(aAStack_1d8);
            }
            if (fStack_30c + 0.3 < (float)in_ECX[0x1c]) {
              if ((float)in_ECX[0x1c] < 9999.0) {
                *param_4 = 0;
              }
              in_ECX[0x1c] = (int)fStack_30c;
              in_ECX[0x17] = 0;
            }
            piVar7 = (int *)in_ECX[1];
            if ((char)piVar7[0x73] == '\0') {
              in_ECX[0x17] = 0;
            }
            else {
              if ((((1.5 <= (float)in_ECX[0x17]) && (piVar7[0x2c] < 1)) &&
                  (*(char *)(piVar7[0x76] + 0x175) == '\0')) &&
                 (cVar1 = (**(code **)(*piVar7 + 0x20c))(), cVar1 != '\0')) {
                w_LeaveCriticalSection();
                *in_ECX = 0;
                *param_4 = 1;
                *(undefined4 *)(in_ECX[0x1d] + 0xa68) = 6;
                ExceptionList = local_c;
                return 0;
              }
              puVar8 = &DAT_01279e9c;
              Slot_ReadSeqWithLock(auStack_268);
              cVar1 = Flags_Match4Bits(puVar8);
              if (((cVar1 != '\0') && (*(char *)(*(int *)(in_ECX[1] + 0x1d8) + 0x17c) == '\0')) &&
                 (Stub_NoOp_005d3b30(),
                 *(int *)(*(int *)(iVar3 + 0xa4c) + 4 + in_ECX[0x14] * 0x24) == local_304)) {
                pAVar10 = (AIMap_PositionInfo *)Table_GetRowAddrByType(local_304,local_308);
                Stub_NoOp_005d3b30();
                cVar1 = gaia::AIMap_PositionInfo::ctor_dtor
                                  (pAVar10,&local_308,*(int *)(iVar3 + 0xa4c) + in_ECX[0x14] * 0x24,
                                   0);
                if (cVar1 == '\0') {
                  fVar13 = (float10)Timer_GetElapsed();
                  in_ECX[0x17] = (int)(float)(fVar13 + (float10)(float)in_ECX[0x17]);
                }
              }
            }
          }
        }
        else {
          piVar7 = (int *)GetSingleton_01279d90();
          in_ECX[0x18] = *piVar7;
          in_ECX[0x19] = piVar7[1];
          in_ECX[0x1a] = piVar7[2];
        }
      }
      w_LeaveCriticalSection();
      ExceptionList = local_c;
      return 1;
    }
  }
  else {
    *(undefined4 *)(in_ECX[0x1d] + 0xa68) = 4;
  }
  ExceptionList = local_c;
  return 0;
  while( true ) {
    cVar1 = Geom_SphereOverlapTest(aAStack_240);
    if (cVar1 == '\0') {
      Stub_NoOp_005d3b30();
      CopyFrom_8Dwords(*(int *)(iVar3 + 0xa4c) + uVar6 * 0x24);
      break;
    }
    uVar6 = uVar6 + 1;
    Stub_NoOp_005d3b30();
    uVar2 = Vec36_GetCount();
    if (uVar2 <= uVar6) break;
LAB_005f25a3:
    Stub_NoOp_005d3b30();
    cVar1 = Flags_CompareLow4Bits(&DAT_01279e9c);
    if (cVar1 != '\0') break;
  }
LAB_005f261e:
  w_LeaveCriticalSection();
  Obj_ResetDefaults();
  local_4._0_1_ = 4;
  uVar2 = Rand_NextWord();
  uVar2 = uVar2 & 0x80000001;
  bVar12 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar12 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
  }
  uVar4 = 0x461c3c00;
  if (!bVar12) {
    uVar14 = 0xfa;
  }
  else {
    uVar14 = 1000;
  }
  uVar2 = (uint)bVar12;
  uVar16 = 0;
  uVar15 = (**(code **)(*(int *)in_ECX[1] + 0x154))(param_3,0,uVar2,uVar14,0x461c3c00);
  Obj_BeginStateTransition
            (&local_308,auStack_1b4,in_ECX + 10,in_ECX + 0x13,uVar15,param_3,uVar16,uVar2,uVar14,
             uVar4);
  uStack_113 = 1;
  CopyFrom_8Dwords(&local_308);
  Obj_TryUpdateStateLocked(auStack_174);
  *(undefined1 *)((int)in_ECX + 0x6e) = 1;
  *in_ECX = 4;
  local_4._0_1_ = 3;
  Vec_DestroyElements();
LAB_005f2523:
  local_4._0_1_ = 2;
  gaia::AIMap_PositionInfo::ctor_dtor(aAStack_240);
  local_4 = CONCAT31(local_4._1_3_,1);
  gaia::AIMap_PositionInfo::ctor_dtor(aAStack_1fc);
  local_4 = 0xffffffff;
  gaia::AIMap_PositionInfo::ctor_dtor(aAStack_1d8);
  ExceptionList = local_c;
  return 1;
}



// 005f2890  Noop_Void_2

/* AI name (high): Empty function body, returns immediately */

void Noop_Void_2(void)

{
  return;
}



// 005f2910  Vec_CountElements40

/* AI name (high): Element count from range divided by 0x28 */

int Vec_CountElements40(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x28;
}



// 005f2a10  Array_CopyRecords0x28

/* AI name (med): copies 0x28-byte records in loop */

int Array_CopyRecords0x28(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    std::bad_alloc::ctor_dtor(param_1);
    *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    param_1 = param_1 + 0x28;
    param_3 = param_3 + 0x28;
  } while (param_1 != param_2);
  return param_3;
}



// 005f2a90  Array_CopyBackward28

/* AI name (med): copies 0x28-byte elements backward in range */

int Array_CopyBackward28(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x28;
    iVar2 = param_3 + -0x28;
    std::bad_alloc::ctor_dtor(iVar1);
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = iVar2;
  } while (iVar1 != param_1);
  return iVar2;
}



// 005f2ae0  w_LeaveCriticalSection

void w_LeaveCriticalSection(void)

{
  int *in_ECX;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)(*in_ECX + 0x10));
  return;
}



// 005f2b80  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f769;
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



// 005f2ca0  Array_FillStride28Field

/* AI guess (low): Array_FillStride28Field - copies field across 0x28-byte stride
   AI name (med): Copies field across 0x28-byte stride */

void Array_FillStride28Field(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x28) {
    std::bad_alloc::ctor_dtor(param_3);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_3 + 0x24);
  }
  return;
}



// 005f2cf0  gaia::AIMap_PositionInfo::ctor_dtor

AIMap_PositionInfo * __thiscall
gaia::AIMap_PositionInfo::ctor_dtor(AIMap_PositionInfo *this,undefined4 param_2,undefined4 param_3)

{
  *(undefined ***)this = vftable;
  Class_SetHandle(0xff);
  *(undefined4 *)(this + 4) = 0;
  std::bad_alloc::ctor_dtor(param_2);
  *(undefined4 *)(this + 0x24) = param_3;
  return this;
}



// 005f2d90  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 0x28,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f4060,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005f2e00  gaia::AIMap_PositionInfo::ctor_dtor

AIMap_PositionInfo * __thiscall
gaia::AIMap_PositionInfo::ctor_dtor(AIMap_PositionInfo *this,int param_2)

{
  *(undefined ***)this = vftable;
  Class_SetHandle(0xff);
  *(undefined4 *)(this + 4) = 0;
  std::bad_alloc::ctor_dtor(param_2);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_2 + 0x24);
  return this;
}



// 005f2e40  Wrap_Forward5_005f2e40

/* AI guess (low): Wrap_Forward5_005f2e40 - forwards three args to helper with fixed trailing args
   AI name (high): Forwards three args to helper with fixed trailing args */

void Wrap_Forward5_005f2e40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyBackward28(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 005f2e70  gaia::AIMap_PositionInfo::ctor_dtor

void __thiscall
gaia::AIMap_PositionInfo::ctor_dtor(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3f7a1;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_c;
  local_4 = 0;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = vftable;
    Class_SetHandle(0xff);
    param_2[1] = 0;
    std::bad_alloc::ctor_dtor(param_3);
    param_2[9] = *(undefined4 *)(param_3 + 0x24);
  }
  *unaff_FS_OFFSET = local_c;
  return;
}



// 005f2ef0  AIMap_DestroyPositionRange

/* AI name (med): destroys 0x28-byte position info range */

int AIMap_DestroyPositionRange(int param_1,int param_2,int param_3,AIMap_PositionInfo *param_4)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e3f7c0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x28) {
    gaia::AIMap_PositionInfo::ctor_dtor(param_4,param_3,param_1);
    param_3 = param_3 + 0x28;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// 005f2f49  Catch_All@005f2f49

void Catch_All_005f2f49(void)

{
  AIMap_PositionInfo *pAVar1;
  int unaff_EBP;
  AIMap_PositionInfo *pAVar2;
  
  pAVar1 = *(AIMap_PositionInfo **)(unaff_EBP + 0x10);
  for (pAVar2 = *(AIMap_PositionInfo **)(unaff_EBP + -0x14); pAVar2 != pAVar1;
      pAVar2 = pAVar2 + 0x28) {
    gaia::AIMap_PositionInfo::ctor_dtor(pAVar2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005f2f80  Progress_ComputeFraction

/* AI guess (low): Progress_ComputeFraction - Iterates 0x24-stride entries, returns percentage-like
   float
   AI name (med): Iterates 0x24-stride entries, returns fraction-like value */

float10 Progress_ComputeFraction(int param_1,float param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined1 local_20 [32];
  
  iVar3 = *(int *)((int)param_2 + 4);
  iVar1 = *(int *)((int)param_2 + 8);
  while( true ) {
    if (iVar3 == iVar1) {
      iVar3 = Rand_NextWord();
      param_2 = (float)(iVar3 % 100);
      Bounds_ResetMinMax();
      Event_DispatchIfListening(param_1 + 8,local_20,param_3);
      cVar2 = Wrap_AiCheckFlagsForTarget(local_20,0,&DAT_01279e9c);
      if (cVar2 != '\0') {
        param_2 = param_2 + 100.0;
      }
      return (float10)param_2;
    }
    cVar2 = Geom_SphereOverlapTest(iVar3);
    if (cVar2 != '\0') break;
    iVar3 = iVar3 + 0x24;
  }
  return (float10)0;
}



// 005f3110  AIMap_InitPositionArray

/* AI name (med): loops PositionInfo constructor over count entries */

void AIMap_InitPositionArray(int param_1,int param_2,undefined4 param_3,AIMap_PositionInfo *param_4)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e3f7e0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    gaia::AIMap_PositionInfo::ctor_dtor(param_4,param_1,param_3);
    param_1 = param_1 + 0x28;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// 005f316b  Catch_All@005f316b

void Catch_All_005f316b(void)

{
  AIMap_PositionInfo *pAVar1;
  int unaff_EBP;
  AIMap_PositionInfo *pAVar2;
  
  pAVar1 = *(AIMap_PositionInfo **)(unaff_EBP + 8);
  for (pAVar2 = *(AIMap_PositionInfo **)(unaff_EBP + -0x14); pAVar2 != pAVar1;
      pAVar2 = pAVar2 + 0x28) {
    gaia::AIMap_PositionInfo::ctor_dtor(pAVar2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005f3230  Array_CopyRecordsGetEnd

/* AI name (med): copies records, returns end pointer */

int Array_CopyRecordsGetEnd(int param_1,int param_2,undefined4 param_3)

{
  AIMap_InitPositionArray(param_1,param_2,param_3);
  return param_1 + param_2 * 0x28;
}



// 005f3300  Vec_ResizeAndAssign

/* AI name (med): resizes element array and stores count */

void Vec_ResizeAndAssign(uint *param_1,uint param_2,uint param_3)

{
  AIMap_PositionInfo *pAVar1;
  uint uVar2;
  AIMap_PositionInfo *pAVar3;
  int in_ECX;
  AIMap_PositionInfo *pAVar4;
  
  uVar2 = param_3;
  if (param_2 != param_3) {
    param_3 = param_3 & 0xffffff00;
    pAVar3 = (AIMap_PositionInfo *)
             Array_CopyRecords0x28
                       (uVar2,*(undefined4 *)(in_ECX + 8),param_2,param_2,param_2,param_3);
    pAVar1 = *(AIMap_PositionInfo **)(in_ECX + 8);
    for (pAVar4 = pAVar3; pAVar4 != pAVar1; pAVar4 = pAVar4 + 0x28) {
      gaia::AIMap_PositionInfo::ctor_dtor(pAVar4);
    }
    *(AIMap_PositionInfo **)(in_ECX + 8) = pAVar3;
  }
  *param_1 = param_2;
  return;
}



// 005f3370  Wrap_ForwardThreeArgs_005f3370

/* AI guess (low): Wrap_ForwardThreeArgs - forwards three arguments to FUN_005f2ef0
   AI name (high): Forwards three arguments to 005f2ef0 helper */

void Wrap_ForwardThreeArgs_005f3370(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  AIMap_DestroyPositionRange(param_1,param_2,param_3);
  return;
}



// 005f33e0  gaia::AIMap_PositionInfo::ctor_dtor

void __thiscall
gaia::AIMap_PositionInfo::ctor_dtor(AIMap_PositionInfo *this,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_ECX;
  uint uVar5;
  uint uStack_54;
  undefined **local_44;
  undefined4 local_40;
  undefined4 local_20;
  uint local_1c;
  AIMap_PositionInfo *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3f808;
  local_10 = ExceptionList;
  uStack_54 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_54;
  ExceptionList = &local_10;
  local_44 = vftable;
  local_18 = this;
  Class_SetHandle(0xff);
  uVar5 = 0;
  local_40 = 0;
  std::bad_alloc::ctor_dtor(param_4);
  local_20 = *(undefined4 *)(param_4 + 0x24);
  iVar2 = *(int *)(this + 4);
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(this + 0xc) - iVar2) / 0x28;
  }
  if (param_3 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(this + 8) - iVar2) / 0x28;
    }
    if (0x6666666U - iVar1 < param_3) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(this + 8) - iVar2) / 0x28;
    }
    if (uVar5 < iVar1 + param_3) {
      if (0x6666666 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(this + 8) - iVar2) / 0x28;
      }
      if (uVar5 < iVar2 + param_3) {
        iVar2 = Vec_CountElements40();
        uVar5 = iVar2 + param_3;
      }
      iVar3 = std::bad_alloc::ctor_dtor(uVar5);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar4 = AIMap_DestroyPositionRange
                        (*(undefined4 *)(this + 4),param_2,iVar3,this,param_2,local_1c);
      uVar4 = Array_CopyRecordsGetEnd(uVar4,param_3,&local_44);
      local_1c = local_1c & 0xffffff00;
      AIMap_DestroyPositionRange(param_2,*(undefined4 *)(this + 8),uVar4,this,param_2,local_1c);
      iVar2 = *(int *)(this + 4);
      iVar1 = 0;
      local_8 = 0;
      if (iVar2 != 0) {
        iVar1 = (*(int *)(this + 8) - iVar2) / 0x28;
      }
      if (iVar2 != 0) {
        AIMap_DestroyPositionRange(iVar2,*(undefined4 *)(this + 8));
        Mem_FreeOrRelease(*(undefined4 *)(this + 4),DAT_011e86d8);
      }
      *(uint *)(this + 0xc) = iVar3 + uVar5 * 0x28;
      *(uint *)(this + 8) = iVar3 + (param_3 + iVar1) * 0x28;
      *(int *)(this + 4) = iVar3;
    }
    else {
      iVar2 = *(int *)(this + 8);
      if ((uint)((iVar2 - param_2) / 0x28) < param_3) {
        Wrap_ForwardThreeArgs_005f3370(param_2,iVar2,param_3 * 0x28 + param_2);
        local_8 = CONCAT31(local_8._1_3_,3);
        Array_CopyRecordsGetEnd
                  (*(int *)(this + 8),param_3 - (*(int *)(this + 8) - param_2) / 0x28,&local_44);
        *(uint *)(this + 8) = *(int *)(this + 8) + param_3 * 0x28;
        local_8 = 0;
        Array_FillStride28Field(param_2,*(int *)(this + 8) + param_3 * -0x28,&local_44);
      }
      else {
        iVar1 = iVar2 + param_3 * -0x28;
        uVar4 = Wrap_ForwardThreeArgs_005f3370(iVar1,iVar2,iVar2);
        *(undefined4 *)(this + 8) = uVar4;
        Wrap_Forward5_005f2e40(param_2,iVar1,iVar2);
        Array_FillStride28Field(param_2,param_3 * 0x28 + param_2,&local_44);
      }
    }
  }
  local_8 = 0xffffffff;
  ctor_dtor((AIMap_PositionInfo *)&local_44);
  ExceptionList = local_10;
  return;
}



// 005f35c6  Catch_All@005f35c6

void Catch_All_005f35c6(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x10);
  AIMap_DestroyPositionRange(uVar1,*(undefined4 *)(unaff_EBP + 0xc));
  Mem_FreeOrRelease(uVar1,DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005f3676  Catch_All@005f3676

void Catch_All_005f3676(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc) * 0x28;
  AIMap_DestroyPositionRange
            (iVar1 + *(int *)(unaff_EBP + 8),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005f3770  AIMap_InitPositionAt

/* AI name (med): PositionInfo constructor at computed index */

void AIMap_InitPositionAt(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x28 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x28;
  }
  gaia::AIMap_PositionInfo::ctor_dtor();
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0x28;
  return;
}



// 005f37e0  w_InitializeCriticalSection

void w_InitializeCriticalSection(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return;
}



// 005f3800  Lock_FlushUnderCriticalSection

/* AI guess (low): Lock_FlushUnderCriticalSection - Runs flush routine under critical section
   AI name (high): EnterCriticalSection, flush helper, LeaveCriticalSection */

void Lock_FlushUnderCriticalSection(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  Vec_ResizeAndAssign(local_4,*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return;
}



// 005f3830  Vec_PushBack0x28

/* AI name (med): Appends 0x28-byte element, grows buffer when full */

void Vec_PushBack0x28(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x28) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x28))) {
    AIMap_InitPositionAt(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  AIMap_InitPositionArray(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x28;
  return;
}



// 005f38c0  gaia::AIMap_PositionInfo::ctor_dtor

void __thiscall
gaia::AIMap_PositionInfo::ctor_dtor
          (undefined4 param_1,float *param_2,undefined4 param_3,undefined4 param_4)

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
  bool bVar14;
  char cVar15;
  uint3 uVar16;
  int iVar17;
  int iVar18;
  undefined1 auStack_102 [10];
  int local_f8;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined **local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined2 local_68;
  undefined1 local_60 [4];
  int local_5c;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3f838;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  Bounds_ResetMinMax(DAT_01106d90 ^ (uint)(auStack_102 + -0xe));
  local_9c = *param_2;
  local_98 = param_2[1];
  local_94 = param_2[2];
  Event_DispatchIfListening(&local_9c,&local_40,param_4);
  if (local_3c != -1) {
    fVar1 = param_2[5];
    fVar2 = param_2[4];
    fVar3 = param_2[6];
    fVar4 = param_2[7];
    fVar8 = fVar1 * fVar1;
    fVar9 = fVar3 * fVar3;
    local_f8 = 0;
    bVar14 = false;
    fVar10 = fVar4 * fVar4 - fVar2 * fVar2;
    fVar5 = *param_2;
    fVar6 = param_2[1];
    fVar7 = param_2[2];
    iVar17 = 0;
    do {
      uVar16 = Rand_NextWord();
      fVar11 = param_2[8] * (float)uVar16 * DAT_0126e4b8 * 2.0 - param_2[8];
      uVar16 = Rand_NextWord();
      fVar12 = param_2[9] * (float)uVar16 * DAT_0126e4b8 * 2.0 - param_2[9];
      uVar16 = Rand_NextWord();
      fVar13 = param_2[10] * (float)uVar16 * DAT_0126e4b8 * 2.0 - param_2[10];
      local_90 = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0 * fVar12 +
                 (((fVar2 * fVar2 + fVar4 * fVar4) - fVar8) - fVar9) * fVar11 +
                 (fVar4 * fVar1 + fVar3 * fVar2) * 2.0 * fVar13 + fVar5;
      local_8c = ((fVar8 + fVar10) - fVar9) * fVar12 +
                 (fVar4 * fVar3 + fVar2 * fVar1) * 2.0 * fVar11 +
                 (fVar3 * fVar1 - fVar4 * fVar2) * 2.0 * fVar13 + fVar6;
      local_88 = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0 * fVar12 +
                 (fVar3 * fVar2 - fVar4 * fVar1) * 2.0 * fVar11 +
                 ((fVar10 - fVar8) + fVar9) * fVar13 + fVar7;
      Bounds_ResetMinMax();
      Grid_QueryPointTile(&local_90,local_60,1);
      iVar18 = iVar17;
      if ((local_5c != -1) && (cVar15 = Cull_TestCandidateScore(local_60), cVar15 != '\0')) {
        Slot_TryClaimCell(local_60,local_60,1,1);
        Class_SetHandle(0xfe);
        local_84 = vftable;
        Class_SetHandle(0xff);
        local_7c = local_4c;
        local_78 = local_48;
        local_74 = local_44;
        local_70 = 0x3fc00000;
        local_6c = 100;
        local_80 = 0;
        local_68 = 0;
        local_14 = 0;
        Vec_PushBack0x24(&local_84);
        iVar18 = iVar17 + 1;
        if (0x13 < iVar17) {
          bVar14 = true;
        }
        local_14 = 0xffffffff;
        ctor_dtor((AIMap_PositionInfo *)&local_84);
      }
      if (2000 < local_f8) {
        bVar14 = true;
      }
      local_f8 = local_f8 + 1;
      iVar17 = iVar18;
    } while (!bVar14);
  }
  ExceptionList = local_1c;
  return;
}



// 005f3ed0  Obj_CallLocked

/* AI name (med): critical section around helper call */

void Obj_CallLocked(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  Vec_PushBack0x28(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return;
}



// 005f3f00  gaia::AIMap_PositionInfo::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
gaia::AIMap_PositionInfo::ctor_dtor
          (AIMap_PositionInfo *this,int *param_2,float *param_3,undefined4 *param_4,int *param_5,
          int param_6,char param_7)

{
  uint *puVar1;
  int iVar2;
  AIMap_PositionInfo *pAVar3;
  void *pvVar4;
  int *piVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  float fVar12;
  AIMap_PositionInfo *pAVar13;
  int iVar14;
  int *piVar15;
  float10 fVar16;
  undefined1 auStack_12e [2];
  float local_12c;
  LPCRITICAL_SECTION local_128;
  int local_124;
  int local_120;
  float local_11c;
  uint local_118;
  int *local_110;
  float *local_10c;
  int local_108;
  float local_104;
  float local_100;
  float local_fc;
  undefined1 local_f8 [4];
  int local_f4;
  int local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 local_de;
  undefined1 local_dd;
  undefined1 local_dc;
  undefined1 local_db;
  undefined1 local_da;
  undefined1 local_d9;
  float local_d8;
  float local_d4;
  int local_d0;
  int *local_cc;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined **local_90;
  undefined4 local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined2 local_74;
  undefined **local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined2 local_50;
  undefined **local_40;
  undefined4 local_3c;
  float local_1c;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pvVar4 = ExceptionList;
  puStack_8 = &LAB_00e3f8b2;
  local_c = ExceptionList;
  uVar7 = DAT_01106d90 ^ (uint)(auStack_12e + -0x12);
  ExceptionList = &local_c;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  *param_3 = DAT_01279cdc;
  param_3[1] = DAT_01279ce0;
  param_3[2] = DAT_01279ce4;
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  *param_4 = DAT_01277994;
  param_4[1] = DAT_01277998;
  param_4[2] = DAT_0127799c;
  if (**(int **)(DAT_01279d80 + 0x3c0) == 0) {
    ExceptionList = pvVar4;
    return;
  }
  if (((param_6 == 1) || (param_6 == 4)) || (param_6 == 3)) {
    iVar8 = 1;
  }
  else {
    iVar8 = 0;
  }
  if (*(char *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x14 + iVar8) == '\0') {
    ExceptionList = pvVar4;
    return;
  }
  local_f4 = 0;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  local_104 = DAT_01279cdc;
  local_100 = DAT_01279ce0;
  local_fc = DAT_01279ce4;
  piVar11 = (int *)0x0;
  local_d8 = -1.0;
  local_110 = (int *)0x0;
  local_10c = (float *)0x0;
  local_108 = 0;
  local_128 = (LPCRITICAL_SECTION)param_5[1];
  local_4 = 1;
  if (local_128 == (LPCRITICAL_SECTION)0x0) goto LAB_005f4a7e;
  local_124 = 0;
  if ((int)local_128 < 1) {
LAB_005f425e:
    local_124 = 0;
    if (0 < (int)local_128) {
      do {
        puVar1 = (uint *)(*param_5 + local_124 * 4);
        uVar10 = *puVar1 & 0xffff;
        local_11c = (float)(&g_HandleTable)[uVar10 * 2];
        local_118 = (&g_HandleTable_check)[uVar10 * 2];
        if (local_118 == *puVar1) {
          fVar12 = local_11c;
        }
        else {
          fVar12 = 0.0;
        }
        if (local_f4 == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = (local_f0 - local_f4) / 0x24;
        }
        local_12c = fVar12;
        ctor_dtor(this,(int)fVar12 + 0x20,local_f8,param_6);
        if (local_f4 == 0) {
          iVar9 = 0;
        }
        else {
          iVar9 = (local_f0 - local_f4) / 0x24;
        }
        iVar9 = iVar9 - iVar8;
        piVar11 = local_110;
        if (0 < iVar9) {
          do {
            if ((piVar11 == (int *)0x0) ||
               ((uint)(local_108 - (int)piVar11 >> 2) <= (uint)((int)local_10c - (int)piVar11 >> 2))
               ) {
              Vector_InsertNCopies(local_10c,1,&local_12c);
              piVar11 = local_110;
            }
            else {
              *local_10c = fVar12;
              local_10c = local_10c + 1;
              local_dc = 0;
              local_d9 = 0;
              local_dd = 0;
            }
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        local_124 = local_124 + 1;
      } while (local_124 < (int)local_128);
    }
  }
  else {
    do {
      puVar1 = (uint *)(*param_5 + local_124 * 4);
      uVar10 = *puVar1 & 0xffff;
      local_11c = (float)(&g_HandleTable)[uVar10 * 2];
      local_118 = (&g_HandleTable_check)[uVar10 * 2];
      if (local_118 == *puVar1) {
        fVar12 = local_11c;
      }
      else {
        fVar12 = 0.0;
      }
      local_d4 = fVar12;
      if ((*param_2 == 0xff) || (piVar11 = local_110, *(int *)((int)fVar12 + 0xc) == *param_2)) {
        if (local_f4 == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = (local_f0 - local_f4) / 0x24;
        }
        ctor_dtor(this,(int)fVar12 + 0x20,local_f8,param_6);
        if (local_f4 == 0) {
          iVar9 = 0;
        }
        else {
          iVar9 = (local_f0 - local_f4) / 0x24;
        }
        iVar9 = iVar9 - iVar8;
        piVar11 = local_110;
        if (0 < iVar9) {
          do {
            if ((piVar11 == (int *)0x0) ||
               ((uint)(local_108 - (int)piVar11 >> 2) <= (uint)((int)local_10c - (int)piVar11 >> 2))
               ) {
              Vector_InsertNCopies(local_10c,1,&local_d4);
              piVar11 = local_110;
            }
            else {
              *local_10c = fVar12;
              local_10c = local_10c + 1;
              local_da = 0;
              local_db = 0;
              local_de = 0;
            }
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
      }
      local_124 = local_124 + 1;
    } while (local_124 < (int)local_128);
    if ((local_f4 == 0) ||
       (iVar8 = local_f0 - local_f4 >> 0x1f, (local_f0 - local_f4) / 0x24 + iVar8 == iVar8))
    goto LAB_005f425e;
  }
  iVar8 = DAT_01277b18;
  if ((local_f4 != 0) &&
     (iVar9 = local_f0 - local_f4 >> 0x1f, (local_f0 - local_f4) / 0x24 + iVar9 != iVar9)) {
    local_b0 = 0;
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0;
    local_a0 = 0;
    local_4 = CONCAT31(local_4._1_3_,2);
    if (param_7 == '\0') {
      local_128 = (LPCRITICAL_SECTION)(DAT_01277b18 + 0xc);
      local_4 = CONCAT31(local_4._1_3_,3);
      local_d0 = DAT_01277b18;
      EnterCriticalSection(local_128);
      local_cc = (int *)**(int **)(iVar8 + 4);
      piVar11 = (int *)(iVar8 + 4);
      if (local_cc != (int *)*piVar11) {
        do {
          fVar12 = (float)(&g_HandleTable)[(local_cc[4] & 0xffffU) * 2];
          local_118 = (&g_HandleTable_check)[(local_cc[4] & 0xffffU) * 2];
          local_11c = fVar12;
          if (((local_118 == local_cc[4]) && (fVar12 != 0.0)) &&
             (cVar6 = Tree_IsAncestorOf(DAT_01279618), cVar6 != '\0')) {
            Class_SetHandle(0xfe);
            uVar10 = *(uint *)((int)fVar12 + 0x60) & 0xffff;
            local_124 = (&g_HandleTable)[uVar10 * 2];
            local_120 = (&g_HandleTable_check)[uVar10 * 2];
            if (local_120 == *(int *)((int)fVar12 + 0x60)) {
              iVar8 = local_124;
            }
            else {
              iVar8 = 0;
            }
            local_6c = vftable;
            Class_SetHandle(0xff);
            local_64 = *(undefined4 *)(iVar8 + 0xb4);
            local_60 = *(undefined4 *)(iVar8 + 0xb8);
            local_5c = *(undefined4 *)(iVar8 + 0xbc);
            local_58 = 0x3fc00000;
            local_54 = 100;
            local_68 = 0;
            local_50 = 0;
            local_4._0_1_ = 4;
            Vec_PushBack0x24(&local_6c);
            local_4 = CONCAT31(local_4._1_3_,3);
            ctor_dtor((AIMap_PositionInfo *)&local_6c);
          }
          if (*(char *)((int)local_cc + 0x15) == '\0') {
            piVar15 = (int *)local_cc[2];
            if (*(char *)((int)piVar15 + 0x15) == '\0') {
              cVar6 = *(char *)(*piVar15 + 0x15);
              local_cc = piVar15;
              piVar15 = (int *)*piVar15;
              while (cVar6 == '\0') {
                cVar6 = *(char *)(*piVar15 + 0x15);
                local_cc = piVar15;
                piVar15 = (int *)*piVar15;
              }
            }
            else {
              cVar6 = *(char *)(local_cc[1] + 0x15);
              piVar5 = (int *)local_cc[1];
              piVar15 = local_cc;
              while ((local_cc = piVar5, cVar6 == '\0' && (piVar15 == (int *)local_cc[2]))) {
                cVar6 = *(char *)(local_cc[1] + 0x15);
                piVar5 = (int *)local_cc[1];
                piVar15 = local_cc;
              }
            }
          }
        } while (local_cc != (int *)*piVar11);
      }
      local_12c = (float)*(double *)(DAT_01279d80 + 0x30);
      local_c8 = (double)CONCAT44(local_c8._4_4_,this);
      EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x10));
      iVar8 = *(int *)(this + 4);
      local_c8 = (double)CONCAT44(iVar8,(undefined4)local_c8);
      local_4._0_1_ = 5;
      if (iVar8 != *(int *)(this + 8)) {
        do {
          if (local_12c <= *(float *)(iVar8 + 0x24) + 5.0) {
            Vec_PushBack0x24(iVar8);
            iVar8 = iVar8 + 0x28;
            local_c8 = (double)CONCAT44(iVar8,(undefined4)local_c8);
          }
          else {
            iVar2 = *(int *)(this + 8);
            iVar9 = iVar8 + 0x28;
            if (iVar9 != iVar2) {
              iVar14 = iVar8 - iVar9;
              do {
                std::bad_alloc::ctor_dtor(iVar9);
                *(undefined4 *)(iVar9 + 0x24 + iVar14) = *(undefined4 *)(iVar9 + 0x24);
                iVar9 = iVar9 + 0x28;
              } while (iVar9 != iVar2);
            }
            pAVar3 = *(AIMap_PositionInfo **)(this + 8);
            for (pAVar13 = pAVar3 + -0x28; pAVar13 != pAVar3; pAVar13 = pAVar13 + 0x28) {
              ctor_dtor(pAVar13);
            }
            *(int *)(this + 8) = *(int *)(this + 8) + -0x28;
          }
        } while (iVar8 != *(int *)(this + 8));
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x10));
      local_4 = CONCAT31(local_4._1_3_,2);
      LeaveCriticalSection(local_128);
      piVar11 = local_110;
    }
    iVar8 = 0;
    local_10 = local_f0;
    iVar9 = local_f4;
    piVar15 = piVar11;
    if (local_f4 != local_f0) {
      do {
        fVar16 = (float10)Progress_ComputeFraction(iVar9,local_b4,param_6);
        local_12c = (float)fVar16;
        if (local_d8 < local_12c) {
          iVar8 = *piVar15;
          local_104 = *(float *)(iVar9 + 8);
          local_100 = *(float *)(iVar9 + 0xc);
          local_fc = *(float *)(iVar9 + 0x10);
          local_d8 = local_12c;
        }
        iVar9 = iVar9 + 0x24;
        piVar15 = piVar15 + 1;
      } while (iVar9 != local_10);
    }
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    if (((local_104 == DAT_01279cdc) && (local_100 == DAT_01279ce0)) && (local_fc == DAT_01279ce4))
    {
      local_4 = CONCAT31(local_4._1_3_,1);
      Vec_DestroyElements(uVar7);
    }
    else {
      if (param_7 == '\0') {
        Class_SetHandle(0xfe);
        local_90 = vftable;
        Class_SetHandle(0xff);
        local_88 = local_104;
        local_84 = local_100;
        local_80 = local_fc;
        local_7c = 0x3fc00000;
        local_78 = 100;
        local_8c = 0;
        local_74 = 0;
        local_c8 = *(double *)(DAT_01279d80 + 0x30);
        local_4._0_1_ = 6;
        local_40 = vftable;
        Class_SetHandle(0xff);
        local_3c = 0;
        std::bad_alloc::ctor_dtor(&local_90);
        local_1c = (float)local_c8;
        local_4._0_1_ = 7;
        EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x10));
        Vec_PushBack0x28(&local_40);
        LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x10));
        local_4._0_1_ = 6;
        ctor_dtor((AIMap_PositionInfo *)&local_40);
        local_4 = CONCAT31(local_4._1_3_,2);
        ctor_dtor((AIMap_PositionInfo *)&local_90);
      }
      param_3[1] = local_100;
      *param_3 = local_104;
      param_3[2] = local_fc;
      local_9c = *(float *)(iVar8 + 0x10) - local_104;
      local_98 = *(float *)(iVar8 + 0x14) - (local_100 + 1.6);
      local_94 = *(float *)(iVar8 + 0x18) - local_fc;
      local_c0 = *param_4;
      local_bc = param_4[1];
      local_b8 = param_4[2];
      Math_Atan2Pair(&local_9c);
      *param_4 = local_c0;
      param_4[1] = local_bc;
      param_4[2] = local_b8;
      local_4 = CONCAT31(local_4._1_3_,1);
      Vec_DestroyElements();
    }
  }
  if (piVar11 != (int *)0x0) {
    Mem_FreeOrRelease(piVar11,DAT_011e86d8);
  }
LAB_005f4a7e:
  local_4 = 0xffffffff;
  Vec_DestroyElements(uVar7);
  ExceptionList = local_c;
  return;
}



// 005f4ab0  gaia::AIEntity::ctor_dtor

void __thiscall gaia::AIEntity::ctor_dtor(AIEntity *this)

{
  *(undefined ***)this = vftable;
  return;
}



// 005f4ac0  gaia::AIEntity::vf03

void __thiscall gaia::AIEntity::vf03(void)

{
  return;
}



// 005f4ad0  gaia::AIEntity::vf04

void __thiscall gaia::AIEntity::vf04(void)

{
  return;
}



// 005f4ae0  Class_SetFlag190

/* AI guess (low): Class_SetFlag190 - sets single byte flag at offset 0x190
   AI name (med): Sets single byte flag at offset 0x190 */

void Class_SetFlag190(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 400) = 1;
  return;
}



// 005f4af0  Obj_SetFlagAndValue

/* AI name (med): Sets flag byte and stored value */

void Obj_SetFlagAndValue(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x191) = 1;
  *(undefined4 *)(in_ECX + 0x184) = param_1;
  return;
}



// 005f4b10  Obj_SetFlagReady

/* AI name (med): sets flag byte at 0x192 to one */

void Obj_SetFlagReady(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x192) = 1;
  return;
}



// 005f4b20  Reset_ClearPairFields

/* AI guess (low): Reset_ClearPairFields - zeroes two fields
   AI name (med): Zeroes two fields */

void Reset_ClearPairFields(void)

{
  int in_ECX;
  
  *(undefined8 *)(in_ECX + 0x1c8) = 0;
  *(undefined1 *)(in_ECX + 0x191) = 0;
  return;
}



// 005f4b40  Obj_SetPendingValueFlag

/* AI guess (low): Obj_SetPendingValueFlag - Stores value and sets pending-update flag
   AI name (med): Stores value and sets pending-update flag */

void Obj_SetPendingValueFlag(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c0) = param_1;
  *(undefined1 *)(in_ECX + 0x198) = 1;
  return;
}



// 005f4b60  Obj_SetFlagFromValue

/* AI name (med): Stores dereferenced value and sets flag */

void Obj_SetFlagFromValue(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c4) = *param_1;
  *(undefined1 *)(in_ECX + 0x199) = 1;
  return;
}



// 005f4b80  gaia::AIEntity::vf07

void __thiscall gaia::AIEntity::vf07(AIEntity *this)

{
  this[0x19a] = (AIEntity)0x1;
  return;
}



// 005f4b90  Setter_SetFlag0x19b

/* AI guess (low): Setter_SetFlag0x19b - sets one byte flag at offset 0x19b
   AI name (med): Sets one byte flag at offset 0x19b */

void Setter_SetFlag0x19b(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x19b) = 1;
  return;
}



// 005f4ba0  Obj_ClearThreeFlags0x195

/* AI name (high): zeroes three byte flags at 0x195 */

void Obj_ClearThreeFlags0x195(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x195) = 0;
  *(undefined1 *)(in_ECX + 0x196) = 0;
  *(undefined1 *)(in_ECX + 0x197) = 0;
  return;
}



// 005f4bd0  Class_CopyInlineState

/* AI name (med): copies eleven dwords into object */

void Class_CopyInlineState(undefined4 *param_1)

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
  return;
}



// 005f4c30  gaia::AIEntity::vf00

AIEntity * __thiscall gaia::AIEntity::vf00(AIEntity *this,byte param_2)

{
  *(undefined ***)this = vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005f4c60  Timer_AdvanceMaxClamped

/* AI name (med): adds delta to time and raises stored maximum */

void Timer_AdvanceMaxClamped(double param_1)

{
  int in_ECX;
  
  param_1 = *(double *)(*(int *)(in_ECX + 0x14) + 0x30) + param_1;
  if (*(double *)(in_ECX + 0x1c8) <= param_1 && param_1 != *(double *)(in_ECX + 0x1c8)) {
    *(double *)(in_ECX + 0x1c8) = param_1;
  }
  return;
}



// 005f4c90  Obj_UpdateTimeoutFlag

/* AI guess (low): Obj_UpdateTimeoutFlag - Clears flag when time value passes threshold
   AI name (med): Clears flag when time value passes threshold */

void Obj_UpdateTimeoutFlag(void)

{
  double dVar1;
  int in_ECX;
  
  dVar1 = *(double *)(*(int *)(in_ECX + 0x14) + 0x30);
  if ((*(double *)(in_ECX + 0x1c8) <= dVar1 && dVar1 != *(double *)(in_ECX + 0x1c8)) ||
     (*(char *)(DAT_01279d80 + 0x178) != '\0')) {
    *(undefined1 *)(in_ECX + 0x191) = 0;
  }
  return;
}



// 005f4cc0  Vec2_ClampLengthStore

/* AI name (med): Clamps xz vector to unit length, stores with flag */

void Vec2_ClampLengthStore(float *param_1)

{
  float fVar1;
  int in_ECX;
  float fVar2;
  float fVar3;
  
  fVar2 = *param_1;
  fVar3 = param_1[2];
  fVar1 = SQRT(fVar2 * fVar2 + 0.0 + fVar3 * fVar3);
  if (1.0 < fVar1) {
    fVar1 = 1.0 / fVar1;
    fVar2 = fVar1 * fVar2;
    fVar3 = fVar1 * fVar3;
  }
  fVar1 = param_1[1];
  *(float *)(in_ECX + 0x19c) = fVar2;
  *(float *)(in_ECX + 0x1a0) = fVar1;
  *(float *)(in_ECX + 0x1a4) = fVar3;
  *(undefined1 *)(in_ECX + 0x195) = 1;
  return;
}



// 005f4d70  Obj_SetVec3AndFlag

/* AI name (med): copies three dwords into fields and sets flag */

void Obj_SetVec3AndFlag(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1b4) = *param_1;
  *(undefined4 *)(in_ECX + 0x1b8) = param_1[1];
  *(undefined4 *)(in_ECX + 0x1bc) = param_1[2];
  *(undefined1 *)(in_ECX + 0x197) = 1;
  return;
}



// 005f4da0  Record44_CopyFrom

/* AI name (med): copies eleven dwords into this */

void Record44_CopyFrom(undefined4 *param_1)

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
  return;
}



// 005f4df0  gaia::AIEntity::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

AIEntity * __thiscall gaia::AIEntity::ctor_dtor(AIEntity *this,undefined4 param_2)

{
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x10) = 0;
  Class_SetHandle(0xff);
  Class_SetHandle(0xff);
  this[0x18] = (AIEntity)0x0;
  this[0x168] = (AIEntity)0x0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x14) = param_2;
  *(undefined8 *)(this + 0x1c8) = 0;
  *(undefined4 *)(this + 0x40) = 0x3f800000;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0x3f800000;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0x3f800000;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0x3f800000;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0x3f800000;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0x3f800000;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0x3f800000;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0x3f800000;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0x3f800000;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0x3f800000;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0x3f800000;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0x3f800000;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  *(undefined4 *)(this + 0x100) = DAT_012779f8;
  *(undefined4 *)(this + 0x104) = DAT_012779fc;
  *(undefined4 *)(this + 0x108) = DAT_01277a00;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  *(undefined4 *)(this + 0x10c) = DAT_012779f8;
  *(undefined4 *)(this + 0x110) = DAT_012779fc;
  *(undefined4 *)(this + 0x114) = DAT_01277a00;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  *(undefined4 *)(this + 0x118) = DAT_012779f8;
  *(undefined4 *)(this + 0x11c) = DAT_012779fc;
  *(undefined4 *)(this + 0x120) = DAT_01277a00;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  *(undefined4 *)(this + 0x124) = DAT_012779a8;
  *(undefined4 *)(this + 0x128) = DAT_012779ac;
  *(undefined4 *)(this + 300) = DAT_012779b0;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  *(undefined4 *)(this + 0x1a8) = DAT_01279d90;
  *(undefined4 *)(this + 0x1ac) = DAT_01279d94;
  *(undefined4 *)(this + 0x1b0) = DAT_01279d98;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  this[0x193] = (AIEntity)0x0;
  this[0x194] = (AIEntity)0x0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  *(undefined4 *)(this + 0x1b4) = DAT_012779f8;
  *(undefined4 *)(this + 0x1b8) = DAT_012779fc;
  *(undefined4 *)(this + 0x1bc) = DAT_01277a00;
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  *(undefined4 *)(this + 0x150) = DAT_01277994;
  *(undefined4 *)(this + 0x154) = DAT_01277998;
  *(undefined4 *)(this + 0x158) = DAT_0127799c;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  *(undefined4 *)(this + 0x15c) = DAT_01279d90;
  *(undefined4 *)(this + 0x160) = DAT_01279d94;
  *(undefined4 *)(this + 0x164) = DAT_01279d98;
  this[0x191] = (AIEntity)0x0;
  this[0x192] = (AIEntity)0x0;
  this[0x169] = (AIEntity)0x0;
  this[0x199] = (AIEntity)0x0;
  this[0x195] = (AIEntity)0x0;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  *(undefined4 *)(this + 0x19c) = DAT_012779f8;
  *(undefined4 *)(this + 0x1a0) = DAT_012779fc;
  *(undefined4 *)(this + 0x1a4) = DAT_01277a00;
  this[0x196] = (AIEntity)0x0;
  this[0x197] = (AIEntity)0x0;
  this[0x16b] = (AIEntity)0x0;
  this[0x16c] = (AIEntity)0x0;
  this[0x16d] = (AIEntity)0x0;
  this[0x16e] = (AIEntity)0x0;
  this[0x16f] = (AIEntity)0x0;
  this[0x170] = (AIEntity)0x0;
  this[0x171] = (AIEntity)0x0;
  this[0x172] = (AIEntity)0x0;
  this[0x174] = (AIEntity)0x0;
  this[0x173] = (AIEntity)0x0;
  this[0x175] = (AIEntity)0x0;
  this[400] = (AIEntity)0x0;
  this[0x198] = (AIEntity)0x0;
  this[0x19a] = (AIEntity)0x0;
  *(undefined4 *)(this + 0x178) = 0;
  this[0x17c] = (AIEntity)0x0;
  this[0x17d] = (AIEntity)0x0;
  this[0x17e] = (AIEntity)0x0;
  this[0x19b] = (AIEntity)0x0;
  this[0x17f] = (AIEntity)0x0;
  this[0x180] = (AIEntity)0x0;
  *(undefined4 *)(this + 0x184) = 0x3f800000;
  return this;
}



// 005f5450  gaia::AIEntity::vf05

void __thiscall gaia::AIEntity::vf05(AIEntity *this)

{
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x10) & 0xffff) * 2] == *(int *)(this + 0x10)) &&
     ((int *)(&g_HandleTable)[(*(uint *)(this + 0x10) & 0xffff) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&g_HandleTable)[(*(uint *)(this + 0x10) & 0xffff) * 2] + 0xf4))(0);
  }
  *(undefined4 *)(this + 0x10) = 0;
  return;
}



// 005f54b0  gaia::AIEntity::vf06

void __thiscall gaia::AIEntity::vf06(AIEntity *this,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x10) & 0xffff) * 2] == *(int *)(this + 0x10)) &&
     ((&g_HandleTable)[(*(uint *)(this + 0x10) & 0xffff) * 2] != 0)) {
    (**(code **)(*(int *)this + 0x14))();
  }
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(this + 0x10) = 0;
  }
  else {
    *(int *)(this + 0x10) = param_2[1];
  }
  (**(code **)(*param_2 + 0xf4))(*(undefined4 *)(this + 0x14));
  iVar2 = (&g_HandleTable)[(param_2[0x18] & 0xffffU) * 2];
  if ((&g_HandleTable_check)[(param_2[0x18] & 0xffffU) * 2] != param_2[0x18]) {
    iVar2 = 0;
  }
  uVar1 = *(undefined4 *)(iVar2 + 0x4c);
  *(undefined4 *)(this + 0x20) = uVar1;
  *(undefined4 *)(this + 0x1c) = uVar1;
  *(undefined4 *)(this + 0x24) = uVar1;
  *(undefined4 *)(this + 0x28) = uVar1;
  *(short *)(this + 0x130) = (short)param_2[1];
  (**(code **)(*(int *)this + 4))();
  return;
}



// 005f55a0  gaia::AIEntity::vf02

void __thiscall gaia::AIEntity::vf02(AIEntity *this)

{
  int *piVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  
  piVar1 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x10) & 0xffff) * 2];
  if (((&g_HandleTable_check)[(*(uint *)(this + 0x10) & 0xffff) * 2] == *(int *)(this + 0x10)) &&
     (piVar1 != (int *)0x0)) {
    if (this[400] != (AIEntity)0x0) {
      (**(code **)(*piVar1 + 0x54))();
      this[400] = (AIEntity)0x0;
    }
    if (this[0x199] != (AIEntity)0x0) {
      (**(code **)(*piVar1 + 0xf0))(this + 0x1c4);
      this[0x199] = (AIEntity)0x0;
    }
    if (this[0x18] != (AIEntity)0x0) {
      this[0x18] = (AIEntity)0x0;
      if ((DAT_01277a04 & 1) == 0) {
        DAT_01277a04 = DAT_01277a04 | 1;
        DAT_012779f8 = 0.0;
        DAT_012779fc = 0;
        DAT_01277a00 = 0.0;
      }
      uVar3 = DAT_012779fc;
      fVar2 = SQRT(DAT_012779f8 * DAT_012779f8 + 0.0 + DAT_01277a00 * DAT_01277a00);
      fVar4 = DAT_012779f8;
      fVar5 = DAT_01277a00;
      if (1.0 < fVar2) {
        fVar2 = 1.0 / fVar2;
        fVar4 = fVar2 * DAT_012779f8;
        fVar5 = fVar2 * DAT_01277a00;
      }
      *(float *)(this + 0x19c) = fVar4;
      *(float *)(this + 0x1a4) = fVar5;
      *(undefined4 *)(this + 0x1a0) = uVar3;
      this[0x195] = (AIEntity)0x1;
      if ((*(double *)(this + 0x1c8) <= *(double *)(*(int *)(this + 0x14) + 0x30) &&
           *(double *)(*(int *)(this + 0x14) + 0x30) != *(double *)(this + 0x1c8)) ||
         (*(char *)(DAT_01279d80 + 0x178) != '\0')) {
        this[0x191] = (AIEntity)0x0;
      }
      Obj_IncCounter0xB0();
      return;
    }
  }
  return;
}



// 005f5760  Obj_SetPosAndDirty

/* AI name (med): stores three floats, sets dirty flag */

void Obj_SetPosAndDirty(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1a8) = *param_1;
  *(undefined4 *)(in_ECX + 0x1ac) = param_1[1];
  *(undefined4 *)(in_ECX + 0x1b0) = param_1[2];
  *(undefined1 *)(in_ECX + 0x196) = 1;
  return;
}



// 005f5790  gaia::AIEntity::vf01

void __thiscall gaia::AIEntity::vf01(AIEntity *this)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  int local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_1c;
  
  piVar1 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x10) & 0xffff) * 2];
  local_74 = (&g_HandleTable_check)[(*(uint *)(this + 0x10) & 0xffff) * 2];
  if (local_74 != *(int *)(this + 0x10)) {
    return;
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  this[0x168] = (AIEntity)((*(byte *)(piVar1 + 10) & 0x30) == 0);
  uVar2 = (**(code **)(*piVar1 + 0x124))(0);
  Mat3x4_CopyFromBlock(uVar2);
  uVar2 = (**(code **)(*piVar1 + 0x128))();
  Mat3x4_CopyFromBlock(uVar2);
  iVar3 = Handle_ResolveObject();
  if (iVar3 == 0) {
    Mat3x4_CopyFromBlock(this + 0x70);
    uVar2 = 0;
  }
  else {
    Obj_CopyState12(iVar3 + 0x90);
    CopyStruct48_Assign(&iStack_44);
    uStack_48 = *(undefined4 *)(this + 0x9c);
    local_74 = iStack_44;
    uStack_70 = uStack_40;
    uStack_6c = uStack_3c;
    uStack_68 = uStack_38;
    uStack_64 = uStack_34;
    uStack_60 = uStack_30;
    uStack_5c = uStack_2c;
    uStack_58 = uStack_28;
    uStack_54 = uStack_24;
    uStack_50 = *(undefined4 *)(this + 0x94);
    fStack_4c = *(float *)(this + 0x98);
    *(float *)(this + 0x14c) = fStack_4c - fStack_1c;
    CopyStruct48_Assign(&local_74);
    if (0.0 < *(float *)(this + 0x14c)) goto LAB_005f5938;
    uVar2 = 0x3dcccccd;
  }
  *(undefined4 *)(this + 0x14c) = uVar2;
LAB_005f5938:
  puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x108))();
  *(undefined4 *)(this + 0x100) = *puVar4;
  *(undefined4 *)(this + 0x104) = puVar4[1];
  *(undefined4 *)(this + 0x108) = puVar4[2];
  puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x118))();
  *(undefined4 *)(this + 0x10c) = *puVar4;
  *(undefined4 *)(this + 0x110) = puVar4[1];
  *(undefined4 *)(this + 0x114) = puVar4[2];
  fVar5 = (float10)(**(code **)(*piVar1 + 0x120))();
  *(float *)(this + 0x2c) = (float)fVar5;
  fVar5 = (float10)(**(code **)(*piVar1 + 0xfc))();
  *(float *)(this + 0x30) = (float)fVar5;
  *(int *)(this + 0x134) = piVar1[0x20];
  *(short *)(this + 0x132) = (short)piVar1[1];
  return;
}



// 005f59e0  Wrap_Call_00585c50

/* AI name (med): forwards to FUN_00585c50, returns first arg */

undefined4 Wrap_Call_00585c50(undefined4 param_1,undefined4 param_2)

{
  Wrap_ArchiveWriteWString(param_1,param_2);
  return param_1;
}



// 005f5a00  Wrap_ReleasePairReturnFirst

/* AI guess (low): Wrap_Unk005c8520Pair - calls two helpers, returns first argument
   AI name (med): Calls two helpers, returns first argument */

undefined4 Wrap_ReleasePairReturnFirst(undefined4 param_1,undefined4 param_2)

{
  Class_ReleaseRefAndCleanup();
  Stream_ReadWStringTemp(param_1,param_2);
  return param_1;
}



// 005f5a20  Scene_ComputeAveragePosition

/* AI name (med): Sums entity positions, scales by count into matrix */

undefined4 * Scene_ComputeAveragePosition(undefined4 *param_1,undefined4 param_2)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_a2 [18];
  float local_90;
  float local_8c;
  float local_88;
  undefined1 local_84 [12];
  undefined1 local_78 [12];
  undefined1 local_6c [12];
  undefined1 local_60 [16];
  undefined1 auStack_50 [48];
  void *pvStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3f8e8;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  cVar2 = Str_IsBlankWide(DAT_01106d90 ^ (uint)(auStack_a2 + -0xe));
  if (cVar2 == '\0') {
    piVar3 = (int *)State_GetOutputForMode(param_2);
    uVar4 = Class_GetLazyHandle(param_2);
    switch(uVar4) {
    case 1:
      uVar4 = (**(code **)(*piVar3 + 0x124))(0);
      Obj_CopyState12(uVar4);
      ExceptionList = pvStack_20;
      return param_1;
    case 2:
      uVar4 = (**(code **)(*piVar3 + 0x1cc))();
      Obj_CopyState12(uVar4);
      ExceptionList = local_1c;
      return param_1;
    case 3:
      Container_InitEmptySentinelB();
      local_14 = 0;
      pfVar5 = (float *)Singleton_GetGlobalTable();
      local_90 = *pfVar5;
      local_8c = pfVar5[1];
      local_88 = pfVar5[2];
      Obj_DispatchByTypeTag(local_60,param_2);
      iVar6 = Pool_ReleaseInactiveNodes();
      Obj_InitWithParamCache(local_60);
      piVar3 = (int *)Cache_FindNextEntry();
      while (piVar3 != (int *)0x0) {
        Pool_ReleaseNodes();
        iVar7 = (**(code **)(*piVar3 + 0x1cc))();
        local_90 = *(float *)(iVar7 + 0x24) + local_90;
        local_8c = *(float *)(iVar7 + 0x28) + local_8c;
        local_88 = *(float *)(iVar7 + 0x2c) + local_88;
        piVar3 = (int *)Cache_FindNextEntry();
      }
      if (iVar6 == 0) {
        *param_1 = 0x3f800000;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0x3f800000;
        param_1[5] = 0;
        param_1[6] = 0;
        param_1[7] = 0;
        param_1[8] = 0x3f800000;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
      }
      else {
        fVar1 = 1.0 / (float)iVar6;
        local_90 = fVar1 * local_90;
        local_8c = fVar1 * local_8c;
        local_88 = local_88 * fVar1;
        Mat4_SetIdentityWithTranslation(&local_90);
        Obj_CopyState12(auStack_50);
      }
      local_14 = 0xffffffff;
      Node_UnlinkAndDelete();
      ExceptionList = local_1c;
      return param_1;
    case 5:
      uVar4 = Vec3_AverageActiveNodes(local_84);
      Mat4_SetIdentityWithTranslation(uVar4);
      ExceptionList = local_1c;
      return param_1;
    case 6:
      uVar4 = Vec3_AverageOfList(local_78);
      Mat4_SetIdentityWithTranslation(uVar4);
      ExceptionList = local_1c;
      return param_1;
    case 7:
      uVar4 = Vec3_AverageActivePoints(local_6c);
      Mat4_SetIdentityWithTranslation(uVar4);
      ExceptionList = local_1c;
      return param_1;
    case 0xb:
      Obj_CopyState12(piVar3 + 4);
      ExceptionList = local_1c;
      return param_1;
    }
  }
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[8] = 0x3f800000;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0x3f800000;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0x3f800000;
  ExceptionList = local_1c;
  return param_1;
}



// 005f5e30  Get_FloatValue

/* AI name (med): returns float member as float10 */

float10 Get_FloatValue(void)

{
  float *in_ECX;
  
  return (float10)*in_ECX;
}



// 005f5e40  Obj_SetFirstDword

/* AI guess (low): Obj_SetFirstDword - stores parameter into first dword
   AI name (med): Stores parameter into first dword */

void Obj_SetFirstDword(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  return;
}



// 005f5e50  SmartPtr_AssignFromRef

/* AI name (med): refcount assign from pointer reference */

void SmartPtr_AssignFromRef(int *param_1,undefined4 param_2)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = param_2;
  if (in_ECX[1] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  in_ECX[1] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// 005f5eb0  Init_ZeroTwoFields

/* AI name (med): Zeroes two member dwords */

void Init_ZeroTwoFields(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = 0;
  return;
}



// 005f5f20  Lerp_ComputeFraction

/* AI name (med): Returns normalized position between two floats */

float10 Lerp_ComputeFraction(void)

{
  int in_ECX;
  
  return (float10)((*(float *)(in_ECX + 0x138) - *(float *)(in_ECX + 0x140)) /
                  (*(float *)(in_ECX + 0x13c) - *(float *)(in_ECX + 0x140)));
}



// 005f5f50  gaia::AIStimulus::vf0A

void __thiscall gaia::AIStimulus::vf0A(undefined4 param_1,int param_2)

{
  *(undefined1 *)(param_2 + 0x492) = 1;
  return;
}



// 005f5f60  gaia::AIStimulus::vf0B

void __thiscall gaia::AIStimulus::vf0B(AIStimulus *this,int param_2)

{
  if (param_2 != 0) {
    *(undefined2 *)(this + 0x4a) = *(undefined2 *)(*(int *)(param_2 + 0x1d8) + 0x130);
  }
  return;
}



// 005f5f80  gaia::AIStimulus::vf04

undefined1 __thiscall gaia::AIStimulus::vf04(AIStimulus *this,float param_2,float param_3)

{
  if ((0.1 < param_3) && (param_2 <= *(float *)(this + 0x10) / param_3)) {
    return 1;
  }
  return 0;
}



// 005f5fc0  gaia::AIStimulus::vf07

undefined4 __thiscall gaia::AIStimulus::vf07(void)

{
  return 0;
}



// 005f5fd0  gaia::AIStimulus::vf06

uint __thiscall gaia::AIStimulus::vf06(AIStimulus *this,short param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  this = this + 0x40;
  do {
    if (*(short *)this == param_2) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
    this = this + 2;
  } while ((int)uVar1 < 5);
  return uVar1 & 0xffffff00;
}



// 005f6000  gaia::AIStimulus::vf10

void __thiscall gaia::AIStimulus::vf10(AIStimulus *this)

{
  (**(code **)(**(int **)(*(int *)(this + 8) + 0x184) + 0x10))(0xc,0);
  return;
}



// 005f6020  gaia::AIStimulus::vf11

void __thiscall gaia::AIStimulus::vf11(AIStimulus *this)

{
  (**(code **)(**(int **)(*(int *)(this + 8) + 0x184) + 0x10))(8,0);
  return;
}



// 005f6040  gaia::AIStimulus::vf12

void __thiscall gaia::AIStimulus::vf12(AIStimulus *this,undefined4 param_2)

{
  (**(code **)(**(int **)(*(int *)(this + 8) + 0x184) + 0x10))(9,param_2);
  return;
}



// 005f6060  gaia::AIStimulus::vf13

void __thiscall gaia::AIStimulus::vf13(AIStimulus *this,undefined4 param_2)

{
  (**(code **)(**(int **)(*(int *)(this + 8) + 0x184) + 0x10))(10,param_2);
  return;
}



// 005f6080  gaia::AIStimulus::vf14

void __thiscall gaia::AIStimulus::vf14(AIStimulus *this)

{
  (**(code **)(**(int **)(*(int *)(this + 8) + 0x184) + 0x10))(0xb,0);
  return;
}



// 005f60a0  gaia::AIStimulus::vf18

void __thiscall gaia::AIStimulus::vf18(AIStimulus *this,int param_2)

{
  if ((param_2 != 0) && (*(char *)(param_2 + 0x492) != '\0')) {
    (**(code **)(**(int **)(*(int *)(this + 8) + 0x184) + 0x10))(4,param_2);
  }
  return;
}



// 005f60d0  gaia::AIStimulus::vf19

void __thiscall gaia::AIStimulus::vf19(AIStimulus *this,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = (**(code **)(**(int **)(this + 8) + 0x154))();
  cVar1 = Table_CheckEntryFlag(uVar2);
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(*(int *)(this + 8) + 0x184) + 0x10))(3,param_2);
  }
  return;
}



// 005f6110  gaia::AIStimulus::vf1A

void __thiscall gaia::AIStimulus::vf1A(AIStimulus *this,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = (**(code **)(**(int **)(this + 8) + 0x154))();
  cVar1 = Cache_IsEntryTypeTwo(uVar2);
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(*(int *)(this + 8) + 0x184) + 0x10))(5,param_2);
  }
  return;
}



// 005f63d0  gaia::AIStimulus::vf02

void __thiscall gaia::AIStimulus::vf02(AIStimulus *this,float param_2,int param_3)

{
  double dVar1;
  bool bVar2;
  char cVar3;
  undefined2 uVar4;
  
  if (param_3 == 0) {
    cVar3 = (**(code **)(*(int *)this + 0xc))(0x40000000);
    if (cVar3 == '\0') {
      *(undefined8 *)(this + 0x18) = *(undefined8 *)(*(int *)(this + 8) + 0x30);
      return;
    }
  }
  else {
    *(float *)(this + 0xc) = param_2;
    *(float *)(this + 0x10) = *(float *)(this + 0x10) + param_2;
    dVar1 = *(double *)(*(int *)(this + 8) + 0x30);
    bVar2 = dVar1 <= *(double *)(this + 0x18) + 10.0;
    *(double *)(this + 0x18) = dVar1;
    (**(code **)(**(int **)(*(int *)(this + 8) + 0x184) + 0x10))(0,param_3);
    *(undefined1 *)(param_3 + 0x492) = 1;
    if (bVar2) {
      uVar4 = *(undefined2 *)(this + 0x46);
    }
    else {
      uVar4 = 0;
    }
    *(undefined2 *)(this + 0x48) = uVar4;
    if (bVar2) {
      uVar4 = *(undefined2 *)(this + 0x44);
    }
    else {
      uVar4 = 0;
    }
    *(undefined2 *)(this + 0x46) = uVar4;
    if (bVar2) {
      uVar4 = *(undefined2 *)(this + 0x42);
    }
    else {
      uVar4 = 0;
    }
    *(undefined2 *)(this + 0x44) = uVar4;
    if (!bVar2) {
      *(undefined2 *)(this + 0x42) = 0;
      *(undefined2 *)(this + 0x40) = *(undefined2 *)(param_3 + 0x16c);
      return;
    }
    *(undefined2 *)(this + 0x42) = *(undefined2 *)(this + 0x40);
    *(undefined2 *)(this + 0x40) = *(undefined2 *)(param_3 + 0x16c);
  }
  return;
}



// 005f64d0  gaia::AIStimulus::vf0C

void __thiscall gaia::AIStimulus::vf0C(AIStimulus *this)

{
  *(undefined8 *)(this + 0x60) = *(undefined8 *)(*(int *)(this + 8) + 0x30);
  return;
}



// 005f64e0  gaia::AIStimulus::vf0D

undefined4 __thiscall gaia::AIStimulus::vf0D(AIStimulus *this)

{
  if (*(double *)(*(int *)(this + 8) + 0x30) <= *(double *)(this + 0x60) + 1.0 &&
      *(double *)(this + 0x60) + 1.0 != *(double *)(*(int *)(this + 8) + 0x30)) {
    return 1;
  }
  return 0;
}



// 005f6500  gaia::AIStimulus::vf03

uint __thiscall gaia::AIStimulus::vf03(AIStimulus *this,float param_2)

{
  uint in_EAX;
  
  if ((0.0 < *(float *)(this + 0xc)) &&
     (in_EAX = *(uint *)(this + 8),
     *(double *)(in_EAX + 0x30) <= (double)param_2 + *(double *)(this + 0x18) &&
     (double)param_2 + *(double *)(this + 0x18) != *(double *)(in_EAX + 0x30))) {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}



// 005f6530  gaia::AIStimulus::vf15

void __thiscall gaia::AIStimulus::vf15(AIStimulus *this,int param_2,int param_3)

{
  int *piVar1;
  
  if (*(char *)(param_2 + 0x148) == '\0') {
    if (param_3 == 0) {
      (**(code **)(**(int **)(*(int *)(this + 8) + 0x184) + 0x10))(2,param_2);
      *(undefined8 *)(this + 0x30) = *(undefined8 *)(*(int *)(this + 8) + 0x30);
    }
    else if (param_3 == 4) {
      piVar1 = *(int **)(*(int *)(this + 8) + 0x184);
      goto LAB_005f6568;
    }
  }
  else if (param_3 == 4) {
    piVar1 = *(int **)(*(int *)(this + 8) + 0x184);
LAB_005f6568:
    (**(code **)(*piVar1 + 0x10))(1,param_2);
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(*(int *)(this + 8) + 0x30);
    return;
  }
  return;
}



// 005f65a0  gaia::AIStimulus::vf16

int __thiscall gaia::AIStimulus::vf16(AIStimulus *this,float param_2)

{
  double *pdVar1;
  uint3 uVar2;
  
  pdVar1 = (double *)(*(int *)(this + 8) + 0x30);
  uVar2 = (uint3)((uint)*(int *)(this + 8) >> 8);
  if (*pdVar1 <= (double)param_2 + *(double *)(this + 0x28) &&
      (double)param_2 + *(double *)(this + 0x28) != *pdVar1) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// 005f65d0  gaia::AIStimulus::vf17

int __thiscall gaia::AIStimulus::vf17(AIStimulus *this,float param_2)

{
  double *pdVar1;
  uint3 uVar2;
  
  pdVar1 = (double *)(*(int *)(this + 8) + 0x30);
  uVar2 = (uint3)((uint)*(int *)(this + 8) >> 8);
  if (*pdVar1 <= (double)param_2 + *(double *)(this + 0x30) &&
      (double)param_2 + *(double *)(this + 0x30) != *pdVar1) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// 005f66a0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f919;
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



// 005f67e0  Array_FillDword_2

/* AI name (med): Fills dword range with one value */

void Array_FillDword_2(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 005f6890  gaia::AIStimulus::vf05

undefined4 __thiscall gaia::AIStimulus::vf05(AIStimulus *this)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(short *)(this + 0x40) != 0) {
    iVar2 = Table_GetEntryField4(*(short *)(this + 0x40));
    if (iVar2 != 0) {
      iVar2 = Table_GetValueByWordKey2();
      if (iVar2 != 0) {
        cVar1 = Tree_IsAncestorOf(DAT_01279d84);
        if (cVar1 != '\0') {
          uVar3 = Registry_FindByTypeKey(iVar2,0);
          return uVar3;
        }
      }
      return 0;
    }
  }
  return 0;
}



// 005f6900  Sphere_FindContaining

/* AI name (med): Tests point against sphere list, returns flag and id */

uint Sphere_FindContaining(float *param_1,int param_2,undefined1 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint in_EAX;
  int in_ECX;
  uint *puVar4;
  
  *param_3 = 0;
  puVar4 = *(uint **)(in_ECX + 0x50);
  while( true ) {
    if (puVar4 == *(uint **)(in_ECX + 0x54)) {
      return in_EAX & 0xffffff00;
    }
    in_EAX = *puVar4;
    if ((param_2 <= *(int *)(in_EAX + 0x14)) &&
       (fVar1 = *param_1 - *(float *)(in_EAX + 4), fVar2 = param_1[1] - *(float *)(in_EAX + 8),
       fVar3 = param_1[2] - *(float *)(in_EAX + 0xc),
       fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3 <
       *(float *)(in_EAX + 0x10) * *(float *)(in_EAX + 0x10))) break;
    puVar4 = puVar4 + 1;
  }
  *param_3 = *(undefined1 *)(in_EAX + 0x18);
  return CONCAT31((int3)(in_EAX >> 8),1);
}



// 005f69e0  gaia::AIStimulus::vf0E

void __thiscall gaia::AIStimulus::vf0E(AIStimulus *this,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = (**(code **)(**(int **)(this + 8) + 0x154))();
  cVar1 = Cache_IsEntryTypeTwo(uVar2);
  if (cVar1 != '\0') {
    uVar3 = *(uint *)(param_2 + 0x1c) & 0xffff;
    if ((((&g_HandleTable_check)[uVar3 * 2] == *(uint *)(param_2 + 0x1c)) &&
        ((&g_HandleTable)[uVar3 * 2] != 0)) &&
       (*(char *)((&g_HandleTable)[uVar3 * 2] + 200) != '\0')) {
      (**(code **)(**(int **)(*(int *)(this + 8) + 0x184) + 0x10))(9,param_2);
      return;
    }
    (**(code **)(**(int **)(*(int *)(this + 8) + 0x184) + 0x10))(6,param_2);
  }
  return;
}



// 005f6a90  gaia::AIStimulus::vf0F

void __thiscall gaia::AIStimulus::vf0F(AIStimulus *this,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = (**(code **)(**(int **)(this + 8) + 0x154))();
  cVar1 = Cache_IsEntryTypeTwo(uVar2);
  if (cVar1 != '\0') {
    uVar3 = *(uint *)(param_2 + 0x1c) & 0xffff;
    if ((((&g_HandleTable_check)[uVar3 * 2] == *(uint *)(param_2 + 0x1c)) &&
        ((&g_HandleTable)[uVar3 * 2] != 0)) &&
       (*(char *)((&g_HandleTable)[uVar3 * 2] + 200) != '\0')) {
      (**(code **)(**(int **)(*(int *)(this + 8) + 0x184) + 0x10))(10,param_2);
      return;
    }
    (**(code **)(**(int **)(*(int *)(this + 8) + 0x184) + 0x10))(7,param_2);
  }
  return;
}



// 005f6b70  Buf_FreeAndClear_7

/* AI name (med): Frees buffer at +4 via shared free, zeroes fields */

void Buf_FreeAndClear_7(void)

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



// 005f6ba0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f408c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005f6c10  w_memmove_s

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



// 005f6ca0  Vec_FreeAndReset2

/* AI name (med): frees buffer, zeroes fields */

void Vec_FreeAndReset2(void)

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



// 005f6dc0  gaia::AIStimulus::ctor_dtor

void __thiscall gaia::AIStimulus::ctor_dtor(AIStimulus *this)

{
  undefined4 *_Dst;
  rsize_t _DstSize;
  int iVar1;
  
  _Dst = *(undefined4 **)(this + 0x50);
  *(undefined ***)this = vftable;
  if (_Dst != *(undefined4 **)(this + 0x54)) {
    do {
      Mem_FreeOrRelease(*_Dst,DAT_011e86d8);
      iVar1 = *(int *)(this + 0x54) - (int)(_Dst + 1) >> 2;
      if (0 < iVar1) {
        _DstSize = iVar1 * 4;
        memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
      }
      *(int *)(this + 0x54) = *(int *)(this + 0x54) + -4;
    } while (_Dst != *(undefined4 **)(this + 0x54));
  }
  if (*(int *)(this + 0x50) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x50),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  return;
}



// 005f6e40  gaia::AIStimulus::vf08

float10 __thiscall gaia::AIStimulus::vf08(AIStimulus *this)

{
  return (float10)*(float *)(this + 0xc);
}



// 005f6e50  gaia::AIStimulus::vf09

undefined4 __thiscall gaia::AIStimulus::vf09(void)

{
  return 0;
}



// 005f6e60  gaia::AIStimulus::vf01

void __thiscall gaia::AIStimulus::vf01(AIStimulus *this)

{
  undefined4 *_Dst;
  rsize_t _DstSize;
  int iVar1;
  
  _Dst = *(undefined4 **)(this + 0x50);
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  if (_Dst != *(undefined4 **)(this + 0x54)) {
    do {
      Mem_FreeOrRelease(*_Dst,DAT_011e86d8);
      iVar1 = *(int *)(this + 0x54) - (int)(_Dst + 1) >> 2;
      if (0 < iVar1) {
        _DstSize = iVar1 * 4;
        memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
      }
      *(int *)(this + 0x54) = *(int *)(this + 0x54) + -4;
    } while (_Dst != *(undefined4 **)(this + 0x54));
  }
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined2 *)(this + 0x48) = 0;
  return;
}



// 005f6ef0  gaia::AIStimulus::vf1B

void __thiscall gaia::AIStimulus::vf1B(AIStimulus *this)

{
  int iVar1;
  rsize_t _DstSize;
  float fVar2;
  int iVar3;
  undefined4 *_Src;
  undefined4 *_Dst;
  
  iVar3 = *(int *)(this + 8);
  iVar1 = *(int *)(iVar3 + 0x1d8);
  if ((*(float *)(iVar1 + 0x138) - *(float *)(iVar1 + 0x140)) /
      (*(float *)(iVar1 + 0x13c) - *(float *)(iVar1 + 0x140)) <= *(float *)(iVar3 + 0x1bc)) {
    (**(code **)(**(int **)(iVar3 + 0x184) + 0x10))(0xd,0);
  }
  iVar3 = (**(code **)(**(int **)(this + 8) + 0x24c))(1);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x468) < 9)) {
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(*(int *)(this + 8) + 0x30);
  }
  fVar2 = (1.0 - (float)(*(double *)(*(int *)(this + 8) + 0x30) - *(double *)(this + 0x38))) *
          *(float *)(this + 0x10);
  *(float *)(this + 0x10) = fVar2;
  if (fVar2 < 0.0) {
    *(undefined4 *)(this + 0x10) = 0;
  }
  _Dst = *(undefined4 **)(this + 0x50);
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(*(int *)(this + 8) + 0x30);
  if (_Dst != *(undefined4 **)(this + 0x54)) {
    _Src = _Dst + 1;
    do {
      if (*(double *)(*(int *)(this + 8) + 0x30) <= (double)*(float *)*_Dst) {
        _Dst = _Dst + 1;
        _Src = _Src + 1;
      }
      else {
        Mem_FreeOrRelease((float *)*_Dst,DAT_011e86d8);
        iVar3 = *(int *)(this + 0x54) - (int)_Src >> 2;
        if (0 < iVar3) {
          _DstSize = iVar3 * 4;
          memmove_s(_Dst,_DstSize,_Src,_DstSize);
        }
        *(int *)(this + 0x54) = *(int *)(this + 0x54) + -4;
      }
    } while (_Dst != *(undefined4 **)(this + 0x54));
  }
  return;
}



// 005f7080  w_memmove_s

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



// 005f70c0  gaia::AIStimulus::ctor_dtor

AIStimulus * __thiscall gaia::AIStimulus::ctor_dtor(AIStimulus *this,undefined4 param_2)

{
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 8) = param_2;
  *(undefined8 *)(this + 0x60) = 0xc024000000000000;
  vf01();
  return this;
}



// 005f7100  gaia::AIStimulus::vf00

AIStimulus * __thiscall gaia::AIStimulus::vf00(AIStimulus *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005f7130  Mem_CopyDwordsReturnEnd

/* AI name (med): copies dwords loop, returns end pointer */

undefined4 * Mem_CopyDwordsReturnEnd(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 005f7160  Vec4_InsertN

/* AI name (med): element size 4, grows storage and moves tail */

void Vec4_InsertN(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = Mem_CopyDwordsReturnEnd(uVar3,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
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
      Mem_CopyDwordsReturnEnd
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Array_FillDword_2(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Array_FillDword_2(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 005f7320  Vec_GetIteratorAt

/* AI guess (low): Vec_GetIteratorAt - Computes element index into vector buffer
   AI name (med): Computes element index into vector buffer */

void Vec_GetIteratorAt(int *param_1,int param_2,undefined4 param_3)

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
  Vec4_InsertN(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 005f73c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (float param_1,float *param_2,float param_3,float param_4,float *param_5)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  rsize_t _DstSize;
  int iVar5;
  float *pfVar6;
  int in_ECX;
  int *_Src;
  int *_Dst;
  undefined **local_c [3];
  
  _Dst = *(int **)(in_ECX + 0x50);
  if (_Dst != *(int **)(in_ECX + 0x54)) {
    _Src = _Dst + 1;
    do {
      iVar5 = *_Dst;
      if (((int)param_4 < *(int *)(iVar5 + 0x14)) ||
         (fVar2 = *param_2 - *(float *)(iVar5 + 4), fVar3 = param_2[1] - *(float *)(iVar5 + 8),
         fVar4 = param_2[2] - *(float *)(iVar5 + 0xc),
         param_3 * param_3 <= fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4)) {
        _Dst = _Dst + 1;
        _Src = _Src + 1;
      }
      else {
        Mem_FreeOrRelease(iVar5,DAT_011e86d8);
        iVar5 = *(int *)(in_ECX + 0x54) - (int)_Src >> 2;
        if (0 < iVar5) {
          _DstSize = iVar5 * 4;
          memmove_s(_Dst,_DstSize,_Src,_DstSize);
        }
        *(int *)(in_ECX + 0x54) = *(int *)(in_ECX + 0x54) + -4;
      }
    } while (_Dst != *(int **)(in_ECX + 0x54));
  }
  pfVar6 = (float *)Mem_AllocWithTlsHeap(0x1c,DAT_011e86d8);
  if (pfVar6 == (float *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f408c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *pfVar6 = (float)*(double *)(*(int *)(in_ECX + 8) + 0x30) + param_1;
  pfVar6[1] = *param_2;
  pfVar6[2] = param_2[1];
  pfVar6[3] = param_2[2];
  pfVar6[5] = param_4;
  pfVar6[4] = param_3;
  *(undefined1 *)(pfVar6 + 6) = param_5._0_1_;
  iVar5 = *(int *)(in_ECX + 0x50);
  if ((iVar5 == 0) ||
     ((uint)(*(int *)(in_ECX + 0x58) - iVar5 >> 2) <= (uint)(*(int *)(in_ECX + 0x54) - iVar5 >> 2)))
  {
    param_5 = pfVar6;
    Vec4_InsertN(*(undefined4 *)(in_ECX + 0x54),1,&param_5);
    return;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x54);
  *puVar1 = pfVar6;
  *(undefined4 **)(in_ECX + 0x54) = puVar1 + 1;
  return;
}



// 005f7620  gaia::AIEmotion::ctor_dtor

void __thiscall gaia::AIEmotion::ctor_dtor(AIEmotion *this)

{
  *(undefined ***)this = vftable;
  *(undefined2 *)(this + 0x1c) = 0;
  *(undefined2 *)(this + 0x14) = 0;
  return;
}



// 005f7640  gaia::AIEmotion::vf01

void __thiscall gaia::AIEmotion::vf01(AIEmotion *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined2 *)(this + 0x1c) = 0;
  *(undefined2 *)(this + 0x14) = 0;
  return;
}



// 005f7660  Obj_SetModeAndReset

/* AI name (med): resets state fields then sets mode one or two */

void Obj_SetModeAndReset(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 8) {
    *(undefined4 *)(in_ECX + 0x18) = 0;
    *(undefined2 *)(in_ECX + 0x1c) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
    *(undefined2 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x20) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 0;
    if (param_1 == 1) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
    else if ((param_1 == 2) && (*(int *)(in_ECX + 8) != 2)) {
      Threats_PruneInactive();
      *(undefined4 *)(in_ECX + 8) = 2;
      return;
    }
    *(int *)(in_ECX + 8) = param_1;
  }
  return;
}



// 005f76d0  gaia::AIEmotion::vf02

void __thiscall gaia::AIEmotion::vf02(AIEmotion *this)

{
  *(undefined2 *)(this + 0x1c) = 0;
  *(undefined2 *)(this + 0x14) = 0;
  return;
}



// 005f76e0  Flags_OrWithState

/* AI guess (low): Flags_OrWithState - ORs flag bits, copies field from parent
   AI name (med): ORs flag bits, copies field from parent */

void Flags_OrWithState(uint param_1,int param_2)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x10);
  if ((param_1 & uVar1) == 0) {
    if ((int)uVar1 < (int)param_1) {
      if (param_2 == 0) {
        *(undefined2 *)(in_ECX + 0x14) = 0;
        *(uint *)(in_ECX + 0x10) = uVar1 | param_1;
        return;
      }
      *(undefined2 *)(in_ECX + 0x14) = *(undefined2 *)(param_2 + 0x16c);
    }
    *(uint *)(in_ECX + 0x10) = uVar1 | param_1;
  }
  return;
}



// 005f7720  Mask_FindHighestCommonBit

/* AI name (high): Finds highest bit set in both masks */

int Mask_FindHighestCommonBit(uint param_1)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0x11;
  while( true ) {
    uVar1 = 1 << ((byte)iVar2 & 0x1f);
    if (((param_1 & uVar1) != 0) && ((*(uint *)(in_ECX + 0x10) & uVar1) != 0)) break;
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) {
      return 0;
    }
  }
  return 1 << ((byte)iVar2 & 0x1f);
}



// 005f7760  FUN_005f7760

/* AI guess (low): Unk_ClearFieldsB - Single-argument store, no callees
   AI guess (low): Unk_OrField0x20 - ORs argument into field at offset 0x20; structural only */

void FUN_005f7760(uint param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) | param_1;
  return;
}



// 005f77a0  Class_UpdateMaxAndTag

/* AI guess (low): Class_UpdateMaxAndTag - updates max value and tag field
   AI name (med): Updates max value and tag field */

void Class_UpdateMaxAndTag(int param_1,int param_2)

{
  uint uVar1;
  undefined2 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) < param_1) {
    *(int *)(in_ECX + 0x18) = param_1;
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined2 *)(param_2 + 0x16c);
    }
    *(undefined2 *)(in_ECX + 0x1c) = uVar2;
    uVar1 = *(uint *)(in_ECX + 0x10);
    if (-1 < (char)uVar1) {
      if ((int)uVar1 < 0x80) {
        if (param_2 == 0) {
          *(undefined2 *)(in_ECX + 0x14) = 0;
          *(uint *)(in_ECX + 0x10) = uVar1 | 0x80;
          return;
        }
        *(undefined2 *)(in_ECX + 0x14) = *(undefined2 *)(param_2 + 0x16c);
      }
      *(uint *)(in_ECX + 0x10) = uVar1 | 0x80;
    }
  }
  return;
}



// 005f7800  gaia::AIEmotion::vf03

void __thiscall gaia::AIEmotion::vf03(AIEmotion *this,int param_2)

{
  if (*(int *)(this + 0xc) != param_2) {
    *(int *)(this + 0xc) = param_2;
  }
  return;
}



// 005f7810  gaia::AIEmotion::vf05

void __thiscall gaia::AIEmotion::vf05(AIEmotion *this,int param_2)

{
  if (*(int *)(this + 0x24) != param_2) {
    *(int *)(this + 0x24) = param_2;
  }
  return;
}



// 005f7820  gaia::AIEmotion::ctor_dtor

void __thiscall gaia::AIEmotion::ctor_dtor(AIEmotion *this,undefined4 param_2)

{
  *(undefined4 *)(this + 4) = param_2;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined2 *)(this + 0x1c) = 0;
  *(undefined2 *)(this + 0x14) = 0;
  return;
}



// 005f7860  gaia::AIEmotion::vf00

AIEmotion * __thiscall gaia::AIEmotion::vf00(AIEmotion *this,byte param_2)

{
  *(undefined ***)this = vftable;
  *(undefined2 *)(this + 0x1c) = 0;
  *(undefined2 *)(this + 0x14) = 0;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005f7890  gaia::AIEmotion::vf04

void __thiscall gaia::AIEmotion::vf04(AIEmotion *this,undefined4 param_2,int param_3)

{
  uint uVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  float10 fVar9;
  float local_8;
  
  local_8 = 0.0;
  fVar2 = *(float *)(DAT_01279dc0 + 0xc) * *(float *)(DAT_01279dc0 + 0xc);
  if (param_3 != 0) {
    cVar3 = Getter_Flag0x442();
    if ((cVar3 != '\0') || (iVar6 = param_3 + 0x200, *(char *)(param_3 + 0x444) != '\0')) {
      iVar6 = param_3 + 0x170;
    }
    local_8 = *(float *)(iVar6 + 0xc);
  }
  switch(param_2) {
  case 0:
    if (*(int *)(this + 0xc) == 0) {
      Class_UpdateMaxAndTag(5,param_3);
    }
    iVar6 = *(int *)(this + 4);
    fVar9 = (float10)Lerp_ComputeFraction();
    if (fVar9 <= (float10)*(float *)(iVar6 + 0x1b8)) {
      Flags_OrWithState(1,param_3);
      return;
    }
    break;
  case 1:
    pcVar5 = *(code **)(**(int **)(this + 4) + 0x154);
    if (*(int *)(this + 0xc) == 0) {
      uVar4 = (*pcVar5)();
      cVar3 = Table_CheckEntryFlag(uVar4);
      if (cVar3 == '\0') {
LAB_005f7a04:
        if (*(int *)(this + 8) == 1) {
          Class_UpdateMaxAndTag(1,param_3);
          return;
        }
      }
      else {
        Class_UpdateMaxAndTag(1,param_3);
        if (local_8 < fVar2) {
          Flags_OrWithState(0x20000,param_3);
          return;
        }
      }
    }
    else {
LAB_005f7a21:
      uVar4 = (*pcVar5)();
      cVar3 = Table_CheckEntryFlag(uVar4);
      if (((cVar3 != '\0') && (*(char *)(param_3 + 0x492) == '\0')) && (local_8 < fVar2)) {
        Class_UpdateMaxAndTag(6,param_3);
        return;
      }
    }
    break;
  case 2:
  case 3:
  case 5:
    break;
  case 4:
    if (((param_3 != 0) && (*(char *)(param_3 + 0x4ce) == '\0')) &&
       ((*(int *)(this + 0xc) == 0 ||
        ((*(double *)(param_3 + 0x480) <= 0.30000001192092896 &&
          *(double *)(param_3 + 0x480) != 0.30000001192092896 &&
         (*(float *)(param_3 + 0x464) <= 0.7 && *(float *)(param_3 + 0x464) != 0.7)))))) {
      Class_UpdateMaxAndTag(3,param_3);
      Flags_OrWithState(0x10000,param_3);
      *(undefined1 *)(param_3 + 0x4ce) = 1;
      return;
    }
    break;
  case 6:
    Flags_OrWithState(2,param_3);
    return;
  case 7:
    iVar6 = Lookup_GetHandleValue();
    if (iVar6 == 0) {
      Flags_OrWithState(4,param_3);
      return;
    }
    (**(code **)(**(int **)(this + 4) + 0x198))();
    piVar7 = (int *)Handle_ResolveC();
    piVar8 = (int *)Lookup_GetHandleValue();
    (**(code **)(*piVar8 + 0x198))();
    piVar8 = (int *)Handle_ResolveC();
    if (piVar8 != piVar7) {
      Flags_OrWithState(4,param_3);
      return;
    }
    Flags_OrWithState(8,param_3);
    if ((*(int *)(this + 8) == 2) &&
       (fVar9 = (float10)(**(code **)(*piVar7 + 0x164))(5,0), fVar9 == (float10)2.0)) {
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 8;
      return;
    }
    break;
  case 8:
    Flags_OrWithState(0x40,param_3);
    return;
  case 9:
    Flags_OrWithState(0x100,param_3);
    return;
  case 10:
    Flags_OrWithState(0x200,param_3);
    return;
  case 0xb:
    Flags_OrWithState(0x1000,param_3);
    return;
  case 0xc:
    Flags_OrWithState(0x10,param_3);
    break;
  case 0xd:
    uVar1 = *(uint *)(this + 0x10);
    if ((uVar1 & 1) == 0) {
      if ((int)uVar1 < 1) {
        *(undefined2 *)(this + 0x14) = 0;
      }
      *(uint *)(this + 0x10) = uVar1 | 1;
      return;
    }
    break;
  case 0xe:
    if (param_3 != 0) {
      pcVar5 = *(code **)(**(int **)(this + 4) + 0x154);
      if (*(int *)(this + 0xc) == 0) {
        uVar4 = (*pcVar5)();
        cVar3 = Table_CheckEntryFlag(uVar4);
        if (cVar3 != '\0') {
          Class_UpdateMaxAndTag(1,param_3);
          return;
        }
        goto LAB_005f7a04;
      }
      goto LAB_005f7a21;
    }
    break;
  default:
    goto LAB_005f7c0a;
  }
LAB_005f7c0a:
  return;
}



// 005f7ef0  gaia::AIBlackboard::vf04

void __thiscall
gaia::AIBlackboard::vf04
          (AIBlackboard *this,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
          undefined4 *param_6,undefined4 param_7)

{
  int iVar1;
  undefined2 uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  double dVar5;
  
  puVar3 = (undefined8 *)(**(code **)(*(int *)this + 8))(param_2,param_5,param_6,param_7);
  if (puVar3 != (undefined8 *)0x0) {
    *puVar3 = *(undefined8 *)(*(int *)(this + 4) + 0x30);
    return;
  }
  iVar4 = (*(code *)**(undefined4 **)this)(param_2);
  if (param_5 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined2 *)(param_5 + 0x16c);
  }
  dVar5 = 0.0;
  *(undefined2 *)(iVar4 + 0x18) = uVar2;
  *(int *)(iVar4 + 0x28) = param_2;
  *(undefined4 *)(iVar4 + 0x1c) = *param_6;
  *(undefined4 *)(iVar4 + 0x20) = param_6[1];
  *(undefined4 *)(iVar4 + 0x24) = param_6[2];
  if ((double)CONCAT44(unaff_EBP,unaff_ESI) != 0.0) {
    dVar5 = *(double *)(*(int *)(this + 4) + 0x30) + (double)CONCAT44(unaff_EBP,unaff_ESI);
  }
  *(double *)(iVar4 + 8) = dVar5;
  iVar1 = *(int *)(this + 0xc);
  if (*(int *)(iVar1 + param_2 * 4) == 0) {
    *(int *)(iVar1 + param_2 * 4) = iVar4;
    return;
  }
  *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar1 + param_2 * 4);
  *(int *)(*(int *)(this + 0xc) + param_2 * 4) = iVar4;
  return;
}



// 005f7fb0  gaia::AIBlackboard::vf05

void __thiscall gaia::AIBlackboard::vf05(AIBlackboard *this,int param_2)

{
  (**(code **)(*(int *)this + 0x18))
            (*(undefined4 *)(param_2 + 0x14),*(undefined2 *)(param_2 + 0x18),param_2 + 0x1c,
             *(undefined4 *)(param_2 + 0x28));
  return;
}



// 005f7fe0  gaia::AIBlackboard::vf09

void __thiscall gaia::AIBlackboard::vf09(AIBlackboard *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(this + 0xc) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(this + 0x10) - *(int *)(this + 0xc) >> 2;
  }
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = *(int *)(*(int *)(this + 0xc) + iVar4 * 4);
      if (iVar3 != 0) {
        do {
          iVar1 = *(int *)(iVar3 + 0x10);
          if (((iVar1 != 0) && (*(double *)(iVar1 + 8) != 0.0)) &&
             (*(double *)(iVar1 + 8) < *(double *)(*(int *)(this + 4) + 0x30))) {
            *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
            Mem_FreeOrRelease(iVar1,DAT_011e86d8);
          }
          iVar3 = *(int *)(iVar3 + 0x10);
        } while (iVar3 != 0);
        iVar3 = *(int *)(*(int *)(this + 0xc) + iVar4 * 4);
        if ((*(double *)(iVar3 + 8) != 0.0) &&
           (*(double *)(iVar3 + 8) < *(double *)(*(int *)(this + 4) + 0x30))) {
          *(undefined4 *)(*(int *)(this + 0xc) + iVar4 * 4) = *(undefined4 *)(iVar3 + 0x10);
          Mem_FreeOrRelease(iVar3,DAT_011e86d8);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return;
}



// 005f80a0  Bounds_InitFltMax

/* AI name (med): initializes fields and FLT_MAX defaults */

void Bounds_InitFltMax(undefined4 param_1,undefined8 param_2)

{
  undefined8 *in_ECX;
  
  *(undefined4 *)(in_ECX + 2) = 0;
  *(undefined4 *)(in_ECX + 5) = 0;
  *(undefined2 *)(in_ECX + 3) = 0;
  *(undefined4 *)((int)in_ECX + 0x14) = param_1;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  *(undefined4 *)((int)in_ECX + 0x1c) = DAT_01279cdc;
  *(undefined4 *)(in_ECX + 4) = DAT_01279ce0;
  *(undefined4 *)((int)in_ECX + 0x24) = DAT_01279ce4;
  *in_ECX = param_2;
  return;
}



// 005f81b0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f949;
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



// 005f82d0  Fill_DwordRange2

/* AI name (med): fills memory range with one dword value */

void Fill_DwordRange2(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 005f8390  gaia::AIBlackboard::vf00

void __thiscall gaia::AIBlackboard::vf00(AIBlackboard *this,undefined4 param_2)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0x30,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f40d4,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  Bounds_InitFltMax(param_2,*(undefined8 *)(*(int *)(this + 4) + 0x30));
  return;
}



// 005f8440  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f40d4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005f8490  w_memmove_s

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



// 005f8520  Vec_EraseRangeMove

/* AI name (med): Moves tail elements down with memmove and updates end */

void Vec_EraseRangeMove(undefined4 *param_1,void *param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    iVar1 = *(int *)(in_ECX + 8) - (int)param_3 >> 2;
    _DstSize = iVar1 * 4;
    if (0 < iVar1) {
      memmove_s(param_2,_DstSize,param_3,_DstSize);
    }
    *(void **)(in_ECX + 8) = (void *)(_DstSize + (int)param_2);
  }
  *param_1 = param_2;
  return;
}



// 005f85c0  Vec_FreeAndResetD

/* AI name (med): frees buffer, zeroes fields */

void Vec_FreeAndResetD(void)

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



// 005f8660  Buffer_ResetAndFree

/* AI name (med): Frees buffer pointer, zeroes three fields */

void Buffer_ResetAndFree(void)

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



// 005f8690  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x005f86b4) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 005f86d0  w_memmove_s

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



// 005f8740  gaia::AIBlackboard::ctor_dtor

void __thiscall gaia::AIBlackboard::ctor_dtor(AIBlackboard *this,undefined4 param_2)

{
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 4) = param_2;
  return;
}



// 005f8760  gaia::AIBlackboard::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x005f87bd) */

void __thiscall gaia::AIBlackboard::ctor_dtor(AIBlackboard *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(this + 0xc);
  *(undefined ***)this = vftable;
  if (piVar3 != *(int **)(this + 0x10)) {
    do {
      if (*piVar3 != 0) {
        iVar2 = *piVar3;
        do {
          iVar1 = *(int *)(iVar2 + 0x10);
          Mem_FreeOrRelease(iVar2,DAT_011e86d8);
          iVar2 = iVar1;
        } while (iVar1 != 0);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(this + 0x10));
  }
  if (*(int *)(this + 0xc) != *(int *)(this + 0x10)) {
    *(int *)(this + 0x10) = *(int *)(this + 0xc);
  }
  if (*(int *)(this + 0xc) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xc),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}



// 005f8800  Fill_DwordRepeat

/* AI name (med): writes repeated dword values to buffer */

undefined4 * Fill_DwordRepeat(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 005f8830  gaia::AIBlackboard::vf03

AIBlackboard * __thiscall gaia::AIBlackboard::vf03(AIBlackboard *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 005f8860  Vec_InsertElementsAt

/* AI name (med): Length check, memmove insert of elements */

void Vec_InsertElementsAt(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = Fill_DwordRepeat(uVar3,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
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
      Fill_DwordRepeat(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3
                      );
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Fill_DwordRange2(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Fill_DwordRange2(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 005f8a20  Vec_ResizeAndFill

/* AI name (med): Resizes dword vector and fills new entries */

void Vec_ResizeAndFill(uint param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    Vec_InsertElementsAt(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    Vec_EraseRangeMove(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// 005f8ab0  gaia::AIBlackboard::vf01

void __thiscall gaia::AIBlackboard::vf01(AIBlackboard *this,int param_2,int param_3)

{
  int iVar1;
  
  Vec_ResizeAndFill(param_2 + 1,0);
  for (iVar1 = *(int *)(*(int *)(this + 0xc) + param_2 * 4); (param_3 != 0 && (iVar1 != 0));
      iVar1 = *(int *)(iVar1 + 0x10)) {
    param_3 = param_3 + -1;
  }
  return;
}



// 005f8af0  gaia::AIBlackboard::vf07

int __thiscall gaia::AIBlackboard::vf07(AIBlackboard *this,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  Vec_ResizeAndFill(param_2 + 1,0);
  for (iVar1 = *(int *)(*(int *)(this + 0xc) + param_2 * 4); iVar1 != 0;
      iVar1 = *(int *)(iVar1 + 0x10)) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}



// 005f8b30  gaia::AIBlackboard::vf08

/* WARNING: Removing unreachable block (ram,0x005f8b5d) */

void __thiscall gaia::AIBlackboard::vf08(AIBlackboard *this,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == -1) {
    if (*(int *)(this + 0xc) != *(int *)(this + 0x10)) {
      *(int *)(this + 0x10) = *(int *)(this + 0xc);
      return;
    }
  }
  else {
    Vec_ResizeAndFill(param_2 + 1,0);
    iVar2 = *(int *)(*(int *)(this + 0xc) + param_2 * 4);
    while (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x10);
      Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      iVar2 = iVar1;
    }
    *(undefined4 *)(*(int *)(this + 0xc) + param_2 * 4) = 0;
  }
  return;
}



// 005f8bc0  gaia::AIBlackboard::vf02

int __thiscall
gaia::AIBlackboard::vf02(AIBlackboard *this,int param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  short sVar2;
  
  Vec_ResizeAndFill(param_2 + 1,0);
  iVar1 = *(int *)(*(int *)(this + 0xc) + param_2 * 4);
  if (param_3 == 0) {
    sVar2 = 0;
  }
  else {
    sVar2 = *(short *)(param_3 + 0x16c);
  }
  for (; (iVar1 != 0 &&
         ((((*(short *)(iVar1 + 0x18) != sVar2 || (*(float *)(iVar1 + 0x1c) != *param_4)) ||
           (*(float *)(iVar1 + 0x20) != param_4[1])) ||
          ((*(float *)(iVar1 + 0x24) != param_4[2] || (*(int *)(iVar1 + 0x28) != param_5))))));
      iVar1 = *(int *)(iVar1 + 0x10)) {
  }
  return iVar1;
}



// 005f8c70  gaia::AIBlackboard::vf06

void __thiscall
gaia::AIBlackboard::vf06(AIBlackboard *this,int param_2,short param_3,float *param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  Vec_ResizeAndFill(param_2 + 1,0);
  iVar3 = *(int *)(*(int *)(this + 0xc) + param_2 * 4);
  if (iVar3 != 0) {
    do {
      iVar2 = *(int *)(iVar3 + 0x10);
      if (((((iVar2 != 0) && (*(short *)(iVar2 + 0x18) == param_3)) &&
           (*(float *)(iVar2 + 0x1c) == *param_4)) &&
          ((*(float *)(iVar2 + 0x20) == param_4[1] && (*(float *)(iVar2 + 0x24) == param_4[2])))) &&
         (*(int *)(iVar2 + 0x28) == param_5)) {
        *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      iVar3 = *(int *)(iVar3 + 0x10);
    } while (iVar3 != 0);
    iVar3 = *(int *)(*(int *)(this + 0xc) + param_2 * 4);
    if (((*(short *)(iVar3 + 0x18) == param_3) && (*(float *)(iVar3 + 0x1c) == *param_4)) &&
       ((*(float *)(iVar3 + 0x20) == param_4[1] &&
        ((*(float *)(iVar3 + 0x24) == param_4[2] && (*(int *)(iVar3 + 0x28) == param_5)))))) {
      piVar1 = (int *)(*(int *)(this + 0xc) + param_2 * 4);
      iVar3 = *piVar1;
      *piVar1 = *(int *)(iVar3 + 0x10);
      Mem_FreeOrRelease(iVar3,DAT_011e86d8);
    }
  }
  return;
}



// 005f8db0  Transform_InitIdentity

/* AI name (med): Sets identity values and global default vector */

void Transform_InitIdentity(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1e) = 0;
  *(undefined1 *)(in_ECX + 0x1d) = 0;
  *(undefined1 *)(in_ECX + 0x1c) = 0;
  *(undefined1 *)(in_ECX + 0x20) = 0;
  *(undefined1 *)(in_ECX + 0x21) = 0;
  *(undefined1 *)(in_ECX + 0x1f) = 0;
  *(undefined1 *)(in_ECX + 0x84) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(in_ECX + 0x60) = DAT_01279040;
  *(undefined4 *)(in_ECX + 100) = DAT_01279044;
  *(undefined4 *)(in_ECX + 0x68) = DAT_01279048;
  return;
}



// 005f8eb0  Physics_CheckSlopeLimit

/* AI guess (low): Physics_CheckSlopeLimit - Checks slope ratio and cached length against limits
   AI name (med): Checks slope ratio and cached length against limits */

undefined4 Physics_CheckSlopeLimit(int param_1,int param_2)

{
  int in_ECX;
  float fVar1;
  
  if ((param_1 != 0) &&
     ((*(float *)(in_ECX + 0x80) <= 0.0001 ||
      ((param_1 == 3 && (0.41421 < ABS(*(float *)(in_ECX + 0x78) / *(float *)(in_ECX + 0x80))))))))
  {
    return 0;
  }
  if (param_2 != 0) {
    fVar1 = 0.0;
    if (*(float *)(in_ECX + 0x80) <= 0.0) {
      return 0;
    }
    if (*(char *)(in_ECX + 0x1f) == '\0') {
      *(float *)(in_ECX + 0x10) =
           SQRT(*(float *)(in_ECX + 0x6c) * *(float *)(in_ECX + 0x6c) +
                *(float *)(in_ECX + 0x74) * *(float *)(in_ECX + 0x74));
      *(undefined1 *)(in_ECX + 0x1f) = 1;
    }
    if (param_2 == 3) {
      if (0.001 < *(float *)(in_ECX + 0x10)) {
        fVar1 = *(float *)(in_ECX + 0x7c) / *(float *)(in_ECX + 0x10);
      }
      if (0.41421 < ABS(fVar1)) {
        return 0;
      }
    }
  }
  return 1;
}



// 005f8fc0  Angle_GetAtan2Cached

/* AI name (high): computes atan2 angle once, caches result */

float10 Angle_GetAtan2Cached(void)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(char *)(in_ECX + 0x1d) != '\0') goto LAB_005f907f;
  *(undefined4 *)(in_ECX + 4) = 0;
  if (0.0001 < ABS(*(float *)(in_ECX + 0x6c) - 0.0)) {
LAB_005f9064:
    fVar1 = (float10)_CIatan2();
    *(float *)(in_ECX + 4) = (float)fVar1;
  }
  else if (0.0001 < ABS(*(float *)(in_ECX + 0x74) - 0.0)) goto LAB_005f9064;
  *(undefined1 *)(in_ECX + 0x1d) = 1;
LAB_005f907f:
  return (float10)*(float *)(in_ECX + 4);
}



// 005f9090  Angle_GetCachedAtan2

/* AI name (med): cached atan2 angle with validity flag */

float10 Angle_GetCachedAtan2(void)

{
  float *in_ECX;
  float10 fVar1;
  
  if (*(char *)(in_ECX + 7) != '\0') goto LAB_005f9192;
  *in_ECX = 0.0;
  if (*(char *)((int)in_ECX + 0x1f) == '\0') {
    in_ECX[4] = SQRT(in_ECX[0x1b] * in_ECX[0x1b] + in_ECX[0x1d] * in_ECX[0x1d]);
    *(undefined1 *)((int)in_ECX + 0x1f) = 1;
  }
  if (0.0001 < ABS(in_ECX[0x1c] - 0.0)) {
LAB_005f9176:
    fVar1 = (float10)_CIatan2();
    *in_ECX = -(float)fVar1;
  }
  else if (0.0001 < ABS(in_ECX[4] - 0.0)) goto LAB_005f9176;
  *(undefined1 *)(in_ECX + 7) = 1;
LAB_005f9192:
  return (float10)*in_ECX;
}



// 005f91a0  Obj_GetCachedAngleAtan2

/* AI name (med): Computes and caches atan2 angle from two fields */

float10 Obj_GetCachedAngleAtan2(void)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(char *)(in_ECX + 0x21) != '\0') goto LAB_005f9265;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  if (0.0001 < ABS(*(float *)(in_ECX + 0x78) - 0.0)) {
LAB_005f9247:
    fVar1 = (float10)_CIatan2();
    *(float *)(in_ECX + 0x18) = (float)fVar1;
  }
  else if (0.0001 < ABS(*(float *)(in_ECX + 0x80) - 0.0)) goto LAB_005f9247;
  *(undefined1 *)(in_ECX + 0x21) = 1;
LAB_005f9265:
  return (float10)*(float *)(in_ECX + 0x18);
}



// 005f9270  Angle_ComputeCachedAtan2

/* AI name (med): atan2 of two fields, cached with valid flag */

float10 Angle_ComputeCachedAtan2(void)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(char *)(in_ECX + 0x20) != '\0') goto LAB_005f936b;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  if (0.0001 < ABS(*(float *)(in_ECX + 0x7c) - 0.0)) {
LAB_005f934d:
    fVar1 = (float10)_CIatan2();
    *(float *)(in_ECX + 0x14) = -(float)fVar1;
  }
  else if (0.0001 < ABS(SQRT(*(float *)(in_ECX + 0x78) * *(float *)(in_ECX + 0x78) +
                             *(float *)(in_ECX + 0x80) * *(float *)(in_ECX + 0x80)) - 0.0))
  goto LAB_005f934d;
  *(undefined1 *)(in_ECX + 0x20) = 1;
LAB_005f936b:
  return (float10)*(float *)(in_ECX + 0x14);
}



// 005f9470  Geom_BuildBasisFromPoints

/* AI guess (low): Unk_AbsComputation - Abs-based math, no clear purpose
   AI name (med): Builds basis vectors and angle fields from three points */

void Geom_BuildBasisFromPoints(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 *in_ECX;
  undefined4 uVar7;
  
  fVar1 = (float)in_ECX[0x18] - (float)in_ECX[0x15];
  fVar2 = (float)in_ECX[0x19] - (float)in_ECX[0x16];
  fVar4 = (float)in_ECX[0x1a] - (float)in_ECX[0x17];
  fVar3 = (float)in_ECX[0xd] * fVar2 + (float)in_ECX[0xc] * fVar1 + (float)in_ECX[0xe] * fVar4;
  fVar5 = (float)in_ECX[0x10] * fVar2 + (float)in_ECX[0xf] * fVar1 + (float)in_ECX[0x11] * fVar4;
  in_ECX[0x1b] = fVar1;
  in_ECX[0x1d] = fVar4;
  in_ECX[0x1c] = fVar2;
  fVar6 = (float)in_ECX[0x13] * fVar2 + (float)in_ECX[0x12] * fVar1 + (float)in_ECX[0x14] * fVar4;
  in_ECX[0x1e] = fVar3;
  in_ECX[0x1f] = fVar5;
  in_ECX[0x20] = fVar6;
  *(undefined1 *)(in_ECX + 0x21) = 1;
  fVar1 = fVar4 * fVar4 + fVar1 * fVar1;
  fVar4 = fVar2 * fVar2 + fVar1;
  in_ECX[3] = fVar4;
  if (0.0001 < ABS(fVar4 - 0.0)) {
    if (0.0001 < ABS(fVar1 - 0.0)) goto LAB_005f971b;
    in_ECX[1] = 0;
    if (fVar2 <= 0.0) {
      uVar7 = 0x3fc90fdb;
    }
    else {
      uVar7 = 0xbfc90fdb;
    }
    *in_ECX = uVar7;
  }
  else {
    in_ECX[2] = 0;
    in_ECX[1] = 0;
    *in_ECX = 0;
    in_ECX[6] = 0;
    in_ECX[5] = 0;
    in_ECX[0x20] = 0;
    in_ECX[0x1f] = 0;
    in_ECX[0x1e] = 0;
    *(undefined1 *)((int)in_ECX + 0x1e) = 1;
    *(undefined1 *)(in_ECX + 8) = 1;
    *(undefined1 *)((int)in_ECX + 0x21) = 1;
  }
  *(undefined1 *)((int)in_ECX + 0x1f) = 1;
  in_ECX[4] = 0;
  *(undefined1 *)((int)in_ECX + 0x1d) = 1;
  *(undefined1 *)(in_ECX + 7) = 1;
LAB_005f971b:
  if ((ABS((fVar3 * fVar3 + fVar6 * fVar6) - 0.0) <= 0.0001) && (*(char *)(in_ECX + 8) == '\0')) {
    in_ECX[6] = 0;
    if (0.0 < fVar5) {
      in_ECX[5] = 0xbfc90fdb;
      *(undefined1 *)(in_ECX + 8) = 1;
      *(undefined1 *)((int)in_ECX + 0x21) = 1;
      return;
    }
    in_ECX[5] = 0x3fc90fdb;
    *(undefined1 *)(in_ECX + 8) = 1;
    *(undefined1 *)((int)in_ECX + 0x21) = 1;
  }
  return;
}



// 005f97a0  Physics_CheckClearance

/* AI guess (low): Physics_CheckClearance - Two distance checks combined into boolean result
   AI name (med): Two distance checks combined into boolean result */

undefined1 Physics_CheckClearance(float param_1,float param_2)

{
  int in_ECX;
  undefined1 uVar1;
  float10 fVar2;
  
  uVar1 = 1;
  if ((0.0 <= param_1) &&
     ((*(float *)(in_ECX + 0x80) <= 0.0 ||
      (fVar2 = (float10)Obj_GetCachedAngleAtan2(), param_1 < (float)ABS(fVar2))))) {
    uVar1 = 0;
  }
  if (param_2 < 0.0) {
    return uVar1;
  }
  if ((0.0 < *(float *)(in_ECX + 0x80)) &&
     (fVar2 = (float10)Angle_ComputeCachedAtan2(), (float)ABS(fVar2) <= param_2)) {
    return uVar1;
  }
  return 0;
}



// 005f9820  Obj_InitFromVector3

/* AI name (med): Initialises base then copies three float fields */

void Obj_InitFromVector3(undefined4 param_1,undefined4 *param_2)

{
  int in_ECX;
  
  Mat3x4_CopyFromBlock(param_1);
  *(undefined4 *)(in_ECX + 0x60) = *param_2;
  *(undefined4 *)(in_ECX + 100) = param_2[1];
  *(undefined4 *)(in_ECX + 0x68) = param_2[2];
  *(undefined1 *)(in_ECX + 0x1e) = 0;
  *(undefined1 *)(in_ECX + 0x1d) = 0;
  *(undefined1 *)(in_ECX + 0x1c) = 0;
  *(undefined1 *)(in_ECX + 0x20) = 0;
  *(undefined1 *)(in_ECX + 0x21) = 0;
  *(undefined1 *)(in_ECX + 0x84) = 0;
  Geom_BuildBasisFromPoints();
  return;
}



// 005f9870  Class_InitFromParams

/* AI name (med): copies two param blocks into object, clears flags */

void Class_InitFromParams(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x30) = *param_1;
  *(undefined4 *)(in_ECX + 0x34) = param_1[1];
  *(undefined4 *)(in_ECX + 0x38) = param_1[2];
  *(undefined4 *)(in_ECX + 0x3c) = param_1[3];
  *(undefined4 *)(in_ECX + 0x40) = param_1[4];
  *(undefined4 *)(in_ECX + 0x44) = param_1[5];
  *(undefined4 *)(in_ECX + 0x48) = param_1[6];
  *(undefined4 *)(in_ECX + 0x4c) = param_1[7];
  *(undefined4 *)(in_ECX + 0x50) = param_1[8];
  *(undefined4 *)(in_ECX + 0x54) = param_1[9];
  *(undefined4 *)(in_ECX + 0x58) = param_1[10];
  *(undefined4 *)(in_ECX + 0x5c) = param_1[0xb];
  *(undefined4 *)(in_ECX + 0x60) = *param_2;
  *(undefined4 *)(in_ECX + 100) = param_2[1];
  *(undefined4 *)(in_ECX + 0x68) = param_2[2];
  *(undefined1 *)(in_ECX + 0x1e) = 0;
  *(undefined1 *)(in_ECX + 0x1d) = 0;
  *(undefined1 *)(in_ECX + 0x1c) = 0;
  *(undefined1 *)(in_ECX + 0x20) = 0;
  *(undefined1 *)(in_ECX + 0x21) = 0;
  *(undefined1 *)(in_ECX + 0x84) = 0;
  Geom_BuildBasisFromPoints();
  return;
}



// 005f9970  Score_ComputeWeighted

/* AI guess (low): Score_ComputeWeighted - weighted sum of two ints and float
   AI guess (low): Score_ComputeWeighted - Weighted sum of two ints and float
   AI name (med): Weighted sum of two indices and float terms */

float10 Score_ComputeWeighted(int param_1,int param_2,float param_3,float param_4,float param_5)

{
  if (((param_1 != 3) && (param_2 != 3)) && ((param_3 <= param_4 || (param_4 <= param_5)))) {
    return (float10)(((float)param_2 * 50.0 + (float)param_1 * 20.0 + 1000.0) - param_3);
  }
  return (float10)0;
}



// 005f99e0  Score_ComputeTileCost

/* AI guess (low): Score_ComputeTileCost - Linear cost formula with special-case return
   AI name (med): Linear tile cost formula with special-case return */

float10 Score_ComputeTileCost(int param_1,int param_2,float param_3,float param_4,int param_5)

{
  if (param_5 == 1) {
    return (float10)1000.0;
  }
  return (float10)((((float)(3 - param_1) * 50.0 + 500.0 + (float)(3 - param_2) * 20.0) - param_4) -
                  param_3 * 0.5);
}



// 005f9ae0  Score_ComputeSlotRank

/* AI guess (low): Score_ComputeSlotRank - Linear score from two indices and float terms
   AI name (med): Same formula as Score_ComputeTileCost; duplicate */

float10 Score_ComputeSlotRank(int param_1,int param_2,float param_3,float param_4,int param_5)

{
  if (param_5 == 1) {
    return (float10)1000.0;
  }
  return (float10)((((float)(3 - param_1) * 50.0 + 500.0 + (float)(3 - param_2) * 20.0) - param_4) -
                  param_3 * 0.5);
}



// 005f9bf0  Vec_ConstructElements

/* AI guess (low): Vec_ConstructElements - Iterator constructs elements via FUN_005e86f0
   AI name (high): Vector constructor iterator builds elements via 005e86f0 */

void Vec_ConstructElements(undefined4 param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  iVar1 = 0xf;
  do {
    in_ECX = in_ECX + 3;
    _vector_constructor_iterator_(in_ECX,4,3,(_func_void_ptr_void_ptr *)&LAB_005943b0);
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  Obj_CopyAndUpdate16(param_1);
  return;
}



// 005f9cb0  Array_CopyDwords

/* AI name (med): Copies dword range skipping null destination */

void Array_CopyDwords(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 005f9ce0  gaia::AIMap_PositionInfo::ctor_dtor

AIMap_PositionInfo * __thiscall gaia::AIMap_PositionInfo::ctor_dtor(AIMap_PositionInfo *this)

{
  *(undefined ***)this = vftable;
  Class_SetHandle(0xff);
  *(undefined4 *)(this + 4) = 0;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  *(undefined4 *)(this + 8) = DAT_01279040;
  *(undefined4 *)(this + 0xc) = DAT_01279044;
  *(undefined4 *)(this + 0x10) = DAT_01279048;
  return this;
}



// 005f9d60  Class_CompareStateFields

/* AI name (med): compares float and int state fields of two objects */

undefined4 Class_CompareStateFields(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  cVar1 = Key4_Equals(param_1);
  if (cVar1 != '\0') {
    cVar1 = Key4_Equals(param_1 + 0x20);
    if (cVar1 != '\0') {
      if (((*(float *)(in_ECX + 0x88) == *(float *)(param_1 + 0x88)) &&
          (*(int *)(in_ECX + 0x6c) == *(int *)(param_1 + 0x6c))) &&
         (*(int *)(in_ECX + 0x68) == *(int *)(param_1 + 0x68))) {
        cVar1 = Flags_Match4Bits(param_1 + 100);
        if ((cVar1 != '\0') && (*(char *)(in_ECX + 0x62) == *(char *)(param_1 + 0x62))) {
          iVar2 = Vector_CountElements36();
          iVar3 = Vector_CountElements36();
          if (iVar3 == iVar2) {
            iVar2 = Vec_GetCount();
            iVar3 = Vec_GetCount();
            if (iVar3 == iVar2) {
              iVar2 = Vec_GetCount();
              iVar3 = Vec_GetCount();
              if (iVar3 == iVar2) {
                return 1;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}



// 005fa120  Nav_ComputeTileCost

/* AI guess (low): Nav_ComputeTileCost - tile-based path cost from grid positions
   AI name (med): Tile-based path cost from grid positions */

void Nav_ComputeTileCost(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                        undefined4 param_6)

{
  short sVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  undefined1 auStack_4bc [4];
  float local_4b8;
  undefined4 uStack_4b4;
  int local_4ac;
  double local_4a8;
  double local_4a0;
  undefined8 local_498;
  undefined8 local_490;
  float local_488;
  double local_480 [2];
  double local_470;
  uint local_c;
  
  local_c = DAT_01106d90 ^ (uint)auStack_4bc;
  _local_4b8 = CONCAT44(uStack_4b4,param_3);
  sVar1 = *(short *)(*(int *)(param_1 + 0x20) + param_2 * 2);
  local_4a8._0_4_ = param_4;
  if ((sVar1 != -1) && (*(short *)(*(int *)(param_1 + 0x28) + param_2 * 2) != -1)) {
    Obj_ResetSlotsAndCopy(sVar1 * 900 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18));
    Vec_ConstructElements
              (*(short *)(*(int *)(param_1 + 0x28) + param_2 * 2) * 0xd0 +
               *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x24));
    iVar5 = Rule_ResolveDamageCode(param_6,param_5);
    if (iVar5 != -1) {
      iVar5 = *(int *)(param_1 + 0x14);
      iVar8 = *(int *)(param_1 + 0x1c) * iVar5;
      Grid_ComputeCellBounds(param_2 % iVar5,param_2 / iVar8,(param_2 % iVar8) / iVar5,&local_490);
      iVar5 = local_4a8._0_4_;
      pfVar7 = (float *)(local_4a8._0_4_ + 0x14);
      Vec3_ComputeDistance(&local_490,pfVar7);
      local_498 = (double)((ulonglong)local_498._4_4_ << 0x20);
      local_4ac = 0;
      Angle_ToOctant(local_480,&local_4ac);
      local_4a0 = (double)CONCAT44(local_4a0._4_4_,1);
      Wrap_AngleQuantizeDirection(local_480);
      uVar6 = Wrap_Forward00608d60((undefined4)local_498,local_4a0._0_4_,0,0);
      local_4a8 = (double)CONCAT44(local_4a8._4_4_,uVar6);
      local_4ac = Wrap_Forward00608d60(local_4ac,local_4a0._0_4_,0,0);
      fVar2 = (float)local_490 - *pfVar7;
      fVar3 = local_490._4_4_ - *(float *)(iVar5 + 0x18);
      fVar4 = local_488 - *(float *)(iVar5 + 0x1c);
      local_498 = (double)fVar3;
      local_4a0 = (double)fVar4;
      local_4a8 = (double)local_4ac * 20.0 + (double)local_4a8._0_4_ * 50.0 + 1000.0;
      local_470 = (double)(*(float *)((int)local_4b8 + 0x14) - (float)local_490);
      local_480[0] = (double)(*(float *)((int)local_4b8 + 0x18) - local_490._4_4_);
      local_490 = (double)(*(float *)((int)local_4b8 + 0x1c) - local_488);
      local_4b8 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
      uStack_4b4 = (undefined4)((ulonglong)(double)fVar2 >> 0x20);
      fVar9 = (float10)_CIsqrt();
      local_4a8 = (double)((float)local_4a8 - ((float)fVar9 + (float)fVar9));
      local_4b8 = (float)((float10)local_490 * (float10)local_490 +
                         (float10)local_480[0] * (float10)local_480[0] +
                         (float10)local_470 * (float10)local_470);
      fVar9 = (float10)_CIsqrt();
      _local_4b8 = CONCAT44(uStack_4b4,(float)fVar9 + (float)local_4a8);
      __security_check_cookie(local_c ^ (uint)auStack_4bc);
      return;
    }
  }
  __security_check_cookie(local_c ^ (uint)auStack_4bc);
  return;
}



// 005fab50  Ai_ScoreTargetDistance_005fab50

/* AI name (med): distance-based score with constant weights */

float10 Ai_ScoreTargetDistance_005fab50(int param_1,int param_2,int param_3,float param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [8];
  float local_4;
  
  local_18 = *(float *)((int)param_4 + 0x14) - *(float *)(param_2 + 0x14);
  local_14 = *(float *)((int)param_4 + 0x18) - *(float *)(param_2 + 0x18);
  local_10 = *(float *)((int)param_4 + 0x1c) - *(float *)(param_2 + 0x1c);
  Vec3_ToYawPitch(&local_18);
  local_4 = SQRT(local_14 * local_14 + local_18 * local_18 + local_10 * local_10);
  fVar4 = (float10)Vec3_DistanceAbsY(param_2 + 0x14,param_3 + 0x14);
  fVar1 = (float)fVar4;
  if (local_4 < 8.0) {
    return (float10)-1.0;
  }
  if (*(short *)(*(int *)(param_1 + 0x28) + *(int *)(param_2 + 8) * 2) == -1) {
    return (float10)((5000.0 - (fVar1 + fVar1)) - local_4);
  }
  param_3 = 0;
  Angle_ToOctant(local_c,&param_3);
  param_4 = 1.4013e-45;
  Wrap_AngleQuantizeDirection(local_c);
  iVar2 = Wrap_Forward_006083a0(0,param_4,0,0);
  iVar3 = Wrap_Forward_006083a0(param_3,param_4,0,0);
  param_4 = ((float)iVar2 * 50.0 + 1000.0 + (float)iVar3 * 20.0 + local_4 * 2.0) - fVar1;
  if (0.0 < param_4) {
    param_4 = (*(float *)(param_2 + 0x18) + 100.0) * 2.0 + param_4;
  }
  return (float10)param_4;
}



// 005fada0  Score_ComputeNodeWeight

/* AI guess (low): Score_ComputeNodeWeight - Distance and table weighted score with threshold
   AI name (med): Distance and table weighted score with threshold */

float10 Score_ComputeNodeWeight(int param_1,int param_2,int param_3,float param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [8];
  float local_4;
  
  local_18 = *(float *)((int)param_4 + 0x14) - *(float *)(param_2 + 0x14);
  local_14 = *(float *)((int)param_4 + 0x18) - *(float *)(param_2 + 0x18);
  local_10 = *(float *)((int)param_4 + 0x1c) - *(float *)(param_2 + 0x1c);
  Vec3_ToYawPitch(&local_18);
  local_4 = SQRT(local_14 * local_14 + local_18 * local_18 + local_10 * local_10);
  fVar4 = (float10)Vec3_DistanceAbsY(param_2 + 0x14,param_3 + 0x14);
  fVar1 = (float)fVar4;
  if (local_4 < 8.0) {
    return (float10)-1.0;
  }
  if (*(short *)(*(int *)(param_1 + 0x28) + *(int *)(param_2 + 8) * 2) == -1) {
    return (float10)((5000.0 - (fVar1 + fVar1)) - local_4);
  }
  param_3 = 0;
  Angle_ToOctant(local_c,&param_3);
  param_4 = 1.4013e-45;
  Wrap_AngleQuantizeDirection(local_c);
  iVar2 = Wrap_Forward_006083a0(0,param_4,0,0);
  iVar3 = Wrap_Forward_006083a0(param_3,param_4,0,0);
  param_4 = (((float)iVar2 * 50.0 + 1000.0 + (float)iVar3 * 20.0) - local_4 * 2.0) + fVar1;
  if (0.0 < param_4) {
    param_4 = (*(float *)(param_2 + 0x18) + 100.0) * 2.0 + param_4;
  }
  return (float10)param_4;
}



// 005faff0  AI_ScoreTargetDistance

/* AI guess (low): AI_ScoreTargetDistance - distance and table based scoring with penalty
   AI name (med): Distance and table scoring with penalty term */

float10 AI_ScoreTargetDistance(int param_1,int param_2,float param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined4 local_20;
  undefined8 local_1c;
  float local_14;
  undefined4 local_10;
  undefined1 local_c [8];
  float local_4;
  
  local_1c._0_4_ = *(float *)(param_2 + 0x14) - *(float *)(param_4 + 0x14);
  local_1c._4_4_ = *(float *)(param_2 + 0x18) - *(float *)(param_4 + 0x18);
  local_14 = *(float *)(param_2 + 0x1c) - *(float *)(param_4 + 0x1c);
  Vec3_ToYawPitch(&local_1c);
  local_4 = SQRT(local_1c._4_4_ * local_1c._4_4_ + (float)local_1c * (float)local_1c +
                 local_14 * local_14);
  fVar4 = (float10)Vec3_DistanceAbsY(param_2 + 0x14,(int)param_3 + 0x14);
  local_1c = (double)CONCAT44(local_1c._4_4_,(float)fVar4);
  if (local_4 < 2.0) {
    return (float10)-1.0;
  }
  if (*(short *)(*(int *)(param_1 + 0x28) + *(int *)(param_4 + 8) * 2) == -1) {
    return (float10)((5000.0 - (local_4 + local_4)) - (float)fVar4);
  }
  local_20 = 0;
  Angle_ToOctant(local_c,&local_20);
  Wrap_AngleQuantizeDirection(local_c);
  uVar2 = Wrap_Forward_006083a0(0,1,&local_10,0);
  uVar3 = Wrap_Forward_006083a0(local_20,1,0,0);
  fVar4 = (float10)Score_ComputeTileCost(uVar2,uVar3,(float)local_1c,local_4,local_10);
  local_1c = (double)fVar4;
  fVar4 = (float10)Ai_ScoreTargetDistance_005fab50(param_1,param_2,param_3,param_4);
  param_3 = (float)((float10)local_1c - fVar4 / (float10)100.0);
  if (0.0 < param_3) {
    cVar1 = Map_ProbeForTile0xfef(param_2,0);
    if (cVar1 != '\0') {
      param_3 = param_3 * 1.5;
    }
    param_3 = (*(float *)(param_2 + 0x18) + 100.0) * 2.0 + param_3;
  }
  return (float10)param_3;
}



// 005fb260  Ai_ScoreCandidatePath

/* AI guess (low): Ai_ScoreCandidatePath - distance-based score using path query
   AI name (med): Distance-based score using path query */

float10 Ai_ScoreCandidatePath(int param_1,int param_2,float param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined4 local_20;
  undefined8 local_1c;
  float local_14;
  undefined4 local_10;
  undefined1 local_c [8];
  float local_4;
  
  local_1c._0_4_ = *(float *)(param_2 + 0x14) - *(float *)(param_4 + 0x14);
  local_1c._4_4_ = *(float *)(param_2 + 0x18) - *(float *)(param_4 + 0x18);
  local_14 = *(float *)(param_2 + 0x1c) - *(float *)(param_4 + 0x1c);
  Vec3_ToYawPitch(&local_1c);
  local_4 = SQRT(local_1c._4_4_ * local_1c._4_4_ + (float)local_1c * (float)local_1c +
                 local_14 * local_14);
  fVar4 = (float10)Vec3_DistanceAbsY(param_2 + 0x14,(int)param_3 + 0x14);
  local_1c = (double)CONCAT44(local_1c._4_4_,(float)fVar4);
  if (local_4 < 2.0) {
    return (float10)-1.0;
  }
  if (*(short *)(*(int *)(param_1 + 0x28) + *(int *)(param_4 + 8) * 2) == -1) {
    return (float10)((710.0 - local_4) - (float)fVar4 * 0.5);
  }
  local_20 = 0;
  Angle_ToOctant(local_c,&local_20);
  Wrap_AngleQuantizeDirection(local_c);
  uVar2 = Wrap_Forward_006083a0(0,1,&local_10,0);
  uVar3 = Wrap_Forward_006083a0(local_20,1,0,0);
  fVar4 = (float10)Score_ComputeSlotRank(uVar2,uVar3,(float)local_1c,local_4,local_10);
  local_1c = (double)fVar4;
  fVar4 = (float10)Ai_ScoreTargetDistance_005fab50(param_1,param_2,param_3,param_4);
  param_3 = (float)((float10)local_1c - fVar4 / (float10)10.0);
  if (0.0 < param_3) {
    cVar1 = Map_ProbeForTile0xfef(param_2,0);
    if (cVar1 != '\0') {
      param_3 = param_3 * 1.5;
    }
    param_3 = (*(float *)(param_2 + 0x18) + 100.0) * 2.0 + param_3;
  }
  return (float10)param_3;
}



// 005fb4e0  Score_DistancePenalty

/* AI guess (low): Score_DistancePenalty - distance minus weighted height delta, constant 5000
   AI name (med): Distance minus weighted height delta, constant 5000 */

float10 Score_DistancePenalty(undefined4 param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  fVar1 = *(float *)(param_4 + 0x14) - *(float *)(param_2 + 0x14);
  fVar2 = *(float *)(param_4 + 0x18) - *(float *)(param_2 + 0x18);
  fVar3 = *(float *)(param_4 + 0x1c) - *(float *)(param_2 + 0x1c);
  fVar4 = (float10)Vec3_DistanceAbsY(param_2 + 0x14,param_3 + 0x14);
  return (float10)((5000.0 - (SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3) +
                             ABS(*(float *)(param_2 + 0x18) - *(float *)(param_4 + 0x18)) * 2.0) *
                             2.0) - (float)fVar4);
}



// 005fb5e0  Path_ComputeEdgeCost

/* AI name (med): computes cost from distances, -1 when invalid */

float10 Path_ComputeEdgeCost(int param_1,int param_2,float param_3,int param_4)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float10 fVar5;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [8];
  float local_4;
  
  iVar1 = param_2 + 0x14;
  local_18 = *(float *)(param_4 + 0x14) - *(float *)(param_2 + 0x14);
  local_14 = *(float *)(param_4 + 0x18) - *(float *)(param_2 + 0x18);
  local_10 = *(float *)(param_4 + 0x1c) - *(float *)(param_2 + 0x1c);
  Vec3_ToYawPitch(&local_18);
  local_4 = SQRT(local_14 * local_14 + local_18 * local_18 + local_10 * local_10);
  fVar5 = (float10)Vec3_DistanceAbsY(iVar1,param_4 + 0x14);
  local_28 = (float)fVar5;
  fVar5 = (float10)Vec3_DistanceAbsY(iVar1,(int)param_3 + 0x14);
  local_20 = (float)fVar5;
  if (local_4 < 5.0) {
    return (float10)-1.0;
  }
  if (*(short *)(*(int *)(param_1 + 0x28) + *(int *)(param_2 + 8) * 2) == -1) {
    return (float10)-1.0;
  }
  local_2c = 0;
  Angle_ToOctant(local_c,&local_2c);
  Wrap_AngleQuantizeDirection(local_c);
  local_24 = 1;
  uVar3 = Wrap_Forward_006083a0(0,1,&local_24,0);
  uVar4 = Wrap_Forward_006083a0(local_2c,1,0,0);
  fVar5 = (float10)Score_ComputeWeighted(uVar3,uVar4,local_20,local_4,local_28);
  local_1c = (float)fVar5;
  param_3 = 0.0;
  if (*(short *)(*(int *)(param_1 + 0x28) + *(int *)(param_4 + 8) * 2) != -1) {
    Vec3_ComputeDistance(param_4 + 0x14,iVar1);
    local_28 = 0.0;
    Angle_ToOctant(&local_18,&local_28);
    Wrap_AngleQuantizeDirection(&local_18);
    uVar3 = Wrap_Forward_006083a0(0,1,0,0);
    uVar4 = Wrap_Forward_006083a0(local_28,1,0,0);
    fVar5 = (float10)Score_ComputeTileCost(uVar3,uVar4,local_20,local_10,local_24);
    param_3 = (float)fVar5;
    if (0.0 < param_3) {
      cVar2 = Map_ProbeForTile0xfef(param_2,0);
      if (cVar2 != '\0') {
        param_3 = param_3 * 1.5;
      }
      param_3 = (*(float *)(param_2 + 0x18) + 100.0) * 2.0 + param_3;
    }
  }
  return (float10)(local_1c * 0.5 + param_3);
}



// 005fbb70  Obj_ReleaseList

/* WARNING: Removing unreachable block (ram,0x005fbbd8) */
/* WARNING: Removing unreachable block (ram,0x005fbc42) */
/* AI guess (low): Obj_ReleaseList - Releases list members, frees on zero
   AI name (med): Releases list members, frees on zero */

void Obj_ReleaseList(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  for (uVar2 = 0;
      (iVar1 = *(int *)(in_ECX + 0x90), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(in_ECX + 0x94) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    Mem_FreeOrRelease(*(undefined4 *)(iVar1 + uVar2 * 4),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x90) != *(int *)(in_ECX + 0x94)) {
    *(int *)(in_ECX + 0x94) = *(int *)(in_ECX + 0x90);
  }
  for (uVar2 = 0;
      (iVar1 = *(int *)(in_ECX + 0xa8), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(in_ECX + 0xac) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    Mem_FreeOrRelease(*(undefined4 *)(iVar1 + uVar2 * 4),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0xa8) != *(int *)(in_ECX + 0xac)) {
    *(int *)(in_ECX + 0xac) = *(int *)(in_ECX + 0xa8);
  }
  return;
}



// 005fbc90  Obj_ResetState

/* AI name (med): clears state fields and resets sub-objects */

void Obj_ResetState(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f989;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Bounds_ResetMinMax(DAT_01106d90 ^ (uint)(auStack_e + -6));
  Bounds_ResetMinMax();
  Bounds_ResetMinMax();
  *(uint *)(in_ECX + 100) = *(uint *)(in_ECX + 100) & 0xfffffff0;
  Class_SetHandle(0xff);
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined1 *)(in_ECX + 0x60) = 0;
  ExceptionList = local_c;
  return;
}



// 005fbd50  Obj_ReleaseMembers

/* AI name (med): Frees several member buffers and zeroes them */

void Obj_ReleaseMembers(void)

{
  int in_ECX;
  
  Obj_ReleaseList();
  if (*(int *)(in_ECX + 0xa8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0xa8),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  if (*(int *)(in_ECX + 0x90) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x90),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  Vec_DestroyElements();
  return;
}



// 005fbdc0  Vector_ReserveDwords2

/* AI name (med): reserves dword capacity with length_error check */

void Vector_ReserveDwords2(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint extraout_EDX;
  uint uVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3f9b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = param_1;
  if (0x3fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar4 = extraout_EDX;
  }
  iVar5 = 0;
  if (*(int *)(in_ECX + 4) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
  }
  if (uVar2 < uVar4) {
    iVar3 = std::bad_alloc::ctor_dtor(uVar4);
    local_8 = 0;
    Array_CopyDwords(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
    iVar1 = *(int *)(in_ECX + 4);
    if (iVar1 != 0) {
      iVar5 = *(int *)(in_ECX + 8) - iVar1 >> 2;
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar3 + param_1 * 4;
    *(int *)(in_ECX + 8) = iVar3 + iVar5 * 4;
    *(int *)(in_ECX + 4) = iVar3;
  }
  ExceptionList = local_10;
  return;
}



// 005fbe8a  Catch_All@005fbe8a

void Catch_All_005fbe8a(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005fbec0  AIMap_ResizePositions

/* AI name (med): resizes 0x24-byte AIMap_PositionInfo array */

void AIMap_ResizePositions(uint param_1,AIMap_PositionInfo param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  AIMap_PositionInfo *in_ECX;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3f9d8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  iVar3 = *(int *)(in_ECX + 4);
  local_4 = 0;
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x24;
  }
  if (uVar2 < param_1) {
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0x24;
    }
    gaia::AIMap_PositionInfo::ctor_dtor(in_ECX,*(undefined4 *)(in_ECX + 8),param_1 - iVar3,&param_2)
    ;
  }
  else if (iVar3 != 0) {
    if (param_1 < (uint)((*(int *)(in_ECX + 8) - iVar3) / 0x24)) {
      Array_CopyRangeStride36(&param_1,iVar3 + param_1 * 0x24,*(int *)(in_ECX + 8));
    }
  }
  local_4 = 0xffffffff;
  gaia::AIMap_PositionInfo::ctor_dtor(&param_2,uVar1);
  ExceptionList = local_c;
  return;
}



// 005fbfd0  AIMap_InitPositionInfo

/* AI name (med): Constructs AIMap_PositionInfo with bad_alloc check */

void AIMap_InitPositionInfo(int param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  AIMap_PositionInfo aAStack_38 [20];
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined1 local_4 [4];
  
  iStack_18 = *(undefined4 *)(in_ECX + 8);
  uStack_1c = *(undefined4 *)(in_ECX + 4);
  puStack_20 = local_4;
  uStack_24 = 0x5fbfeb;
  Array_CopyRangeStride36();
  if (*(int *)(param_1 + 4) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x24;
  }
  gaia::AIMap_PositionInfo::ctor_dtor(aAStack_38);
  AIMap_ResizePositions(iVar1);
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      iStack_18 = *(int *)(param_1 + 4) + iVar2;
      uStack_1c = 0x5fc040;
      std::bad_alloc::ctor_dtor();
      iVar2 = iVar2 + 0x24;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}



// 005fc050  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,float *param_2,undefined4 param_3,undefined4 param_4,
               undefined4 *param_5,uint *param_6,int param_7,int param_8,int param_9,float param_10,
               int param_11)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int in_ECX;
  undefined4 *puVar8;
  float fVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined **local_c [2];
  undefined4 *local_4;
  
  *(undefined1 *)(in_ECX + 0x60) = 0;
  *(uint *)(in_ECX + 100) = *(uint *)(in_ECX + 100) ^ (*(uint *)(in_ECX + 100) ^ *param_6) & 1;
  uVar4 = (*param_6 ^ *(uint *)(in_ECX + 100)) & 2 ^ *(uint *)(in_ECX + 100);
  *(uint *)(in_ECX + 100) = uVar4;
  uVar4 = (*param_6 ^ uVar4) & 4 ^ uVar4;
  *(uint *)(in_ECX + 100) = uVar4;
  *(uint *)(in_ECX + 100) = (*param_6 ^ uVar4) & 8 ^ uVar4;
  *(undefined4 *)(in_ECX + 0x6c) = param_4;
  *(undefined4 *)(in_ECX + 0x68) = *param_5;
  Array_CopyRangeStride36(&param_6,*(undefined4 *)(in_ECX + 0x74),*(undefined4 *)(in_ECX + 0x78));
  if (param_9 != 0) {
    AIMap_InitPositionInfo(param_9);
  }
  Obj_ReleaseList();
  if (param_7 != 0) {
    puVar8 = *(undefined4 **)(param_7 + 0x88);
    puVar1 = *(undefined4 **)(param_7 + 0x8c);
    if (puVar8 == (undefined4 *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (int)puVar1 - (int)puVar8 >> 2;
    }
    local_4 = puVar1;
    Vector_ReserveDwords2(iVar5);
    if (puVar8 != puVar1) {
      do {
        puVar6 = (uint *)Mem_AllocWithTlsHeap(0x30,DAT_01279c10);
        if (puVar6 == (uint *)0x0) {
          std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f40fc,1);
          local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
        }
        puVar2 = (undefined8 *)*puVar8;
        *(undefined8 *)puVar6 = *puVar2;
        *(undefined8 *)(puVar6 + 2) = puVar2[1];
        *(undefined8 *)(puVar6 + 4) = puVar2[2];
        *(undefined8 *)(puVar6 + 6) = puVar2[3];
        *(undefined8 *)(puVar6 + 8) = puVar2[4];
        *(undefined8 *)(puVar6 + 10) = puVar2[5];
        iVar5 = *(int *)(in_ECX + 0x90);
        param_6 = puVar6;
        if ((iVar5 == 0) ||
           ((uint)(*(int *)(in_ECX + 0x98) - iVar5 >> 2) <=
            (uint)(*(int *)(in_ECX + 0x94) - iVar5 >> 2))) {
          Vec_InsertAt(*(undefined4 *)(in_ECX + 0x94),1,&param_6);
        }
        else {
          puVar1 = *(undefined4 **)(in_ECX + 0x94);
          *puVar1 = puVar6;
          *(undefined4 **)(in_ECX + 0x94) = puVar1 + 1;
        }
        puVar8 = puVar8 + 1;
      } while (puVar8 != local_4);
    }
  }
  if (param_8 != 0) {
    puVar8 = *(undefined4 **)(param_8 + 0x88);
    puVar1 = *(undefined4 **)(param_8 + 0x8c);
    if (puVar8 == (undefined4 *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (int)puVar1 - (int)puVar8 >> 2;
    }
    local_4 = puVar1;
    Vector_ReserveDwords2(iVar5);
    if (puVar8 != puVar1) {
      do {
        puVar6 = (uint *)Mem_AllocWithTlsHeap(0x30,DAT_01279c10);
        if (puVar6 == (uint *)0x0) {
          std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f40fc,1);
          local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
        }
        puVar2 = (undefined8 *)*puVar8;
        *(undefined8 *)puVar6 = *puVar2;
        *(undefined8 *)(puVar6 + 2) = puVar2[1];
        *(undefined8 *)(puVar6 + 4) = puVar2[2];
        *(undefined8 *)(puVar6 + 6) = puVar2[3];
        *(undefined8 *)(puVar6 + 8) = puVar2[4];
        *(undefined8 *)(puVar6 + 10) = puVar2[5];
        iVar5 = *(int *)(in_ECX + 0xa8);
        param_6 = puVar6;
        if ((iVar5 == 0) ||
           ((uint)(*(int *)(in_ECX + 0xb0) - iVar5 >> 2) <=
            (uint)(*(int *)(in_ECX + 0xac) - iVar5 >> 2))) {
          Vec_InsertAt(*(undefined4 *)(in_ECX + 0xac),1,&param_6);
        }
        else {
          puVar1 = *(undefined4 **)(in_ECX + 0xac);
          *puVar1 = puVar6;
          *(undefined4 **)(in_ECX + 0xac) = puVar1 + 1;
        }
        puVar8 = puVar8 + 1;
      } while (puVar8 != local_4);
    }
  }
  *(undefined1 *)(in_ECX + 0x62) = (undefined1)param_11;
  Event_DispatchIfListening(param_1);
  if (*(int *)(in_ECX + 4) == -1) {
    return;
  }
  Search_BestCandidateRank(in_ECX,in_ECX,1,1);
  if (*(int *)(in_ECX + 4) == -1) {
    return;
  }
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279ce0 = DAT_01279cdc;
    DAT_01279ce4 = DAT_01279cdc;
  }
  if (((*param_2 == DAT_01279cdc) && (param_2[1] == DAT_01279ce0)) && (param_2[2] == DAT_01279ce4))
  {
    CopyFrom_8Dwords(&DAT_010f4004);
    iVar5 = (**(code **)(*DAT_0127905c + 0x100))();
    if (iVar5 != 0) {
      param_11 = *(int *)(iVar5 + 0x44);
      iVar5 = 0;
      if (0 < param_11) {
        do {
          iVar7 = HandleTable_Lookup();
          cVar3 = Table_CheckEntryFlag(iVar7 + 0xc);
          if (cVar3 != '\0') {
            param_2 = (float *)(iVar7 + 0x20);
            goto LAB_005fc44f;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_11);
      }
    }
  }
  else {
LAB_005fc44f:
    Event_DispatchIfListening(param_2,in_ECX + 0x20,param_3);
  }
  if (*(int *)(in_ECX + 0x24) != -1) {
    Slot_TryClaimCell(in_ECX + 0x20,in_ECX + 0x20,1,1);
  }
  uVar11 = 0x42200000;
  fVar9 = param_10;
  switch(param_4) {
  case 1:
    fVar9 = param_10;
    if (param_10 == 0.0) {
      fVar9 = 30.0;
    }
    *(float *)(in_ECX + 0x88) = fVar9;
    *(undefined1 *)(in_ECX + 0x61) = 1;
    *(undefined1 **)(in_ECX + 0xbc) = &LAB_005fa400;
    *(code **)(in_ECX + 0xc0) = Path_ComputeEdgeCost;
    break;
  case 2:
    if (param_10 == 0.0) {
      fVar9 = 30.0;
    }
    *(undefined1 **)(in_ECX + 0xbc) = &LAB_005fa400;
    *(code **)(in_ECX + 0xc0) = Path_ComputeEdgeCost;
    goto LAB_005fc6e9;
  case 3:
    fVar9 = param_10;
    if (param_10 == 0.0) {
      fVar9 = 15.0;
    }
    *(float *)(in_ECX + 0x88) = fVar9;
    *(undefined1 *)(in_ECX + 0x61) = 1;
    *(undefined1 **)(in_ECX + 0xbc) = &LAB_005fa400;
    *(code **)(in_ECX + 0xc0) = Ai_ScoreCandidatePath;
    break;
  case 4:
    if (param_10 == 0.0) {
      *(undefined4 *)(in_ECX + 0x88) = 0x42200000;
    }
    else {
      *(float *)(in_ECX + 0x88) = param_10;
    }
    *(undefined1 **)(in_ECX + 0xbc) = &LAB_005f9e40;
    *(code **)(in_ECX + 0xc0) = Ai_ScoreTargetDistance_005fab50;
    goto LAB_005fc6f1;
  case 5:
    if (param_10 == 0.0) {
      *(undefined4 *)(in_ECX + 0x88) = 0x42200000;
    }
    else {
      *(float *)(in_ECX + 0x88) = param_10;
    }
    *(undefined1 **)(in_ECX + 0xbc) = &LAB_005f9e40;
    *(undefined1 **)(in_ECX + 0xc0) = &LAB_005fb910;
    goto LAB_005fc6f1;
  case 6:
  case 8:
  case 0xc:
    fVar9 = param_10;
    if (param_10 == 0.0) {
      fVar9 = 10.0;
    }
    *(float *)(in_ECX + 0x88) = fVar9;
    *(undefined1 *)(in_ECX + 0x61) = 1;
    *(undefined1 **)(in_ECX + 0xbc) = &LAB_005fa840;
    *(code **)(in_ECX + 0xc0) = Score_DistancePenalty;
    break;
  case 7:
    if (param_10 == 0.0) {
      fVar9 = 30.0;
    }
    goto LAB_005fc67b;
  case 9:
    if (param_10 == 0.0) {
      fVar9 = 5.0;
    }
    *(undefined1 **)(in_ECX + 0xbc) = &LAB_005fa400;
    *(code **)(in_ECX + 0xc0) = AI_ScoreTargetDistance;
    goto LAB_005fc6e9;
  case 10:
    if (param_10 == 0.0) {
      fVar9 = 0.5;
    }
LAB_005fc67b:
    *(float *)(in_ECX + 0x88) = fVar9;
    *(undefined1 *)(in_ECX + 0x61) = 1;
    *(undefined1 **)(in_ECX + 0xbc) = &LAB_005faa90;
    *(undefined1 **)(in_ECX + 0xc0) = &LAB_005f9c30;
    break;
  case 0xb:
    if (param_10 == 0.0) {
      fVar9 = 15.0;
    }
    *(code **)(in_ECX + 0xbc) = Nav_ComputeTileCost;
    *(code **)(in_ECX + 0xc0) = Score_ComputeNodeWeight;
LAB_005fc6e9:
    *(float *)(in_ECX + 0x88) = fVar9;
LAB_005fc6f1:
    *(undefined1 *)(in_ECX + 0x61) = 0;
  }
  if ((40.0 < *(float *)(in_ECX + 0x88)) || (uVar11 = 0x3fc00000, *(float *)(in_ECX + 0x88) < 1.5))
  {
    *(undefined4 *)(in_ECX + 0x88) = uVar11;
  }
  CopyFrom_8Dwords(in_ECX);
  if (*(char *)(in_ECX + 0x61) != '\0') {
    if (*(int *)(in_ECX + 0x24) == -1) {
      CopyFrom_8Dwords(&DAT_010f4004);
      return;
    }
    uVar12 = 0;
    uVar11 = 1;
    iVar5 = in_ECX + 0x20;
    iVar7 = iVar5;
    iVar10 = iVar5;
    Table_GetRowAddrByType(*(int *)(in_ECX + 0x24),param_3);
    Slot_TryClaimCell(iVar7,iVar10,uVar11,uVar12);
    if (*(int *)(in_ECX + 0x24) != -1) {
      CopyFrom_8Dwords(iVar5);
      *(undefined1 *)(in_ECX + 0x60) = 1;
      return;
    }
    *(undefined1 *)(in_ECX + 0x61) = 0;
  }
  *(undefined1 *)(in_ECX + 0x60) = 1;
  return;
}



// 005fc7d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(uint param_1)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  int in_ECX;
  undefined8 *local_10;
  undefined **local_c [3];
  
  iVar3 = param_1;
  CopyFrom_8Dwords(param_1);
  CopyFrom_8Dwords(param_1 + 0x20);
  CopyFrom_8Dwords(param_1 + 0x40);
  *(undefined1 *)(in_ECX + 0x60) = *(undefined1 *)(param_1 + 0x60);
  *(undefined1 *)(in_ECX + 0x61) = *(undefined1 *)(param_1 + 0x61);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(uint *)(in_ECX + 100) =
       *(uint *)(in_ECX + 100) ^ (*(uint *)(param_1 + 100) ^ *(uint *)(in_ECX + 100)) & 1;
  uVar4 = (*(uint *)(param_1 + 100) ^ *(uint *)(in_ECX + 100)) & 2 ^ *(uint *)(in_ECX + 100);
  *(uint *)(in_ECX + 100) = uVar4;
  uVar4 = (*(uint *)(param_1 + 100) ^ uVar4) & 4 ^ uVar4;
  *(uint *)(in_ECX + 100) = uVar4;
  *(uint *)(in_ECX + 100) = (*(uint *)(param_1 + 100) ^ uVar4) & 8 ^ uVar4;
  *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  AIMap_InitPositionInfo(param_1 + 0x70);
  *(undefined4 *)(in_ECX + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(undefined1 *)(in_ECX + 0x62) = *(undefined1 *)(param_1 + 0x62);
  Obj_ReleaseList();
  if (*(int *)(param_1 + 0x90) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x90) >> 2;
  }
  Vector_ReserveDwords2(iVar5);
  param_1 = 0;
  while ((*(int *)(iVar3 + 0x90) != 0 &&
         (param_1 < (uint)(*(int *)(iVar3 + 0x94) - *(int *)(iVar3 + 0x90) >> 2)))) {
    puVar6 = (undefined8 *)Mem_AllocWithTlsHeap(0x30,DAT_01279c10);
    if (puVar6 == (undefined8 *)0x0) {
      std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f40fc,1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
    puVar1 = *(undefined8 **)(*(int *)(iVar3 + 0x90) + param_1 * 4);
    *puVar6 = *puVar1;
    puVar6[1] = puVar1[1];
    puVar6[2] = puVar1[2];
    puVar6[3] = puVar1[3];
    puVar6[4] = puVar1[4];
    puVar6[5] = puVar1[5];
    iVar5 = *(int *)(in_ECX + 0x90);
    local_10 = puVar6;
    if ((iVar5 == 0) ||
       ((uint)(*(int *)(in_ECX + 0x98) - iVar5 >> 2) <= (uint)(*(int *)(in_ECX + 0x94) - iVar5 >> 2)
       )) {
      Vec_InsertAt(*(undefined4 *)(in_ECX + 0x94),1,&local_10);
      param_1 = param_1 + 1;
    }
    else {
      puVar2 = *(undefined4 **)(in_ECX + 0x94);
      *puVar2 = puVar6;
      param_1 = param_1 + 1;
      *(undefined4 **)(in_ECX + 0x94) = puVar2 + 1;
    }
  }
  if (*(int *)(iVar3 + 0xa8) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(iVar3 + 0xac) - *(int *)(iVar3 + 0xa8) >> 2;
  }
  Vector_ReserveDwords2(iVar5);
  param_1 = 0;
  while ((*(int *)(in_ECX + 0xa8) != 0 &&
         (param_1 < (uint)(*(int *)(in_ECX + 0xac) - *(int *)(in_ECX + 0xa8) >> 2)))) {
    puVar6 = (undefined8 *)Mem_AllocWithTlsHeap(0x30,DAT_01279c10);
    if (puVar6 == (undefined8 *)0x0) {
      std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f40fc,1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
    puVar1 = *(undefined8 **)(*(int *)(iVar3 + 0xa8) + param_1 * 4);
    *puVar6 = *puVar1;
    puVar6[1] = puVar1[1];
    puVar6[2] = puVar1[2];
    puVar6[3] = puVar1[3];
    puVar6[4] = puVar1[4];
    puVar6[5] = puVar1[5];
    iVar5 = *(int *)(in_ECX + 0xa8);
    local_10 = puVar6;
    if ((iVar5 == 0) ||
       ((uint)(*(int *)(in_ECX + 0xb0) - iVar5 >> 2) <= (uint)(*(int *)(in_ECX + 0xac) - iVar5 >> 2)
       )) {
      Vec_InsertAt(*(undefined4 *)(in_ECX + 0xac),1,&local_10);
      param_1 = param_1 + 1;
    }
    else {
      puVar2 = *(undefined4 **)(in_ECX + 0xac);
      *puVar2 = puVar6;
      param_1 = param_1 + 1;
      *(undefined4 **)(in_ECX + 0xac) = puVar2 + 1;
    }
  }
  *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(iVar3 + 0xbc);
  *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)(iVar3 + 0xc0);
  return;
}



// 005fcb00  Stub_ReturnFalse_005fcb00

/* AI guess (low): Stub_ReturnFalse_5fcb00 - Returns constant zero
   AI name (high): Returns constant zero, no other work */

undefined1 Stub_ReturnFalse_005fcb00(void)

{
  return 0;
}



// 005fcb10  FUN_005fcb10

/* AI guess (low): Unk_ApplyStateSteps - sequence of six calls, purpose unclear
   AI guess (low): Unk_ApplyStateSteps - Sequence of six calls, purpose unclear
   AI guess (low): Obj_RunStepSequenceA - Sequence of six calls on same argument */

void FUN_005fcb10(undefined4 param_1)

{
  Thunk_VirtCall1C(param_1);
  Thunk_VirtCall1C(param_1);
  Vfunc_InvokeArray16B(param_1);
  Vfunc_InvokeArray16(param_1);
  Thunk_VirtCall1C(param_1);
  Thunk_VirtCall1C(param_1);
  return;
}



// 005fcb50  Input_ApplyMappedKeySteps

/* AI guess (low): Unk_ApplyTileSequence - repeated helper calls on same argument
   AI guess (low): Input_ApplyMappedKeySteps - Repeated mapped-key helper calls on same argument
   AI name (med): Repeated mapped-key helper calls on same argument */

void Input_ApplyMappedKeySteps(undefined4 param_1)

{
  Obj_CallVirtual18(param_1);
  Obj_CallVirtual18(param_1);
  Input_ReadMappedKeyCode(param_1);
  Obj_ForEachSlot16(param_1);
  Obj_CallVirtual18(param_1);
  Obj_CallVirtual18(param_1);
  return;
}



// 005fcb90  Grid_LookupTileFromOffset

/* AI guess (low): Grid_LookupTileFromOffset - table lookup from clamped grid offset
   AI name (med): Table lookup from clamped grid offset */

undefined4
Grid_LookupTileFromOffset(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int local_8;
  int local_4;
  
  local_8 = 0;
  local_4 = 0;
  Global_CopyDwordPair(param_2,&local_8,&local_4);
  local_8 = local_8 + *(int *)(&DAT_00f2e4b0 + param_1 * 8);
  local_4 = local_4 + *(int *)(&DAT_00f2e4b4 + param_1 * 8);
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
    return (&DAT_00f2e530)[local_8 * 4];
  }
  if (local_4 < 0) {
    *param_4 = 0xffffffff;
    return (&DAT_00f2e530)[local_8 * 4 + 3];
  }
  *param_4 = 0;
  return (&DAT_00f2e530)[local_4 + local_8 * 4];
}



// 005fcc50  Table_LookupPairByIndex

/* AI name (med): reads two dwords from table by index */

void Table_LookupPairByIndex(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(&DAT_00f2e4b0 + param_1 * 8);
  *param_3 = *(undefined4 *)(&DAT_00f2e4b4 + param_1 * 8);
  return;
}



// 005fcc70  Table_Get4x4Entry

/* AI guess (low): Table_Get4x4Entry - Indexes static table with two small indices
   AI name (med): Indexes static table with two small indices */

undefined4 Table_Get4x4Entry(int param_1,int param_2)

{
  return (&DAT_00f2e530)[param_2 + param_1 * 4];
}



// 005fccb0  Color_PackFloatRgbaToDword

/* AI name (high): packs four float channels into 8-bit ARGB */

uint Color_PackFloatRgbaToDword(void)

{
  float fVar1;
  float *in_ECX;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_8;
  
  fVar1 = *in_ECX;
  if (fVar1 < 1.0) {
    if (0.0 < fVar1) {
      local_8 = (uint)(longlong)ROUND(fVar1 * 255.0 + 0.5);
      uVar4 = local_8;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0xff;
  }
  fVar1 = in_ECX[1];
  if (fVar1 < 1.0) {
    if (0.0 < fVar1) {
      local_8 = (uint)(longlong)ROUND(fVar1 * 255.0 + 0.5);
      uVar3 = local_8;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xff;
  }
  fVar1 = in_ECX[2];
  if (fVar1 < 1.0) {
    if (0.0 < fVar1) {
      local_8 = (uint)(longlong)ROUND(fVar1 * 255.0 + 0.5);
      uVar2 = local_8;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xff;
  }
  fVar1 = in_ECX[3];
  if (fVar1 < 1.0) {
    if (0.0 < fVar1) {
      local_8 = (uint)(longlong)ROUND(fVar1 * 255.0 + 0.5);
    }
    else {
      local_8 = 0;
    }
  }
  else {
    local_8 = 0xff;
  }
  return ((local_8 << 8 | uVar4) << 8 | uVar3) << 8 | uVar2;
}



// 005fcf40  Struct_CopyHeaderFields

/* AI guess (low): Struct_CopyHeaderFields - Copies header fields and calls two subcopy helpers
   AI name (med): Copies header fields and calls two subcopy helpers */

void Struct_CopyHeaderFields(undefined2 *param_1)

{
  undefined2 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  Mem_Copy32Bytes(param_1 + 4);
  Mem_CopyBlock16(param_1 + 0x14);
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  return;
}



// 005fcf90  Struct_CompareShortsAndParts

/* AI guess (low): Struct_CompareShortsAndParts - compares short header and sub-parts
   AI name (med): Compares short header and sub-parts */

undefined4 Struct_CompareShortsAndParts(short *param_1)

{
  char cVar1;
  short *in_ECX;
  
  if ((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) {
    cVar1 = Wstr_CompareFixed16(param_1 + 4);
    if (cVar1 != '\0') {
      cVar1 = Mem_CompareBlock16(param_1 + 0x14);
      if (((cVar1 != '\0') && (in_ECX[2] == param_1[2])) && (in_ECX[3] == param_1[3])) {
        return 1;
      }
    }
  }
  return 0;
}



// 005fcff0  Wrap_NotHelperResult

/* AI name (med): returns negated result of helper call */

bool Wrap_NotHelperResult(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = Struct_CompareShortsAndParts(param_1);
  return cVar1 == '\0';
}



// 005fd010  Ai_CheckFlagsForTarget

/* AI guess (low): Ai_CheckFlagsForTarget_005fd010 - recursive flag and mask test over 16 slots
   AI name (med): Recursive flag and mask test over 16 slots */

bool Ai_CheckFlagsForTarget(int param_1,uint param_2,uint *param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  ushort *in_ECX;
  ushort uVar5;
  int iVar6;
  bool bVar7;
  
  if (param_1 == 0x10) {
    iVar6 = 0;
    do {
      cVar2 = Ai_CheckFlagsForTarget(iVar6,param_2,param_3);
      if (cVar2 != '\0') {
        return true;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0x10);
    return false;
  }
  bVar3 = (byte)param_1;
  if ((param_2 == 0xfff) || (param_2 == 0xff3)) {
    if (((*param_3 >> 3 & 1) != 0) && (((uint)*in_ECX & 1 << (bVar3 & 0x1f)) != 0)) {
      return true;
    }
    if ((1 << (bVar3 & 0x1f) & (uint)in_ECX[2]) == 0) {
      return false;
    }
    uVar4 = in_ECX[param_1 + 4] & 0xfff;
    if (uVar4 < 0xfef) {
      return true;
    }
    if (uVar4 == 0xff1) {
      return true;
    }
    bVar7 = uVar4 == 0xffe;
  }
  else {
    uVar4 = in_ECX[param_1 + 4];
    uVar5 = uVar4 & 0xfff;
    if ((((uVar5 == 0xffe) || (param_2 == 0xffe)) || (uVar5 == 0xff1)) || (param_2 == 0xff1)) {
      return ((uint)in_ECX[2] & 1 << (bVar3 & 0x1f)) != 0;
    }
    bVar1 = (byte)(uVar4 >> 8);
    if ((((*param_3 >> 1 & 1) != 0) && ((~(bVar1 >> 7) & 1) != 0)) ||
       (((*param_3 >> 2 & 1) != 0 && ((~(bVar1 >> 6) & 1) != 0)))) {
      if ((1 << (bVar3 & 0x1f) & (uint)in_ECX[2]) == 0) {
        return false;
      }
      if (uVar5 == 0xff0) {
        return false;
      }
      if (uVar5 == 0xfef) {
        return false;
      }
      return true;
    }
    if ((1 << (bVar3 & 0x1f) & (uint)in_ECX[2]) == 0) {
      return false;
    }
    if ((uVar4 & 0xfff) == param_2) {
      return true;
    }
    if (*(char *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x16) != '\0') {
      return false;
    }
    bVar7 = uVar5 == 0;
  }
  if (bVar7) {
    return true;
  }
  return false;
}



// 005fd1c0  Table_FindIdSlot

/* AI name (med): Scans sixteen-entry table for matching id */

undefined4 Table_FindIdSlot(uint param_1,uint *param_2)

{
  ushort *puVar1;
  int in_ECX;
  int iVar2;
  
  if (param_1 == 0xff3) {
    return 1;
  }
  iVar2 = 0;
  puVar1 = (ushort *)(in_ECX + 8);
  while (((((*param_2 >> 1 & 1) == 0 || ((~(byte)(*puVar1 >> 0xf) & 1) == 0)) &&
          (((*param_2 >> 2 & 1) == 0 || ((~(byte)(*puVar1 >> 0xe) & 1) == 0)))) &&
         ((*puVar1 & 0xfff) != param_1))) {
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 1;
    if (0xf < iVar2) {
      return 0;
    }
  }
  return 1;
}



// 005fd240  Physics_ClosestContactTest

/* AI name (med): havok closest-contact query with radius offsets */

bool Physics_ClosestContactTest(undefined4 *param_1,int param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined4 local_c;
  float local_8;
  undefined4 local_4;
  
  local_c = *param_1;
  local_4 = param_1[2];
  if (param_4 == '\x01') {
    fVar4 = 2.0;
  }
  else {
    fVar4 = 1.0;
  }
  if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  local_8 = *(float *)(iVar2 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0)) * fVar4 +
            *(float *)(iVar3 * 0x5c + 0x50 + **(int **)(DAT_01279d80 + 0x3c0)) * 0.5 +
            (float)param_1[1];
  cVar1 = hkSimpleClosestContactCollector::ctor_dtor(&local_c);
  return cVar1 != '\0';
}



// 005fd320  Phys_ShapeCastHasContact

/* AI name (high): Havok closest-contact collector sweep test, returns hit flag */

bool Phys_ShapeCastHasContact(undefined4 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  float local_8;
  undefined4 local_4;
  
  if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  local_c = *param_1;
  local_4 = param_1[2];
  local_8 = *(float *)(iVar2 * 0x5c + 0x50 + **(int **)(DAT_01279d80 + 0x3c0)) * 0.5 +
            *(float *)(iVar3 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0)) + 0.05 +
            (float)param_1[1];
  cVar1 = hkSimpleClosestContactCollector::ctor_dtor(&local_c);
  return cVar1 != '\0';
}



// 005fd5c0  Search_BestClusterIndex

/* AI guess (low): Search_BestClusterIndex - loops 16 candidates, returns best scoring index
   AI name (med): Loops 16 candidates, returns best scoring index */

int Search_BestClusterIndex(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar5 = 0;
  local_18 = 0;
  local_14 = -1;
  do {
    cVar2 = Ai_CheckFlagsForTarget(iVar5,param_1,&DAT_01279e9c);
    if (cVar2 != '\0') {
      Table_LookupPair8(iVar5,&local_10,&local_8);
      iVar6 = 0;
      iVar7 = 0;
      do {
        Global_CopyDwordPair(iVar6,&local_c,&local_4);
        iVar1 = local_c + local_10;
        iVar8 = iVar7;
        if ((((iVar1 < 4) && (-1 < iVar1)) && (iVar3 = local_4 + local_8, iVar3 < 4)) &&
           (-1 < iVar3)) {
          uVar4 = Table_Lookup2DDword(iVar1,iVar3);
          cVar2 = Ai_CheckFlagsForTarget(uVar4,param_1,&DAT_01279e9c);
          if ((cVar2 != '\0') && (iVar8 = iVar7 + 1, iVar6 == 8)) {
            iVar8 = iVar7 + 4;
          }
        }
        iVar6 = iVar6 + 1;
        iVar7 = iVar8;
      } while (iVar6 < 9);
      if (local_18 < iVar8) {
        local_18 = iVar8;
        local_14 = iVar5;
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x10);
  return local_14;
}



// 005fd6b0  Class_MatchFirstKind

/* AI guess (low): Class_MatchFirstKind - tries fixed sequence of kinds, returns first match
   AI name (med): Tries fixed sequence of kinds, returns first match */

char Class_MatchFirstKind(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = Ai_CheckFlagsForTarget(5,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x05';
  }
  cVar1 = Ai_CheckFlagsForTarget(6,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x06';
  }
  cVar1 = Ai_CheckFlagsForTarget(9,param_1,param_2);
  if (cVar1 != '\0') {
    return '\t';
  }
  cVar1 = Ai_CheckFlagsForTarget(10,param_1,param_2);
  if (cVar1 != '\0') {
    return '\n';
  }
  cVar1 = Ai_CheckFlagsForTarget(4,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x04';
  }
  cVar1 = Ai_CheckFlagsForTarget(8,param_1,param_2);
  if (cVar1 != '\0') {
    return '\b';
  }
  cVar1 = Ai_CheckFlagsForTarget(7,param_1,param_2);
  if (cVar1 != '\0') {
    return '\a';
  }
  cVar1 = Ai_CheckFlagsForTarget(0xb,param_1,param_2);
  if (cVar1 != '\0') {
    return '\v';
  }
  cVar1 = Ai_CheckFlagsForTarget(1,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x01';
  }
  cVar1 = Ai_CheckFlagsForTarget(2,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x02';
  }
  cVar1 = Ai_CheckFlagsForTarget(0xd,param_1,param_2);
  if (cVar1 != '\0') {
    return '\r';
  }
  cVar1 = Ai_CheckFlagsForTarget(0xe,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x0e';
  }
  cVar1 = Ai_CheckFlagsForTarget(0,param_1,param_2);
  if (cVar1 != '\0') {
    return '\0';
  }
  cVar1 = Ai_CheckFlagsForTarget(0xc,param_1,param_2);
  if (cVar1 != '\0') {
    return '\f';
  }
  cVar1 = Ai_CheckFlagsForTarget(3,param_1,param_2);
  if (cVar1 == '\0') {
    cVar1 = Ai_CheckFlagsForTarget(0xf,param_1,param_2);
    return (-(cVar1 != '\0') & 10U) + 5;
  }
  return '\x03';
}



// 005fd860  AIMap_ScoreMoveCost

/* AI guess (low): AIMap_ScoreMoveCost - scores move cost with 2.25 and 3.25 distance factors
   AI name (med): Move cost with 2.25 and 3.25 distance factors */

ushort AIMap_ScoreMoveCost(int param_1,float param_2,int param_3,int param_4,float param_5,
                          float param_6)

{
  char cVar1;
  ushort uVar2;
  undefined1 uVar3;
  int in_ECX;
  
  uVar2 = Ai_CheckFlagsForTarget(param_4,0xff3,&DAT_01279e9c);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  if (((*(ushort *)(in_ECX + 8 + param_1 * 2) & 0xfff) != 0xff1) ||
     (uVar3 = 0xf, (*(ushort *)(param_3 + 8 + param_4 * 2) & 0xfff) != 0xff1)) {
    cVar1 = Bitmask_IsTopBitSet(param_1);
    if ((cVar1 == '\0') || (uVar2 = Bitmask_IsTopBitSet(param_4), (char)uVar2 == '\0')) {
      uVar2 = Bitmask_IsTopBitSet(param_1);
      if (((char)uVar2 != '\0') || (uVar2 = Bitmask_IsTopBitSet(param_4), (char)uVar2 != '\0')) {
        param_6 = param_6 * 2.25;
      }
    }
    else {
      param_6 = param_6 * 3.25;
    }
    uVar3 = (undefined1)(uVar2 >> 8);
    if (param_6 <= ABS(param_2 - param_5)) {
      return uVar2 & 0xff00;
    }
  }
  return CONCAT11(uVar3,1);
}



// 005fd970  Serialize_RectInts

/* AI name (med): Formats four ints as text then writes sub-records */

void Serialize_RectInts(int param_1,int *param_2)

{
  int iVar1;
  undefined2 *in_ECX;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FormatWideStringAlloc
            (*(int *)(param_1 + 8) + iVar1 * 4,L"%d %d %d %d",*in_ECX,in_ECX[1],in_ECX[2],in_ECX[3])
  ;
  Str_FormatWord18List(param_1,param_2);
  Format_SixteenIntsCsv(param_1,param_2);
  return;
}



// 005fd9d0  Parse_ReadFourIntRecord

/* AI name (med): Parses four ints with swscanf, then validates */

bool Parse_ReadFourIntRecord(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined2 *in_ECX;
  undefined2 local_8 [2];
  undefined2 local_4 [2];
  
  piVar3 = param_2;
  iVar2 = param_1;
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar1 * 4),L"%d %d %d %d",&param_2,&param_1,
            local_8,local_4);
  *in_ECX = param_2._0_2_;
  in_ECX[1] = (undefined2)param_1;
  in_ECX[2] = local_8[0];
  in_ECX[3] = local_4[0];
  cVar4 = Parse_ReadIntArray16(iVar2,piVar3);
  if (cVar4 == '\0') {
    return false;
  }
  cVar4 = Parse_Ints14FromString(iVar2,piVar3);
  return cVar4 != '\0';
}



// 005fda70  Geom_ProbeSegmentFloats

/* AI guess (low): Geom_ProbeSegmentFloats - float probe with stack arrays, truncated
   AI guess (low): Geom_ProbeSegmentFloats - Float probe with stack arrays, truncated
   AI name (med): Float probe with stack arrays along segment; truncated */

undefined1
Geom_ProbeSegmentFloats(float *param_1,int param_2,float param_3,float param_4,undefined1 *param_5)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  float10 fVar5;
  undefined1 auStack_632 [9];
  undefined1 local_629;
  float local_628;
  float local_624;
  float local_620;
  float local_61c;
  float local_618;
  float local_614;
  int local_610;
  int local_60c;
  int local_608;
  float local_604;
  float local_600;
  float local_5fc;
  float local_5f8;
  float local_5f4;
  undefined1 local_5f0 [4];
  undefined4 local_5ec;
  float local_5e4;
  undefined4 local_5e0;
  float local_5dc;
  undefined4 local_5d8;
  int local_5d4;
  undefined4 local_5d0;
  undefined4 local_5cc;
  float local_5c8;
  undefined4 local_5c4;
  float local_5c0;
  undefined4 local_5bc;
  float local_5b8 [2];
  float local_5b0;
  undefined1 local_5a8 [4];
  float local_5a4;
  float local_59c;
  float local_598;
  float local_594;
  undefined1 local_590 [16];
  undefined1 local_580 [28];
  float local_564;
  float local_560;
  float local_55c;
  float local_558;
  float local_554;
  float local_550;
  float local_54c;
  float local_548;
  float local_544;
  undefined1 local_540 [16];
  undefined1 local_530 [24];
  double local_518;
  float local_508;
  undefined1 local_500 [208];
  undefined1 local_430 [208];
  undefined1 local_360 [208];
  undefined1 local_290 [208];
  undefined1 local_1c0 [208];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3fa42;
  local_1c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_632 + -0xe);
  ExceptionList = &local_1c;
  *param_5 = 0;
  local_59c = *param_1;
  local_594 = param_1[2];
  local_598 = param_1[1] + param_4;
  local_518 = (double)param_4 * 2.0;
  local_629 = 0;
  local_610 = 0;
  do {
    Global_CopyDwordPair(local_610,&local_608,&local_60c,uVar4);
    local_624 = param_1[1];
    local_628 = (float)local_608 * param_3 * 0.9 + *param_1;
    local_620 = (float)local_60c * param_3 * 0.9 + param_1[2];
    local_5d4 = local_610;
    bVar2 = false;
    local_604 = 0.0;
    local_600 = 0.0;
    local_61c = local_628;
    local_618 = local_624;
    local_614 = local_620;
    Wrap_InitVec2ZeroOne(local_5f0);
    local_618 = local_618 + param_4;
    local_624 = local_624 - param_4;
    if ((0.4 < *(float *)(param_2 + 4)) && (*(float *)(param_2 + 4) < 0.975)) {
      bVar2 = true;
      Vec3_ToYawPitch(param_2);
      local_604 = local_508;
      fVar5 = (float10)Math_ModFloat(local_508 + 3.1415927);
      local_600 = (float)fVar5;
      local_5cc = local_5ec;
      cVar3 = Math_AnglesWithinTolerance(&local_604,&local_5cc,0x3f060a92);
      if (cVar3 == '\0') {
        local_5c4 = local_5ec;
        cVar3 = Math_AnglesWithinTolerance(&local_600,&local_5c4,0x3f060a92);
        if (cVar3 == '\0') {
          fVar1 = param_4 * 0.5;
          local_624 = local_624 - fVar1;
        }
        else {
          fVar1 = param_4;
        }
        local_618 = local_618 + fVar1;
      }
      else {
        local_624 = local_624 - param_4;
      }
    }
    local_54c = local_61c;
    local_544 = local_614;
    local_5fc = local_628;
    local_5f4 = local_620;
    local_548 = (float)((double)local_618 + local_518);
    local_5f8 = (float)((double)local_624 - local_518);
    Struct_CopyWithZeroTail(local_540,&local_54c);
    Struct_CopyWithZeroTail(local_580,&local_5fc);
    Havok::ClosestHitCollector::ctor_dtor(DAT_01279bf8,0,local_540,local_580);
    local_14 = 0;
    cVar3 = Havok::AdeptWorldRayCaster::ctor_dtor(local_500);
    if (cVar3 == '\0') {
      local_560 = local_5f8 - 5.0;
      local_564 = (float)local_608 * param_3 * 2.0 + local_5fc;
      local_55c = (float)local_60c * param_3 * 2.0 + local_5f4;
      local_629 = 1;
      Struct_CopyWithZeroTail(local_580,&local_564);
      Havok::ClosestHitCollector::ctor_dtor(DAT_01279bf8,0,local_540,local_580);
      local_14._0_1_ = 1;
      cVar3 = Havok::AdeptWorldRayCaster::ctor_dtor(local_1c0);
      if (cVar3 == '\0') {
        Struct_CopyWithZeroTail(local_540,&local_59c);
        Struct_CopyWithZeroTail(local_580,&local_61c);
        Havok::ClosestHitCollector::ctor_dtor(DAT_01279bf8,0,local_540,local_580);
        local_14._0_1_ = 2;
        cVar3 = Havok::AdeptWorldRayCaster::ctor_dtor(local_430);
        local_14._0_1_ = 1;
        if (cVar3 == '\0') {
          *param_5 = 1;
          Havok::BaseRayCaster::ctor_dtor();
          local_14 = (uint)local_14._1_3_ << 8;
          Havok::BaseRayCaster::ctor_dtor();
          local_14 = 0xffffffff;
          Havok::BaseRayCaster::ctor_dtor();
          ExceptionList = local_1c;
          return 1;
        }
        Havok::BaseRayCaster::ctor_dtor();
      }
      local_14 = (uint)local_14._1_3_ << 8;
      Havok::BaseRayCaster::ctor_dtor();
    }
    else {
      Vec3_TransformAndNormalize(local_5a8);
      if ((0.4 < local_5a4) && (local_5a4 < 0.975)) {
        Vec3_ToYawPitch(local_5a8);
        if (bVar2) {
          local_5c0 = local_5b0;
          cVar3 = Math_AnglesWithinTolerance(&local_5c0,&local_604,0x3f060a92);
          if (cVar3 != '\0') {
            local_5bc = local_5ec;
            local_5c8 = local_5b0;
            cVar3 = Math_AnglesWithinTolerance(&local_5c8,&local_5bc,0x3f490fdb);
            if (cVar3 == '\0') {
              fVar5 = (float10)Math_ModFloat(local_5b0 + 3.1415927);
              local_5b8[0] = (float)fVar5;
              local_5d8 = local_5ec;
              cVar3 = Math_AnglesWithinTolerance(local_5b8,&local_5d8,0x3f490fdb);
              if (((cVar3 != '\0') && (local_618 = local_618 + param_4, local_5a4 < 0.8)) &&
                 (*(float *)(param_2 + 4) < 0.8)) goto LAB_005fe25c;
            }
            else {
              local_624 = local_624 - param_4;
              if ((local_5a4 < 0.8) && (*(float *)(param_2 + 4) < 0.8)) {
                local_624 = local_624 - param_4;
              }
            }
          }
        }
        else {
          local_5d0 = local_5ec;
          local_5e4 = local_5b0;
          cVar3 = Math_AnglesWithinTolerance(&local_5e4,&local_5d0,0x3f490fdb);
          if (cVar3 == '\0') {
            fVar5 = (float10)Math_ModFloat(local_5b0 + 3.1415927);
            local_5dc = (float)fVar5;
            local_5e0 = local_5ec;
            cVar3 = Math_AnglesWithinTolerance(&local_5dc,&local_5e0,0x3f490fdb);
            if (cVar3 != '\0') {
LAB_005fe25c:
              local_618 = local_618 + param_4;
            }
          }
          else {
            local_624 = local_624 - param_4;
          }
        }
      }
    }
    local_14 = 0xffffffff;
    Havok::BaseRayCaster::ctor_dtor();
    Struct_CopyWithZeroTail(local_530,&local_61c);
    Struct_CopyWithZeroTail(local_590,&local_628);
    Havok::ClosestHitCollector::ctor_dtor(DAT_01279bf8,0,local_530,local_590);
    local_14 = 3;
    cVar3 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
    if (cVar3 == '\0') {
      local_554 = local_624 - 5.0;
      local_558 = (float)local_608 * param_3 * 2.0 + local_628;
      local_550 = (float)local_60c * param_3 * 2.0 + local_620;
      local_629 = 1;
      Struct_CopyWithZeroTail(local_590,&local_558);
      Havok::ClosestHitCollector::ctor_dtor(DAT_01279bf8,0,local_530,local_590);
      local_14._0_1_ = 4;
      cVar3 = Havok::AdeptWorldRayCaster::ctor_dtor(local_290);
      if (cVar3 == '\0') {
        Struct_CopyWithZeroTail(local_530,&local_59c);
        Struct_CopyWithZeroTail(local_590,&local_61c);
        Havok::ClosestHitCollector::ctor_dtor(DAT_01279bf8,0,local_530,local_590);
        local_14._0_1_ = 5;
        cVar3 = Havok::AdeptWorldRayCaster::ctor_dtor(local_360);
        local_14._0_1_ = 4;
        if (cVar3 == '\0') {
          *param_5 = 1;
          Havok::BaseRayCaster::ctor_dtor();
          local_14 = CONCAT31(local_14._1_3_,3);
          Havok::BaseRayCaster::ctor_dtor();
          local_14 = 0xffffffff;
          Havok::BaseRayCaster::ctor_dtor();
          ExceptionList = local_1c;
          return 1;
        }
        Havok::BaseRayCaster::ctor_dtor();
      }
      local_14 = CONCAT31(local_14._1_3_,3);
      Havok::BaseRayCaster::ctor_dtor();
    }
    local_14 = 0xffffffff;
    Havok::BaseRayCaster::ctor_dtor();
    local_610 = local_610 + 2;
    if (7 < local_610) {
      ExceptionList = local_1c;
      return local_629;
    }
  } while( true );
}



// 005fe550  Phys_RaycastTestSurface

/* AI name (med): Havok ray caster, angle and surface filter test */

undefined4 Phys_RaycastTestSurface(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined1 auStack_132 [6];
  uint local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_114;
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3fa7b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  Struct_CopyWithZeroTail(local_110,param_1,DAT_01106d90 ^ (uint)(auStack_132 + -0xe));
  Struct_CopyWithZeroTail(local_100,param_2);
  Havok::ClosestHitCollector::ctor_dtor(DAT_01279bf8,0,local_110,local_100);
  local_14 = 0;
  cVar4 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
  if (cVar4 != '\0') {
    Widget_UpdateFromSource(&local_12c);
    if ((local_12c >> 0x12 & 0x1fff) != (uint)DAT_01279bf0) goto LAB_005fe812;
    Vec3_TransformAndNormalize(&local_128);
    if ((local_124 <= 0.96) && (-0.4 <= local_124)) {
      fVar1 = *param_2 - *param_1;
      local_114 = param_2[2] - param_1[2];
      fVar2 = 1.0 / SQRT(fVar1 * fVar1 + 0.0 + local_114 * local_114);
      local_114 = local_114 * fVar2;
      fVar3 = 1.0 / SQRT(local_128 * local_128 + 0.0 + local_120 * local_120);
      if (0.866 < -0.0 - (fVar3 * 0.0 * fVar2 * 0.0 + fVar3 * local_128 * fVar1 * fVar2 +
                         fVar3 * local_120 * local_114)) goto LAB_005fe7b4;
    }
    if ((*param_1 == *param_2) && (param_1[2] == param_2[2])) {
LAB_005fe7b4:
      local_14 = 0xffffffff;
      Havok::BaseRayCaster::ctor_dtor();
      ExceptionList = local_1c;
      return 1;
    }
  }
LAB_005fe812:
  local_14 = 0xffffffff;
  Havok::BaseRayCaster::ctor_dtor();
  ExceptionList = local_1c;
  return 0;
}



// 005fe840  Phys_ProcessTraceResult

/* AI guess (low): Phys_ProcessTraceResult - Large trace routine; body truncated, little evidence
   AI guess (low): Phys_ProcessTraceResult - Large trace routine, body truncated
   AI name (med): Large trace routine clearing outputs; truncated */

uint Phys_ProcessTraceResult
               (float *param_1,int param_2,uint param_3,float param_4,float param_5,float *param_6,
               undefined1 *param_7,undefined1 *param_8,undefined1 *param_9,char *param_10,
               undefined1 *param_11,char *param_12)

{
  float fVar1;
  char cVar2;
  char extraout_AL;
  uint uVar3;
  char *pcVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 uVar5;
  int iVar6;
  char cVar7;
  float10 fVar8;
  undefined1 auStack_282 [2];
  float local_280;
  float local_27c;
  int local_274;
  float local_270;
  float local_26c;
  float local_268;
  undefined4 local_264;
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
  undefined4 local_224;
  float local_220;
  float local_21c;
  float local_218;
  int local_214;
  int local_210;
  float local_20c;
  float local_208;
  float local_204;
  undefined1 local_200 [16];
  undefined1 local_1f0 [16];
  undefined1 local_1e0 [16];
  undefined1 local_1d0 [16];
  undefined1 local_1c0 [208];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e3fac1;
  local_1c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_282 + -0xe);
  ExceptionList = &local_1c;
  *param_6 = param_5;
  *param_7 = 0;
  *param_8 = 0;
  *param_9 = 0;
  *param_10 = '\0';
  *param_11 = 0;
  *param_12 = '\0';
  cVar7 = '\0';
  if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  local_224 = *(undefined4 *)(iVar6 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
  local_240 = param_1[2];
  local_248 = *param_1;
  local_244 = param_1[1] + param_5;
  local_264 = DAT_012790c4;
  uVar3 = Hull_FindContainingIndex(&local_248,param_2,uVar3);
  if (uVar3 != param_3) {
    ExceptionList = local_1c;
    return uVar3 & 0xffffff00;
  }
  local_270 = *param_1;
  local_268 = param_1[2];
  local_26c = param_1[1] - 0.01;
  local_27c = 0.0;
  local_274 = 8;
  do {
    Global_CopyDwordPair(local_274,&local_210,&local_214);
    local_23c = (float)local_210 * param_4 * 0.4 + *param_1;
    local_22c = param_1[1] - 0.01;
    local_234 = (float)local_214 * param_4 * 0.4 + param_1[2];
    local_238 = param_1[1] + param_5;
    local_230 = local_23c;
    local_228 = local_234;
    Struct_CopyWithZeroTail(local_1f0,&local_23c);
    Struct_CopyWithZeroTail(local_200,&local_230);
    Havok::ClosestHitCollector::ctor_dtor(DAT_01279bf8,0,local_1f0,local_200);
    local_14 = 0;
    cVar2 = Havok::AdeptWorldRayCaster::ctor_dtor(local_1c0);
    if ((cVar2 != '\0') &&
       (fVar8 = (float10)Math_SqrtScaledByField_0060baf0(), (float10)0.01 < fVar8)) {
      Vec3_TransformAndNormalize(&local_254);
      if (local_250 < 0.0) {
        *param_6 = -1.0;
        local_14 = 0xffffffff;
        Havok::BaseRayCaster::ctor_dtor();
        break;
      }
      if (((local_250 <= 0.4) || (0.975 <= local_250)) || ((cVar7 != '\0' && (*param_10 != '\x01')))
         ) {
        if ((0.4 < local_250) || (cVar7 != '\0')) {
          if (0.4 <= local_250) {
            *param_10 = '\0';
          }
          local_280 = *param_6;
          fVar8 = (float10)Math_SqrtScaledByField_0060baf0();
          if (fVar8 < (float10)local_280) {
            fVar8 = (float10)Math_SqrtScaledByField_0060baf0();
            local_280 = (float)fVar8;
          }
        }
        else {
          *param_10 = '\x01';
          local_280 = *param_6;
          fVar8 = (float10)Math_SqrtScaledByField_0060baf0();
          if (fVar8 < (float10)local_280) {
            fVar8 = (float10)Math_SqrtScaledByField_0060baf0();
            local_280 = (float)fVar8;
          }
        }
      }
      else {
        *param_7 = 1;
        *param_10 = '\0';
        local_280 = *param_6;
        fVar8 = (float10)Math_SqrtScaledByField_0060baf0();
        if (fVar8 < (float10)local_280) {
          fVar8 = (float10)Math_SqrtScaledByField_0060baf0();
          local_280 = (float)fVar8;
        }
      }
      cVar7 = '\x01';
      *param_6 = local_280;
      if (local_27c == 0.0) {
        local_248 = local_23c;
        local_244 = local_238;
        local_240 = local_234;
        local_270 = local_230;
        local_268 = local_228;
        local_26c = (param_5 - *param_6) + local_22c;
        local_220 = local_254;
        local_21c = local_250;
        local_218 = local_24c;
      }
      local_27c = (float)((int)local_27c + 1);
    }
    local_14 = 0xffffffff;
    Havok::BaseRayCaster::ctor_dtor();
    local_274 = local_274 + -1;
  } while (-1 < local_274);
  if ((int)local_27c < 5) {
    cVar7 = '\0';
    if (local_27c == 0.0) {
      local_26c = local_26c - 5000.0;
      Struct_CopyWithZeroTail(local_200,&local_248);
      Struct_CopyWithZeroTail(local_1f0,&local_270);
      Havok::ClosestHitCollector::ctor_dtor(DAT_01279bf8,0,local_200,local_1f0);
      local_14 = 1;
      cVar2 = Havok::AdeptWorldRayCaster::ctor_dtor(local_1c0);
      if (((cVar2 == '\0') ||
          (fVar8 = (float10)Math_SqrtScaledByField_0060baf0(), fVar8 <= (float10)0.01)) ||
         (Vec3_TransformAndNormalize(&local_220), local_21c < 0.0)) {
        *param_6 = -1.0;
      }
      local_14 = 0xffffffff;
      local_27c = (float)Havok::BaseRayCaster::ctor_dtor();
    }
  }
  else {
    *param_12 = '\x01';
  }
  fVar1 = *param_6;
  uVar5 = CONCAT21((short)((uint)local_27c >> 0x10),
                   (fVar1 == -1.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < -1.0);
  if (fVar1 != -1.0) {
    pcVar4 = param_10;
    if ((*param_10 == '\0') && (*param_12 == '\x01')) {
      local_254 = local_270;
      local_250 = local_26c;
      local_24c = local_268;
      pcVar4 = (char *)Geom_ProbeSegmentFloats(&local_254,&local_220,param_4,local_224,param_11);
      *param_10 = (char)pcVar4;
    }
    fVar1 = *param_6;
    uVar5 = CONCAT21((short)((uint)pcVar4 >> 0x10),
                     (fVar1 == -1.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < -1.0);
    if (fVar1 != -1.0) {
      local_260 = *param_1;
      local_258 = param_1[2];
      local_25c = (param_5 - fVar1) + param_1[1];
      local_27c = 0.0;
      if (0.0 < fVar1) {
        do {
          local_20c = local_260;
          local_204 = local_258;
          local_208 = local_27c + local_25c;
          Physics_ClosestContactTest(&local_20c,param_2,param_9,*param_7,cVar7);
          uVar5 = extraout_var;
          if (extraout_AL != '\0') {
            if (0.0 < local_27c) {
              Struct_CopyWithZeroTail(local_1d0,&local_20c);
              local_25c = local_25c + 0.01;
              Struct_CopyWithZeroTail(local_1e0,&local_260);
              Havok::ClosestHitCollector::ctor_dtor(DAT_01279bf8,0,local_1d0,local_1e0);
              local_14 = 2;
              cVar2 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
              local_14 = 0xffffffff;
              if (cVar2 != '\0') {
                Havok::BaseRayCaster::ctor_dtor();
                uVar5 = extraout_var_00;
                break;
              }
              cVar7 = '\0';
              Havok::BaseRayCaster::ctor_dtor();
              uVar5 = extraout_var_01;
            }
            *param_6 = *param_6 - local_27c;
            *param_8 = 1;
            break;
          }
          local_27c = local_27c + 0.1;
        } while (local_27c < *param_6);
      }
    }
  }
  if (*param_6 <= 0.01 && *param_6 != 0.01) {
    *param_6 = -1.0;
  }
  ExceptionList = local_1c;
  return CONCAT31(uVar5,cVar7);
}



// 005ff070  Vec3_ComputeScaledDirections

/* AI guess (low): Vec3_ComputeScaledDirections - float vector math with normalization and rotation
   AI name (med): Float vector math with normalization and rotation */

bool Vec3_ComputeScaledDirections(float *param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  float local_6c;
  float local_68;
  float local_64;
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
  undefined4 local_24 [3];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_6c = *param_1;
  local_68 = param_1[1];
  local_64 = param_1[2];
  *param_4 = 0;
  uVar9 = 0;
  do {
    local_3c = *param_1;
    local_38 = param_1[1];
    local_34 = param_1[2];
    local_30 = local_3c;
    local_2c = local_38;
    local_28 = local_34;
    Wrap_InitVec2ZeroOne(local_24);
    Math_ComputeDirFromAngles_005d9200(local_24);
    local_24[0] = 0x3f490fdb;
    Math_ComputeDirFromAngles_005d9200(local_24);
    fVar1 = 1.0 / SQRT(local_50 * local_50 + local_54 * local_54 + local_4c * local_4c);
    iVar6 = **(int **)(DAT_01279d80 + 0x3c0);
    fVar2 = 1.0 / SQRT(local_44 * local_44 + local_48 * local_48 + local_40 * local_40);
    if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
      iVar7 = 1;
    }
    else {
      iVar7 = 0;
    }
    if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
    }
    fVar3 = *(float *)(iVar5 * 0x5c + 0x44 + iVar6) * 1.5 + *(float *)(iVar7 * 0x5c + 0x4c + iVar6);
    local_54 = fVar3 * fVar1 * local_54;
    local_50 = local_50 * fVar1 * fVar3;
    local_4c = local_4c * fVar1 * fVar3;
    if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
      iVar7 = 1;
    }
    else {
      iVar7 = 0;
    }
    if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
    }
    fVar1 = *(float *)(iVar5 * 0x5c + 0x44 + iVar6) * 2.0 + *(float *)(iVar7 * 0x5c + 0x4c + iVar6);
    local_48 = fVar1 * local_48 * fVar2;
    uVar8 = uVar9 & 0x80000001;
    local_44 = local_44 * fVar2 * fVar1;
    local_40 = local_40 * fVar2 * fVar1;
    if ((int)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
    }
    if (uVar8 == 1) {
      local_54 = local_54 * 1.4;
      local_50 = local_50 * 1.4;
      local_4c = local_4c * 1.4;
      local_48 = local_48 * 1.4;
      local_44 = local_44 * 1.4;
      local_40 = local_40 * 1.4;
    }
    local_3c = local_3c + local_54;
    local_38 = local_50 + local_38;
    local_34 = local_4c + local_34;
    local_30 = local_48 + local_30;
    local_2c = local_44 + local_2c;
    local_28 = local_40 + local_28;
    local_c = local_6c + 0.0;
    local_8 = local_68 + 0.5;
    local_4 = local_64 + 0.0;
    local_18 = local_3c + 0.0;
    local_14 = local_38 + 0.5;
    local_10 = local_34 + 0.0;
    cVar4 = Phys_RaycastTestSurface(&local_6c,&local_3c);
    if ((cVar4 != '\0') || (cVar4 = Phys_RaycastTestSurface(&local_c,&local_18), cVar4 != '\0')) {
      *param_4 = 1;
      return true;
    }
    cVar4 = Phys_RaycastTestSurface(&local_6c,&local_30);
    if (cVar4 != '\0') {
      return true;
    }
    uVar9 = uVar9 + 1;
  } while ((int)uVar9 < 8);
  local_60 = *param_1;
  local_58 = param_1[2];
  if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  local_5c = param_1[1] - *(float *)(iVar6 * 0x5c + 0x48 + **(int **)(DAT_01279d80 + 0x3c0));
  cVar4 = Phys_RaycastTestSurface(&local_6c,&local_60);
  if (cVar4 == '\0') {
    if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
      iVar6 = 1;
    }
    else {
      iVar6 = 0;
    }
    local_6c = *(float *)(iVar6 * 0x5c + 0x44 + **(int **)(DAT_01279d80 + 0x3c0)) * 0.5 + local_6c;
    if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
      iVar6 = 1;
    }
    else {
      iVar6 = 0;
    }
    local_60 = *(float *)(iVar6 * 0x5c + 0x44 + **(int **)(DAT_01279d80 + 0x3c0)) * 0.5 + local_60;
    cVar4 = Phys_RaycastTestSurface(&local_6c,&local_60);
    if (cVar4 == '\0') {
      if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
        iVar6 = 1;
      }
      else {
        iVar6 = 0;
      }
      local_6c = local_6c - *(float *)(iVar6 * 0x5c + 0x44 + **(int **)(DAT_01279d80 + 0x3c0));
      if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
        iVar6 = 1;
      }
      else {
        iVar6 = 0;
      }
      local_60 = local_60 - *(float *)(iVar6 * 0x5c + 0x44 + **(int **)(DAT_01279d80 + 0x3c0));
      cVar4 = Phys_RaycastTestSurface(&local_6c,&local_60);
      if (cVar4 == '\0') {
        if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
          iVar6 = 1;
        }
        else {
          iVar6 = 0;
        }
        local_6c = *(float *)(iVar6 * 0x5c + 0x44 + **(int **)(DAT_01279d80 + 0x3c0)) * 0.5 +
                   local_6c;
        if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
          iVar6 = 1;
        }
        else {
          iVar6 = 0;
        }
        local_60 = *(float *)(iVar6 * 0x5c + 0x44 + **(int **)(DAT_01279d80 + 0x3c0)) * 0.5 +
                   local_60;
        if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
          iVar6 = 1;
        }
        else {
          iVar6 = 0;
        }
        local_64 = *(float *)(iVar6 * 0x5c + 0x44 + **(int **)(DAT_01279d80 + 0x3c0)) * 0.5 +
                   local_64;
        if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
          iVar6 = 1;
        }
        else {
          iVar6 = 0;
        }
        local_58 = *(float *)(iVar6 * 0x5c + 0x44 + **(int **)(DAT_01279d80 + 0x3c0)) * 0.5 +
                   local_58;
        cVar4 = Phys_RaycastTestSurface(&local_6c,&local_60);
        if (cVar4 == '\0') {
          if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
            iVar6 = 1;
          }
          else {
            iVar6 = 0;
          }
          local_64 = local_64 - *(float *)(iVar6 * 0x5c + 0x44 + **(int **)(DAT_01279d80 + 0x3c0));
          if (((param_2 == 1) || (param_2 == 4)) || (param_2 == 3)) {
            iVar6 = 1;
          }
          else {
            iVar6 = 0;
          }
          local_58 = local_58 - *(float *)(iVar6 * 0x5c + 0x44 + **(int **)(DAT_01279d80 + 0x3c0));
          cVar4 = Phys_RaycastTestSurface(&local_6c,&local_60);
          return cVar4 != '\0';
        }
      }
    }
  }
  return true;
}



// 005ff970  Sampler_BuildVisibilityMask

/* AI guess (low): Sampler_BuildVisibilityMask - Samples eight directions to build ushort mask
   (truncated)
   AI name (med): Samples eight directions to build ushort mask */

void Sampler_BuildVisibilityMask(int *param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  ushort *in_ECX;
  int iVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  undefined4 uVar10;
  char local_a3;
  char local_a2;
  char local_a1;
  float local_a0;
  char local_9b;
  char local_9a;
  char local_99;
  double local_98;
  ushort *local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  int local_54;
  undefined1 local_50 [8];
  int local_48;
  int local_44;
  int local_40;
  double local_30;
  double local_28;
  undefined4 local_20 [8];
  
  iVar6 = *param_1;
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  iVar6 = param_1[1] * 0x40 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar6 * 8);
  iVar8 = 0;
  local_78 = *(float *)(iVar6 + 0xc);
  local_a0 = *(float *)(iVar6 + 8);
  local_28 = (double)local_78 * 0.5;
  local_90 = in_ECX + 4;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  do {
    Pack_NormalizedByte(iVar8,0,local_a0,0);
    Table_SetWordEntry(iVar8,0xffe);
    Table_LookupPair8(iVar8,&local_5c,&local_54);
    local_74 = (float)param_1[5] + (float)((double)local_5c * (double)local_78 + local_28);
    local_70 = (float)param_1[6] + 0.0;
    local_6c = (float)param_1[7] + (float)((double)local_54 * (double)local_78 + local_28);
    cVar1 = Phys_ProcessTraceResult
                      (&local_74,*param_1,param_1[1],local_78,local_a0,&local_7c,&local_58,&local_9a
                       ,&local_a2,&local_99,&local_9b,&local_a3);
    bVar5 = (byte)iVar8;
    if ((cVar1 != '\0') && (0.01 < local_7c)) {
      in_ECX[1] = in_ECX[1] | (ushort)(1 << (bVar5 & 0x1f));
    }
    if (local_7c == -1.0) {
      uVar10 = 0xffb;
LAB_005ffea1:
      Table_SetWordEntry(iVar8,uVar10);
    }
    else {
      local_30 = (double)local_a0 - (double)local_7c;
      local_64 = (float)local_30;
      local_68 = local_64;
      if (local_64 < 0.0) {
        local_68 = 0.0;
      }
      Pack_NormalizedByte(iVar8,local_68,local_a0,local_58);
      local_8c = local_74;
      local_84 = local_6c;
      local_88 = (float)((double)local_70 + local_30);
      if (local_9a == '\0') {
        cVar1 = Geom_TestHitAgainstEdges(&local_8c);
        if (cVar1 != '\0') {
          uVar2 = (ushort)(1 << (bVar5 & 0x1f));
          *in_ECX = *in_ECX | uVar2;
          in_ECX[2] = in_ECX[2] | uVar2;
          Table_SetWordEntry(iVar8,0xff1);
        }
        goto LAB_005ffe78;
      }
      cVar1 = Lookup_MatchesStoredIndex(&local_8c);
      if (cVar1 != '\0') {
        iVar3 = Hull_FindContainingIndex(&local_8c,*param_1);
        if ((iVar3 != param_1[1]) && (iVar3 != -1)) {
          uVar10 = 0xffa;
          goto LAB_005ffea1;
        }
        iVar3 = 1 << (bVar5 & 0x1f);
        *in_ECX = *in_ECX | (ushort)iVar3;
        local_98 = (double)CONCAT44(local_98._4_4_,iVar3);
        cVar1 = Wrap_GeomTestOrientedBoxList(&local_8c);
        if (cVar1 != '\0') {
          Table_SetWordEntry(iVar8,0xff2);
        }
        cVar1 = Geom_TestOrientedBoxListAlt(&local_8c);
        if (cVar1 == '\0') {
          cVar1 = Geom_TestHitAgainstEdges(&local_8c);
          if (cVar1 != '\0') {
            Table_SetWordEntry(iVar8,0xff1);
            in_ECX[2] = in_ECX[2] | local_98._0_2_;
          }
        }
        else if (((uint)in_ECX[1] & 1 << (bVar5 & 0x1f)) == 0) {
          Table_SetWordEntry(iVar8,0xff2);
        }
        if (local_a2 != '\0') {
          in_ECX[3] = in_ECX[3] | local_98._0_2_;
        }
        if ((*local_90 & 0xfff) == 0xffe) {
          uVar7 = 1 << (bVar5 & 0x1f);
          local_60 = CONCAT31(local_60._1_3_,(uVar7 & in_ECX[1]) != 0);
          cVar1 = Vec3_ComputeScaledDirections(&local_8c,*param_1,local_60,&local_a1);
          if (cVar1 == '\0') {
            if ((uVar7 & in_ECX[1]) == 0) {
              if (local_a3 != '\0') {
                *in_ECX = *in_ECX | local_98._0_2_;
              }
            }
            else {
              in_ECX[2] = in_ECX[2] | local_98._0_2_;
              if (local_99 != '\0') {
                if (local_9b == '\0') {
                  uVar10 = 0xff0;
                }
                else {
                  uVar10 = 0xfef;
                }
                Table_SetWordEntry(iVar8,uVar10);
              }
              Bounds_ResetMinMax();
              Bounds_ResetMinMax();
              Grid_QueryPointTile(&local_74,local_20,0);
              cVar1 = Grid_TryNeighborCell(local_20,local_50,8,0);
              if ((cVar1 != '\0') && (cVar1 = Cull_TestCandidateScore(local_50), cVar1 != '\0')) {
                local_98 = (double)local_a0;
                fVar9 = (float10)Scale_ByteFlagTimesFloat(local_40,*(undefined4 *)(iVar6 + 0x10));
                local_98 = (double)((((float10)local_98 - fVar9) + (float10)local_a0) -
                                   (float10)local_7c);
                iVar3 = Actor_GetStatePtr(local_20[0]);
                if (local_98 < (double)*(float *)(iVar3 + 0x10)) {
                  Wrap_MapClearTileBits(local_50);
                  Wrap_MeshRefreshSection(local_50,0xfff);
                }
              }
            }
          }
          else {
            Bounds_ResetMinMax();
            Bounds_ResetMinMax();
            Grid_QueryPointTile(&local_74,local_20,0);
            cVar1 = Grid_TryNeighborCell(local_20,local_50,8,0);
            if (cVar1 != '\0') {
              if ((local_a1 == '\0') &&
                 (cVar1 = Wrap_AiCheckFlagsForTarget(local_50,0xff3,&DAT_01279e9c), cVar1 != '\0'))
              {
                iVar4 = (int)*(short *)(*(int *)(iVar6 + 0x20) + local_48 * 2);
                iVar3 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
                if (((*(ushort *)(iVar3 + 8 + (iVar4 * 0x1c2 + local_40 + local_44 * 0x1c) * 2) &
                     0xfff) != 0xff1) ||
                   ((1 << ((byte)local_40 & 0x1f) &
                    (uint)*(ushort *)(iVar4 * 900 + iVar3 + 2 + local_44 * 0x38)) != 0))
                goto LAB_005ffe78;
              }
              in_ECX[2] = in_ECX[2] | local_98._0_2_;
              Table_SetWordEntry(iVar8,0xff1);
              local_80 = local_64;
              if (local_64 < 0.0) {
                local_80 = 0.0;
              }
              Pack_NormalizedByte(iVar8,local_80,local_a0,0);
            }
          }
        }
LAB_005ffe78:
        if ((((uint)*in_ECX & 1 << (bVar5 & 0x1f)) == 0) || ((*local_90 & 0xfff) == 0xfff)) {
          uVar10 = 0xfff;
          goto LAB_005ffea1;
        }
      }
    }
    local_90 = local_90 + 1;
    iVar8 = iVar8 + 1;
    if (0xf < iVar8) {
      return;
    }
  } while( true );
}



// 00600080  Ai_SearchGridPaths

/* AI guess (low): Ai_SearchGridPaths - iterates grid cells, path queries with limit
   AI name (med): Iterates grid cells, path queries with limit */

void Ai_SearchGridPaths(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  undefined1 auStack_2e6 [2];
  int local_2e4;
  undefined4 local_2e0;
  int local_2dc;
  ushort *local_2d8;
  undefined1 local_2d4 [4];
  undefined1 local_2d0 [8];
  int local_2c8;
  int local_2c4;
  int local_2c0;
  undefined1 local_2b0 [8];
  int local_2a8;
  int local_2a4;
  int local_2a0;
  undefined1 local_290 [16];
  undefined4 local_280;
  undefined1 local_270 [96];
  char local_210;
  AIMap_GridPath local_1bc [40];
  int *local_194;
  uint local_190;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3fb11;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_2e6 + -0x12);
  ExceptionList = &local_c;
  iVar5 = *param_1;
  if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
  }
  iVar5 = param_1[1] * 0x40 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8);
  local_2d8 = (ushort *)(in_ECX + 8);
  local_2e4 = 0;
  local_2dc = in_ECX;
  do {
    Bounds_ResetMinMax(uVar2);
    Scene_ApplyCommand(param_1[2],param_1[3],local_2e4,local_290);
    if ((((*local_2d8 & 0xfff) == 0xffe) &&
        (uVar3 = 1 << ((byte)local_2e4 & 0x1f), (uVar3 & *(ushort *)(in_ECX + 4)) != 0)) &&
       ((uVar3 & *(ushort *)(in_ECX + 2)) != 0)) {
      Obj_ResetDefaults();
      local_4 = 0;
      Class_SetHandle(0xfe);
      Obj_BeginStateTransition
                (local_290,param_2,&DAT_010f4004,&DAT_01279e9c,local_2d4,0,1,1,0,0x461c3c00);
      gaia::AIMap_GridPath::ctor_dtor(local_1bc);
      local_4._0_1_ = 1;
      if (local_210 == '\0') {
        Bitmask_ClearBitFlag(local_280);
      }
      else {
        iVar4 = AI_ProcessPathRequest(local_270,1,0);
        if (iVar4 < 1) {
          if (3 < local_190) {
            if (*param_3 < 0xfee) {
              iVar4 = *param_3 + 1;
              *param_3 = iVar4;
              Table_SetWordEntry(local_2e4,iVar4);
              piVar6 = (int *)*local_194;
              if (piVar6 != local_194) {
                do {
                  uVar1 = *(undefined4 *)piVar6[2];
                  Bounds_ResetMinMax();
                  Packed_DecodeFieldsWord(uVar1,local_2d0);
                  if (local_2c8 == param_1[2]) {
                    if ((*(ushort *)(param_4 + 8 + (local_2c0 + local_2c4 * 0x1c) * 2) & 0xfff) ==
                        0xffe) {
                      Table_SetWordEntry(local_2c0,*param_3);
                    }
                  }
                  else if ((*(ushort *)
                             (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
                             (*(short *)(*(int *)(iVar5 + 0x20) + local_2c8 * 2) * 0x1c2 + local_2c0
                             + local_2c4 * 0x1c) * 2) & 0xfff) == 0xffe) {
                    Wrap_MeshRefreshSection(local_2d0,*param_3);
                  }
                  piVar6 = (int *)*piVar6;
                } while (piVar6 != local_194);
                goto LAB_00600562;
              }
              goto LAB_0060056a;
            }
            local_2e0 = 0;
            local_4._0_1_ = 2;
            FormatWideStringAlloc
                      (&local_2e0,
                       L"Too many disconnected areas in map to track.  Area is being removed.\n");
            SharedStr_Assign(local_2e0);
            local_4._0_1_ = 1;
            StrBuf_Release();
          }
          Table_SetWordEntry(local_2e4,0xff3);
          piVar6 = (int *)*local_194;
          if (piVar6 != local_194) {
            do {
              uVar1 = *(undefined4 *)piVar6[2];
              Bounds_ResetMinMax();
              Packed_DecodeFieldsWord(uVar1,local_2b0);
              if (local_2a8 == param_1[2]) {
                if ((*(ushort *)(param_4 + 8 + (local_2a0 + local_2a4 * 0x1c) * 2) & 0xfff) == 0xffe
                   ) {
                  Table_SetWordEntry(local_2a0,0xff3);
                }
              }
              else if ((*(ushort *)
                         (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
                         (*(short *)(*(int *)(iVar5 + 0x20) + local_2a8 * 2) * 0x1c2 + local_2a0 +
                         local_2a4 * 0x1c) * 2) & 0xfff) == 0xffe) {
                Wrap_MeshRefreshSection(local_2b0,0xff3);
              }
              piVar6 = (int *)*piVar6;
            } while (piVar6 != local_194);
            goto LAB_00600562;
          }
        }
        else {
          Table_SetWordEntry(local_2e4,0);
          piVar6 = (int *)*local_194;
          if (piVar6 != local_194) {
            do {
              uVar1 = *(undefined4 *)piVar6[2];
              Bounds_ResetMinMax();
              Packed_DecodeFieldsWord(uVar1,local_2d0);
              if (local_2c8 == param_1[2]) {
                if ((*(ushort *)(param_4 + 8 + (local_2c0 + local_2c4 * 0x1c) * 2) & 0xfff) == 0xffe
                   ) {
                  Table_SetWordEntry(local_2c0,0);
                }
              }
              else if ((*(ushort *)
                         (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
                         (*(short *)(*(int *)(iVar5 + 0x20) + local_2c8 * 2) * 0x1c2 + local_2c0 +
                         local_2c4 * 0x1c) * 2) & 0xfff) == 0xffe) {
                Wrap_MeshRefreshSection(local_2d0,0);
              }
              piVar6 = (int *)*piVar6;
            } while (piVar6 != local_194);
LAB_00600562:
            in_ECX = local_2dc;
          }
        }
      }
LAB_0060056a:
      local_4 = (uint)local_4._1_3_ << 8;
      gaia::AIMap_GridPath::ctor_dtor(local_1bc);
      local_4 = 0xffffffff;
      Vec_DestroyElements();
    }
    local_2d8 = local_2d8 + 1;
    local_2e4 = local_2e4 + 1;
    if (0xf < local_2e4) {
      ExceptionList = local_c;
      return;
    }
  } while( true );
}



// 006005d0  AI_UpdateFlyPaths

/* AI name (med): Iterates AIMap_FlyPath nodes, updates path states */

void AI_UpdateFlyPaths(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  ushort *in_ECX;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_2de [2];
  ushort *local_2dc;
  undefined1 local_2d4 [4];
  undefined1 local_2d0 [8];
  int local_2c8;
  undefined4 local_2c0;
  undefined1 local_2b0 [8];
  int local_2a8;
  int local_2a4;
  int local_2a0;
  undefined1 local_290 [16];
  undefined4 local_280;
  undefined1 local_270 [96];
  char local_210;
  AIMap_FlyPath local_1bc [40];
  int *local_194;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3fb56;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_2de + -0x12);
  ExceptionList = &local_c;
  iVar6 = *param_1;
  iVar1 = param_1[1];
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  iVar6 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar6 * 8);
  iVar7 = 0;
  local_2dc = in_ECX + 4;
  do {
    Bounds_ResetMinMax(uVar4);
    Scene_ApplyCommand(param_1[2],param_1[3],iVar7,local_290);
    uVar3 = *local_2dc & 0xfff;
    if ((uVar3 != 0) && (uVar3 != 0xff2)) {
      if ((((uint)*in_ECX & 1 << ((byte)iVar7 & 0x1f)) == 0) || (uVar3 == 0xfff)) {
        Table_SetWordEntry(iVar7,0xfff);
      }
      else {
        Obj_ResetDefaults();
        local_4 = 0;
        Class_SetHandle(0xfe);
        Obj_BeginStateTransition
                  (local_290,param_2,&DAT_010f4004,&DAT_01279e9c,local_2d4,0,1,1,0,0x461c3c00);
        gaia::AIMap_FlyPath::ctor_dtor(local_1bc);
        local_4 = CONCAT31(local_4._1_3_,1);
        if (local_210 == '\0') {
          Bitmask_ClearBitFlag(local_280);
        }
        else {
          iVar5 = Obj_InitFromParams(local_270,1,0xff2);
          if (iVar5 < 1) {
            Bitmask_ClearBitFlag(iVar7);
            Table_SetWordEntry(iVar7,0xffb);
            piVar8 = (int *)*local_194;
            if (piVar8 != local_194) {
              do {
                uVar2 = *(undefined4 *)piVar8[2];
                Bounds_ResetMinMax();
                Packed_DecodeFieldsWord(uVar2,local_2d0);
                if (local_2c8 == param_1[2]) {
                  Bitmask_ClearBitFlag(local_2c0);
                  Table_SetWordEntry(local_2c0,0xffb);
                }
                else {
                  Wrap_MapClearTileBits(local_2d0);
                  Wrap_MeshRefreshSection(local_2d0,0xffb);
                }
                piVar8 = (int *)*piVar8;
              } while (piVar8 != local_194);
            }
          }
          else {
            if ((*local_2dc & 0xfff) == 0xffe) {
              Table_SetWordEntry(iVar7,0xff2);
            }
            piVar8 = (int *)*local_194;
            if (piVar8 != local_194) {
              do {
                uVar2 = *(undefined4 *)piVar8[2];
                Bounds_ResetMinMax();
                Packed_DecodeFieldsWord(uVar2,local_2b0);
                if (local_2a8 == param_1[2]) {
                  if ((*(ushort *)(param_3 + 8 + (local_2a0 + local_2a4 * 0x1c) * 2) & 0xfff) ==
                      0xffe) {
                    Table_SetWordEntry(local_2a0,0xff2);
                  }
                }
                else if ((*(ushort *)
                           (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
                           (*(short *)(*(int *)(iVar1 * 0x40 + iVar6 + 0x20) + local_2a8 * 2) *
                            0x1c2 + local_2a0 + local_2a4 * 0x1c) * 2) & 0xfff) == 0xffe) {
                  Wrap_MeshRefreshSection(local_2b0,0xff2);
                }
                piVar8 = (int *)*piVar8;
              } while (piVar8 != local_194);
            }
          }
        }
        local_4 = local_4 & 0xffffff00;
        gaia::AIMap_FlyPath::ctor_dtor(local_1bc);
        local_4 = 0xffffffff;
        Vec_DestroyElements();
      }
    }
    iVar7 = iVar7 + 1;
    local_2dc = local_2dc + 1;
  } while (iVar7 < 0x10);
  ExceptionList = local_c;
  return;
}



// 006015e0  Obj_ResetDefaults

/* AI name (med): resets flags and counters, sets default value 3 */

void Obj_ResetDefaults(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3fb8b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Bounds_ResetMinMax(DAT_01106d90 ^ (uint)(auStack_e + -10));
  Bounds_ResetMinMax();
  Bounds_ResetMinMax();
  Class_SetHandle(0xff);
  *(uint *)(in_ECX + 0x74) = *(uint *)(in_ECX + 0x74) & 0xfffffff0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  local_4 = 0;
  Bounds_ResetMinMax();
  *(undefined1 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 3;
  ExceptionList = local_c;
  return;
}



// 00601680  Obj_BeginStateTransition

/* AI guess (low): Obj_BeginStateTransition - sets many state fields, runs transition helpers
   AI name (med): Sets state fields, runs transition helpers */

void Obj_BeginStateTransition
               (int *param_1,undefined4 param_2,undefined4 param_3,uint *param_4,undefined4 *param_5
               ,int param_6,char param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  uint *puVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  
  CopyFrom_8Dwords(param_3);
  puVar2 = param_4;
  *(undefined4 *)(in_ECX + 0x70) = param_8;
  *(undefined1 *)(in_ECX + 0x60) = 0;
  *(uint *)(in_ECX + 0x74) = *(uint *)(in_ECX + 0x74) ^ (*(uint *)(in_ECX + 0x74) ^ *param_4) & 1;
  uVar4 = (*param_4 ^ *(uint *)(in_ECX + 0x74)) & 2 ^ *(uint *)(in_ECX + 0x74);
  *(uint *)(in_ECX + 0x74) = uVar4;
  uVar4 = (*param_4 ^ uVar4) & 4 ^ uVar4;
  *(uint *)(in_ECX + 0x74) = uVar4;
  *(uint *)(in_ECX + 0x74) = (*param_4 ^ uVar4) & 8 ^ uVar4;
  *(undefined4 *)(in_ECX + 0x68) = param_9;
  *(undefined4 *)(in_ECX + 100) = *param_5;
  Array_CopyRangeStride36(&param_3,*(undefined4 *)(in_ECX + 0x7c),*(undefined4 *)(in_ECX + 0x80));
  *(undefined1 *)(in_ECX + 0x61) = 0;
  CopyFrom_8Dwords(&DAT_010f4004);
  *(undefined4 *)(in_ECX + 0xb0) = 3;
  *(undefined4 *)(in_ECX + 0x6c) = param_10;
  if (param_6 != 0) {
    AIMap_InitPositionInfo(param_6);
  }
  iVar5 = *param_1;
  iVar1 = param_1[1];
  if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
  }
  iVar5 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8);
  if (param_7 == '\0') {
    Search_BestCandidateRank(param_1,in_ECX,1,1);
    Search_BestCandidateRank(param_2,in_ECX + 0x20,1,1);
  }
  else {
    CopyFrom_8Dwords(param_1);
    CopyFrom_8Dwords(param_2);
  }
  cVar3 = Cmp_EqualKey4(&DAT_010f4004);
  if (((cVar3 != '\0') &&
      (((*puVar2 >> 1 & 1) != 0 ||
       ((*(ushort *)
          (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
          (*(short *)(*(int *)(iVar1 * 0x40 + iVar5 + 0x20) + *(int *)(in_ECX + 8) * 2) * 0x1c2 +
           *(int *)(in_ECX + 0xc) * 0x1c + *(int *)(in_ECX + 0x10)) * 2) & 0xfff) != 0xff2)))) &&
     (cVar3 = Ai_CheckFlagsForTarget(*(undefined4 *)(in_ECX + 0x30),0xff3,&DAT_01279e9c),
     cVar3 != '\0')) {
    *(undefined1 *)(in_ECX + 0x60) = 1;
  }
  iVar5 = (**(code **)(*DAT_0127905c + 0x100))();
  if ((*(int *)(in_ECX + 0x44) == -1) && (iVar5 != 0)) {
    iVar1 = *(int *)(iVar5 + 0x44);
    iVar6 = 0;
    if (0 < iVar1) {
      while( true ) {
        uVar4 = *(uint *)(*(int *)(iVar5 + 0x40) + iVar6 * 4) & 0xffff;
        iVar7 = (&g_HandleTable)[uVar4 * 2];
        if ((&g_HandleTable_check)[uVar4 * 2] != *(int *)(*(int *)(iVar5 + 0x40) + iVar6 * 4)) {
          iVar7 = 0;
        }
        cVar3 = Table_CheckEntryFlag(iVar7 + 0xc);
        if (cVar3 != '\0') break;
        iVar6 = iVar6 + 1;
        if (iVar1 <= iVar6) {
          return;
        }
      }
      Event_DispatchIfListening(iVar7 + 0x20,in_ECX + 0x40,*param_1);
    }
  }
  return;
}



// 00601950  State_CopyFrom

/* AI name (med): Copies state fields from source struct */

void State_CopyFrom(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  CopyFrom_8Dwords(param_1);
  CopyFrom_8Dwords(param_1 + 0x20);
  CopyFrom_8Dwords(param_1 + 0x40);
  *(undefined1 *)(in_ECX + 0x60) = *(undefined1 *)(param_1 + 0x60);
  *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(uint *)(in_ECX + 0x74) =
       *(uint *)(in_ECX + 0x74) ^ (*(uint *)(param_1 + 0x74) ^ *(uint *)(in_ECX + 0x74)) & 1;
  uVar1 = (*(uint *)(param_1 + 0x74) ^ *(uint *)(in_ECX + 0x74)) & 2 ^ *(uint *)(in_ECX + 0x74);
  *(uint *)(in_ECX + 0x74) = uVar1;
  uVar1 = (*(uint *)(param_1 + 0x74) ^ uVar1) & 4 ^ uVar1;
  *(uint *)(in_ECX + 0x74) = uVar1;
  *(uint *)(in_ECX + 0x74) = (*(uint *)(param_1 + 0x74) ^ uVar1) & 8 ^ uVar1;
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(param_1 + 0x68);
  AIMap_InitPositionInfo(param_1 + 0x78);
  *(undefined1 *)(in_ECX + 0x61) = *(undefined1 *)(param_1 + 0x61);
  CopyFrom_8Dwords(param_1 + 0x90);
  *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  return;
}



// 00601a10  AIMap_QueryPathBetweenNodes

/* AI guess (low): AIMap_QueryPathBetweenNodes - two node lookups then path query helpers
   AI name (med): Two node lookups then path query helpers */

void AIMap_QueryPathBetweenNodes
               (undefined4 param_1,undefined4 param_2,float *param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 local_60 [32];
  undefined1 local_40 [32];
  undefined1 local_20 [32];
  
  *(undefined1 *)(in_ECX + 0x60) = 0;
  iVar1 = Hull_FindContainingIndex(param_1,param_4);
  iVar2 = Hull_FindContainingIndex(param_2,param_4);
  if ((iVar1 != -1) && (iVar2 != -1)) {
    Bounds_ResetMinMax();
    Bounds_ResetMinMax();
    Grid_QueryPointTile(param_1,local_40,1);
    Grid_QueryPointTile(param_2,local_60,1);
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    if (((*param_3 == DAT_01279cdc) && (param_3[1] == DAT_01279ce0)) && (param_3[2] == DAT_01279ce4)
       ) {
      Obj_BeginStateTransition
                (local_40,local_60,&DAT_010f4004,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11);
    }
    else {
      iVar1 = Hull_FindContainingIndex(param_3,param_4);
      if (iVar1 != -1) {
        Bounds_ResetMinMax();
        uVar4 = 0;
        puVar3 = local_20;
        Table_GetRowAddrByType(iVar1,param_4);
        Grid_QueryPointTile(param_3,puVar3,uVar4);
        Obj_BeginStateTransition
                  (local_40,local_60,local_20,param_5,param_6,param_7,param_8,param_9,param_10,
                   0x461c3c00);
        return;
      }
    }
  }
  return;
}



// 006020d0  Copy_DwordRange_006020d0

/* AI name (med): copies dword range to output */

void Copy_DwordRange_006020d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 00602200  Class_FreeHandle_B

/* AI name (med): frees pointer member at offset 0, duplicate */

void Class_FreeHandle_B(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 006024b0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3fbb9;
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



// 006026a0  Fill_RangeWithValue

/* AI name (med): Assigns one value across a pointer range */

void Fill_RangeWithValue(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00602700  Array_FillDwordCount

/* AI name (med): fills count dwords with value */

void Array_FillDwordCount(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// 00602780  List_ClearAndFree

/* AI name (med): Resets list sentinel and frees old nodes */

void List_ClearAndFree(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  piVar2 = (int *)*piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  if (piVar2 != *(int **)(in_ECX + 4)) {
    do {
      piVar1 = (int *)*piVar2;
      Mem_FreeOrRelease(piVar2,DAT_011e86d8);
      piVar2 = piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 4));
  }
  return;
}



// 00602830  Obj_DestroyAndFreeMember

/* AI guess (low): Obj_DestroyAndFreeMember - Calls cleanup, frees member pointer, does not return
   AI name (med): Cleanup then frees member pointer, no-return path */

void Obj_DestroyAndFreeMember(void)

{
  int in_ECX;
  
  List_ClearAndFree();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 00602880  List_ClearAll

/* AI name (med): Unlinks all nodes and resets list head */

void List_ClearAll(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  piVar2 = (int *)*piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  if (piVar2 != *(int **)(in_ECX + 4)) {
    do {
      piVar1 = (int *)*piVar2;
      Mem_FreeOrRelease(piVar2,DAT_011e86d8);
      piVar2 = piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 4));
  }
  return;
}



// 006028c0  Obj_DestroyAndFree

/* AI name (med): calls destroy helper then frees owned pointer */

void Obj_DestroyAndFree(void)

{
  int in_ECX;
  
  List_ClearAll();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 006028f0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3fbe9;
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



// 006029e0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3fc19;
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



// 00602b10  List_UnlinkAndFreeNode

/* AI name (med): Unlinks list node, frees it, returns next */

void List_UnlinkAndFreeNode(int *param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *param_2;
  if (param_2 != *(int **)(in_ECX + 4)) {
    *(int *)param_2[1] = iVar1;
    *(int *)(*param_2 + 4) = param_2[1];
    Mem_FreeOrRelease(param_2,DAT_011e86d8);
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = iVar1;
  return;
}



// 00602b50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f4108,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00602bf0  Mem_CopyBackwardDwords

/* AI guess (low): Unk_Leaf_00602bf0 - Small leaf, no callees or strings
   AI name (med): Copies dwords backwards from end pointer */

void Mem_CopyBackwardDwords(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -4) {
    param_3 = param_3 + -1;
    *param_3 = *(undefined4 *)(param_2 + -4);
  }
  return;
}



// 00602cf0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f4108,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *(int *)iVar1 = iVar1;
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// 00602d50  HashMap_FindByKey

/* AI name (med): hashes uint key with xor mask, probes bucket list */

void HashMap_FindByKey(undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int in_ECX;
  
  uVar2 = *param_2;
  uVar4 = (uVar2 ^ 0xdeadbeef) & *(uint *)(in_ECX + 0x20);
  if (*(uint *)(in_ECX + 0x24) <= uVar4) {
    uVar4 = uVar4 + (-1 - (*(uint *)(in_ECX + 0x20) >> 1));
  }
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x14) + uVar4 * 4);
  puVar3 = (undefined4 *)*puVar1;
  while( true ) {
    if (puVar3 == (undefined4 *)puVar1[1]) {
      *param_1 = *(undefined4 *)(in_ECX + 8);
      return;
    }
    if (uVar2 <= (uint)puVar3[2]) break;
    puVar3 = (undefined4 *)*puVar3;
  }
  if (uVar2 < (uint)puVar3[2]) {
    *param_1 = *(undefined4 *)(in_ECX + 8);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 00602de0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f4108,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *(int *)iVar1 = iVar1;
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// 00602e40  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01279c10);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f4108,1);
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



// 00602eb0  Class_AllocAndZeroMember

/* AI guess (low): Class_AllocAndZeroMember - allocates member pointer and zeroes count
   AI name (med): Allocates member pointer and zeroes count */

void Class_AllocAndZeroMember(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00602f40  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01279c10);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f4108,1);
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



// 00602fc0  Array_ElemAddr4B

/* AI name (med): Base plus index times four */

int Array_ElemAddr4B(int param_1,int param_2,undefined4 param_3)

{
  Array_FillDwordCount(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// 00603030  Pathfind_ResetLists

/* WARNING: Removing unreachable block (ram,0x006030b5) */
/* AI name (med): frees two node lists and syncs counter field */

void Pathfind_ResetLists(void)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = (int *)**(int **)(in_ECX + 0x1c);
  if (piVar1 != *(int **)(in_ECX + 0x1c)) {
    do {
      Mem_FreeOrRelease(piVar1[2],DAT_011e86d8);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x1c));
  }
  List_ClearAndFree();
  piVar1 = (int *)**(int **)(in_ECX + 0x28);
  if (piVar1 != *(int **)(in_ECX + 0x28)) {
    do {
      Mem_FreeOrRelease(piVar1[2],DAT_011e86d8);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x28));
  }
  List_ClearAndFree();
  if (*(int *)(in_ECX + 0xd4) != *(int *)(in_ECX + 0xd8)) {
    *(int *)(in_ECX + 0xd8) = *(int *)(in_ECX + 0xd4);
  }
  return;
}



// 006030d0  Vector_InitEmpty

/* AI name (med): Initialises empty vector with bad_alloc sentinel */

void Vector_InitEmpty(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 006030f0  Obj_ScalarDeletingDtorC

/* AI name (med): calls cleanup helper then frees object */

void Obj_ScalarDeletingDtorC(void)

{
  int in_ECX;
  
  List_ClearAndFree();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 00603130  List_InitEmpty

/* AI name (med): initializes list header and zeroes count */

void List_InitEmpty(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00603150  Class_DestroyWithFree

/* AI name (med): Destroys helper then frees member at +4 */

void Class_DestroyWithFree(void)

{
  int in_ECX;
  
  List_ClearAll();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 006031f0  Vec_AppendRangeCopy_006031f0

/* AI name (med): copies range into vector end and updates end pointer */

void Vec_AppendRangeCopy_006031f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  if (param_2 != param_3) {
    puVar1 = *(undefined4 **)(in_ECX + 8);
    puVar2 = param_2;
    if (param_3 != puVar1) {
      do {
        *puVar2 = *param_3;
        param_3 = param_3 + 1;
        puVar2 = puVar2 + 1;
      } while (param_3 != puVar1);
    }
    *(undefined4 **)(in_ECX + 8) = puVar2;
  }
  *param_1 = param_2;
  return;
}



// 00603230  Obj_FreeAndClearThree3

/* AI name (med): frees pointer at +4, zeroes three fields */

void Obj_FreeAndClearThree3(void)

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



// 00603260  Vec_Reserve

/* AI name (med): Resets vector and allocates capacity */

void Vec_Reserve(uint param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3fc40;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 != 0) {
    if (0x3fffffff < param_1) {
      std::length_error::ctor_dtor();
    }
    iVar1 = std::bad_alloc::ctor_dtor(param_1);
    *(uint *)(in_ECX + 0xc) = iVar1 + param_1 * 4;
    *(int *)(in_ECX + 4) = iVar1;
    *(int *)(in_ECX + 8) = iVar1;
    local_8 = 0;
    Array_FillDwordCount(iVar1,param_1,param_2);
    *(uint *)(in_ECX + 8) = iVar1 + param_1 * 4;
  }
  ExceptionList = local_10;
  return;
}



// 006032ff  Catch_All@006032ff

void Catch_All_006032ff(void)

{
  Obj_FreeAndClearThree3();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00603320  Wrap_CopyDwordRange

/* AI guess (low): Wrap_Call6020D0 - thin wrapper calling one routine
   AI name (high): Thin wrapper calling copy routine 006020d0 */

void Wrap_CopyDwordRange(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_DwordRange_006020d0(param_1,param_2,param_3);
  return;
}



// 00603350  List_InsertRange

/* AI guess (low): List_InsertRange - Loop inserts nodes from range into list
   AI name (med): Loops inserting range nodes into list */

void List_InsertRange(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00e3fc60;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    iVar1 = std::bad_alloc::ctor_dtor(param_1,*(undefined4 *)(param_1 + 4),param_2 + 2);
    std::length_error::ctor_dtor(1);
    *(int *)(param_1 + 4) = iVar1;
    **(int **)(iVar1 + 4) = iVar1;
  }
  ExceptionList = local_10;
  return;
}



// 006033c1  Catch_All@006033c1

void Catch_All_006033c1(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  
  puVar2 = *(undefined4 **)(unaff_EBP + 0xc);
  for (puVar1 = *(undefined4 **)(unaff_EBP + -0x18); puVar1 != puVar2;
      puVar1 = (undefined4 *)*puVar1) {
    List_UnlinkAndFreeNode(unaff_EBP + 0xc,*(undefined4 *)(*(int *)(unaff_EBP + 8) + 4));
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 006034d0  Buf_FreeAndClear_8

/* AI name (med): Frees buffer at +4 via shared free, zeroes fields */

void Buf_FreeAndClear_8(void)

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



// 00603520  Vec_ResizeInsert

/* AI name (med): Length check, reallocates and inserts elements */

void Vec_ResizeInsert(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar5;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3fc80;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_3 = (uint *)*param_3;
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    uVar5 = param_2;
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
      uVar5 = extraout_EDX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar6 < iVar1 + uVar5) {
      if (0x3fffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar6 < iVar1 + uVar5) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar6 = iVar2 + uVar5;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar6);
      local_8 = 0;
      uVar3 = Copy_DwordRange_006020d0(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Array_ElemAddr4B(uVar3,param_2,&param_3);
      param_3 = (uint *)((uint)param_3 & 0xffffff00);
      Copy_DwordRange_006020d0(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar6 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 4;
      *(int *)(in_ECX + 4) = iVar1;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(in_ECX + 8);
    if ((uint)(iVar2 - param_1 >> 2) < uVar5) {
      Wrap_CopyDwordRange(param_1,iVar2,uVar5 * 4 + param_1);
      local_8 = 2;
      Array_ElemAddr4B(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3
                      );
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar5 * 4;
      Fill_RangeWithValue(param_1,*(int *)(in_ECX + 8) + uVar5 * -4,&param_3);
      ExceptionList = local_10;
      return;
    }
    iVar1 = iVar2 + uVar5 * -4;
    uVar3 = Wrap_CopyDwordRange(iVar1,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Mem_CopyBackwardDwords(param_1,iVar1,iVar2);
    Fill_RangeWithValue(param_1,uVar5 * 4 + param_1,&param_3);
  }
  ExceptionList = local_10;
  return;
}



// 00603698  Catch_All@00603698

void Catch_All_00603698(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 006036a7  Catch_All@006036a7

void Catch_All_006036a7(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00603820  Obj_ReleaseBuffers

/* AI guess (low): Obj_ReleaseBuffers - frees buffers conditionally then fatal path helper
   AI name (med): Frees buffers conditionally, then fatal path helper */

void Obj_ReleaseBuffers(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x14),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  List_ClearAll();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 8),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00603870  Init_BufferCapacity9

/* AI name (med): allocates buffer, reserves nine entries */

void Init_BufferCapacity9(undefined1 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3fcab;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = *param_1;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(in_ECX + 8) = uVar2;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  param_1 = *(undefined1 **)(in_ECX + 8);
  local_4 = 0;
  Vec_Reserve(9,&param_1);
  *(undefined4 *)(in_ECX + 0x20) = 1;
  *(undefined4 *)(in_ECX + 0x24) = 1;
  ExceptionList = local_c;
  return;
}



// 00603940  Vec_ResizeDwordRange

/* AI name (med): resizes dword vector to requested count */

void Vec_ResizeDwordRange(uint param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    Vec_ResizeInsert(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    Vec_AppendRangeCopy_006031f0(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// 00603a00  Obj_ReleaseAndResetBuffers

/* AI name (med): frees member buffers and zeroes counts */

void Obj_ReleaseAndResetBuffers(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x14),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  List_ClearAll();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 8),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00603a50  gaia::AIUtil_AStar::ctor_dtor

void __thiscall gaia::AIUtil_AStar::ctor_dtor(AIUtil_AStar *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3fce6;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  Pathfind_ResetLists(uVar1);
  if (*(int *)(this + 0xd4) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xd4),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  _eh_vector_destructor_iterator_(this + 0x30,0x28,4,Obj_ReleaseAndResetBuffers);
  List_ClearAndFree();
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x28),DAT_011e86d8);
  *(undefined4 *)(this + 0x28) = 0;
  List_ClearAndFree();
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x1c),DAT_011e86d8);
  *(undefined4 *)(this + 0x1c) = 0;
  ExceptionList = local_c;
  return;
}



// 00603b20  gaia::AIUtil_AStar::vf03

void __thiscall gaia::AIUtil_AStar::vf03(void)

{
  return;
}



// 00603b50  HashTable_InsertRehash

/* WARNING: Removing unreachable block (ram,0x00603c36) */
/* AI name (med): bucket insert with xor 0xdeadbeef hash, rehash */

void HashTable_InsertRehash(int *param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  uVar6 = *(uint *)(in_ECX + 0x24);
  if (uVar6 <= *(uint *)(in_ECX + 0xc) >> 2) {
    iVar4 = *(int *)(in_ECX + 0x14);
    if (iVar4 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(in_ECX + 0x18) - iVar4 >> 2;
    }
    if (uVar6 < iVar3 - 1U) {
      if (*(uint *)(in_ECX + 0x20) < uVar6) {
        *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) * 2 + 1;
      }
    }
    else {
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 0x18) - iVar4 >> 2;
      }
      *(int *)(in_ECX + 0x20) = iVar4 * 2 + -3;
      Vec_ResizeDwordRange(iVar4 * 2 + -1,*(undefined4 *)(in_ECX + 8));
    }
    uVar6 = (*(int *)(in_ECX + 0x24) - (*(uint *)(in_ECX + 0x20) >> 1)) - 1;
    puVar7 = *(undefined4 **)(*(int *)(in_ECX + 0x14) + uVar6 * 4);
    if (puVar7 != *(undefined4 **)(*(int *)(in_ECX + 0x14) + uVar6 * 4 + 4)) {
      do {
        iVar4 = uVar6 * 4;
        if (((puVar7[2] ^ 0xdeadbeef) & *(uint *)(in_ECX + 0x20)) == uVar6) {
          puVar8 = (undefined4 *)*puVar7;
        }
        else {
          puVar8 = (undefined4 *)*puVar7;
          if (puVar8 != *(undefined4 **)(in_ECX + 8)) {
            puVar1 = *(undefined4 **)(iVar4 + *(int *)(in_ECX + 0x14));
            uVar5 = uVar6;
            while ((puVar7 == puVar1 &&
                   (*(undefined4 **)(iVar4 + *(int *)(in_ECX + 0x14)) = puVar8, uVar5 != 0))) {
              uVar5 = uVar5 - 1;
              iVar4 = uVar5 * 4;
              puVar1 = *(undefined4 **)(iVar4 + *(int *)(in_ECX + 0x14));
            }
            iVar4 = *(int *)(in_ECX + 8);
            *(undefined4 **)puVar7[1] = puVar8;
            *(int *)puVar8[1] = iVar4;
            **(undefined4 **)(iVar4 + 4) = puVar7;
            uVar2 = *(undefined4 *)(iVar4 + 4);
            *(undefined4 *)(iVar4 + 4) = puVar8[1];
            puVar8[1] = puVar7[1];
            puVar7[1] = uVar2;
            puVar7 = *(undefined4 **)(*(int *)(in_ECX + 8) + 4);
            *(int *)(*(int *)(in_ECX + 0x14) + 4 + *(int *)(in_ECX + 0x24) * 4) =
                 *(int *)(in_ECX + 8);
          }
          for (uVar5 = *(uint *)(in_ECX + 0x24);
              (uVar6 < uVar5 &&
              (*(int *)(*(int *)(in_ECX + 0x14) + uVar5 * 4) == *(int *)(in_ECX + 8)));
              uVar5 = uVar5 - 1) {
            *(undefined4 **)(*(int *)(in_ECX + 0x14) + uVar5 * 4) = puVar7;
          }
          if (puVar8 == *(undefined4 **)(in_ECX + 8)) break;
        }
        puVar7 = puVar8;
      } while (puVar8 != *(undefined4 **)(uVar6 * 4 + 4 + *(int *)(in_ECX + 0x14)));
    }
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
  }
  uVar6 = *param_2;
  uVar5 = (uVar6 ^ 0xdeadbeef) & *(uint *)(in_ECX + 0x20);
  if (*(uint *)(in_ECX + 0x24) <= uVar5) {
    uVar5 = uVar5 + (-1 - (*(uint *)(in_ECX + 0x20) >> 1));
  }
  iVar4 = uVar5 * 4;
  puVar7 = *(undefined4 **)(*(int *)(in_ECX + 0x14) + 4 + iVar4);
  if (puVar7 != *(undefined4 **)(*(int *)(in_ECX + 0x14) + iVar4)) {
    do {
      puVar7 = (undefined4 *)puVar7[1];
      if ((uint)puVar7[2] <= uVar6) {
        if (uVar6 <= (uint)puVar7[2]) {
          *param_1 = (int)puVar7;
          *(undefined1 *)(param_1 + 1) = 0;
          return;
        }
        puVar7 = (undefined4 *)*puVar7;
        break;
      }
    } while (puVar7 != *(undefined4 **)(iVar4 + *(int *)(in_ECX + 0x14)));
  }
  iVar3 = std::bad_alloc::ctor_dtor(puVar7,puVar7[1],param_2);
  std::length_error::ctor_dtor(1);
  puVar7[1] = iVar3;
  **(int **)(iVar3 + 4) = iVar3;
  puVar8 = *(undefined4 **)(iVar4 + *(int *)(in_ECX + 0x14));
  iVar3 = puVar7[1];
  while ((puVar7 == puVar8 && (*(int *)(iVar4 + *(int *)(in_ECX + 0x14)) = iVar3, uVar5 != 0))) {
    uVar5 = uVar5 - 1;
    iVar4 = uVar5 * 4;
    puVar8 = *(undefined4 **)(iVar4 + *(int *)(in_ECX + 0x14));
  }
  *param_1 = iVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}



// 00603d90  gaia::AIUtil_AStar::ctor_dtor

AIUtil_AStar * __thiscall gaia::AIUtil_AStar::ctor_dtor(AIUtil_AStar *this)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3fd3c;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(this + 0x1c) = uVar2;
  *(undefined4 *)(this + 0x20) = 0;
  local_4 = 0;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x28) = uVar2;
  *(undefined4 *)(this + 0x2c) = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  _eh_vector_constructor_iterator_
            (this + 0x30,0x28,4,(_func_void_void_ptr *)&LAB_00603b30,Obj_ReleaseAndResetBuffers);
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  this[4] = (AIUtil_AStar)0x0;
  ExceptionList = local_c;
  return this;
}



// 00603e40  gaia::AIUtil_AStar::vf00

AIUtil_AStar * __thiscall gaia::AIUtil_AStar::vf00(AIUtil_AStar *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00603e70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  code *pcVar4;
  float10 fVar5;
  undefined4 uVar6;
  exception aeStack_28 [4];
  undefined4 local_14;
  undefined1 auStack_10 [4];
  int iStack_c;
  float fStack_8;
  
  local_14 = 0;
  if (param_2 == (undefined4 *)0x0) {
    pcVar4 = *(code **)(*in_ECX + 8);
    uVar6 = 0xffffffff;
  }
  else {
    local_14 = param_2[2];
    if ((undefined4 *)param_2[3] != (undefined4 *)0x0) {
      fVar5 = (float10)(**(code **)(*in_ECX + 8))
                                 (param_1,*param_2,*(undefined4 *)param_2[3],&local_14);
      goto LAB_00603ee2;
    }
    uVar6 = *param_2;
    pcVar4 = *(code **)(*in_ECX + 8);
  }
  fVar5 = (float10)(*pcVar4)(param_1,uVar6,0xffffffff,&local_14);
LAB_00603ee2:
  fStack_8 = (float)fVar5;
  HashMap_FindByKey(&iStack_c,auStack_10);
  if (iStack_c == in_ECX[param_3 * 10 + 0xe]) {
    piVar2 = (int *)Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
    if (piVar2 == (int *)0x0) {
      std::exception::exception(aeStack_28 + 8,&PTR_s_bad_allocation_010f4108,1);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(aeStack_28 + 8,(ThrowInfo *)&DAT_01050758);
    }
    piVar2[1] = 0;
    piVar2[3] = 0;
    *piVar2 = -1;
    piVar2[2] = 0;
    iStack_c = param_3;
    *piVar2 = param_1;
    piVar2[2] = param_3;
    piVar2[1] = (int)fStack_8;
    piVar2[3] = (int)param_2;
    puVar1 = *(undefined4 **)in_ECX[7];
    while ((puVar1 != (undefined4 *)in_ECX[7] && ((float)((int *)puVar1[2])[1] <= fStack_8))) {
      if (*(int *)puVar1[2] == param_1) {
        Mem_FreeOrRelease(piVar2,DAT_011e86d8);
        return;
      }
      puVar1 = (undefined4 *)*puVar1;
    }
    iVar3 = ctor_dtor(puVar1,puVar1[1],aeStack_28 + 4);
    length_error::ctor_dtor(1);
    puVar1[1] = iVar3;
    **(int **)(iVar3 + 4) = iVar3;
    HashTable_InsertRehash(aeStack_28 + 8,auStack_10);
  }
  return;
}



// 00604010  Container_RebuildFromList

/* WARNING: Removing unreachable block (ram,0x00604090) */
/* AI name (med): Rebuilds item container from linked list, notifies owner */

void Container_RebuildFromList(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *in_ECX;
  undefined4 *puVar7;
  undefined1 auStack_1a [14];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3fd68;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_1a + -0x12);
  ExceptionList = &local_c;
  piVar5 = *(int **)in_ECX[7];
  if (piVar5 != (int *)in_ECX[7]) {
    do {
      Mem_FreeOrRelease(piVar5[2],DAT_011e86d8);
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)in_ECX[7]);
  }
  List_ClearAndFree(uVar4);
  puVar7 = param_1;
  if (in_ECX[0x35] != in_ECX[0x36]) {
    in_ECX[0x36] = in_ECX[0x35];
  }
  if (param_1 != (undefined4 *)0x0) {
    piVar5 = (int *)std::bad_alloc::ctor_dtor();
    local_4 = 0;
    do {
      param_1 = (undefined4 *)*puVar7;
      iVar1 = *piVar5;
      iVar6 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
      std::length_error::ctor_dtor(1);
      *(int *)(iVar1 + 4) = iVar6;
      **(int **)(iVar6 + 4) = iVar6;
      puVar7 = (undefined4 *)puVar7[3];
    } while (puVar7 != (undefined4 *)0x0);
    for (piVar2 = (int *)*piVar5; piVar2 != piVar5; piVar2 = (int *)*piVar2) {
      iVar1 = in_ECX[0x35];
      if ((iVar1 == 0) || ((uint)(in_ECX[0x37] - iVar1 >> 2) <= (uint)(in_ECX[0x36] - iVar1 >> 2)))
      {
        Vec_InsertNDwords(in_ECX[0x36],1,piVar2 + 2);
      }
      else {
        piVar3 = (int *)in_ECX[0x36];
        *piVar3 = piVar2[2];
        in_ECX[0x36] = (int)(piVar3 + 1);
      }
    }
    Wrap_Forward_005926c0(in_ECX + 3);
    local_4 = 0xffffffff;
    List_ClearAll();
    Mem_FreeOrRelease(piVar5,DAT_011e86d8);
  }
  (**(code **)(*in_ECX + 0xc))();
  ExceptionList = local_c;
  return;
}



// 006041e0  Queue_ProcessPending

/* AI guess (low): Queue_ProcessPending - loops pending queue items, dispatches to handler
   AI name (med): Loops pending queue items, dispatches to handler */

undefined4 Queue_ProcessPending(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  undefined4 *puVar5;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined1 local_1c [4];
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e3fda0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24 = 0;
  local_20 = 0;
  local_4 = 0;
  iVar3 = std::bad_alloc::ctor_dtor(400,&DAT_011e86e0,DAT_01106d90 ^ (uint)(local_1c + -0x1c));
  if (local_24 != 0) {
    iVar4 = local_20;
    if (local_20 < 0x65) goto joined_r0x00604252;
    iVar4 = 100;
    do {
      *(undefined4 *)(iVar3 + (iVar4 + -1) * 4) = *(undefined4 *)(local_24 + -4 + iVar4 * 4);
      iVar4 = iVar4 + -1;
joined_r0x00604252:
    } while (iVar4 != 0);
    Mem_FreeOrRelease(local_24,DAT_011e86d8);
  }
  local_20 = 100;
  local_24 = iVar3;
  while( true ) {
    if (((char)in_ECX[1] != '\0') || (in_ECX[8] == 0)) goto LAB_00604446;
    piVar1 = *(int **)in_ECX[7];
    local_28 = *(int **)(*(int *)in_ECX[7] + 8);
    if (piVar1 != (int *)in_ECX[7]) {
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      Mem_FreeOrRelease(piVar1,DAT_011e86d8);
      in_ECX[8] = in_ECX[8] + -1;
    }
    iVar3 = in_ECX[10];
    iVar4 = std::bad_alloc::ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),&local_28);
    std::length_error::ctor_dtor(1);
    piVar1 = local_28;
    *(int *)(iVar3 + 4) = iVar4;
    **(int **)(iVar4 + 4) = iVar4;
    if (*local_28 == in_ECX[3]) {
      Container_RebuildFromList(local_28[3]);
      if (local_24 != 0) {
        Mem_FreeOrRelease(local_24,DAT_011e86d8);
      }
      ExceptionList = local_c;
      return 1;
    }
    iVar3 = 0;
    local_18 = (undefined4 *)0x0;
    local_14 = (undefined4 *)0x0;
    local_10 = 0;
    local_4 = CONCAT31(local_4._1_3_,1);
    cVar2 = (**(code **)(*in_ECX + 4))(*local_28,local_1c,&local_24);
    if (cVar2 == '\0') {
      Container_RebuildFromList(0);
      if (local_18 != (undefined4 *)0x0) {
        Mem_FreeOrRelease(local_18,DAT_011e86d8);
      }
      local_18 = (undefined4 *)0x0;
      local_14 = (undefined4 *)0x0;
      local_10 = 0;
      if (local_24 != 0) {
        Mem_FreeOrRelease(local_24,DAT_011e86d8);
      }
      ExceptionList = local_c;
      return 2;
    }
    if (local_18 != local_14) {
      puVar5 = local_18;
      do {
        std::bad_alloc::ctor_dtor(*puVar5,piVar1,*(undefined4 *)(iVar3 + local_24));
        puVar5 = puVar5 + 1;
        iVar3 = iVar3 + 4;
      } while (puVar5 != local_14);
    }
    in_ECX[5] = in_ECX[5] + 1;
    if ((in_ECX[4] != 0) && (in_ECX[4] < in_ECX[5])) break;
    local_4 = (uint)local_4._1_3_ << 8;
    if (local_18 != (undefined4 *)0x0) {
      Mem_FreeOrRelease(local_18,DAT_011e86d8);
    }
    local_18 = (undefined4 *)0x0;
    local_14 = (undefined4 *)0x0;
    local_10 = 0;
  }
  local_4 = (uint)local_4._1_3_ << 8;
  if (local_18 != (undefined4 *)0x0) {
    Mem_FreeOrRelease(local_18,DAT_011e86d8);
  }
LAB_00604446:
  Container_RebuildFromList(0);
  if (local_24 != 0) {
    Mem_FreeOrRelease(local_24,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return 0xffffffff;
}



// 00604480  HashTable_InitBins

/* WARNING: Removing unreachable block (ram,0x006044e4) */
/* WARNING: Removing unreachable block (ram,0x006044f2) */
/* AI name (med): initialises four bins of ten-dword entries */

void HashTable_InitBins(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  int local_4;
  
  *(undefined4 *)(in_ECX + 0x14) = 0;
  piVar4 = (int *)(in_ECX + 0x38);
  iVar3 = 4;
  do {
    piVar1 = (int *)*piVar4;
    piVar2 = (int *)*piVar1;
    *piVar1 = (int)piVar1;
    *(int *)(*piVar4 + 4) = *piVar4;
    piVar4[1] = 0;
    if (piVar2 != (int *)*piVar4) {
      do {
        piVar1 = (int *)*piVar2;
        Mem_FreeOrRelease(piVar2,DAT_011e86d8);
        piVar2 = piVar1;
      } while (piVar1 != (int *)*piVar4);
    }
    local_4 = *piVar4;
    if (piVar4[3] != piVar4[4]) {
      piVar4[4] = piVar4[3];
    }
    Vec_ResizeInsert(piVar4[3],9,&local_4);
    piVar4[6] = 1;
    piVar4[7] = 1;
    piVar4 = piVar4 + 10;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  Pathfind_ResetLists();
  return;
}



// 00604530  Init_FourSlotsAndRange

/* WARNING: Removing unreachable block (ram,0x00604593) */
/* WARNING: Removing unreachable block (ram,0x006045fc) */
/* AI guess (low): Init_FourSlotsAndRange - Initializes four slots and range values
   AI name (med): Initializes four slots and range values */

undefined4 Init_FourSlotsAndRange(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  int iVar6;
  int local_c [2];
  int local_4;
  
  piVar5 = (int *)(in_ECX + 0x38);
  local_c[0] = 4;
  do {
    piVar1 = (int *)*piVar5;
    piVar3 = (int *)*piVar1;
    *piVar1 = (int)piVar1;
    *(int *)(*piVar5 + 4) = *piVar5;
    piVar5[1] = 0;
    if (piVar3 != (int *)*piVar5) {
      do {
        piVar1 = (int *)*piVar3;
        Mem_FreeOrRelease(piVar3,DAT_011e86d8);
        piVar3 = piVar1;
      } while (piVar1 != (int *)*piVar5);
    }
    local_4 = *piVar5;
    if (piVar5[3] != piVar5[4]) {
      piVar5[4] = piVar5[3];
    }
    Vec_ResizeInsert(piVar5[3],9,&local_4);
    iVar6 = param_2;
    piVar5[6] = 1;
    piVar5[7] = 1;
    piVar5 = piVar5 + 10;
    local_c[0] = local_c[0] + -1;
  } while (local_c[0] != 0);
  if (*(int *)(in_ECX + 0xd4) != *(int *)(in_ECX + 0xd8)) {
    *(int *)(in_ECX + 0xd8) = *(int *)(in_ECX + 0xd4);
  }
  *(int *)(in_ECX + 8) = param_1;
  *(int *)(in_ECX + 0xc) = param_2;
  *(undefined4 *)(in_ECX + 0x10) = param_3;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  if (param_1 != param_2) {
    std::bad_alloc::ctor_dtor(param_1,0,0);
    iVar6 = 4;
    do {
      HashTable_InsertRehash(local_c,&param_1);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    uVar4 = Queue_ProcessPending();
    return uVar4;
  }
  iVar2 = *(int *)(in_ECX + 0xd4);
  if ((iVar2 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xdc) - iVar2 >> 2) <= (uint)(*(int *)(in_ECX + 0xd8) - iVar2 >> 2)))
  {
    Vec_InsertNDwords(*(undefined4 *)(in_ECX + 0xd8),1,&param_1);
  }
  else {
    piVar5 = *(int **)(in_ECX + 0xd8);
    *piVar5 = param_1;
    *(int **)(in_ECX + 0xd8) = piVar5 + 1;
  }
  iVar2 = *(int *)(in_ECX + 0xd4);
  if ((iVar2 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xdc) - iVar2 >> 2) <= (uint)(*(int *)(in_ECX + 0xd8) - iVar2 >> 2)))
  {
    Vec_InsertNDwords(*(undefined4 *)(in_ECX + 0xd8),1,&param_2);
    return 1;
  }
  piVar5 = *(int **)(in_ECX + 0xd8);
  *piVar5 = iVar6;
  *(int **)(in_ECX + 0xd8) = piVar5 + 1;
  return 1;
}



// 006047b0  Flags_SetFromByte

/* AI guess (low): Flags_SetFromByte - packs bits from byte into flags
   AI name (med): Packs bits from byte into flags */

void Flags_SetFromByte(undefined4 param_1,uint *param_2)

{
  undefined4 *in_ECX;
  uint uVar1;
  
  in_ECX[1] = in_ECX[1] & 0xfffffff0;
  *in_ECX = param_1;
  in_ECX[1] = in_ECX[1] ^ (in_ECX[1] ^ *param_2) & 1;
  uVar1 = (*param_2 ^ in_ECX[1]) & 2 ^ in_ECX[1];
  in_ECX[1] = uVar1;
  uVar1 = (*param_2 ^ uVar1) & 4 ^ uVar1;
  in_ECX[1] = uVar1;
  in_ECX[1] = (*param_2 ^ uVar1) & 8 ^ uVar1;
  return;
}



// 00604860  gaia::AIMap_NodePath::vf04

void __thiscall
gaia::AIMap_NodePath::vf04(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = Lookup_EntryAddrFromHandle(param_3);
  Bounds_ResetMinMax();
  Obj_DecodePackedFields(*(undefined4 *)(iVar1 + 4),local_20);
  *param_2 = local_c;
  param_2[1] = local_8;
  param_2[2] = local_4;
  return;
}



// 006048d0  gaia::AIMap_NodePath::vf02

float10 __thiscall
gaia::AIMap_NodePath::vf02
          (AIMap_NodePath *this,int param_2,int param_3,int param_4,float *param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  AIMap_PositionInfo *pAVar8;
  AIMap_PositionInfo *pAVar9;
  int iVar10;
  float10 fVar11;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined1 local_78 [20];
  float local_64;
  float local_60;
  float local_5c;
  undefined1 local_58 [20];
  float local_44;
  float local_40;
  float local_3c;
  undefined1 local_38 [20];
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  undefined4 local_8;
  
  local_a0 = 0.0;
  iVar7 = Lookup_EntryAddrFromHandle(param_2);
  Bounds_ResetMinMax();
  Obj_DecodePackedFields(*(undefined4 *)(iVar7 + 4),local_78);
  local_90 = local_64 - *(float *)(this + 0x1dc);
  local_8c = local_60 - *(float *)(this + 0x1e0);
  local_88 = local_5c - *(float *)(this + 0x1e4);
  if (param_3 == -1) goto LAB_00605835;
  pAVar8 = (AIMap_PositionInfo *)Lookup_EntryAddrFromHandle(param_3);
  if (param_6 == 0) {
    iVar7 = 0;
    pAVar9 = pAVar8 + 8;
    do {
      if (*(int *)pAVar9 == param_2) {
        fVar1 = *param_5;
        fVar2 = *(float *)(pAVar8 + iVar7 * 0x18 + 0xc);
        fVar5 = local_8c * local_8c;
        fVar3 = local_90 * local_90;
        *param_5 = fVar2 + fVar1;
        fVar4 = local_88 * local_88;
        iVar10 = Wrap_AIMapPosInfoDtor(this + 0x16c,iVar7,this + 0x1c8);
        local_a0 = (float)iVar10 * (float)iVar10 +
                   SQRT(fVar5 + fVar3 + fVar4) + (fVar2 + fVar1) * 0.5;
        cVar6 = Cmp_EqualKey4(&DAT_010f4004);
        if (cVar6 == '\0') goto LAB_00605835;
        local_84 = *(float *)(this + 0x148) - local_90;
        local_80 = *(float *)(this + 0x14c) - local_8c;
        local_7c = *(float *)(this + 0x150) - local_88;
        Vec3_ToYawPitch(&local_84);
        if (30.0 <= SQRT(local_80 * local_80 + local_84 * local_84 + local_7c * local_7c))
        goto LAB_00605835;
        local_98 = 0;
        local_9c = local_8c;
        Angle_MapToSectorIndex(&local_9c);
        local_94 = 1.4013e-45;
        local_9c = local_90;
        Angle_QuantizeDirection(&local_9c);
        fVar11 = (float10)Wrap_005ea660(&local_98,&local_94,iVar7);
        goto LAB_0060582c;
      }
      iVar7 = iVar7 + 1;
      pAVar9 = pAVar9 + 0x18;
    } while (iVar7 < 10);
    iVar7 = 0;
    pAVar9 = pAVar8 + 0xf8;
    while (*(int *)pAVar9 != param_2) {
      iVar7 = iVar7 + 1;
      pAVar9 = pAVar9 + 4;
      if (2 < iVar7) {
        return (float10)0.0;
      }
    }
    Bounds_ResetMinMax();
    Obj_DecodePackedFields(*(undefined4 *)(pAVar8 + 4),local_58);
    fVar1 = SQRT((local_40 - local_60) * (local_40 - local_60) +
                 (local_44 - local_64) * (local_44 - local_64) +
                 (local_3c - local_5c) * (local_3c - local_5c)) + *param_5;
    fVar4 = local_8c * local_8c;
    fVar2 = local_90 * local_90;
    *param_5 = fVar1;
    fVar3 = local_88 * local_88;
    iVar10 = AIMap_PositionInfo::ctor_dtor(pAVar8,this + 0x16c,iVar7,this + 0x1c8);
    local_a0 = (float)iVar10 + SQRT(fVar4 + fVar2 + fVar3) + fVar1 * 0.5;
    cVar6 = Cmp_EqualKey4(&DAT_010f4004);
    if (cVar6 == '\0') goto LAB_00605835;
    local_84 = *(float *)(this + 0x148) - local_90;
    local_80 = *(float *)(this + 0x14c) - local_8c;
    local_7c = *(float *)(this + 0x150) - local_88;
    Vec3_ToYawPitch(&local_84);
    local_94 = 0.0;
    local_9c = local_8c;
    Angle_MapToSectorIndex(&local_9c);
    local_98 = 1;
    local_9c = local_90;
    Angle_QuantizeDirection(&local_9c);
    fVar11 = (float10)Score_ComputeSlotValue(&local_94,&local_98,iVar7);
  }
  else if (param_6 == 1) {
    iVar7 = 0;
    pAVar9 = pAVar8 + 0x104;
    while (*(int *)pAVar9 != param_2) {
      iVar7 = iVar7 + 1;
      pAVar9 = pAVar9 + 4;
      if (5 < iVar7) {
        return (float10)0.0;
      }
    }
    Bounds_ResetMinMax();
    Obj_DecodePackedFields(*(undefined4 *)(pAVar8 + 4),local_58);
    fVar1 = local_40 - local_60;
    local_94 = SQRT((local_44 - local_64) * (local_44 - local_64) + fVar1 * fVar1 +
                    (local_3c - local_5c) * (local_3c - local_5c));
    if (*(float *)(this + 0x160) < fVar1) {
      *param_5 = *param_5 + fVar1 * fVar1;
    }
    *param_5 = local_94 * 3.0 + *param_5;
    if (param_4 != -1) {
      local_9c = (float)Lookup_EntryAddrFromHandle(param_4);
      Bounds_ResetMinMax();
      Obj_DecodePackedFields(*(undefined4 *)((int)local_9c + 4),local_38);
      local_84 = local_44 - local_24;
      local_80 = local_40 - local_20;
      local_7c = local_3c - local_1c;
      Vec3_ToYawPitch(&local_84);
      local_84 = local_64 - local_44;
      local_80 = local_60 - local_40;
      local_7c = local_5c - local_3c;
      Vec3_ToYawPitch(&local_84);
      local_9c = local_14;
      local_98 = local_8;
      cVar6 = Math_AnglesWithinTolerance(&local_98,&local_9c,0x3fc90fdb);
      if (cVar6 == '\0') {
        *param_5 = *param_5 + local_94;
      }
    }
    fVar2 = local_8c * local_8c;
    fVar4 = local_90 * local_90;
    fVar1 = *param_5;
    fVar3 = local_88 * local_88;
    iVar10 = AIMap_PositionInfo::ctor_dtor(pAVar8,this + 0x16c,iVar7,this + 0x1c8);
    local_a0 = (float)iVar10 * (float)iVar10 + SQRT(fVar2 + fVar4 + fVar3) + fVar1 * 0.5;
    cVar6 = Cmp_EqualKey4(&DAT_010f4004);
    if (cVar6 == '\0') goto LAB_00605835;
    local_84 = *(float *)(this + 0x148) - local_90;
    local_80 = *(float *)(this + 0x14c) - local_8c;
    local_7c = *(float *)(this + 0x150) - local_88;
    Vec3_ToYawPitch(&local_84);
    if (30.0 <= SQRT(local_80 * local_80 + local_84 * local_84 + local_7c * local_7c))
    goto LAB_00605835;
    local_94 = 0.0;
    local_9c = local_8c;
    Angle_MapToSectorIndex(&local_9c);
    local_98 = 1;
    local_9c = local_90;
    Angle_QuantizeDirection(&local_9c);
    fVar11 = (float10)Score_ComputeTileBonus(&local_94,&local_98,iVar7);
  }
  else if (param_6 == 2) {
    iVar7 = 0;
    pAVar9 = pAVar8 + 0x11c;
    while (*(int *)pAVar9 != param_2) {
      iVar7 = iVar7 + 1;
      pAVar9 = pAVar9 + 4;
      if (9 < iVar7) {
        return (float10)0.0;
      }
    }
    Bounds_ResetMinMax();
    Obj_DecodePackedFields(*(undefined4 *)(pAVar8 + 4),local_38);
    fVar1 = SQRT((local_20 - local_60) * (local_20 - local_60) +
                 (local_24 - local_64) * (local_24 - local_64) +
                 (local_1c - local_5c) * (local_1c - local_5c)) * 4.0 + *param_5;
    fVar4 = local_8c * local_8c;
    fVar2 = local_90 * local_90;
    fVar3 = local_88 * local_88;
    *param_5 = fVar1;
    iVar10 = AIMap_PositionInfo::ctor_dtor(pAVar8,this + 0x16c,iVar7,this + 0x1c8);
    local_a0 = (float)iVar10 * (float)iVar10 + SQRT(fVar4 + fVar2 + fVar3) + fVar1 * 0.5;
    cVar6 = Cmp_EqualKey4(&DAT_010f4004);
    if (cVar6 == '\0') goto LAB_00605835;
    local_84 = *(float *)(this + 0x148) - local_90;
    local_80 = *(float *)(this + 0x14c) - local_8c;
    local_7c = *(float *)(this + 0x150) - local_88;
    Vec3_ToYawPitch(&local_84);
    if (30.0 <= SQRT(local_80 * local_80 + local_84 * local_84 + local_7c * local_7c))
    goto LAB_00605835;
    local_94 = 0.0;
    local_9c = local_8c;
    Angle_MapToSectorIndex(&local_9c);
    local_98 = 1;
    local_9c = local_90;
    Angle_QuantizeDirection(&local_9c);
    fVar11 = (float10)Actor_EstimateMoveCost(&local_94,&local_98,iVar7);
  }
  else {
    if (param_6 != 3) goto LAB_00605835;
    iVar7 = 0;
    pAVar9 = pAVar8 + 0x144;
    while (*(int *)pAVar9 != param_2) {
      iVar7 = iVar7 + 1;
      pAVar9 = pAVar9 + 4;
      if (5 < iVar7) {
        return (float10)0.0;
      }
    }
    Bounds_ResetMinMax();
    Obj_DecodePackedFields(*(undefined4 *)(pAVar8 + 4),local_38);
    fVar1 = SQRT((local_20 - local_60) * (local_20 - local_60) +
                 (local_24 - local_64) * (local_24 - local_64) +
                 (local_1c - local_5c) * (local_1c - local_5c)) * 2.0 + *param_5;
    fVar4 = local_8c * local_8c;
    fVar2 = local_90 * local_90;
    fVar3 = local_88 * local_88;
    *param_5 = fVar1;
    iVar10 = AIMap_PositionInfo::ctor_dtor(pAVar8,this + 0x16c,iVar7,this + 0x1c8);
    local_a0 = (float)iVar10 * (float)iVar10 + SQRT(fVar4 + fVar2 + fVar3) + fVar1 * 0.5;
    cVar6 = Cmp_EqualKey4(&DAT_010f4004);
    if (cVar6 == '\0') goto LAB_00605835;
    local_84 = *(float *)(this + 0x148) - local_90;
    local_80 = *(float *)(this + 0x14c) - local_8c;
    local_7c = *(float *)(this + 0x150) - local_88;
    Vec3_ToYawPitch(&local_84);
    if (30.0 <= SQRT(local_80 * local_80 + local_84 * local_84 + local_7c * local_7c))
    goto LAB_00605835;
    local_94 = 0.0;
    local_9c = local_8c;
    Angle_MapToSectorIndex(&local_9c);
    local_98 = 1;
    local_9c = local_90;
    Angle_QuantizeDirection(&local_9c);
    fVar11 = (float10)Score_ComputeByPathCost(&local_94,&local_98,iVar7);
  }
LAB_0060582c:
  local_a0 = (float)(fVar11 + (float10)local_a0);
LAB_00605835:
  return (float10)local_a0;
}



// 006058b0  Vec_FreeAndClearB

/* AI name (med): Frees buffer and zeroes three fields */

void Vec_FreeAndClearB(void)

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



// 006058e0  Obj_ResetCollection

/* AI guess (low): Obj_ResetCollection - resizes collection then resets count
   AI name (med): Resizes collection then resets count */

void Obj_ResetCollection(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = Copy_FlaggedRecords(iVar1,iVar1,*(int *)(in_ECX + 0xe4),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 0xe8) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  Pathfind_ResetLists();
  return;
}



// 00605990  Vec_FreeAndClearD

/* AI name (med): frees buffer and zeroes three fields */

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



// 006059c0  Path_FindRouteToPos

/* AI name (med): resolves AI map positions and computes route cost */

undefined4 Path_FindRouteToPos(int *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  AIMap_PositionInfo *pAVar3;
  AIMap_PositionInfo *pAVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  ushort uVar9;
  ushort uVar10;
  uint local_8;
  
  iVar8 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar8) {
    local_8 = local_8 & 0xffffff00;
    uVar2 = Copy_FlaggedRecords(iVar8,iVar8,*(int *)(in_ECX + 0xe4),param_1,param_1,local_8);
    *(undefined4 *)(in_ECX + 0xe8) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  Pathfind_ResetLists();
  State_CopyFrom(param_1);
  iVar8 = *param_1;
  if (((iVar8 == 1) || (iVar8 == 4)) || (iVar8 == 3)) {
    iVar8 = 1;
  }
  else {
    iVar8 = 0;
  }
  iVar5 = param_1[8];
  pAVar3 = (AIMap_PositionInfo *)
           (param_1[1] * 0x40 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar8 * 8));
  if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
    iVar8 = 1;
  }
  else {
    iVar8 = 0;
  }
  pAVar4 = (AIMap_PositionInfo *)
           (param_1[9] * 0x40 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar8 * 8));
  iVar8 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
  uVar1 = *(ushort *)
           (iVar8 + 8 +
           (*(short *)(*(int *)(pAVar3 + 0x20) + param_1[2] * 2) * 0x1c2 + param_1[3] * 0x1c +
           param_1[4]) * 2);
  uVar10 = uVar1 & 0xfff;
  uVar9 = *(ushort *)
           (iVar8 + 8 +
           (*(short *)(*(int *)(pAVar4 + 0x20) + param_1[10] * 2) * 0x1c2 + param_1[0xb] * 0x1c +
           param_1[0xc]) * 2) & 0xfff;
  iVar8 = gaia::AIMap_PositionInfo::ctor_dtor(pAVar3,param_1,uVar10,param_1 + 0x1e,0,1);
  iVar5 = gaia::AIMap_PositionInfo::ctor_dtor(pAVar4,param_1 + 8,uVar9,param_1 + 0x1e,0,0);
  if (((iVar8 == -1) || (iVar5 == -1)) ||
     ((*(char *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x16) == '\0' &&
      ((((uVar10 != uVar9 && ((uVar1 & 0xfff) == 0)) && (uVar9 < 0xfef)) &&
       ((((uint)param_1[0x1d] >> 1 & 1) == 0 && (((uint)param_1[0x1d] >> 2 & 1) == 0)))))))) {
    return 0xffffffff;
  }
  iVar6 = Lookup_EntryAddrFromHandle(iVar8);
  iVar7 = Lookup_EntryAddrFromHandle(iVar5);
  Obj_DecodePackedFields(*(undefined4 *)(iVar6 + 4),in_ECX + 0x1a8);
  Obj_DecodePackedFields(*(undefined4 *)(iVar7 + 4),in_ECX + 0x1c8);
  if (*(char *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x16) == '\0') {
    uVar2 = Init_FourSlotsAndRange(iVar8,iVar5,2000);
    return uVar2;
  }
  uVar2 = Init_FourSlotsAndRange(iVar8,iVar5,param_1[0x1a]);
  return uVar2;
}



// 00605c00  gaia::AIMap_NodePath::vf01

undefined4 __thiscall
gaia::AIMap_NodePath::vf01(AIMap_NodePath *this,int param_2,uint param_3,uint *param_4)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int local_8;
  
  iVar7 = 0;
  iVar4 = Lookup_EntryAddrFromHandle(param_2);
  iVar3 = param_3;
  piVar5 = (int *)(iVar4 + 0x14);
  local_8 = 10;
  do {
    if ((*piVar5 != 0) && (piVar5[1] - *piVar5 >> 2 != 0)) {
      iVar8 = *(int *)(iVar3 + 4);
      param_3 = piVar5[-3];
      if ((iVar8 == 0) ||
         ((uint)(*(int *)(iVar3 + 0xc) - iVar8 >> 2) <= (uint)(*(int *)(iVar3 + 8) - iVar8 >> 2))) {
        Vec_InsertNDwords(*(undefined4 *)(iVar3 + 8),1,&param_3);
      }
      else {
        piVar1 = *(int **)(iVar3 + 8);
        *piVar1 = param_3;
        *(int **)(iVar3 + 8) = piVar1 + 1;
      }
      *(undefined4 *)(*param_4 + iVar7 * 4) = 0;
      iVar7 = iVar7 + 1;
    }
    piVar5 = piVar5 + 6;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  piVar5 = (int *)(iVar4 + 0xf8);
  iVar8 = 3;
  local_8 = iVar7;
  do {
    param_3 = *piVar5;
    if (param_3 != -1) {
      iVar7 = *(int *)(iVar3 + 4);
      if ((iVar7 == 0) ||
         ((uint)(*(int *)(iVar3 + 0xc) - iVar7 >> 2) <= (uint)(*(int *)(iVar3 + 8) - iVar7 >> 2))) {
        Vec_InsertNDwords(*(undefined4 *)(iVar3 + 8),1,&param_3);
      }
      else {
        piVar1 = *(int **)(iVar3 + 8);
        *piVar1 = param_3;
        *(int **)(iVar3 + 8) = piVar1 + 1;
      }
      *(undefined4 *)(*param_4 + local_8 * 4) = 0;
      local_8 = local_8 + 1;
    }
    piVar5 = piVar5 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (((byte)this[0x168] & 1) != 0) {
    piVar5 = (int *)(iVar4 + 0x104);
    iVar7 = 6;
    do {
      param_3 = *piVar5;
      if (param_3 != -1) {
        iVar8 = *(int *)(iVar3 + 4);
        if ((iVar8 == 0) ||
           ((uint)(*(int *)(iVar3 + 0xc) - iVar8 >> 2) <= (uint)(*(int *)(iVar3 + 8) - iVar8 >> 2)))
        {
          Vec_InsertNDwords(*(undefined4 *)(iVar3 + 8),1,&param_3);
        }
        else {
          piVar1 = *(int **)(iVar3 + 8);
          *piVar1 = param_3;
          *(int **)(iVar3 + 8) = piVar1 + 1;
        }
        *(undefined4 *)(*param_4 + local_8 * 4) = 1;
        local_8 = local_8 + 1;
      }
      piVar5 = piVar5 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if ((*(uint *)(this + 0x168) >> 1 & 1) != 0) {
    piVar5 = (int *)(iVar4 + 0x11c);
    iVar7 = 10;
    do {
      param_3 = *piVar5;
      if (param_3 != -1) {
        iVar8 = *(int *)(iVar3 + 4);
        if ((iVar8 == 0) ||
           ((uint)(*(int *)(iVar3 + 0xc) - iVar8 >> 2) <= (uint)(*(int *)(iVar3 + 8) - iVar8 >> 2)))
        {
          Vec_InsertNDwords(*(undefined4 *)(iVar3 + 8),1,&param_3);
        }
        else {
          piVar1 = *(int **)(iVar3 + 8);
          *piVar1 = param_3;
          *(int **)(iVar3 + 8) = piVar1 + 1;
        }
        *(undefined4 *)(*param_4 + local_8 * 4) = 2;
        local_8 = local_8 + 1;
      }
      piVar5 = piVar5 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  param_3 = *(uint *)(this + 0x168) >> 2;
  if ((param_3 & 1) != 0) {
    local_8 = local_8 * 4;
    puVar6 = (uint *)(iVar4 + 0x144);
    param_2 = 6;
    do {
      param_3 = *puVar6;
      if (param_3 != 0xffffffff) {
        iVar4 = *(int *)(iVar3 + 4);
        if ((iVar4 == 0) ||
           ((uint)(*(int *)(iVar3 + 0xc) - iVar4 >> 2) <= (uint)(*(int *)(iVar3 + 8) - iVar4 >> 2)))
        {
          Vec_InsertNDwords(*(undefined4 *)(iVar3 + 8),1,&param_3);
        }
        else {
          puVar2 = *(uint **)(iVar3 + 8);
          *puVar2 = param_3;
          *(uint **)(iVar3 + 8) = puVar2 + 1;
        }
        param_3 = *param_4;
        *(undefined4 *)(param_3 + local_8) = 3;
        local_8 = local_8 + 4;
      }
      puVar6 = puVar6 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return CONCAT31((int3)(param_3 >> 8),1);
}



// 00605ef0  gaia::AIMap_NodePath::vf03

void __thiscall gaia::AIMap_NodePath::vf03(AIMap_NodePath *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_66 [6];
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  uint local_2c;
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  int local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  puStack_10 = &LAB_00e3fdc8;
  local_14 = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_66 + -10);
  ExceptionList = &local_14;
  puVar5 = *(undefined4 **)(this + 0xd4);
  if ((puVar5 != (undefined4 *)0x0) && (uVar7 = *(int *)(this + 0xd8) - (int)puVar5 >> 2, 1 < uVar7)
     ) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_c = 0;
    iVar2 = Lookup_EntryAddrFromHandle(*puVar5,uVar1);
    local_2c = local_2c & 0xfffffff0;
    local_30 = *(undefined4 *)(iVar2 + 4);
    Vector_PushBack8(&local_30);
    local_60 = 1;
    if (1 < uVar7) {
      do {
        iVar3 = Lookup_EntryAddrFromHandle
                          (*(undefined4 *)(local_60 * 4 + -4 + *(int *)(this + 0xd4)),uVar1);
        piVar4 = (int *)Lookup_EntryAddrFromHandle
                                  (*(undefined4 *)(*(int *)(this + 0xd4) + local_60 * 4));
        iVar2 = *piVar4;
        iVar6 = 0;
        piVar4 = (int *)(iVar3 + 8);
        do {
          if (*piVar4 == iVar2) {
            Queue_FlushPendingItems(local_28);
            goto LAB_006062e4;
          }
          iVar6 = iVar6 + 1;
          piVar4 = piVar4 + 6;
        } while (iVar6 < 10);
        iVar6 = 0;
        piVar4 = (int *)(iVar3 + 0xf8);
        do {
          if (*piVar4 == iVar2) {
            iVar2 = Lookup_EntryAddrFromHandle(*(undefined4 *)(iVar3 + 0xf8 + iVar6 * 4));
            local_48 = *(undefined4 *)(iVar2 + 4);
            local_44 = local_44 & 0xfffffff0 ^ DAT_01279e9c & 1 ^ DAT_01279e9c & 2 ^
                       DAT_01279e9c & 4 ^ DAT_01279e9c & 8;
            if ((local_24 == 0) ||
               ((uint)(local_1c - local_24 >> 3) <= (uint)(local_20 - local_24 >> 3))) {
              puVar5 = &local_48;
              goto LAB_006062d7;
            }
            local_5c = local_5c & 0xffffff00;
            puVar5 = &local_48;
            uVar8 = local_5c;
            goto LAB_006062b4;
          }
          iVar6 = iVar6 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar6 < 3);
        if (((byte)this[0x168] & 1) != 0) {
          iVar6 = 0;
          piVar4 = (int *)(iVar3 + 0x104);
          do {
            if (*piVar4 == iVar2) {
              iVar2 = Lookup_EntryAddrFromHandle(*(undefined4 *)(iVar3 + 0x104 + iVar6 * 4));
              local_40 = *(undefined4 *)(iVar2 + 4);
              local_3c = local_3c & 0xfffffff0 ^ DAT_01279ea0 & 1 ^ DAT_01279ea0 & 2 ^
                         DAT_01279ea0 & 4 ^ DAT_01279ea0 & 8;
              if ((local_24 == 0) ||
                 ((uint)(local_1c - local_24 >> 3) <= (uint)(local_20 - local_24 >> 3))) {
                puVar5 = &local_40;
                goto LAB_006062d7;
              }
              local_58 = local_58 & 0xffffff00;
              puVar5 = &local_40;
              uVar8 = local_58;
              goto LAB_006062b4;
            }
            iVar6 = iVar6 + 1;
            piVar4 = piVar4 + 1;
          } while (iVar6 < 6);
        }
        if ((*(uint *)(this + 0x168) >> 2 & 1) != 0) {
          iVar6 = 0;
          piVar4 = (int *)(iVar3 + 0x144);
          do {
            if (*piVar4 == iVar2) {
              iVar2 = Lookup_EntryAddrFromHandle(*(undefined4 *)(iVar3 + 0x144 + iVar6 * 4));
              local_38 = *(undefined4 *)(iVar2 + 4);
              local_34 = local_34 & 0xfffffff0 ^ DAT_01279ea8 & 1 ^ DAT_01279ea8 & 2 ^
                         DAT_01279ea8 & 4 ^ DAT_01279ea8 & 8;
              if ((local_24 == 0) ||
                 ((uint)(local_1c - local_24 >> 3) <= (uint)(local_20 - local_24 >> 3))) {
                puVar5 = &local_38;
                goto LAB_006062d7;
              }
              local_54 = local_54 & 0xffffff00;
              puVar5 = &local_38;
              uVar8 = local_54;
              goto LAB_006062b4;
            }
            iVar6 = iVar6 + 1;
            piVar4 = piVar4 + 1;
          } while (iVar6 < 6);
        }
        if ((*(uint *)(this + 0x168) >> 1 & 1) != 0) {
          iVar6 = 0;
          piVar4 = (int *)(iVar3 + 0x11c);
LAB_00606078:
          if (*piVar4 != iVar2) goto code_r0x00606080;
          iVar2 = Lookup_EntryAddrFromHandle(*(undefined4 *)(iVar3 + 0x11c + iVar6 * 4));
          local_30 = *(undefined4 *)(iVar2 + 4);
          local_2c = local_2c & 0xfffffff0 ^ DAT_01279ea4 & 1 ^ DAT_01279ea4 & 2 ^ DAT_01279ea4 & 4
                     ^ DAT_01279ea4 & 8;
          if ((local_24 == 0) ||
             ((uint)(local_1c - local_24 >> 3) <= (uint)(local_20 - local_24 >> 3))) {
            puVar5 = &local_30;
LAB_006062d7:
            Vector_InsertEightByte(local_20,1,puVar5);
          }
          else {
            local_50 = local_50 & 0xffffff00;
            puVar5 = &local_30;
            uVar8 = local_50;
LAB_006062b4:
            iVar2 = local_20;
            Entry8_CopyForward(local_20,1,puVar5,local_28,uVar7,uVar8);
            local_20 = iVar2 + 8;
          }
        }
LAB_006062e4:
        local_60 = local_60 + 1;
      } while (local_60 < uVar7);
    }
    Path_ComputeLength(local_28);
    if (local_24 != 0) {
      Mem_FreeOrRelease(local_24,DAT_011e86d8);
    }
  }
  ExceptionList = local_14;
  return;
code_r0x00606080:
  iVar6 = iVar6 + 1;
  piVar4 = piVar4 + 1;
  if (9 < iVar6) goto LAB_006062e4;
  goto LAB_00606078;
}



// 006063a0  gaia::AIMap_FlyPath::vf03

void __thiscall gaia::AIMap_FlyPath::vf03(AIMap_FlyPath *this)

{
  if (this[0x1a8] == (AIMap_FlyPath)0x0) {
    Bounds_ComputeFromList(this + 0xd0);
  }
  return;
}



// 006063c0  gaia::AIMap_FlyPath::vf04

void __thiscall gaia::AIMap_FlyPath::vf04(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined1 local_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  Bounds_ResetMinMax();
  Obj_DecodePackedFields(param_3,local_20);
  *param_2 = local_c;
  param_2[1] = local_8;
  param_2[2] = local_4;
  return;
}



// 00606410  gaia::AIMap_FlyPath::vf02

float10 __thiscall
gaia::AIMap_FlyPath::vf02
          (AIMap_FlyPath *this,undefined4 param_2,int param_3,undefined4 param_4,float *param_5)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_b8;
  undefined1 local_a8 [20];
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  undefined **local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined2 local_60;
  undefined **local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined2 local_3c;
  undefined1 local_2c [20];
  float local_18;
  float local_14;
  float local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3fe00;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(local_a8 + -0x1c);
  ExceptionList = &local_c;
  Bounds_ResetMinMax(uVar4);
  Obj_DecodePackedFields(param_2,local_a8);
  local_b8 = *param_5 * 0.25 +
             SQRT((local_90 - *(float *)(this + 300)) * (local_90 - *(float *)(this + 300)) +
                  (local_94 - *(float *)(this + 0x128)) * (local_94 - *(float *)(this + 0x128)) +
                  (local_8c - *(float *)(this + 0x130)) * (local_8c - *(float *)(this + 0x130)));
  if (param_3 != -1) {
    Bounds_ResetMinMax(uVar4);
    Obj_DecodePackedFields(param_3,local_2c);
    *param_5 = *param_5 +
               SQRT((local_90 - local_14) * (local_90 - local_14) +
                    (local_94 - local_18) * (local_94 - local_18) +
                    (local_8c - local_10) * (local_8c - local_10));
    Class_SetHandle(0xfe);
    local_88 = local_94;
    local_80 = local_8c;
    local_7c = AIMap_PositionInfo::vftable;
    Class_SetHandle(0xff);
    local_74 = local_88;
    local_6c = local_80;
    local_68 = 0x3ecccccd;
    local_64 = 100;
    local_78 = 0;
    local_60 = 0;
    local_4 = 0;
    local_70 = local_90 + 1.0;
    Class_SetHandle(0xfe);
    uVar1 = *(undefined4 *)(this + 0x128);
    fVar2 = *(float *)(this + 300);
    uVar3 = *(undefined4 *)(this + 0x130);
    local_58 = AIMap_PositionInfo::vftable;
    Class_SetHandle(0xff);
    local_44 = 0x3ecccccd;
    local_40 = 100;
    local_54 = 0;
    local_3c = 0;
    local_4._0_1_ = 1;
    local_50 = uVar1;
    local_4c = fVar2 + 1.0;
    local_48 = uVar3;
    iVar5 = Scan_MaxFieldWithFilter(this + 0x16c,&local_7c,&local_58);
    local_b8 = (float)iVar5 + local_b8;
    local_4 = (uint)local_4._1_3_ << 8;
    AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)&local_58);
    local_4 = 0xffffffff;
    AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)&local_7c);
  }
  ExceptionList = local_c;
  return (float10)local_b8;
}



// 006067c0  Obj_InitFromParams

/* AI guess (low): Obj_InitFromParams - Sets fields and calls helpers
   AI name (med): Sets fields and calls init helpers */

void Obj_InitFromParams(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint in_ECX;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = Copy_FlaggedRecords(iVar1,iVar1,*(int *)(in_ECX + 0xe4),param_2,param_2,local_4);
    *(undefined4 *)(in_ECX + 0xe8) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined1 *)(in_ECX + 0x1a8) = (undefined1)param_2;
  State_CopyFrom(param_1);
  *(undefined4 *)(in_ECX + 0x1ac) = param_3;
  uVar2 = Hash_Combine5Fields(in_ECX + 0xf4);
  uVar3 = Hash_Combine5Fields(in_ECX + 0x114);
  Init_FourSlotsAndRange(uVar2,uVar3,*(undefined4 *)(param_1 + 0x68));
  return;
}



// 00606860  Queue_ResetAndFlush

/* AI guess (low): Queue_ResetAndFlush - resets counter, calls FUN_005d4320 and FUN_00603030
   AI name (med): Resets counter, calls two flush helpers */

void Queue_ResetAndFlush(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = Copy_FlaggedRecords(iVar1,iVar1,*(int *)(in_ECX + 0xe4),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 0xe8) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  Pathfind_ResetLists();
  return;
}



// 00606910  gaia::AIMap_FlyPath::ctor_dtor

AIMap_FlyPath * __thiscall gaia::AIMap_FlyPath::ctor_dtor(AIMap_FlyPath *this)

{
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3fe46;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AIUtil_AStar::ctor_dtor((AIUtil_AStar *)this,DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  local_4 = 1;
  Obj_ResetDefaults();
  this[0x1a8] = (AIMap_FlyPath)0x0;
  ExceptionList = local_c;
  return this;
}



// 006069a0  gaia::AIMap_FlyPath::ctor_dtor

void __thiscall gaia::AIMap_FlyPath::ctor_dtor(AIMap_FlyPath *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3fe86;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  Vec_DestroyElements(uVar1);
  if (*(int *)(this + 0xe4) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xe4),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  local_4 = 0xffffffff;
  AIUtil_AStar::ctor_dtor((AIUtil_AStar *)this);
  ExceptionList = local_c;
  return;
}



// 00606a40  gaia::AIMap_FlyPath::vf00

AIMap_FlyPath * __thiscall gaia::AIMap_FlyPath::vf00(AIMap_FlyPath *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00606a70  gaia::AIMap_FlyPath::vf01

/* WARNING: Removing unreachable block (ram,0x00607100) */

void __thiscall
gaia::AIMap_FlyPath::vf01(AIMap_FlyPath *this,float param_2,int param_3,int *param_4)

{
  short sVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  undefined4 local_108;
  int local_104;
  float fStack_100;
  int *local_fc;
  float fStack_f8;
  int local_f4;
  undefined1 local_f0 [8];
  int local_e8;
  int local_e4;
  int local_e0;
  undefined4 uStack_dc;
  float fStack_d8;
  undefined4 uStack_d4;
  int local_d0;
  int local_cc;
  int iStack_c8;
  int iStack_c4;
  byte bStack_c0;
  float fStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  float fStack_a8;
  undefined **ppuStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined2 uStack_88;
  undefined **ppuStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined2 uStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined2 uStack_48;
  undefined2 uStack_46;
  undefined2 uStack_44;
  undefined2 uStack_42;
  ushort auStack_40 [24];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3fec3;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_108;
  ExceptionList = &local_c;
  local_fc = param_4;
  local_108 = param_3;
  local_104 = 0;
  Bounds_ResetMinMax(DAT_01106d90 ^ (uint)(local_f0 + -0x28));
  Bounds_ResetMinMax();
  Obj_DecodePackedFields(param_2,&local_d0);
  if (((local_d0 == 1) || (local_d0 == 4)) || (local_d0 == 3)) {
    iVar7 = 1;
  }
  else {
    iVar7 = 0;
  }
  iVar7 = local_cc * 0x40 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar7 * 8);
  local_f4 = iVar7;
  Thunk_Grid_TryNeighborCell(&local_d0,local_f0,8,2);
  if (((1 << ((byte)local_e0 & 0x1f) &
       (uint)*(ushort *)
              (*(short *)(*(int *)(iVar7 + 0x20) + local_e8 * 2) * 900 + local_e4 * 0x38 + 2 +
              *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18))) == 0) &&
     (cVar3 = Wrap_CullTestCandidateScore(local_f0), cVar3 != '\0')) {
    if ((local_d0 == 1) || ((local_d0 == 4 || (local_d0 == 3)))) {
      iVar7 = 1;
    }
    else {
      iVar7 = 0;
    }
    if ((fStack_d8 - fStack_b8 < *(float *)(iVar7 * 0x5c + 0x50 + **(int **)(DAT_01279d80 + 0x3c0)))
       && (fStack_f8 = (float)Hash_Combine5Fields(local_f0), fStack_f8 != param_2)) {
      Wrap_Forward_005926c0(&fStack_f8);
      *(undefined4 *)*local_fc = 0;
      local_104 = 1;
    }
  }
  iVar7 = 0;
  do {
    Thunk_Grid_TryNeighborCell(&local_d0,local_f0,iVar7,1);
    cVar3 = Wrap_CullTestCandidateScore(local_f0);
    if (cVar3 != '\0') {
      if (((local_d0 == 1) || (local_d0 == 4)) || (local_d0 == 3)) {
        iVar5 = 1;
      }
      else {
        iVar5 = 0;
      }
      if (ABS(fStack_b8 - fStack_d8) <=
          *(float *)(iVar5 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0)) * 2.0) {
        fVar6 = (float)Hash_Combine5Fields(local_f0);
        fStack_100 = fVar6;
        Class_SetHandle(0xfe);
        fStack_f8 = fStack_d8 + 1.0;
        uStack_5c = uStack_dc;
        uStack_54 = uStack_d4;
        ppuStack_a4 = AIMap_PositionInfo::vftable;
        Class_SetHandle(0xff);
        uStack_9c = uStack_5c;
        fStack_98 = fStack_f8;
        uStack_94 = uStack_54;
        uStack_90 = 0x3ecccccd;
        uStack_8c = 100;
        uStack_a0 = 0;
        uStack_88 = 0;
        iStack_4 = 0;
        Class_SetHandle(0xfe);
        uStack_ac = *(undefined4 *)(this + 0x128);
        fStack_a8 = *(float *)(this + 300) + 1.0;
        uStack_b0 = *(undefined4 *)(this + 0x130);
        ppuStack_80 = AIMap_PositionInfo::vftable;
        Class_SetHandle(0xff);
        uStack_78 = uStack_ac;
        fStack_74 = fStack_a8;
        uStack_70 = uStack_b0;
        uStack_6c = 0x3ecccccd;
        uStack_68 = 100;
        uStack_7c = 0;
        uStack_64 = 0;
        iStack_4._0_1_ = 1;
        if ((fVar6 != param_2) &&
           (iVar5 = Scan_MaxFieldWithFilter(this + 0x16c,&ppuStack_a4,&ppuStack_80), iVar5 != 100))
        {
          Wrap_Forward_005926c0(&fStack_100);
          *(undefined4 *)(*local_fc + local_104 * 4) = 0;
          local_104 = local_104 + 1;
        }
        if (this[0x1a8] == (AIMap_FlyPath)0x1) {
          if (((local_d0 == 1) || (local_d0 == 4)) || (local_d0 == 3)) {
            iVar5 = 1;
          }
          else {
            iVar5 = 0;
          }
          sVar1 = *(short *)(*(int *)(*(int *)(this + 0xf8) * 0x40 +
                                      *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8)
                                     + 0x20) + local_e8 * 2);
          iVar5 = local_e4 * 0x38;
          iVar2 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
          uStack_48 = 0;
          uStack_46 = 0;
          uStack_44 = 0;
          uStack_42 = 0;
          Obj_FillSentinel8();
          Class_ClearPair();
          Struct_CopyHeaderFields(sVar1 * 900 + iVar5 + iVar2);
          uVar4 = auStack_40[local_e0] & 0xfff;
          if (uVar4 == 0xffb) {
            if (*(int *)(local_108 + 4) != *(int *)(local_108 + 8)) {
              *(int *)(local_108 + 8) = *(int *)(local_108 + 4);
            }
            iStack_4 = (uint)iStack_4._1_3_ << 8;
            AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)&ppuStack_80);
            iStack_4 = 0xffffffff;
            AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)&ppuStack_a4);
            goto LAB_006071cb;
          }
          if ((((auStack_40[local_e0] & 0xfff) == *(uint *)(this + 0x1ac)) || (uVar4 == 0)) ||
             (cVar3 = Geom_TestOrientedBoxListAlt(&uStack_dc), cVar3 != '\0')) {
            iStack_4 = (uint)iStack_4._1_3_ << 8;
            AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)&ppuStack_80);
            iStack_4 = 0xffffffff;
            AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)&ppuStack_a4);
            goto LAB_006071cb;
          }
        }
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)&ppuStack_80);
        iStack_4 = 0xffffffff;
        AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)&ppuStack_a4);
      }
    }
    iVar7 = iVar7 + 1;
    if (7 < iVar7) {
      Thunk_Grid_TryNeighborCell(&local_d0,local_f0,8,0);
      if (((1 << (bStack_c0 & 0x1f) &
           (uint)*(ushort *)
                  (*(short *)(*(int *)(local_f4 + 0x20) + iStack_c8 * 2) * 900 +
                   *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 2 + iStack_c4 * 0x38)) == 0)
         && (cVar3 = Wrap_CullTestCandidateScore(local_f0), cVar3 != '\0')) {
        if ((local_d0 == 1) || ((local_d0 == 4 || (local_d0 == 3)))) {
          iVar7 = 1;
        }
        else {
          iVar7 = 0;
        }
        if ((fStack_b8 - fStack_d8 <
             *(float *)(iVar7 * 0x5c + 0x50 + **(int **)(DAT_01279d80 + 0x3c0))) &&
           (fStack_100 = (float)Hash_Combine5Fields(local_f0), fStack_100 != param_2)) {
          Wrap_Forward_005926c0(&fStack_100);
          *(undefined4 *)(*local_fc + local_104 * 4) = 0;
        }
      }
LAB_006071cb:
      ExceptionList = local_c;
      __security_check_cookie(local_10 ^ (uint)&local_108);
      return;
    }
  } while( true );
}



// 00607200  gaia::AIMap_GridPath::vf03

void __thiscall gaia::AIMap_GridPath::vf03(AIMap_GridPath *this)

{
  if (this[0x1a8] == (AIMap_GridPath)0x0) {
    Bounds_ComputeFromList(this + 0xd0);
  }
  return;
}



// 00607220  gaia::AIMap_GridPath::vf04

void __thiscall
gaia::AIMap_GridPath::vf04(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined1 local_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  Bounds_ResetMinMax();
  Obj_DecodePackedFields(param_3,local_20);
  *param_2 = local_c;
  param_2[1] = local_8;
  param_2[2] = local_4;
  return;
}



// 00607270  gaia::AIMap_GridPath::vf02

float10 __thiscall
gaia::AIMap_GridPath::vf02
          (AIMap_GridPath *this,undefined4 param_2,int param_3,undefined4 param_4,float *param_5)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  undefined4 local_b8;
  undefined1 local_9c [20];
  float local_88;
  float local_84;
  float local_80;
  undefined **local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined2 local_60;
  undefined **local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined2 local_3c;
  undefined1 local_2c [20];
  float local_18;
  float local_14;
  float local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ff10;
  local_c = ExceptionList;
  uVar8 = DAT_01106d90 ^ (uint)(local_9c + -0x28);
  ExceptionList = &local_c;
  local_b8 = 0.0;
  Bounds_ResetMinMax(uVar8);
  Obj_DecodePackedFields(param_2,local_9c);
  fVar4 = local_88 - *(float *)(this + 0x128);
  fVar5 = local_84 - *(float *)(this + 300);
  fVar6 = local_80 - *(float *)(this + 0x130);
  if (param_3 != -1) {
    Bounds_ResetMinMax(uVar8);
    Obj_DecodePackedFields(param_3,local_2c);
    fVar7 = *param_5 +
            SQRT((local_84 - local_14) * (local_84 - local_14) +
                 (local_88 - local_18) * (local_88 - local_18) +
                 (local_80 - local_10) * (local_80 - local_10));
    *param_5 = fVar7;
    Class_SetHandle(0xfe);
    local_7c = AIMap_PositionInfo::vftable;
    Class_SetHandle(0xff);
    local_74 = local_88;
    local_6c = local_80;
    local_68 = 0x3ecccccd;
    local_64 = 100;
    local_78 = 0;
    local_60 = 0;
    local_4 = 0;
    local_70 = local_84 + 1.0;
    Class_SetHandle(0xfe);
    uVar1 = *(undefined4 *)(this + 0x128);
    fVar2 = *(float *)(this + 300);
    uVar3 = *(undefined4 *)(this + 0x130);
    local_58 = AIMap_PositionInfo::vftable;
    Class_SetHandle(0xff);
    local_44 = 0x3ecccccd;
    local_40 = 100;
    local_54 = 0;
    local_3c = 0;
    local_4._0_1_ = 1;
    local_50 = uVar1;
    local_4c = fVar2 + 1.0;
    local_48 = uVar3;
    iVar9 = Scan_MaxFieldWithFilter(this + 0x16c,&local_7c,&local_58);
    local_b8 = (float)iVar9 + fVar7 * 0.5 + SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6);
    local_4 = (uint)local_4._1_3_ << 8;
    AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)&local_58);
    local_4 = 0xffffffff;
    AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)&local_7c);
  }
  ExceptionList = local_c;
  return (float10)local_b8;
}



// 00607640  Obj_ResetIfChanged

/* AI guess (low): Obj_ResetIfChanged - reallocates buffer when sizes differ, resets counter
   AI name (med): Reallocates buffer when sizes differ, resets counter */

void Obj_ResetIfChanged(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = Copy_FlaggedRecords(iVar1,iVar1,*(int *)(in_ECX + 0xe4),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 0xe8) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  Pathfind_ResetLists();
  return;
}



// 00607690  Obj_ResetBuffers

/* AI name (med): resets buffer, calls two reset helpers */

void Obj_ResetBuffers(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = Copy_FlaggedRecords(iVar1,iVar1,*(int *)(in_ECX + 0xe4),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 0xe8) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  Pathfind_ResetLists();
  HashTable_InitBins();
  return;
}



// 006076f0  gaia::AIMap_GridPath::ctor_dtor

AIMap_GridPath * __thiscall gaia::AIMap_GridPath::ctor_dtor(AIMap_GridPath *this)

{
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ff56;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AIUtil_AStar::ctor_dtor((AIUtil_AStar *)this,DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  local_4 = 1;
  Obj_ResetDefaults();
  this[0x1a8] = (AIMap_GridPath)0x0;
  ExceptionList = local_c;
  return this;
}



// 00607780  gaia::AIMap_GridPath::ctor_dtor

void __thiscall gaia::AIMap_GridPath::ctor_dtor(AIMap_GridPath *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3ff96;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  Vec_DestroyElements(uVar1);
  if (*(int *)(this + 0xe4) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0xe4),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  local_4 = 0xffffffff;
  AIUtil_AStar::ctor_dtor((AIUtil_AStar *)this);
  ExceptionList = local_c;
  return;
}



// 00607820  gaia::AIMap_GridPath::vf00

AIMap_GridPath * __thiscall gaia::AIMap_GridPath::vf00(AIMap_GridPath *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00607850  gaia::AIMap_GridPath::vf01

void __thiscall
gaia::AIMap_GridPath::vf01(AIMap_GridPath *this,float param_2,int *param_3,int *param_4)

{
  short sVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  float fVar6;
  void *pvVar7;
  AIMap_PositionInfo *pAVar8;
  int unaff_EBP;
  int iVar9;
  undefined4 local_120;
  float local_11c;
  undefined **local_118;
  int *local_114;
  int iStack_110;
  undefined **ppuStack_10c;
  undefined4 uStack_108;
  int *local_104;
  float local_100;
  undefined **ppuStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  int *piStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined2 uStack_e0;
  undefined1 local_d8 [4];
  int *piStack_d4;
  float fStack_d0;
  undefined **ppuStack_cc;
  int iStack_c8;
  int iStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined **local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  int *local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined2 local_9c;
  undefined1 local_94 [32];
  undefined **ppuStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined2 uStack_58;
  undefined2 uStack_48;
  undefined2 uStack_46;
  undefined2 uStack_44;
  undefined2 uStack_42;
  ushort auStack_40 [22];
  undefined1 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ffe9;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_120;
  ExceptionList = &local_c;
  local_104 = param_4;
  local_114 = param_3;
  local_118 = (undefined **)0x0;
  Bounds_ResetMinMax(DAT_01106d90 ^ (uint)(local_d8 + -0x58));
  Bounds_ResetMinMax();
  Obj_DecodePackedFields(param_2,local_94);
  Class_SetHandle(0xfe);
  local_100 = *(float *)(this + 0x128);
  local_11c = *(float *)(this + 300) + 1.0;
  local_120 = *(int **)(this + 0x130);
  local_b8 = AIMap_PositionInfo::vftable;
  Class_SetHandle(0xff);
  local_b0 = local_100;
  local_ac = local_11c;
  local_a8 = local_120;
  local_a4 = 0x3ecccccd;
  local_a0 = 100;
  local_b4 = 0;
  local_9c = 0;
  local_4 = 0;
  iVar9 = 0;
  do {
    iVar5 = Tile_GetIndexValue(local_94);
    if (iVar5 == 0xff1) {
      cVar3 = Wrap_LayoutTryPlaceItem(local_94,local_d8,iVar9,1);
      if (cVar3 == '\0') goto LAB_006079f0;
LAB_00607b22:
      fVar6 = (float)Hash_Combine5Fields(local_d8);
      local_11c = fVar6;
      Class_SetHandle(0xfe);
      local_120 = (int *)(fStack_c0 + 1.0);
      iStack_110 = iStack_c4;
      uStack_108 = uStack_bc;
      ppuStack_fc = AIMap_PositionInfo::vftable;
      Class_SetHandle(0xff);
      iStack_f4 = iStack_110;
      piStack_f0 = local_120;
      uStack_ec = uStack_108;
      uStack_e8 = 0x3ecccccd;
      uStack_e4 = 100;
      uStack_f8 = 0;
      uStack_e0 = 0;
      local_4._0_1_ = 1;
      if (fVar6 != param_2) {
        iVar5 = Scan_MaxFieldWithFilter(this + 0x16c,&ppuStack_fc,&local_b8);
        if (iVar5 != 100) {
          Wrap_Forward_005926c0(&local_11c);
          *(undefined4 *)(*local_104 + (int)local_118 * 4) = 0;
          local_118 = (undefined **)((int)local_118 + 1);
        }
      }
      if (this[0x1a8] == (AIMap_GridPath)0x1) {
        iVar5 = *(int *)(this + 0xf4);
        if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
          iVar5 = 1;
        }
        else {
          iVar5 = 0;
        }
        sVar1 = *(short *)(*(int *)(*(int *)(this + 0xf8) * 0x40 +
                                    *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8) +
                                   0x20) + (int)fStack_d0 * 2);
        iVar5 = (int)ppuStack_cc * 0x38;
        iVar2 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
        uStack_48 = 0;
        uStack_46 = 0;
        uStack_44 = 0;
        uStack_42 = 0;
        Obj_FillSentinel8();
        Class_ClearPair();
        Struct_CopyHeaderFields(sVar1 * 900 + iVar5 + iVar2);
        if (*(uint *)(this + 0x1ac) == (auStack_40[iStack_c8] & 0xfff)) {
          local_4 = (uint)local_4._1_3_ << 8;
          AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)&ppuStack_fc);
          local_4 = 0xffffffff;
          AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)&local_b8);
          goto LAB_00608047;
        }
        uVar4 = auStack_40[iStack_c8] & 0xfff;
        if (((uVar4 != 0xffe) && (uVar4 != 0xff0)) && ((uVar4 != 0xfef && (uVar4 != 0xff1)))) {
          ::w_memmove_s();
          pAVar8 = (AIMap_PositionInfo *)&ppuStack_fc;
          goto LAB_00608025;
        }
      }
      local_4 = (uint)local_4._1_3_ << 8;
      AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)&ppuStack_fc);
    }
    else {
LAB_006079f0:
      cVar3 = Wrap_LayoutTryPlaceItem(local_94,local_d8,iVar9,2);
      if (cVar3 != '\0') goto LAB_00607b22;
      cVar3 = Wrap_LayoutTryPlaceItem(local_94,local_d8,iVar9,1);
      if (cVar3 != '\0') goto LAB_00607b22;
      cVar3 = Wrap_LayoutTryPlaceItem(local_94,local_d8,iVar9,0);
      if (cVar3 != '\0') {
        iVar5 = *(int *)(this + 0xf4);
        iVar2 = *(int *)(this + 0xf8);
        if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
          iVar5 = 1;
        }
        else {
          iVar5 = 0;
        }
        iVar5 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8);
        Bounds_ResetMinMax();
        Thunk_Grid_TryNeighborCell(local_d8,&ppuStack_fc,8,2);
        if ((1 << ((byte)uStack_ec & 0x1f) &
            (uint)*(ushort *)
                   (*(short *)(*(int *)(iVar2 * 0x40 + iVar5 + 0x20) + iStack_f4 * 2) * 900 +
                    (int)piStack_f0 * 0x38 + 2 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18)))
            == 0) goto LAB_00607b22;
      }
    }
    iVar9 = iVar9 + 1;
    if (8 < iVar9) {
      iVar9 = Tile_GetIndexValue(local_94);
      if (iVar9 == 0xff1) {
        cVar3 = Wrap_LayoutTryPlaceItem(local_94,local_d8,8,2);
        if (cVar3 != '\0') {
          iVar9 = Tile_GetIndexValue(&uStack_e8);
          if (iVar9 == 0xff1) {
            pvVar7 = (void *)Hash_Combine5Fields(&uStack_e8);
            Class_SetHandle(0xfe);
            local_120 = piStack_d4;
            local_118 = ppuStack_cc;
            ppuStack_10c = AIMap_PositionInfo::vftable;
            Class_SetHandle(0xff);
            local_104 = local_120;
            ppuStack_fc = local_118;
            uStack_f8 = 0x3ecccccd;
            iStack_f4 = 100;
            uStack_108 = 0;
            piStack_f0 = (int *)((uint)piStack_f0 & 0xffff0000);
            uStack_14 = 2;
            local_100 = fStack_d0 + 1.0;
            if (pvVar7 != local_c) {
              iVar9 = Scan_MaxFieldWithFilter(this + 0x16c,&ppuStack_10c,&iStack_c8);
              if (iVar9 != 100) {
                Wrap_Forward_005926c0(local_d8 + -0x54);
                *(undefined4 *)(*local_114 + unaff_EBP * 4) = 0;
              }
            }
            uStack_14 = 0;
            AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)&ppuStack_10c);
          }
        }
        cVar3 = Wrap_LayoutTryPlaceItem(&local_a4,&uStack_e8,8,0);
        if (cVar3 != '\0') {
          iVar9 = Tile_GetIndexValue(local_d8);
          if (iVar9 == 0xff1) {
            fVar6 = (float)Hash_Combine5Fields(local_d8);
            local_11c = fVar6;
            Class_SetHandle(0xfe);
            local_120 = (int *)(fStack_c0 + 1.0);
            iStack_110 = iStack_c4;
            uStack_108 = uStack_bc;
            ppuStack_74 = AIMap_PositionInfo::vftable;
            Class_SetHandle(0xff);
            iStack_6c = iStack_110;
            piStack_68 = local_120;
            uStack_64 = uStack_108;
            uStack_60 = 0x3ecccccd;
            uStack_5c = 100;
            uStack_70 = 0;
            uStack_58 = 0;
            local_4._0_1_ = 3;
            if (fVar6 != param_2) {
              iVar9 = Scan_MaxFieldWithFilter(this + 0x16c,&ppuStack_74,&local_b8);
              if (iVar9 != 100) {
                Wrap_Forward_005926c0(&local_11c);
                *(undefined4 *)(*local_104 + (int)local_118 * 4) = 0;
              }
            }
            pAVar8 = (AIMap_PositionInfo *)&ppuStack_74;
LAB_00608025:
            local_4 = (uint)local_4._1_3_ << 8;
            AIMap_PositionInfo::ctor_dtor(pAVar8);
          }
        }
      }
      local_4 = 0xffffffff;
      AIMap_PositionInfo::ctor_dtor((AIMap_PositionInfo *)&local_b8);
LAB_00608047:
      ExceptionList = local_c;
      __security_check_cookie(local_10 ^ (uint)&local_120);
      return;
    }
  } while( true );
}



// 006080b0  AI_ProcessPathRequest

/* AI guess (low): AI_ProcessPathRequest - Path request setup with state flags and helper calls
   AI name (med): Path request setup with state flags and helpers */

int AI_ProcessPathRequest(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  undefined4 *puVar7;
  undefined4 local_38;
  undefined1 auStack_2c [4];
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e40030;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar2) {
    local_38 = local_38 & 0xffffff00;
    uVar4 = Copy_FlaggedRecords(iVar2,iVar2,*(int *)(in_ECX + 0xe4),param_2,param_2,local_38,
                                DAT_01106d90 ^ (uint)(auStack_2c + -0x1c));
    *(undefined4 *)(in_ECX + 0xe8) = uVar4;
  }
  piVar1 = (int *)(in_ECX + 0xf4);
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined1 *)(in_ECX + 0x1a8) = (undefined1)param_2;
  State_CopyFrom(param_1);
  *(undefined4 *)(in_ECX + 0x1ac) = param_3;
  Obj_ResetBuffers();
  if ((*(char *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x16) == '\0') &&
     (cVar3 = AIMap_PositionInfo_Dtor(param_1,param_1 + 0x20,param_1 + 0x78), cVar3 != '\0')) {
    iStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_4 = 0;
    param_2 = Hash_Combine5Fields(piVar1);
    Wrap_Forward_005926c0(&param_2);
    param_2 = Hash_Combine5Fields(in_ECX + 0x114);
    Wrap_Forward_005926c0(&param_2);
    Bounds_ComputeFromList(auStack_2c);
    if (iStack_28 != 0) {
      Mem_FreeOrRelease(iStack_28,DAT_011e86d8);
    }
    iVar5 = 1;
  }
  else {
    uVar4 = Hash_Combine5Fields(piVar1);
    iVar2 = in_ECX + 0x114;
    param_3 = Hash_Combine5Fields(iVar2);
    iVar5 = *piVar1;
    if ((iVar5 == 1) || ((iVar5 == 4 || (iVar5 == 3)))) {
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
    }
    param_2 = *(int *)(in_ECX + 0xf8) * 0x40 +
              *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8);
    iVar5 = Init_FourSlotsAndRange(uVar4,param_3,*(undefined4 *)(param_1 + 0x68));
    if (((iVar5 == -1) && (*(char *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x16) == '\0')) &&
       ((*(byte *)(in_ECX + 0x168) & 1) != 0)) {
      param_3 = *(undefined4 *)(param_1 + 0x6c);
      cVar3 = Grid_SearchNeighborHits(piVar1,iVar2,param_3,0);
      if (cVar3 == '\0') {
        param_3 = *(undefined4 *)(param_1 + 0x6c);
        iVar5 = *piVar1;
        iVar6 = Actor_GetStatePtr(iVar5);
        iVar5 = Actor_GetStatePtr(iVar5);
        cVar3 = Hit_CheckBoxSweep(piVar1,iVar2,iVar5 + 0x38,iVar6 + 0x40,param_3,0);
        if (cVar3 == '\0') {
          ExceptionList = local_c;
          return -1;
        }
      }
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      puVar7 = &DAT_01279e9c;
      uStack_4 = 1;
      uVar4 = Hash_Combine5Fields(piVar1,&DAT_01279e9c);
      uVar4 = Flags_SetFromByte(uVar4,puVar7);
      Vector_PushBack8(uVar4);
      puVar7 = &DAT_01279ea0;
      uVar4 = Hash_Combine5Fields(iVar2,&DAT_01279ea0);
      uVar4 = Flags_SetFromByte(uVar4,puVar7);
      Vector_PushBack8(uVar4);
      Path_ComputeLength(auStack_1c);
      Vec_FreeAndClearD();
      iVar5 = 1;
    }
  }
  ExceptionList = local_c;
  return iVar5;
}



// 006083a0  Wrap_Forward_006083a0

/* AI guess (low): Wrap_Unk00608d60 - single call wrapper
   AI name (high): Single call wrapper, no own logic */

void Wrap_Forward_006083a0
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Unk_CompareUintPair(param_1,param_3,param_4);
  return;
}



// 006083c0  Wrap_Forward_006083c0

/* AI guess (low): Wrap_Call_00608e70 - Thin wrapper around one helper
   AI name (high): Thin wrapper around one helper */

void Wrap_Forward_006083c0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = 3;
  do {
    Wrap_VirtualCall_1C(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 006083f0  Call3_00608e90

/* AI name (med): Calls cleanup helper three times */

void Call3_00608e90(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = 3;
  do {
    Wrap_VirtualCall_18(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 00608420  Vec3_CopyFrom

/* AI name (med): Copies three dwords from parameter into this */

void Vec3_CopyFrom(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// 00608470  Cmp_EqualTriplet

/* AI guess (low): Cmp_EqualTriplet - Compares three dwords against offset block
   AI name (med): Compares three dwords against offset block */

uint Cmp_EqualTriplet(int param_1)

{
  uint uVar1;
  int *in_ECX;
  
  uVar1 = 0;
  param_1 = param_1 - (int)in_ECX;
  do {
    if (*in_ECX != *(int *)(param_1 + (int)in_ECX)) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
    in_ECX = in_ECX + 1;
  } while ((int)uVar1 < 3);
  return uVar1 & 0xffffff00;
}



// 006084b0  Render_DrawTileGlyph

/* AI guess (low): Render_DrawTileGlyph - looks up tile table, draws glyph at position
   AI name (med): Looks up tile table, draws glyph at position */

void Render_DrawTileGlyph(int *param_1)

{
  float fVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_18;
  int local_14;
  int local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar6 = *param_1;
  if (((iVar6 == 1) || (iVar6 == 4)) || (iVar6 == 3)) {
    iVar6 = 1;
  }
  else {
    iVar6 = 0;
  }
  iVar4 = param_1[1] * 0x40 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar6 * 8);
  sVar2 = *(short *)(*(int *)(iVar4 + 0x20) + param_1[2] * 2);
  iVar6 = param_1[3];
  fVar1 = *(float *)(iVar4 + 0xc);
  iVar7 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
  cVar3 = Ai_CheckFlagsForTarget(0x10,0xff3,&DAT_01279e9c);
  if (cVar3 != '\0') {
    iVar5 = Class_MatchFirstKind(0xff3,&DAT_01279e9c);
    Table_LookupPair8(iVar5,&local_18,&local_14);
    local_c = (float)local_18 * fVar1 + fVar1 * 0.5 + (float)param_1[5];
    local_4 = (float)param_1[7] + (float)local_14 * fVar1 + fVar1 * 0.5;
    local_8 = (float)(*(byte *)(sVar2 * 900 + iVar6 * 0x38 + iVar7 + 0x28 + iVar5) & 0x7f) *
              *(float *)(iVar4 + 0x10) + (float)param_1[6] + 0.0;
    iVar6 = 0;
    do {
      iVar7 = 0;
      do {
        Angle_SubmitWithFloats(iVar7,iVar6,&local_c,*param_1,local_10);
        iVar7 = iVar7 + 1;
      } while (iVar7 < 8);
      iVar6 = iVar6 + 1;
      local_10 = local_10 + 4;
    } while (iVar6 < 3);
  }
  return;
}



// 00608660  Parse_ReadIntTriple

/* AI name (high): sscanf of three integers into fields */

void Parse_ReadIntTriple(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FormatWideStringAlloc(*(int *)(param_1 + 8) + iVar1 * 4,L"%d %d %d",*in_ECX,in_ECX[1],in_ECX[2]);
  return;
}



// 006086a0  Parse_ThreeIntsFromString

/* AI name (high): swscanf %d %d %d */

bool Parse_ThreeIntsFromString(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 *local_4;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  local_4 = in_ECX;
  iVar1 = swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar1 * 4),L"%d %d %d",&param_2,&param_1,
                    &local_4);
  *in_ECX = param_2;
  in_ECX[1] = param_1;
  in_ECX[2] = local_4;
  return iVar1 == 3;
}



// 00608700  Draw_HighlightQuad

/* AI guess (low): Draw_HighlightQuad - builds colored quad from grid cell and draws it
   AI name (med): Builds colored quad from grid cell and draws it */

void Draw_HighlightQuad(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  int local_80;
  int local_6c;
  int local_68;
  uint local_64;
  uint local_60;
  double local_5c;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined1 local_3c [12];
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined1 local_20 [20];
  float local_c;
  float local_8;
  float local_4;
  
  iVar5 = *param_1;
  if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
  }
  iVar5 = param_1[1] * 0x40 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8);
  if (*(short *)(*(short *)(*(int *)(iVar5 + 0x20) + param_1[2] * 2) * 900 +
                 *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 4 + param_1[3] * 0x38) != 0) {
    uVar3 = Class_MatchFirstKind(0xff3,&DAT_01279e9c);
    fVar1 = *(float *)(iVar5 + 0xc);
    iVar5 = *param_1;
    if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
    }
    fVar2 = *(float *)(iVar5 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
    Bounds_ResetMinMax();
    Scene_ApplyCommand(param_1[2],param_1[3],uVar3,local_20);
    iVar5 = *param_1;
    local_4c = fVar1 * 0.5;
    local_54 = local_c + local_4c;
    local_4c = local_4 + local_4c;
    if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
    }
    local_50 = *(float *)(iVar5 * 0x5c + 0x50 + **(int **)(DAT_01279d80 + 0x3c0)) * 0.5 + local_8;
    local_5c = (double)fVar2 * 0.5;
    local_2c = (float)((double)local_50 - local_5c);
    local_24 = 0xffc8c8c8;
    local_30 = local_54;
    local_28 = local_4c;
    Vector_PushBack16(&local_30);
    local_2c = (float)((double)local_50 + local_5c);
    Vector_PushBack16(&local_30);
    local_80 = 0;
    do {
      if (local_80 == 0) {
        dVar6 = (double)local_50 - local_5c;
LAB_00608918:
        local_50 = (float)dVar6;
      }
      else if ((local_80 == 1) || (local_80 == 2)) {
        dVar6 = (double)local_50 + local_5c;
        goto LAB_00608918;
      }
      iVar5 = 0;
      do {
        iVar4 = Unk_CompareUintPair(iVar5,&local_6c,&local_68);
        if (iVar4 != 0) {
          Wrap_InitVec2ZeroOne(local_3c);
          Math_ComputeDirFromAngles_005d9200(local_3c);
          fVar2 = fVar1 * 4.0 * 0.5 * 0.5;
          local_48 = fVar2 * local_48;
          local_44 = fVar2 * local_44;
          local_40 = fVar2 * local_40;
          if (local_6c == 0) {
            local_48 = local_48 * 0.3;
            local_44 = local_44 * 0.3;
            local_40 = local_40 * 0.3;
          }
          uVar3 = 0xff32dc00;
          if (iVar4 == 1) {
            uVar3 = 0xffe19600;
          }
          else if (iVar4 == 2) {
            uVar3 = 0xffafc800;
          }
          else if (iVar4 == 3) {
            uVar3 = 0xff64ff00;
          }
          if (local_68 == 1) {
            local_30 = local_48 + local_54;
            local_2c = local_44 + local_50;
            local_28 = local_40 + local_4c;
            local_24 = 0xffc8c8c8;
            Vector_PushBack16(&local_30);
            local_2c = local_2c - 0.05;
            Vector_PushBack16(&local_30);
          }
          iVar4 = *(int *)(param_2 + 4);
          local_30 = local_54;
          local_2c = local_50;
          local_28 = local_4c;
          local_24 = uVar3;
          if ((iVar4 == 0) ||
             ((uint)(*(int *)(param_2 + 0xc) - iVar4 >> 4) <=
              (uint)(*(int *)(param_2 + 8) - iVar4 >> 4))) {
            Vector_InsertRange16(*(undefined4 *)(param_2 + 8),1,&local_30);
          }
          else {
            iVar4 = *(int *)(param_2 + 8);
            local_64 = local_64 & 0xffffff00;
            Util_FillPairsCount(iVar4,1,&local_30,param_2,local_60,local_64);
            *(int *)(param_2 + 8) = iVar4 + 0x10;
          }
          iVar4 = *(int *)(param_2 + 4);
          local_30 = local_48 + local_54;
          local_2c = local_44 + local_50;
          local_28 = local_40 + local_4c;
          if ((iVar4 == 0) ||
             ((uint)(*(int *)(param_2 + 0xc) - iVar4 >> 4) <=
              (uint)(*(int *)(param_2 + 8) - iVar4 >> 4))) {
            Vector_InsertRange16(*(undefined4 *)(param_2 + 8),1,&local_30);
          }
          else {
            iVar4 = *(int *)(param_2 + 8);
            local_60 = local_60 & 0xffffff00;
            Util_FillPairsCount(iVar4,1,&local_30,param_2,local_60,local_60);
            *(int *)(param_2 + 8) = iVar4 + 0x10;
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 8);
      local_80 = local_80 + 1;
    } while (local_80 < 3);
  }
  return;
}



// 00608c40  Angle_QuantizeDirection

/* AI name (med): quantizes angle in radians into three bins */

undefined4 Angle_QuantizeDirection(float *param_1)

{
  float fVar1;
  undefined4 *in_ECX;
  
  for (fVar1 = *param_1; fVar1 < 0.0; fVar1 = fVar1 + 6.2831855) {
  }
  if (((fVar1 <= 5.4977875) || (6.2831855 <= fVar1)) && ((fVar1 < 0.0 || (0.7853982 < fVar1)))) {
    if (0.7853982 < fVar1) {
      *in_ECX = 0;
      return *in_ECX;
    }
    *in_ECX = 2;
    return *in_ECX;
  }
  *in_ECX = 1;
  return *in_ECX;
}



// 00608cd0  Angle_GetPhaseConstant

/* AI guess (low): Angle_GetPhaseConstant - returns constant chosen by state index 0 to 2
   AI name (med): Returns constant chosen by state index 0 to 2 */

void Angle_GetPhaseConstant(undefined4 *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 == 0) {
    *param_1 = 0x3f860a92;
    return;
  }
  if (iVar1 == 1) {
    *param_1 = 0;
    return;
  }
  if (iVar1 == 2) {
    *param_1 = 0xbf860a92;
    return;
  }
  *param_1 = 0;
  return;
}



// 00608d20  Wrap_AngleQuantizeDirection

/* AI guess (low): Wrap_Unk00608c40 - single call wrapper with dereferenced argument
   AI name (med): Single wrapper passing dereferenced arg to quantizer */

void Wrap_AngleQuantizeDirection(undefined4 *param_1)

{
  param_1 = (undefined4 *)*param_1;
  Angle_QuantizeDirection(&param_1);
  return;
}



// 00608d60  Unk_CompareUintPair

/* AI guess (low): Unk_CompareUintPair - Compares two uint pairs and char flag
   AI name (med): Compares two uint pairs and char flag */

uint Unk_CompareUintPair(char param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = (0xf << (param_1 * '\x04' & 0x1fU) & *in_ECX) >> (param_1 * '\x04' & 0x1fU);
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar1 >> 2 & 1;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar1 >> 3 & 1;
  }
  return uVar1 & 3;
}



// 00608e70  Wrap_VirtualCall_1C

/* AI guess (low): Wrap_CallVf1C - single virtual call
   AI name (med): Single virtual call wrapper */

void Wrap_VirtualCall_1C(int *param_1)

{
  (**(code **)(*param_1 + 0x1c))();
  return;
}



// 00608e90  Wrap_VirtualCall_18

/* AI guess (low): Wrap_VtblCall18b - vtable slot 0x18 call, no arguments
   AI name (med): Vtable slot 0x18 call with no arguments */

void Wrap_VirtualCall_18(int *param_1)

{
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00608eb0  Havok_ProbeClearanceClass

/* AI name (med): Havok closest-hit ray probe; returns distance class */

float10 Havok_ProbeClearanceClass(float *param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  float10 fVar3;
  undefined4 local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e4005b;
  local_1c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_110 + -0x20);
  ExceptionList = &local_1c;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 1;
  }
  local_124 = 0.0;
  Math_ComputeDirFromAngles_005d9200(param_2);
  local_120 = *param_1 + local_120;
  local_11c = param_1[1] + local_11c;
  local_118 = param_1[2] + local_118;
  Struct_CopyWithZeroTail(local_100,param_1,uVar2);
  Struct_CopyWithZeroTail(local_110,&local_120);
  Havok::ClosestHitCollector::ctor_dtor(DAT_01279c08,0,local_100,local_110);
  local_14 = 0;
  cVar1 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
  if ((cVar1 != '\0') && (fVar3 = (float10)Math_SqrtScaledByField_0060baf0(), (float10)0 < fVar3)) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
    fVar3 = (float10)Math_SqrtScaledByField_0060baf0();
    local_114 = *(float *)(param_2 + 8) * 0.5;
    if (fVar3 <= (float10)local_114) {
      local_124 = 3.0;
    }
    else {
      local_124 = 2.0;
    }
  }
  local_14 = 0xffffffff;
  Havok::BaseRayCaster::ctor_dtor();
  ExceptionList = local_1c;
  return (float10)local_124;
}



// 00609050  Angle_SubmitWithFloats

/* AI guess (low): Unk_SubmitWithFloats - Float data forwarded to two helpers
   AI guess (low): Angle_SubmitWithFloats - Float data forwarded to two helpers
   AI name (med): Angle and phase values forwarded to two helpers */

void Angle_SubmitWithFloats
               (undefined4 param_1,uint param_2,float *param_3,int param_4,uint *param_5)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  float10 fVar7;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  float local_4c [2];
  double local_44;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_54 = param_2;
  local_58 = param_1;
  Angle_FromEnumRadians(&local_64);
  Angle_GetPhaseConstant(&local_50);
  iVar2 = param_4;
  pfVar1 = param_3;
  if (((param_4 == 1) || (param_4 == 4)) || (param_4 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  local_2c = local_64;
  local_20 = local_64 + 1.5707964;
  local_28 = *(float *)(iVar3 * 0x5c + 0x4c + **(int **)(DAT_01279d80 + 0x3c0)) * 8.0;
  local_30 = local_50;
  if (((param_4 == 1) || (param_4 == 4)) || (param_4 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  local_24 = local_50;
  local_64 = local_20 - 3.1415927;
  local_1c = *(float *)(iVar3 * 0x5c + 0x4c + **(int **)(DAT_01279d80 + 0x3c0)) * 0.5;
  param_2 = param_2 & 0xffff0000;
  local_4c[0] = 0.0;
  local_4c[1] = 0.0;
  iVar3 = 0;
  do {
    if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
      iVar4 = 1;
    }
    else {
      iVar4 = 0;
    }
    local_60 = *(float *)(iVar4 * 0x5c + 0x50 + **(int **)(DAT_01279d80 + 0x3c0));
    if (iVar3 == 1) {
      if (((iVar2 == 1) || (iVar2 == 4)) || (iVar2 == 3)) {
        iVar4 = 1;
      }
      else {
        iVar4 = 0;
      }
      local_60 = *(float *)(iVar4 * 0x5c + 0x60 + **(int **)(DAT_01279d80 + 0x3c0));
    }
    local_3c = *pfVar1;
    local_38 = pfVar1[1] + local_60;
    local_34 = pfVar1[2];
    fVar7 = (float10)Havok_ProbeClearanceClass(&local_3c,&local_30,&param_4);
    bVar6 = param_4 != 0;
    local_5c = (float)(fVar7 + (float10)local_4c[iVar3]);
    local_4c[iVar3] = local_5c;
    local_38 = local_60 * 0.6 + pfVar1[1];
    fVar7 = (float10)Havok_ProbeClearanceClass(&local_3c,&local_30,&param_4);
    local_5c = (float)(fVar7 + (float10)local_5c);
    local_4c[iVar3] = local_5c;
    if (param_4 != 0) {
      bVar6 = bVar6 + 1;
    }
    Math_ComputeDirFromAngles_005d9200(&local_24);
    local_3c = *pfVar1 + local_18;
    local_44 = (double)local_60 * 0.800000011920929;
    local_38 = (float)((double)pfVar1[1] + (double)local_14 + local_44);
    local_34 = pfVar1[2] + local_10;
    fVar7 = (float10)Havok_ProbeClearanceClass(&local_3c,&local_30,&param_4);
    local_5c = (float)(fVar7 + (float10)local_5c);
    local_4c[iVar3] = local_5c;
    if (param_4 != 0) {
      bVar6 = bVar6 + 1;
    }
    Math_ComputeDirFromAngles_005d9200(&local_24);
    local_3c = *pfVar1 + local_c;
    local_38 = (float)((double)pfVar1[1] + (double)local_8 + local_44);
    local_34 = pfVar1[2] + local_4;
    fVar7 = (float10)Havok_ProbeClearanceClass(&local_3c,&local_30,&param_4);
    local_5c = (float)(fVar7 + (float10)local_5c);
    local_4c[iVar3] = local_5c;
    if (param_4 != 0) {
      bVar6 = bVar6 + 1;
    }
    local_4c[iVar3] = local_5c * 0.25;
    if (1 < bVar6) {
      *(undefined1 *)((int)&param_2 + iVar3) = 1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  uVar5 = (uint)(local_4c[0] < local_4c[1]);
  bVar6 = (char)param_1 * '\x04';
  local_44._0_4_ = (uint)(longlong)ROUND(local_4c[uVar5] + 0.5);
  *param_5 = (((uint)(*(char *)((int)&param_2 + uVar5) != '\0') | uVar5 * 2) * 4 | local_44._0_4_)
             << (bVar6 & 0x1f) | ~(0xf << (bVar6 & 0x1f)) & *param_5;
  return;
}



// 006094c0  Obj_FreeWithDecodedHook

/* AI name (med): frees then calls decoded pointer hook */

void Obj_FreeWithDecodedHook(undefined4 param_1)

{
  code *pcVar1;
  
  Registry_LookupLocked(param_1);
  pcVar1 = DecodePointer(DAT_01279f00);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1);
  }
  return;
}



// 00609500  Subsystems_ShutdownAll

/* AI name (med): Calls virtual shutdown on subsystem array and global */

void Subsystems_ShutdownAll(void)

{
  int *piVar1;
  
  (**(code **)(*DAT_01279ef4 + 0x24))();
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01279eb0);
  piVar1 = &DAT_01279ec8;
  do {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0xc))();
    }
    piVar1 = piVar1 + 1;
  } while ((int)piVar1 < 0x1279ef0);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279eb0);
  if (DAT_01279ef8 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00609553. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_01279ef8 + 0xc))();
  return;
}



// 006095e0  Havok::hk_006095e0

undefined4 Havok::hk_006095e0(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return 1;
  case 1:
    return 2;
  case 2:
    return 3;
  case 3:
    return 4;
  case 4:
    return 5;
  case 5:
    return 6;
  default:
    return 7;
  }
}



// 00609640  Havok::hk_00609640

undefined4 Havok::hk_00609640(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return 0;
  case 2:
    return 1;
  case 3:
    return 2;
  case 4:
    return 3;
  case 5:
    return 4;
  case 6:
    return 5;
  default:
    return 6;
  }
}



// 006096a0  Havok::hk_006096a0

undefined4 Havok::hk_006096a0(undefined4 param_1)

{
  switch(param_1) {
  case 0:
  case 1:
    return 1;
  case 2:
    return 2;
  case 3:
    return 3;
  case 4:
    return 4;
  case 5:
    return 5;
  case 6:
    return 6;
  case 7:
    return 7;
  default:
    return 0;
  }
}



// 00609700  Havok::hk_00609700

undefined4 Havok::hk_00609700(undefined4 param_1)

{
  switch(param_1) {
  case 0:
  case 1:
    return 1;
  case 2:
    return 2;
  case 3:
    return 3;
  case 4:
    return 4;
  case 5:
    return 5;
  case 6:
    return 6;
  case 7:
    return 7;
  default:
    return 0;
  }
}



// 00609820  Quat_NormalizeOrIdentity

/* AI name (high): Normalizes quaternion or resets to identity */

void Quat_NormalizeOrIdentity(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_ECX;
  
  fVar1 = *in_ECX;
  fVar2 = in_ECX[1];
  fVar3 = in_ECX[2];
  fVar4 = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3 + in_ECX[3] * in_ECX[3]);
  if (ABS(fVar4 - 0.0) <= param_1) {
    in_ECX[3] = 1.0;
    *in_ECX = 0.0;
    in_ECX[2] = 0.0;
    in_ECX[1] = 0.0;
    return;
  }
  fVar4 = 1.0 / fVar4;
  *in_ECX = fVar1 * fVar4;
  in_ECX[1] = fVar2 * fVar4;
  in_ECX[2] = fVar3 * fVar4;
  in_ECX[3] = in_ECX[3] * fVar4;
  return;
}



// 00609970  MSVCR80.DLL::_aligned_free
// (thunk/external - skipped)

// 006099b0  Sync_WaitAndStoreHandle

/* AI name (med): waits on object, stores result value */

void Sync_WaitAndStoreHandle(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  w_WaitForSingleObject();
  *in_ECX = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = DAT_0195b8e8;
  if (DAT_0195b8e8 != (undefined4 *)0x0) {
    *(undefined4 **)((int)DAT_0195b8e8 + 4) = in_ECX;
  }
  DAT_0195b8e8 = in_ECX;
  w_ReleaseSemaphore(1);
  return;
}



// 00609a00  WaitQueue_Signal

/* AI name (med): Waits on and releases semaphore for queue */

void WaitQueue_Signal(void)

{
  int in_ECX;
  
  w_WaitForSingleObject();
  if (*(int *)(in_ECX + 4) == 0) {
    DAT_0195b8e8 = *(undefined4 *)(in_ECX + 8);
  }
  else {
    *(undefined4 *)(*(int *)(in_ECX + 4) + 8) = *(undefined4 *)(in_ECX + 8);
  }
  if (*(int *)(in_ECX + 8) != 0) {
    *(undefined4 *)(*(int *)(in_ECX + 8) + 4) = *(undefined4 *)(in_ECX + 4);
  }
  w_ReleaseSemaphore(1);
  return;
}



// 00609a40  Node_RegisterInGlobalList

/* AI name (med): semaphore wait, critical section init, links global list */

void Node_RegisterInGlobalList(DWORD param_1)

{
  DWORD *in_ECX;
  
  w_WaitForSingleObject();
  *in_ECX = param_1;
  in_ECX[1] = 0;
  in_ECX[2] = (DWORD)DAT_0195b8e8;
  if (DAT_0195b8e8 != (DWORD *)0x0) {
    *(DWORD **)((int)DAT_0195b8e8 + 4) = in_ECX;
  }
  DAT_0195b8e8 = in_ECX;
  w_ReleaseSemaphore(1);
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(in_ECX + 3),param_1);
  in_ECX[10] = 0xffffffff;
  in_ECX[0xb] = 0xffffffff;
  return;
}



// 00609aa0  List_UnlinkAndRelease

/* AI name (med): deletes critical section, unlinks node, releases semaphore */

void List_UnlinkAndRelease(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  w_WaitForSingleObject();
  if (*(int *)(in_ECX + 4) == 0) {
    DAT_0195b8e8 = *(undefined4 *)(in_ECX + 8);
  }
  else {
    *(undefined4 *)(*(int *)(in_ECX + 4) + 8) = *(undefined4 *)(in_ECX + 8);
  }
  if (*(int *)(in_ECX + 8) != 0) {
    *(undefined4 *)(*(int *)(in_ECX + 8) + 4) = *(undefined4 *)(in_ECX + 4);
  }
  w_ReleaseSemaphore(1);
  return;
}



// 00609b10  MSVCR80.DLL::_aligned_free
// (thunk/external - skipped)

// 00609c40  CustomMemory::ctor_dtor

CustomMemory * __thiscall CustomMemory::ctor_dtor(CustomMemory *this)

{
  CustomMemory *pCVar1;
  int iVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e40088;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  hkMemory::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_e + -10));
  local_4 = 0;
  *(undefined ***)this = vftable;
  Node_RegisterInGlobalList(4000);
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0xa60) = 0;
  pCVar1 = this + 0x38;
  iVar2 = 0x80;
  do {
    pCVar1[-8] = (CustomMemory)0x0;
    *(undefined4 *)(pCVar1 + -4) = 0;
    *(undefined4 *)pCVar1 = 0;
    *(undefined4 *)(pCVar1 + 4) = 1;
    pCVar1[8] = (CustomMemory)0x0;
    pCVar1 = pCVar1 + 0x14;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  ExceptionList = local_c;
  return this;
}



// 00609cd0  CustomMemory::vf07

void __thiscall CustomMemory::vf07(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = Stub_ReturnZero_004811c0(L"Not Implemented");
  if (iVar2 == 0) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 00609cf0  CustomMemory::vf0A

void __thiscall CustomMemory::vf0A(void)

{
  return;
}



// 00609d60  w_LeaveCriticalSection

void w_LeaveCriticalSection(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
  return;
}



// 00609d80  CustomMemory::vf0C

undefined1 __thiscall CustomMemory::vf0C(void)

{
  return 0;
}



// 00609d90  CustomMemory::vf0E

undefined4 __thiscall CustomMemory::vf0E(void)

{
  return 0;
}



// 00609da0  CustomMemory::vf0F

void __thiscall CustomMemory::vf0F(void)

{
  return;
}



// 00609db0  CustomMemory::vf10

void __thiscall CustomMemory::vf10(void)

{
  return;
}



// 00609dc0  hkBaseObject::ctor_dtor
// (thunk/external - skipped)

// 00609e50  CustomMemory::vf01

void __thiscall CustomMemory::vf01(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      uVar1 = Mem_AllocWithTlsHeap(param_4,DAT_01279f2c);
      *(undefined4 *)(param_2 + iVar2 * 4) = uVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  return;
}



// 00609e90  CustomMemory::vf02

void __thiscall CustomMemory::vf02(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_3) {
    do {
      Mem_FreeOrRelease(*(undefined4 *)(param_2 + iVar1 * 4),DAT_01279f2c);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_3);
  }
  return;
}



// 00609ec0  CustomMemory::vf03

void __thiscall CustomMemory::vf03(void)

{
  undefined4 uStack00000008;
  
  uStack00000008 = DAT_01279f2c;
  Mem_AllocWithTlsHeap();
  return;
}



// 00609ed0  CustomMemory::vf04

void __thiscall CustomMemory::vf04(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    Mem_FreeOrRelease(param_2,DAT_01279f2c);
  }
  return;
}



// 00609ef0  Havok::hk_00609ef0

void Havok::hk_00609ef0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[4];
  param_1[4] = param_2[5];
  param_1[5] = param_2[6];
  param_1[6] = param_2[8];
  param_1[7] = param_2[9];
  param_1[8] = param_2[10];
  param_1[9] = param_2[0xc];
  param_1[10] = param_2[0xd];
  param_1[0xb] = param_2[0xe];
  return;
}



// 00609f40  Matrix_CopyTransform

/* AI name (med): copies 4x4 matrix, sets w=1 elements */

void Matrix_CopyTransform(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  uVar1 = param_2[2];
  param_1[3] = 0;
  param_1[2] = uVar1;
  param_1[4] = param_2[3];
  param_1[5] = param_2[4];
  uVar1 = param_2[5];
  param_1[7] = 0;
  param_1[6] = uVar1;
  param_1[8] = param_2[6];
  param_1[9] = param_2[7];
  uVar1 = param_2[8];
  param_1[0xb] = 0;
  param_1[10] = uVar1;
  param_1[0xc] = param_2[9];
  param_1[0xd] = param_2[10];
  uVar1 = param_2[0xb];
  param_1[0xf] = 0x3f800000;
  param_1[0xe] = uVar1;
  return;
}



// 00609fb0  Vec3_Copy

/* AI name (high): copies three floats */

void Vec3_Copy(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  return;
}



// 00609fd0  Struct_CopyWithZeroTail

/* AI name (med): Copies 3 dwords, zeroes trailing field */

void Struct_CopyWithZeroTail(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  uVar1 = param_2[2];
  param_1[3] = 0;
  param_1[2] = uVar1;
  return;
}



// 0060a020  Vec4_Copy

/* AI name (med): copies four dwords */

void Vec4_Copy(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  return;
}



// 0060a040  Struct_Copy24Bytes

/* AI name (med): copies six dwords from source to destination */

void Struct_Copy24Bytes(undefined4 *param_1,undefined4 *param_2)

{
  param_1[3] = param_2[4];
  param_1[4] = param_2[5];
  param_1[5] = param_2[6];
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  return;
}



// 0060a070  Struct_CopyResetFlags

/* AI name (med): copies struct, clears flag fields */

void Struct_CopyResetFlags(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  param_1[4] = param_2[3];
  param_1[5] = param_2[4];
  uVar1 = param_2[5];
  param_1[7] = 0;
  param_1[6] = uVar1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  uVar1 = param_2[2];
  param_1[3] = 0;
  param_1[2] = uVar1;
  return;
}



// 0060a0b0  Global_SwapRefcountedPtr

/* AI name (med): releases previous global pointer, stores new one */

void Global_SwapRefcountedPtr(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0195b8f4;
  if (DAT_0195b8f4 != (undefined4 *)0x0) {
    if (*(short *)(DAT_0195b8f4 + 1) == 0) {
      DAT_0195b8f4 = (undefined4 *)param_1;
      return;
    }
    *(short *)((int)DAT_0195b8f4 + 6) = *(short *)((int)DAT_0195b8f4 + 6) + -1;
    if (*(short *)((int)puVar1 + 6) != 0) {
      DAT_0195b8f4 = (undefined4 *)param_1;
      return;
    }
    (**(code **)*puVar1)(1);
  }
  DAT_0195b8f4 = (undefined4 *)param_1;
  return;
}



// 0060a190  CriticalSection_LockWithTrace

/* AI name (med): tries lock then records thread id and trace */

void CriticalSection_LockWithTrace(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  BOOL BVar2;
  LPVOID pvVar3;
  int in_ECX;
  undefined8 uVar4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0xc);
  BVar2 = TryEnterCriticalSection(lpCriticalSection);
  if (BVar2 == 0) {
    pvVar3 = TlsGetValue(DAT_0195b8ec);
    if (pvVar3 == (LPVOID)0x0) {
      EnterCriticalSection(lpCriticalSection);
    }
    else {
      pvVar3 = TlsGetValue(DAT_0195b8f8);
      puVar1 = *(undefined4 **)((int)pvVar3 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
        *puVar1 = "TtCriticalLock";
        uVar4 = rdtsc();
        puVar1[1] = (int)uVar4;
        *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
      }
      EnterCriticalSection(lpCriticalSection);
      pvVar3 = TlsGetValue(DAT_0195b8f8);
      puVar1 = *(undefined4 **)((int)pvVar3 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
        *puVar1 = &DAT_00f2f250;
        uVar4 = rdtsc();
        puVar1[1] = (int)uVar4;
        *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
        uVar4 = w_GetCurrentThreadId();
        *(undefined8 *)(in_ECX + 0x28) = uVar4;
        return;
      }
    }
  }
  uVar4 = w_GetCurrentThreadId();
  *(undefined8 *)(in_ECX + 0x28) = uVar4;
  return;
}



// 0060a250  Obj_SetIdAndInit

/* AI guess (low): Obj_SetIdAndInit - Stores argument into object and calls init helper
   AI name (med): Stores argument into object, calls init helper */

void Obj_SetIdAndInit(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  CriticalSection_LockWithTrace();
  return;
}



// 0060a270  Tls_CallWithContext

/* AI guess (low): Tls_CallWithContext - Reads TLS value then calls helper with fixed flag
   AI name (med): Reads TLS value then calls helper with fixed flag */

void Tls_CallWithContext(int param_1)

{
  TlsGetValue(DAT_0195b754);
  Pool_FreeBlock(param_1,*(undefined2 *)(param_1 + 4),0x16);
  return;
}



// 0060a2b0  CustomMemory::vf05

/* Source: k.cpp */

void __thiscall CustomMemory::vf05(CustomMemory *this,int param_2,undefined4 param_3)

{
  void *pvVar1;
  CustomMemory *pCVar2;
  undefined4 uVar3;
  CustomMemory *pCVar4;
  CustomMemory *pCVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined1 local_224 [2];
  undefined1 auStack_222 [10];
  CustomMemory *local_218;
  CustomMemory *local_214;
  undefined1 local_210 [504];
  undefined1 uStack_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e400d1;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_224;
  ExceptionList = &local_c;
  if (param_2 < 0x2000) {
    TlsGetValue(DAT_0195b754);
    Alloc_FreeSized(param_2,param_3);
    goto LAB_0060a4e1;
  }
  pCVar5 = this + 0xa30;
  local_218 = pCVar5;
  local_214 = pCVar5;
  CriticalSection_LockWithTrace(DAT_01106d90 ^ (uint)(local_224 + -0x10));
  pCVar4 = (CustomMemory *)0x0;
  local_4 = 0;
  if (*(int *)(this + 0x2c) < 1) {
LAB_0060a379:
    iVar7 = 1;
    for (iVar6 = param_2 + 0x40; 0 < iVar6; iVar6 = iVar6 >> 1) {
      iVar7 = iVar7 * 2;
    }
    if (*(int *)(this + 0x2c) < 0x80) {
      hkErrStream::ctor_dtor(local_210,0x200);
      pcVar8 = " currently available. Allocating new block from system memory.";
      local_4 = CONCAT31(local_4._1_3_,1);
      Log_WriteStringOrNull("No block of size ");
      Log_FormatMessage(param_2);
      Log_WriteStringOrNull(pcVar8);
      (**(code **)(*DAT_0195b8f4 + 8))(1,0xaf55adde,local_210,".\\Havok.cpp",0x121);
      uStack_18 = 0;
      hkBaseObject::ctor_dtor();
      pvVar1 = local_c;
      pCVar5 = this + *(int *)(this + 0x2c) * 0x14 + 0x30;
      *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + 1;
      *pCVar5 = (CustomMemory)0x0;
      *(int *)(pCVar5 + 4) = iVar7 + -0x40;
      uVar3 = (**(code **)(*(int *)this + 0xc))(iVar7 + -0x40,local_c);
      *(void **)(pCVar5 + 0xc) = pvVar1;
      *(undefined4 *)(pCVar5 + 8) = uVar3;
      pCVar5[0x10] = (CustomMemory)0x0;
      pCVar5 = local_218;
    }
    else {
      hkErrStream::ctor_dtor(local_210,0x200);
      pcVar8 = 
      " currently available and out of big block memory slots. Allocating unmanaged system memory.";
      local_4 = CONCAT31(local_4._1_3_,2);
      iVar6 = param_2;
      Log_WriteStringOrNull("No block of size ");
      Log_FormatMessage(iVar6);
      Log_WriteStringOrNull(pcVar8);
      (**(code **)(*DAT_0195b8f4 + 8))(1,0xaf55adde,local_210,".\\Havok.cpp",0x12e);
      uStack_18 = 0;
      hkBaseObject::ctor_dtor();
      (**(code **)(*(int *)this + 0xc))(param_2,local_c);
    }
  }
  else {
    iVar6 = *(int *)(this + 0x2c);
    pCVar2 = this + 0x30;
    do {
      if (((*pCVar2 == (CustomMemory)0x1) && (param_2 <= *(int *)(pCVar2 + 4))) &&
         ((pCVar4 == (CustomMemory *)0x0 || (*(int *)(pCVar2 + 4) < *(int *)(pCVar4 + 4))))) {
        pCVar4 = pCVar2;
      }
      pCVar2 = pCVar2 + 0x14;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    if (pCVar4 == (CustomMemory *)0x0) goto LAB_0060a379;
    *pCVar4 = (CustomMemory)0x0;
  }
  *(undefined4 *)(pCVar5 + 0x28) = 0xffffffff;
  *(undefined4 *)(pCVar5 + 0x2c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(pCVar5 + 0xc));
LAB_0060a4e1:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_224);
  return;
}



// 0060a510  CustomMemory::vf06

void __thiscall CustomMemory::vf06(CustomMemory *this,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  CustomMemory *pCVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e40108;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_3 < 0x2000) {
    TlsGetValue(DAT_0195b754);
    Pool_FreeBlock(param_2,param_3,param_4);
  }
  else {
    CriticalSection_LockWithTrace(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    iVar1 = 0;
    local_4 = 0;
    if (0 < *(int *)(this + 0x2c)) {
      pCVar2 = this + 0x30;
      do {
        if (*(int *)(pCVar2 + 8) == param_2) {
          *pCVar2 = (CustomMemory)0x1;
          goto LAB_0060a5a6;
        }
        iVar1 = iVar1 + 1;
        pCVar2 = pCVar2 + 0x14;
      } while (iVar1 < *(int *)(this + 0x2c));
    }
    (**(code **)(*(int *)this + 0x10))(param_2,param_3,param_4);
LAB_0060a5a6:
    *(undefined4 *)(this + 0xa58) = 0xffffffff;
    *(undefined4 *)(this + 0xa5c) = 0xffffffff;
    LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0xa3c));
  }
  ExceptionList = local_c;
  return;
}



// 0060a5e0  CustomMemory::vf08

void __thiscall
CustomMemory::vf08(CustomMemory *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  CustomMemory *pCVar1;
  int iVar2;
  
  CriticalSection_LockWithTrace();
  iVar2 = *(int *)(this + 0x2c);
  *(int *)(this + 0xa60) = *(int *)(this + 0xa60) + 1;
  *(int *)(this + 0x2c) = iVar2 + 1;
  pCVar1 = this + iVar2 * 0x14 + 0x30;
  *(undefined4 *)(pCVar1 + 4) = param_3;
  *(undefined4 *)(pCVar1 + 8) = param_2;
  *pCVar1 = (CustomMemory)0x1;
  *(undefined4 *)(pCVar1 + 0xc) = param_4;
  pCVar1[0x10] = (CustomMemory)0x1;
  *(undefined4 *)(this + 0xa58) = 0xffffffff;
  *(undefined4 *)(this + 0xa5c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0xa3c));
  return;
}



// 0060a640  CustomMemory::vf09

void __thiscall CustomMemory::vf09(CustomMemory *this)

{
  int iVar1;
  CustomMemory *pCVar2;
  
  CriticalSection_LockWithTrace();
  iVar1 = 0;
  if (0 < *(int *)(this + 0x2c)) {
    pCVar2 = this + 0x3c;
    do {
      if (pCVar2[4] == (CustomMemory)0x0) {
        (**(code **)(*(int *)this + 0x10))
                  (*(undefined4 *)(pCVar2 + -4),*(undefined4 *)(pCVar2 + -8),*(undefined4 *)pCVar2);
      }
      iVar1 = iVar1 + 1;
      pCVar2 = pCVar2 + 0x14;
    } while (iVar1 < *(int *)(this + 0x2c));
  }
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(this + 0xa60);
  *(undefined4 *)(this + 0xa58) = 0xffffffff;
  *(undefined4 *)(this + 0xa5c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0xa3c));
  return;
}



// 0060a6b0  Quat_ToMatrix3x4

/* AI name (high): quaternion normalize then builds rotation matrix and translation */

void Quat_ToMatrix3x4(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = param_2[4];
  fVar6 = param_2[5];
  fVar7 = param_2[6];
  fVar8 = param_2[7];
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = SQRT(fVar1 * fVar1 + fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8);
  fVar5 = 0.0;
  if (0.0001 < ABS(fVar4 - 0.0)) {
    fVar4 = 1.0 / fVar4;
    fVar5 = fVar4 * fVar1;
    fVar6 = fVar6 * fVar4;
    fVar7 = fVar7 * fVar4;
    fVar8 = fVar8 * fVar4;
  }
  else {
    fVar8 = 1.0;
    fVar7 = 0.0;
    fVar6 = 0.0;
  }
  fVar1 = fVar6 * fVar6;
  fVar4 = fVar7 * fVar7;
  param_1[9] = *param_2;
  param_1[10] = fVar2;
  param_1[0xb] = fVar3;
  *param_1 = ((fVar5 * fVar5 + fVar8 * fVar8) - fVar1) - fVar4;
  param_1[3] = (fVar6 * fVar5 - fVar8 * fVar7) * 2.0;
  param_1[6] = (fVar8 * fVar6 + fVar7 * fVar5) * 2.0;
  param_1[1] = (fVar8 * fVar7 + fVar6 * fVar5) * 2.0;
  fVar2 = fVar8 * fVar8 - fVar5 * fVar5;
  param_1[4] = (fVar1 + fVar2) - fVar4;
  param_1[7] = (fVar6 * fVar7 - fVar8 * fVar5) * 2.0;
  param_1[5] = (fVar8 * fVar5 + fVar6 * fVar7) * 2.0;
  param_1[2] = (fVar7 * fVar5 - fVar8 * fVar6) * 2.0;
  param_1[8] = (fVar2 - fVar1) + fVar4;
  return;
}



// 0060a9f0  Xform_InitFromSource

/* AI guess (low): Xform_InitFromSource - Copies source fields, sets identity defaults
   AI name (med): Copies source fields, sets identity defaults */

void Xform_InitFromSource(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = *(undefined4 *)(param_2 + 0x24);
  uVar2 = *(undefined4 *)(param_2 + 0x28);
  uVar3 = *(undefined4 *)(param_2 + 0x2c);
  Matrix3x3_ToQuaternion(param_2);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = 0;
  param_1[4] = local_20;
  param_1[5] = local_1c;
  param_1[6] = local_18;
  param_1[7] = local_14;
  param_1[8] = 0x3f800000;
  param_1[9] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0;
  return;
}



// 0060ac30  CustomMemory::ctor_dtor

void __thiscall CustomMemory::ctor_dtor(CustomMemory *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e40146;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  vf09(this,uVar1);
  local_4 = local_4 & 0xffffff00;
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0xa3c));
  w_WaitForSingleObject();
  if (*(int *)(this + 0xa34) == 0) {
    DAT_0195b8e8 = *(undefined4 *)(this + 0xa38);
  }
  else {
    *(undefined4 *)(*(int *)(this + 0xa34) + 8) = *(undefined4 *)(this + 0xa38);
  }
  if (*(int *)(this + 0xa38) != 0) {
    *(undefined4 *)(*(int *)(this + 0xa38) + 4) = *(undefined4 *)(this + 0xa34);
  }
  w_ReleaseSemaphore(1);
  local_4 = 0xffffffff;
  hkMemory::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 0060acf0  CustomMemory::vf00

CustomMemory * __thiscall CustomMemory::vf00(CustomMemory *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    (*(code *)PTR__aligned_free_0110ecc0)(this);
  }
  return this;
}



// 0060ad10  Havok_InitRuntime

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): initializes Havok memory, error, streambuf and critical section */

int Havok_InitRuntime(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  CustomMemory *pCVar4;
  HavokError *pHVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStack_36 [2];
  int aiStack_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e40191;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_36 + -0xe);
  ExceptionList = &local_c;
  iVar3 = DAT_01279f14 + 1;
  bVar9 = DAT_01279f14 == 0;
  DAT_01279f14 = iVar3;
  if (bVar9) {
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01279eb0);
    DAT_01279f00 = DAT_01277958;
    DAT_01277958 = EncodePointer(Obj_FreeWithDecodedHook);
    std::bad_alloc::ctor_dtor(uVar2);
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    pCVar4 = (CustomMemory *)(*(code *)PTR__aligned_malloc_0110ecbc)(0xa68,0x10);
    uStack_4 = 0;
    if (pCVar4 == (CustomMemory *)0x0) {
      DAT_01279ef4 = 0;
    }
    else {
      DAT_01279ef4 = CustomMemory::ctor_dtor(pCVar4);
    }
    uStack_4 = 0xffffffff;
    iVar3 = (*(code *)PTR__aligned_malloc_0110ecbc)(0x330,0x10);
    uStack_4 = 1;
    if (iVar3 == 0) {
      DAT_01279ef8 = (int *)0x0;
    }
    else {
      DAT_01279ef8 = (int *)hkThreadMemory::ctor_dtor(DAT_01279ef4,0x10);
    }
    uVar1 = *(undefined4 *)(&DAT_010f41c8 + param_1 * 4);
    uStack_4 = 0xffffffff;
    _DAT_01279ef0 = 0;
    hkDefaultStreambufFactory::ctor_dtor(DAT_01279ef4,DAT_01279ef8,&DAT_006094f0,0);
    TlsGetValue(DAT_0195b754);
    pHVar5 = (HavokError *)Alloc_FreeSized(0x20,0x16);
    *(undefined2 *)(pHVar5 + 4) = 0x20;
    uStack_4 = 2;
    DAT_01279efc = HavokError::ctor_dtor(pHVar5);
    uStack_4 = 0xffffffff;
    Global_SwapRefcountedPtr(DAT_01279efc);
    if (*(short *)(DAT_01279efc + 4) != 0) {
      *(short *)(DAT_01279efc + 6) = *(short *)(DAT_01279efc + 6) + 1;
    }
    TlsGetValue(DAT_0195b754);
    DAT_01279eac = Pool_AllocTaggedBlock(uVar1,1);
    (**(code **)(*DAT_01279ef8 + 8))(DAT_01279eac,uVar1);
    aiStack_34[5] = 0x1f400;
    aiStack_34[6] = 0x1f400;
    iVar8 = 0x7d000;
    aiStack_34[7] = 64000;
    aiStack_34[8] = 64000;
    iVar7 = 0;
    aiStack_34[0] = 0x7d000;
    aiStack_34[1] = 0x5dc00;
    aiStack_34[2] = 320000;
    aiStack_34[3] = 0x3e800;
    aiStack_34[4] = 0x2ee00;
    aiStack_34[9] = 0;
    iVar6 = 0;
    iVar3 = 0x7d000;
    do {
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + iVar3;
      iVar3 = aiStack_34[iVar6];
    } while (0 < iVar3);
    iVar3 = Mem_AllocWithTlsHeap(iVar7,DAT_01279f30);
    iVar6 = 0;
    DAT_01279f10 = iVar3;
    do {
      (**(code **)(*DAT_0195b8e4 + 0x20))(iVar3,iVar8,1);
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + iVar8;
      iVar8 = aiStack_34[iVar6];
    } while (0 < iVar8);
  }
  ExceptionList = local_c;
  return DAT_01279f14;
}



// 0060af80  Shutdown_DecRefAndTeardown

/* AI name (med): decrements global refcount, tears down on zero */

int Shutdown_DecRefAndTeardown(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  DAT_01279f14 = DAT_01279f14 + -1;
  if (DAT_01279f14 == 0) {
    Global_SwapRefcountedPtr(0);
    puVar2 = DAT_01279efc;
    if ((*(short *)(DAT_01279efc + 1) != 0) &&
       (*(short *)((int)DAT_01279efc + 6) = *(short *)((int)DAT_01279efc + 6) + -1,
       *(short *)((int)puVar2 + 6) == 0)) {
      (**(code **)*puVar2)(1);
    }
    DAT_01279efc = (undefined4 *)0x0;
    (**(code **)(*DAT_01279ef8 + 8))(0,0);
    uVar1 = DAT_01279eac;
    TlsGetValue(DAT_0195b754);
    Heap_FreeWithPoison(uVar1);
    Engine_Shutdown();
    if (DAT_01279ef8 != (int *)0x0) {
      (**(code **)(*DAT_01279ef8 + 0x10))(1);
    }
    Mem_FreeOrRelease(DAT_01279f10,DAT_01279f30);
    func_0x0061a850();
    func_0x00610870();
    func_0x00610a80();
    func_0x0060e020();
    func_0x0061acf0();
    func_0x0061b200();
    func_0x006282d0();
    func_0x00612400();
    func_0x00614b30();
    func_0x00619fd0();
    DAT_01277958 = DAT_01279f00;
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_01279eb0);
  }
  return DAT_01279f14;
}



// 0060b070  Havok_InitThreadMemory

/* AI name (med): Allocates aligned hk thread memory, registers in TLS slot */

void Havok_InitThreadMemory(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *unaff_ESI;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e401bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = (*(code *)PTR__aligned_malloc_0110ecbc)(0x330,0x10,DAT_01106d90 ^ (uint)(auStack_e + -10))
  ;
  uStack_4 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = hkThreadMemory::ctor_dtor(DAT_0195b8e4,0x10);
  }
  uStack_4 = 0xffffffff;
  *param_1 = uVar2;
  Tls_SetSlotAndInit(uVar2);
  uVar2 = *(undefined4 *)(&DAT_010f41c8 + param_3 * 4);
  TlsGetValue(DAT_0195b754);
  uVar3 = Pool_AllocTaggedBlock(uVar2,1);
  *param_2 = uVar3;
  (**(code **)(*(int *)*param_1 + 8))(uVar3,uVar2);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01279eb0);
  iVar1 = 0;
  do {
    if ((&DAT_01279ec8)[iVar1] == 0) {
      (&DAT_01279ec8)[iVar1] = *param_1;
      break;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 10);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279eb0);
  ExceptionList = unaff_ESI;
  return;
}



// 0060b160  Obj_UnregisterFromSlots

/* AI name (med): clears slot entry under lock then calls release */

void Obj_UnregisterFromSlots(int *param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  (**(code **)(*param_1 + 8))(0,0);
  TlsGetValue(DAT_0195b754);
  Heap_FreeWithPoison(unaff_retaddr);
  Tls_ShutdownThreadState();
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01279eb0);
  iVar1 = 0;
  do {
    if ((int *)(&DAT_01279ec8)[iVar1] == param_1) {
      (&DAT_01279ec8)[iVar1] = 0;
      break;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 10);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01279eb0);
  (**(code **)(*param_1 + 0x10))(1);
  return;
}



// 0060b1e0  Havok::BaseRayCaster::ctor_dtor

void Havok::BaseRayCaster::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  return;
}



// 0060b650  hkRayHitCollector::ctor_dtor

void hkRayHitCollector::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  return;
}



// 0060b660  hkRayHitCollector::vf01

void hkRayHitCollector::vf01(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



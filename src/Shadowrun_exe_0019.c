// Ghidra decompile of Shadowrun.exe - chunk 19

// 005e1de0  gaia::AIMap_PositionInfo::ctor_dtor

undefined4 gaia::AIMap_PositionInfo::ctor_dtor(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int in_ECX;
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
  FUN_005e6eb0(param_1);
  FUN_005e6eb0(param_2);
  FUN_005dbb80(param_1,local_b8,1,1);
  FUN_005dbb80(param_2,local_11c,1,1);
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
    local_204 = *(float *)(in_ECX + 0xc) * 0.6;
    local_1bc = local_204 / local_208;
    local_1c4 = fVar2 * local_1bc;
    local_1c0 = fVar3 * local_1bc;
    local_1bc = fVar4 * local_1bc;
    local_200 = local_204;
    FUN_004e8df0(0xfe);
    local_1ac = vftable;
    FUN_004e8df0(0xff);
    local_1a4 = local_1b8;
    local_1a0 = local_1b4;
    local_19c = local_1b0;
    fVar2 = local_208 / 3.0;
    local_194 = 100;
    local_1a8 = 0;
    local_190 = 0;
    local_4._0_1_ = 1;
    local_198 = fVar2;
    FUN_004e8df0(0xfe);
    local_188 = vftable;
    FUN_004e8df0(0xff);
    local_180 = local_220;
    local_17c = local_21c;
    local_178 = local_218;
    local_170 = 100;
    local_184 = 0;
    local_16c = 0;
    local_4._0_1_ = 2;
    local_174 = fVar2;
    FUN_004e8df0(0xfe);
    local_164 = vftable;
    FUN_004e8df0(0xff);
    local_15c = *(undefined4 *)(param_1 + 0x14);
    local_158 = *(undefined4 *)(param_1 + 0x18);
    local_154 = *(undefined4 *)(param_1 + 0x1c);
    local_150 = 0x3e99999a;
    local_14c = 100;
    local_160 = 0;
    local_148 = 0;
    local_4._0_1_ = 3;
    if (param_3 != 0) {
      iVar7 = *(int *)(param_3 + 4);
      iVar1 = *(int *)(param_3 + 8);
      if (iVar7 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = (iVar1 - iVar7) / 0x24;
      }
      FUN_005e0a40(iVar6);
      for (; iVar7 != iVar1; iVar7 = iVar7 + 0x24) {
        cVar5 = FUN_005e7230(&local_164);
        if ((cVar5 == '\0') &&
           ((cVar5 = FUN_005e7230(&local_1ac), cVar5 != '\0' ||
            (cVar5 = FUN_005e7230(&local_188), cVar5 != '\0')))) {
          FUN_00599960(iVar7);
        }
      }
    }
    FUN_004e8df0(0xfe);
    fVar2 = local_104 + 1.0;
    local_220 = local_108;
    local_218 = local_100;
    local_140 = vftable;
    FUN_004e8df0(0xff);
    local_138 = local_220;
    local_130 = local_218;
    local_12c = 0x3ecccccd;
    local_128 = 100;
    local_13c = 0;
    local_124 = 0;
    local_4 = CONCAT31(local_4._1_3_,4);
    local_134 = fVar2;
    FUN_005e6eb0(local_b8);
    FUN_005e6eb0(local_b8);
    if (local_200 < *(float *)(in_ECX + 0xc) + local_208) {
      do {
        cVar5 = FUN_005e6d90(&DAT_010f4004);
        if (cVar5 == '\0') break;
        local_214 = local_214 + local_1c4;
        local_210 = local_1c0 + local_210;
        local_20c = local_1bc + local_20c;
        local_204 = local_204 + local_200;
        FUN_005e6e40();
        FUN_005db8f0(&local_214,local_6c,0);
        cVar5 = FUN_005e6d90(local_2c);
        if (cVar5 != '\0') {
          FUN_005e6eb0(local_6c);
          local_d8 = local_214 - local_1d0;
          local_d4 = local_210 - local_1cc;
          local_d0 = local_20c - local_1c8;
          local_224 = 0;
          FUN_00598270(&local_d8);
          FUN_005efdb0(local_78,&local_224);
          FUN_005e6e40();
          cVar5 = FUN_005dc230(local_1e4,local_98,0,2);
          if (((cVar5 == '\0') && (cVar5 = FUN_005dc230(local_1e4,local_98,0,1), cVar5 == '\0')) &&
             (cVar5 = FUN_005dc230(local_1e4,local_98,0,0), cVar5 == '\0')) goto LAB_005e2824;
          if ((local_224 != 0) && (cVar5 = FUN_005e6d90(param_2), cVar5 != '\0')) {
            FUN_005e6e40();
            cVar5 = FUN_005dc230(local_1e4,local_4c,local_224,2);
            if ((cVar5 == '\0') &&
               ((cVar5 = FUN_005dc230(local_1e4,local_4c,local_224,1), cVar5 == '\0' &&
                (cVar5 = FUN_005dc230(local_1e4,local_4c,local_224,0), cVar5 == '\0'))))
            goto LAB_005e2824;
          }
          FUN_005e6eb0(local_98);
          FUN_004e8df0(0xfe);
          fVar2 = local_1cc + 1.0;
          local_220 = local_1d0;
          local_218 = local_1c8;
          local_fc = vftable;
          FUN_004e8df0(0xff);
          local_f4 = local_220;
          local_ec = local_218;
          local_e8 = 0x3ecccccd;
          local_e4 = 100;
          local_f8 = 0;
          local_e0 = 0;
          local_4._0_1_ = 5;
          local_f0 = fVar2;
          iVar7 = FUN_005e7620(local_1fc,&local_fc,&local_140);
          if (0 < iVar7) {
            local_4 = CONCAT31(local_4._1_3_,4);
            ctor_dtor();
            goto LAB_005e2824;
          }
          cVar5 = FUN_005e6d50(local_11c);
          local_4 = CONCAT31(local_4._1_3_,4);
          if (cVar5 != '\0') {
            ctor_dtor();
            goto LAB_005e28c3;
          }
          ctor_dtor();
        }
      } while (local_204 < *(float *)(in_ECX + 0xc) + local_208);
    }
    if (*(float *)(in_ECX + 0xc) <=
        (local_108 - local_1d0) * (local_108 - local_1d0) +
        (local_104 - local_1cc) * (local_104 - local_1cc) +
        (local_100 - local_1c8) * (local_100 - local_1c8)) {
LAB_005e2824:
      local_4._0_1_ = 3;
      ctor_dtor();
      local_4._0_1_ = 2;
      ctor_dtor();
      local_4._0_1_ = 1;
      ctor_dtor();
      local_4 = (uint)local_4._1_3_ << 8;
      ctor_dtor();
      local_4 = 0xffffffff;
      FUN_00599460();
      ExceptionList = local_c;
      return 0;
    }
LAB_005e28c3:
    local_4._0_1_ = 3;
    ctor_dtor();
    local_4._0_1_ = 2;
    ctor_dtor();
    local_4._0_1_ = 1;
    ctor_dtor();
    local_4 = (uint)local_4._1_3_ << 8;
    ctor_dtor();
  }
  local_4 = 0xffffffff;
  FUN_00599460();
  ExceptionList = local_c;
  return 1;
}



// 005e2930  FUN_005e2930

uint FUN_005e2930(int param_1,int param_2,float *param_3,undefined4 param_4)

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
  FUN_005e6eb0(param_1);
  FUN_005e6eb0(param_1);
  FUN_005dbd00(local_40,local_40,1,1);
  if (local_80 <= param_3[1] * param_3[1]) {
    FUN_005dbd00(local_20,local_20,1,0);
  }
  else {
    local_78 = *(float *)(param_2 + 0x14) - *(float *)(param_1 + 0x14);
    local_74 = *(float *)(param_2 + 0x18) - *(float *)(param_1 + 0x18);
    local_70 = *(float *)(param_2 + 0x1c) - *(float *)(param_1 + 0x1c);
    in_EAX = FUN_005e6eb0(param_1);
    if (param_3[1] * param_3[1] < local_78 * local_78 + local_74 * local_74 + local_70 * local_70) {
      do {
        if ((ABS(local_78) <= *param_3 * 0.5) && (ABS(local_70) <= *param_3 * 0.5)) break;
        if (local_5c == -1) goto LAB_005e2cda;
        local_80 = 0.0;
        FUN_00598270(&local_78);
        FUN_005efdb0(local_6c,0);
        in_EAX = FUN_005dc370(local_60,local_60,local_80);
        if ((char)in_EAX == '\0') {
          in_EAX = FUN_005e6eb0(&DAT_010f4004);
        }
        else {
          local_78 = *(float *)(param_2 + 0x14) - local_4c;
          local_74 = *(float *)(param_2 + 0x18) - local_48;
          local_70 = *(float *)(param_2 + 0x1c) - local_44;
        }
      } while (param_3[1] * param_3[1] <
               local_78 * local_78 + local_74 * local_74 + local_70 * local_70);
    }
    if ((local_5c == -1) ||
       (in_EAX = gaia::AIMap_PositionInfo::ctor_dtor(local_40,local_60,0), (char)in_EAX == '\0'))
    goto LAB_005e2cda;
  }
  uVar4 = FUN_005de8f0(local_20,param_2,param_3,param_4,local_7c,&local_80,0);
  return uVar4;
}



// 005e2d30  FUN_005e2d30

undefined4
FUN_005e2d30(int param_1,int param_2,float *param_3,float *param_4,undefined4 param_5,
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
      uVar6 = FUN_005ded50(param_1,param_2,param_3,param_4,param_5,param_6);
      return uVar6;
    }
    FUN_005e6e40();
    FUN_005e6e40();
    if (local_d4 <= 0.0) {
      FUN_005e6eb0(param_1);
      param_1 = param_2;
    }
    else {
      FUN_005e6eb0(param_2);
    }
    FUN_005e6eb0(param_1);
    local_f0 = local_58 - local_2c;
    local_ec = local_54 - local_28;
    local_e8 = local_50 - local_24;
    FUN_005e6eb0(local_40);
    FUN_005e6e40();
    local_e0 = (double)local_e4;
    if (local_e0 < (double)(local_f0 * local_f0 + local_ec * local_ec + local_e8 * local_e8)) {
      while ((*param_3 * 0.5 < ABS(local_f0) || (*param_3 * 0.5 < ABS(local_e8)))) {
        local_d0 = 0;
        FUN_00598270(&local_f0);
        FUN_005efdb0(local_4c,0);
        cVar5 = FUN_005dc370(local_cc,local_ac,local_d0);
        if ((cVar5 == '\0') ||
           (((cVar5 = FUN_005fd010(local_9c,0xff3,&DAT_01279ea0), cVar5 == '\0' &&
             (cVar5 = FUN_005fd010(local_9c,0xff0,&DAT_01279ea0), cVar5 == '\0')) ||
            (cVar5 = gaia::AIMap_PositionInfo::ctor_dtor(local_ac,local_40,0), cVar5 == '\0'))))
        break;
        FUN_005e6eb0(local_ac);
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
    FUN_005e6eb0(local_6c);
    FUN_005e6eb0(local_6c);
    dVar7 = (double)local_e4;
    fVar1 = (float)local_e0 * (float)local_e0;
    fVar2 = local_e0._4_4_ * local_e0._4_4_;
    local_e0 = dVar7;
    if (dVar7 < (double)(fVar1 + fVar2 + local_d8 * local_d8)) {
      while ((*param_3 * 0.5 < ABS(local_f0) || (*param_3 * 0.5 < ABS(local_e8)))) {
        local_e4 = 0.0;
        FUN_00598270(&local_f0);
        FUN_005efdb0(local_4c,0);
        cVar5 = FUN_005dc370(local_8c,local_ac,local_e4);
        if (((cVar5 == '\0') ||
            ((cVar5 = FUN_005fd010(local_9c,0xff3,&DAT_01279ea0), cVar5 == '\0' &&
             (cVar5 = FUN_005fd010(local_9c,0xff0,&DAT_01279ea0), cVar5 == '\0')))) ||
           (cVar5 = gaia::AIMap_PositionInfo::ctor_dtor(local_6c,local_ac,0), cVar5 == '\0')) break;
        FUN_005e6eb0(local_ac);
        FUN_005e6eb0(local_20);
        local_f0 = local_b8 - local_78;
        local_ec = local_b4 - local_74;
        local_e8 = local_b0 - local_70;
        if ((double)(local_f0 * local_f0 + local_ec * local_ec + local_e8 * local_e8) <= local_e0)
        break;
      }
    }
    if ((((local_c8 != -1) &&
         (cVar5 = gaia::AIMap_PositionInfo::ctor_dtor(local_cc,local_40,0), cVar5 != '\0')) &&
        (local_88 != -1)) &&
       (cVar5 = gaia::AIMap_PositionInfo::ctor_dtor(local_6c,local_8c,0), cVar5 != '\0')) {
      if (local_d4 <= 0.0) {
        cVar5 = FUN_005ded50(local_cc,local_8c,param_3,param_4,param_5,param_6);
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
        cVar5 = FUN_005ded50(local_8c,local_cc,param_3,param_4,param_5,param_6);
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



// 005e36f0  FUN_005e36f0

uint FUN_005e36f0(float *param_1,undefined4 *param_2,int param_3,float param_4,float *param_5)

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
  fVar11 = (float)param_2[6] - *(float *)(param_3 + 0x18);
  if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  uVar4 = iVar3 * 0x5c;
  if (*(float *)(uVar4 + 0x40 + **(int **)(DAT_01279d80 + 0x3c0)) <= fVar11) {
    uVar4 = FUN_005e6e40();
    local_6c = local_6c - local_90;
    local_64 = local_64 - local_88;
    fVar10 = SQRT(local_6c * local_6c + 0.0 + local_64 * local_64);
    local_84 = (double)(CONCAT44(local_84._4_4_,fVar10 - 0.0) & 0xffffffff7fffffff);
    if (0.0001 < (float)local_84) {
      iVar3 = in_ECX[1];
      if (((iVar3 == 1) || (iVar3 == 4)) || (iVar3 == 3)) {
        iVar3 = 1;
      }
      else {
        iVar3 = 0;
      }
      fVar1 = *param_1;
      fVar10 = *(float *)(iVar3 * 0x5c + 0x74 + **(int **)(DAT_01279d80 + 0x3c0)) / fVar10;
      local_6c = fVar10 * local_6c;
      local_68 = fVar10 * 0.0;
      local_64 = local_64 * fVar10;
      fVar11 = SQRT((fVar11 * 2.0) / DAT_010f41b0);
      iVar3 = 0;
      local_84 = (double)CONCAT44(local_84._4_4_,fVar11);
      if (((fVar1 == 1.4013e-45) || (fVar1 == 5.60519e-45)) || (fVar1 == 4.2039e-45)) {
        iVar5 = 1;
      }
      else {
        iVar5 = 0;
      }
      pfVar6 = (float *)(iVar5 * 0x5c);
      fVar10 = *(float *)((int)pfVar6 + **(int **)(DAT_01279d80 + 0x3c0) + 0x6c);
      if (param_5 != (float *)0x0) {
        if (param_5[1] != 0.0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(*param_5,DAT_011e86d8);
        }
        fVar11 = (float)((int)(fVar11 / fVar10) + 2);
        if (fVar11 != param_5[1]) {
          if ((int)fVar11 < 1) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(*param_5,DAT_011e86d8);
          }
          local_7c = (float)std::bad_alloc::ctor_dtor
                                      (-(uint)((int)((ulonglong)(uint)fVar11 * 0xc >> 0x20) != 0) |
                                       (uint)((ulonglong)(uint)fVar11 * 0xc),&DAT_011e86e0);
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
                    /* WARNING: Subroutine does not return */
            FUN_00466680(*param_5,DAT_011e86d8);
          }
          *param_5 = local_7c;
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
      local_84 = (double)(float)local_84 - (double)fVar10;
      if (0.0 < local_84) {
        iVar3 = iVar3 * 0xc;
        local_7c = 0.0;
        do {
          local_7c = local_7c + fVar10;
          local_90 = (float)param_2[5] + local_6c * local_7c;
          local_88 = (float)param_2[7] + local_64 * local_7c;
          local_8c = (local_7c * local_68 + (float)param_2[6]) -
                     DAT_010f41b0 * local_7c * local_7c * 0.5;
          if (param_4 < (float)param_2[6] - local_8c) goto LAB_005e3e82;
          FUN_005dc540(&local_90,local_40,*param_2);
          pfVar6 = local_3c;
          if (((local_3c == (float *)0xffffffff) || (local_3c != (float *)*in_ECX)) ||
             (pfVar6 = (float *)FUN_005da8e0(local_40), (char)pfVar6 == '\0')) goto LAB_005e3e82;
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
            FUN_005e6e40();
            pfVar6 = (float *)FUN_005da6c0(local_40,local_60,8,2);
            if ((((char)pfVar6 == '\0') ||
                (pfVar6 = (float *)FUN_005da8e0(local_60), (char)pfVar6 == '\0')) ||
               (pfVar6 = (float *)FUN_005fd010(local_50,0xff3,&DAT_01279e9c), (char)pfVar6 != '\0'))
            goto LAB_005e3e82;
          }
          if ((float)in_ECX[2] * 0.5 < local_74 - local_8c) {
            do {
              FUN_005e6e40();
              FUN_005dc540(&local_78,local_60,*param_2);
              pfVar6 = local_5c;
              if ((((local_5c == (float *)0xffffffff) || (local_5c != (float *)*in_ECX)) ||
                  (pfVar6 = (float *)FUN_005da8e0(local_60), (char)pfVar6 == '\0')) ||
                 (pfVar6 = (float *)FUN_005fd010(local_50,0xff3,&DAT_01279e9c), (char)pfVar6 != '\0'
                 )) goto LAB_005e3e82;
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
        FUN_005e6e40();
        FUN_005dbb80(local_40,local_20,1,1);
        cVar2 = FUN_005daa10(local_20,0xff3,&DAT_01279e9c);
        if ((cVar2 == '\0') ||
           (cVar2 = gaia::AIMap_PositionInfo::ctor_dtor(local_20,param_3,0), cVar2 == '\0')) {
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



// 005e3f10  FUN_005e3f10

undefined4
FUN_005e3f10(int param_1,int *param_2,float *param_3,undefined4 param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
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
    cVar5 = FUN_005de1d0(param_1,param_2,param_3,param_4);
    if (cVar5 != '\0') {
      return 1;
    }
    if ((*param_3 * *param_3 <= fVar1) && (param_3[1] * param_3[1] < fVar1)) {
      local_38 = (float)param_2[5] - *(float *)(param_1 + 0x14);
      local_34 = (float)param_2[6] - *(float *)(param_1 + 0x18);
      local_30 = (float)param_2[7] - *(float *)(param_1 + 0x1c);
      FUN_005e6eb0(param_1);
      if (param_3[1] * param_3[1] < local_38 * local_38 + local_34 * local_34 + local_30 * local_30)
      {
        do {
          if ((ABS(local_38) <= *param_3 * 0.5) && (ABS(local_30) <= *param_3 * 0.5)) break;
          if (local_1c == -1) goto LAB_005e4349;
          FUN_00598270(&local_38);
          FUN_005efdb0(local_2c,0);
          cVar5 = FUN_005dc370(local_20,local_20,0);
          if (cVar5 == '\0') {
            FUN_005e6eb0(&DAT_010f4004);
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
          (cVar5 = FUN_005de1d0(local_20,param_2,param_3,param_4), cVar5 != '\0')) &&
         (cVar5 = gaia::AIMap_PositionInfo::ctor_dtor(param_1,local_20,0), cVar5 != '\0')) {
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
          FUN_00598270(&local_38);
          FUN_005efdb0(local_2c,0);
          cVar5 = FUN_005dc370(local_20,local_20,0);
          if (cVar5 == '\0') {
            FUN_005e6eb0(&DAT_010f4004);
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
          (cVar5 = FUN_005de1d0(param_1,local_20,param_3,param_4), cVar5 != '\0')) &&
         (cVar5 = gaia::AIMap_PositionInfo::ctor_dtor(local_20,param_2,0), cVar5 != '\0')) {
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

undefined4 gaia::AIMap_PositionInfo::ctor_dtor(int param_1,int param_2,int param_3)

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
  int in_ECX;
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
  local_128 = *(float *)(param_1 + 0x14);
  local_120 = *(float *)(param_1 + 0x1c);
  local_124 = *(float *)(in_ECX + 8) + *(float *)(param_1 + 0x18);
  fVar2 = *(float *)(param_2 + 0x14) - local_128;
  fVar3 = (*(float *)(in_ECX + 8) + *(float *)(param_2 + 0x18)) - local_124;
  local_108 = *(float *)(param_2 + 0x1c) - local_120;
  fVar4 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + local_108 * local_108);
  local_dc = fVar2 * 0.25 + local_128;
  local_d8 = fVar3 * 0.25 + local_124;
  local_d4 = local_108 * 0.25 + local_120;
  local_4 = 0;
  local_104 = fVar2 * 0.75 + local_128;
  local_100 = fVar3 * 0.75 + local_124;
  local_fc = local_108 * 0.75 + local_120;
  if (*(float *)(in_ECX + 0xc) <= fVar4) {
    fVar5 = 1.0 / fVar4;
    local_118 = *(float *)(in_ECX + 0xc) * 0.6;
    local_110 = fVar5 * fVar2 * local_118;
    local_108 = local_108 * fVar5 * local_118;
    local_128 = local_110 + local_128;
    local_10c = local_118 * fVar5 * fVar3;
    local_124 = local_10c + local_124;
    local_120 = local_120 + local_108;
    local_f8 = local_118;
    FUN_004e8df0(0xfe);
    local_cc = vftable;
    FUN_004e8df0(0xff);
    local_c4 = local_dc;
    local_c0 = local_d8;
    local_bc = local_d4;
    local_11c = fVar4 / 3.0;
    local_b4 = 100;
    local_c8 = 0;
    local_b0 = 0;
    local_4._0_1_ = 1;
    local_b8 = local_11c;
    FUN_004e8df0(0xfe);
    local_84 = vftable;
    FUN_004e8df0(0xff);
    local_7c = local_104;
    local_78 = local_100;
    local_74 = local_fc;
    local_70 = local_11c;
    local_6c = 100;
    local_80 = 0;
    local_68 = 0;
    local_4._0_1_ = 2;
    if (param_3 != 0) {
      iVar10 = *(int *)(param_3 + 4);
      iVar1 = *(int *)(param_3 + 8);
      if (iVar10 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = (iVar1 - iVar10) / 0x24;
      }
      FUN_005e0a40(iVar8);
      for (; iVar10 != iVar1; iVar10 = iVar10 + 0x24) {
        cVar6 = FUN_005e7230(&local_cc);
        if (((cVar6 != '\0') || (cVar6 = FUN_005e7230(&local_84), cVar6 != '\0')) &&
           (5 < *(int *)(iVar10 + 0x18))) {
          FUN_00599960(iVar10);
        }
      }
    }
    FUN_005e6e40();
    FUN_005db8f0(&local_128,local_60,0);
    FUN_004e8df0(0xfe);
    local_11c = *(float *)(param_2 + 0x14);
    local_d0 = *(float *)(param_2 + 0x18) + 1.0;
    local_114 = *(float *)(param_2 + 0x1c);
    local_a8 = vftable;
    FUN_004e8df0(0xff);
    local_a0 = local_11c;
    local_9c = local_d0;
    local_98 = local_114;
    local_94 = 0x3ecccccd;
    local_90 = 100;
    local_a4 = 0;
    local_8c = 0;
    local_4._0_1_ = 3;
    if (local_f8 < fVar4 - *(float *)(in_ECX + 0xc)) {
      do {
        cVar6 = FUN_005e6d90(param_2);
        if ((cVar6 == '\0') || (cVar6 = FUN_005e6d90(&DAT_010f4004), cVar6 == '\0')) break;
        puVar9 = (ushort *)
                 (*(short *)(*(int *)(in_ECX + 0x20) + local_58 * 2) * 900 + local_54 * 0x38 +
                 *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18));
        if ((((uint)*puVar9 & 1 << ((byte)local_50 & 0x1f)) == 0) ||
           ((puVar9[local_50 + 4] & 0xfff) == 0xfff)) {
LAB_005e4e1e:
          local_4._0_1_ = 2;
          ctor_dtor();
          local_4._0_1_ = 1;
          ctor_dtor();
          local_4 = (uint)local_4._1_3_ << 8;
          ctor_dtor();
          local_4 = 0xffffffff;
          FUN_00599460();
          ExceptionList = local_c;
          return 0;
        }
        FUN_004e8df0(0xfe);
        local_114 = local_48 + 1.0;
        local_104 = local_4c;
        local_fc = local_44;
        local_40 = vftable;
        FUN_004e8df0(0xff);
        local_38 = local_104;
        local_34 = local_114;
        local_30 = local_fc;
        local_2c = 0x3ecccccd;
        local_28 = 100;
        local_3c = 0;
        local_24 = 0;
        local_4._0_1_ = 4;
        iVar10 = FUN_005e7620(local_f4,&local_40,&local_a8);
        if (5 < iVar10) {
          local_4._0_1_ = 3;
          ctor_dtor();
          goto LAB_005e4e1e;
        }
        local_128 = local_110 + local_128;
        local_124 = local_10c + local_124;
        local_120 = local_120 + local_108;
        local_118 = local_118 + local_f8;
        FUN_005db8f0(&local_128,local_60,0);
        local_4._0_1_ = 3;
        ctor_dtor();
      } while (local_118 < fVar4 - *(float *)(in_ECX + 0xc));
    }
    local_4._0_1_ = 2;
    ctor_dtor();
    local_4._0_1_ = 1;
    ctor_dtor();
    local_4 = (uint)local_4._1_3_ << 8;
    ctor_dtor();
  }
  local_4 = 0xffffffff;
  FUN_00599460(uVar7);
  ExceptionList = local_c;
  return 1;
}



// 005e4e70  gaia::AIMap_PositionInfo::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x005e526b) */
/* WARNING: Removing unreachable block (ram,0x005e528f) */

undefined4
gaia::AIMap_PositionInfo::ctor_dtor
          (int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int in_ECX;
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
  if (*(int *)(in_ECX + 0x3c) == 0) {
    std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_d2 + -0x12));
  }
  local_cc = 0.0;
  local_b4 = 0xffffffff;
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 0;
  }
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(in_ECX + 0x14);
  iVar14 = *(int *)(in_ECX + 0x1c) * iVar2;
  iVar7 = (iVar1 % iVar14) / iVar2;
  iVar12 = 0;
  do {
    iVar8 = 0;
    if (iVar12 != 0) {
      iVar8 = (uint)(iVar12 != 1) * 2 + -1;
    }
    iVar8 = iVar8 + (iVar1 / iVar14) / 3;
    iVar12 = iVar12 + 1;
    if ((-1 < iVar8) && (iVar8 < *(int *)(in_ECX + 0x18) / 3)) {
      iVar13 = 0;
      do {
        if (iVar13 == 0) {
          local_c4 = 0;
        }
        else {
          local_c4 = (uint)(iVar13 != 1) * 2 + -1;
        }
        iVar13 = iVar13 + 1;
        iVar9 = iVar7 + local_c4;
        if ((-1 < iVar9) && (iVar9 < *(int *)(in_ECX + 0x1c))) {
          iVar9 = 0;
          do {
            iVar10 = 0;
            if (iVar9 != 0) {
              iVar10 = (uint)(iVar9 != 1) * 2 + -1;
            }
            iVar9 = iVar9 + 1;
            iVar15 = iVar10 + iVar1 % iVar2;
            if ((-1 < iVar15) && (iVar15 < *(int *)(in_ECX + 0x14))) {
              local_c8 = 0;
              iVar15 = (*(int *)(in_ECX + 0x1c) * iVar8 + local_c4 + iVar7) *
                       *(int *)(in_ECX + 0x14) + iVar10 + iVar1 % iVar2;
              iVar10 = *(int *)(*(int *)(in_ECX + 0x38) + 4 + iVar15 * 8);
              if (0 < iVar10) {
                do {
                  if (400.0 <= local_cc) break;
                  FUN_005e6e40();
                  puVar16 = (undefined4 *)
                            (*(short *)(*(int *)(*(int *)(in_ECX + 0x38) + iVar15 * 8) +
                                       local_c8 * 2) * 0x160 + *(int *)(in_ECX + 0x30));
                  cVar6 = FUN_005db430(puVar16,param_2,local_34);
                  if ((((cVar6 != '\0') || (param_5 != '\0')) && (puVar16[0x3e] == -1)) &&
                     (((param_5 != '\0' || (iVar11 = FUN_00596180(local_34), iVar11 != 0xff1)) &&
                      ((fVar3 = *(float *)(param_1 + 0x14) - local_20,
                       fVar4 = (*(float *)(param_1 + 0x18) - local_1c) * 2.0,
                       fVar5 = *(float *)(param_1 + 0x1c) - local_18,
                       local_d0 = fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5, local_d0 <= 300.0
                       && (local_d0 = 400.0 - local_d0, local_cc <= local_d0)))))) {
                    FUN_004e8df0(0xfe);
                    fVar3 = local_1c + 1.0;
                    local_40 = local_20;
                    local_38 = local_18;
                    local_94 = vftable;
                    FUN_004e8df0(0xff);
                    local_8c = local_40;
                    local_84 = local_38;
                    local_80 = 0x3ecccccd;
                    local_7c = 100;
                    local_90 = 0;
                    local_78 = 0;
                    local_4 = 0;
                    local_88 = fVar3;
                    FUN_004e8df0(0xfe);
                    if ((DAT_01279ce8 & 1) == 0) {
                      DAT_01279ce8 = DAT_01279ce8 | 1;
                      DAT_01279cdc = 0x7f7fffff;
                      DAT_01279ce0 = 3.4028235e+38;
                      DAT_01279ce4 = 0x7f7fffff;
                    }
                    fVar3 = DAT_01279ce0 + 1.0;
                    local_70 = DAT_01279cdc;
                    local_68 = DAT_01279ce4;
                    local_64 = vftable;
                    FUN_004e8df0(0xff);
                    local_5c = local_70;
                    local_54 = local_68;
                    local_50 = 0x3ecccccd;
                    local_4c = 100;
                    local_60 = 0;
                    local_48 = 0;
                    local_4 = CONCAT31(local_4._1_3_,1);
                    local_58 = fVar3;
                    iVar11 = FUN_005e7620(param_3,&local_94,&local_64);
                    if (0 < iVar11) {
                      local_d0 = local_d0 / (float)iVar11;
                    }
                    if (local_cc <= local_d0) {
                      cVar6 = ctor_dtor(param_1,local_34,param_3);
                      if (cVar6 == '\0') {
                        local_d0 = local_d0 * 0.5;
                      }
                      if (local_cc < local_d0) {
                        local_b4 = *puVar16;
                        local_cc = local_d0;
                        if (param_4 != (undefined1 *)0x0) {
                          *param_4 = cVar6 != '\0';
                        }
                      }
                    }
                    local_4 = local_4 & 0xffffff00;
                    ctor_dtor();
                    local_4 = 0xffffffff;
                    ctor_dtor();
                  }
                  local_c8 = local_c8 + 1;
                } while (local_c8 < iVar10);
              }
            }
          } while (iVar9 < 3);
        }
      } while (iVar13 < 3);
    }
    if (2 < iVar12) {
      ExceptionList = local_c;
      return local_b4;
    }
  } while( true );
}



// 005e54b0  FUN_005e54b0

ushort FUN_005e54b0(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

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
  FUN_005e6e40();
  FUN_005e6e40();
  FUN_005e6e40();
  FUN_005da4a0(param_1,param_2,param_3,local_60);
  uVar1 = *(ushort *)
           (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
           (*(short *)(in_ECX[8] + local_58 * 2) * 0x1c2 + local_50 + local_54 * 0x1c) * 2);
  if ((param_4 == '\0') && (iVar12 = 0, 0 < (int)in_ECX[0xd])) {
    iVar9 = 0;
    do {
      FUN_005e8da0(*(undefined4 *)(iVar9 + 4 + in_ECX[0xc]),local_40);
      if (((local_2c - local_4c) * (local_2c - local_4c) +
           (local_28 - local_48) * (local_28 - local_48) +
           (local_24 - local_44) * (local_24 - local_44) <
           (float)in_ECX[3] * 6.0 * (float)in_ECX[3] * 6.0) && (ABS(local_48 - local_28) < 2.0)) {
        cVar4 = gaia::AIMap_PositionInfo::ctor_dtor(local_60,local_40,0);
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
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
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
                  (puVar11,0x160,uVar10,FUN_005ec0c0,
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
            FUN_005ec190(in_ECX[0xc] + iVar12);
          } while (uVar10 != 0);
        }
        pvVar3 = (void *)in_ECX[0xc];
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar3,0x160,*(int *)((int)pvVar3 + -4),
                     Concurrency::details::SubAllocator::~SubAllocator);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar3 + -4,DAT_011e86d8);
        }
      }
      in_ECX[0xc] = puVar11;
    }
    in_ECX[0xd] = uVar2 + 1;
  }
  puVar13 = (undefined4 *)(uVar2 * 0x160 + in_ECX[0xc]);
  uVar6 = FUN_005e8cb0(local_60);
  uVar7 = FUN_005e9cf0(in_ECX[1],*in_ECX,uVar2);
  puVar13[1] = uVar6;
  *puVar13 = uVar7;
  return uVar1 & 0xfff;
}



// 005e57d0  FUN_005e57d0

uint FUN_005e57d0(int param_1,float param_2,float param_3,undefined4 param_4)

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
        FUN_005e6e40();
        FUN_005db8f0(&local_38,local_20,1);
        uVar11 = FUN_005e6d50(&DAT_010f4004);
        if (((char)uVar11 == '\0') && (param_2 = fVar6, fVar6 < fVar3)) {
          while ((iVar12 = local_10, fVar2 = *(float *)(iVar7 + 0x18), fVar2 < local_8 &&
                 (fVar2 <= local_8 + fVar1))) {
            sVar4 = *(short *)(*(int *)(in_ECX + 0x20) + local_18 * 2);
            iVar5 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
            iVar10 = local_14 * 0x38;
            uVar11 = FUN_005d94f0(local_10);
            if ((char)uVar11 == '\0') break;
            uVar9 = *(ushort *)(sVar4 * 900 + iVar5 + iVar10 + 8 + iVar12 * 2) & 0xfff;
            if ((((uVar9 != 0xff0) && (uVar9 != 0xfef)) &&
                (cVar8 = FUN_005fd010(iVar12,0xff3,&DAT_01279e9c), cVar8 == '\0')) &&
               (cVar8 = FUN_005d94f0(local_10), cVar8 != '\0')) {
              local_38 = local_38 + local_2c;
              local_34 = local_34 + local_28;
              local_30 = local_24 + local_30;
              FUN_005db8f0(&local_38,local_20,0);
              uVar11 = FUN_005e36f0(param_1,local_20,iVar7,param_3,param_4);
              return uVar11;
            }
            local_38 = local_38 + local_2c;
            local_34 = local_34 + local_28;
            local_30 = local_24 + local_30;
            param_2 = param_2 + fVar6;
            FUN_005db8f0(&local_38,local_20,1);
            uVar11 = FUN_005e6d50(&DAT_010f4004);
            if (((char)uVar11 != '\0') || (fVar3 <= param_2)) break;
          }
        }
      }
    }
  }
  return uVar11 & 0xffffff00;
}



// 005e5ca0  FUN_005e5ca0

void FUN_005e5ca0(void)

{
  short *psVar1;
  LONG *pLVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  char cVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  LONG LVar11;
  int in_ECX;
  LONG *pLVar12;
  undefined4 *puVar13;
  ushort *puVar14;
  int iVar15;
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
  uVar7 = DAT_01106d90 ^ (uint)(auStack_d34 + -0xc);
  ExceptionList = &local_4c;
  local_ce8 = (ushort *)0x0;
  if (0 < *(int *)(in_ECX + 0x18)) {
    do {
      local_cec = 0;
      puVar14 = local_ce8;
      if (0 < *(int *)(in_ECX + 0x1c)) {
        do {
          local_cf8 = (undefined4 *)0x0;
          if (0 < *(int *)(in_ECX + 0x14)) {
            if (*(int *)(in_ECX + 0x14) < 1) goto LAB_005e5d3a;
            do {
              if (((((int)local_cf8 < 0) || (*(int *)(in_ECX + 0x18) <= (int)puVar14)) ||
                  ((int)puVar14 < 0)) || ((*(int *)(in_ECX + 0x1c) <= local_cec || (local_cec < 0)))
                 ) {
LAB_005e5d3a:
                puVar14 = (ushort *)0xffffffff;
              }
              else {
                puVar14 = (ushort *)
                          ((*(int *)(in_ECX + 0x1c) * (int)puVar14 + local_cec) *
                           *(int *)(in_ECX + 0x14) + (int)local_cf8);
              }
              local_cf0 = puVar14;
              uVar8 = FUN_005e7d30(0xff3,&local_ccc);
              local_cc8 = FUN_005e54b0(puVar14,uVar8,local_ccc,0);
              local_cc4 = 0xfff;
              local_cd0 = 0xfff;
              local_cd8 = 0xfff;
              local_cf4 = (ushort *)0x0;
              local_ce4 = (undefined4 *)0x0;
              local_cd4 = 0;
              do {
                puVar4 = local_cf4;
                cVar5 = FUN_005dcf70();
                if (cVar5 != '\0') {
                  FUN_005e54b0(puVar14,puVar4,local_ccc,1);
                }
                local_ce0 = 0;
                do {
                  iVar10 = local_ce0;
                  uVar9 = *(ushort *)
                           (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
                           (*(short *)((int)puVar14 * 2 + *(int *)(in_ECX + 0x20)) * 0x1c2 +
                            local_cd4 + local_ce0) * 2) & 0xfff;
                  if (((uVar9 == local_cc8) || (uVar9 == local_cc4)) ||
                     ((uVar9 == local_cd0 || (uVar9 == local_cd8)))) {
                    puVar14 = local_cf0;
                  }
                  else {
                    cVar5 = FUN_005fd010();
                    puVar14 = local_cf0;
                    if ((cVar5 == '\0') ||
                       (uVar9 = FUN_005e54b0(local_cf0,local_cf4,iVar10,0), uVar9 == 0xfff)) {
LAB_005e5f1c:
                      iVar10 = local_ce0;
                    }
                    else if (local_cc4 == 0xfff) {
                      local_cc4 = uVar9;
                    }
                    else if (local_cd0 == 0xfff) {
                      local_cd0 = uVar9;
                    }
                    else {
                      if (local_cd8 != 0xfff) {
                        local_cdc = 0;
                        local_44 = 0;
                        FUN_00412400();
                        uVar9 = local_cdc;
                        thunk_FUN_00402130();
                        local_44 = 0xffffffff;
                        if (uVar9 != 0) {
                          pLVar12 = (LONG *)(uVar9 - 4);
                          LVar11 = InterlockedDecrement(pLVar12);
                          if (LVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_00466680(pLVar12,DAT_011e86d8);
                          }
                        }
                        goto LAB_005e5f1c;
                      }
                      local_cd8 = uVar9;
                    }
                  }
                  local_ce0 = iVar10 + 1;
                } while (local_ce0 < 0x10);
                local_cf4 = (ushort *)((int)local_cf4 + 1);
                local_ce4 = (undefined4 *)((int)local_ce4 + 0x38);
                local_cd4 = local_cd4 + 0x1c;
              } while (local_cd4 < 0x1c0);
              local_cf8 = (undefined4 *)((int)local_cf8 + 1);
              puVar14 = local_ce8;
            } while ((int)local_cf8 < *(int *)(in_ECX + 0x14));
          }
          local_cec = local_cec + 1;
        } while (local_cec < *(int *)(in_ECX + 0x1c));
      }
      local_ce8 = (ushort *)((int)puVar14 + 1);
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
                puVar14 = (ushort *)0xffffffff;
              }
              else {
                puVar14 = (ushort *)
                          ((*(int *)(in_ECX + 0x1c) * (int)local_ce4 + local_cec) *
                           *(int *)(in_ECX + 0x14) + (int)local_ce8);
              }
              iVar10 = FUN_005e7d30(0,&local_cf8);
              if (iVar10 != -1) {
                FUN_005e6e40();
                FUN_005da4a0(puVar14,iVar10,local_cf8,local_c80);
                gaia::AIMap_PositionInfo::ctor_dtor();
                if (local_cf9 == '\0') {
                  FUN_005e54b0(puVar14,iVar10,local_cf8,1);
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
          iVar10 = *(int *)(in_ECX + 0x14);
          local_ce8 = (ushort *)0x0;
          if (0 < iVar10) {
            do {
              if ((((int)local_ce8 < iVar10) && (-1 < (int)local_ce8)) &&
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
              iVar10 = 0;
              do {
                iVar15 = 0;
                do {
                  FUN_005e6e40();
                  FUN_005da4a0(local_cf0,iVar10,iVar15,local_c80);
                  cVar5 = FUN_005dace0();
                  if (cVar5 != '\0') {
                    FUN_005e54b0(local_cf0,iVar10,iVar15,1);
                  }
                  iVar15 = iVar15 + 1;
                } while (iVar15 < 0x10);
                iVar10 = iVar10 + 1;
              } while (iVar10 < 0x10);
              iVar10 = *(int *)(in_ECX + 0x14);
              local_ce8 = (ushort *)((int)local_ce8 + 1);
            } while ((int)local_ce8 < iVar10);
          }
          local_cec = local_cec + 1;
        } while (local_cec < *(int *)(in_ECX + 0x1c));
      }
      local_ce4 = (undefined4 *)((int)local_ce4 + 1);
    } while ((int)local_ce4 < *(int *)(in_ECX + 0x18));
  }
  puVar13 = *(undefined4 **)(in_ECX + 0x34);
  local_cf8 = puVar13;
  if (0 < (int)puVar13) {
    do {
      FUN_005ee850();
      puVar13 = (undefined4 *)((int)puVar13 + -1);
    } while (puVar13 != (undefined4 *)0x0);
  }
  FUN_005e6e40(uVar7);
  FUN_005dc540();
  if (0 < (int)local_cf8) {
    local_cec = 0;
    local_ce4 = local_cf8;
    do {
      iVar10 = local_cec;
      FUN_005e6e40();
      FUN_005e8da0(*(undefined4 *)(iVar10 + 4 + *(int *)(in_ECX + 0x30)),local_cc0);
      if (local_cbc != -1) {
        gaia::AIMap_NodePath::ctor_dtor();
        local_44 = 1;
        FUN_006015e0();
        local_44._0_1_ = 2;
        FUN_004e8df0();
        FUN_00601680(local_cc0,local_ca0,&DAT_010f4004,&DAT_01279ea0,&local_cc8,0,0,2,0,0x461c3c00);
        if (((*(ushort *)
               (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
               (*(short *)(*(int *)(in_ECX + 0x20) + local_cb8 * 2) * 0x1c2 + local_cb0 +
               local_cb4 * 0x1c) * 2) & 0xfff) == 0) && (iVar15 = FUN_006059c0(), iVar15 != 1)) {
          local_cf8 = (undefined4 *)0x0;
          local_44._0_1_ = 3;
          FUN_00412400(&local_cf8,L"Node for map size %d at %f, %f, %f is not connected to grid.\n",
                       *(undefined4 *)(in_ECX + 4),(double)local_cac,(double)local_ca8,
                       (double)local_ca4);
          puVar13 = local_cf8;
          thunk_FUN_00402130();
          *(undefined1 *)(*(int *)(in_ECX + 0x30) + iVar10 + 0x15c) = 1;
          local_44._0_1_ = 2;
          if (puVar13 != (undefined4 *)0x0) {
            pLVar12 = puVar13 + -1;
            LVar11 = InterlockedDecrement(pLVar12);
            if (LVar11 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00466680(pLVar12,DAT_011e86d8);
            }
          }
        }
        FUN_006058e0();
        FUN_006015e0();
        local_44._0_1_ = 4;
        FUN_004e8df0();
        FUN_00601680(local_ca0,local_cc0,&DAT_010f4004,&DAT_01279ea0,&local_cd4,0,0,2,0,0x461c3c00);
        iVar10 = FUN_006059c0();
        if ((iVar10 == 1) && (iVar10 = FUN_006059c0(), iVar10 == 1)) {
          iVar10 = (*(short *)(*(int *)(in_ECX + 0x20) + local_cb8 * 2) * 0x1c2 + local_cb0 +
                   local_cb4 * 0x1c) * 2 + 8;
          if (((*(ushort *)(iVar10 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18)) & 0xfff) !=
               0) && ((local_cdc = *(ushort *)
                                    (iVar10 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18)) &
                                   0xfff, local_cdc < 0xfef &&
                      (local_cf4 = (ushort *)0x0, 0 < *(int *)(in_ECX + 0x24))))) {
            do {
              local_cf9 = '\0';
              FUN_005d1e00();
              puVar14 = local_408;
              local_cf8 = (undefined4 *)0x10;
              do {
                iVar10 = 0;
                local_ce8 = puVar14;
                do {
                  if ((*local_ce8 & 0xfff) == local_cdc) {
                    FUN_005d8ce0(iVar10,0);
                    local_cf9 = '\x01';
                  }
                  local_ce8 = local_ce8 + 1;
                  iVar10 = iVar10 + 1;
                } while (iVar10 < 0x10);
                puVar14 = puVar14 + 0x1c;
                local_cf8 = (undefined4 *)((int)local_cf8 + -1);
              } while (local_cf8 != (undefined4 *)0x0);
              if (local_cf9 != '\0') {
                iVar15 = (int)local_cf4 * 2;
                FUN_005946b0();
                iVar10 = *(int *)(in_ECX + 0x20);
                uVar6 = std::bad_alloc::ctor_dtor();
                *(undefined2 *)(iVar10 + iVar15) = uVar6;
              }
              local_cf4 = (ushort *)((int)local_cf4 + 1);
            } while ((int)local_cf4 < *(int *)(in_ECX + 0x24));
          }
        }
        else {
          local_cf8 = (undefined4 *)**(int **)(DAT_01279d80 + 0x3c0);
          psVar1 = (short *)(*(int *)(in_ECX + 0x20) + local_cb8 * 2);
          iVar10 = (*psVar1 * 0x1c2 + local_cb4 * 0x1c + local_cb0) * 2 + 8;
          if (((*(ushort *)(iVar10 + local_cf8[6]) & 0xfff) == 0) ||
             ((*(ushort *)(iVar10 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18)) & 0xfff) ==
              0xff1)) {
            local_cf8 = (undefined4 *)0x0;
            local_44._0_1_ = 5;
            FUN_00412400(&local_cf8,
                         L"Node for map size %d at %f, %f, %f is not connected from grid.\n",
                         *(undefined4 *)(in_ECX + 4));
            puVar13 = local_cf8;
            thunk_FUN_00402130();
            *(undefined1 *)(*(int *)(in_ECX + 0x30) + local_cec + 0x15c) = 1;
            if (puVar13 != (undefined4 *)0x0) {
              pLVar12 = puVar13 + -1;
              LVar11 = InterlockedDecrement(pLVar12);
              if (LVar11 == 0) goto LAB_005e6c29;
            }
          }
          else if (*(int *)(in_ECX + 4) != 4) {
            local_cf0 = (ushort *)((uint)local_cf0 & 0xfffffff3 | 3);
            local_cdc = *(ushort *)
                         (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
                         (*psVar1 * 0x1c2 + local_cb4 * 0x1c + local_cb0) * 2) & 0xfff;
            FUN_006015e0();
            local_44 = CONCAT31(local_44._1_3_,6);
            FUN_004e8df0();
            FUN_00601680(local_ca0,local_cc0,&DAT_010f4004,&local_cf0,&local_cd8,0,0,2,0,0x461c3c00)
            ;
            if ((((~(byte)((ushort)*(undefined2 *)
                                    (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
                                    (*(short *)(*(int *)(in_ECX + 0x20) + local_cb8 * 2) * 0x1c2 +
                                     local_cb0 + local_cb4 * 0x1c) * 2) >> 0xf) & 1) != 0) &&
                (iVar10 = FUN_006059c0(), iVar10 != 1)) &&
               (local_ce0 = 0, 0 < *(int *)(in_ECX + 0x24))) {
              do {
                local_cf9 = '\0';
                FUN_005d1e00();
                local_cf4 = local_790;
                local_cf8 = (undefined4 *)0x10;
                do {
                  iVar10 = 0;
                  puVar14 = local_cf4;
                  do {
                    if ((*puVar14 & 0xfff) == local_cdc) {
                      FUN_005d8cf0();
                      local_cf9 = '\x01';
                    }
                    iVar10 = iVar10 + 1;
                    puVar14 = puVar14 + 1;
                  } while (iVar10 < 0x10);
                  local_cf4 = local_cf4 + 0x1c;
                  local_cf8 = (undefined4 *)((int)local_cf8 + -1);
                } while (local_cf8 != (undefined4 *)0x0);
                if (local_cf9 != '\0') {
                  iVar15 = local_ce0 * 2;
                  FUN_005946b0();
                  iVar10 = *(int *)(in_ECX + 0x20);
                  uVar6 = std::bad_alloc::ctor_dtor();
                  *(undefined2 *)(iVar10 + iVar15) = uVar6;
                }
                local_ce0 = local_ce0 + 1;
              } while (local_ce0 < *(int *)(in_ECX + 0x24));
            }
            local_cf0 = (ushort *)((uint)local_cf0 & 0xfffffffd | 4);
            FUN_006015e0();
            local_44 = CONCAT31(local_44._1_3_,7);
            FUN_004e8df0();
            FUN_00601680(local_ca0,local_cc0,&DAT_010f4004,&local_cf0,&local_cd0,0,0,2,0,0x461c3c00)
            ;
            if ((((~(byte)((ushort)*(undefined2 *)
                                    (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
                                    (*(short *)(*(int *)(in_ECX + 0x20) + local_cb8 * 2) * 0x1c2 +
                                     local_cb0 + local_cb4 * 0x1c) * 2) >> 0xe) & 1) != 0) &&
                (iVar10 = FUN_006059c0(), iVar10 != 1)) &&
               (local_ce0 = 0, 0 < *(int *)(in_ECX + 0x24))) {
              do {
                local_cf9 = '\0';
                FUN_005d1e00();
                local_cf4 = local_790;
                local_cf8 = (undefined4 *)0x10;
                do {
                  iVar10 = 0;
                  puVar14 = local_cf4;
                  do {
                    if ((*puVar14 & 0xfff) == local_cdc) {
                      FUN_005d8d00();
                      local_cf9 = '\x01';
                    }
                    iVar10 = iVar10 + 1;
                    puVar14 = puVar14 + 1;
                  } while (iVar10 < 0x10);
                  local_cf4 = local_cf4 + 0x1c;
                  local_cf8 = (undefined4 *)((int)local_cf8 + -1);
                } while (local_cf8 != (undefined4 *)0x0);
                if (local_cf9 != '\0') {
                  iVar15 = local_ce0 * 2;
                  FUN_005946b0();
                  iVar10 = *(int *)(in_ECX + 0x20);
                  uVar6 = std::bad_alloc::ctor_dtor();
                  *(undefined2 *)(iVar10 + iVar15) = uVar6;
                }
                local_ce0 = local_ce0 + 1;
              } while (local_ce0 < *(int *)(in_ECX + 0x24));
            }
            puVar3 = local_a70;
            local_44 = CONCAT31(local_44._1_3_,6);
            puVar13 = local_a74;
            if (local_a74 != (undefined4 *)0x0) {
              for (; puVar13 != puVar3; puVar13 = puVar13 + 9) {
                (**(code **)*puVar13)();
              }
                    /* WARNING: Subroutine does not return */
              FUN_00466680(local_a74,DAT_011e86d8);
            }
            local_a74 = (undefined4 *)0x0;
            local_a70 = (undefined4 *)0x0;
            local_a6c = 0;
            local_44._0_1_ = 4;
            pLVar2 = local_9bc;
            pLVar12 = local_9bc;
            if (local_9bc != (LONG *)0x0) goto joined_r0x005e6b63;
          }
        }
        puVar13 = local_be0;
        local_44 = CONCAT31(local_44._1_3_,2);
        if (local_b2c != (undefined4 *)0x0) {
          local_cf8 = local_b28;
          puVar13 = local_b2c;
          if (local_b2c != local_b28) {
            do {
              (**(code **)*puVar13)();
              puVar13 = puVar13 + 9;
            } while (puVar13 != local_cf8);
          }
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_b2c,DAT_011e86d8);
        }
        local_b2c = (undefined4 *)0x0;
        local_b28 = (undefined4 *)0x0;
        local_b24 = 0;
        local_44 = CONCAT31(local_44._1_3_,1);
        puVar3 = local_be4;
        if (local_be4 != (undefined4 *)0x0) {
          for (; puVar3 != puVar13; puVar3 = puVar3 + 9) {
            (**(code **)*puVar3)();
          }
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_be4,DAT_011e86d8);
        }
        local_be4 = (undefined4 *)0x0;
        local_be0 = (undefined4 *)0x0;
        local_bdc = 0;
        local_44 = 0xffffffff;
        gaia::AIMap_NodePath::ctor_dtor();
        iVar10 = local_cec;
      }
      local_cec = iVar10 + 0x160;
      local_ce4 = (undefined4 *)((int)local_ce4 + -1);
    } while (local_ce4 != (undefined4 *)0x0);
  }
  ExceptionList = local_4c;
  __security_check_cookie(local_84 ^ (uint)auStack_d34);
  return;
joined_r0x005e6b63:
  for (; pLVar2 != local_9b8; pLVar2 = pLVar2 + 9) {
    local_9bc = pLVar12;
    (**(code **)*pLVar2)();
    pLVar12 = local_9bc;
  }
LAB_005e6c29:
                    /* WARNING: Subroutine does not return */
  FUN_00466680(pLVar12,DAT_011e86d8);
}



// 005e6d50  FUN_005e6d50

undefined4 FUN_005e6d50(int *param_1)

{
  int *in_ECX;
  
  if ((((in_ECX[4] == param_1[4]) && (in_ECX[3] == param_1[3])) && (in_ECX[2] == param_1[2])) &&
     ((in_ECX[1] == param_1[1] && (*in_ECX == *param_1)))) {
    return 1;
  }
  return 0;
}



// 005e6d90  FUN_005e6d90

undefined4 FUN_005e6d90(int *param_1)

{
  int *in_ECX;
  
  if ((((in_ECX[4] == param_1[4]) && (in_ECX[3] == param_1[3])) && (in_ECX[2] == param_1[2])) &&
     ((in_ECX[1] == param_1[1] && (*in_ECX == *param_1)))) {
    return 0;
  }
  return 1;
}



// 005e6e10  gaia::AIMap_PositionInfo::ctor_dtor

void gaia::AIMap_PositionInfo::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if (in_ECX[1] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[1],DAT_011e86d8);
  }
  return;
}



// 005e6e40  FUN_005e6e40

void FUN_005e6e40(void)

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



// 005e6eb0  FUN_005e6eb0

void FUN_005e6eb0(undefined4 *param_1)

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
  FUN_004e8df0(0xff);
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
  puVar3 = (undefined4 *)FUN_004665d0(0x30,DAT_011e86d8);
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



// 005e7230  FUN_005e7230

bool FUN_005e7230(int param_1)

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
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined4 *)(in_ECX + 4) = 0;
    return;
  }
  puVar2 = (undefined4 *)FUN_004665d0(0x30,DAT_011e86d8);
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



// 005e7570  FUN_005e7570

void FUN_005e7570(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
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



// 005e7620  FUN_005e7620

int FUN_005e7620(int param_1,undefined4 param_2,undefined4 param_3)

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
      cVar3 = FUN_005e7230(param_2);
      if ((cVar3 != '\0') && (cVar3 = FUN_005e7230(param_3), cVar3 == '\0')) {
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



// 005e7690  FUN_005e7690

void FUN_005e7690(int param_1)

{
  int in_ECX;
  int iVar1;
  
  *(undefined4 *)(in_ECX + 0x380) = *(undefined4 *)(param_1 + 0x380);
  param_1 = param_1 - in_ECX;
  iVar1 = 0x10;
  do {
    FUN_005fcf40(param_1 + in_ECX);
    in_ECX = in_ECX + 0x38;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 005e76d0  FUN_005e76d0

undefined4 FUN_005e76d0(int param_1)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  param_1 = param_1 - in_ECX;
  do {
    cVar1 = FUN_005fcff0(param_1 + in_ECX);
    if (cVar1 != '\0') {
      return 0;
    }
    iVar2 = iVar2 + 1;
    in_ECX = in_ECX + 0x38;
  } while (iVar2 < 0x10);
  return 1;
}



// 005e7760  FUN_005e7760

undefined4 FUN_005e7760(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 5;
  }
  if ((*(short *)(in_ECX + 0x11c) != 0) &&
     ((*(short *)(in_ECX + 0x11a) != 0 && (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 != '\0'))))
  {
    return 5;
  }
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 9;
  }
  if ((*(short *)(in_ECX + 0x1fc) != 0) &&
     ((*(short *)(in_ECX + 0x1fa) != 0 && (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 != '\0'))))
  {
    return 9;
  }
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 6;
  }
  if ((*(short *)(in_ECX + 0x154) != 0) &&
     ((*(short *)(in_ECX + 0x152) != 0 && (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 != '\0'))))
  {
    return 6;
  }
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 10;
  }
  if ((*(short *)(in_ECX + 0x234) != 0) &&
     ((*(short *)(in_ECX + 0x232) != 0 && (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 != '\0'))))
  {
    return 10;
  }
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 4;
  }
  if ((*(short *)(in_ECX + 0xe4) != 0) &&
     ((*(short *)(in_ECX + 0xe2) != 0 && (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 != '\0')))) {
    return 4;
  }
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 8;
  }
  if ((*(short *)(in_ECX + 0x1c4) != 0) &&
     ((*(short *)(in_ECX + 0x1c2) != 0 && (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 != '\0'))))
  {
    return 8;
  }
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 7;
  }
  if ((*(short *)(in_ECX + 0x18c) != 0) &&
     ((*(short *)(in_ECX + 0x18a) != 0 && (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 != '\0'))))
  {
    return 7;
  }
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 0xb;
  }
  if ((*(short *)(in_ECX + 0x26c) != 0) &&
     ((*(short *)(in_ECX + 0x26a) != 0 && (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 != '\0'))))
  {
    return 0xb;
  }
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 1;
  }
  if ((*(short *)(in_ECX + 0x3c) != 0) &&
     ((*(short *)(in_ECX + 0x3a) != 0 && (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 != '\0')))) {
    return 1;
  }
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 2;
  }
  if ((*(short *)(in_ECX + 0x74) != 0) &&
     ((*(short *)(in_ECX + 0x72) != 0 && (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 != '\0')))) {
    return 2;
  }
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 0xd;
  }
  if ((*(short *)(in_ECX + 0x2dc) != 0) &&
     ((*(short *)(in_ECX + 0x2da) != 0 && (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 != '\0'))))
  {
    return 0xd;
  }
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 0xe;
  }
  if ((*(short *)(in_ECX + 0x314) != 0) &&
     ((*(short *)(in_ECX + 0x312) != 0 && (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 != '\0'))))
  {
    return 0xe;
  }
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 0;
  }
  if ((*(short *)(in_ECX + 4) != 0) &&
     ((*(short *)(in_ECX + 2) != 0 && (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 != '\0')))) {
    return 0;
  }
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 0xc;
  }
  if ((*(short *)(in_ECX + 0x2a4) != 0) &&
     ((*(short *)(in_ECX + 0x2a2) != 0 && (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 != '\0'))))
  {
    return 0xc;
  }
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 3;
  }
  if ((*(short *)(in_ECX + 0xac) != 0) &&
     ((*(short *)(in_ECX + 0xaa) != 0 && (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 != '\0')))) {
    return 3;
  }
  cVar1 = FUN_005fd1c0(0,param_2);
  if ((cVar1 != '\0') || (cVar1 = FUN_005fd1c0(0xff1,param_2), cVar1 != '\0')) {
    return 0xf;
  }
  if ((*(short *)(in_ECX + 0x34c) == 0) ||
     ((*(short *)(in_ECX + 0x34a) == 0 || (cVar1 = FUN_005fd1c0(param_1,param_2), cVar1 == '\0'))))
  {
    return 0xffffffff;
  }
  return 0xf;
}



// 005e7d30  FUN_005e7d30

int FUN_005e7d30(undefined4 param_1,int *param_2)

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
  
  iVar2 = FUN_005e7760(param_1,&DAT_01279e9c);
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
    cVar1 = FUN_005fd010(0x10,0xff3,&DAT_01279e9c);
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
      FUN_005fcc50(local_24,&local_10,&local_8);
      do {
        FUN_005efc30(iVar2,&local_c,&local_4);
        iVar4 = local_10 + local_c;
        if ((((iVar4 < 4) && (-1 < iVar4)) && (iVar3 = local_8 + local_4, iVar3 < 4)) &&
           (-1 < iVar3)) {
          FUN_005fcc70(iVar4,iVar3);
          iVar4 = 0;
          iVar3 = 0;
          do {
            cVar1 = FUN_005fd010(iVar4,param_1,&DAT_01279e9c);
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
    iVar2 = FUN_005fd5c0(param_1);
    *param_2 = iVar2;
    if (iVar2 != -1) {
      return local_18;
    }
  }
  return -1;
}



// 005e7f20  FUN_005e7f20

void FUN_005e7f20(int *param_1)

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



// 005e7f60  FUN_005e7f60

undefined4 FUN_005e7f60(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  (**(code **)(*param_1 + 0x18))(in_ECX + 0x380,4);
  iVar1 = 0x10;
  do {
    FUN_005fcb50(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 900;
}



// 005e7fa0  FUN_005e7fa0

void FUN_005e7fa0(int param_1,int *param_2)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FUN_00412400(*(int *)(param_1 + 8) + iVar1 * 4,&DAT_00f1614c,*(undefined4 *)(in_ECX + 0x380));
  iVar1 = 0x10;
  do {
    FUN_005fd970(param_1,param_2);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 005e7ff0  FUN_005e7ff0

undefined4 FUN_005e7ff0(int param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *param_2;
  *param_2 = iVar2 + 1;
  swscanf_s(*(wchar_t **)(*(int *)(param_1 + 8) + iVar2 * 4),L"%d",in_ECX + 0x380);
  iVar2 = 0;
  do {
    cVar1 = FUN_005fd9d0(param_1,param_2);
    if (cVar1 == '\0') {
      return 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  return 1;
}



// 005e8110  FUN_005e8110

void FUN_005e8110(int param_1,undefined4 param_2,float param_3,undefined4 param_4)

{
  int local_14;
  int local_10;
  float local_c;
  undefined4 local_8;
  float local_4;
  
  FUN_005fcc50(param_2,&local_14,&local_10);
  local_8 = *(undefined4 *)(param_1 + 0x18);
  local_c = (float)local_14 * param_3 * 4.0 + *(float *)(param_1 + 0x14);
  local_4 = (float)local_10 * param_3 * 4.0 + *(float *)(param_1 + 0x1c);
  FUN_005db8f0(&local_c,param_4,0);
  FUN_005e6d90(&DAT_010f4004);
  return;
}



// 005e81f0  FUN_005e81f0

void FUN_005e81f0(int *param_1)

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
    FUN_005e6e40();
    cVar2 = FUN_005e8110(param_1,iVar3,uVar1,local_20);
    if (cVar2 != '\0') {
      FUN_005ff970(local_20);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  return;
}



// 005e8290  FUN_005e8290

undefined1 FUN_005e8290(int *param_1)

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
    FUN_005e6e40();
    cVar2 = FUN_005e8110(param_1,iVar3,uVar1,local_20);
    if (cVar2 != '\0') {
      cVar2 = FUN_005fcb00(local_20);
      if (cVar2 != '\0') {
        uVar4 = 1;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  return uVar4;
}



// 005e8660  FUN_005e8660

void FUN_005e8660(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00608d60(param_1,param_3,param_4);
  return;
}



// 005e86f0  FUN_005e86f0

void FUN_005e86f0(undefined4 *param_1)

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
    FUN_00608420(iVar1 + (int)in_ECX);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// 005e8740  FUN_005e8740

undefined4 FUN_005e8740(int param_1)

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
    cVar1 = FUN_00608470((int)in_ECX + param_1);
    if (cVar1 != '\0') {
      return 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  return 1;
}



// 005e88f0  FUN_005e88f0

void FUN_005e88f0(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  (**(code **)(*param_1 + 0x1c))(in_ECX + 0xcc,4);
  iVar1 = 3;
  do {
    FUN_00608e70(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x10;
  do {
    FUN_006083c0(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 005e8950  FUN_005e8950

undefined4 FUN_005e8950(int *param_1)

{
  int in_ECX;
  int iVar1;
  
  (**(code **)(*param_1 + 0x18))(in_ECX + 0xcc,4);
  iVar1 = 3;
  do {
    FUN_00608e90(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x10;
  do {
    FUN_006083f0(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 0xd0;
}



// 005e89b0  FUN_005e89b0

void FUN_005e89b0(int param_1,int *param_2)

{
  undefined4 *in_ECX;
  int iVar1;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FUN_00412400(*(int *)(param_1 + 8) + iVar1 * 4,L"%d %d %d %d",in_ECX[0x33],*in_ECX,in_ECX[1],
               in_ECX[2]);
  iVar1 = 0x10;
  do {
    FUN_00608660(param_1,param_2);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 005e8a10  FUN_005e8a10

byte FUN_005e8a10(int param_1,int *param_2)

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
    bVar2 = FUN_006086a0(param_1,piVar1);
    bVar3 = bVar3 & bVar2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return bVar3;
}



// 005e8aa0  FUN_005e8aa0

void FUN_005e8aa0(int *param_1,undefined4 param_2)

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
    FUN_005e6e40();
    cVar2 = FUN_005e8110(param_1,iVar3,uVar1,local_20);
    if (cVar2 != '\0') {
      FUN_00608700(local_20,param_2);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  return;
}



// 005e8c20  FUN_005e8c20

void FUN_005e8c20(void)

{
  int in_ECX;
  
  FUN_005e6e40();
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) & 0xfffffff0;
  return;
}



// 005e8c30  FUN_005e8c30

void FUN_005e8c30(undefined4 param_1)

{
  int in_ECX;
  
  FUN_005e6e40();
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) & 0xfffffff0;
  FUN_005e6eb0(param_1);
  return;
}



// 005e8c50  FUN_005e8c50

void FUN_005e8c50(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  int in_ECX;
  
  FUN_005e6eb0(param_1);
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) ^ (*(uint *)(in_ECX + 0x20) ^ *param_2) & 1;
  uVar1 = (*param_2 ^ *(uint *)(in_ECX + 0x20)) & 2 ^ *(uint *)(in_ECX + 0x20);
  *(uint *)(in_ECX + 0x20) = uVar1;
  uVar1 = (*param_2 ^ uVar1) & 4 ^ uVar1;
  *(uint *)(in_ECX + 0x20) = uVar1;
  *(uint *)(in_ECX + 0x20) = (*param_2 ^ uVar1) & 8 ^ uVar1;
  return;
}



// 005e8cb0  FUN_005e8cb0

uint FUN_005e8cb0(int *param_1)

{
  return (((*param_1 << 4 | param_1[1]) << 0x11 | param_1[2]) << 4 | param_1[3]) << 4 | param_1[4];
}



// 005e8cd0  FUN_005e8cd0

void FUN_005e8cd0(uint param_1)

{
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  FUN_005e7570(&DAT_01279cdc,param_1 >> 0x1d,param_1 >> 0x19 & 0xf,param_1 >> 8 & 0x1ffff,
               param_1 >> 4 & 0xf,param_1 & 0xf);
  return;
}



// 005e8da0  FUN_005e8da0

void FUN_005e8da0(undefined4 param_1,int param_2)

{
  FUN_005e8cd0(param_1,param_2);
  FUN_005da4a0(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
               *(undefined4 *)(param_2 + 0x10),param_2);
  return;
}



// 005e8e40  FUN_005e8e40

int FUN_005e8e40(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_005e6eb0(param_1);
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



// 005e8eb0  FUN_005e8eb0

int FUN_005e8eb0(int param_1,int param_2,int param_3)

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
      FUN_005e6e40();
      *(uint *)(param_3 + 0x20) = *(uint *)(param_3 + 0x20) & 0xfffffff0;
      FUN_005e6eb0(param_1);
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



// 005e8f70  FUN_005e8f70

void FUN_005e8f70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005e8e40(param_1,param_2,param_3,0,0,0);
  return;
}



// 005e8fd0  FUN_005e8fd0

void FUN_005e8fd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005e8eb0(param_1,param_2,param_3);
  return;
}



// 005e9000  FUN_005e9000

void FUN_005e9000(int param_1,int param_2,int param_3)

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
        iVar3 = FUN_005d3e90();
        uVar6 = iVar3 + uVar1;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar6);
      local_8 = 0;
      uVar4 = FUN_005d48e0(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = FUN_005e8eb0(param_2,param_3,uVar4);
      FUN_005d48e0(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(in_ECX + 8) - iVar3) / 0x24;
      }
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar3,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar6 * 0x24;
      *(uint *)(in_ECX + 8) = iVar2 + (uVar1 + iVar5) * 0x24;
      *(int *)(in_ECX + 4) = iVar2;
      ExceptionList = local_10;
      return;
    }
    iVar3 = *(int *)(in_ECX + 8);
    if ((uint)((iVar3 - param_1) / 0x24) < uVar1) {
      FUN_005d4fc0(param_1,iVar3,uVar1 * 0x24 + param_1);
      iVar3 = param_2 + ((*(int *)(in_ECX + 8) - param_1) / 0x24) * 0x24;
      local_8 = 2;
      FUN_005e8fd0(iVar3,param_3,*(int *)(in_ECX + 8));
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar1 * 0x24;
      local_8 = 0xffffffff;
      FUN_005e8f70(param_2,iVar3,param_1);
      ExceptionList = local_10;
      return;
    }
    iVar2 = iVar3 + uVar1 * -0x24;
    uVar4 = FUN_005d4fc0(iVar2,iVar3,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
    FUN_005d4a70(param_1,iVar2,iVar3);
    FUN_005e8f70(param_2,param_3,param_1);
  }
  ExceptionList = local_10;
  return;
}



// 005e91d3  Catch_All@005e91d3

void Catch_All_005e91d3(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
}



// 005e91e2  Catch_All@005e91e2

void Catch_All_005e91e2(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005e9320  FUN_005e9320

void FUN_005e9320(int param_1)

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
    uVar2 = FUN_005d4320(iVar1,iVar1,*(int *)(in_ECX + 4),param_1,param_1,local_54);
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
        FUN_005e6e40();
        FUN_005e8cd0(*(undefined4 *)(*(int *)(param_1 + 4) + uVar4 * 4),local_44);
        FUN_005da4a0(local_3c,local_38,local_34,local_44);
        FUN_005e6e40();
        local_4 = local_4 & 0xfffffff0;
        FUN_005e6eb0(local_44);
        FUN_005d5d70(local_24);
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



// 005e95c0  FUN_005e95c0

void FUN_005e95c0(int param_1)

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
    uVar3 = FUN_005d4320(iVar2,iVar2,*(int *)(in_ECX + 4),param_1,param_1,local_54);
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
        FUN_005e6e40();
        FUN_005e8cd0(*(undefined4 *)(*(int *)(param_1 + 4) + uVar5 * 8),local_44);
        FUN_005da4a0(local_3c,local_38,local_34,local_44);
        FUN_005e6e40();
        local_4 = local_4 & 0xfffffff0;
        puVar1 = (uint *)(*(int *)(param_1 + 4) + 4 + uVar5 * 8);
        FUN_005e6eb0(local_44);
        local_4 = local_4 ^ (*puVar1 ^ local_4) & 1;
        local_4 = local_4 ^ (*puVar1 ^ local_4) & 2;
        local_4 = local_4 ^ (*puVar1 ^ local_4) & 4;
        local_4 = local_4 ^ (*puVar1 ^ local_4) & 8;
        FUN_005d5d70(local_24);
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



// 005e98a0  FUN_005e98a0

void FUN_005e98a0(undefined4 param_1,uint param_2)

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
                  FUN_00595210(*(undefined4 *)(iVar5 + 4),iVar2);
                  iVar5 = *(int *)(in_ECX + 4) + iVar9;
                  cVar3 = FUN_005e57d0(iVar5,iVar5 + 0x24,0x461c3c00,local_54);
                  if (cVar3 != '\0') {
                    iVar5 = *(int *)(in_ECX + 4) + iVar9;
                    FUN_005e1160(iVar5,iVar5 + 0x24,local_54,param_1);
                    iVar5 = local_54[0];
                    goto LAB_005e9a4d;
                  }
                  iVar5 = FUN_005be950(iVar2);
                  iVar6 = FUN_005be950(iVar2);
                  iVar8 = *(int *)(in_ECX + 4) + iVar9;
                  cVar3 = FUN_005e2d30(iVar8,iVar8 + 0x24,iVar6 + 0x38,iVar5 + 0x40,0x461c3c00,
                                       local_54,local_38,local_44);
                  if (cVar3 != '\0') {
                    iVar5 = *(int *)(in_ECX + 4) + iVar9;
                    FUN_005e12b0(iVar5,iVar5 + 0x24,local_54,param_1,local_38,local_44);
                    local_4 = 0xffffffff;
                    if (local_54[0] != 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_00466680(local_54[0],DAT_011e86d8);
                    }
                    goto LAB_005e9c07;
                  }
                  local_4 = 0xffffffff;
                  if (local_54[0] != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00466680(local_54[0],DAT_011e86d8);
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
          cVar3 = FUN_005df1b0(iVar8,iVar8 + 0x24,
                               iVar6 * 0x5c + 0x84 + **(int **)(DAT_01279d80 + 0x3c0),
                               iVar5 * 0x5c + 0x8c + **(int **)(DAT_01279d80 + 0x3c0),local_54 + 2);
          if (cVar3 == '\0') {
            local_4 = 0xffffffff;
            if (local_54[2] != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00466680(local_54[2],DAT_011e86d8);
            }
            goto LAB_005e9c4c;
          }
          iVar5 = *(int *)(in_ECX + 4) + iVar9;
          FUN_005e1800(iVar5,iVar5 + 0x24,local_54 + 2,param_1);
          iVar5 = local_54[2];
LAB_005e9a4d:
          local_4 = 0xffffffff;
          if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(iVar5,DAT_011e86d8);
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
          FUN_005d5d00(&local_2c);
          FUN_005d5d00(&local_1c);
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



// 005e9cf0  FUN_005e9cf0

uint FUN_005e9cf0(int param_1,uint param_2,uint param_3)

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
  iVar1 = FUN_004665d0((int)pcVar2 * 8,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f4054,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005ea170  FUN_005ea170

void FUN_005ea170(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// 005ea200  FUN_005ea200

void FUN_005ea200(int param_1,int param_2,int param_3)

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



// 005ea290  FUN_005ea290

void FUN_005ea290(float *param_1,float *param_2)

{
  int in_ECX;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *param_2 - *param_1;
  local_8 = param_2[1] - param_1[1];
  local_4 = param_2[2] - param_1[2];
  FUN_00598270(&local_c);
  *(float *)(in_ECX + 8) = SQRT(local_8 * local_8 + local_c * local_c + local_4 * local_4);
  return;
}



// 005ea3d0  gaia::AIMap_PositionInfo::ctor_dtor

int gaia::AIMap_PositionInfo::ctor_dtor(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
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
  if (*(int *)(in_ECX + 0xc) == 0) {
    local_94 = 0;
  }
  else {
    local_94 = *(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0xc) >> 2;
  }
  FUN_004e8df0(0xfe);
  uVar1 = *(undefined4 *)(param_2 + 0x14);
  fVar3 = *(float *)(param_2 + 0x18) + 1.0;
  uVar2 = *(undefined4 *)(param_2 + 0x1c);
  local_58 = vftable;
  FUN_004e8df0(0xff);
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
      FUN_005e6e40(uVar4);
      FUN_005e8da0(*(undefined4 *)(*(int *)(in_ECX + 0xc) + uVar6 * 4),local_2c);
      FUN_004e8df0(0xfe);
      fVar3 = local_14 + 1.0;
      local_64 = local_18;
      local_5c = local_10;
      local_88 = vftable;
      FUN_004e8df0(0xff);
      local_80 = local_64;
      local_78 = local_5c;
      local_74 = 0x3ecccccd;
      local_70 = 100;
      local_84 = 0;
      local_6c = 0;
      local_4._0_1_ = 1;
      local_7c = fVar3;
      iVar5 = FUN_005e7620(param_1,&local_88,&local_58);
      if (iVar7 < iVar5) {
        iVar7 = iVar7 + iVar5;
      }
      if (99 < iVar7) {
        local_4 = (uint)local_4._1_3_ << 8;
        ctor_dtor();
        break;
      }
      if ((iVar7 == 0) && (iVar5 = FUN_00596180(local_2c), iVar5 == 0xff1)) {
        iVar7 = 2;
      }
      local_4 = (uint)local_4._1_3_ << 8;
      ctor_dtor();
      uVar6 = uVar6 + 1;
    } while (uVar6 < local_94);
  }
  local_4 = 0xffffffff;
  ctor_dtor();
  ExceptionList = local_c;
  return iVar7;
}



// 005ea660  FUN_005ea660

float10 FUN_005ea660(undefined4 *param_1,undefined4 *param_2)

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
      FUN_005e6e40();
      FUN_005e8da0(*(undefined4 *)(*(int *)(in_ECX + 0xc) + uVar3 * 4),&local_20);
      if (((local_20 == 1) || (local_20 == 4)) || (local_20 == 3)) {
        iVar2 = 1;
      }
      else {
        iVar2 = 0;
      }
      if (*(short *)(*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar2 * 8) + 0x28 +
                             local_1c * 0x40) + local_18 * 2) != -1) {
        iVar2 = FUN_006083a0(*param_1,*param_2,0,0);
        local_2c = (float)(3 - iVar2) * 10.0 + local_2c;
      }
      iVar2 = FUN_00596180(&local_20);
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



// 005ea7e0  FUN_005ea7e0

void FUN_005ea7e0(int *param_1)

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



// 005ea860  FUN_005ea860

void FUN_005ea860(int param_1,int *param_2)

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
  FUN_00412400(*(int *)(param_1 + 8) + iVar1 * 4,L"%d %f %d %d %d %d %d %d",*in_ECX,
               (double)(float)in_ECX[1],local_18[0],local_18[1],local_18[2],local_18[3],local_18[4],
               local_18[5]);
  return;
}



// 005ea900  FUN_005ea900

void FUN_005ea900(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  gaia::AIMap_PositionInfo::ctor_dtor(param_1,param_3);
  return;
}



// 005ea920  FUN_005ea920

void FUN_005ea920(undefined4 param_1,undefined4 param_2)

{
  FUN_005ea660(param_1,param_2);
  return;
}



// 005ea940  FUN_005ea940

void FUN_005ea940(int *param_1)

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
    FUN_005ea7e0();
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



// 005eaa80  FUN_005eaa80

void FUN_005eaa80(int param_1,int *param_2)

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
  FUN_00412400(*(int *)(param_1 + 8) + iVar6 * 4,L"%d %d %d %d",*in_ECX,in_ECX[1],10,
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
    FUN_00412400(*(int *)(param_1 + 8) + iVar1 * 4,L"%d %d %d %d",local_8,param_2,uVar4,uVar3);
    iVar6 = iVar6 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar6 < 10);
  iVar6 = *piVar2;
  *piVar2 = iVar6 + 1;
  FUN_00412400(*(int *)(param_1 + 8) + iVar6 * 4,&DAT_00f1614c,10);
  iVar6 = 10;
  do {
    FUN_005ea860(param_1,piVar2);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}



// 005eab80  FUN_005eab80

int FUN_005eab80(uint param_1)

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



// 005eadd0  FUN_005eadd0

void FUN_005eadd0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 005eae30  FUN_005eae30

undefined4 FUN_005eae30(undefined4 param_1,int *param_2,int param_3,int param_4)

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
  FUN_005e6e40();
  iVar3 = FUN_005eab80(param_3,local_20);
  FUN_005e8da0(*(undefined4 *)(iVar3 + 4));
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
  cVar2 = FUN_005df1b0(param_2,local_20,iVar3 * 0x5c + 0x84 + **(int **)(DAT_01279d80 + 0x3c0),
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
    cVar2 = gaia::AIMap_PositionInfo::ctor_dtor(param_2,local_20,0);
    if (cVar2 == '\0') {
      *(int *)(in_ECX + 0x11c + param_4 * 4) = param_3;
      return 1;
    }
  }
  return 0;
}



// 005eafb0  gaia::AIMap_PositionInfo::ctor_dtor

undefined4 gaia::AIMap_PositionInfo::ctor_dtor(undefined4 param_1,int param_2,int param_3)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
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
  FUN_005e6e40(DAT_01106d90 ^ (uint)(auStack_92 + -10));
  iVar3 = FUN_005eab80(*(undefined4 *)(in_ECX + 0xf8 + param_2 * 4));
  FUN_005e8da0(*(undefined4 *)(iVar3 + 4),local_2c);
  FUN_004e8df0(0xfe);
  local_7c = vftable;
  FUN_004e8df0(0xff);
  local_74 = local_18;
  local_6c = local_10;
  local_68 = 0x3ecccccd;
  local_64 = 100;
  local_78 = 0;
  local_60 = 0;
  local_4 = 0;
  local_70 = local_14 + 1.0;
  FUN_004e8df0(0xfe);
  uVar4 = *(undefined4 *)(param_3 + 0x14);
  fVar1 = *(float *)(param_3 + 0x18);
  uVar2 = *(undefined4 *)(param_3 + 0x1c);
  local_58 = vftable;
  FUN_004e8df0(0xff);
  local_44 = 0x3ecccccd;
  local_40 = 100;
  local_54 = 0;
  local_3c = 0;
  local_4._0_1_ = 1;
  local_50 = uVar4;
  local_4c = fVar1 + 1.0;
  local_48 = uVar2;
  uVar4 = FUN_005e7620(param_1,&local_7c,&local_58);
  local_4 = (uint)local_4._1_3_ << 8;
  ctor_dtor();
  local_4 = 0xffffffff;
  ctor_dtor();
  ExceptionList = local_c;
  return uVar4;
}



// 005eb1c0  FUN_005eb1c0

float10 FUN_005eb1c0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  int local_20;
  int local_1c;
  int local_18;
  
  FUN_005e6e40();
  iVar1 = FUN_005eab80(*(undefined4 *)(in_ECX + 0xf8 + param_3 * 4),&local_20);
  FUN_005e8da0(*(undefined4 *)(iVar1 + 4));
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
  iVar1 = FUN_006083a0(*param_1,*param_2,0,0);
  return (float10)((float)(3 - iVar1) * 10.0);
}



// 005eb2a0  gaia::AIMap_PositionInfo::ctor_dtor

undefined4 gaia::AIMap_PositionInfo::ctor_dtor(undefined4 param_1,int param_2,int param_3)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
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
  FUN_005e6e40(DAT_01106d90 ^ (uint)(auStack_92 + -10));
  iVar3 = FUN_005eab80(*(undefined4 *)(in_ECX + 0x104 + param_2 * 4));
  FUN_005e8da0(*(undefined4 *)(iVar3 + 4),local_2c);
  FUN_004e8df0(0xfe);
  local_7c = vftable;
  FUN_004e8df0(0xff);
  local_74 = local_18;
  local_6c = local_10;
  local_68 = 0x3ecccccd;
  local_64 = 100;
  local_78 = 0;
  local_60 = 0;
  local_4 = 0;
  local_70 = local_14 + 1.0;
  FUN_004e8df0(0xfe);
  uVar4 = *(undefined4 *)(param_3 + 0x14);
  fVar1 = *(float *)(param_3 + 0x18);
  uVar2 = *(undefined4 *)(param_3 + 0x1c);
  local_58 = vftable;
  FUN_004e8df0(0xff);
  local_44 = 0x3ecccccd;
  local_40 = 100;
  local_54 = 0;
  local_3c = 0;
  local_4._0_1_ = 1;
  local_50 = uVar4;
  local_4c = fVar1 + 1.0;
  local_48 = uVar2;
  uVar4 = FUN_005e7620(param_1,&local_7c,&local_58);
  local_4 = (uint)local_4._1_3_ << 8;
  ctor_dtor();
  local_4 = 0xffffffff;
  ctor_dtor();
  ExceptionList = local_c;
  return uVar4;
}



// 005eb4b0  FUN_005eb4b0

float10 FUN_005eb4b0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  int local_20;
  int local_1c;
  int local_18;
  
  FUN_005e6e40();
  iVar1 = FUN_005eab80(*(undefined4 *)(in_ECX + 0x104 + param_3 * 4),&local_20);
  FUN_005e8da0(*(undefined4 *)(iVar1 + 4));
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
  iVar1 = FUN_006083a0(*param_1,*param_2,0,0);
  return (float10)((float)(3 - iVar1) * 10.0);
}



// 005eb590  gaia::AIMap_PositionInfo::ctor_dtor

undefined4 gaia::AIMap_PositionInfo::ctor_dtor(undefined4 param_1,int param_2,int param_3)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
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
  FUN_005e6e40(DAT_01106d90 ^ (uint)(auStack_92 + -10));
  iVar3 = FUN_005eab80(*(undefined4 *)(in_ECX + 0x11c + param_2 * 4));
  FUN_005e8da0(*(undefined4 *)(iVar3 + 4),local_2c);
  FUN_004e8df0(0xfe);
  local_7c = vftable;
  FUN_004e8df0(0xff);
  local_74 = local_18;
  local_6c = local_10;
  local_68 = 0x3ecccccd;
  local_64 = 100;
  local_78 = 0;
  local_60 = 0;
  local_4 = 0;
  local_70 = local_14 + 1.0;
  FUN_004e8df0(0xfe);
  uVar4 = *(undefined4 *)(param_3 + 0x14);
  fVar1 = *(float *)(param_3 + 0x18);
  uVar2 = *(undefined4 *)(param_3 + 0x1c);
  local_58 = vftable;
  FUN_004e8df0(0xff);
  local_44 = 0x3ecccccd;
  local_40 = 100;
  local_54 = 0;
  local_3c = 0;
  local_4._0_1_ = 1;
  local_50 = uVar4;
  local_4c = fVar1 + 1.0;
  local_48 = uVar2;
  uVar4 = FUN_005e7620(param_1,&local_7c,&local_58);
  local_4 = (uint)local_4._1_3_ << 8;
  ctor_dtor();
  local_4 = 0xffffffff;
  ctor_dtor();
  ExceptionList = local_c;
  return uVar4;
}



// 005eb7a0  FUN_005eb7a0

float10 FUN_005eb7a0(undefined4 *param_1,undefined4 *param_2,int param_3)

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
  
  FUN_005e6e40();
  iVar1 = FUN_005eab80(*(undefined4 *)(in_ECX + 0x11c + param_3 * 4),&local_40);
  FUN_005e8da0(*(undefined4 *)(iVar1 + 4));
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
  iVar1 = FUN_006083a0(*param_1,*param_2,0,0);
  FUN_005e6e40();
  FUN_005e8da0(*(undefined4 *)(in_ECX + 4),local_20);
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

undefined4 gaia::AIMap_PositionInfo::ctor_dtor(undefined4 param_1,int param_2,int param_3)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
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
  FUN_005e6e40(DAT_01106d90 ^ (uint)(auStack_92 + -10));
  iVar3 = FUN_005eab80(*(undefined4 *)(in_ECX + 0x144 + param_2 * 4));
  FUN_005e8da0(*(undefined4 *)(iVar3 + 4),local_2c);
  FUN_004e8df0(0xfe);
  local_7c = vftable;
  FUN_004e8df0(0xff);
  local_74 = local_18;
  local_6c = local_10;
  local_68 = 0x3ecccccd;
  local_64 = 100;
  local_78 = 0;
  local_60 = 0;
  local_4 = 0;
  local_70 = local_14 + 1.0;
  FUN_004e8df0(0xfe);
  uVar4 = *(undefined4 *)(param_3 + 0x14);
  fVar1 = *(float *)(param_3 + 0x18);
  uVar2 = *(undefined4 *)(param_3 + 0x1c);
  local_58 = vftable;
  FUN_004e8df0(0xff);
  local_44 = 0x3ecccccd;
  local_40 = 100;
  local_54 = 0;
  local_3c = 0;
  local_4._0_1_ = 1;
  local_50 = uVar4;
  local_4c = fVar1 + 1.0;
  local_48 = uVar2;
  uVar4 = FUN_005e7620(param_1,&local_7c,&local_58);
  local_4 = (uint)local_4._1_3_ << 8;
  ctor_dtor();
  local_4 = 0xffffffff;
  ctor_dtor();
  ExceptionList = local_c;
  return uVar4;
}



// 005ebb90  FUN_005ebb90

float10 FUN_005ebb90(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  int local_20;
  int local_1c;
  int local_18;
  
  FUN_005e6e40();
  iVar1 = FUN_005eab80(*(undefined4 *)(in_ECX + 0x144 + param_3 * 4),&local_20);
  FUN_005e8da0(*(undefined4 *)(iVar1 + 4));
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
  iVar1 = FUN_006083a0(*param_1,*param_2,0,0);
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



// 005ebcd0  FUN_005ebcd0

void FUN_005ebcd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005ea200(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 005ebd90  FUN_005ebd90

void FUN_005ebd90(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// 005ebe20  FUN_005ebe20

void FUN_005ebe20(int param_1)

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
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      if (*(int *)(param_1 + 4) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
      }
      cVar2 = FUN_00591c10(iVar4);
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



// 005ebfa0  FUN_005ebfa0

void FUN_005ebfa0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d48e0(param_1,param_2,param_3);
  return;
}



// 005ebfd0  FUN_005ebfd0

void FUN_005ebfd0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 005ec0c0  FUN_005ec0c0

void FUN_005ec0c0(void)

{
  undefined4 *in_ECX;
  
  _eh_vector_constructor_iterator_
            (in_ECX + 2,0x18,10,(_func_void_void_ptr *)&LAB_005ebe00,FUN_00596a00);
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



// 005ec190  FUN_005ec190

void FUN_005ec190(undefined4 *param_1)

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
    FUN_005ebe20(puVar4 + 2);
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



// 005ec330  FUN_005ec330

void FUN_005ec330(int param_1)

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
          FUN_005d4320(iVar1,*(undefined4 *)(iVar6 + 8),iVar2,param_1,param_1,param_1);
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
          iVar6 = FUN_005d3e90();
          iVar6 = iVar1 + iVar6 * 0x24;
          FUN_005d46f0(iVar1,iVar6,iVar2);
          uVar4 = FUN_005ebfa0(iVar6,*(undefined4 *)(param_1 + 8),*(undefined4 *)(in_ECX + 8));
          *(undefined4 *)(in_ECX + 8) = uVar4;
          return;
        }
        if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iVar2,DAT_011e86d8);
        }
        uVar4 = FUN_005d3e90();
        cVar3 = FUN_005d49f0(uVar4);
        if (cVar3 == '\0') {
          return;
        }
        uVar4 = FUN_005ebfa0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                             *(undefined4 *)(in_ECX + 4));
        *(undefined4 *)(in_ECX + 8) = uVar4;
        return;
      }
    }
    iVar6 = *(int *)(in_ECX + 8);
    if (*(int *)(in_ECX + 4) != iVar6) {
      param_1 = (uint)param_1._1_3_ << 8;
      uVar4 = FUN_005d4320(iVar6,iVar6,*(int *)(in_ECX + 4),param_1,param_1,param_1);
      *(undefined4 *)(in_ECX + 8) = uVar4;
      return;
    }
  }
  return;
}



// 005ec550  FUN_005ec550

void FUN_005ec550(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005926c0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 005ec5a0  FUN_005ec5a0

int FUN_005ec5a0(int param_1,int param_2,undefined4 param_3)

{
  FUN_005ebfd0(param_1,param_2,param_3);
  return param_1 + param_2 * 8;
}



// 005ec640  FUN_005ec640

void FUN_005ec640(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_005926c0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// 005ec690  FUN_005ec690

void FUN_005ec690(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  uint extraout_EDX;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3f5b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1;
  if (0x3fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar3 = extraout_EDX;
  }
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
  }
  if (uVar1 < uVar3) {
    iVar2 = std::bad_alloc::ctor_dtor(uVar3,0);
    local_8 = 0;
    FUN_005eadd0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 4;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// 005ec759  Catch_All@005ec759

void Catch_All_005ec759(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 005ec780  FUN_005ec780

void FUN_005ec780(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005ebd90(param_1,param_2,param_3);
  return;
}



// 005ec7b0  FUN_005ec7b0

void FUN_005ec7b0(int *param_1)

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
      FUN_005926c0(*(undefined4 *)(in_ECX + 0x10),1,&uStack_14);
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



// 005ec860  FUN_005ec860

undefined4 FUN_005ec860(int param_1,int *param_2)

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
        FUN_005926c0(*(undefined4 *)(in_ECX + 0x10),1,&param_2);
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



// 005ec940  FUN_005ec940

void FUN_005ec940(int *param_1)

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
      FUN_005ec7b0();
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



// 005eca80  FUN_005eca80

undefined4 FUN_005eca80(undefined4 *param_1,int *param_2)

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
      cVar3 = FUN_005ec860(iVar2,param_2);
      if (cVar3 == '\0') {
        return 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_14);
  }
  return 1;
}



// 005ecbf0  FUN_005ecbf0

void FUN_005ecbf0(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = FUN_005ebd90(*(undefined4 *)(in_ECX + 4),param_1,iVar4);
      uVar2 = FUN_005ec5a0(uVar2,param_2,&local_20);
      FUN_005ebd90(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar5 = *(int *)(in_ECX + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar5 >> 3;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar5,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar4 + uVar7 * 8;
      *(uint *)(in_ECX + 8) = iVar4 + (param_2 + iVar3) * 8;
      *(int *)(in_ECX + 4) = iVar4;
      ExceptionList = local_10;
      return;
    }
    iVar5 = *(int *)(in_ECX + 8);
    if ((uint)(iVar5 - param_1 >> 3) < uVar6) {
      FUN_005ec780(param_1,iVar5,uVar6 * 8 + param_1);
      local_8 = 2;
      FUN_005ec5a0(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 3),&local_20);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar6 * 8;
      FUN_005ea170(param_1,*(int *)(in_ECX + 8) + uVar6 * -8,&local_20);
      ExceptionList = local_10;
      return;
    }
    iVar4 = iVar5 + uVar6 * -8;
    uVar2 = FUN_005ec780(iVar4,iVar5,iVar5);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    FUN_005ebcd0(param_1,iVar4,iVar5);
    FUN_005ea170(param_1,uVar6 * 8 + param_1,&local_20);
  }
  ExceptionList = local_10;
  return;
}



// 005ecd96  Catch_All@005ecd96

void Catch_All_005ecd96(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
}



// 005ecda5  Catch_All@005ecda5

void Catch_All_005ecda5(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005eced0  FUN_005eced0

void FUN_005eced0(undefined4 param_1,undefined4 param_2,int *param_3)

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
  
  FUN_005e6e40();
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
  FUN_005d5d00(&local_30);
  FUN_005e8da0(**(undefined4 **)(in_ECX + 0xc),local_20);
  local_30 = local_c;
  local_28 = local_4;
  local_2c = fVar1 + 0.1 + local_8;
  local_24 = 0xff00e100;
  FUN_005d5d00(&local_30);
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
    FUN_005e8da0(iVar5,local_20);
    local_30 = local_c;
    fVar3 = (float)(iVar4 + -1);
    local_28 = local_4;
    if (iVar4 + -1 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_24 = *(undefined4 *)((int)&DAT_00f2e2dc + iVar6);
    local_2c = fVar3 * 0.1 + fVar1 + local_8;
    FUN_005d5d00(&local_30);
    FUN_005e8da0(*(undefined4 *)(iVar6 + 4 + *(int *)(in_ECX + 0xc)),local_20);
    local_30 = local_c;
    fVar3 = (float)iVar4;
    local_28 = local_4;
    if (iVar4 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_24 = *(undefined4 *)((int)&DAT_00f2e2c0 + iVar6);
    local_2c = fVar3 * 0.1 + fVar1 + local_8;
    FUN_005d5d00(&local_30);
    iVar4 = iVar4 + 1;
    iVar6 = iVar6 + 4;
  }
  return;
}



// 005ed0f0  FUN_005ed0f0

void FUN_005ed0f0(int param_1,int param_2,uint *param_3)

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
  FUN_005e6e40(DAT_01106d90 ^ (uint)(local_d0 + -8));
  FUN_005e8da0(*(undefined4 *)(in_ECX + 4),local_9c);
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
  FUN_005d5d00(&local_e0);
  local_e0 = *(float *)(param_1 + 0xc) + local_e0;
  FUN_005d5d00(&local_e0);
  FUN_005d5d00(&local_e0);
  local_d8 = *(float *)(param_1 + 0xc) + local_d8;
  FUN_005d5d00(&local_e0);
  FUN_005d5d00(&local_e0);
  local_e0 = local_e0 - *(float *)(param_1 + 0xc);
  FUN_005d5d00(&local_e0);
  FUN_005d5d00(&local_e0);
  local_d8 = local_d8 - *(float *)(param_1 + 0xc);
  FUN_005d5d00(&local_e0);
  piVar7 = (int *)(local_d0[3] + 0x14);
  iVar3 = 10;
  do {
    if ((*piVar7 != 0) && (piVar7[1] - *piVar7 >> 2 != 0)) {
      FUN_005eced0(param_1,param_2,local_9c);
    }
    piVar7 = piVar7 + 6;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar6 = (uint *)(local_d0[3] + 0xf8);
  local_d0[2] = 3;
  do {
    if (*puVar6 != 0xffffffff) {
      FUN_005e6e40();
      uVar1 = *puVar6;
      uVar5 = uVar1 >> 0x1d;
      if (((uVar5 == 1) || (uVar5 == 4)) || (uVar5 == 3)) {
        iVar3 = 1;
      }
      else {
        iVar3 = 0;
      }
      FUN_005e8da0(*(undefined4 *)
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
        FUN_005d4ff0(*(undefined4 *)(param_2 + 8),1,&local_e0);
      }
      else {
        iVar3 = *(int *)(param_2 + 8);
        local_40 = local_40 & 0xffffff00;
        FUN_005d4830(iVar3,1,&local_e0,param_2,local_d0[0],local_40);
        *(int *)(param_2 + 8) = iVar3 + 0x10;
      }
      iVar3 = *(int *)(param_2 + 4);
      local_e0 = local_50;
      local_d8 = local_48;
      local_dc = local_c0 * 1.5 + local_4c;
      if ((iVar3 == 0) ||
         ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <= (uint)(*(int *)(param_2 + 8) - iVar3 >> 4)
         )) {
        FUN_005d4ff0(*(undefined4 *)(param_2 + 8),1,&local_e0);
      }
      else {
        iVar3 = *(int *)(param_2 + 8);
        local_44 = local_44 & 0xffffff00;
        FUN_005d4830(iVar3,1,&local_e0,param_2,local_d0[0],local_44);
        *(int *)(param_2 + 8) = iVar3 + 0x10;
      }
      iVar3 = *(int *)(param_2 + 4);
      local_e0 = local_50 - *(float *)(param_1 + 0xc) * 0.5;
      local_dc = local_4c + local_c0;
      local_d8 = local_48 - *(float *)(param_1 + 0xc) * 0.5;
      if ((iVar3 == 0) ||
         ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <= (uint)(*(int *)(param_2 + 8) - iVar3 >> 4)
         )) {
        FUN_005d4ff0(*(undefined4 *)(param_2 + 8),1,&local_e0);
      }
      else {
        iVar3 = *(int *)(param_2 + 8);
        local_3c = local_3c & 0xffffff00;
        FUN_005d4830(iVar3,1,&local_e0,param_2,local_d0[0],local_3c);
        *(int *)(param_2 + 8) = iVar3 + 0x10;
      }
      iVar3 = *(int *)(param_2 + 4);
      local_e0 = *(float *)(param_1 + 0xc) + local_e0;
      if ((iVar3 == 0) ||
         ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <= (uint)(*(int *)(param_2 + 8) - iVar3 >> 4)
         )) {
        FUN_005d4ff0(*(undefined4 *)(param_2 + 8),1,&local_e0);
      }
      else {
        iVar3 = *(int *)(param_2 + 8);
        local_a8 = (double)((ulonglong)local_a8 & 0xffffffffffffff00);
        FUN_005d4830(iVar3,1,&local_e0,param_2,local_d0[0],local_a8._0_4_);
        *(int *)(param_2 + 8) = iVar3 + 0x10;
      }
      iVar3 = *(int *)(param_2 + 4);
      if ((iVar3 == 0) ||
         ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <= (uint)(*(int *)(param_2 + 8) - iVar3 >> 4)
         )) {
        FUN_005d4ff0(*(undefined4 *)(param_2 + 8),1,&local_e0);
      }
      else {
        iVar3 = *(int *)(param_2 + 8);
        local_b4 = local_b4 & 0xffffff00;
        FUN_005d4830(iVar3,1,&local_e0,param_2,local_d0[0],local_b4);
        *(int *)(param_2 + 8) = iVar3 + 0x10;
      }
      iVar3 = *(int *)(param_2 + 4);
      local_d8 = *(float *)(param_1 + 0xc) + local_d8;
      if ((iVar3 == 0) ||
         ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <= (uint)(*(int *)(param_2 + 8) - iVar3 >> 4)
         )) {
        FUN_005d4ff0(*(undefined4 *)(param_2 + 8),1,&local_e0);
      }
      else {
        iVar3 = *(int *)(param_2 + 8);
        local_ac = local_ac & 0xffffff00;
        FUN_005d4830(iVar3,1,&local_e0,param_2,local_d0[0],local_ac);
        *(int *)(param_2 + 8) = iVar3 + 0x10;
      }
      iVar3 = *(int *)(param_2 + 4);
      if ((iVar3 == 0) ||
         ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <= (uint)(*(int *)(param_2 + 8) - iVar3 >> 4)
         )) {
        FUN_005d4ff0(*(undefined4 *)(param_2 + 8),1,&local_e0);
      }
      else {
        iVar3 = *(int *)(param_2 + 8);
        local_bc = local_bc & 0xffffff00;
        FUN_005d4830(iVar3,1,&local_e0,param_2,local_d0[0],local_bc);
        *(int *)(param_2 + 8) = iVar3 + 0x10;
      }
      iVar3 = *(int *)(param_2 + 4);
      local_e0 = local_e0 - *(float *)(param_1 + 0xc);
      if ((iVar3 == 0) ||
         ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <= (uint)(*(int *)(param_2 + 8) - iVar3 >> 4)
         )) {
        FUN_005d4ff0(*(undefined4 *)(param_2 + 8),1,&local_e0);
      }
      else {
        iVar3 = *(int *)(param_2 + 8);
        local_b0 = local_b0 & 0xffffff00;
        FUN_005d4830(iVar3,1,&local_e0,param_2,local_d0[0],local_b0);
        *(int *)(param_2 + 8) = iVar3 + 0x10;
      }
      iVar3 = *(int *)(param_2 + 4);
      if ((iVar3 == 0) ||
         ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <= (uint)(*(int *)(param_2 + 8) - iVar3 >> 4)
         )) {
        FUN_005d4ff0(*(undefined4 *)(param_2 + 8),1,&local_e0);
      }
      else {
        iVar3 = *(int *)(param_2 + 8);
        local_b8 = local_b8 & 0xffffff00;
        FUN_005d4830(iVar3,1,&local_e0,param_2,local_d0[0],local_b8);
        *(int *)(param_2 + 8) = iVar3 + 0x10;
      }
      iVar3 = *(int *)(param_2 + 4);
      local_d8 = local_d8 - *(float *)(param_1 + 0xc);
      if ((iVar3 == 0) ||
         ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <= (uint)(*(int *)(param_2 + 8) - iVar3 >> 4)
         )) {
        FUN_005d4ff0(*(undefined4 *)(param_2 + 8),1,&local_e0);
      }
      else {
        iVar3 = *(int *)(param_2 + 8);
        local_d0[0] = local_d0[0] & 0xffffff00;
        FUN_005d4830(iVar3,1,&local_e0,param_2,local_d0[0],local_d0[0]);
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
        FUN_005e6e40();
        uVar1 = *puVar6;
        uVar5 = uVar1 >> 0x1d;
        if (((uVar5 == 1) || (uVar5 == 4)) || (uVar5 == 3)) {
          iVar3 = 1;
        }
        else {
          iVar3 = 0;
        }
        FUN_005e8da0(*(undefined4 *)
                      ((uVar1 & 0x1ffffff) * 0x160 +
                       *(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar3 * 8) + 0x30
                               + (uVar1 >> 0x19 & 0xf) * 0x40) + 4),local_64);
        local_d0[0] = 0;
        local_d0[1] = 0;
        local_4 = 0;
        cVar2 = FUN_005e57d0(local_9c,local_64,0x461c3c00,local_d0);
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
          cVar2 = FUN_005e2d30(local_9c,local_64,
                               iVar4 * 0x5c + 0x78 + **(int **)(DAT_01279d80 + 0x3c0),
                               iVar3 * 0x5c + 0x80 + **(int **)(DAT_01279d80 + 0x3c0),0x461c3c00,
                               local_d0,local_18,&local_a8);
          if (cVar2 != '\0') {
            FUN_005e12b0(local_9c,local_64,local_d0,param_2,local_18,&local_a8);
          }
        }
        else {
          FUN_005e1160(local_9c,local_64,local_d0,param_2);
        }
        local_4 = 0xffffffff;
        if (local_d0[0] != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_d0[0],DAT_011e86d8);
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
        FUN_005e6e40();
        uVar1 = *puVar6;
        uVar5 = uVar1 >> 0x1d;
        if (((uVar5 == 1) || (uVar5 == 4)) || (uVar5 == 3)) {
          iVar3 = 1;
        }
        else {
          iVar3 = 0;
        }
        FUN_005e8da0(*(undefined4 *)
                      ((uVar1 & 0x1ffffff) * 0x160 +
                       *(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar3 * 8) + 0x30
                               + (uVar1 >> 0x19 & 0xf) * 0x40) + 4),local_64);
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
        cVar2 = FUN_005df1b0(local_9c,local_64,
                             iVar4 * 0x5c + 0x84 + **(int **)(DAT_01279d80 + 0x3c0),
                             iVar3 * 0x5c + 0x8c + **(int **)(DAT_01279d80 + 0x3c0),local_d0);
        if (cVar2 != '\0') {
          FUN_005e1800(local_9c,local_64,local_d0,param_2);
        }
        local_4 = 0xffffffff;
        if (local_d0[0] != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_d0[0],DAT_011e86d8);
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
        FUN_005e6e40();
        uVar1 = *puVar6;
        uVar5 = uVar1 >> 0x1d;
        if (((uVar5 == 1) || (uVar5 == 4)) || (uVar5 == 3)) {
          iVar3 = 1;
        }
        else {
          iVar3 = 0;
        }
        FUN_005e8da0(*(undefined4 *)
                      (*(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar3 * 8) + 0x30
                               + (uVar1 >> 0x19 & 0xf) * 0x40) + 4 + (uVar1 & 0x1ffffff) * 0x160),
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
        cVar2 = FUN_005e3f10(local_9c,local_38,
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
            FUN_005d4ff0(*(undefined4 *)(param_2 + 8),1,&local_e0);
          }
          else {
            iVar3 = *(int *)(param_2 + 8);
            local_d0[0] = local_d0[0] & 0xffffff00;
            FUN_005d4830(iVar3,1,&local_e0,param_2,local_d0[0],local_d0[0]);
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
            FUN_005d4ff0(*(undefined4 *)(param_2 + 8),1,&local_e0);
          }
          else {
            iVar3 = *(int *)(param_2 + 8);
            local_b8 = local_b8 & 0xffffff00;
            FUN_005d4830(iVar3,1,&local_e0,param_2,local_d0[0],local_b8);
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
            FUN_005d4ff0(*(undefined4 *)(param_2 + 8),1,&local_e0);
          }
          else {
            iVar3 = *(int *)(param_2 + 8);
            local_b0 = local_b0 & 0xffffff00;
            FUN_005d4830(iVar3,1,&local_e0,param_2,local_d0[0],local_b0);
            *(int *)(param_2 + 8) = iVar3 + 0x10;
          }
          iVar3 = *(int *)(param_2 + 4);
          local_e0 = local_70;
          local_d8 = (float)local_68;
          local_dc = (float)((double)local_6c + local_a8);
          if ((iVar3 == 0) ||
             ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <=
              (uint)(*(int *)(param_2 + 8) - iVar3 >> 4))) {
            FUN_005d4ff0(*(undefined4 *)(param_2 + 8),1,&local_e0);
          }
          else {
            iVar3 = *(int *)(param_2 + 8);
            local_bc = local_bc & 0xffffff00;
            FUN_005d4830(iVar3,1,&local_e0,param_2,local_d0[0],local_bc);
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
            FUN_005d4ff0(*(undefined4 *)(param_2 + 8),1,&local_e0);
          }
          else {
            iVar3 = *(int *)(param_2 + 8);
            local_ac = local_ac & 0xffffff00;
            FUN_005d4830(iVar3,1,&local_e0,param_2,local_d0[0],local_ac);
            *(int *)(param_2 + 8) = iVar3 + 0x10;
          }
          iVar3 = *(int *)(param_2 + 4);
          local_e0 = local_24;
          local_d8 = local_1c;
          local_dc = (float)((double)local_20 + local_a8);
          if ((iVar3 == 0) ||
             ((uint)(*(int *)(param_2 + 0xc) - iVar3 >> 4) <=
              (uint)(*(int *)(param_2 + 8) - iVar3 >> 4))) {
            FUN_005d4ff0(*(undefined4 *)(param_2 + 8),1,&local_e0);
          }
          else {
            iVar3 = *(int *)(param_2 + 8);
            local_b4 = local_b4 & 0xffffff00;
            FUN_005d4830(iVar3,1,&local_e0,param_2,local_d0[0],local_b4);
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



// 005ee140  FUN_005ee140

void FUN_005ee140(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005ecbf0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// 005ee1e0  FUN_005ee1e0

/* WARNING: Removing unreachable block (ram,0x005ee666) */

void FUN_005ee1e0(int *param_1,float param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  int *piVar4;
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
  
  piVar4 = param_1;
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
  FUN_005e9000(0,iVar11,*(undefined4 *)(param_3 + 8),param_1);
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
      if (fVar12 * 0.5 <= (float)param_1[3]) goto LAB_005ee640;
      FUN_005e6e40(uVar6);
      iVar1 = iVar11 + uVar8 * 0x24;
      local_6c = *(float *)(iVar1 + 0x14) +
                 (*(float *)(iVar11 + 0x38 + uVar8 * 0x24) -
                 *(float *)(iVar11 + 0x14 + uVar8 * 0x24)) * 0.5;
      local_68 = (*(float *)(iVar11 + 0x3c + uVar8 * 0x24) - *(float *)(iVar1 + 0x18)) * 0.5 +
                 *(float *)(iVar1 + 0x18);
      local_64 = *(float *)(iVar1 + 0x1c) +
                 (*(float *)(iVar11 + 0x40 + uVar8 * 0x24) - *(float *)(iVar1 + 0x1c)) * 0.5;
      FUN_005db8f0(&local_6c,local_50,0);
      if (local_4c == -1) {
        local_68 = local_68 - (float)param_1[2];
        FUN_005db8f0(&local_6c,local_50,0);
        if (local_4c == -1) goto LAB_005ee640;
      }
      if (local_4c != *param_1) goto LAB_005ee640;
      cVar5 = FUN_005fd010(local_40,0xff3,&DAT_01279e9c);
      if (cVar5 == '\0') {
        local_68 = local_68 - (float)param_1[2];
        FUN_005db8f0(&local_6c,local_50,0);
        if (((local_4c == -1) || (local_4c != *param_1)) ||
           (cVar5 = FUN_005fd010(local_40,0xff3,&DAT_01279e9c), cVar5 == '\0')) goto LAB_005ee640;
      }
      cVar5 = gaia::AIMap_PositionInfo::ctor_dtor(iVar1,local_50,0);
      if ((cVar5 == '\0') ||
         (cVar5 = gaia::AIMap_PositionInfo::ctor_dtor(local_50,iVar1 + 0x24,0), cVar5 == '\0'))
      goto LAB_005ee640;
      iVar11 = local_5c;
      if (uVar8 != 0) {
        iVar11 = iVar1;
      }
      FUN_005e6e40();
      local_10 = local_10 & 0xfffffff0;
      FUN_005e8c50(local_50,&DAT_01279e9c);
      FUN_005d5a60(&param_2,iVar11 + 0x24,local_30);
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
    param_1 = (int *)(uVar10 - 1);
    do {
      param_2 = SQRT((pfVar9[-1] - pfVar9[-10]) * (pfVar9[-1] - pfVar9[-10]) +
                     (pfVar9[-2] - pfVar9[-0xb]) * (pfVar9[-2] - pfVar9[-0xb]) +
                     (*pfVar9 - pfVar9[-9]) * (*pfVar9 - pfVar9[-9]));
      in_ECX[1] = param_2 + in_ECX[1];
      FUN_005e6eb0(pfVar9 + -7);
      if ((*(ushort *)
            (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
            (*(short *)(piVar4[8] + local_48 * 2) * 0x1c2 + local_40 + local_44 * 0x1c) * 2) & 0xfff
          ) == 0xff1) {
        in_ECX[1] = param_2 + in_ECX[1];
      }
      param_3 = FUN_005e8cb0(pfVar9 + -7);
      fVar12 = in_ECX[3];
      if ((fVar12 == 0.0) ||
         ((uint)((int)in_ECX[5] - (int)fVar12 >> 2) <= (uint)((int)in_ECX[4] - (int)fVar12 >> 2))) {
        FUN_005926c0(in_ECX[4],1,&param_3);
      }
      else {
        piVar2 = (int *)in_ECX[4];
        *piVar2 = param_3;
        in_ECX[4] = (float)(piVar2 + 1);
      }
      pfVar9 = pfVar9 + 9;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  if (local_5c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(local_5c,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 005ee850  FUN_005ee850

void FUN_005ee850(float *param_1)

{
  float fVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  float fVar10;
  uint uVar11;
  float *unaff_EBP;
  float *pfVar12;
  float fVar13;
  float *unaff_ESI;
  int iVar14;
  int unaff_EDI;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
  float fVar18;
  undefined4 uStack_3bc;
  undefined4 local_3a8;
  float *pfStack_3a4;
  float *local_3a0;
  float local_398;
  float local_394;
  float local_390;
  float *local_38c;
  int local_388;
  int local_384;
  undefined4 local_380;
  float fStack_37c;
  float fStack_378;
  float fStack_374;
  float fStack_370;
  int iStack_36c;
  float local_368;
  float local_364;
  float local_360;
  int iStack_35c;
  undefined4 uStack_358;
  float *pfStack_354;
  float *pfStack_350;
  undefined1 local_34c [4];
  float fStack_348;
  float fStack_344;
  float fStack_340;
  float fStack_33c;
  undefined1 auStack_338 [4];
  undefined1 auStack_334 [4];
  float fStack_330;
  float fStack_32c;
  float fStack_328;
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
  FUN_005e6e40();
  FUN_005e8da0();
  local_18 = 0;
  local_17 = 0;
  local_16 = 0;
  local_15 = 0;
  local_14 = 0;
  local_13 = 0;
  local_12 = 0;
  local_11 = 0;
  _eh_vector_constructor_iterator_
            (local_2cc,0x10,3,(_func_void_void_ptr *)&LAB_005d4c60,FUN_005d4e20);
  fVar10 = -NAN;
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
  FUN_005ec690();
  fVar18 = param_1[3] * 4.0 * 4.0 * 4.0;
  pfVar17 = &local_398;
  std::bad_alloc::ctor_dtor(local_34c);
  pfVar12 = pfStack_3a4;
  if (pfStack_3a4 != local_3a0) {
    do {
      if (*pfVar12 != *(float *)(unaff_EDI + 4)) {
        FUN_005e6e40();
        iVar14 = FUN_005eab80(*pfVar12);
        FUN_005e8da0(*(undefined4 *)(iVar14 + 4),auStack_334);
        local_388 = 0;
        local_384 = 0;
        local_380 = 0;
        local_14 = 2;
        FUN_005e6e40();
        uStack_2e0 = uStack_2e0 & 0xfffffff0;
        FUN_005e6eb0(&iStack_35c);
        uStack_2e0 = uStack_2e0 ^ (uStack_2e0 ^ DAT_01279e9c) & 1;
        uStack_2e0 = uStack_2e0 ^ (uStack_2e0 ^ DAT_01279e9c) & 2;
        uStack_2e0 = uStack_2e0 ^ (uStack_2e0 ^ DAT_01279e9c) & 4;
        uStack_2e0 = uStack_2e0 ^ (uStack_2e0 ^ DAT_01279e9c) & 8;
        FUN_005d5d70(auStack_300);
        gaia::AIMap_GridPath::ctor_dtor();
        local_14 = 3;
        FUN_006015e0();
        local_14 = 4;
        FUN_004e8df0(0xfe);
        FUN_00601680(&iStack_35c,auStack_334,&DAT_010f4004,&DAT_01279e9c,auStack_338,0,1,1,300,
                     0x461c3c00);
        iVar14 = FUN_006080b0(auStack_28c,0,0);
        if (iVar14 == 1) {
          iVar14 = FUN_00596180(auStack_26c);
          if ((((iVar14 != 0xff1) || (cVar5 = FUN_005961f0(auStack_26c), cVar5 != '\0')) ||
              (iVar14 = FUN_00596180(auStack_28c), iVar14 == 0xff1)) ||
             (ABS(fStack_254 - fStack_274) <= param_1[2] * 2.0)) {
            iVar14 = FUN_00596180(auStack_26c);
            if (((iVar14 == 0xff1) || (iVar14 = FUN_00596180(auStack_28c), iVar14 != 0xff1)) ||
               (cVar5 = FUN_005dace0(auStack_26c), cVar5 != '\0')) {
              if ((iStack_f4 == 0) || (uVar9 = (iStack_f0 - iStack_f4) / 0x24, uVar9 < 6)) {
                iVar14 = 1;
                iVar15 = 0x24;
                while( true ) {
                  if (iStack_f4 == 0) {
                    iVar6 = 0;
                  }
                  else {
                    iVar6 = (iStack_f0 - iStack_f4) / 0x24;
                  }
                  if (iVar6 <= iVar14) break;
                  FUN_005d5d70(iStack_f4 + iVar15);
                  iVar14 = iVar14 + 1;
                  iVar15 = iVar15 + 0x24;
                }
              }
              else {
                uVar11 = 0;
                FUN_005e6eb0(&iStack_35c);
                cVar5 = FUN_005e6d90(auStack_334);
                while (cVar5 != '\0') {
                  uVar9 = uVar9 - 1;
                  iVar14 = iStack_f4 + uVar9 * 0x24;
                  cVar5 = gaia::AIMap_PositionInfo::ctor_dtor(auStack_2ac,iVar14,0);
                  if ((cVar5 != '\0') || (uVar9 == uVar11 + 1)) {
                    FUN_005e6eb0(iVar14);
                    uStack_2e0 = uStack_2e0 ^ (uStack_2e0 ^ DAT_01279e9c) & 1;
                    uStack_2e0 = uStack_2e0 ^ (uStack_2e0 ^ DAT_01279e9c) & 2;
                    uStack_2e0 = uStack_2e0 ^ (uStack_2e0 ^ DAT_01279e9c) & 4;
                    uStack_2e0 = uStack_2e0 ^ (uStack_2e0 ^ DAT_01279e9c) & 8;
                    FUN_005d5d70(auStack_300);
                    FUN_005e6eb0(iVar14);
                    uVar11 = uVar9;
                    uVar9 = 0;
                    if (iStack_f4 != 0) {
                      uVar9 = (iStack_f0 - iStack_f4) / 0x24;
                    }
                  }
                  cVar5 = FUN_005e6d90(auStack_334);
                }
              }
              if (local_388 != 0) {
                uVar9 = (local_384 - local_388) / 0x24;
                if ((uVar9 < 7) && (1 < uVar9)) {
                  local_368 = fStack_320 - fStack_348;
                  local_364 = fStack_31c - fStack_344;
                  local_360 = fStack_318 - fStack_340;
                  FUN_00598270(&local_368);
                  fStack_30c = SQRT(local_364 * local_364 + local_368 * local_368 +
                                    local_360 * local_360);
                  unaff_ESI = (float *)0x0;
                  iStack_36c = 0;
                  FUN_005efdb0(afStack_314,&iStack_36c);
                  if (-1.0471976 <= afStack_314[0]) {
                    if (afStack_314[0] <= 1.0471976) {
                      fStack_33c = fStack_e8;
                      fStack_37c = *(float *)(unaff_EDI + 0xc);
                      fVar10 = *(float *)(unaff_EDI + 0xc + iStack_36c * 0x18);
                      cVar5 = gaia::AIMap_PositionInfo::ctor_dtor(auStack_e4,auStack_c4,0);
                      if (cVar5 == '\0') {
                        fVar13 = fStack_33c;
                      }
                      else {
                        fVar13 = fStack_33c * 0.5;
                      }
                      bVar2 = cVar5 != '\0';
                      if (acStack_28[0] == '\0') {
                        fVar1 = fStack_37c;
                      }
                      else {
                        fVar1 = fStack_37c * 0.5;
                      }
                      if (acStack_28[iStack_36c] != '\0') {
                        fVar10 = fVar10 * 0.5;
                      }
                      if ((fVar1 == 0.0) || (fVar13 < fVar1)) {
                        FUN_005ee1e0(unaff_EBP,*pfVar12,&local_38c);
                        acStack_28[0] = bVar2;
                      }
                      else {
                        if ((iStack_36c == 0) || ((fVar10 != 0.0 && (fVar10 <= fVar13))))
                        goto LAB_005ef19f;
                        FUN_005ee1e0(unaff_EBP,*pfVar12,&local_38c);
                        acStack_28[iStack_36c] = bVar2;
                      }
                    }
                    else {
                      if ((*(float *)(unaff_EDI + 0xe4) != 0.0) &&
                         (*(float *)(unaff_EDI + 0xe4) <= fStack_e8)) goto LAB_005ef19f;
                      FUN_005ee1e0(unaff_EBP,*pfVar12,&local_38c);
                    }
                  }
                  else if ((*(float *)(unaff_EDI + 0xcc) == 0.0) ||
                          (fStack_e8 < *(float *)(unaff_EDI + 0xcc))) {
                    FUN_005ee1e0(unaff_EBP,*pfVar12,&local_38c);
                  }
                  else {
LAB_005ef19f:
                    if (local_398 <= fStack_e8) {
                      if (local_394 <= fStack_e8) {
                        if (fStack_e8 < local_390) {
                          FUN_005ec330(&local_38c);
                          fStack_370 = *pfVar12;
                          local_390 = fStack_e8;
                        }
                      }
                      else {
                        FUN_005ec330(local_2cc);
                        fStack_370 = fStack_374;
                        local_390 = local_394;
                        FUN_005ec330(&local_38c);
                        fStack_374 = *pfVar12;
                        local_394 = fStack_e8;
                      }
                    }
                    else {
                      FUN_005ec330(local_2cc);
                      fStack_370 = fStack_374;
                      local_390 = local_394;
                      FUN_005ec330(auStack_2dc);
                      fStack_374 = fStack_378;
                      local_394 = local_398;
                      FUN_005ec330(&local_38c);
                      fStack_378 = *pfVar12;
                      local_398 = fStack_e8;
                    }
                  }
                }
              }
              goto LAB_005ef2c4;
            }
            local_14 = 3;
            FUN_00599460();
            local_14 = 2;
            gaia::AIMap_GridPath::ctor_dtor();
            local_14 = 1;
            if (local_388 != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00466680(local_388,DAT_011e86d8);
            }
            local_388 = 0;
            local_384 = 0;
            local_380 = 0;
          }
          else {
            local_14 = 3;
            FUN_00599460();
            local_14 = 2;
            gaia::AIMap_GridPath::ctor_dtor();
            local_14 = 1;
            FUN_005d4e20();
          }
        }
        else {
LAB_005ef2c4:
          puVar4 = puStack_20c;
          local_14 = 3;
          puVar3 = puStack_210;
          if (puStack_210 != (undefined4 *)0x0) {
            for (; puVar3 != puVar4; puVar3 = puVar3 + 9) {
              (**(code **)*puVar3)(0);
            }
                    /* WARNING: Subroutine does not return */
            FUN_00466680(puStack_210,DAT_011e86d8);
          }
          puStack_210 = (undefined4 *)0x0;
          puStack_20c = (undefined4 *)0x0;
          uStack_208 = 0;
          local_14 = 2;
          gaia::AIMap_GridPath::ctor_dtor();
          local_14 = 1;
          if (local_388 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680(local_388,DAT_011e86d8);
          }
          local_388 = 0;
          local_384 = 0;
          local_380 = 0;
          fVar10 = fStack_374;
          param_1 = unaff_EBP;
        }
      }
      pfVar12 = pfVar12 + 1;
    } while (pfVar12 != local_3a0);
  }
  iVar15 = 0;
  iVar14 = unaff_EDI + 8;
  fVar13 = fStack_378;
  fStack_37c = (float)iVar14;
  do {
    if (*(float *)(iVar14 + 4) == 0.0) {
      if (fVar13 == -NAN) {
        if (fVar10 == -NAN) {
          if (fStack_370 != -NAN) {
            FUN_005ee1e0(unaff_EBP,fStack_370,auStack_2bc);
            break;
          }
        }
        else {
          FUN_005ee1e0(unaff_EBP,fVar10,local_2cc);
          fVar10 = -NAN;
        }
      }
      else {
        FUN_005ee1e0(unaff_EBP,fVar13,auStack_2dc);
        fVar13 = -NAN;
      }
    }
    iVar15 = iVar15 + 1;
    iVar14 = iVar14 + 0x18;
  } while (iVar15 < 10);
  if (pfStack_3a4 != local_3a0) {
    local_3a0 = pfStack_3a4;
  }
  FUN_005ec690(0x100);
  iVar14 = **(int **)(DAT_01279d80 + 0x3c0);
  if (((iStack_35c == 1) || (iStack_35c == 4)) || (iStack_35c == 3)) {
    iVar15 = 1;
  }
  else {
    iVar15 = 0;
  }
  fVar10 = *(float *)(iVar15 * 0x5c + 0x7c + iVar14);
  if (((iStack_35c == 1) || (iStack_35c == 4)) || (iStack_35c == 3)) {
    iVar15 = 1;
  }
  else {
    iVar15 = 0;
  }
  if (fVar10 < *(float *)(iVar15 * 0x5c + 0x88 + iVar14)) {
    if (((iStack_35c == 1) || (iStack_35c == 4)) || (iStack_35c == 3)) {
      iVar15 = 1;
    }
    else {
      iVar15 = 0;
    }
    fVar10 = *(float *)(iVar15 * 0x5c + 0x88 + iVar14);
  }
  std::bad_alloc::ctor_dtor(&iStack_35c,&local_3a8,0x100,fVar10 * 4.0);
  pfVar12 = local_38c;
  if (((iStack_36c == 1) || (iStack_36c == 4)) || (iStack_36c == 3)) {
    iVar14 = 1;
  }
  else {
    iVar14 = 0;
  }
  fStack_318 = *(float *)(iVar14 * 0x5c + 0x78 + **(int **)(DAT_01279d80 + 0x3c0));
  afStack_314[0] = *(float *)(iVar14 * 0x5c + 0x7c + **(int **)(DAT_01279d80 + 0x3c0));
  if (((iStack_36c == 1) || (iStack_36c == 4)) || (iStack_36c == 3)) {
    iVar14 = 1;
  }
  else {
    iVar14 = 0;
  }
  iVar15 = iStack_36c;
  if (0.0 < *(float *)(iVar14 * 0x5c + 0x7c + **(int **)(DAT_01279d80 + 0x3c0))) {
    pfVar16 = pfVar17 + 0x41;
    uStack_3bc = 6;
    pfVar8 = unaff_ESI;
    do {
      for (; pfVar8 != unaff_EBP; pfVar8 = pfVar8 + 1) {
        if (*pfVar8 != pfVar17[1]) {
          FUN_005e6e40();
          fVar10 = *pfVar8;
          uVar9 = (uint)fVar10 >> 0x1d;
          if (((uVar9 == 1) || (uVar9 == 4)) || (uVar9 == 3)) {
            iVar14 = 1;
          }
          else {
            iVar14 = 0;
          }
          FUN_005e8da0(*(undefined4 *)
                        (((uint)fVar10 & 0x1ffffff) * 0x160 +
                         *(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar14 * 8) +
                                  0x30 + ((uint)fVar10 >> 0x19 & 0xf) * 0x40) + 4),&fStack_344);
          local_3a8 = uStack_358;
          pfStack_3a4 = pfStack_354;
          local_3a0 = pfStack_350;
          fStack_378 = fStack_330;
          fStack_374 = fStack_32c;
          fStack_370 = fStack_328;
          cVar5 = FUN_005e57d0(&iStack_36c,&fStack_344,0x4479c000,0);
          if (cVar5 == '\0') {
            if (((iStack_36c == 1) || (iStack_36c == 4)) || (iStack_36c == 3)) {
              iVar14 = 1;
            }
            else {
              iVar14 = 0;
            }
            cVar5 = FUN_005e2d30(&iStack_36c,&fStack_344,&fStack_318,
                                 iVar14 * 0x5c + 0x80 + **(int **)(DAT_01279d80 + 0x3c0),0x461c3c00,
                                 0,&local_3a8,&fStack_378);
            if (cVar5 != '\0') goto LAB_005ef6f6;
          }
          else {
LAB_005ef6f6:
            iVar14 = 0;
            pfVar7 = pfVar12;
            do {
              if (*pfVar7 == *pfVar8) goto LAB_005ef739;
              iVar14 = iVar14 + 1;
              pfVar7 = pfVar7 + 6;
            } while (iVar14 < 10);
            cVar5 = FUN_00595b40(&local_3a8,&fStack_378,iStack_36c,0);
            if (cVar5 == '\0') {
              *pfVar16 = *pfVar8;
              pfVar8 = pfVar8 + 1;
              iVar15 = iStack_36c;
              break;
            }
          }
LAB_005ef739:
          iVar15 = iStack_36c;
        }
      }
      pfVar16 = pfVar16 + 1;
      uStack_3bc = uStack_3bc + -1;
    } while (uStack_3bc != 0);
  }
  if (((iVar15 == 1) || (iVar15 == 4)) || (iVar15 == 3)) {
    iVar14 = 1;
  }
  else {
    iVar14 = 0;
  }
  if (0.0 < *(float *)(iVar14 * 0x5c + 0x88 + **(int **)(DAT_01279d80 + 0x3c0))) {
    iVar14 = 0;
    pfVar12 = unaff_EBP;
    pfVar16 = pfVar17;
    fVar10 = fVar18;
joined_r0x005ef7bc:
    do {
      if (pfVar12 != unaff_ESI) {
        if ((pfVar12[-1] == pfVar17[1]) ||
           (cVar5 = FUN_005eae30(fVar18,&iStack_36c,pfVar12[-1],iVar14), cVar5 == '\0')) {
          pfVar12 = pfVar12 + -1;
          goto joined_r0x005ef7bc;
        }
        pfVar12 = pfVar12 + -1;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < 5);
    iVar14 = 5;
    pfVar8 = unaff_ESI;
    pfVar17 = pfVar16;
joined_r0x005ef804:
    do {
      if ((pfVar8 != unaff_EBP) && (fVar18 = *pfVar8, fVar18 != pfVar12[-1])) {
        if ((fVar18 == pfVar16[1]) ||
           (cVar5 = FUN_005eae30(fVar10,&iStack_36c,fVar18,iVar14), cVar5 == '\0')) {
          pfVar8 = pfVar8 + 1;
          goto joined_r0x005ef804;
        }
        pfVar8 = pfVar8 + 1;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < 10);
    iVar15 = iStack_36c;
  }
  if (((iVar15 == 1) || (iVar15 == 4)) || (iVar15 == 3)) {
    iVar14 = 1;
  }
  else {
    iVar14 = 0;
  }
  if (0.0 < *(float *)(iVar14 * 0x5c + 0x98 + **(int **)(DAT_01279d80 + 0x3c0))) {
    pfVar12 = pfVar17 + 0x51;
    uStack_3bc = 6;
    pfVar16 = unaff_ESI;
    do {
      for (; pfVar16 != unaff_EBP; pfVar16 = pfVar16 + 1) {
        if (*pfVar16 != pfVar17[1]) {
          FUN_005e6e40();
          fVar18 = *pfVar16;
          uVar9 = (uint)fVar18 >> 0x1d;
          if (((uVar9 == 1) || (uVar9 == 4)) || (uVar9 == 3)) {
            iVar14 = 1;
          }
          else {
            iVar14 = 0;
          }
          FUN_005e8da0(*(undefined4 *)
                        (((uint)fVar18 & 0x1ffffff) * 0x160 +
                         *(int *)(*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar14 * 8) +
                                  0x30 + ((uint)fVar18 >> 0x19 & 0xf) * 0x40) + 4),auStack_2bc);
          if (((iStack_36c == 1) || (iStack_36c == 4)) || (iStack_36c == 3)) {
            iVar14 = 1;
          }
          else {
            iVar14 = 0;
          }
          if (((iStack_36c == 1) || (iStack_36c == 4)) || (iStack_36c == 3)) {
            iVar15 = 1;
          }
          else {
            iVar15 = 0;
          }
          cVar5 = FUN_005e3f10(&iStack_36c,auStack_2bc,
                               iVar15 * 0x5c + 0x94 + **(int **)(DAT_01279d80 + 0x3c0),
                               iVar14 * 0x5c + 0x80 + **(int **)(DAT_01279d80 + 0x3c0),&fStack_378,
                               auStack_324);
          if (cVar5 != '\0') {
            bVar2 = false;
            iVar14 = 0;
            pfVar8 = local_38c;
            do {
              if (*pfVar8 == *pfVar16) {
                bVar2 = true;
                break;
              }
              iVar14 = iVar14 + 1;
              pfVar8 = pfVar8 + 6;
            } while (iVar14 < 10);
            iVar14 = 0;
            pfVar8 = pfVar17 + 0x41;
            do {
              if ((bVar2) || (*pfVar8 == *pfVar16)) goto LAB_005ef9fd;
              iVar14 = iVar14 + 1;
              pfVar8 = pfVar8 + 1;
            } while (iVar14 < 6);
            cVar5 = gaia::AIMap_PositionInfo::ctor_dtor(&iStack_36c,auStack_2bc,0);
            if (cVar5 == '\0') {
              *pfVar12 = *pfVar16;
              pfVar16 = pfVar16 + 1;
              break;
            }
          }
        }
LAB_005ef9fd:
      }
      pfVar12 = pfVar12 + 1;
      uStack_3bc = uStack_3bc + -1;
    } while (uStack_3bc != 0);
  }
  if (unaff_ESI != (float *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(unaff_ESI,DAT_011e86d8);
  }
  uStack_24 = 0xffffffff;
  _eh_vector_destructor_iterator_(auStack_2ec,0x10,3,FUN_005d4e20);
  ExceptionList = pvStack_2c;
  __security_check_cookie(uStack_30 ^ (uint)(local_34c + -0x7c));
  return;
}



// 005efaa0  FUN_005efaa0

void FUN_005efaa0(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 3) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 3))) {
    FUN_005ecbf0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_005ebfd0(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 8;
  return;
}



// 005efb10  FUN_005efb10

void FUN_005efb10(uint param_1)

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
        FUN_005ecbf0(*(undefined4 *)(uVar2 + 8),1,&local_8);
      }
      else {
        iVar1 = *(int *)(uVar2 + 8);
        param_1 = param_1 & 0xffffff00;
        FUN_005ebfd0(iVar1,1,&local_8,uVar2,param_1,param_1);
        *(int *)(uVar2 + 8) = iVar1 + 8;
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(in_ECX + 0x10));
  }
  return;
}



// 005efc30  FUN_005efc30

void FUN_005efc30(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(&DAT_00f2e300 + param_1 * 8);
  *param_3 = *(undefined4 *)(&DAT_00f2e304 + param_1 * 8);
  return;
}



// 005efc80  FUN_005efc80

int FUN_005efc80(float *param_1)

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



// 005efd00  FUN_005efd00

void FUN_005efd00(undefined4 *param_1)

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



// 005efdb0  FUN_005efdb0

int FUN_005efdb0(float param_1,int param_2)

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
    FUN_005efc80(&param_1);
    if (*extraout_ECX == *in_ECX) {
      param_1 = (float)((double)*(float *)(iVar3 + 4) - dVar4);
      FUN_005efc80(&param_1);
    }
  }
  return iVar2;
}



// 005efe90  FUN_005efe90

void FUN_005efe90(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 local_4 [4];
  
  puVar1 = (undefined4 *)FUN_005efd00(local_4);
  param_1[1] = *puVar1;
  *param_1 = 0;
  param_1[2] = 0x3f800000;
  return;
}



// 005eff10  FUN_005eff10

void FUN_005eff10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) != 0) {
    FUN_005d2890();
  }
  if (*(int *)(in_ECX + 0x74) != 0) {
    FUN_005d5ad0();
  }
  if (*(int *)(in_ECX + 0x78) == 0) {
    return;
  }
  FUN_005d5ad0();
  return;
}



// 005eff40  FUN_005eff40

void FUN_005eff40(void)

{
  undefined4 *in_ECX;
  
  FUN_005d1aa0();
  FUN_005d4120();
  FUN_005d4120();
  *in_ECX = 0;
  return;
}



// 005eff70  FUN_005eff70

int FUN_005eff70(void)

{
  int in_ECX;
  
  return in_ECX + 8;
}



// 005eff90  FUN_005eff90

undefined4 FUN_005eff90(uint *param_1)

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



// 005effd0  FUN_005effd0

undefined4 FUN_005effd0(uint *param_1)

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



// 005f0020  FUN_005f0020

void FUN_005f0020(uint *param_1)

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



// 005f0080  FUN_005f0080

float10 FUN_005f0080(void)

{
  int in_ECX;
  
  FUN_005d3b30();
  return (float10)*(float *)(in_ECX + 0xa64);
}



// 005f0090  FUN_005f0090

int FUN_005f0090(void)

{
  int in_ECX;
  
  FUN_005d3b30();
  return in_ECX + 0xa48;
}



// 005f00e0  FUN_005f00e0

int FUN_005f00e0(void)

{
  int in_ECX;
  
  FUN_005d3b30();
  return in_ECX + 0xa48;
}



// 005f00f0  FUN_005f00f0

int FUN_005f00f0(int param_1)

{
  int in_ECX;
  
  FUN_005d1a70();
  return param_1 * 0x20 + *(int *)(in_ECX + 0x194);
}



// 005f0110  FUN_005f0110

int FUN_005f0110(void)

{
  int in_ECX;
  
  FUN_005d1a70();
  if (*(int *)(in_ECX + 0x194) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0x198) - *(int *)(in_ECX + 0x194) >> 5;
}



// 005f0140  FUN_005f0140

void FUN_005f0140(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,int param_9)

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
        FUN_005e6eb0(&DAT_010f4004);
        FUN_005e6eb0(&DAT_010f4004);
        puVar7 = in_ECX + 0x13;
        FUN_005ce9d0(param_4);
        in_ECX[0x12] = param_3;
        *(undefined1 *)((int)in_ECX + 0x6e) = 0;
        FUN_005d4120(uVar3);
        if (in_ECX[0x12] == 10) {
          FUN_00595d60(param_2,*(undefined4 *)(*(int *)(in_ECX[1] + 0x1d8) + 0x178),in_ECX + 2,1,1);
          *in_ECX = -(uint)(in_ECX[3] != 0xffffffff) & 2;
          ExceptionList = local_c;
          return;
        }
        FUN_005fbc90();
        local_4 = 0;
        if (((param_3 == 6) || (param_3 == 8)) || (param_3 == 5)) {
          if (param_9 == 0) {
            param_9 = FUN_005c5800();
          }
          piVar6 = (int *)in_ECX[1];
          param_8 = 0;
        }
        else {
          if (param_9 == 0) {
            param_9 = FUN_005c5800();
          }
          if (param_8 == 0) {
            param_8 = FUN_005c5730();
          }
          piVar6 = (int *)in_ECX[1];
        }
        iVar1 = piVar6[0x76];
        uVar4 = (**(code **)(*piVar6 + 0x154))(puVar7,param_8,param_9,param_5,param_6,param_7);
        std::bad_alloc::ctor_dtor
                  (param_1,param_2,*(undefined4 *)(iVar1 + 0x178),param_3,uVar4,puVar7,param_8,
                   param_9,param_5,param_6,param_7);
        FUN_005e6eb0(auStack_b0);
        FUN_005d1ad0(local_d0,*(undefined4 *)(*(int *)(in_ECX[1] + 0x1d8) + 0x20),
                     *(undefined4 *)(*(int *)(in_ECX[1] + 0x1d8) + 0x14c));
        *in_ECX = 1;
        local_4 = 0xffffffff;
        FUN_005fbd50();
        ExceptionList = local_c;
        return;
      }
    }
  }
  *in_ECX = 0;
  return;
}



// 005f03c0  FUN_005f03c0

undefined4 FUN_005f03c0(void)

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



// 005f0440  FUN_005f0440

undefined4 FUN_005f0440(void)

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



// 005f0480  FUN_005f0480

undefined1 FUN_005f0480(void)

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
  cVar1 = FUN_005d4020();
  if (cVar1 != '\0') {
    uVar3 = 0;
    if (*(int *)(iVar4 + 0x164) == 2) {
      FUN_005d3b30();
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



// 005f0500  FUN_005f0500

uint FUN_005f0500(void)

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



// 005f0530  FUN_005f0530

undefined4 * FUN_005f0530(undefined4 *param_1)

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
  cVar2 = FUN_005d4020();
  if (cVar2 != '\0') {
    FUN_005d3b30();
    iVar1 = *(int *)(iVar3 + 0xa4c) + 0x14 + in_ECX[0x14] * 0x24;
    *param_1 = *(undefined4 *)(*(int *)(iVar3 + 0xa4c) + 0x14 + in_ECX[0x14] * 0x24);
    param_1[1] = *(undefined4 *)(iVar1 + 4);
    param_1[2] = *(undefined4 *)(iVar1 + 8);
    w_LeaveCriticalSection();
  }
  return param_1;
}



// 005f05f0  FUN_005f05f0

undefined4 * FUN_005f05f0(undefined4 *param_1)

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
  cVar1 = FUN_005d4020();
  if (cVar1 != '\0') {
    if (*in_ECX == 6) {
      iVar5 = in_ECX[0x1e];
    }
    else {
      iVar5 = in_ECX[0x1d];
    }
    FUN_005d3b30();
    uVar2 = 0;
    if (*(int *)(iVar5 + 0xa4c) != 0) {
      uVar2 = (*(int *)(iVar5 + 0xa50) - *(int *)(iVar5 + 0xa4c)) / 0x24;
    }
    if (in_ECX[0x14] + 1U < uVar2) {
      FUN_005d3b30();
      puVar3 = (undefined4 *)(*(int *)(iVar4 + 0xa4c) + 0x38 + in_ECX[0x14] * 0x24);
    }
    else {
      FUN_005d3b30();
      puVar3 = (undefined4 *)(*(int *)(iVar4 + 0xa4c) + 0x14 + in_ECX[0x14] * 0x24);
    }
    *param_1 = *puVar3;
    param_1[1] = puVar3[1];
    param_1[2] = puVar3[2];
    w_LeaveCriticalSection();
  }
  return param_1;
}



// 005f0700  FUN_005f0700

uint * FUN_005f0700(uint *param_1)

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
  cVar1 = FUN_005d4020();
  if (cVar1 != '\0') {
    FUN_005d3b30();
    *param_1 = *param_1 ^
               (*param_1 ^ *(uint *)(*(int *)(iVar2 + 0xa4c) + 0x20 + in_ECX[0x14] * 0x24)) & 0xf;
    w_LeaveCriticalSection();
  }
  return param_1;
}



// 005f0760  FUN_005f0760

float10 FUN_005f0760(void)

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
  cVar1 = FUN_005d4020();
  if (cVar1 != '\0') {
    FUN_005d3b30();
    local_4 = *(float *)(iVar2 + 0xa64);
    w_LeaveCriticalSection();
  }
  return (float10)local_4;
}



// 005f07b0  FUN_005f07b0

void FUN_005f07b0(void)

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
  cVar2 = FUN_005d4020();
  if (cVar2 == '\0') {
    return;
  }
  FUN_005d3b30();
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
  
  FUN_005e6e40();
  FUN_005e6e40();
  in_ECX[0x13] = in_ECX[0x13] & 0xfffffff0;
  in_ECX[1] = param_1;
  iVar1 = FUN_004665d0(0xab8,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010f405c,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  uVar2 = FUN_005d5690();
  in_ECX[0x1d] = uVar2;
  iVar1 = FUN_004665d0(0xab8,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010f405c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  uVar2 = FUN_005d5690();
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
  iVar1 = FUN_004665d0(0x560,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f405c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  uVar2 = FUN_005d2640();
  in_ECX[0x1f] = uVar2;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x1c] = 0;
  *(undefined1 *)((int)in_ECX + 0x6e) = 0;
  *in_ECX = 0;
  in_ECX[0x12] = 0;
  FUN_005e6eb0(&DAT_010f4004);
  return;
}



// 005f09c0  FUN_005f09c0

int FUN_005f09c0(int *param_1,undefined4 param_2,float *param_3)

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
  int iVar11;
  int *in_ECX;
  int iVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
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
    iVar12 = in_ECX[0x1e];
  }
  else {
    iVar12 = in_ECX[0x1d];
  }
  FUN_005d3b30();
  iVar12 = *(int *)(iVar12 + 0xa4c) + in_ECX[0x14] * 0x24;
  if (*in_ECX == 6) {
    iVar11 = in_ECX[0x1e];
  }
  else {
    iVar11 = in_ECX[0x1d];
  }
  FUN_005d3b30();
  iVar9 = FUN_00596180(*(int *)(iVar11 + 0xa4c) + in_ECX[0x14] * 0x24);
  local_80 = FUN_00596180(param_1);
  iVar11 = *(int *)(in_ECX[1] + 0x1d8);
  fVar1 = *(float *)(iVar11 + 0x94);
  fVar2 = *(float *)(iVar11 + 0x9c);
  fVar5 = *(float *)(iVar11 + 0x98) - *(float *)(iVar11 + 0x14c);
  fVar15 = fVar1 - *(float *)(iVar12 + 0x14);
  fVar6 = fVar5 - *(float *)(iVar12 + 0x18);
  fVar7 = fVar2 - *(float *)(iVar12 + 0x1c);
  fVar14 = 999.0;
  *param_3 = SQRT(fVar15 * fVar15 + fVar6 * fVar6 + fVar7 * fVar7);
  if (*(char *)(*(int *)(in_ECX[1] + 0x1d8) + 0x17c) != '\0') {
    fVar15 = fVar1 - *(float *)(iVar12 + 0x14);
    fVar6 = (fVar5 - 0.5) - *(float *)(iVar12 + 0x18);
    fVar7 = fVar2 - *(float *)(iVar12 + 0x1c);
    fVar14 = SQRT(fVar15 * fVar15 + fVar6 * fVar6 + fVar7 * fVar7);
  }
  iVar12 = *param_1;
  if (((iVar12 == 1) || (iVar12 == 4)) || (iVar12 == 3)) {
    iVar12 = 1;
  }
  else {
    iVar12 = 0;
  }
  fVar15 = *(float *)(iVar12 * 0x5c + 0x44 + **(int **)(DAT_01279d80 + 0x3c0));
  in_ECX[0x16] = in_ECX[0x14];
  fVar6 = fVar15 * 0.7;
  if ((*param_3 < fVar6) || (fVar14 < fVar6)) {
    in_ECX[0x14] = in_ECX[0x14] + 1;
    in_ECX[0x1c] = 0x461c3c00;
    *param_3 = 9999.0;
    in_ECX[0x17] = 0;
    in_ECX[0x15] = in_ECX[0x14];
  }
  else if (((char)in_ECX[0x1b] == '\0') && (local_80 != 0xff1)) {
    if (((iVar9 != 0xff1) && (fVar15 < *param_3)) &&
       (iVar12 = *(int *)(in_ECX[1] + 0x1d8), *(char *)(iVar12 + 0x17c) == '\0')) {
      local_98 = *(float *)(iVar12 + 0x100) * 0.2 + fVar1;
      local_94 = *(float *)(iVar12 + 0x104) * 0.2 + fVar5;
      local_90 = *(float *)(iVar12 + 0x108) * 0.2 + fVar2;
      FUN_005e6e40();
      FUN_005dc540(&local_98,local_20,*(undefined4 *)(*(int *)(in_ECX[1] + 0x1d8) + 0x178));
      if (local_1c != -1) {
        in_ECX[0x15] = in_ECX[0x14] + 1;
        while( true ) {
          FUN_005d3b30();
          uVar3 = in_ECX[0x15];
          uVar10 = FUN_005d3e90();
          if ((uVar10 <= uVar3) || (in_ECX[0x14] + 10U <= uVar3)) break;
          FUN_005d3b30();
          cVar8 = FUN_005eff90(&DAT_01279e9c);
          if (cVar8 == '\0') break;
          if (*in_ECX == 6) {
            iVar12 = in_ECX[0x1e];
          }
          else {
            iVar12 = in_ECX[0x1d];
          }
          FUN_005d3b30();
          iVar11 = *(int *)(iVar12 + 0xa4c) + in_ECX[0x15] * 0x24;
          if (*(int *)(*(int *)(iVar12 + 0xa4c) + 4 + in_ECX[0x15] * 0x24) != param_1[1]) break;
          FUN_00595210(param_1[1],*param_1);
          iVar12 = FUN_00596180(iVar11);
          if (((iVar12 == 0xff1) ||
              (cVar8 = gaia::AIMap_PositionInfo::ctor_dtor(local_20,iVar11,param_2), cVar8 == '\0'))
             || (cVar8 = gaia::AIMap_PositionInfo::ctor_dtor(param_1,iVar11,param_2), cVar8 == '\0')
             ) break;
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
        iVar12 = in_ECX[0x1e];
      }
      else {
        iVar12 = in_ECX[0x1d];
      }
      FUN_005d3b30();
      iVar11 = 0;
      if (*(int *)(iVar12 + 0xa4c) != 0) {
        iVar11 = (*(int *)(iVar12 + 0xa50) - *(int *)(iVar12 + 0xa4c)) / 0x24;
      }
      if (iVar11 - 1U <= (uint)in_ECX[0x14]) break;
      if (*in_ECX == 6) {
        iVar12 = in_ECX[0x1e];
      }
      else {
        iVar12 = in_ECX[0x1d];
      }
      FUN_005d3b30();
      iVar12 = FUN_00596180(*(int *)(iVar12 + 0xa4c) + in_ECX[0x14] * 0x24);
      if (iVar12 != 0xff1) break;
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
    iVar12 = in_ECX[0x1e];
  }
  else {
    iVar12 = in_ECX[0x1d];
  }
  FUN_005d3b30();
  iVar11 = 0;
  if (*(int *)(iVar12 + 0xa4c) != 0) {
    iVar11 = (*(int *)(iVar12 + 0xa50) - *(int *)(iVar12 + 0xa4c)) / 0x24;
  }
  if (iVar11 - 1U <= in_ECX[0x14] + 1U) goto LAB_005f14ab;
  iVar12 = *(int *)(in_ECX[1] + 0x1d8);
  local_b0 = *(float *)(iVar12 + 0x100) * 0.2 + fVar1;
  local_ac = *(float *)(iVar12 + 0x104) * 0.2 + fVar5;
  local_a8 = *(float *)(iVar12 + 0x108) * 0.2 + fVar2;
  uVar4 = *(undefined4 *)(*(int *)(in_ECX[1] + 0x1d8) + 0x178);
  if (*in_ECX == 6) {
    iVar12 = in_ECX[0x1e];
  }
  else {
    iVar12 = in_ECX[0x1d];
  }
  FUN_005d3b30();
  local_a4 = *(undefined4 *)(*(int *)(iVar12 + 0xa4c) + 0x38 + in_ECX[0x14] * 0x24);
  iVar12 = *(int *)(iVar12 + 0xa4c) + 0x38 + in_ECX[0x14] * 0x24;
  local_a0 = *(undefined4 *)(iVar12 + 4);
  local_9c = *(undefined4 *)(iVar12 + 8);
  if (*in_ECX == 6) {
    iVar12 = in_ECX[0x1e];
  }
  else {
    iVar12 = in_ECX[0x1d];
  }
  FUN_005d3b30();
  if ((*(byte *)(*(int *)(iVar12 + 0xa4c) + 0x44 + in_ECX[0x14] * 0x24) & 1) == 0) {
LAB_005f118b:
    if (*in_ECX == 6) {
      iVar12 = in_ECX[0x1e];
    }
    else {
      iVar12 = in_ECX[0x1d];
    }
    FUN_005d3b30();
    if ((*(byte *)(*(int *)(iVar12 + 0xa4c) + 0x44 + in_ECX[0x14] * 0x24) & 1) == 0) {
LAB_005f1283:
      if (*in_ECX == 6) {
        iVar12 = in_ECX[0x1e];
      }
      else {
        iVar12 = in_ECX[0x1d];
      }
      FUN_005d3b30();
      if ((*(uint *)(*(int *)(iVar12 + 0xa4c) + 0x44 + in_ECX[0x14] * 0x24) >> 1 & 1) != 0) {
        fStack_68 = fVar1;
        fStack_64 = fVar5;
        fStack_60 = fVar2;
        iVar12 = FUN_005be950(uVar4);
        uVar16 = 0;
        iVar11 = FUN_005be950(uVar4);
        cVar8 = FUN_00594920(&fStack_68,&local_a4,uVar4,iVar12 + 0x44,iVar11 + 0x4c,uVar16);
        if (cVar8 != '\0') goto LAB_005f1481;
      }
      if (*in_ECX == 6) {
        iVar12 = in_ECX[0x1e];
      }
      else {
        iVar12 = in_ECX[0x1d];
      }
      FUN_005d3b30();
      if ((*(uint *)(*(int *)(iVar12 + 0xa4c) + 0x44 + in_ECX[0x14] * 0x24) >> 2 & 1) == 0)
      goto LAB_005f14ab;
      iVar12 = FUN_005be950(uVar4);
      cVar8 = FUN_00594a40(&local_b0,&local_a4,uVar4,iVar12 + 0x54,iVar12 + 0x40,auStack_38,
                           auStack_2c);
      if (cVar8 == '\0') goto LAB_005f14ab;
      iVar12 = *(int *)(in_ECX[1] + 0x1d8);
      FUN_00598270(iVar12 + 0x100);
      FUN_005ea290(auStack_38,auStack_2c);
      if ((3.0 <= fStack_48) || (*(char *)(iVar12 + 0x17c) != '\0')) goto LAB_005f14ab;
      if (fStack_4c != 0.0) {
        uStack_78 = uStack_40;
        fStack_88 = fStack_4c;
        cVar8 = FUN_00bc21c0(&fStack_88,&uStack_78,0x3f060a92);
        if (cVar8 == '\0') goto LAB_005f14ab;
      }
      if (fStack_50 != 0.0) {
        uStack_7c = uStack_44;
        fStack_84 = fStack_50;
        cVar8 = FUN_00bc21c0(&fStack_84,&uStack_7c,0x3f490fdb);
        if (cVar8 == '\0') goto LAB_005f14ab;
      }
    }
    else {
      fStack_5c = fVar1;
      fStack_58 = fVar5;
      fStack_54 = fVar2;
      iVar12 = FUN_005be950(uVar4);
      uVar16 = 0;
      fVar13 = (float10)(**(code **)(*(int *)in_ECX[1] + 0x22c))(0);
      fVar15 = (float)fVar13;
      iVar11 = FUN_005be950(uVar4);
      cVar8 = FUN_005947d0(&fStack_5c,&local_a4,uVar4,iVar12 + 0x38,iVar11 + 0x40,fVar15,uVar16);
      if (cVar8 == '\0') goto LAB_005f1283;
      iVar12 = FUN_005be950(uVar4);
      fStack_b4 = (float)(iVar12 + 0x38);
      uVar16 = 0;
      fVar13 = (float10)(**(code **)(*(int *)in_ECX[1] + 0x22c))(0);
      cVar8 = FUN_005947d0(&local_b0,&local_a4,uVar4,fStack_b4,iVar12 + 0x40,(float)fVar13,uVar16);
      if (cVar8 == '\0') goto LAB_005f1283;
    }
LAB_005f1481:
    in_ECX[0x14] = in_ECX[0x14] + 1;
    in_ECX[0x15] = in_ECX[0x14];
    in_ECX[0x1c] = 0x461c3c00;
    *param_3 = 9999.0;
  }
  else {
    fVar13 = (float10)(**(code **)(*(int *)in_ECX[1] + 0x22c))();
    fStack_8c = (float)fVar13;
    fStack_74 = fVar1;
    fStack_70 = fVar5;
    fStack_6c = fVar2;
    cVar8 = FUN_005949b0(&fStack_74,&local_a4,uVar4,&fStack_8c,0);
    if (cVar8 == '\0') goto LAB_005f118b;
    fVar13 = (float10)(**(code **)(*(int *)in_ECX[1] + 0x22c))();
    fStack_b4 = (float)fVar13;
    cVar8 = FUN_005949b0(&local_b0,&local_a4,uVar4,&fStack_b4,0);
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



// 005f14c0  FUN_005f14c0

undefined4 FUN_005f14c0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int local_40 [8];
  undefined1 local_20 [32];
  
  cVar1 = FUN_005d4020();
  if (cVar1 != '\0') {
    if (*in_ECX == 6) {
      iVar4 = in_ECX[0x1e];
    }
    else {
      iVar4 = in_ECX[0x1d];
    }
    FUN_005d3b30();
    iVar2 = 0;
    if (*(int *)(iVar4 + 0xa4c) != 0) {
      iVar2 = (*(int *)(iVar4 + 0xa50) - *(int *)(iVar4 + 0xa4c)) / 0x24;
    }
    uVar3 = iVar2 - 1;
    FUN_005e6e40();
    FUN_005dc540(param_2,local_20,*(undefined4 *)(*(int *)(in_ECX[1] + 0x1d8) + 0x178));
    if (in_ECX[0x14] + 1U < uVar3) {
      iVar4 = uVar3 * 0x24;
      do {
        if (*in_ECX == 6) {
          iVar2 = in_ECX[0x1e];
        }
        else {
          iVar2 = in_ECX[0x1d];
        }
        FUN_005d3b30();
        FUN_005e6eb0(*(int *)(iVar2 + 0xa4c) + iVar4);
        cVar1 = gaia::AIMap_PositionInfo::ctor_dtor(local_40,local_20,0);
        if (cVar1 == '\0') {
          w_LeaveCriticalSection();
          piVar5 = local_40;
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
  FUN_005e6eb0(piVar5);
  return param_1;
}



// 005f16e0  FUN_005f16e0

undefined4 FUN_005f16e0(undefined4 param_1)

{
  char cVar1;
  int *in_ECX;
  int iVar2;
  
  FUN_005e6eb0(&DAT_010f4004);
  if (*in_ECX == 6) {
    iVar2 = in_ECX[0x1e];
  }
  else {
    iVar2 = in_ECX[0x1d];
  }
  cVar1 = FUN_005d4020();
  if (cVar1 != '\0') {
    FUN_005d3b30();
    FUN_005e6eb0(*(int *)(iVar2 + 0xa4c) + in_ECX[0x14] * 0x24);
    w_LeaveCriticalSection();
  }
  return param_1;
}



// 005f1740  FUN_005f1740

undefined4 FUN_005f1740(char param_1)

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
  
  FUN_005e6eb0(&DAT_010f4004);
  if (*in_ECX == 6) {
    iVar13 = in_ECX[0x1e];
  }
  else {
    iVar13 = in_ECX[0x1d];
  }
  cVar9 = FUN_005d4020();
  if (cVar9 != '\0') {
    FUN_005d3b30();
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
            FUN_005d3b30();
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
              FUN_005d3b30();
              FUN_005f0020(&DAT_01279ea8);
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



// 005f19a0  FUN_005f19a0

undefined4 * FUN_005f19a0(undefined4 *param_1)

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
  cVar2 = FUN_005d4020();
  if (cVar2 != '\0') {
    FUN_005d3b30();
    iVar3 = 0;
    if (*(int *)(iVar4 + 0xa4c) != 0) {
      iVar3 = (*(int *)(iVar4 + 0xa50) - *(int *)(iVar4 + 0xa4c)) / 0x24;
    }
    if (in_ECX[0x14] != iVar3 + -1) {
      FUN_005d3b30();
      iVar3 = *(int *)(iVar4 + 0xa4c) + (in_ECX[0x14] + 1) * 0x24;
      FUN_005d3b30();
      iVar1 = *(int *)(iVar4 + 0xa4c) + 0x14 + in_ECX[0x14] * 0x24;
      local_18 = *(float *)(iVar3 + 0x14) -
                 *(float *)(*(int *)(iVar4 + 0xa4c) + 0x14 + in_ECX[0x14] * 0x24);
      local_14 = *(float *)(iVar3 + 0x18) - *(float *)(iVar1 + 4);
      local_10 = *(float *)(iVar3 + 0x1c) - *(float *)(iVar1 + 8);
      FUN_00598270(&local_18);
      *param_1 = local_c;
      param_1[1] = local_8;
      param_1[2] = SQRT(local_14 * local_14 + local_18 * local_18 + local_10 * local_10);
    }
    w_LeaveCriticalSection();
  }
  return param_1;
}



// 005f1b70  FUN_005f1b70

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
  int *in_ECX;
  int iVar10;
  bool bVar11;
  float10 fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  undefined1 *puVar17;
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
  undefined1 auStack_240 [36];
  undefined1 auStack_21c [20];
  undefined4 uStack_208;
  float fStack_204;
  undefined4 uStack_200;
  undefined1 auStack_1d8 [36];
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
  FUN_005e6e40(DAT_01106d90 ^ (uint)(auStack_31a + -0x12));
  local_318 = *param_1;
  local_310 = param_1[2];
  local_314 = param_1[1] - *(float *)(*(int *)(in_ECX[1] + 0x1d8) + 0x14c);
  FUN_00594c20(&local_318,*(undefined4 *)(*(int *)(in_ECX[1] + 0x1d8) + 0x178),&local_308,1,1);
  cVar1 = FUN_005e6d50(&DAT_010f4004);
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
          iVar5 = FUN_00595210(local_304,local_308);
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
        cVar1 = FUN_005d1ea0();
        if (cVar1 == '\0') {
          ExceptionList = local_c;
          return 1;
        }
        uVar2 = FUN_005f0110();
        iVar3 = FUN_00487f60();
        uVar4 = FUN_005f00f0(iVar3 % (int)((uVar2 >> 1) + 1));
        FUN_005e6eb0(uVar4);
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
        FUN_005e6eb0(in_ECX + 10);
        iVar3 = in_ECX[0x12];
        if (((iVar3 == 8) || (iVar3 == 10)) || ((iVar3 == 7 || (iVar3 == 6)))) {
          FUN_005e6eb0(&DAT_010f4004);
        }
        FUN_006015e0();
        piVar7 = (int *)in_ECX[1];
        local_4 = 0;
        fVar12 = (float10)(**(code **)(*piVar7 + 0x22c))();
        fVar16 = (float)fVar12;
        uVar15 = 0xfa;
        uVar14 = 0;
        uVar13 = 0;
        uVar4 = (**(code **)(*piVar7 + 0x154))(param_3,0,0,0xfa,fVar16);
        FUN_00601680(&local_308,in_ECX + 2,local_194,in_ECX + 0x13,uVar4,param_3,uVar13,uVar14,
                     uVar15,fVar16);
        FUN_005d4170(local_c0);
        *in_ECX = 3;
        local_4 = 0xffffffff;
        FUN_00599460();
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
        iVar5 = FUN_00595210(local_304,local_308);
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
      cVar1 = FUN_005d4020();
      if (cVar1 == '\0') {
        ExceptionList = local_c;
        return 1;
      }
      piVar7 = (int *)in_ECX[1];
      if (((piVar7[0x2c] < 1) && (*(char *)(piVar7[0x76] + 0x175) == '\0')) &&
         (cVar1 = (**(code **)(*piVar7 + 0x20c))(), cVar1 != '\0')) {
        fVar12 = (float10)FUN_005c6d70();
        in_ECX[0x17] = (int)(float)(fVar12 + (float10)(float)in_ECX[0x17]);
      }
      *(undefined1 *)(in_ECX + 0x1b) = *(undefined1 *)(*(int *)(in_ECX[1] + 0x1d8) + 0x17e);
      FUN_005d3b30();
      uVar2 = FUN_005d3e90();
      if ((uint)in_ECX[0x14] < uVar2) {
        fStack_30c = 0.0;
        uVar6 = FUN_005f09c0(&local_308,param_3,&fStack_30c);
        in_ECX[0x14] = uVar6;
        if (uVar6 < uVar2) {
          FUN_005d3b30();
          FUN_005e6eb0(*(int *)(iVar3 + 0xa4c) + in_ECX[0x14] * 0x24);
          if (iStack_25c != -1) {
            uStack_2cc = uStack_24c;
            uStack_2c4 = uStack_244;
            fStack_2b4 = local_318;
            fStack_2ac = local_310;
            *(char *)((int)in_ECX + 0x6d) = (char)in_ECX[0x1b];
            fStack_2c8 = fStack_248 / 5.0;
            fStack_2b0 = local_314 / 5.0;
            iVar5 = FUN_00596180(auStack_260);
            if (iVar5 == 0xff1) {
              *(undefined1 *)((int)in_ECX + 0x6d) = 1;
            }
            if ((char)in_ECX[0x1b] == '\0') {
              fStack_2c8 = 0.0;
              fStack_2b0 = 0.0;
            }
            FUN_005ea290(&fStack_2b4,&uStack_2cc);
            in_ECX[0x18] = iStack_2e0;
            in_ECX[0x19] = iStack_2dc;
            in_ECX[0x1a] = iStack_2d8;
            if (((*(char *)((int)in_ECX + 0x6e) == '\0') && (*in_ECX == 5)) &&
               ((1 < (uint)in_ECX[0x14] && (*(char *)(*(int *)(in_ECX[1] + 0x1d8) + 0x16c) == '\0'))
               )) {
              iStack_2a8 = iStack_2e0;
              iStack_2a4 = iStack_2dc;
              uStack_2a0 = 0x3fc00000;
              FUN_005d9200(&iStack_2a8);
              fStack_29c = fStack_290 + local_318;
              fStack_298 = fStack_28c + local_314;
              fStack_294 = fStack_288 + local_310;
              FUN_004e8df0(0xfe);
              gaia::AIMap_PositionInfo::ctor_dtor(&fStack_29c,0x3ecccccd,0,auStack_2d4);
              local_4 = 1;
              FUN_005d3b30();
              FUN_005d3b30();
              iVar5 = FUN_005d3e90();
              FUN_005e6eb0(*(int *)(iVar3 + 0xa4c) + -0x24 + iVar5 * 0x24);
              uStack_278 = uStack_208;
              uStack_270 = uStack_200;
              fStack_274 = *(float *)(*(int *)(in_ECX[1] + 0x1d8) + 0x14c) + fStack_204;
              FUN_004e8df0(0xfe);
              gaia::AIMap_PositionInfo::ctor_dtor(&uStack_278,0x3ecccccd,0,auStack_2d0);
              local_4._0_1_ = 2;
              FUN_004e8df0(0xfe);
              puVar8 = (undefined4 *)FUN_005a3f30();
              uStack_2e4 = *puVar8;
              iVar5 = FUN_005a3f30();
              fVar16 = *(float *)(iVar5 + 4);
              iVar5 = FUN_005a3f30();
              uStack_27c = *(undefined4 *)(iVar5 + 8);
              uStack_284 = uStack_2e4;
              fStack_280 = fVar16 + 1.0;
              gaia::AIMap_PositionInfo::ctor_dtor(&uStack_284,0x3ecccccd,100,auStack_2e8);
              local_4._0_1_ = 3;
              if ((param_3 != 0) && (iVar5 = FUN_005d9c30(), iVar5 != 0)) {
                iVar5 = *(int *)(param_3 + 8);
                iVar10 = *(int *)(param_3 + 4);
                iStack_2c0 = param_3;
                iStack_2bc = iVar10;
                iStack_2b8 = iVar5;
                if (iVar10 != iVar5) {
                  do {
                    cVar1 = FUN_005e7230(auStack_1d8);
                    if ((cVar1 != '\0') && (5 < *(int *)(iVar10 + 0x18))) {
                      iStack_2bc = iVar10;
                      std::bad_alloc::ctor_dtor(iVar10);
                      puVar17 = auStack_264;
                      FUN_005bdcd0(puVar17);
                      puVar9 = (uint *)FUN_005f0700(puVar17);
                      if ((*puVar9 >> 2 & 1) != 0) goto LAB_005f241c;
                      puVar9 = (uint *)(**(code **)(*(int *)in_ECX[1] + 0x210))(auStack_26c);
                      if (((*puVar9 >> 2 & 1) == 0) || (cVar1 = FUN_005f1740(0), cVar1 == '\0')) {
                        FUN_005e6eb0(auStack_21c);
                        uVar6 = in_ECX[0x14] + 1;
                        FUN_005d3b30();
                        uVar2 = FUN_005d3e90();
                        if (uVar6 < uVar2) goto LAB_005f25a3;
                        goto LAB_005f261e;
                      }
                      w_LeaveCriticalSection();
                      goto LAB_005f2523;
                    }
                    iVar10 = iVar10 + 0x24;
                  } while (iVar10 != iVar5);
                  iStack_2bc = iVar10;
                }
              }
LAB_005f241c:
              local_4._0_1_ = 2;
              gaia::AIMap_PositionInfo::ctor_dtor();
              local_4 = CONCAT31(local_4._1_3_,1);
              gaia::AIMap_PositionInfo::ctor_dtor();
              local_4 = 0xffffffff;
              gaia::AIMap_PositionInfo::ctor_dtor();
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
              FUN_005f0700(auStack_268);
              cVar1 = FUN_005eff90(puVar8);
              if (((cVar1 != '\0') && (*(char *)(*(int *)(in_ECX[1] + 0x1d8) + 0x17c) == '\0')) &&
                 (FUN_005d3b30(),
                 *(int *)(*(int *)(iVar3 + 0xa4c) + 4 + in_ECX[0x14] * 0x24) == local_304)) {
                FUN_00595210(local_304,local_308);
                FUN_005d3b30();
                cVar1 = gaia::AIMap_PositionInfo::ctor_dtor
                                  (&local_308,*(int *)(iVar3 + 0xa4c) + in_ECX[0x14] * 0x24,0);
                if (cVar1 == '\0') {
                  fVar12 = (float10)FUN_005c6d70();
                  in_ECX[0x17] = (int)(float)(fVar12 + (float10)(float)in_ECX[0x17]);
                }
              }
            }
          }
        }
        else {
          piVar7 = (int *)FUN_005be6d0();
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
    cVar1 = FUN_005e7230(auStack_240);
    if (cVar1 == '\0') {
      FUN_005d3b30();
      FUN_005e6eb0(*(int *)(iVar3 + 0xa4c) + uVar6 * 0x24);
      break;
    }
    uVar6 = uVar6 + 1;
    FUN_005d3b30();
    uVar2 = FUN_005d3e90();
    if (uVar2 <= uVar6) break;
LAB_005f25a3:
    FUN_005d3b30();
    cVar1 = FUN_005effd0(&DAT_01279e9c);
    if (cVar1 != '\0') break;
  }
LAB_005f261e:
  w_LeaveCriticalSection();
  FUN_006015e0();
  local_4._0_1_ = 4;
  uVar2 = FUN_00487f60();
  uVar2 = uVar2 & 0x80000001;
  bVar11 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar11 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
  }
  uVar4 = 0x461c3c00;
  if (!bVar11) {
    uVar13 = 0xfa;
  }
  else {
    uVar13 = 1000;
  }
  uVar2 = (uint)bVar11;
  uVar15 = 0;
  uVar14 = (**(code **)(*(int *)in_ECX[1] + 0x154))(param_3,0,uVar2,uVar13,0x461c3c00);
  FUN_00601680(&local_308,auStack_1b4,in_ECX + 10,in_ECX + 0x13,uVar14,param_3,uVar15,uVar2,uVar13,
               uVar4);
  uStack_113 = 1;
  FUN_005e6eb0(&local_308);
  FUN_005d4170(auStack_174);
  *(undefined1 *)((int)in_ECX + 0x6e) = 1;
  *in_ECX = 4;
  local_4._0_1_ = 3;
  FUN_00599460();
LAB_005f2523:
  local_4._0_1_ = 2;
  gaia::AIMap_PositionInfo::ctor_dtor();
  local_4 = CONCAT31(local_4._1_3_,1);
  gaia::AIMap_PositionInfo::ctor_dtor();
  local_4 = 0xffffffff;
  gaia::AIMap_PositionInfo::ctor_dtor();
  ExceptionList = local_c;
  return 1;
}



// 005f2890  FUN_005f2890

void FUN_005f2890(void)

{
  return;
}



// 005f2910  FUN_005f2910

int FUN_005f2910(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x28;
}



// 005f2a10  FUN_005f2a10

int FUN_005f2a10(int param_1,int param_2,int param_3)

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



// 005f2a90  FUN_005f2a90

int FUN_005f2a90(int param_1,int param_2,int param_3)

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



// 005f2ca0  FUN_005f2ca0

void FUN_005f2ca0(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x28) {
    std::bad_alloc::ctor_dtor(param_3);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_3 + 0x24);
  }
  return;
}



// 005f2cf0  gaia::AIMap_PositionInfo::ctor_dtor

void gaia::AIMap_PositionInfo::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  FUN_004e8df0(0xff);
  in_ECX[1] = 0;
  std::bad_alloc::ctor_dtor(param_1);
  in_ECX[9] = param_2;
  return;
}



// 005f2d90  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1 * 0x28,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f4060,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 005f2e00  gaia::AIMap_PositionInfo::ctor_dtor

void gaia::AIMap_PositionInfo::ctor_dtor(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  FUN_004e8df0(0xff);
  in_ECX[1] = 0;
  std::bad_alloc::ctor_dtor(param_1);
  in_ECX[9] = *(undefined4 *)(param_1 + 0x24);
  return;
}



// 005f2e40  FUN_005f2e40

void FUN_005f2e40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005f2a90(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 005f2e70  gaia::AIMap_PositionInfo::ctor_dtor

void gaia::AIMap_PositionInfo::ctor_dtor(undefined4 *param_1,int param_2)

{
  int *unaff_FS_OFFSET;
  int local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3f7a1;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_c;
  local_4 = 0;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = vftable;
    FUN_004e8df0(0xff);
    param_1[1] = 0;
    std::bad_alloc::ctor_dtor(param_2);
    param_1[9] = *(undefined4 *)(param_2 + 0x24);
  }
  *unaff_FS_OFFSET = local_c;
  return;
}



// 005f2ef0  FUN_005f2ef0

int FUN_005f2ef0(int param_1,int param_2,int param_3)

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
    gaia::AIMap_PositionInfo::ctor_dtor(param_3,param_1);
    param_3 = param_3 + 0x28;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// 005f2f49  Catch_All@005f2f49

void Catch_All_005f2f49(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x28) {
    gaia::AIMap_PositionInfo::ctor_dtor();
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005f2f80  FUN_005f2f80

float10 FUN_005f2f80(int param_1,float param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined1 local_20 [32];
  
  iVar3 = *(int *)((int)param_2 + 4);
  iVar1 = *(int *)((int)param_2 + 8);
  while( true ) {
    if (iVar3 == iVar1) {
      iVar3 = FUN_00487f60();
      param_2 = (float)(iVar3 % 100);
      FUN_005e6e40();
      FUN_005dc540(param_1 + 8,local_20,param_3);
      cVar2 = FUN_005daa10(local_20,0,&DAT_01279e9c);
      if (cVar2 != '\0') {
        param_2 = param_2 + 100.0;
      }
      return (float10)param_2;
    }
    cVar2 = FUN_005e7230(iVar3);
    if (cVar2 != '\0') break;
    iVar3 = iVar3 + 0x24;
  }
  return (float10)0;
}



// 005f3110  FUN_005f3110

void FUN_005f3110(int param_1,int param_2,undefined4 param_3)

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
    gaia::AIMap_PositionInfo::ctor_dtor(param_1,param_3);
    param_1 = param_1 + 0x28;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// 005f316b  Catch_All@005f316b

void Catch_All_005f316b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x28) {
    gaia::AIMap_PositionInfo::ctor_dtor();
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005f3230  FUN_005f3230

int FUN_005f3230(int param_1,int param_2,undefined4 param_3)

{
  FUN_005f3110(param_1,param_2,param_3);
  return param_1 + param_2 * 0x28;
}



// 005f3300  FUN_005f3300

void FUN_005f3300(uint *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  uVar2 = param_3;
  if (param_2 != param_3) {
    param_3 = param_3 & 0xffffff00;
    iVar3 = FUN_005f2a10(uVar2,*(undefined4 *)(in_ECX + 8),param_2,param_2,param_2,param_3);
    iVar1 = *(int *)(in_ECX + 8);
    for (iVar4 = iVar3; iVar4 != iVar1; iVar4 = iVar4 + 0x28) {
      gaia::AIMap_PositionInfo::ctor_dtor();
    }
    *(int *)(in_ECX + 8) = iVar3;
  }
  *param_1 = param_2;
  return;
}



// 005f3370  FUN_005f3370

void FUN_005f3370(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005f2ef0(param_1,param_2,param_3);
  return;
}



// 005f33e0  gaia::AIMap_PositionInfo::ctor_dtor

void gaia::AIMap_PositionInfo::ctor_dtor(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int extraout_ECX;
  uint uVar5;
  uint uStack_54;
  undefined **local_44;
  undefined4 local_40;
  undefined4 local_20;
  uint local_1c;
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
  FUN_004e8df0(0xff);
  uVar5 = 0;
  local_40 = 0;
  std::bad_alloc::ctor_dtor(param_3);
  local_20 = *(undefined4 *)(param_3 + 0x24);
  iVar2 = *(int *)(in_ECX + 4);
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(in_ECX + 0xc) - iVar2) / 0x28;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x28;
    }
    if (0x6666666U - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x28;
    }
    if (uVar5 < iVar1 + param_2) {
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
        iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x28;
      }
      if (uVar5 < iVar2 + param_2) {
        iVar2 = FUN_005f2910();
        uVar5 = iVar2 + param_2;
      }
      iVar3 = std::bad_alloc::ctor_dtor(uVar5);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar4 = FUN_005f2ef0(*(undefined4 *)(in_ECX + 4),param_1,iVar3);
      uVar4 = FUN_005f3230(uVar4,param_2,&local_44);
      local_1c = local_1c & 0xffffff00;
      FUN_005f2ef0(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar2 = *(int *)(in_ECX + 4);
      iVar1 = 0;
      local_8 = 0;
      if (iVar2 != 0) {
        iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x28;
      }
      if (iVar2 != 0) {
        FUN_0059c220(iVar2,*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar3 + uVar5 * 0x28;
      *(uint *)(in_ECX + 8) = iVar3 + (param_2 + iVar1) * 0x28;
      *(int *)(in_ECX + 4) = iVar3;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8);
      if ((uint)((iVar2 - param_1) / 0x28) < param_2) {
        FUN_005f3370(param_1,iVar2,param_2 * 0x28 + param_1);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_005f3230(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x28,
                     &local_44);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x28;
        local_8 = 0;
        FUN_005f2ca0(param_1,*(int *)(in_ECX + 8) + param_2 * -0x28,&local_44);
      }
      else {
        iVar1 = iVar2 + param_2 * -0x28;
        uVar4 = FUN_005f3370(iVar1,iVar2,iVar2);
        *(undefined4 *)(in_ECX + 8) = uVar4;
        FUN_005f2e40(param_1,iVar1,iVar2);
        FUN_005f2ca0(param_1,param_2 * 0x28 + param_1,&local_44);
      }
    }
  }
  local_8 = 0xffffffff;
  ctor_dtor();
  ExceptionList = local_10;
  return;
}



// 005f35c6  Catch_All@005f35c6

void Catch_All_005f35c6(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x10);
  FUN_0059c220(uVar1,*(undefined4 *)(unaff_EBP + 0xc));
                    /* WARNING: Subroutine does not return */
  FUN_00466680(uVar1,DAT_011e86d8);
}



// 005f3676  Catch_All@005f3676

void Catch_All_005f3676(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc) * 0x28;
  FUN_0059c220(iVar1 + *(int *)(unaff_EBP + 8),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 005f3770  FUN_005f3770

void FUN_005f3770(int *param_1,int param_2,undefined4 param_3)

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
  gaia::AIMap_PositionInfo::ctor_dtor(param_2,1,param_3);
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



// 005f3800  FUN_005f3800

void FUN_005f3800(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  FUN_005f3300(local_4,*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return;
}



// 005f3830  FUN_005f3830

void FUN_005f3830(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x28) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x28))) {
    FUN_005f3770(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  FUN_005f3110(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x28;
  return;
}



// 005f38c0  gaia::AIMap_PositionInfo::ctor_dtor

void gaia::AIMap_PositionInfo::ctor_dtor(float *param_1,undefined4 param_2,undefined4 param_3)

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
  FUN_005e6e40(DAT_01106d90 ^ (uint)(auStack_102 + -0xe));
  local_9c = *param_1;
  local_98 = param_1[1];
  local_94 = param_1[2];
  FUN_005dc540(&local_9c,&local_40,param_3);
  if (local_3c != -1) {
    fVar1 = param_1[5];
    fVar2 = param_1[4];
    fVar3 = param_1[6];
    fVar4 = param_1[7];
    fVar8 = fVar1 * fVar1;
    fVar9 = fVar3 * fVar3;
    local_f8 = 0;
    bVar14 = false;
    fVar10 = fVar4 * fVar4 - fVar2 * fVar2;
    fVar5 = *param_1;
    fVar6 = param_1[1];
    fVar7 = param_1[2];
    iVar17 = 0;
    do {
      uVar16 = FUN_00487f60();
      fVar11 = param_1[8] * (float)uVar16 * DAT_0126e4b8 * 2.0 - param_1[8];
      uVar16 = FUN_00487f60();
      fVar12 = param_1[9] * (float)uVar16 * DAT_0126e4b8 * 2.0 - param_1[9];
      uVar16 = FUN_00487f60();
      fVar13 = param_1[10] * (float)uVar16 * DAT_0126e4b8 * 2.0 - param_1[10];
      local_90 = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0 * fVar12 +
                 (((fVar2 * fVar2 + fVar4 * fVar4) - fVar8) - fVar9) * fVar11 +
                 (fVar4 * fVar1 + fVar3 * fVar2) * 2.0 * fVar13 + fVar5;
      local_8c = ((fVar8 + fVar10) - fVar9) * fVar12 +
                 (fVar4 * fVar3 + fVar2 * fVar1) * 2.0 * fVar11 +
                 (fVar3 * fVar1 - fVar4 * fVar2) * 2.0 * fVar13 + fVar6;
      local_88 = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0 * fVar12 +
                 (fVar3 * fVar2 - fVar4 * fVar1) * 2.0 * fVar11 +
                 ((fVar10 - fVar8) + fVar9) * fVar13 + fVar7;
      FUN_005e6e40();
      FUN_005db8f0(&local_90,local_60,1);
      iVar18 = iVar17;
      if ((local_5c != -1) && (cVar15 = FUN_005da8e0(local_60), cVar15 != '\0')) {
        FUN_005dbb80(local_60,local_60,1,1);
        FUN_004e8df0(0xfe);
        local_84 = vftable;
        FUN_004e8df0(0xff);
        local_7c = local_4c;
        local_78 = local_48;
        local_74 = local_44;
        local_70 = 0x3fc00000;
        local_6c = 100;
        local_80 = 0;
        local_68 = 0;
        local_14 = 0;
        FUN_00599960(&local_84);
        iVar18 = iVar17 + 1;
        if (0x13 < iVar17) {
          bVar14 = true;
        }
        local_14 = 0xffffffff;
        ctor_dtor();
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



// 005f3ed0  FUN_005f3ed0

void FUN_005f3ed0(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  FUN_005f3830(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return;
}



// 005f3f00  gaia::AIMap_PositionInfo::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gaia::AIMap_PositionInfo::ctor_dtor
               (int *param_1,float *param_2,undefined4 *param_3,int *param_4,int param_5,
               char param_6)

{
  uint *puVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  uint uVar9;
  int *piVar10;
  float fVar11;
  int iVar12;
  int *piVar13;
  float10 fVar14;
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
  
  pvVar3 = ExceptionList;
  puStack_8 = &LAB_00e3f8b2;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_12e + -0x12);
  ExceptionList = &local_c;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 3.4028235e+38;
    DAT_01279ce0 = 3.4028235e+38;
    DAT_01279ce4 = 3.4028235e+38;
  }
  *param_2 = DAT_01279cdc;
  param_2[1] = DAT_01279ce0;
  param_2[2] = DAT_01279ce4;
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  *param_3 = DAT_01277994;
  param_3[1] = DAT_01277998;
  param_3[2] = DAT_0127799c;
  if (**(int **)(DAT_01279d80 + 0x3c0) == 0) {
    ExceptionList = pvVar3;
    return;
  }
  if (((param_5 == 1) || (param_5 == 4)) || (param_5 == 3)) {
    iVar7 = 1;
  }
  else {
    iVar7 = 0;
  }
  if (*(char *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x14 + iVar7) == '\0') {
    ExceptionList = pvVar3;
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
  piVar10 = (int *)0x0;
  local_d8 = -1.0;
  local_110 = (int *)0x0;
  local_10c = (float *)0x0;
  local_108 = 0;
  local_128 = (LPCRITICAL_SECTION)param_4[1];
  local_4 = 1;
  if (local_128 == (LPCRITICAL_SECTION)0x0) goto LAB_005f4a7e;
  local_124 = 0;
  if ((int)local_128 < 1) {
LAB_005f425e:
    local_124 = 0;
    if (0 < (int)local_128) {
      do {
        puVar1 = (uint *)(*param_4 + local_124 * 4);
        uVar9 = *puVar1 & 0xffff;
        local_11c = (float)(&DAT_011e8cf0)[uVar9 * 2];
        local_118 = (&DAT_011e8cf4)[uVar9 * 2];
        if (local_118 == *puVar1) {
          fVar11 = local_11c;
        }
        else {
          fVar11 = 0.0;
        }
        if (local_f4 == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = (local_f0 - local_f4) / 0x24;
        }
        local_12c = fVar11;
        ctor_dtor((int)fVar11 + 0x20,local_f8,param_5);
        if (local_f4 == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = (local_f0 - local_f4) / 0x24;
        }
        iVar8 = iVar8 - iVar7;
        piVar10 = local_110;
        if (0 < iVar8) {
          do {
            if ((piVar10 == (int *)0x0) ||
               ((uint)(local_108 - (int)piVar10 >> 2) <= (uint)((int)local_10c - (int)piVar10 >> 2))
               ) {
              FUN_004e8750(local_10c,1,&local_12c);
              piVar10 = local_110;
            }
            else {
              *local_10c = fVar11;
              local_10c = local_10c + 1;
              local_dc = 0;
              local_d9 = 0;
              local_dd = 0;
            }
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        local_124 = local_124 + 1;
      } while (local_124 < (int)local_128);
    }
  }
  else {
    do {
      puVar1 = (uint *)(*param_4 + local_124 * 4);
      uVar9 = *puVar1 & 0xffff;
      local_11c = (float)(&DAT_011e8cf0)[uVar9 * 2];
      local_118 = (&DAT_011e8cf4)[uVar9 * 2];
      if (local_118 == *puVar1) {
        fVar11 = local_11c;
      }
      else {
        fVar11 = 0.0;
      }
      local_d4 = fVar11;
      if ((*param_1 == 0xff) || (piVar10 = local_110, *(int *)((int)fVar11 + 0xc) == *param_1)) {
        if (local_f4 == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = (local_f0 - local_f4) / 0x24;
        }
        ctor_dtor((int)fVar11 + 0x20,local_f8,param_5);
        if (local_f4 == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = (local_f0 - local_f4) / 0x24;
        }
        iVar8 = iVar8 - iVar7;
        piVar10 = local_110;
        if (0 < iVar8) {
          do {
            if ((piVar10 == (int *)0x0) ||
               ((uint)(local_108 - (int)piVar10 >> 2) <= (uint)((int)local_10c - (int)piVar10 >> 2))
               ) {
              FUN_004e8750(local_10c,1,&local_d4);
              piVar10 = local_110;
            }
            else {
              *local_10c = fVar11;
              local_10c = local_10c + 1;
              local_da = 0;
              local_db = 0;
              local_de = 0;
            }
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
      }
      local_124 = local_124 + 1;
    } while (local_124 < (int)local_128);
    if ((local_f4 == 0) ||
       (iVar7 = local_f0 - local_f4 >> 0x1f, (local_f0 - local_f4) / 0x24 + iVar7 == iVar7))
    goto LAB_005f425e;
  }
  iVar7 = DAT_01277b18;
  if ((local_f4 != 0) &&
     (iVar8 = local_f0 - local_f4 >> 0x1f, (local_f0 - local_f4) / 0x24 + iVar8 != iVar8)) {
    local_b0 = 0;
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0;
    local_a0 = 0;
    local_4 = CONCAT31(local_4._1_3_,2);
    if (param_6 == '\0') {
      local_128 = (LPCRITICAL_SECTION)(DAT_01277b18 + 0xc);
      local_4 = CONCAT31(local_4._1_3_,3);
      local_d0 = DAT_01277b18;
      EnterCriticalSection(local_128);
      local_cc = (int *)**(int **)(iVar7 + 4);
      piVar10 = (int *)(iVar7 + 4);
      if (local_cc != (int *)*piVar10) {
        do {
          fVar11 = (float)(&DAT_011e8cf0)[(local_cc[4] & 0xffffU) * 2];
          local_118 = (&DAT_011e8cf4)[(local_cc[4] & 0xffffU) * 2];
          local_11c = fVar11;
          if (((local_118 == local_cc[4]) && (fVar11 != 0.0)) &&
             (cVar5 = FUN_00488ca0(DAT_01279618), cVar5 != '\0')) {
            FUN_004e8df0(0xfe);
            uVar9 = *(uint *)((int)fVar11 + 0x60) & 0xffff;
            local_124 = (&DAT_011e8cf0)[uVar9 * 2];
            local_120 = (&DAT_011e8cf4)[uVar9 * 2];
            if (local_120 == *(int *)((int)fVar11 + 0x60)) {
              iVar7 = local_124;
            }
            else {
              iVar7 = 0;
            }
            local_6c = vftable;
            FUN_004e8df0(0xff);
            local_64 = *(undefined4 *)(iVar7 + 0xb4);
            local_60 = *(undefined4 *)(iVar7 + 0xb8);
            local_5c = *(undefined4 *)(iVar7 + 0xbc);
            local_58 = 0x3fc00000;
            local_54 = 100;
            local_68 = 0;
            local_50 = 0;
            local_4._0_1_ = 4;
            FUN_00599960(&local_6c);
            local_4 = CONCAT31(local_4._1_3_,3);
            ctor_dtor();
          }
          if (*(char *)((int)local_cc + 0x15) == '\0') {
            piVar13 = (int *)local_cc[2];
            if (*(char *)((int)piVar13 + 0x15) == '\0') {
              cVar5 = *(char *)(*piVar13 + 0x15);
              local_cc = piVar13;
              piVar13 = (int *)*piVar13;
              while (cVar5 == '\0') {
                cVar5 = *(char *)(*piVar13 + 0x15);
                local_cc = piVar13;
                piVar13 = (int *)*piVar13;
              }
            }
            else {
              cVar5 = *(char *)(local_cc[1] + 0x15);
              piVar4 = (int *)local_cc[1];
              piVar13 = local_cc;
              while ((local_cc = piVar4, cVar5 == '\0' && (piVar13 == (int *)local_cc[2]))) {
                cVar5 = *(char *)(local_cc[1] + 0x15);
                piVar4 = (int *)local_cc[1];
                piVar13 = local_cc;
              }
            }
          }
        } while (local_cc != (int *)*piVar10);
      }
      local_12c = (float)*(double *)(DAT_01279d80 + 0x30);
      local_c8 = (double)CONCAT44(local_c8._4_4_,in_ECX);
      EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
      iVar7 = *(int *)(in_ECX + 4);
      local_c8 = (double)CONCAT44(iVar7,(undefined4)local_c8);
      local_4._0_1_ = 5;
      if (iVar7 != *(int *)(in_ECX + 8)) {
        do {
          if (local_12c <= *(float *)(iVar7 + 0x24) + 5.0) {
            FUN_00599960(iVar7);
            iVar7 = iVar7 + 0x28;
            local_c8 = (double)CONCAT44(iVar7,(undefined4)local_c8);
          }
          else {
            iVar2 = *(int *)(in_ECX + 8);
            iVar8 = iVar7 + 0x28;
            if (iVar8 != iVar2) {
              iVar12 = iVar7 - iVar8;
              do {
                std::bad_alloc::ctor_dtor(iVar8);
                *(undefined4 *)(iVar8 + 0x24 + iVar12) = *(undefined4 *)(iVar8 + 0x24);
                iVar8 = iVar8 + 0x28;
              } while (iVar8 != iVar2);
            }
            iVar2 = *(int *)(in_ECX + 8);
            for (iVar8 = iVar2 + -0x28; iVar8 != iVar2; iVar8 = iVar8 + 0x28) {
              ctor_dtor();
            }
            *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x28;
          }
        } while (iVar7 != *(int *)(in_ECX + 8));
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
      local_4 = CONCAT31(local_4._1_3_,2);
      LeaveCriticalSection(local_128);
      piVar10 = local_110;
    }
    iVar7 = 0;
    local_10 = local_f0;
    iVar8 = local_f4;
    piVar13 = piVar10;
    if (local_f4 != local_f0) {
      do {
        fVar14 = (float10)FUN_005f2f80(iVar8,local_b4,param_5);
        local_12c = (float)fVar14;
        if (local_d8 < local_12c) {
          iVar7 = *piVar13;
          local_104 = *(float *)(iVar8 + 8);
          local_100 = *(float *)(iVar8 + 0xc);
          local_fc = *(float *)(iVar8 + 0x10);
          local_d8 = local_12c;
        }
        iVar8 = iVar8 + 0x24;
        piVar13 = piVar13 + 1;
      } while (iVar8 != local_10);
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
      FUN_00599460(uVar6);
    }
    else {
      if (param_6 == '\0') {
        FUN_004e8df0(0xfe);
        local_90 = vftable;
        FUN_004e8df0(0xff);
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
        FUN_004e8df0(0xff);
        local_3c = 0;
        std::bad_alloc::ctor_dtor(&local_90);
        local_1c = (float)local_c8;
        local_4._0_1_ = 7;
        EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
        FUN_005f3830(&local_40);
        LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
        local_4._0_1_ = 6;
        ctor_dtor();
        local_4 = CONCAT31(local_4._1_3_,2);
        ctor_dtor();
      }
      param_2[1] = local_100;
      *param_2 = local_104;
      param_2[2] = local_fc;
      local_9c = *(float *)(iVar7 + 0x10) - local_104;
      local_98 = *(float *)(iVar7 + 0x14) - (local_100 + 1.6);
      local_94 = *(float *)(iVar7 + 0x18) - local_fc;
      local_c0 = *param_3;
      local_bc = param_3[1];
      local_b8 = param_3[2];
      FUN_004e6980(&local_9c);
      *param_3 = local_c0;
      param_3[1] = local_bc;
      param_3[2] = local_b8;
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_00599460();
    }
  }
  if (piVar10 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar10,DAT_011e86d8);
  }
LAB_005f4a7e:
  local_4 = 0xffffffff;
  FUN_00599460(uVar6);
  ExceptionList = local_c;
  return;
}



// 005f4ab0  gaia::AIEntity::ctor_dtor

void gaia::AIEntity::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  return;
}



// 005f4ac0  gaia::AIEntity::vf03

void gaia::AIEntity::vf03(void)

{
  return;
}



// 005f4ad0  gaia::AIEntity::vf04

void gaia::AIEntity::vf04(void)

{
  return;
}



// 005f4ae0  FUN_005f4ae0

void FUN_005f4ae0(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 400) = 1;
  return;
}



// 005f4af0  FUN_005f4af0

void FUN_005f4af0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x191) = 1;
  *(undefined4 *)(in_ECX + 0x184) = param_1;
  return;
}



// 005f4b10  FUN_005f4b10

void FUN_005f4b10(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x192) = 1;
  return;
}



// 005f4b20  FUN_005f4b20

void FUN_005f4b20(void)

{
  int in_ECX;
  
  *(undefined8 *)(in_ECX + 0x1c8) = 0;
  *(undefined1 *)(in_ECX + 0x191) = 0;
  return;
}



// 005f4b40  FUN_005f4b40

void FUN_005f4b40(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c0) = param_1;
  *(undefined1 *)(in_ECX + 0x198) = 1;
  return;
}



// 005f4b60  FUN_005f4b60

void FUN_005f4b60(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c4) = *param_1;
  *(undefined1 *)(in_ECX + 0x199) = 1;
  return;
}



// 005f4b80  gaia::AIEntity::vf07

void gaia::AIEntity::vf07(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x19a) = 1;
  return;
}



// 005f4b90  FUN_005f4b90

void FUN_005f4b90(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x19b) = 1;
  return;
}



// 005f4ba0  FUN_005f4ba0

void FUN_005f4ba0(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x195) = 0;
  *(undefined1 *)(in_ECX + 0x196) = 0;
  *(undefined1 *)(in_ECX + 0x197) = 0;
  return;
}



// 005f4bd0  FUN_005f4bd0

void FUN_005f4bd0(undefined4 *param_1)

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

void gaia::AIEntity::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005f4c60  FUN_005f4c60

void FUN_005f4c60(double param_1)

{
  int in_ECX;
  
  param_1 = *(double *)(*(int *)(in_ECX + 0x14) + 0x30) + param_1;
  if (*(double *)(in_ECX + 0x1c8) <= param_1 && param_1 != *(double *)(in_ECX + 0x1c8)) {
    *(double *)(in_ECX + 0x1c8) = param_1;
  }
  return;
}



// 005f4c90  FUN_005f4c90

void FUN_005f4c90(void)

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



// 005f4cc0  FUN_005f4cc0

void FUN_005f4cc0(float *param_1)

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



// 005f4d70  FUN_005f4d70

void FUN_005f4d70(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1b4) = *param_1;
  *(undefined4 *)(in_ECX + 0x1b8) = param_1[1];
  *(undefined4 *)(in_ECX + 0x1bc) = param_1[2];
  *(undefined1 *)(in_ECX + 0x197) = 1;
  return;
}



// 005f4da0  FUN_005f4da0

void FUN_005f4da0(undefined4 *param_1)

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

void gaia::AIEntity::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  in_ECX[4] = 0;
  FUN_004e8df0(0xff);
  FUN_004e8df0(0xff);
  *(undefined1 *)(in_ECX + 6) = 0;
  *(undefined1 *)(in_ECX + 0x5a) = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[5] = param_1;
  *(undefined8 *)(in_ECX + 0x72) = 0;
  in_ECX[0x10] = 0x3f800000;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0x3f800000;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0x3f800000;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0x3f800000;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0x3f800000;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0x3f800000;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0x3f800000;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0x3f800000;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0x3f800000;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0x3f800000;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x38] = 0x3f800000;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0x3f800000;
  in_ECX[0x3d] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  in_ECX[0x40] = DAT_012779f8;
  in_ECX[0x41] = DAT_012779fc;
  in_ECX[0x42] = DAT_01277a00;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  in_ECX[0x43] = DAT_012779f8;
  in_ECX[0x44] = DAT_012779fc;
  in_ECX[0x45] = DAT_01277a00;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  in_ECX[0x46] = DAT_012779f8;
  in_ECX[0x47] = DAT_012779fc;
  in_ECX[0x48] = DAT_01277a00;
  if ((DAT_012779b4 & 1) == 0) {
    DAT_012779b4 = DAT_012779b4 | 1;
    DAT_012779a8 = 0;
    DAT_012779ac = 0;
    DAT_012779b0 = 0;
  }
  in_ECX[0x49] = DAT_012779a8;
  in_ECX[0x4a] = DAT_012779ac;
  in_ECX[0x4b] = DAT_012779b0;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  in_ECX[0x6a] = DAT_01279d90;
  in_ECX[0x6b] = DAT_01279d94;
  in_ECX[0x6c] = DAT_01279d98;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  *(undefined1 *)((int)in_ECX + 0x193) = 0;
  *(undefined1 *)(in_ECX + 0x65) = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  in_ECX[0x6d] = DAT_012779f8;
  in_ECX[0x6e] = DAT_012779fc;
  in_ECX[0x6f] = DAT_01277a00;
  if ((_DAT_012779a0 & 1) == 0) {
    _DAT_012779a0 = _DAT_012779a0 | 1;
    DAT_01277994 = 0;
    DAT_01277998 = 0;
    DAT_0127799c = 0;
  }
  in_ECX[0x54] = DAT_01277994;
  in_ECX[0x55] = DAT_01277998;
  in_ECX[0x56] = DAT_0127799c;
  if ((DAT_01279d9c & 1) == 0) {
    DAT_01279d9c = DAT_01279d9c | 1;
    DAT_01279d90 = 0;
    DAT_01279d94 = 0;
    DAT_01279d98 = 0;
  }
  in_ECX[0x57] = DAT_01279d90;
  in_ECX[0x58] = DAT_01279d94;
  in_ECX[0x59] = DAT_01279d98;
  *(undefined1 *)((int)in_ECX + 0x191) = 0;
  *(undefined1 *)((int)in_ECX + 0x192) = 0;
  *(undefined1 *)((int)in_ECX + 0x169) = 0;
  *(undefined1 *)((int)in_ECX + 0x199) = 0;
  *(undefined1 *)((int)in_ECX + 0x195) = 0;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  in_ECX[0x67] = DAT_012779f8;
  in_ECX[0x68] = DAT_012779fc;
  in_ECX[0x69] = DAT_01277a00;
  *(undefined1 *)((int)in_ECX + 0x196) = 0;
  *(undefined1 *)((int)in_ECX + 0x197) = 0;
  *(undefined1 *)((int)in_ECX + 0x16b) = 0;
  *(undefined1 *)(in_ECX + 0x5b) = 0;
  *(undefined1 *)((int)in_ECX + 0x16d) = 0;
  *(undefined1 *)((int)in_ECX + 0x16e) = 0;
  *(undefined1 *)((int)in_ECX + 0x16f) = 0;
  *(undefined1 *)(in_ECX + 0x5c) = 0;
  *(undefined1 *)((int)in_ECX + 0x171) = 0;
  *(undefined1 *)((int)in_ECX + 0x172) = 0;
  *(undefined1 *)(in_ECX + 0x5d) = 0;
  *(undefined1 *)((int)in_ECX + 0x173) = 0;
  *(undefined1 *)((int)in_ECX + 0x175) = 0;
  *(undefined1 *)(in_ECX + 100) = 0;
  *(undefined1 *)(in_ECX + 0x66) = 0;
  *(undefined1 *)((int)in_ECX + 0x19a) = 0;
  in_ECX[0x5e] = 0;
  *(undefined1 *)(in_ECX + 0x5f) = 0;
  *(undefined1 *)((int)in_ECX + 0x17d) = 0;
  *(undefined1 *)((int)in_ECX + 0x17e) = 0;
  *(undefined1 *)((int)in_ECX + 0x19b) = 0;
  *(undefined1 *)((int)in_ECX + 0x17f) = 0;
  *(undefined1 *)(in_ECX + 0x60) = 0;
  in_ECX[0x61] = 0x3f800000;
  return;
}



// 005f5450  gaia::AIEntity::vf05

void gaia::AIEntity::vf05(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x10) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x10)) &&
     ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0xf4))(0);
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// 005f54b0  gaia::AIEntity::vf06

void gaia::AIEntity::vf06(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  if (((&DAT_011e8cf4)[(in_ECX[4] & 0xffffU) * 2] == in_ECX[4]) &&
     ((&DAT_011e8cf0)[(in_ECX[4] & 0xffffU) * 2] != 0)) {
    (**(code **)(*in_ECX + 0x14))();
  }
  if (param_1 == (int *)0x0) {
    in_ECX[4] = 0;
  }
  else {
    in_ECX[4] = param_1[1];
  }
  (**(code **)(*param_1 + 0xf4))(in_ECX[5]);
  iVar1 = (&DAT_011e8cf0)[(param_1[0x18] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(param_1[0x18] & 0xffffU) * 2] != param_1[0x18]) {
    iVar1 = 0;
  }
  iVar1 = *(int *)(iVar1 + 0x4c);
  in_ECX[8] = iVar1;
  in_ECX[7] = iVar1;
  in_ECX[9] = iVar1;
  in_ECX[10] = iVar1;
  *(short *)(in_ECX + 0x4c) = (short)param_1[1];
  (**(code **)(*in_ECX + 4))();
  return;
}



// 005f55a0  gaia::AIEntity::vf02

void gaia::AIEntity::vf02(void)

{
  double dVar1;
  int *piVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  int in_ECX;
  float fVar6;
  float fVar7;
  
  uVar5 = *(uint *)(in_ECX + 0x10) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  if (((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(in_ECX + 0x10)) && (piVar2 != (int *)0x0)) {
    if (*(char *)(in_ECX + 400) != '\0') {
      (**(code **)(*piVar2 + 0x54))();
      *(undefined1 *)(in_ECX + 400) = 0;
    }
    if (*(char *)(in_ECX + 0x199) != '\0') {
      (**(code **)(*piVar2 + 0xf0))(in_ECX + 0x1c4);
      *(undefined1 *)(in_ECX + 0x199) = 0;
    }
    if (*(char *)(in_ECX + 0x18) != '\0') {
      *(undefined1 *)(in_ECX + 0x18) = 0;
      if ((DAT_01277a04 & 1) == 0) {
        DAT_01277a04 = DAT_01277a04 | 1;
        DAT_012779f8 = 0.0;
        DAT_012779fc = 0;
        DAT_01277a00 = 0.0;
      }
      uVar4 = DAT_012779fc;
      fVar3 = SQRT(DAT_012779f8 * DAT_012779f8 + 0.0 + DAT_01277a00 * DAT_01277a00);
      fVar6 = DAT_012779f8;
      fVar7 = DAT_01277a00;
      if (1.0 < fVar3) {
        fVar3 = 1.0 / fVar3;
        fVar6 = fVar3 * DAT_012779f8;
        fVar7 = fVar3 * DAT_01277a00;
      }
      *(float *)(in_ECX + 0x19c) = fVar6;
      *(float *)(in_ECX + 0x1a4) = fVar7;
      *(undefined4 *)(in_ECX + 0x1a0) = uVar4;
      *(undefined1 *)(in_ECX + 0x195) = 1;
      dVar1 = *(double *)(*(int *)(in_ECX + 0x14) + 0x30);
      if ((*(double *)(in_ECX + 0x1c8) <= dVar1 && dVar1 != *(double *)(in_ECX + 0x1c8)) ||
         (*(char *)(DAT_01279d80 + 0x178) != '\0')) {
        *(undefined1 *)(in_ECX + 0x191) = 0;
      }
      FUN_005c6500();
      return;
    }
  }
  return;
}



// 005f5760  FUN_005f5760

void FUN_005f5760(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1a8) = *param_1;
  *(undefined4 *)(in_ECX + 0x1ac) = param_1[1];
  *(undefined4 *)(in_ECX + 0x1b0) = param_1[2];
  *(undefined1 *)(in_ECX + 0x196) = 1;
  return;
}



// 005f5790  gaia::AIEntity::vf01

void gaia::AIEntity::vf01(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  float10 fVar6;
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
  
  uVar2 = *(uint *)(in_ECX + 0x10) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  local_74 = (&DAT_011e8cf4)[uVar2 * 2];
  if (local_74 != *(int *)(in_ECX + 0x10)) {
    return;
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  *(bool *)(in_ECX + 0x168) = (*(byte *)(piVar1 + 10) & 0x30) == 0;
  uVar3 = (**(code **)(*piVar1 + 0x124))(0);
  FUN_00514b80(uVar3);
  uVar3 = (**(code **)(*piVar1 + 0x128))();
  FUN_00514b80(uVar3);
  iVar4 = FUN_004ce200();
  if (iVar4 == 0) {
    FUN_00514b80(in_ECX + 0x70);
    uVar3 = 0;
  }
  else {
    FUN_004ceb80(iVar4 + 0x90);
    thunk_FUN_00404230(&iStack_44);
    uStack_48 = *(undefined4 *)(in_ECX + 0x9c);
    local_74 = iStack_44;
    uStack_70 = uStack_40;
    uStack_6c = uStack_3c;
    uStack_68 = uStack_38;
    uStack_64 = uStack_34;
    uStack_60 = uStack_30;
    uStack_5c = uStack_2c;
    uStack_58 = uStack_28;
    uStack_54 = uStack_24;
    uStack_50 = *(undefined4 *)(in_ECX + 0x94);
    fStack_4c = *(float *)(in_ECX + 0x98);
    *(float *)(in_ECX + 0x14c) = fStack_4c - fStack_1c;
    thunk_FUN_00404230(&local_74);
    if (0.0 < *(float *)(in_ECX + 0x14c)) goto LAB_005f5938;
    uVar3 = 0x3dcccccd;
  }
  *(undefined4 *)(in_ECX + 0x14c) = uVar3;
LAB_005f5938:
  puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x108))();
  *(undefined4 *)(in_ECX + 0x100) = *puVar5;
  *(undefined4 *)(in_ECX + 0x104) = puVar5[1];
  *(undefined4 *)(in_ECX + 0x108) = puVar5[2];
  puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x118))();
  *(undefined4 *)(in_ECX + 0x10c) = *puVar5;
  *(undefined4 *)(in_ECX + 0x110) = puVar5[1];
  *(undefined4 *)(in_ECX + 0x114) = puVar5[2];
  fVar6 = (float10)(**(code **)(*piVar1 + 0x120))();
  *(float *)(in_ECX + 0x2c) = (float)fVar6;
  fVar6 = (float10)(**(code **)(*piVar1 + 0xfc))();
  *(float *)(in_ECX + 0x30) = (float)fVar6;
  *(int *)(in_ECX + 0x134) = piVar1[0x20];
  *(short *)(in_ECX + 0x132) = (short)piVar1[1];
  return;
}



// 005f59e0  FUN_005f59e0

undefined4 FUN_005f59e0(undefined4 param_1,undefined4 param_2)

{
  FUN_00585c50(param_1,param_2);
  return param_1;
}



// 005f5a00  FUN_005f5a00

undefined4 FUN_005f5a00(undefined4 param_1,undefined4 param_2)

{
  FUN_005c8520();
  FUN_00586460(param_1,param_2);
  return param_1;
}



// 005f5a20  FUN_005f5a20

undefined4 * FUN_005f5a20(undefined4 *param_1,undefined4 param_2)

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
  cVar2 = FUN_00466dc0(DAT_01106d90 ^ (uint)(auStack_a2 + -0xe));
  if (cVar2 == '\0') {
    piVar3 = (int *)FUN_00588470(param_2);
    uVar4 = FUN_00587d40(param_2);
    switch(uVar4) {
    case 1:
      uVar4 = (**(code **)(*piVar3 + 0x124))(0);
      FUN_004ceb80(uVar4);
      ExceptionList = pvStack_20;
      return param_1;
    case 2:
      uVar4 = (**(code **)(*piVar3 + 0x1cc))();
      FUN_004ceb80(uVar4);
      ExceptionList = local_1c;
      return param_1;
    case 3:
      FUN_00587210();
      local_14 = 0;
      pfVar5 = (float *)FUN_004a0620();
      local_90 = *pfVar5;
      local_8c = pfVar5[1];
      local_88 = pfVar5[2];
      FUN_00587d60(local_60,param_2);
      iVar6 = FUN_004808c0();
      FUN_00586c70(local_60);
      piVar3 = (int *)FUN_00480de0();
      while (piVar3 != (int *)0x0) {
        FUN_00480d20();
        iVar7 = (**(code **)(*piVar3 + 0x1cc))();
        local_90 = *(float *)(iVar7 + 0x24) + local_90;
        local_8c = *(float *)(iVar7 + 0x28) + local_8c;
        local_88 = *(float *)(iVar7 + 0x2c) + local_88;
        piVar3 = (int *)FUN_00480de0();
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
        FUN_005c1670(&local_90);
        FUN_004ceb80(auStack_50);
      }
      local_14 = 0xffffffff;
      FUN_00480fc0();
      ExceptionList = local_1c;
      return param_1;
    case 5:
      uVar4 = FUN_0059be80(local_84);
      FUN_005c1670(uVar4);
      ExceptionList = local_1c;
      return param_1;
    case 6:
      uVar4 = FUN_005a3200(local_78);
      FUN_005c1670(uVar4);
      ExceptionList = local_1c;
      return param_1;
    case 7:
      uVar4 = FUN_005a43c0(local_6c);
      FUN_005c1670(uVar4);
      ExceptionList = local_1c;
      return param_1;
    case 0xb:
      FUN_004ceb80(piVar3 + 4);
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



// 005f5e30  FUN_005f5e30

float10 FUN_005f5e30(void)

{
  float *in_ECX;
  
  return (float10)*in_ECX;
}



// 005f5e40  FUN_005f5e40

void FUN_005f5e40(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  return;
}



// 005f5e50  FUN_005f5e50

void FUN_005f5e50(int *param_1,undefined4 param_2)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = param_2;
  if (in_ECX[1] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  in_ECX[1] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// 005f5eb0  FUN_005f5eb0

void FUN_005f5eb0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = 0;
  return;
}



// 005f5f20  FUN_005f5f20

float10 FUN_005f5f20(void)

{
  int in_ECX;
  
  return (float10)((*(float *)(in_ECX + 0x138) - *(float *)(in_ECX + 0x140)) /
                  (*(float *)(in_ECX + 0x13c) - *(float *)(in_ECX + 0x140)));
}



// 005f5f50  gaia::AIStimulus::vf0A

void gaia::AIStimulus::vf0A(int param_1)

{
  *(undefined1 *)(param_1 + 0x492) = 1;
  return;
}



// 005f5f60  gaia::AIStimulus::vf0B

void gaia::AIStimulus::vf0B(int param_1)

{
  int in_ECX;
  
  if (param_1 != 0) {
    *(undefined2 *)(in_ECX + 0x4a) = *(undefined2 *)(*(int *)(param_1 + 0x1d8) + 0x130);
  }
  return;
}



// 005f5f80  gaia::AIStimulus::vf04

undefined1 gaia::AIStimulus::vf04(float param_1,float param_2)

{
  int in_ECX;
  
  if ((0.1 < param_2) && (param_1 <= *(float *)(in_ECX + 0x10) / param_2)) {
    return 1;
  }
  return 0;
}



// 005f5fc0  gaia::AIStimulus::vf07

undefined4 gaia::AIStimulus::vf07(void)

{
  return 0;
}



// 005f5fd0  gaia::AIStimulus::vf06

uint gaia::AIStimulus::vf06(short param_1)

{
  uint uVar1;
  int in_ECX;
  short *psVar2;
  
  uVar1 = 0;
  psVar2 = (short *)(in_ECX + 0x40);
  do {
    if (*psVar2 == param_1) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
    psVar2 = psVar2 + 1;
  } while ((int)uVar1 < 5);
  return uVar1 & 0xffffff00;
}



// 005f6000  gaia::AIStimulus::vf10

void gaia::AIStimulus::vf10(void)

{
  int in_ECX;
  
  (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x184) + 0x10))(0xc,0);
  return;
}



// 005f6020  gaia::AIStimulus::vf11

void gaia::AIStimulus::vf11(void)

{
  int in_ECX;
  
  (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x184) + 0x10))(8,0);
  return;
}



// 005f6040  gaia::AIStimulus::vf12

void gaia::AIStimulus::vf12(undefined4 param_1)

{
  int in_ECX;
  
  (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x184) + 0x10))(9,param_1);
  return;
}



// 005f6060  gaia::AIStimulus::vf13

void gaia::AIStimulus::vf13(undefined4 param_1)

{
  int in_ECX;
  
  (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x184) + 0x10))(10,param_1);
  return;
}



// 005f6080  gaia::AIStimulus::vf14

void gaia::AIStimulus::vf14(void)

{
  int in_ECX;
  
  (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x184) + 0x10))(0xb,0);
  return;
}



// 005f60a0  gaia::AIStimulus::vf18

void gaia::AIStimulus::vf18(int param_1)

{
  int in_ECX;
  
  if ((param_1 != 0) && (*(char *)(param_1 + 0x492) != '\0')) {
    (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x184) + 0x10))(4,param_1);
  }
  return;
}



// 005f60d0  gaia::AIStimulus::vf19

void gaia::AIStimulus::vf19(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x154))();
  cVar1 = FUN_004e9f30(uVar2);
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x184) + 0x10))(3,param_1);
  }
  return;
}



// 005f6110  gaia::AIStimulus::vf1A

void gaia::AIStimulus::vf1A(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x154))();
  cVar1 = FUN_004e9f90(uVar2);
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x184) + 0x10))(5,param_1);
  }
  return;
}



// 005f63d0  gaia::AIStimulus::vf02

void gaia::AIStimulus::vf02(float param_1,int param_2)

{
  double dVar1;
  bool bVar2;
  char cVar3;
  undefined2 uVar4;
  int *in_ECX;
  
  if (param_2 == 0) {
    cVar3 = (**(code **)(*in_ECX + 0xc))(0x40000000);
    if (cVar3 == '\0') {
      *(undefined8 *)(in_ECX + 6) = *(undefined8 *)(in_ECX[2] + 0x30);
      return;
    }
  }
  else {
    in_ECX[3] = (int)param_1;
    in_ECX[4] = (int)((float)in_ECX[4] + param_1);
    dVar1 = *(double *)(in_ECX[2] + 0x30);
    bVar2 = dVar1 <= *(double *)(in_ECX + 6) + 10.0;
    *(double *)(in_ECX + 6) = dVar1;
    (**(code **)(**(int **)(in_ECX[2] + 0x184) + 0x10))(0,param_2);
    *(undefined1 *)(param_2 + 0x492) = 1;
    if (bVar2) {
      uVar4 = *(undefined2 *)((int)in_ECX + 0x46);
    }
    else {
      uVar4 = 0;
    }
    *(undefined2 *)(in_ECX + 0x12) = uVar4;
    if (bVar2) {
      uVar4 = (undefined2)in_ECX[0x11];
    }
    else {
      uVar4 = 0;
    }
    *(undefined2 *)((int)in_ECX + 0x46) = uVar4;
    if (bVar2) {
      uVar4 = *(undefined2 *)((int)in_ECX + 0x42);
    }
    else {
      uVar4 = 0;
    }
    *(undefined2 *)(in_ECX + 0x11) = uVar4;
    if (!bVar2) {
      *(undefined2 *)((int)in_ECX + 0x42) = 0;
      *(undefined2 *)(in_ECX + 0x10) = *(undefined2 *)(param_2 + 0x16c);
      return;
    }
    *(short *)((int)in_ECX + 0x42) = (short)in_ECX[0x10];
    *(undefined2 *)(in_ECX + 0x10) = *(undefined2 *)(param_2 + 0x16c);
  }
  return;
}



// 005f64d0  gaia::AIStimulus::vf0C

void gaia::AIStimulus::vf0C(void)

{
  int in_ECX;
  
  *(undefined8 *)(in_ECX + 0x60) = *(undefined8 *)(*(int *)(in_ECX + 8) + 0x30);
  return;
}



// 005f64e0  gaia::AIStimulus::vf0D

undefined4 gaia::AIStimulus::vf0D(void)

{
  double *pdVar1;
  int in_ECX;
  double dVar2;
  
  dVar2 = *(double *)(in_ECX + 0x60) + 1.0;
  pdVar1 = (double *)(*(int *)(in_ECX + 8) + 0x30);
  if (*pdVar1 <= dVar2 && dVar2 != *pdVar1) {
    return 1;
  }
  return 0;
}



// 005f6500  gaia::AIStimulus::vf03

uint gaia::AIStimulus::vf03(float param_1)

{
  uint in_EAX;
  int in_ECX;
  double dVar1;
  
  if ((0.0 < *(float *)(in_ECX + 0xc)) &&
     (in_EAX = *(uint *)(in_ECX + 8), dVar1 = (double)param_1 + *(double *)(in_ECX + 0x18),
     *(double *)(in_EAX + 0x30) <= dVar1 && dVar1 != *(double *)(in_EAX + 0x30))) {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}



// 005f6530  gaia::AIStimulus::vf15

void gaia::AIStimulus::vf15(int param_1,int param_2)

{
  int in_ECX;
  int *piVar1;
  
  if (*(char *)(param_1 + 0x148) == '\0') {
    if (param_2 == 0) {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x184) + 0x10))(2,param_1);
      *(undefined8 *)(in_ECX + 0x30) = *(undefined8 *)(*(int *)(in_ECX + 8) + 0x30);
    }
    else if (param_2 == 4) {
      piVar1 = *(int **)(*(int *)(in_ECX + 8) + 0x184);
      goto LAB_005f6568;
    }
  }
  else if (param_2 == 4) {
    piVar1 = *(int **)(*(int *)(in_ECX + 8) + 0x184);
LAB_005f6568:
    (**(code **)(*piVar1 + 0x10))(1,param_1);
    *(undefined8 *)(in_ECX + 0x28) = *(undefined8 *)(*(int *)(in_ECX + 8) + 0x30);
    return;
  }
  return;
}



// 005f65a0  gaia::AIStimulus::vf16

int gaia::AIStimulus::vf16(float param_1)

{
  double *pdVar1;
  uint3 uVar2;
  int in_ECX;
  double dVar3;
  
  dVar3 = (double)param_1 + *(double *)(in_ECX + 0x28);
  pdVar1 = (double *)(*(int *)(in_ECX + 8) + 0x30);
  uVar2 = (uint3)((uint)*(int *)(in_ECX + 8) >> 8);
  if (*pdVar1 <= dVar3 && dVar3 != *pdVar1) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// 005f65d0  gaia::AIStimulus::vf17

int gaia::AIStimulus::vf17(float param_1)

{
  double *pdVar1;
  uint3 uVar2;
  int in_ECX;
  double dVar3;
  
  dVar3 = (double)param_1 + *(double *)(in_ECX + 0x30);
  pdVar1 = (double *)(*(int *)(in_ECX + 8) + 0x30);
  uVar2 = (uint3)((uint)*(int *)(in_ECX + 8) >> 8);
  if (*pdVar1 <= dVar3 && dVar3 != *pdVar1) {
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



// 005f67e0  FUN_005f67e0

void FUN_005f67e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 005f6890  gaia::AIStimulus::vf05

undefined4 gaia::AIStimulus::vf05(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if (*(short *)(in_ECX + 0x40) != 0) {
    iVar2 = FUN_0048e550(*(short *)(in_ECX + 0x40));
    if (iVar2 != 0) {
      iVar2 = FUN_004f1460();
      if (iVar2 != 0) {
        cVar1 = FUN_00488ca0(DAT_01279d84);
        if (cVar1 != '\0') {
          uVar3 = FUN_005c0a20(iVar2,0);
          return uVar3;
        }
      }
      return 0;
    }
  }
  return 0;
}



// 005f6900  FUN_005f6900

uint FUN_005f6900(float *param_1,int param_2,undefined1 *param_3)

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

void gaia::AIStimulus::vf0E(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  
  uVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x154))();
  cVar1 = FUN_004e9f90(uVar2);
  if (cVar1 != '\0') {
    uVar3 = *(uint *)(param_1 + 0x1c) & 0xffff;
    if ((((&DAT_011e8cf4)[uVar3 * 2] == *(uint *)(param_1 + 0x1c)) &&
        ((&DAT_011e8cf0)[uVar3 * 2] != 0)) && (*(char *)((&DAT_011e8cf0)[uVar3 * 2] + 200) != '\0'))
    {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x184) + 0x10))(9,param_1);
      return;
    }
    (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x184) + 0x10))(6,param_1);
  }
  return;
}



// 005f6a90  gaia::AIStimulus::vf0F

void gaia::AIStimulus::vf0F(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  
  uVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x154))();
  cVar1 = FUN_004e9f90(uVar2);
  if (cVar1 != '\0') {
    uVar3 = *(uint *)(param_1 + 0x1c) & 0xffff;
    if ((((&DAT_011e8cf4)[uVar3 * 2] == *(uint *)(param_1 + 0x1c)) &&
        ((&DAT_011e8cf0)[uVar3 * 2] != 0)) && (*(char *)((&DAT_011e8cf0)[uVar3 * 2] + 200) != '\0'))
    {
      (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x184) + 0x10))(10,param_1);
      return;
    }
    (**(code **)(**(int **)(*(int *)(in_ECX + 8) + 0x184) + 0x10))(7,param_1);
  }
  return;
}



// 005f6b70  FUN_005f6b70

void FUN_005f6b70(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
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
  
  iVar1 = FUN_004665d0(param_1 * 4,DAT_01279c10);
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



// 005f6ca0  FUN_005f6ca0

void FUN_005f6ca0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 005f6dc0  gaia::AIStimulus::ctor_dtor

void gaia::AIStimulus::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  if ((undefined4 *)in_ECX[0x14] != (undefined4 *)in_ECX[0x15]) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)in_ECX[0x14],DAT_011e86d8);
  }
  if (in_ECX[0x14] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x14],DAT_011e86d8);
  }
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  return;
}



// 005f6e40  gaia::AIStimulus::vf08

float10 gaia::AIStimulus::vf08(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0xc);
}



// 005f6e50  gaia::AIStimulus::vf09

undefined4 gaia::AIStimulus::vf09(void)

{
  return 0;
}



// 005f6e60  gaia::AIStimulus::vf01

void gaia::AIStimulus::vf01(void)

{
  int in_ECX;
  
  *(undefined8 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined8 *)(in_ECX + 0x20) = 0;
  *(undefined8 *)(in_ECX + 0x28) = 0;
  *(undefined8 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if (*(undefined4 **)(in_ECX + 0x50) != *(undefined4 **)(in_ECX + 0x54)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(**(undefined4 **)(in_ECX + 0x50),DAT_011e86d8);
  }
  *(undefined8 *)(in_ECX + 0x40) = 0;
  *(undefined2 *)(in_ECX + 0x48) = 0;
  return;
}



// 005f6ef0  gaia::AIStimulus::vf1B

void gaia::AIStimulus::vf1B(void)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  iVar3 = *(int *)(in_ECX + 8);
  iVar1 = *(int *)(iVar3 + 0x1d8);
  if ((*(float *)(iVar1 + 0x138) - *(float *)(iVar1 + 0x140)) /
      (*(float *)(iVar1 + 0x13c) - *(float *)(iVar1 + 0x140)) <= *(float *)(iVar3 + 0x1bc)) {
    (**(code **)(**(int **)(iVar3 + 0x184) + 0x10))(0xd,0);
  }
  iVar3 = (**(code **)(**(int **)(in_ECX + 8) + 0x24c))(1);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x468) < 9)) {
    *(undefined8 *)(in_ECX + 0x20) = *(undefined8 *)(*(int *)(in_ECX + 8) + 0x30);
  }
  fVar2 = (1.0 - (float)(*(double *)(*(int *)(in_ECX + 8) + 0x30) - *(double *)(in_ECX + 0x38))) *
          *(float *)(in_ECX + 0x10);
  *(float *)(in_ECX + 0x10) = fVar2;
  if (fVar2 < 0.0) {
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  puVar4 = *(undefined4 **)(in_ECX + 0x50);
  *(undefined8 *)(in_ECX + 0x38) = *(undefined8 *)(*(int *)(in_ECX + 8) + 0x30);
  if (puVar4 != *(undefined4 **)(in_ECX + 0x54)) {
    do {
      if ((double)*(float *)*puVar4 < *(double *)(*(int *)(in_ECX + 8) + 0x30)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680((float *)*puVar4,DAT_011e86d8);
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(in_ECX + 0x54));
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

void gaia::AIStimulus::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  *(undefined8 *)(in_ECX + 0xe) = 0;
  in_ECX[2] = param_1;
  *(undefined8 *)(in_ECX + 0x18) = 0xc024000000000000;
  vf01();
  return;
}



// 005f7100  gaia::AIStimulus::vf00

void gaia::AIStimulus::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005f7130  FUN_005f7130

undefined4 * FUN_005f7130(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 005f7160  FUN_005f7160

void FUN_005f7160(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_005f7130(uVar3,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar2,DAT_011e86d8);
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
      FUN_005f7130(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      FUN_005f67e0(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    FUN_005f67e0(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 005f7320  FUN_005f7320

void FUN_005f7320(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005f7160(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 005f73c0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (float param_1,float *param_2,float param_3,float param_4,float *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int in_ECX;
  int *piVar7;
  undefined **local_c [3];
  
  piVar7 = *(int **)(in_ECX + 0x50);
  if (piVar7 != *(int **)(in_ECX + 0x54)) {
    do {
      iVar1 = *piVar7;
      if ((*(int *)(iVar1 + 0x14) <= (int)param_4) &&
         (fVar3 = *param_2 - *(float *)(iVar1 + 4), fVar4 = param_2[1] - *(float *)(iVar1 + 8),
         fVar5 = param_2[2] - *(float *)(iVar1 + 0xc),
         fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5 < param_3 * param_3)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar1,DAT_011e86d8);
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(in_ECX + 0x54));
  }
  pfVar6 = (float *)FUN_004665d0(0x1c,DAT_011e86d8);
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
  iVar1 = *(int *)(in_ECX + 0x50);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0x58) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0x54) - iVar1 >> 2)))
  {
    param_5 = pfVar6;
    FUN_005f7160(*(undefined4 *)(in_ECX + 0x54),1,&param_5);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x54);
  *puVar2 = pfVar6;
  *(undefined4 **)(in_ECX + 0x54) = puVar2 + 1;
  return;
}



// 005f7620  gaia::AIEmotion::ctor_dtor

void gaia::AIEmotion::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  *(undefined2 *)(in_ECX + 7) = 0;
  *(undefined2 *)(in_ECX + 5) = 0;
  return;
}



// 005f7640  gaia::AIEmotion::vf01

void gaia::AIEmotion::vf01(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined2 *)(in_ECX + 0x1c) = 0;
  *(undefined2 *)(in_ECX + 0x14) = 0;
  return;
}



// 005f7660  FUN_005f7660

void FUN_005f7660(int param_1)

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
      FUN_005c2bc0();
      *(undefined4 *)(in_ECX + 8) = 2;
      return;
    }
    *(int *)(in_ECX + 8) = param_1;
  }
  return;
}



// 005f76d0  gaia::AIEmotion::vf02

void gaia::AIEmotion::vf02(void)

{
  int in_ECX;
  
  *(undefined2 *)(in_ECX + 0x1c) = 0;
  *(undefined2 *)(in_ECX + 0x14) = 0;
  return;
}



// 005f76e0  FUN_005f76e0

void FUN_005f76e0(uint param_1,int param_2)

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



// 005f7720  FUN_005f7720

int FUN_005f7720(uint param_1)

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

void FUN_005f7760(uint param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) | param_1;
  return;
}



// 005f77a0  FUN_005f77a0

void FUN_005f77a0(int param_1,int param_2)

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

void gaia::AIEmotion::vf03(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != param_1) {
    *(int *)(in_ECX + 0xc) = param_1;
  }
  return;
}



// 005f7810  gaia::AIEmotion::vf05

void gaia::AIEmotion::vf05(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) != param_1) {
    *(int *)(in_ECX + 0x24) = param_1;
  }
  return;
}



// 005f7820  gaia::AIEmotion::ctor_dtor

void gaia::AIEmotion::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = param_1;
  *in_ECX = vftable;
  in_ECX[2] = 0;
  in_ECX[4] = 0;
  in_ECX[6] = 0;
  in_ECX[8] = 0;
  in_ECX[3] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  *(undefined2 *)(in_ECX + 7) = 0;
  *(undefined2 *)(in_ECX + 5) = 0;
  return;
}



// 005f7860  gaia::AIEmotion::vf00

void gaia::AIEmotion::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  *(undefined2 *)(in_ECX + 7) = 0;
  *(undefined2 *)(in_ECX + 5) = 0;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005f7890  gaia::AIEmotion::vf04

void gaia::AIEmotion::vf04(undefined4 param_1,int param_2)

{
  uint uVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int in_ECX;
  float10 fVar9;
  float local_8;
  
  local_8 = 0.0;
  fVar2 = *(float *)(DAT_01279dc0 + 0xc) * *(float *)(DAT_01279dc0 + 0xc);
  if (param_2 != 0) {
    cVar3 = FUN_005ce750();
    if ((cVar3 != '\0') || (iVar6 = param_2 + 0x200, *(char *)(param_2 + 0x444) != '\0')) {
      iVar6 = param_2 + 0x170;
    }
    local_8 = *(float *)(iVar6 + 0xc);
  }
  switch(param_1) {
  case 0:
    if (*(int *)(in_ECX + 0xc) == 0) {
      FUN_005f77a0(5,param_2);
    }
    iVar6 = *(int *)(in_ECX + 4);
    fVar9 = (float10)FUN_005f5f20();
    if (fVar9 <= (float10)*(float *)(iVar6 + 0x1b8)) {
      FUN_005f76e0(1,param_2);
      return;
    }
    break;
  case 1:
    pcVar5 = *(code **)(**(int **)(in_ECX + 4) + 0x154);
    if (*(int *)(in_ECX + 0xc) == 0) {
      uVar4 = (*pcVar5)();
      cVar3 = FUN_004e9f30(uVar4);
      if (cVar3 == '\0') {
LAB_005f7a04:
        if (*(int *)(in_ECX + 8) == 1) {
          FUN_005f77a0(1,param_2);
          return;
        }
      }
      else {
        FUN_005f77a0(1,param_2);
        if (local_8 < fVar2) {
          FUN_005f76e0(0x20000,param_2);
          return;
        }
      }
    }
    else {
LAB_005f7a21:
      uVar4 = (*pcVar5)();
      cVar3 = FUN_004e9f30(uVar4);
      if (((cVar3 != '\0') && (*(char *)(param_2 + 0x492) == '\0')) && (local_8 < fVar2)) {
        FUN_005f77a0(6,param_2);
        return;
      }
    }
    break;
  case 2:
  case 3:
  case 5:
    break;
  case 4:
    if (((param_2 != 0) && (*(char *)(param_2 + 0x4ce) == '\0')) &&
       ((*(int *)(in_ECX + 0xc) == 0 ||
        ((*(double *)(param_2 + 0x480) <= 0.30000001192092896 &&
          *(double *)(param_2 + 0x480) != 0.30000001192092896 &&
         (*(float *)(param_2 + 0x464) <= 0.7 && *(float *)(param_2 + 0x464) != 0.7)))))) {
      FUN_005f77a0(3,param_2);
      FUN_005f76e0(0x10000,param_2);
      *(undefined1 *)(param_2 + 0x4ce) = 1;
      return;
    }
    break;
  case 6:
    FUN_005f76e0(2,param_2);
    return;
  case 7:
    iVar6 = FUN_005bf2d0();
    if (iVar6 == 0) {
      FUN_005f76e0(4,param_2);
      return;
    }
    (**(code **)(**(int **)(in_ECX + 4) + 0x198))();
    piVar7 = (int *)FUN_005988c0();
    piVar8 = (int *)FUN_005bf2d0();
    (**(code **)(*piVar8 + 0x198))();
    piVar8 = (int *)FUN_005988c0();
    if (piVar8 != piVar7) {
      FUN_005f76e0(4,param_2);
      return;
    }
    FUN_005f76e0(8,param_2);
    if ((*(int *)(in_ECX + 8) == 2) &&
       (fVar9 = (float10)(**(code **)(*piVar7 + 0x164))(5,0), fVar9 == (float10)2.0)) {
      *(uint *)(in_ECX + 0x20) = *(uint *)(in_ECX + 0x20) | 8;
      return;
    }
    break;
  case 8:
    FUN_005f76e0(0x40,param_2);
    return;
  case 9:
    FUN_005f76e0(0x100,param_2);
    return;
  case 10:
    FUN_005f76e0(0x200,param_2);
    return;
  case 0xb:
    FUN_005f76e0(0x1000,param_2);
    return;
  case 0xc:
    FUN_005f76e0(0x10,param_2);
    break;
  case 0xd:
    uVar1 = *(uint *)(in_ECX + 0x10);
    if ((uVar1 & 1) == 0) {
      if ((int)uVar1 < 1) {
        *(undefined2 *)(in_ECX + 0x14) = 0;
      }
      *(uint *)(in_ECX + 0x10) = uVar1 | 1;
      return;
    }
    break;
  case 0xe:
    if (param_2 != 0) {
      pcVar5 = *(code **)(**(int **)(in_ECX + 4) + 0x154);
      if (*(int *)(in_ECX + 0xc) == 0) {
        uVar4 = (*pcVar5)();
        cVar3 = FUN_004e9f30(uVar4);
        if (cVar3 != '\0') {
          FUN_005f77a0(1,param_2);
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

void gaia::AIBlackboard::vf04
               (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 *param_5,
               undefined4 param_6)

{
  int iVar1;
  undefined2 uVar2;
  undefined8 *puVar3;
  int iVar4;
  int *in_ECX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  double dVar5;
  
  puVar3 = (undefined8 *)(**(code **)(*in_ECX + 8))(param_1,param_4,param_5,param_6);
  if (puVar3 != (undefined8 *)0x0) {
    *puVar3 = *(undefined8 *)(in_ECX[1] + 0x30);
    return;
  }
  iVar4 = (**(code **)*in_ECX)(param_1);
  if (param_4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined2 *)(param_4 + 0x16c);
  }
  dVar5 = 0.0;
  *(undefined2 *)(iVar4 + 0x18) = uVar2;
  *(int *)(iVar4 + 0x28) = param_1;
  *(undefined4 *)(iVar4 + 0x1c) = *param_5;
  *(undefined4 *)(iVar4 + 0x20) = param_5[1];
  *(undefined4 *)(iVar4 + 0x24) = param_5[2];
  if ((double)CONCAT44(unaff_EBP,unaff_ESI) != 0.0) {
    dVar5 = *(double *)(in_ECX[1] + 0x30) + (double)CONCAT44(unaff_EBP,unaff_ESI);
  }
  *(double *)(iVar4 + 8) = dVar5;
  iVar1 = in_ECX[3];
  if (*(int *)(iVar1 + param_1 * 4) == 0) {
    *(int *)(iVar1 + param_1 * 4) = iVar4;
    return;
  }
  *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar1 + param_1 * 4);
  *(int *)(in_ECX[3] + param_1 * 4) = iVar4;
  return;
}



// 005f7fb0  gaia::AIBlackboard::vf05

void gaia::AIBlackboard::vf05(int param_1)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x18))
            (*(undefined4 *)(param_1 + 0x14),*(undefined2 *)(param_1 + 0x18),param_1 + 0x1c,
             *(undefined4 *)(param_1 + 0x28));
  return;
}



// 005f7fe0  gaia::AIBlackboard::vf09

void gaia::AIBlackboard::vf09(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0xc) >> 2;
  }
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = *(int *)(*(int *)(in_ECX + 0xc) + iVar4 * 4);
      if (iVar3 != 0) {
        do {
          iVar1 = *(int *)(iVar3 + 0x10);
          if (((iVar1 != 0) && (*(double *)(iVar1 + 8) != 0.0)) &&
             (*(double *)(iVar1 + 8) < *(double *)(*(int *)(in_ECX + 4) + 0x30))) {
            *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
                    /* WARNING: Subroutine does not return */
            FUN_00466680(iVar1,DAT_011e86d8);
          }
          iVar3 = *(int *)(iVar3 + 0x10);
        } while (iVar3 != 0);
        iVar3 = *(int *)(*(int *)(in_ECX + 0xc) + iVar4 * 4);
        if ((*(double *)(iVar3 + 8) != 0.0) &&
           (*(double *)(iVar3 + 8) < *(double *)(*(int *)(in_ECX + 4) + 0x30))) {
          *(undefined4 *)(*(int *)(in_ECX + 0xc) + iVar4 * 4) = *(undefined4 *)(iVar3 + 0x10);
                    /* WARNING: Subroutine does not return */
          FUN_00466680(iVar3,DAT_011e86d8);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return;
}



// 005f80a0  FUN_005f80a0

void FUN_005f80a0(undefined4 param_1,undefined8 param_2)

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



// 005f82d0  FUN_005f82d0

void FUN_005f82d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 005f8390  gaia::AIBlackboard::vf00

void gaia::AIBlackboard::vf00(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(0x30,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f40d4,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  FUN_005f80a0(param_1,*(undefined8 *)(*(int *)(in_ECX + 4) + 0x30));
  return;
}



// 005f8440  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1 * 4,DAT_01279c10);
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



// 005f8520  FUN_005f8520

void FUN_005f8520(undefined4 *param_1,void *param_2,void *param_3)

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



// 005f85c0  FUN_005f85c0

void FUN_005f85c0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 005f8660  FUN_005f8660

void FUN_005f8660(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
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

void gaia::AIBlackboard::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[1] = param_1;
  return;
}



// 005f8760  gaia::AIBlackboard::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x005f87bd) */

void gaia::AIBlackboard::ctor_dtor(void)

{
  undefined4 *in_ECX;
  int *piVar1;
  
  piVar1 = (int *)in_ECX[3];
  *in_ECX = vftable;
  if (piVar1 != (int *)in_ECX[4]) {
    do {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1,DAT_011e86d8);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != (int *)in_ECX[4]);
  }
  if (in_ECX[3] != in_ECX[4]) {
    in_ECX[4] = in_ECX[3];
  }
  if (in_ECX[3] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[3],DAT_011e86d8);
  }
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  return;
}



// 005f8800  FUN_005f8800

undefined4 * FUN_005f8800(undefined4 *param_1,int param_2,undefined4 *param_3)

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

void gaia::AIBlackboard::vf03(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 005f8860  FUN_005f8860

void FUN_005f8860(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = FUN_005f8800(uVar3,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar2,DAT_011e86d8);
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
      FUN_005f8800(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      FUN_005f82d0(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    FUN_005f82d0(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 005f8a20  FUN_005f8a20

void FUN_005f8a20(uint param_1,undefined1 param_2)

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
    FUN_005f8860(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    FUN_005f8520(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// 005f8ab0  gaia::AIBlackboard::vf01

void gaia::AIBlackboard::vf01(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  FUN_005f8a20(param_1 + 1,0);
  for (iVar1 = *(int *)(*(int *)(in_ECX + 0xc) + param_1 * 4); (param_2 != 0 && (iVar1 != 0));
      iVar1 = *(int *)(iVar1 + 0x10)) {
    param_2 = param_2 + -1;
  }
  return;
}



// 005f8af0  gaia::AIBlackboard::vf07

int gaia::AIBlackboard::vf07(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  FUN_005f8a20(param_1 + 1,0);
  for (iVar1 = *(int *)(*(int *)(in_ECX + 0xc) + param_1 * 4); iVar1 != 0;
      iVar1 = *(int *)(iVar1 + 0x10)) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}



// 005f8b30  gaia::AIBlackboard::vf08

/* WARNING: Removing unreachable block (ram,0x005f8b5d) */

void gaia::AIBlackboard::vf08(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 == -1) {
    if (*(int *)(in_ECX + 0xc) != *(int *)(in_ECX + 0x10)) {
      *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0xc);
      return;
    }
  }
  else {
    FUN_005f8a20(param_1 + 1,0);
    iVar1 = *(int *)(*(int *)(in_ECX + 0xc) + param_1 * 4);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar1,DAT_011e86d8);
    }
    *(undefined4 *)(*(int *)(in_ECX + 0xc) + param_1 * 4) = 0;
  }
  return;
}



// 005f8bc0  gaia::AIBlackboard::vf02

int gaia::AIBlackboard::vf02(int param_1,int param_2,float *param_3,int param_4)

{
  int iVar1;
  int in_ECX;
  short sVar2;
  
  FUN_005f8a20(param_1 + 1,0);
  iVar1 = *(int *)(*(int *)(in_ECX + 0xc) + param_1 * 4);
  if (param_2 == 0) {
    sVar2 = 0;
  }
  else {
    sVar2 = *(short *)(param_2 + 0x16c);
  }
  for (; (iVar1 != 0 &&
         ((((*(short *)(iVar1 + 0x18) != sVar2 || (*(float *)(iVar1 + 0x1c) != *param_3)) ||
           (*(float *)(iVar1 + 0x20) != param_3[1])) ||
          ((*(float *)(iVar1 + 0x24) != param_3[2] || (*(int *)(iVar1 + 0x28) != param_4))))));
      iVar1 = *(int *)(iVar1 + 0x10)) {
  }
  return iVar1;
}



// 005f8c70  gaia::AIBlackboard::vf06

void gaia::AIBlackboard::vf06(int param_1,short param_2,float *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  FUN_005f8a20(param_1 + 1,0);
  iVar3 = *(int *)(*(int *)(in_ECX + 0xc) + param_1 * 4);
  if (iVar3 != 0) {
    do {
      iVar2 = *(int *)(iVar3 + 0x10);
      if (((((iVar2 != 0) && (*(short *)(iVar2 + 0x18) == param_2)) &&
           (*(float *)(iVar2 + 0x1c) == *param_3)) &&
          ((*(float *)(iVar2 + 0x20) == param_3[1] && (*(float *)(iVar2 + 0x24) == param_3[2])))) &&
         (*(int *)(iVar2 + 0x28) == param_4)) {
        *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar2,DAT_011e86d8);
      }
      iVar3 = *(int *)(iVar3 + 0x10);
    } while (iVar3 != 0);
    iVar3 = *(int *)(*(int *)(in_ECX + 0xc) + param_1 * 4);
    if (((*(short *)(iVar3 + 0x18) == param_2) && (*(float *)(iVar3 + 0x1c) == *param_3)) &&
       ((*(float *)(iVar3 + 0x20) == param_3[1] &&
        ((*(float *)(iVar3 + 0x24) == param_3[2] && (*(int *)(iVar3 + 0x28) == param_4)))))) {
      piVar1 = (int *)(*(int *)(in_ECX + 0xc) + param_1 * 4);
      iVar3 = *piVar1;
      *piVar1 = *(int *)(iVar3 + 0x10);
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar3,DAT_011e86d8);
    }
  }
  return;
}



// 005f8db0  FUN_005f8db0

void FUN_005f8db0(void)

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



// 005f8eb0  FUN_005f8eb0

undefined4 FUN_005f8eb0(int param_1,int param_2)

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



// 005f8fc0  FUN_005f8fc0

float10 FUN_005f8fc0(void)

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



// 005f9090  FUN_005f9090

float10 FUN_005f9090(void)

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



// 005f91a0  FUN_005f91a0

float10 FUN_005f91a0(void)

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



// 005f9270  FUN_005f9270

float10 FUN_005f9270(void)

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



// 005f9470  FUN_005f9470

void FUN_005f9470(void)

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



// 005f97a0  FUN_005f97a0

undefined1 FUN_005f97a0(float param_1,float param_2)

{
  int in_ECX;
  undefined1 uVar1;
  float10 fVar2;
  
  uVar1 = 1;
  if ((0.0 <= param_1) &&
     ((*(float *)(in_ECX + 0x80) <= 0.0 ||
      (fVar2 = (float10)FUN_005f91a0(), param_1 < (float)ABS(fVar2))))) {
    uVar1 = 0;
  }
  if (param_2 < 0.0) {
    return uVar1;
  }
  if ((0.0 < *(float *)(in_ECX + 0x80)) &&
     (fVar2 = (float10)FUN_005f9270(), (float)ABS(fVar2) <= param_2)) {
    return uVar1;
  }
  return 0;
}



// 005f9820  FUN_005f9820

void FUN_005f9820(undefined4 param_1,undefined4 *param_2)

{
  int in_ECX;
  
  FUN_00514b80(param_1);
  *(undefined4 *)(in_ECX + 0x60) = *param_2;
  *(undefined4 *)(in_ECX + 100) = param_2[1];
  *(undefined4 *)(in_ECX + 0x68) = param_2[2];
  *(undefined1 *)(in_ECX + 0x1e) = 0;
  *(undefined1 *)(in_ECX + 0x1d) = 0;
  *(undefined1 *)(in_ECX + 0x1c) = 0;
  *(undefined1 *)(in_ECX + 0x20) = 0;
  *(undefined1 *)(in_ECX + 0x21) = 0;
  *(undefined1 *)(in_ECX + 0x84) = 0;
  FUN_005f9470();
  return;
}



// 005f9870  FUN_005f9870

void FUN_005f9870(undefined4 *param_1,undefined4 *param_2)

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
  FUN_005f9470();
  return;
}



// 005f9970  FUN_005f9970

float10 FUN_005f9970(int param_1,int param_2,float param_3,float param_4,float param_5)

{
  if (((param_1 != 3) && (param_2 != 3)) && ((param_3 <= param_4 || (param_4 <= param_5)))) {
    return (float10)(((float)param_2 * 50.0 + (float)param_1 * 20.0 + 1000.0) - param_3);
  }
  return (float10)0;
}



// 005f99e0  FUN_005f99e0

float10 FUN_005f99e0(int param_1,int param_2,float param_3,float param_4,int param_5)

{
  if (param_5 == 1) {
    return (float10)1000.0;
  }
  return (float10)((((float)(3 - param_1) * 50.0 + 500.0 + (float)(3 - param_2) * 20.0) - param_4) -
                  param_3 * 0.5);
}



// 005f9ae0  FUN_005f9ae0

float10 FUN_005f9ae0(int param_1,int param_2,float param_3,float param_4,int param_5)

{
  if (param_5 == 1) {
    return (float10)1000.0;
  }
  return (float10)((((float)(3 - param_1) * 50.0 + 500.0 + (float)(3 - param_2) * 20.0) - param_4) -
                  param_3 * 0.5);
}



// 005f9bf0  FUN_005f9bf0

void FUN_005f9bf0(undefined4 param_1)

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
  FUN_005e86f0(param_1);
  return;
}



// 005f9cb0  FUN_005f9cb0

void FUN_005f9cb0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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

void gaia::AIMap_PositionInfo::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  FUN_004e8df0(0xff);
  in_ECX[1] = 0;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[2] = DAT_01279040;
  in_ECX[3] = DAT_01279044;
  in_ECX[4] = DAT_01279048;
  return;
}



// 005f9d60  FUN_005f9d60

undefined4 FUN_005f9d60(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  cVar1 = FUN_005e6d50(param_1);
  if (cVar1 != '\0') {
    cVar1 = FUN_005e6d50(param_1 + 0x20);
    if (cVar1 != '\0') {
      if (((*(float *)(in_ECX + 0x88) == *(float *)(param_1 + 0x88)) &&
          (*(int *)(in_ECX + 0x6c) == *(int *)(param_1 + 0x6c))) &&
         (*(int *)(in_ECX + 0x68) == *(int *)(param_1 + 0x68))) {
        cVar1 = FUN_005eff90(param_1 + 100);
        if ((cVar1 != '\0') && (*(char *)(in_ECX + 0x62) == *(char *)(param_1 + 0x62))) {
          iVar2 = FUN_005d9c30();
          iVar3 = FUN_005d9c30();
          if (iVar3 == iVar2) {
            iVar2 = FUN_0059e640();
            iVar3 = FUN_0059e640();
            if (iVar3 == iVar2) {
              iVar2 = FUN_0059e640();
              iVar3 = FUN_0059e640();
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



// 005fa120  FUN_005fa120

void FUN_005fa120(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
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
    FUN_005d1e00(sVar1 * 900 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18));
    FUN_005f9bf0(*(short *)(*(int *)(param_1 + 0x28) + param_2 * 2) * 0xd0 +
                 *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x24));
    iVar5 = FUN_005e7760(param_6,param_5);
    if (iVar5 != -1) {
      iVar5 = *(int *)(param_1 + 0x14);
      iVar8 = *(int *)(param_1 + 0x1c) * iVar5;
      FUN_005dafd0(param_2 % iVar5,param_2 / iVar8,(param_2 % iVar8) / iVar5,&local_490);
      iVar5 = local_4a8._0_4_;
      pfVar7 = (float *)(local_4a8._0_4_ + 0x14);
      FUN_005ea290(&local_490,pfVar7);
      local_498 = (double)((ulonglong)local_498._4_4_ << 0x20);
      local_4ac = 0;
      FUN_005efdb0(local_480,&local_4ac);
      local_4a0 = (double)CONCAT44(local_4a0._4_4_,1);
      FUN_00608d20(local_480);
      uVar6 = FUN_005e8660((undefined4)local_498,local_4a0._0_4_,0,0);
      local_4a8 = (double)CONCAT44(local_4a8._4_4_,uVar6);
      local_4ac = FUN_005e8660(local_4ac,local_4a0._0_4_,0,0);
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



// 005fab50  FUN_005fab50

float10 FUN_005fab50(int param_1,int param_2,int param_3,float param_4)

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
  FUN_00598270(&local_18);
  local_4 = SQRT(local_14 * local_14 + local_18 * local_18 + local_10 * local_10);
  fVar4 = (float10)FUN_005cd7d0(param_2 + 0x14,param_3 + 0x14);
  fVar1 = (float)fVar4;
  if (local_4 < 8.0) {
    return (float10)-1.0;
  }
  if (*(short *)(*(int *)(param_1 + 0x28) + *(int *)(param_2 + 8) * 2) == -1) {
    return (float10)((5000.0 - (fVar1 + fVar1)) - local_4);
  }
  param_3 = 0;
  FUN_005efdb0(local_c,&param_3);
  param_4 = 1.4013e-45;
  FUN_00608d20(local_c);
  iVar2 = FUN_006083a0(0,param_4,0,0);
  iVar3 = FUN_006083a0(param_3,param_4,0,0);
  param_4 = ((float)iVar2 * 50.0 + 1000.0 + (float)iVar3 * 20.0 + local_4 * 2.0) - fVar1;
  if (0.0 < param_4) {
    param_4 = (*(float *)(param_2 + 0x18) + 100.0) * 2.0 + param_4;
  }
  return (float10)param_4;
}



// 005fada0  FUN_005fada0

float10 FUN_005fada0(int param_1,int param_2,int param_3,float param_4)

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
  FUN_00598270(&local_18);
  local_4 = SQRT(local_14 * local_14 + local_18 * local_18 + local_10 * local_10);
  fVar4 = (float10)FUN_005cd7d0(param_2 + 0x14,param_3 + 0x14);
  fVar1 = (float)fVar4;
  if (local_4 < 8.0) {
    return (float10)-1.0;
  }
  if (*(short *)(*(int *)(param_1 + 0x28) + *(int *)(param_2 + 8) * 2) == -1) {
    return (float10)((5000.0 - (fVar1 + fVar1)) - local_4);
  }
  param_3 = 0;
  FUN_005efdb0(local_c,&param_3);
  param_4 = 1.4013e-45;
  FUN_00608d20(local_c);
  iVar2 = FUN_006083a0(0,param_4,0,0);
  iVar3 = FUN_006083a0(param_3,param_4,0,0);
  param_4 = (((float)iVar2 * 50.0 + 1000.0 + (float)iVar3 * 20.0) - local_4 * 2.0) + fVar1;
  if (0.0 < param_4) {
    param_4 = (*(float *)(param_2 + 0x18) + 100.0) * 2.0 + param_4;
  }
  return (float10)param_4;
}



// 005faff0  FUN_005faff0

float10 FUN_005faff0(int param_1,int param_2,float param_3,int param_4)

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
  FUN_00598270(&local_1c);
  local_4 = SQRT(local_1c._4_4_ * local_1c._4_4_ + (float)local_1c * (float)local_1c +
                 local_14 * local_14);
  fVar4 = (float10)FUN_005cd7d0(param_2 + 0x14,(int)param_3 + 0x14);
  local_1c = (double)CONCAT44(local_1c._4_4_,(float)fVar4);
  if (local_4 < 2.0) {
    return (float10)-1.0;
  }
  if (*(short *)(*(int *)(param_1 + 0x28) + *(int *)(param_4 + 8) * 2) == -1) {
    return (float10)((5000.0 - (local_4 + local_4)) - (float)fVar4);
  }
  local_20 = 0;
  FUN_005efdb0(local_c,&local_20);
  FUN_00608d20(local_c);
  uVar2 = FUN_006083a0(0,1,&local_10,0);
  uVar3 = FUN_006083a0(local_20,1,0,0);
  fVar4 = (float10)FUN_005f99e0(uVar2,uVar3,(float)local_1c,local_4,local_10);
  local_1c = (double)fVar4;
  fVar4 = (float10)FUN_005fab50(param_1,param_2,param_3,param_4);
  param_3 = (float)((float10)local_1c - fVar4 / (float10)100.0);
  if (0.0 < param_3) {
    cVar1 = FUN_005dabf0(param_2,0);
    if (cVar1 != '\0') {
      param_3 = param_3 * 1.5;
    }
    param_3 = (*(float *)(param_2 + 0x18) + 100.0) * 2.0 + param_3;
  }
  return (float10)param_3;
}



// 005fb260  FUN_005fb260

float10 FUN_005fb260(int param_1,int param_2,float param_3,int param_4)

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
  FUN_00598270(&local_1c);
  local_4 = SQRT(local_1c._4_4_ * local_1c._4_4_ + (float)local_1c * (float)local_1c +
                 local_14 * local_14);
  fVar4 = (float10)FUN_005cd7d0(param_2 + 0x14,(int)param_3 + 0x14);
  local_1c = (double)CONCAT44(local_1c._4_4_,(float)fVar4);
  if (local_4 < 2.0) {
    return (float10)-1.0;
  }
  if (*(short *)(*(int *)(param_1 + 0x28) + *(int *)(param_4 + 8) * 2) == -1) {
    return (float10)((710.0 - local_4) - (float)fVar4 * 0.5);
  }
  local_20 = 0;
  FUN_005efdb0(local_c,&local_20);
  FUN_00608d20(local_c);
  uVar2 = FUN_006083a0(0,1,&local_10,0);
  uVar3 = FUN_006083a0(local_20,1,0,0);
  fVar4 = (float10)FUN_005f9ae0(uVar2,uVar3,(float)local_1c,local_4,local_10);
  local_1c = (double)fVar4;
  fVar4 = (float10)FUN_005fab50(param_1,param_2,param_3,param_4);
  param_3 = (float)((float10)local_1c - fVar4 / (float10)10.0);
  if (0.0 < param_3) {
    cVar1 = FUN_005dabf0(param_2,0);
    if (cVar1 != '\0') {
      param_3 = param_3 * 1.5;
    }
    param_3 = (*(float *)(param_2 + 0x18) + 100.0) * 2.0 + param_3;
  }
  return (float10)param_3;
}



// 005fb4e0  FUN_005fb4e0

float10 FUN_005fb4e0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  fVar1 = *(float *)(param_4 + 0x14) - *(float *)(param_2 + 0x14);
  fVar2 = *(float *)(param_4 + 0x18) - *(float *)(param_2 + 0x18);
  fVar3 = *(float *)(param_4 + 0x1c) - *(float *)(param_2 + 0x1c);
  fVar4 = (float10)FUN_005cd7d0(param_2 + 0x14,param_3 + 0x14);
  return (float10)((5000.0 - (SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3) +
                             ABS(*(float *)(param_2 + 0x18) - *(float *)(param_4 + 0x18)) * 2.0) *
                             2.0) - (float)fVar4);
}



// 005fb5e0  FUN_005fb5e0

float10 FUN_005fb5e0(int param_1,int param_2,float param_3,int param_4)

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
  FUN_00598270(&local_18);
  local_4 = SQRT(local_14 * local_14 + local_18 * local_18 + local_10 * local_10);
  fVar5 = (float10)FUN_005cd7d0(iVar1,param_4 + 0x14);
  local_28 = (float)fVar5;
  fVar5 = (float10)FUN_005cd7d0(iVar1,(int)param_3 + 0x14);
  local_20 = (float)fVar5;
  if (local_4 < 5.0) {
    return (float10)-1.0;
  }
  if (*(short *)(*(int *)(param_1 + 0x28) + *(int *)(param_2 + 8) * 2) == -1) {
    return (float10)-1.0;
  }
  local_2c = 0;
  FUN_005efdb0(local_c,&local_2c);
  FUN_00608d20(local_c);
  local_24 = 1;
  uVar3 = FUN_006083a0(0,1,&local_24,0);
  uVar4 = FUN_006083a0(local_2c,1,0,0);
  fVar5 = (float10)FUN_005f9970(uVar3,uVar4,local_20,local_4,local_28);
  local_1c = (float)fVar5;
  param_3 = 0.0;
  if (*(short *)(*(int *)(param_1 + 0x28) + *(int *)(param_4 + 8) * 2) != -1) {
    FUN_005ea290(param_4 + 0x14,iVar1);
    local_28 = 0.0;
    FUN_005efdb0(&local_18,&local_28);
    FUN_00608d20(&local_18);
    uVar3 = FUN_006083a0(0,1,0,0);
    uVar4 = FUN_006083a0(local_28,1,0,0);
    fVar5 = (float10)FUN_005f99e0(uVar3,uVar4,local_20,local_10,local_24);
    param_3 = (float)fVar5;
    if (0.0 < param_3) {
      cVar2 = FUN_005dabf0(param_2,0);
      if (cVar2 != '\0') {
        param_3 = param_3 * 1.5;
      }
      param_3 = (*(float *)(param_2 + 0x18) + 100.0) * 2.0 + param_3;
    }
  }
  return (float10)(local_1c * 0.5 + param_3);
}



// 005fbb70  FUN_005fbb70

/* WARNING: Removing unreachable block (ram,0x005fbbd8) */
/* WARNING: Removing unreachable block (ram,0x005fbc42) */

void FUN_005fbb70(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x90);
  if ((puVar1 != (undefined4 *)0x0) && (*(int *)(in_ECX + 0x94) - (int)puVar1 >> 2 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*puVar1,DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x90) != *(int *)(in_ECX + 0x94)) {
    *(int *)(in_ECX + 0x94) = *(int *)(in_ECX + 0x90);
  }
  puVar1 = *(undefined4 **)(in_ECX + 0xa8);
  if ((puVar1 != (undefined4 *)0x0) && (*(int *)(in_ECX + 0xac) - (int)puVar1 >> 2 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*puVar1,DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0xa8) != *(int *)(in_ECX + 0xac)) {
    *(int *)(in_ECX + 0xac) = *(int *)(in_ECX + 0xa8);
  }
  return;
}



// 005fbc90  FUN_005fbc90

void FUN_005fbc90(void)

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
  FUN_005e6e40(DAT_01106d90 ^ (uint)(auStack_e + -6));
  FUN_005e6e40();
  FUN_005e6e40();
  *(uint *)(in_ECX + 100) = *(uint *)(in_ECX + 100) & 0xfffffff0;
  FUN_004e8df0(0xff);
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



// 005fbd50  FUN_005fbd50

void FUN_005fbd50(void)

{
  int in_ECX;
  
  FUN_005fbb70();
  if (*(int *)(in_ECX + 0xa8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0xa8),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  if (*(int *)(in_ECX + 0x90) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 0x90),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  FUN_00599460();
  return;
}



// 005fbdc0  FUN_005fbdc0

void FUN_005fbdc0(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  uint extraout_EDX;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e3f9b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1;
  if (0x3fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar3 = extraout_EDX;
  }
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
  }
  if (uVar1 < uVar3) {
    iVar2 = std::bad_alloc::ctor_dtor(uVar3);
    local_8 = 0;
    FUN_005f9cb0(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 4;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// 005fbe8a  Catch_All@005fbe8a

void Catch_All_005fbe8a(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 005fbec0  FUN_005fbec0

void FUN_005fbec0(uint param_1,undefined1 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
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
    gaia::AIMap_PositionInfo::ctor_dtor(*(undefined4 *)(in_ECX + 8),param_1 - iVar3,&param_2);
  }
  else if (iVar3 != 0) {
    if (param_1 < (uint)((*(int *)(in_ECX + 8) - iVar3) / 0x24)) {
      FUN_005bbd50(&param_1,iVar3 + param_1 * 0x24,*(int *)(in_ECX + 8));
    }
  }
  local_4 = 0xffffffff;
  gaia::AIMap_PositionInfo::ctor_dtor(uVar1);
  ExceptionList = local_c;
  return;
}



// 005fbfd0  FUN_005fbfd0

void FUN_005fbfd0(int param_1)

{
  int iVar1;
  
  FUN_005bbd50();
  if (*(int *)(param_1 + 4) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x24;
  }
  gaia::AIMap_PositionInfo::ctor_dtor();
  FUN_005fbec0(iVar1);
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    std::bad_alloc::ctor_dtor();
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
  FUN_005bbd50(&param_6,*(undefined4 *)(in_ECX + 0x74),*(undefined4 *)(in_ECX + 0x78));
  if (param_9 != 0) {
    FUN_005fbfd0(param_9);
  }
  FUN_005fbb70();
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
    FUN_005fbdc0(iVar5);
    if (puVar8 != puVar1) {
      do {
        puVar6 = (uint *)FUN_004665d0(0x30,DAT_01279c10);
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
          FUN_005a02c0(*(undefined4 *)(in_ECX + 0x94),1,&param_6);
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
    FUN_005fbdc0(iVar5);
    if (puVar8 != puVar1) {
      do {
        puVar6 = (uint *)FUN_004665d0(0x30,DAT_01279c10);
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
          FUN_005a02c0(*(undefined4 *)(in_ECX + 0xac),1,&param_6);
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
  FUN_005dc540(param_1);
  if (*(int *)(in_ECX + 4) == -1) {
    return;
  }
  FUN_005dbd00(in_ECX,in_ECX,1,1);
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
    FUN_005e6eb0(&DAT_010f4004);
    iVar5 = (**(code **)(*DAT_0127905c + 0x100))();
    if (iVar5 != 0) {
      param_11 = *(int *)(iVar5 + 0x44);
      iVar5 = 0;
      if (0 < param_11) {
        do {
          iVar7 = FUN_004e6450();
          cVar3 = FUN_004e9f30(iVar7 + 0xc);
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
    FUN_005dc540(param_2,in_ECX + 0x20,param_3);
  }
  if (*(int *)(in_ECX + 0x24) != -1) {
    FUN_005dbb80(in_ECX + 0x20,in_ECX + 0x20,1,1);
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
    *(code **)(in_ECX + 0xc0) = FUN_005fb5e0;
    break;
  case 2:
    if (param_10 == 0.0) {
      fVar9 = 30.0;
    }
    *(undefined1 **)(in_ECX + 0xbc) = &LAB_005fa400;
    *(code **)(in_ECX + 0xc0) = FUN_005fb5e0;
    goto LAB_005fc6e9;
  case 3:
    fVar9 = param_10;
    if (param_10 == 0.0) {
      fVar9 = 15.0;
    }
    *(float *)(in_ECX + 0x88) = fVar9;
    *(undefined1 *)(in_ECX + 0x61) = 1;
    *(undefined1 **)(in_ECX + 0xbc) = &LAB_005fa400;
    *(code **)(in_ECX + 0xc0) = FUN_005fb260;
    break;
  case 4:
    if (param_10 == 0.0) {
      *(undefined4 *)(in_ECX + 0x88) = 0x42200000;
    }
    else {
      *(float *)(in_ECX + 0x88) = param_10;
    }
    *(undefined1 **)(in_ECX + 0xbc) = &LAB_005f9e40;
    *(code **)(in_ECX + 0xc0) = FUN_005fab50;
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
    *(code **)(in_ECX + 0xc0) = FUN_005fb4e0;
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
    *(code **)(in_ECX + 0xc0) = FUN_005faff0;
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
    *(code **)(in_ECX + 0xbc) = FUN_005fa120;
    *(code **)(in_ECX + 0xc0) = FUN_005fada0;
LAB_005fc6e9:
    *(float *)(in_ECX + 0x88) = fVar9;
LAB_005fc6f1:
    *(undefined1 *)(in_ECX + 0x61) = 0;
  }
  if ((40.0 < *(float *)(in_ECX + 0x88)) || (uVar11 = 0x3fc00000, *(float *)(in_ECX + 0x88) < 1.5))
  {
    *(undefined4 *)(in_ECX + 0x88) = uVar11;
  }
  FUN_005e6eb0(in_ECX);
  if (*(char *)(in_ECX + 0x61) != '\0') {
    if (*(int *)(in_ECX + 0x24) == -1) {
      FUN_005e6eb0(&DAT_010f4004);
      return;
    }
    uVar12 = 0;
    uVar11 = 1;
    iVar5 = in_ECX + 0x20;
    iVar7 = iVar5;
    iVar10 = iVar5;
    FUN_00595210(*(int *)(in_ECX + 0x24),param_3);
    FUN_005dbb80(iVar7,iVar10,uVar11,uVar12);
    if (*(int *)(in_ECX + 0x24) != -1) {
      FUN_005e6eb0(iVar5);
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
  FUN_005e6eb0(param_1);
  FUN_005e6eb0(param_1 + 0x20);
  FUN_005e6eb0(param_1 + 0x40);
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
  FUN_005fbfd0(param_1 + 0x70);
  *(undefined4 *)(in_ECX + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(undefined1 *)(in_ECX + 0x62) = *(undefined1 *)(param_1 + 0x62);
  FUN_005fbb70();
  if (*(int *)(param_1 + 0x90) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x90) >> 2;
  }
  FUN_005fbdc0(iVar5);
  param_1 = 0;
  while ((*(int *)(iVar3 + 0x90) != 0 &&
         (param_1 < (uint)(*(int *)(iVar3 + 0x94) - *(int *)(iVar3 + 0x90) >> 2)))) {
    puVar6 = (undefined8 *)FUN_004665d0(0x30,DAT_01279c10);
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
      FUN_005a02c0(*(undefined4 *)(in_ECX + 0x94),1,&local_10);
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
  FUN_005fbdc0(iVar5);
  param_1 = 0;
  while ((*(int *)(in_ECX + 0xa8) != 0 &&
         (param_1 < (uint)(*(int *)(in_ECX + 0xac) - *(int *)(in_ECX + 0xa8) >> 2)))) {
    puVar6 = (undefined8 *)FUN_004665d0(0x30,DAT_01279c10);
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
      FUN_005a02c0(*(undefined4 *)(in_ECX + 0xac),1,&local_10);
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



// 005fcb00  FUN_005fcb00

undefined1 FUN_005fcb00(void)

{
  return 0;
}



// 005fcb10  FUN_005fcb10

void FUN_005fcb10(undefined4 param_1)

{
  FUN_005d8b00(param_1);
  FUN_005d8b00(param_1);
  FUN_005d8d90(param_1);
  FUN_005d8b40(param_1);
  FUN_005d8b00(param_1);
  FUN_005d8b00(param_1);
  return;
}



// 005fcb50  FUN_005fcb50

void FUN_005fcb50(undefined4 param_1)

{
  FUN_005d8b20(param_1);
  FUN_005d8b20(param_1);
  FUN_005d8dc0(param_1);
  FUN_005d8b70(param_1);
  FUN_005d8b20(param_1);
  FUN_005d8b20(param_1);
  return;
}



// 005fcb90  FUN_005fcb90

undefined4 FUN_005fcb90(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int local_8;
  int local_4;
  
  local_8 = 0;
  local_4 = 0;
  FUN_005efc30(param_2,&local_8,&local_4);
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



// 005fcc50  FUN_005fcc50

void FUN_005fcc50(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(&DAT_00f2e4b0 + param_1 * 8);
  *param_3 = *(undefined4 *)(&DAT_00f2e4b4 + param_1 * 8);
  return;
}



// 005fcc70  FUN_005fcc70

undefined4 FUN_005fcc70(int param_1,int param_2)

{
  return (&DAT_00f2e530)[param_2 + param_1 * 4];
}



// 005fccb0  FUN_005fccb0

uint FUN_005fccb0(void)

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



// 005fcf40  FUN_005fcf40

void FUN_005fcf40(undefined2 *param_1)

{
  undefined2 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  FUN_005d8d10(param_1 + 4);
  FUN_005d8a70(param_1 + 0x14);
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  return;
}



// 005fcf90  FUN_005fcf90

undefined4 FUN_005fcf90(short *param_1)

{
  char cVar1;
  short *in_ECX;
  
  if ((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) {
    cVar1 = FUN_005d8d40(param_1 + 4);
    if (cVar1 != '\0') {
      cVar1 = FUN_005d8aa0(param_1 + 0x14);
      if (((cVar1 != '\0') && (in_ECX[2] == param_1[2])) && (in_ECX[3] == param_1[3])) {
        return 1;
      }
    }
  }
  return 0;
}



// 005fcff0  FUN_005fcff0

bool FUN_005fcff0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_005fcf90(param_1);
  return cVar1 == '\0';
}



// 005fd010  FUN_005fd010

bool FUN_005fd010(int param_1,uint param_2,uint *param_3)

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
      cVar2 = FUN_005fd010(iVar6,param_2,param_3);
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



// 005fd1c0  FUN_005fd1c0

undefined4 FUN_005fd1c0(uint param_1,uint *param_2)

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



// 005fd240  FUN_005fd240

bool FUN_005fd240(undefined4 *param_1,int param_2,undefined4 param_3,char param_4)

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



// 005fd320  FUN_005fd320

bool FUN_005fd320(undefined4 *param_1,int param_2)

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



// 005fd5c0  FUN_005fd5c0

int FUN_005fd5c0(undefined4 param_1)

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
    cVar2 = FUN_005fd010(iVar5,param_1,&DAT_01279e9c);
    if (cVar2 != '\0') {
      FUN_005d89e0(iVar5,&local_10,&local_8);
      iVar6 = 0;
      iVar7 = 0;
      do {
        FUN_005efc30(iVar6,&local_c,&local_4);
        iVar1 = local_c + local_10;
        iVar8 = iVar7;
        if ((((iVar1 < 4) && (-1 < iVar1)) && (iVar3 = local_4 + local_8, iVar3 < 4)) &&
           (-1 < iVar3)) {
          uVar4 = FUN_005d8a00(iVar1,iVar3);
          cVar2 = FUN_005fd010(uVar4,param_1,&DAT_01279e9c);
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



// 005fd6b0  FUN_005fd6b0

char FUN_005fd6b0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_005fd010(5,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x05';
  }
  cVar1 = FUN_005fd010(6,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x06';
  }
  cVar1 = FUN_005fd010(9,param_1,param_2);
  if (cVar1 != '\0') {
    return '\t';
  }
  cVar1 = FUN_005fd010(10,param_1,param_2);
  if (cVar1 != '\0') {
    return '\n';
  }
  cVar1 = FUN_005fd010(4,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x04';
  }
  cVar1 = FUN_005fd010(8,param_1,param_2);
  if (cVar1 != '\0') {
    return '\b';
  }
  cVar1 = FUN_005fd010(7,param_1,param_2);
  if (cVar1 != '\0') {
    return '\a';
  }
  cVar1 = FUN_005fd010(0xb,param_1,param_2);
  if (cVar1 != '\0') {
    return '\v';
  }
  cVar1 = FUN_005fd010(1,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x01';
  }
  cVar1 = FUN_005fd010(2,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x02';
  }
  cVar1 = FUN_005fd010(0xd,param_1,param_2);
  if (cVar1 != '\0') {
    return '\r';
  }
  cVar1 = FUN_005fd010(0xe,param_1,param_2);
  if (cVar1 != '\0') {
    return '\x0e';
  }
  cVar1 = FUN_005fd010(0,param_1,param_2);
  if (cVar1 != '\0') {
    return '\0';
  }
  cVar1 = FUN_005fd010(0xc,param_1,param_2);
  if (cVar1 != '\0') {
    return '\f';
  }
  cVar1 = FUN_005fd010(3,param_1,param_2);
  if (cVar1 == '\0') {
    cVar1 = FUN_005fd010(0xf,param_1,param_2);
    return (-(cVar1 != '\0') & 10U) + 5;
  }
  return '\x03';
}



// 005fd860  FUN_005fd860

ushort FUN_005fd860(int param_1,float param_2,int param_3,int param_4,float param_5,float param_6)

{
  char cVar1;
  ushort uVar2;
  undefined1 uVar3;
  int in_ECX;
  
  uVar2 = FUN_005fd010(param_4,0xff3,&DAT_01279e9c);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  if (((*(ushort *)(in_ECX + 8 + param_1 * 2) & 0xfff) != 0xff1) ||
     (uVar3 = 0xf, (*(ushort *)(param_3 + 8 + param_4 * 2) & 0xfff) != 0xff1)) {
    cVar1 = FUN_005d8af0(param_1);
    if ((cVar1 == '\0') || (uVar2 = FUN_005d8af0(param_4), (char)uVar2 == '\0')) {
      uVar2 = FUN_005d8af0(param_1);
      if (((char)uVar2 != '\0') || (uVar2 = FUN_005d8af0(param_4), (char)uVar2 != '\0')) {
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



// 005fd970  FUN_005fd970

void FUN_005fd970(int param_1,int *param_2)

{
  int iVar1;
  undefined2 *in_ECX;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FUN_00412400(*(int *)(param_1 + 8) + iVar1 * 4,L"%d %d %d %d",*in_ECX,in_ECX[1],in_ECX[2],
               in_ECX[3]);
  FUN_005d8f00(param_1,param_2);
  FUN_005d8ba0(param_1,param_2);
  return;
}



// 005fd9d0  FUN_005fd9d0

bool FUN_005fd9d0(int param_1,int *param_2)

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
  cVar4 = FUN_005d8f80(iVar2,piVar3);
  if (cVar4 == '\0') {
    return false;
  }
  cVar4 = FUN_005d8c20(iVar2,piVar3);
  return cVar4 != '\0';
}



// 005fda70  FUN_005fda70

undefined1 FUN_005fda70(float *param_1,int param_2,float param_3,float param_4,undefined1 *param_5)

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
    FUN_005efc30(local_610,&local_608,&local_60c,uVar4);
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
    FUN_005efe90(local_5f0);
    local_618 = local_618 + param_4;
    local_624 = local_624 - param_4;
    if ((0.4 < *(float *)(param_2 + 4)) && (*(float *)(param_2 + 4) < 0.975)) {
      bVar2 = true;
      FUN_00598270(param_2);
      local_604 = local_508;
      fVar5 = (float10)FUN_00bc1f70(local_508 + 3.1415927);
      local_600 = (float)fVar5;
      local_5cc = local_5ec;
      cVar3 = FUN_00bc21c0(&local_604,&local_5cc,0x3f060a92);
      if (cVar3 == '\0') {
        local_5c4 = local_5ec;
        cVar3 = FUN_00bc21c0(&local_600,&local_5c4,0x3f060a92);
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
    FUN_00609fd0(local_540,&local_54c);
    FUN_00609fd0(local_580,&local_5fc);
    Havok::ClosestHitCollector::ctor_dtor(DAT_01279bf8,0,local_540,local_580);
    local_14 = 0;
    cVar3 = Havok::AdeptWorldRayCaster::ctor_dtor(local_500);
    if (cVar3 == '\0') {
      local_560 = local_5f8 - 5.0;
      local_564 = (float)local_608 * param_3 * 2.0 + local_5fc;
      local_55c = (float)local_60c * param_3 * 2.0 + local_5f4;
      local_629 = 1;
      FUN_00609fd0(local_580,&local_564);
      Havok::ClosestHitCollector::ctor_dtor(DAT_01279bf8,0,local_540,local_580);
      local_14._0_1_ = 1;
      cVar3 = Havok::AdeptWorldRayCaster::ctor_dtor(local_1c0);
      if (cVar3 == '\0') {
        FUN_00609fd0(local_540,&local_59c);
        FUN_00609fd0(local_580,&local_61c);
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
      FUN_0060bca0(local_5a8);
      if ((0.4 < local_5a4) && (local_5a4 < 0.975)) {
        FUN_00598270(local_5a8);
        if (bVar2) {
          local_5c0 = local_5b0;
          cVar3 = FUN_00bc21c0(&local_5c0,&local_604,0x3f060a92);
          if (cVar3 != '\0') {
            local_5bc = local_5ec;
            local_5c8 = local_5b0;
            cVar3 = FUN_00bc21c0(&local_5c8,&local_5bc,0x3f490fdb);
            if (cVar3 == '\0') {
              fVar5 = (float10)FUN_00bc1f70(local_5b0 + 3.1415927);
              local_5b8[0] = (float)fVar5;
              local_5d8 = local_5ec;
              cVar3 = FUN_00bc21c0(local_5b8,&local_5d8,0x3f490fdb);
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
          cVar3 = FUN_00bc21c0(&local_5e4,&local_5d0,0x3f490fdb);
          if (cVar3 == '\0') {
            fVar5 = (float10)FUN_00bc1f70(local_5b0 + 3.1415927);
            local_5dc = (float)fVar5;
            local_5e0 = local_5ec;
            cVar3 = FUN_00bc21c0(&local_5dc,&local_5e0,0x3f490fdb);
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
    FUN_00609fd0(local_530,&local_61c);
    FUN_00609fd0(local_590,&local_628);
    Havok::ClosestHitCollector::ctor_dtor(DAT_01279bf8,0,local_530,local_590);
    local_14 = 3;
    cVar3 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
    if (cVar3 == '\0') {
      local_554 = local_624 - 5.0;
      local_558 = (float)local_608 * param_3 * 2.0 + local_628;
      local_550 = (float)local_60c * param_3 * 2.0 + local_620;
      local_629 = 1;
      FUN_00609fd0(local_590,&local_558);
      Havok::ClosestHitCollector::ctor_dtor(DAT_01279bf8,0,local_530,local_590);
      local_14._0_1_ = 4;
      cVar3 = Havok::AdeptWorldRayCaster::ctor_dtor(local_290);
      if (cVar3 == '\0') {
        FUN_00609fd0(local_530,&local_59c);
        FUN_00609fd0(local_590,&local_61c);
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



// 005fe550  FUN_005fe550

undefined4 FUN_005fe550(float *param_1,float *param_2)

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
  FUN_00609fd0(local_110,param_1,DAT_01106d90 ^ (uint)(auStack_132 + -0xe));
  FUN_00609fd0(local_100,param_2);
  Havok::ClosestHitCollector::ctor_dtor(DAT_01279bf8,0,local_110,local_100);
  local_14 = 0;
  cVar4 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
  if (cVar4 != '\0') {
    FUN_0060d130(&local_12c);
    if ((local_12c >> 0x12 & 0x1fff) != (uint)DAT_01279bf0) goto LAB_005fe812;
    FUN_0060bca0(&local_128);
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



// 005fe840  FUN_005fe840

uint FUN_005fe840(float *param_1,int param_2,uint param_3,float param_4,float param_5,float *param_6
                 ,undefined1 *param_7,undefined1 *param_8,undefined1 *param_9,char *param_10,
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
  uVar3 = FUN_00595430(&local_248,param_2,uVar3);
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
    FUN_005efc30(local_274,&local_210,&local_214);
    local_23c = (float)local_210 * param_4 * 0.4 + *param_1;
    local_22c = param_1[1] - 0.01;
    local_234 = (float)local_214 * param_4 * 0.4 + param_1[2];
    local_238 = param_1[1] + param_5;
    local_230 = local_23c;
    local_228 = local_234;
    FUN_00609fd0(local_1f0,&local_23c);
    FUN_00609fd0(local_200,&local_230);
    Havok::ClosestHitCollector::ctor_dtor(DAT_01279bf8,0,local_1f0,local_200);
    local_14 = 0;
    cVar2 = Havok::AdeptWorldRayCaster::ctor_dtor(local_1c0);
    if ((cVar2 != '\0') && (fVar8 = (float10)FUN_0060baf0(), (float10)0.01 < fVar8)) {
      FUN_0060bca0(&local_254);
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
          fVar8 = (float10)FUN_0060baf0();
          if (fVar8 < (float10)local_280) {
            fVar8 = (float10)FUN_0060baf0();
            local_280 = (float)fVar8;
          }
        }
        else {
          *param_10 = '\x01';
          local_280 = *param_6;
          fVar8 = (float10)FUN_0060baf0();
          if (fVar8 < (float10)local_280) {
            fVar8 = (float10)FUN_0060baf0();
            local_280 = (float)fVar8;
          }
        }
      }
      else {
        *param_7 = 1;
        *param_10 = '\0';
        local_280 = *param_6;
        fVar8 = (float10)FUN_0060baf0();
        if (fVar8 < (float10)local_280) {
          fVar8 = (float10)FUN_0060baf0();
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
      FUN_00609fd0(local_200,&local_248);
      FUN_00609fd0(local_1f0,&local_270);
      Havok::ClosestHitCollector::ctor_dtor(DAT_01279bf8,0,local_200,local_1f0);
      local_14 = 1;
      cVar2 = Havok::AdeptWorldRayCaster::ctor_dtor(local_1c0);
      if (((cVar2 == '\0') || (fVar8 = (float10)FUN_0060baf0(), fVar8 <= (float10)0.01)) ||
         (FUN_0060bca0(&local_220), local_21c < 0.0)) {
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
      pcVar4 = (char *)FUN_005fda70(&local_254,&local_220,param_4,local_224,param_11);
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
          FUN_005fd240(&local_20c,param_2,param_9,*param_7,cVar7);
          uVar5 = extraout_var;
          if (extraout_AL != '\0') {
            if (0.0 < local_27c) {
              FUN_00609fd0(local_1d0,&local_20c);
              local_25c = local_25c + 0.01;
              FUN_00609fd0(local_1e0,&local_260);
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



// 005ff070  FUN_005ff070

bool FUN_005ff070(float *param_1,int param_2,undefined4 param_3,undefined1 *param_4)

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
    FUN_005efe90(local_24);
    FUN_005d9200(local_24);
    local_24[0] = 0x3f490fdb;
    FUN_005d9200(local_24);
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
    cVar4 = FUN_005fe550(&local_6c,&local_3c);
    if ((cVar4 != '\0') || (cVar4 = FUN_005fe550(&local_c,&local_18), cVar4 != '\0')) {
      *param_4 = 1;
      return true;
    }
    cVar4 = FUN_005fe550(&local_6c,&local_30);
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
  cVar4 = FUN_005fe550(&local_6c,&local_60);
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
    cVar4 = FUN_005fe550(&local_6c,&local_60);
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
      cVar4 = FUN_005fe550(&local_6c,&local_60);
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
        cVar4 = FUN_005fe550(&local_6c,&local_60);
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
          cVar4 = FUN_005fe550(&local_6c,&local_60);
          return cVar4 != '\0';
        }
      }
    }
  }
  return true;
}



// 005ff970  FUN_005ff970

void FUN_005ff970(int *param_1)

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
    FUN_005d8a30(iVar8,0,local_a0,0);
    FUN_005d8ce0(iVar8,0xffe);
    FUN_005d89e0(iVar8,&local_5c,&local_54);
    local_74 = (float)param_1[5] + (float)((double)local_5c * (double)local_78 + local_28);
    local_70 = (float)param_1[6] + 0.0;
    local_6c = (float)param_1[7] + (float)((double)local_54 * (double)local_78 + local_28);
    cVar1 = FUN_005fe840(&local_74,*param_1,param_1[1],local_78,local_a0,&local_7c,&local_58,
                         &local_9a,&local_a2,&local_99,&local_9b,&local_a3);
    bVar5 = (byte)iVar8;
    if ((cVar1 != '\0') && (0.01 < local_7c)) {
      in_ECX[1] = in_ECX[1] | (ushort)(1 << (bVar5 & 0x1f));
    }
    if (local_7c == -1.0) {
      uVar10 = 0xffb;
LAB_005ffea1:
      FUN_005d8ce0(iVar8,uVar10);
    }
    else {
      local_30 = (double)local_a0 - (double)local_7c;
      local_64 = (float)local_30;
      local_68 = local_64;
      if (local_64 < 0.0) {
        local_68 = 0.0;
      }
      FUN_005d8a30(iVar8,local_68,local_a0,local_58);
      local_8c = local_74;
      local_84 = local_6c;
      local_88 = (float)((double)local_70 + local_30);
      if (local_9a == '\0') {
        cVar1 = FUN_00522310(&local_8c);
        if (cVar1 != '\0') {
          uVar2 = (ushort)(1 << (bVar5 & 0x1f));
          *in_ECX = *in_ECX | uVar2;
          in_ECX[2] = in_ECX[2] | uVar2;
          FUN_005d8ce0(iVar8,0xff1);
        }
        goto LAB_005ffe78;
      }
      cVar1 = FUN_005d9140(&local_8c);
      if (cVar1 != '\0') {
        iVar3 = FUN_00595430(&local_8c,*param_1);
        if ((iVar3 != param_1[1]) && (iVar3 != -1)) {
          uVar10 = 0xffa;
          goto LAB_005ffea1;
        }
        iVar3 = 1 << (bVar5 & 0x1f);
        *in_ECX = *in_ECX | (ushort)iVar3;
        local_98 = (double)CONCAT44(local_98._4_4_,iVar3);
        cVar1 = FUN_005daab0(&local_8c);
        if (cVar1 != '\0') {
          FUN_005d8ce0(iVar8,0xff2);
        }
        cVar1 = FUN_00521ee0(&local_8c);
        if (cVar1 == '\0') {
          cVar1 = FUN_00522310(&local_8c);
          if (cVar1 != '\0') {
            FUN_005d8ce0(iVar8,0xff1);
            in_ECX[2] = in_ECX[2] | local_98._0_2_;
          }
        }
        else if (((uint)in_ECX[1] & 1 << (bVar5 & 0x1f)) == 0) {
          FUN_005d8ce0(iVar8,0xff2);
        }
        if (local_a2 != '\0') {
          in_ECX[3] = in_ECX[3] | local_98._0_2_;
        }
        if ((*local_90 & 0xfff) == 0xffe) {
          uVar7 = 1 << (bVar5 & 0x1f);
          local_60 = CONCAT31(local_60._1_3_,(uVar7 & in_ECX[1]) != 0);
          cVar1 = FUN_005ff070(&local_8c,*param_1,local_60,&local_a1);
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
                FUN_005d8ce0(iVar8,uVar10);
              }
              FUN_005e6e40();
              FUN_005e6e40();
              FUN_005db8f0(&local_74,local_20,0);
              cVar1 = FUN_005da6c0(local_20,local_50,8,0);
              if ((cVar1 != '\0') && (cVar1 = FUN_005da8e0(local_50), cVar1 != '\0')) {
                local_98 = (double)local_a0;
                fVar9 = (float10)FUN_005d9570(local_40,*(undefined4 *)(iVar6 + 0x10));
                local_98 = (double)((((float10)local_98 - fVar9) + (float10)local_a0) -
                                   (float10)local_7c);
                iVar3 = FUN_005be950(local_20[0]);
                if (local_98 < (double)*(float *)(iVar3 + 0x10)) {
                  FUN_00594690(local_50);
                  FUN_00594660(local_50,0xfff);
                }
              }
            }
          }
          else {
            FUN_005e6e40();
            FUN_005e6e40();
            FUN_005db8f0(&local_74,local_20,0);
            cVar1 = FUN_005da6c0(local_20,local_50,8,0);
            if (cVar1 != '\0') {
              if ((local_a1 == '\0') &&
                 (cVar1 = FUN_005daa10(local_50,0xff3,&DAT_01279e9c), cVar1 != '\0')) {
                iVar4 = (int)*(short *)(*(int *)(iVar6 + 0x20) + local_48 * 2);
                iVar3 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
                if (((*(ushort *)(iVar3 + 8 + (iVar4 * 0x1c2 + local_40 + local_44 * 0x1c) * 2) &
                     0xfff) != 0xff1) ||
                   ((1 << ((byte)local_40 & 0x1f) &
                    (uint)*(ushort *)(iVar4 * 900 + iVar3 + 2 + local_44 * 0x38)) != 0))
                goto LAB_005ffe78;
              }
              in_ECX[2] = in_ECX[2] | local_98._0_2_;
              FUN_005d8ce0(iVar8,0xff1);
              local_80 = local_64;
              if (local_64 < 0.0) {
                local_80 = 0.0;
              }
              FUN_005d8a30(iVar8,local_80,local_a0,0);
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



// 00600080  FUN_00600080

void FUN_00600080(int *param_1,undefined4 param_2,int *param_3,int param_4)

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
    FUN_005e6e40(uVar2);
    FUN_005da4a0(param_1[2],param_1[3],local_2e4,local_290);
    if ((((*local_2d8 & 0xfff) == 0xffe) &&
        (uVar3 = 1 << ((byte)local_2e4 & 0x1f), (uVar3 & *(ushort *)(in_ECX + 4)) != 0)) &&
       ((uVar3 & *(ushort *)(in_ECX + 2)) != 0)) {
      FUN_006015e0();
      local_4 = 0;
      FUN_004e8df0(0xfe);
      FUN_00601680(local_290,param_2,&DAT_010f4004,&DAT_01279e9c,local_2d4,0,1,1,0,0x461c3c00);
      gaia::AIMap_GridPath::ctor_dtor();
      local_4._0_1_ = 1;
      if (local_210 == '\0') {
        FUN_005d95e0(local_280);
      }
      else {
        iVar4 = FUN_006080b0(local_270,1,0);
        if (iVar4 < 1) {
          if (3 < local_190) {
            if (*param_3 < 0xfee) {
              iVar4 = *param_3 + 1;
              *param_3 = iVar4;
              FUN_005d8ce0(local_2e4,iVar4);
              piVar6 = (int *)*local_194;
              if (piVar6 != local_194) {
                do {
                  uVar1 = *(undefined4 *)piVar6[2];
                  FUN_005e6e40();
                  FUN_005e8cd0(uVar1,local_2d0);
                  if (local_2c8 == param_1[2]) {
                    if ((*(ushort *)(param_4 + 8 + (local_2c0 + local_2c4 * 0x1c) * 2) & 0xfff) ==
                        0xffe) {
                      FUN_005d8ce0(local_2c0,*param_3);
                    }
                  }
                  else if ((*(ushort *)
                             (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
                             (*(short *)(*(int *)(iVar5 + 0x20) + local_2c8 * 2) * 0x1c2 + local_2c0
                             + local_2c4 * 0x1c) * 2) & 0xfff) == 0xffe) {
                    FUN_00594660(local_2d0,*param_3);
                  }
                  piVar6 = (int *)*piVar6;
                } while (piVar6 != local_194);
                goto LAB_00600562;
              }
              goto LAB_0060056a;
            }
            local_2e0 = 0;
            local_4._0_1_ = 2;
            FUN_00412400(&local_2e0,
                         L"Too many disconnected areas in map to track.  Area is being removed.\n");
            thunk_FUN_00402130(local_2e0);
            local_4._0_1_ = 1;
            thunk_FUN_004020f0();
          }
          FUN_005d8ce0(local_2e4,0xff3);
          piVar6 = (int *)*local_194;
          if (piVar6 != local_194) {
            do {
              uVar1 = *(undefined4 *)piVar6[2];
              FUN_005e6e40();
              FUN_005e8cd0(uVar1,local_2b0);
              if (local_2a8 == param_1[2]) {
                if ((*(ushort *)(param_4 + 8 + (local_2a0 + local_2a4 * 0x1c) * 2) & 0xfff) == 0xffe
                   ) {
                  FUN_005d8ce0(local_2a0,0xff3);
                }
              }
              else if ((*(ushort *)
                         (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
                         (*(short *)(*(int *)(iVar5 + 0x20) + local_2a8 * 2) * 0x1c2 + local_2a0 +
                         local_2a4 * 0x1c) * 2) & 0xfff) == 0xffe) {
                FUN_00594660(local_2b0,0xff3);
              }
              piVar6 = (int *)*piVar6;
            } while (piVar6 != local_194);
            goto LAB_00600562;
          }
        }
        else {
          FUN_005d8ce0(local_2e4,0);
          piVar6 = (int *)*local_194;
          if (piVar6 != local_194) {
            do {
              uVar1 = *(undefined4 *)piVar6[2];
              FUN_005e6e40();
              FUN_005e8cd0(uVar1,local_2d0);
              if (local_2c8 == param_1[2]) {
                if ((*(ushort *)(param_4 + 8 + (local_2c0 + local_2c4 * 0x1c) * 2) & 0xfff) == 0xffe
                   ) {
                  FUN_005d8ce0(local_2c0,0);
                }
              }
              else if ((*(ushort *)
                         (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
                         (*(short *)(*(int *)(iVar5 + 0x20) + local_2c8 * 2) * 0x1c2 + local_2c0 +
                         local_2c4 * 0x1c) * 2) & 0xfff) == 0xffe) {
                FUN_00594660(local_2d0,0);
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
      gaia::AIMap_GridPath::ctor_dtor();
      local_4 = 0xffffffff;
      FUN_00599460();
    }
    local_2d8 = local_2d8 + 1;
    local_2e4 = local_2e4 + 1;
    if (0xf < local_2e4) {
      ExceptionList = local_c;
      return;
    }
  } while( true );
}



// 006005d0  FUN_006005d0

void FUN_006005d0(int *param_1,undefined4 param_2,int param_3)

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
    FUN_005e6e40(uVar4);
    FUN_005da4a0(param_1[2],param_1[3],iVar7,local_290);
    uVar3 = *local_2dc & 0xfff;
    if ((uVar3 != 0) && (uVar3 != 0xff2)) {
      if ((((uint)*in_ECX & 1 << ((byte)iVar7 & 0x1f)) == 0) || (uVar3 == 0xfff)) {
        FUN_005d8ce0(iVar7,0xfff);
      }
      else {
        FUN_006015e0();
        local_4 = 0;
        FUN_004e8df0(0xfe);
        FUN_00601680(local_290,param_2,&DAT_010f4004,&DAT_01279e9c,local_2d4,0,1,1,0,0x461c3c00);
        gaia::AIMap_FlyPath::ctor_dtor();
        local_4 = CONCAT31(local_4._1_3_,1);
        if (local_210 == '\0') {
          FUN_005d95e0(local_280);
        }
        else {
          iVar5 = FUN_006067c0(local_270,1,0xff2);
          if (iVar5 < 1) {
            FUN_005d95e0(iVar7);
            FUN_005d8ce0(iVar7,0xffb);
            piVar8 = (int *)*local_194;
            if (piVar8 != local_194) {
              do {
                uVar2 = *(undefined4 *)piVar8[2];
                FUN_005e6e40();
                FUN_005e8cd0(uVar2,local_2d0);
                if (local_2c8 == param_1[2]) {
                  FUN_005d95e0(local_2c0);
                  FUN_005d8ce0(local_2c0,0xffb);
                }
                else {
                  FUN_00594690(local_2d0);
                  FUN_00594660(local_2d0,0xffb);
                }
                piVar8 = (int *)*piVar8;
              } while (piVar8 != local_194);
            }
          }
          else {
            if ((*local_2dc & 0xfff) == 0xffe) {
              FUN_005d8ce0(iVar7,0xff2);
            }
            piVar8 = (int *)*local_194;
            if (piVar8 != local_194) {
              do {
                uVar2 = *(undefined4 *)piVar8[2];
                FUN_005e6e40();
                FUN_005e8cd0(uVar2,local_2b0);
                if (local_2a8 == param_1[2]) {
                  if ((*(ushort *)(param_3 + 8 + (local_2a0 + local_2a4 * 0x1c) * 2) & 0xfff) ==
                      0xffe) {
                    FUN_005d8ce0(local_2a0,0xff2);
                  }
                }
                else if ((*(ushort *)
                           (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
                           (*(short *)(*(int *)(iVar1 * 0x40 + iVar6 + 0x20) + local_2a8 * 2) *
                            0x1c2 + local_2a0 + local_2a4 * 0x1c) * 2) & 0xfff) == 0xffe) {
                  FUN_00594660(local_2b0,0xff2);
                }
                piVar8 = (int *)*piVar8;
              } while (piVar8 != local_194);
            }
          }
        }
        local_4 = local_4 & 0xffffff00;
        gaia::AIMap_FlyPath::ctor_dtor();
        local_4 = 0xffffffff;
        FUN_00599460();
      }
    }
    iVar7 = iVar7 + 1;
    local_2dc = local_2dc + 1;
  } while (iVar7 < 0x10);
  ExceptionList = local_c;
  return;
}



// 006015e0  FUN_006015e0

void FUN_006015e0(void)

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
  FUN_005e6e40(DAT_01106d90 ^ (uint)(auStack_e + -10));
  FUN_005e6e40();
  FUN_005e6e40();
  FUN_004e8df0(0xff);
  *(uint *)(in_ECX + 0x74) = *(uint *)(in_ECX + 0x74) & 0xfffffff0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  local_4 = 0;
  FUN_005e6e40();
  *(undefined1 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 3;
  ExceptionList = local_c;
  return;
}



// 00601680  FUN_00601680

void FUN_00601680(int *param_1,undefined4 param_2,undefined4 param_3,uint *param_4,
                 undefined4 *param_5,int param_6,char param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10)

{
  int iVar1;
  uint *puVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  
  FUN_005e6eb0(param_3);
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
  FUN_005bbd50(&param_3,*(undefined4 *)(in_ECX + 0x7c),*(undefined4 *)(in_ECX + 0x80));
  *(undefined1 *)(in_ECX + 0x61) = 0;
  FUN_005e6eb0(&DAT_010f4004);
  *(undefined4 *)(in_ECX + 0xb0) = 3;
  *(undefined4 *)(in_ECX + 0x6c) = param_10;
  if (param_6 != 0) {
    FUN_005fbfd0(param_6);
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
    FUN_005dbd00(param_1,in_ECX,1,1);
    FUN_005dbd00(param_2,in_ECX + 0x20,1,1);
  }
  else {
    FUN_005e6eb0(param_1);
    FUN_005e6eb0(param_2);
  }
  cVar3 = FUN_005e6d90(&DAT_010f4004);
  if (((cVar3 != '\0') &&
      (((*puVar2 >> 1 & 1) != 0 ||
       ((*(ushort *)
          (*(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 8 +
          (*(short *)(*(int *)(iVar1 * 0x40 + iVar5 + 0x20) + *(int *)(in_ECX + 8) * 2) * 0x1c2 +
           *(int *)(in_ECX + 0xc) * 0x1c + *(int *)(in_ECX + 0x10)) * 2) & 0xfff) != 0xff2)))) &&
     (cVar3 = FUN_005fd010(*(undefined4 *)(in_ECX + 0x30),0xff3,&DAT_01279e9c), cVar3 != '\0')) {
    *(undefined1 *)(in_ECX + 0x60) = 1;
  }
  iVar5 = (**(code **)(*DAT_0127905c + 0x100))();
  if ((*(int *)(in_ECX + 0x44) == -1) && (iVar5 != 0)) {
    iVar1 = *(int *)(iVar5 + 0x44);
    iVar6 = 0;
    if (0 < iVar1) {
      while( true ) {
        uVar4 = *(uint *)(*(int *)(iVar5 + 0x40) + iVar6 * 4) & 0xffff;
        iVar7 = (&DAT_011e8cf0)[uVar4 * 2];
        if ((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(*(int *)(iVar5 + 0x40) + iVar6 * 4)) {
          iVar7 = 0;
        }
        cVar3 = FUN_004e9f30(iVar7 + 0xc);
        if (cVar3 != '\0') break;
        iVar6 = iVar6 + 1;
        if (iVar1 <= iVar6) {
          return;
        }
      }
      FUN_005dc540(iVar7 + 0x20,in_ECX + 0x40,*param_1);
    }
  }
  return;
}



// 00601950  FUN_00601950

void FUN_00601950(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  FUN_005e6eb0(param_1);
  FUN_005e6eb0(param_1 + 0x20);
  FUN_005e6eb0(param_1 + 0x40);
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
  FUN_005fbfd0(param_1 + 0x78);
  *(undefined1 *)(in_ECX + 0x61) = *(undefined1 *)(param_1 + 0x61);
  FUN_005e6eb0(param_1 + 0x90);
  *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  return;
}



// 00601a10  FUN_00601a10

void FUN_00601a10(undefined4 param_1,undefined4 param_2,float *param_3,undefined4 param_4,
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
  iVar1 = FUN_00595430(param_1,param_4);
  iVar2 = FUN_00595430(param_2,param_4);
  if ((iVar1 != -1) && (iVar2 != -1)) {
    FUN_005e6e40();
    FUN_005e6e40();
    FUN_005db8f0(param_1,local_40,1);
    FUN_005db8f0(param_2,local_60,1);
    if ((DAT_01279ce8 & 1) == 0) {
      DAT_01279ce8 = DAT_01279ce8 | 1;
      DAT_01279cdc = 3.4028235e+38;
      DAT_01279ce0 = 3.4028235e+38;
      DAT_01279ce4 = 3.4028235e+38;
    }
    if (((*param_3 == DAT_01279cdc) && (param_3[1] == DAT_01279ce0)) && (param_3[2] == DAT_01279ce4)
       ) {
      FUN_00601680(local_40,local_60,&DAT_010f4004,param_5,param_6,param_7,param_8,param_9,param_10,
                   param_11);
    }
    else {
      iVar1 = FUN_00595430(param_3,param_4);
      if (iVar1 != -1) {
        FUN_005e6e40();
        uVar4 = 0;
        puVar3 = local_20;
        FUN_00595210(iVar1,param_4);
        FUN_005db8f0(param_3,puVar3,uVar4);
        FUN_00601680(local_40,local_60,local_20,param_5,param_6,param_7,param_8,param_9,param_10,
                     0x461c3c00);
        return;
      }
    }
  }
  return;
}



// 006020d0  FUN_006020d0

void FUN_006020d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 00602200  FUN_00602200

void FUN_00602200(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*in_ECX,DAT_011e86d8);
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



// 006026a0  FUN_006026a0

void FUN_006026a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00602700  FUN_00602700

void FUN_00602700(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 00602780  FUN_00602780

void FUN_00602780(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  if (iVar2 != *(int *)(in_ECX + 4)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar2,DAT_011e86d8);
  }
  return;
}



// 00602830  FUN_00602830

void FUN_00602830(void)

{
  int in_ECX;
  
  FUN_00602780();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 00602880  FUN_00602880

void FUN_00602880(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  if (iVar2 != *(int *)(in_ECX + 4)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(iVar2,DAT_011e86d8);
  }
  return;
}



// 006028c0  FUN_006028c0

void FUN_006028c0(void)

{
  int in_ECX;
  
  FUN_00602880();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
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



// 00602b10  FUN_00602b10

void FUN_00602b10(int *param_1,int *param_2)

{
  int in_ECX;
  
  if (param_2 != *(int **)(in_ECX + 4)) {
    *(int *)param_2[1] = *param_2;
    *(int *)(*param_2 + 4) = param_2[1];
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_2,DAT_011e86d8);
  }
  *param_1 = *param_2;
  return;
}



// 00602b50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = FUN_004665d0(param_1 * 4,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f4108,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00602bf0  FUN_00602bf0

void FUN_00602bf0(int param_1,int param_2,undefined4 *param_3)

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
  
  iVar1 = FUN_004665d0(0xc,DAT_01279c10);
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



// 00602d50  FUN_00602d50

void FUN_00602d50(undefined4 *param_1,uint *param_2)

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
  
  iVar1 = FUN_004665d0(0xc,DAT_01279c10);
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
  
  puVar1 = (undefined4 *)FUN_004665d0(0xc,DAT_01279c10);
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



// 00602eb0  FUN_00602eb0

void FUN_00602eb0(void)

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
  
  puVar1 = (undefined4 *)FUN_004665d0(0xc,DAT_01279c10);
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



// 00602fc0  FUN_00602fc0

int FUN_00602fc0(int param_1,int param_2,undefined4 param_3)

{
  FUN_00602700(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// 00603030  FUN_00603030

/* WARNING: Removing unreachable block (ram,0x006030b5) */

void FUN_00603030(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)**(int **)(in_ECX + 0x1c);
  if (piVar1 != *(int **)(in_ECX + 0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar1[2],DAT_011e86d8);
  }
  FUN_00602780();
  piVar1 = (int *)**(int **)(in_ECX + 0x28);
  if (piVar1 != *(int **)(in_ECX + 0x28)) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar1[2],DAT_011e86d8);
  }
  FUN_00602780();
  if (*(int *)(in_ECX + 0xd4) != *(int *)(in_ECX + 0xd8)) {
    *(int *)(in_ECX + 0xd8) = *(int *)(in_ECX + 0xd4);
  }
  return;
}



// 006030d0  FUN_006030d0

void FUN_006030d0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 006030f0  FUN_006030f0

void FUN_006030f0(void)

{
  int in_ECX;
  
  FUN_00602780();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 00603130  FUN_00603130

void FUN_00603130(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00603150  FUN_00603150

void FUN_00603150(void)

{
  int in_ECX;
  
  FUN_00602880();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 006031f0  FUN_006031f0

void FUN_006031f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// 00603230  FUN_00603230

void FUN_00603230(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00603260  FUN_00603260

void FUN_00603260(uint param_1,undefined4 param_2)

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
    FUN_00602700(iVar1,param_1,param_2);
    *(uint *)(in_ECX + 8) = iVar1 + param_1 * 4;
  }
  ExceptionList = local_10;
  return;
}



// 006032ff  Catch_All@006032ff

void Catch_All_006032ff(void)

{
  FUN_00603230();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00603320  FUN_00603320

void FUN_00603320(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006020d0(param_1,param_2,param_3);
  return;
}



// 00603350  FUN_00603350

void FUN_00603350(int param_1,undefined4 *param_2,undefined4 *param_3)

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
    FUN_00602b10(unaff_EBP + 0xc,*(undefined4 *)(*(int *)(unaff_EBP + 8) + 4));
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 006034d0  FUN_006034d0

void FUN_006034d0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00603520  FUN_00603520

void FUN_00603520(int param_1,uint param_2,uint *param_3)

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
      uVar3 = FUN_006020d0(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_00602fc0(uVar3,param_2,&param_3);
      param_3 = (uint *)((uint)param_3 & 0xffffff00);
      FUN_006020d0(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar2,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar6 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 4;
      *(int *)(in_ECX + 4) = iVar1;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(in_ECX + 8);
    if ((uint)(iVar2 - param_1 >> 2) < uVar5) {
      FUN_00603320(param_1,iVar2,uVar5 * 4 + param_1);
      local_8 = 2;
      FUN_00602fc0(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar5 * 4;
      FUN_006026a0(param_1,*(int *)(in_ECX + 8) + uVar5 * -4,&param_3);
      ExceptionList = local_10;
      return;
    }
    iVar1 = iVar2 + uVar5 * -4;
    uVar3 = FUN_00603320(iVar1,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    FUN_00602bf0(param_1,iVar1,iVar2);
    FUN_006026a0(param_1,uVar5 * 4 + param_1,&param_3);
  }
  ExceptionList = local_10;
  return;
}



// 00603698  Catch_All@00603698

void Catch_All_00603698(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
}



// 006036a7  Catch_All@006036a7

void Catch_All_006036a7(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00603820  FUN_00603820

void FUN_00603820(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0;
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    FUN_00602880();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 8),DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)(in_ECX + 0x14),DAT_011e86d8);
}



// 00603870  FUN_00603870

void FUN_00603870(undefined1 *param_1)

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
  FUN_00603260(9,&param_1);
  *(undefined4 *)(in_ECX + 0x20) = 1;
  *(undefined4 *)(in_ECX + 0x24) = 1;
  ExceptionList = local_c;
  return;
}



// 00603940  FUN_00603940

void FUN_00603940(uint param_1,undefined1 param_2)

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
    FUN_00603520(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    FUN_006031f0(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// 00603a00  FUN_00603a00

void FUN_00603a00(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0;
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    FUN_00602880();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(undefined4 *)(in_ECX + 8),DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(int *)(in_ECX + 0x14),DAT_011e86d8);
}



// 00603a50  gaia::AIUtil_AStar::ctor_dtor

void gaia::AIUtil_AStar::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3fce6;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  FUN_00603030(uVar1);
  if (in_ECX[0x35] == 0) {
    in_ECX[0x35] = 0;
    in_ECX[0x36] = 0;
    in_ECX[0x37] = 0;
    _eh_vector_destructor_iterator_(in_ECX + 0xc,0x28,4,FUN_00603a00);
    FUN_00602780();
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[10],DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(in_ECX[0x35],DAT_011e86d8);
}



// 00603b20  gaia::AIUtil_AStar::vf03

void gaia::AIUtil_AStar::vf03(void)

{
  return;
}



// 00603b50  FUN_00603b50

/* WARNING: Removing unreachable block (ram,0x00603c36) */

void FUN_00603b50(int *param_1,uint *param_2)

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
      FUN_00603940(iVar4 * 2 + -1,*(undefined4 *)(in_ECX + 8));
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

void gaia::AIUtil_AStar::ctor_dtor(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3fd3c;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[7] = uVar2;
  in_ECX[8] = 0;
  local_4 = 0;
  uVar2 = std::bad_alloc::ctor_dtor();
  in_ECX[10] = uVar2;
  in_ECX[0xb] = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  _eh_vector_constructor_iterator_
            (in_ECX + 0xc,0x28,4,(_func_void_void_ptr *)&LAB_00603b30,FUN_00603a00);
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  in_ECX[5] = 0;
  in_ECX[4] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *(undefined1 *)(in_ECX + 1) = 0;
  ExceptionList = local_c;
  return;
}



// 00603e40  gaia::AIUtil_AStar::vf00

void gaia::AIUtil_AStar::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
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
  FUN_00602d50(&iStack_c,auStack_10);
  if (iStack_c == in_ECX[param_3 * 10 + 0xe]) {
    piVar2 = (int *)FUN_004665d0(0x10,DAT_011e86d8);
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
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piVar2,DAT_011e86d8);
      }
      puVar1 = (undefined4 *)*puVar1;
    }
    iVar3 = ctor_dtor(puVar1,puVar1[1],aeStack_28 + 4);
    length_error::ctor_dtor(1);
    puVar1[1] = iVar3;
    **(int **)(iVar3 + 4) = iVar3;
    FUN_00603b50(aeStack_28 + 8,auStack_10);
  }
  return;
}



// 00604010  FUN_00604010

/* WARNING: Removing unreachable block (ram,0x00604090) */

void FUN_00604010(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *in_ECX;
  undefined4 *puVar6;
  undefined1 auStack_1a [14];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3fd68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar4 = *(int **)in_ECX[7];
  if (piVar4 != (int *)in_ECX[7]) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar4[2],DAT_011e86d8);
  }
  FUN_00602780(DAT_01106d90 ^ (uint)(auStack_1a + -0x12));
  puVar6 = param_1;
  if (in_ECX[0x35] != in_ECX[0x36]) {
    in_ECX[0x36] = in_ECX[0x35];
  }
  if (param_1 == (undefined4 *)0x0) {
    (**(code **)(*in_ECX + 0xc))();
    ExceptionList = local_c;
    return;
  }
  piVar4 = (int *)std::bad_alloc::ctor_dtor();
  local_4 = 0;
  do {
    param_1 = (undefined4 *)*puVar6;
    iVar1 = *piVar4;
    iVar5 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
    std::length_error::ctor_dtor(1);
    *(int *)(iVar1 + 4) = iVar5;
    **(int **)(iVar5 + 4) = iVar5;
    puVar6 = (undefined4 *)puVar6[3];
  } while (puVar6 != (undefined4 *)0x0);
  for (piVar2 = (int *)*piVar4; piVar2 != piVar4; piVar2 = (int *)*piVar2) {
    iVar1 = in_ECX[0x35];
    if ((iVar1 == 0) || ((uint)(in_ECX[0x37] - iVar1 >> 2) <= (uint)(in_ECX[0x36] - iVar1 >> 2))) {
      FUN_005926c0(in_ECX[0x36],1,piVar2 + 2);
    }
    else {
      piVar3 = (int *)in_ECX[0x36];
      *piVar3 = piVar2[2];
      in_ECX[0x36] = (int)(piVar3 + 1);
    }
  }
  FUN_005ec640(in_ECX + 3);
  local_4 = 0xffffffff;
  FUN_00602880();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(piVar4,DAT_011e86d8);
}



// 006041e0  FUN_006041e0

undefined4 FUN_006041e0(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  undefined4 *puVar6;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined1 local_1c [4];
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_00e3fda0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24 = 0;
  local_20 = 0;
  local_4 = 0;
  uStack_3 = 0;
  iVar3 = std::bad_alloc::ctor_dtor(400,&DAT_011e86e0,DAT_01106d90 ^ (uint)(local_1c + -0x1c));
  if (local_24 == 0) {
    local_20 = 100;
    local_24 = iVar3;
    while( true ) {
      if (((char)in_ECX[1] != '\0') || (in_ECX[8] == 0)) goto LAB_00604446;
      piVar1 = *(int **)in_ECX[7];
      local_28 = *(int **)(*(int *)in_ECX[7] + 8);
      if (piVar1 != (int *)in_ECX[7]) {
        *(int *)piVar1[1] = *piVar1;
        *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
        FUN_00466680(piVar1,DAT_011e86d8);
      }
      iVar3 = in_ECX[10];
      iVar5 = std::bad_alloc::ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),&local_28);
      std::length_error::ctor_dtor(1);
      piVar1 = local_28;
      *(int *)(iVar3 + 4) = iVar5;
      **(int **)(iVar5 + 4) = iVar5;
      if (*local_28 == in_ECX[3]) {
        FUN_00604010(local_28[3]);
        if (local_24 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_24,DAT_011e86d8);
        }
        ExceptionList = local_c;
        return 1;
      }
      iVar3 = 0;
      local_18 = (undefined4 *)0x0;
      local_14 = (undefined4 *)0x0;
      local_10 = 0;
      _local_4 = CONCAT31(uStack_3,1);
      cVar2 = (**(code **)(*in_ECX + 4))(*local_28,local_1c,&local_24);
      if (cVar2 == '\0') {
        FUN_00604010(0);
        if (local_18 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_18,DAT_011e86d8);
        }
        local_18 = (undefined4 *)0x0;
        local_14 = (undefined4 *)0x0;
        local_10 = 0;
        if (local_24 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00466680(local_24,DAT_011e86d8);
        }
        ExceptionList = local_c;
        return 2;
      }
      if (local_18 != local_14) {
        puVar6 = local_18;
        do {
          std::bad_alloc::ctor_dtor(*puVar6,piVar1,*(undefined4 *)(iVar3 + local_24));
          puVar6 = puVar6 + 1;
          iVar3 = iVar3 + 4;
        } while (puVar6 != local_14);
      }
      in_ECX[5] = in_ECX[5] + 1;
      if ((in_ECX[4] != 0) && (in_ECX[4] < in_ECX[5])) break;
      local_4 = 0;
      if (local_18 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_18,DAT_011e86d8);
      }
      local_18 = (undefined4 *)0x0;
      local_14 = (undefined4 *)0x0;
      local_10 = 0;
    }
    local_4 = 0;
    if (local_18 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_18,DAT_011e86d8);
    }
LAB_00604446:
    FUN_00604010(0);
    if (local_24 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24,DAT_011e86d8);
    }
    ExceptionList = local_c;
    return 0xffffffff;
  }
  if (local_20 < 0x65) {
    iVar5 = local_20;
    if (local_20 == 0) goto LAB_00604264;
  }
  else {
    iVar5 = 100;
  }
  do {
    iVar4 = iVar5 + -1;
    *(undefined4 *)(iVar3 + iVar4 * 4) = *(undefined4 *)(local_24 + -4 + iVar5 * 4);
    iVar5 = iVar4;
  } while (iVar4 != 0);
LAB_00604264:
                    /* WARNING: Subroutine does not return */
  FUN_00466680(local_24,DAT_011e86d8);
}



// 00604480  FUN_00604480

/* WARNING: Removing unreachable block (ram,0x006044e4) */
/* WARNING: Removing unreachable block (ram,0x006044f2) */

void FUN_00604480(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  int local_4;
  
  *(undefined4 *)(in_ECX + 0x14) = 0;
  piVar4 = (int *)(in_ECX + 0x38);
  iVar3 = 4;
  do {
    piVar1 = (int *)*piVar4;
    iVar2 = *piVar1;
    *piVar1 = (int)piVar1;
    *(int *)(*piVar4 + 4) = *piVar4;
    piVar4[1] = 0;
    if (iVar2 != *piVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar2,DAT_011e86d8);
    }
    local_4 = *piVar4;
    if (piVar4[3] != piVar4[4]) {
      piVar4[4] = piVar4[3];
    }
    FUN_00603520(piVar4[3],9,&local_4);
    piVar4[6] = 1;
    piVar4[7] = 1;
    piVar4 = piVar4 + 10;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_00603030();
  return;
}



// 00604530  FUN_00604530

/* WARNING: Removing unreachable block (ram,0x00604593) */
/* WARNING: Removing unreachable block (ram,0x006045fc) */

undefined4 FUN_00604530(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  int local_c [2];
  int local_4;
  
  piVar4 = (int *)(in_ECX + 0x38);
  local_c[0] = 4;
  do {
    piVar1 = (int *)*piVar4;
    iVar5 = *piVar1;
    *piVar1 = (int)piVar1;
    *(int *)(*piVar4 + 4) = *piVar4;
    piVar4[1] = 0;
    if (iVar5 != *piVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iVar5,DAT_011e86d8);
    }
    local_4 = *piVar4;
    if (piVar4[3] != piVar4[4]) {
      piVar4[4] = piVar4[3];
    }
    FUN_00603520(piVar4[3],9,&local_4);
    iVar5 = param_2;
    piVar4[6] = 1;
    piVar4[7] = 1;
    piVar4 = piVar4 + 10;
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
    iVar5 = 4;
    do {
      FUN_00603b50(local_c,&param_1);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    uVar3 = FUN_006041e0();
    return uVar3;
  }
  iVar2 = *(int *)(in_ECX + 0xd4);
  if ((iVar2 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xdc) - iVar2 >> 2) <= (uint)(*(int *)(in_ECX + 0xd8) - iVar2 >> 2)))
  {
    FUN_005926c0(*(undefined4 *)(in_ECX + 0xd8),1,&param_1);
  }
  else {
    piVar4 = *(int **)(in_ECX + 0xd8);
    *piVar4 = param_1;
    *(int **)(in_ECX + 0xd8) = piVar4 + 1;
  }
  iVar2 = *(int *)(in_ECX + 0xd4);
  if ((iVar2 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xdc) - iVar2 >> 2) <= (uint)(*(int *)(in_ECX + 0xd8) - iVar2 >> 2)))
  {
    FUN_005926c0(*(undefined4 *)(in_ECX + 0xd8),1,&param_2);
    return 1;
  }
  piVar4 = *(int **)(in_ECX + 0xd8);
  *piVar4 = iVar5;
  *(int **)(in_ECX + 0xd8) = piVar4 + 1;
  return 1;
}



// 006047b0  FUN_006047b0

void FUN_006047b0(undefined4 param_1,uint *param_2)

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

void gaia::AIMap_NodePath::vf04(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = FUN_005eab80(param_2);
  FUN_005e6e40();
  FUN_005e8da0(*(undefined4 *)(iVar1 + 4),local_20);
  *param_1 = local_c;
  param_1[1] = local_8;
  param_1[2] = local_4;
  return;
}



// 006048d0  gaia::AIMap_NodePath::vf02

float10 gaia::AIMap_NodePath::vf02(int param_1,int param_2,int param_3,float *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  int in_ECX;
  int iVar8;
  float10 fVar9;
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
  iVar6 = FUN_005eab80(param_1);
  FUN_005e6e40();
  FUN_005e8da0(*(undefined4 *)(iVar6 + 4),local_78);
  local_90 = local_64 - *(float *)(in_ECX + 0x1dc);
  local_8c = local_60 - *(float *)(in_ECX + 0x1e0);
  local_88 = local_5c - *(float *)(in_ECX + 0x1e4);
  if (param_2 == -1) goto LAB_00605835;
  iVar6 = FUN_005eab80(param_2);
  if (param_5 == 0) {
    iVar8 = 0;
    piVar7 = (int *)(iVar6 + 8);
    do {
      if (*piVar7 == param_1) {
        fVar4 = *(float *)(iVar6 + 0xc + iVar8 * 0x18) + *param_4;
        fVar3 = local_8c * local_8c;
        fVar1 = local_90 * local_90;
        *param_4 = fVar4;
        fVar2 = local_88 * local_88;
        iVar6 = FUN_005ea900(in_ECX + 0x16c,iVar8,in_ECX + 0x1c8);
        local_a0 = (float)iVar6 * (float)iVar6 + SQRT(fVar3 + fVar1 + fVar2) + fVar4 * 0.5;
        cVar5 = FUN_005e6d90(&DAT_010f4004);
        if (cVar5 == '\0') goto LAB_00605835;
        local_84 = *(float *)(in_ECX + 0x148) - local_90;
        local_80 = *(float *)(in_ECX + 0x14c) - local_8c;
        local_7c = *(float *)(in_ECX + 0x150) - local_88;
        FUN_00598270(&local_84);
        if (30.0 <= SQRT(local_80 * local_80 + local_84 * local_84 + local_7c * local_7c))
        goto LAB_00605835;
        local_98 = 0;
        local_9c = local_8c;
        FUN_005efc80(&local_9c);
        local_94 = 1.4013e-45;
        local_9c = local_90;
        FUN_00608c40(&local_9c);
        fVar9 = (float10)FUN_005ea920(&local_98,&local_94,iVar8);
        goto LAB_0060582c;
      }
      iVar8 = iVar8 + 1;
      piVar7 = piVar7 + 6;
    } while (iVar8 < 10);
    iVar8 = 0;
    piVar7 = (int *)(iVar6 + 0xf8);
    while (*piVar7 != param_1) {
      iVar8 = iVar8 + 1;
      piVar7 = piVar7 + 1;
      if (2 < iVar8) {
        return (float10)0.0;
      }
    }
    FUN_005e6e40();
    FUN_005e8da0(*(undefined4 *)(iVar6 + 4),local_58);
    fVar1 = SQRT((local_40 - local_60) * (local_40 - local_60) +
                 (local_44 - local_64) * (local_44 - local_64) +
                 (local_3c - local_5c) * (local_3c - local_5c)) + *param_4;
    fVar4 = local_8c * local_8c;
    fVar2 = local_90 * local_90;
    *param_4 = fVar1;
    fVar3 = local_88 * local_88;
    iVar6 = AIMap_PositionInfo::ctor_dtor(in_ECX + 0x16c,iVar8,in_ECX + 0x1c8);
    local_a0 = (float)iVar6 + SQRT(fVar4 + fVar2 + fVar3) + fVar1 * 0.5;
    cVar5 = FUN_005e6d90(&DAT_010f4004);
    if (cVar5 == '\0') goto LAB_00605835;
    local_84 = *(float *)(in_ECX + 0x148) - local_90;
    local_80 = *(float *)(in_ECX + 0x14c) - local_8c;
    local_7c = *(float *)(in_ECX + 0x150) - local_88;
    FUN_00598270(&local_84);
    local_94 = 0.0;
    local_9c = local_8c;
    FUN_005efc80(&local_9c);
    local_98 = 1;
    local_9c = local_90;
    FUN_00608c40(&local_9c);
    fVar9 = (float10)FUN_005eb1c0(&local_94,&local_98,iVar8);
  }
  else if (param_5 == 1) {
    iVar8 = 0;
    piVar7 = (int *)(iVar6 + 0x104);
    while (*piVar7 != param_1) {
      iVar8 = iVar8 + 1;
      piVar7 = piVar7 + 1;
      if (5 < iVar8) {
        return (float10)0.0;
      }
    }
    FUN_005e6e40();
    FUN_005e8da0(*(undefined4 *)(iVar6 + 4),local_58);
    fVar1 = local_40 - local_60;
    local_94 = SQRT((local_44 - local_64) * (local_44 - local_64) + fVar1 * fVar1 +
                    (local_3c - local_5c) * (local_3c - local_5c));
    if (*(float *)(in_ECX + 0x160) < fVar1) {
      *param_4 = *param_4 + fVar1 * fVar1;
    }
    *param_4 = local_94 * 3.0 + *param_4;
    if (param_3 != -1) {
      local_9c = (float)FUN_005eab80(param_3);
      FUN_005e6e40();
      FUN_005e8da0(*(undefined4 *)((int)local_9c + 4),local_38);
      local_84 = local_44 - local_24;
      local_80 = local_40 - local_20;
      local_7c = local_3c - local_1c;
      FUN_00598270(&local_84);
      local_84 = local_64 - local_44;
      local_80 = local_60 - local_40;
      local_7c = local_5c - local_3c;
      FUN_00598270(&local_84);
      local_9c = local_14;
      local_98 = local_8;
      cVar5 = FUN_00bc21c0(&local_98,&local_9c,0x3fc90fdb);
      if (cVar5 == '\0') {
        *param_4 = *param_4 + local_94;
      }
    }
    fVar2 = local_8c * local_8c;
    fVar4 = local_90 * local_90;
    fVar1 = *param_4;
    fVar3 = local_88 * local_88;
    iVar6 = AIMap_PositionInfo::ctor_dtor(in_ECX + 0x16c,iVar8,in_ECX + 0x1c8);
    local_a0 = (float)iVar6 * (float)iVar6 + SQRT(fVar2 + fVar4 + fVar3) + fVar1 * 0.5;
    cVar5 = FUN_005e6d90(&DAT_010f4004);
    if (cVar5 == '\0') goto LAB_00605835;
    local_84 = *(float *)(in_ECX + 0x148) - local_90;
    local_80 = *(float *)(in_ECX + 0x14c) - local_8c;
    local_7c = *(float *)(in_ECX + 0x150) - local_88;
    FUN_00598270(&local_84);
    if (30.0 <= SQRT(local_80 * local_80 + local_84 * local_84 + local_7c * local_7c))
    goto LAB_00605835;
    local_94 = 0.0;
    local_9c = local_8c;
    FUN_005efc80(&local_9c);
    local_98 = 1;
    local_9c = local_90;
    FUN_00608c40(&local_9c);
    fVar9 = (float10)FUN_005eb4b0(&local_94,&local_98,iVar8);
  }
  else if (param_5 == 2) {
    iVar8 = 0;
    piVar7 = (int *)(iVar6 + 0x11c);
    while (*piVar7 != param_1) {
      iVar8 = iVar8 + 1;
      piVar7 = piVar7 + 1;
      if (9 < iVar8) {
        return (float10)0.0;
      }
    }
    FUN_005e6e40();
    FUN_005e8da0(*(undefined4 *)(iVar6 + 4),local_38);
    fVar1 = SQRT((local_20 - local_60) * (local_20 - local_60) +
                 (local_24 - local_64) * (local_24 - local_64) +
                 (local_1c - local_5c) * (local_1c - local_5c)) * 4.0 + *param_4;
    fVar4 = local_8c * local_8c;
    fVar2 = local_90 * local_90;
    fVar3 = local_88 * local_88;
    *param_4 = fVar1;
    iVar6 = AIMap_PositionInfo::ctor_dtor(in_ECX + 0x16c,iVar8,in_ECX + 0x1c8);
    local_a0 = (float)iVar6 * (float)iVar6 + SQRT(fVar4 + fVar2 + fVar3) + fVar1 * 0.5;
    cVar5 = FUN_005e6d90(&DAT_010f4004);
    if (cVar5 == '\0') goto LAB_00605835;
    local_84 = *(float *)(in_ECX + 0x148) - local_90;
    local_80 = *(float *)(in_ECX + 0x14c) - local_8c;
    local_7c = *(float *)(in_ECX + 0x150) - local_88;
    FUN_00598270(&local_84);
    if (30.0 <= SQRT(local_80 * local_80 + local_84 * local_84 + local_7c * local_7c))
    goto LAB_00605835;
    local_94 = 0.0;
    local_9c = local_8c;
    FUN_005efc80(&local_9c);
    local_98 = 1;
    local_9c = local_90;
    FUN_00608c40(&local_9c);
    fVar9 = (float10)FUN_005eb7a0(&local_94,&local_98,iVar8);
  }
  else {
    if (param_5 != 3) goto LAB_00605835;
    iVar8 = 0;
    piVar7 = (int *)(iVar6 + 0x144);
    while (*piVar7 != param_1) {
      iVar8 = iVar8 + 1;
      piVar7 = piVar7 + 1;
      if (5 < iVar8) {
        return (float10)0.0;
      }
    }
    FUN_005e6e40();
    FUN_005e8da0(*(undefined4 *)(iVar6 + 4),local_38);
    fVar1 = SQRT((local_20 - local_60) * (local_20 - local_60) +
                 (local_24 - local_64) * (local_24 - local_64) +
                 (local_1c - local_5c) * (local_1c - local_5c)) * 2.0 + *param_4;
    fVar4 = local_8c * local_8c;
    fVar2 = local_90 * local_90;
    fVar3 = local_88 * local_88;
    *param_4 = fVar1;
    iVar6 = AIMap_PositionInfo::ctor_dtor(in_ECX + 0x16c,iVar8,in_ECX + 0x1c8);
    local_a0 = (float)iVar6 * (float)iVar6 + SQRT(fVar4 + fVar2 + fVar3) + fVar1 * 0.5;
    cVar5 = FUN_005e6d90(&DAT_010f4004);
    if (cVar5 == '\0') goto LAB_00605835;
    local_84 = *(float *)(in_ECX + 0x148) - local_90;
    local_80 = *(float *)(in_ECX + 0x14c) - local_8c;
    local_7c = *(float *)(in_ECX + 0x150) - local_88;
    FUN_00598270(&local_84);
    if (30.0 <= SQRT(local_80 * local_80 + local_84 * local_84 + local_7c * local_7c))
    goto LAB_00605835;
    local_94 = 0.0;
    local_9c = local_8c;
    FUN_005efc80(&local_9c);
    local_98 = 1;
    local_9c = local_90;
    FUN_00608c40(&local_9c);
    fVar9 = (float10)FUN_005ebb90(&local_94,&local_98,iVar8);
  }
LAB_0060582c:
  local_a0 = (float)(fVar9 + (float10)local_a0);
LAB_00605835:
  return (float10)local_a0;
}



// 006058b0  FUN_006058b0

void FUN_006058b0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 006058e0  FUN_006058e0

void FUN_006058e0(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = FUN_005d4320(iVar1,iVar1,*(int *)(in_ECX + 0xe4),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 0xe8) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  FUN_00603030();
  return;
}



// 00605990  FUN_00605990

void FUN_00605990(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 006059c0  FUN_006059c0

undefined4 FUN_006059c0(int *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  uint local_8;
  
  iVar5 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar5) {
    local_8 = local_8 & 0xffffff00;
    uVar2 = FUN_005d4320(iVar5,iVar5,*(int *)(in_ECX + 0xe4),param_1,param_1,local_8);
    *(undefined4 *)(in_ECX + 0xe8) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  FUN_00603030();
  FUN_00601950(param_1);
  iVar5 = *param_1;
  if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
  }
  iVar8 = param_1[8];
  if (((iVar8 == 1) || (iVar8 == 4)) || (iVar8 == 3)) {
    iVar8 = 1;
  }
  else {
    iVar8 = 0;
  }
  iVar3 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
  uVar1 = *(ushort *)
           (iVar3 + 8 +
           (*(short *)(*(int *)(param_1[1] * 0x40 +
                                *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8) + 0x20
                               ) + param_1[2] * 2) * 0x1c2 + param_1[3] * 0x1c + param_1[4]) * 2);
  uVar7 = uVar1 & 0xfff;
  uVar6 = *(ushort *)
           (iVar3 + 8 +
           (*(short *)(*(int *)(param_1[9] * 0x40 +
                                *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar8 * 8) + 0x20
                               ) + param_1[10] * 2) * 0x1c2 + param_1[0xb] * 0x1c + param_1[0xc]) *
           2) & 0xfff;
  iVar5 = gaia::AIMap_PositionInfo::ctor_dtor(param_1,uVar7,param_1 + 0x1e,0,1);
  iVar8 = gaia::AIMap_PositionInfo::ctor_dtor(param_1 + 8,uVar6,param_1 + 0x1e,0,0);
  if (((iVar5 == -1) || (iVar8 == -1)) ||
     ((*(char *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x16) == '\0' &&
      ((((uVar7 != uVar6 && ((uVar1 & 0xfff) == 0)) && (uVar6 < 0xfef)) &&
       ((((uint)param_1[0x1d] >> 1 & 1) == 0 && (((uint)param_1[0x1d] >> 2 & 1) == 0)))))))) {
    return 0xffffffff;
  }
  iVar3 = FUN_005eab80(iVar5);
  iVar4 = FUN_005eab80(iVar8);
  FUN_005e8da0(*(undefined4 *)(iVar3 + 4),in_ECX + 0x1a8);
  FUN_005e8da0(*(undefined4 *)(iVar4 + 4),in_ECX + 0x1c8);
  if (*(char *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x16) == '\0') {
    uVar2 = FUN_00604530(iVar5,iVar8,2000);
    return uVar2;
  }
  uVar2 = FUN_00604530(iVar5,iVar8,param_1[0x1a]);
  return uVar2;
}



// 00605c00  gaia::AIMap_NodePath::vf01

undefined4 gaia::AIMap_NodePath::vf01(int param_1,uint param_2,uint *param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int local_8;
  
  iVar7 = 0;
  iVar4 = FUN_005eab80(param_1);
  iVar3 = param_2;
  piVar5 = (int *)(iVar4 + 0x14);
  local_8 = 10;
  do {
    if ((*piVar5 != 0) && (piVar5[1] - *piVar5 >> 2 != 0)) {
      iVar8 = *(int *)(iVar3 + 4);
      param_2 = piVar5[-3];
      if ((iVar8 == 0) ||
         ((uint)(*(int *)(iVar3 + 0xc) - iVar8 >> 2) <= (uint)(*(int *)(iVar3 + 8) - iVar8 >> 2))) {
        FUN_005926c0(*(undefined4 *)(iVar3 + 8),1,&param_2);
      }
      else {
        piVar1 = *(int **)(iVar3 + 8);
        *piVar1 = param_2;
        *(int **)(iVar3 + 8) = piVar1 + 1;
      }
      *(undefined4 *)(*param_3 + iVar7 * 4) = 0;
      iVar7 = iVar7 + 1;
    }
    piVar5 = piVar5 + 6;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  piVar5 = (int *)(iVar4 + 0xf8);
  iVar8 = 3;
  local_8 = iVar7;
  do {
    param_2 = *piVar5;
    if (param_2 != -1) {
      iVar7 = *(int *)(iVar3 + 4);
      if ((iVar7 == 0) ||
         ((uint)(*(int *)(iVar3 + 0xc) - iVar7 >> 2) <= (uint)(*(int *)(iVar3 + 8) - iVar7 >> 2))) {
        FUN_005926c0(*(undefined4 *)(iVar3 + 8),1,&param_2);
      }
      else {
        piVar1 = *(int **)(iVar3 + 8);
        *piVar1 = param_2;
        *(int **)(iVar3 + 8) = piVar1 + 1;
      }
      *(undefined4 *)(*param_3 + local_8 * 4) = 0;
      local_8 = local_8 + 1;
    }
    piVar5 = piVar5 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if ((*(byte *)(in_ECX + 0x168) & 1) != 0) {
    piVar5 = (int *)(iVar4 + 0x104);
    iVar7 = 6;
    do {
      param_2 = *piVar5;
      if (param_2 != -1) {
        iVar8 = *(int *)(iVar3 + 4);
        if ((iVar8 == 0) ||
           ((uint)(*(int *)(iVar3 + 0xc) - iVar8 >> 2) <= (uint)(*(int *)(iVar3 + 8) - iVar8 >> 2)))
        {
          FUN_005926c0(*(undefined4 *)(iVar3 + 8),1,&param_2);
        }
        else {
          piVar1 = *(int **)(iVar3 + 8);
          *piVar1 = param_2;
          *(int **)(iVar3 + 8) = piVar1 + 1;
        }
        *(undefined4 *)(*param_3 + local_8 * 4) = 1;
        local_8 = local_8 + 1;
      }
      piVar5 = piVar5 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if ((*(uint *)(in_ECX + 0x168) >> 1 & 1) != 0) {
    piVar5 = (int *)(iVar4 + 0x11c);
    iVar7 = 10;
    do {
      param_2 = *piVar5;
      if (param_2 != -1) {
        iVar8 = *(int *)(iVar3 + 4);
        if ((iVar8 == 0) ||
           ((uint)(*(int *)(iVar3 + 0xc) - iVar8 >> 2) <= (uint)(*(int *)(iVar3 + 8) - iVar8 >> 2)))
        {
          FUN_005926c0(*(undefined4 *)(iVar3 + 8),1,&param_2);
        }
        else {
          piVar1 = *(int **)(iVar3 + 8);
          *piVar1 = param_2;
          *(int **)(iVar3 + 8) = piVar1 + 1;
        }
        *(undefined4 *)(*param_3 + local_8 * 4) = 2;
        local_8 = local_8 + 1;
      }
      piVar5 = piVar5 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  param_2 = *(uint *)(in_ECX + 0x168) >> 2;
  if ((param_2 & 1) != 0) {
    local_8 = local_8 * 4;
    puVar6 = (uint *)(iVar4 + 0x144);
    param_1 = 6;
    do {
      param_2 = *puVar6;
      if (param_2 != 0xffffffff) {
        iVar4 = *(int *)(iVar3 + 4);
        if ((iVar4 == 0) ||
           ((uint)(*(int *)(iVar3 + 0xc) - iVar4 >> 2) <= (uint)(*(int *)(iVar3 + 8) - iVar4 >> 2)))
        {
          FUN_005926c0(*(undefined4 *)(iVar3 + 8),1,&param_2);
        }
        else {
          puVar2 = *(uint **)(iVar3 + 8);
          *puVar2 = param_2;
          *(uint **)(iVar3 + 8) = puVar2 + 1;
        }
        param_2 = *param_3;
        *(undefined4 *)(param_2 + local_8) = 3;
        local_8 = local_8 + 4;
      }
      puVar6 = puVar6 + 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return CONCAT31((int3)(param_2 >> 8),1);
}



// 00605ef0  gaia::AIMap_NodePath::vf03

void gaia::AIMap_NodePath::vf03(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int in_ECX;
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
  puVar5 = *(undefined4 **)(in_ECX + 0xd4);
  if ((puVar5 != (undefined4 *)0x0) &&
     (uVar7 = *(int *)(in_ECX + 0xd8) - (int)puVar5 >> 2, 1 < uVar7)) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_c = 0;
    iVar2 = FUN_005eab80(*puVar5,uVar1);
    local_2c = local_2c & 0xfffffff0;
    local_30 = *(undefined4 *)(iVar2 + 4);
    FUN_005efaa0(&local_30);
    local_60 = 1;
    if (1 < uVar7) {
      do {
        iVar3 = FUN_005eab80(*(undefined4 *)(local_60 * 4 + -4 + *(int *)(in_ECX + 0xd4)),uVar1);
        piVar4 = (int *)FUN_005eab80(*(undefined4 *)(*(int *)(in_ECX + 0xd4) + local_60 * 4));
        iVar2 = *piVar4;
        iVar6 = 0;
        piVar4 = (int *)(iVar3 + 8);
        do {
          if (*piVar4 == iVar2) {
            FUN_005efb10(local_28);
            goto LAB_006062e4;
          }
          iVar6 = iVar6 + 1;
          piVar4 = piVar4 + 6;
        } while (iVar6 < 10);
        iVar6 = 0;
        piVar4 = (int *)(iVar3 + 0xf8);
        do {
          if (*piVar4 == iVar2) {
            iVar2 = FUN_005eab80(*(undefined4 *)(iVar3 + 0xf8 + iVar6 * 4));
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
        if ((*(byte *)(in_ECX + 0x168) & 1) != 0) {
          iVar6 = 0;
          piVar4 = (int *)(iVar3 + 0x104);
          do {
            if (*piVar4 == iVar2) {
              iVar2 = FUN_005eab80(*(undefined4 *)(iVar3 + 0x104 + iVar6 * 4));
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
        if ((*(uint *)(in_ECX + 0x168) >> 2 & 1) != 0) {
          iVar6 = 0;
          piVar4 = (int *)(iVar3 + 0x144);
          do {
            if (*piVar4 == iVar2) {
              iVar2 = FUN_005eab80(*(undefined4 *)(iVar3 + 0x144 + iVar6 * 4));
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
        if ((*(uint *)(in_ECX + 0x168) >> 1 & 1) != 0) {
          iVar6 = 0;
          piVar4 = (int *)(iVar3 + 0x11c);
LAB_00606078:
          if (*piVar4 != iVar2) goto code_r0x00606080;
          iVar2 = FUN_005eab80(*(undefined4 *)(iVar3 + 0x11c + iVar6 * 4));
          local_30 = *(undefined4 *)(iVar2 + 4);
          local_2c = local_2c & 0xfffffff0 ^ DAT_01279ea4 & 1 ^ DAT_01279ea4 & 2 ^ DAT_01279ea4 & 4
                     ^ DAT_01279ea4 & 8;
          if ((local_24 == 0) ||
             ((uint)(local_1c - local_24 >> 3) <= (uint)(local_20 - local_24 >> 3))) {
            puVar5 = &local_30;
LAB_006062d7:
            FUN_005ecbf0(local_20,1,puVar5);
          }
          else {
            local_50 = local_50 & 0xffffff00;
            puVar5 = &local_30;
            uVar8 = local_50;
LAB_006062b4:
            iVar2 = local_20;
            FUN_005ebfd0(local_20,1,puVar5,local_28,uVar7,uVar8);
            local_20 = iVar2 + 8;
          }
        }
LAB_006062e4:
        local_60 = local_60 + 1;
      } while (local_60 < uVar7);
    }
    FUN_005e95c0(local_28);
    if (local_24 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(local_24,DAT_011e86d8);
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

void gaia::AIMap_FlyPath::vf03(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1a8) == '\0') {
    FUN_005e9320(in_ECX + 0xd0);
  }
  return;
}



// 006063c0  gaia::AIMap_FlyPath::vf04

void gaia::AIMap_FlyPath::vf04(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_005e6e40();
  FUN_005e8da0(param_2,local_20);
  *param_1 = local_c;
  param_1[1] = local_8;
  param_1[2] = local_4;
  return;
}



// 00606410  gaia::AIMap_FlyPath::vf02

float10 gaia::AIMap_FlyPath::vf02(undefined4 param_1,int param_2,undefined4 param_3,float *param_4)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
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
  uVar6 = DAT_01106d90 ^ (uint)(local_a8 + -0x1c);
  ExceptionList = &local_c;
  FUN_005e6e40(uVar6);
  FUN_005e8da0(param_1,local_a8);
  fVar2 = local_94 - *(float *)(in_ECX + 0x128);
  fVar4 = local_90 - *(float *)(in_ECX + 300);
  fVar5 = local_8c - *(float *)(in_ECX + 0x130);
  local_b8 = *param_4 * 0.25 + SQRT(fVar4 * fVar4 + fVar2 * fVar2 + fVar5 * fVar5);
  if (param_2 != -1) {
    FUN_005e6e40(uVar6);
    FUN_005e8da0(param_2,local_2c);
    *param_4 = *param_4 +
               SQRT((local_90 - local_14) * (local_90 - local_14) +
                    (local_94 - local_18) * (local_94 - local_18) +
                    (local_8c - local_10) * (local_8c - local_10));
    FUN_004e8df0(0xfe);
    local_88 = local_94;
    local_80 = local_8c;
    local_7c = AIMap_PositionInfo::vftable;
    FUN_004e8df0(0xff);
    local_74 = local_88;
    local_6c = local_80;
    local_68 = 0x3ecccccd;
    local_64 = 100;
    local_78 = 0;
    local_60 = 0;
    local_4 = 0;
    local_70 = local_90 + 1.0;
    FUN_004e8df0(0xfe);
    uVar1 = *(undefined4 *)(in_ECX + 0x128);
    fVar2 = *(float *)(in_ECX + 300);
    uVar3 = *(undefined4 *)(in_ECX + 0x130);
    local_58 = AIMap_PositionInfo::vftable;
    FUN_004e8df0(0xff);
    local_44 = 0x3ecccccd;
    local_40 = 100;
    local_54 = 0;
    local_3c = 0;
    local_4._0_1_ = 1;
    local_50 = uVar1;
    local_4c = fVar2 + 1.0;
    local_48 = uVar3;
    iVar7 = FUN_005e7620(in_ECX + 0x16c,&local_7c,&local_58);
    local_b8 = (float)iVar7 + local_b8;
    local_4 = (uint)local_4._1_3_ << 8;
    AIMap_PositionInfo::ctor_dtor();
    local_4 = 0xffffffff;
    AIMap_PositionInfo::ctor_dtor();
  }
  ExceptionList = local_c;
  return (float10)local_b8;
}



// 006067c0  FUN_006067c0

void FUN_006067c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint in_ECX;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = FUN_005d4320(iVar1,iVar1,*(int *)(in_ECX + 0xe4),param_2,param_2,local_4);
    *(undefined4 *)(in_ECX + 0xe8) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined1 *)(in_ECX + 0x1a8) = (undefined1)param_2;
  FUN_00601950(param_1);
  *(undefined4 *)(in_ECX + 0x1ac) = param_3;
  uVar2 = FUN_005e8cb0(in_ECX + 0xf4);
  uVar3 = FUN_005e8cb0(in_ECX + 0x114);
  FUN_00604530(uVar2,uVar3,*(undefined4 *)(param_1 + 0x68));
  return;
}



// 00606860  FUN_00606860

void FUN_00606860(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = FUN_005d4320(iVar1,iVar1,*(int *)(in_ECX + 0xe4),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 0xe8) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  FUN_00603030();
  return;
}



// 00606910  gaia::AIMap_FlyPath::ctor_dtor

void gaia::AIMap_FlyPath::ctor_dtor(void)

{
  undefined4 *in_ECX;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3fe46;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AIUtil_AStar::ctor_dtor(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  *in_ECX = vftable;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  local_4 = 1;
  FUN_006015e0();
  *(undefined1 *)(in_ECX + 0x6a) = 0;
  ExceptionList = local_c;
  return;
}



// 006069a0  gaia::AIMap_FlyPath::ctor_dtor

void gaia::AIMap_FlyPath::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3fe86;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  FUN_00599460(uVar1);
  if (in_ECX[0x39] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x39],DAT_011e86d8);
  }
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  local_4 = 0xffffffff;
  AIUtil_AStar::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00606a40  gaia::AIMap_FlyPath::vf00

void gaia::AIMap_FlyPath::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00606a70  gaia::AIMap_FlyPath::vf01

/* WARNING: Removing unreachable block (ram,0x00607100) */

void gaia::AIMap_FlyPath::vf01(float param_1,int param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  float fVar6;
  int in_ECX;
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
  local_fc = param_3;
  local_108 = param_2;
  local_104 = 0;
  FUN_005e6e40(DAT_01106d90 ^ (uint)(local_f0 + -0x28));
  FUN_005e6e40();
  FUN_005e8da0(param_1,&local_d0);
  if (((local_d0 == 1) || (local_d0 == 4)) || (local_d0 == 3)) {
    iVar7 = 1;
  }
  else {
    iVar7 = 0;
  }
  iVar7 = local_cc * 0x40 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar7 * 8);
  local_f4 = iVar7;
  FUN_00594b20(&local_d0,local_f0,8,2);
  if (((1 << ((byte)local_e0 & 0x1f) &
       (uint)*(ushort *)
              (*(short *)(*(int *)(iVar7 + 0x20) + local_e8 * 2) * 900 + local_e4 * 0x38 + 2 +
              *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18))) == 0) &&
     (cVar3 = FUN_00594b50(local_f0), cVar3 != '\0')) {
    if ((local_d0 == 1) || ((local_d0 == 4 || (local_d0 == 3)))) {
      iVar7 = 1;
    }
    else {
      iVar7 = 0;
    }
    if ((fStack_d8 - fStack_b8 < *(float *)(iVar7 * 0x5c + 0x50 + **(int **)(DAT_01279d80 + 0x3c0)))
       && (fStack_f8 = (float)FUN_005e8cb0(local_f0), fStack_f8 != param_1)) {
      FUN_005ec640(&fStack_f8);
      *(undefined4 *)*local_fc = 0;
      local_104 = 1;
    }
  }
  iVar7 = 0;
  do {
    FUN_00594b20(&local_d0,local_f0,iVar7,1);
    cVar3 = FUN_00594b50(local_f0);
    if (cVar3 != '\0') {
      if (((local_d0 == 1) || (local_d0 == 4)) || (local_d0 == 3)) {
        iVar5 = 1;
      }
      else {
        iVar5 = 0;
      }
      if (ABS(fStack_b8 - fStack_d8) <=
          *(float *)(iVar5 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0)) * 2.0) {
        fVar6 = (float)FUN_005e8cb0(local_f0);
        fStack_100 = fVar6;
        FUN_004e8df0(0xfe);
        fStack_f8 = fStack_d8 + 1.0;
        uStack_5c = uStack_dc;
        uStack_54 = uStack_d4;
        ppuStack_a4 = AIMap_PositionInfo::vftable;
        FUN_004e8df0(0xff);
        uStack_9c = uStack_5c;
        fStack_98 = fStack_f8;
        uStack_94 = uStack_54;
        uStack_90 = 0x3ecccccd;
        uStack_8c = 100;
        uStack_a0 = 0;
        uStack_88 = 0;
        iStack_4 = 0;
        FUN_004e8df0(0xfe);
        uStack_ac = *(undefined4 *)(in_ECX + 0x128);
        fStack_a8 = *(float *)(in_ECX + 300) + 1.0;
        uStack_b0 = *(undefined4 *)(in_ECX + 0x130);
        ppuStack_80 = AIMap_PositionInfo::vftable;
        FUN_004e8df0(0xff);
        uStack_78 = uStack_ac;
        fStack_74 = fStack_a8;
        uStack_70 = uStack_b0;
        uStack_6c = 0x3ecccccd;
        uStack_68 = 100;
        uStack_7c = 0;
        uStack_64 = 0;
        iStack_4._0_1_ = 1;
        if ((fVar6 != param_1) &&
           (iVar5 = FUN_005e7620(in_ECX + 0x16c,&ppuStack_a4,&ppuStack_80), iVar5 != 100)) {
          FUN_005ec640(&fStack_100);
          *(undefined4 *)(*local_fc + local_104 * 4) = 0;
          local_104 = local_104 + 1;
        }
        if (*(char *)(in_ECX + 0x1a8) == '\x01') {
          if (((local_d0 == 1) || (local_d0 == 4)) || (local_d0 == 3)) {
            iVar5 = 1;
          }
          else {
            iVar5 = 0;
          }
          sVar1 = *(short *)(*(int *)(*(int *)(in_ECX + 0xf8) * 0x40 +
                                      *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8)
                                     + 0x20) + local_e8 * 2);
          iVar5 = local_e4 * 0x38;
          iVar2 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
          uStack_48 = 0;
          uStack_46 = 0;
          uStack_44 = 0;
          uStack_42 = 0;
          FUN_005d8cc0();
          FUN_005d8a20();
          FUN_005fcf40(sVar1 * 900 + iVar5 + iVar2);
          uVar4 = auStack_40[local_e0] & 0xfff;
          if (uVar4 == 0xffb) {
            if (*(int *)(local_108 + 4) != *(int *)(local_108 + 8)) {
              *(int *)(local_108 + 8) = *(int *)(local_108 + 4);
            }
            iStack_4 = (uint)iStack_4._1_3_ << 8;
            AIMap_PositionInfo::ctor_dtor();
            iStack_4 = 0xffffffff;
            AIMap_PositionInfo::ctor_dtor();
            goto LAB_006071cb;
          }
          if ((((auStack_40[local_e0] & 0xfff) == *(uint *)(in_ECX + 0x1ac)) || (uVar4 == 0)) ||
             (cVar3 = FUN_00521ee0(&uStack_dc), cVar3 != '\0')) {
            iStack_4 = (uint)iStack_4._1_3_ << 8;
            AIMap_PositionInfo::ctor_dtor();
            iStack_4 = 0xffffffff;
            AIMap_PositionInfo::ctor_dtor();
            goto LAB_006071cb;
          }
        }
        iStack_4 = (uint)iStack_4._1_3_ << 8;
        AIMap_PositionInfo::ctor_dtor();
        iStack_4 = 0xffffffff;
        AIMap_PositionInfo::ctor_dtor();
      }
    }
    iVar7 = iVar7 + 1;
    if (7 < iVar7) {
      FUN_00594b20(&local_d0,local_f0,8,0);
      if (((1 << (bStack_c0 & 0x1f) &
           (uint)*(ushort *)
                  (*(short *)(*(int *)(local_f4 + 0x20) + iStack_c8 * 2) * 900 +
                   *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18) + 2 + iStack_c4 * 0x38)) == 0)
         && (cVar3 = FUN_00594b50(local_f0), cVar3 != '\0')) {
        if ((local_d0 == 1) || ((local_d0 == 4 || (local_d0 == 3)))) {
          iVar7 = 1;
        }
        else {
          iVar7 = 0;
        }
        if ((fStack_b8 - fStack_d8 <
             *(float *)(iVar7 * 0x5c + 0x50 + **(int **)(DAT_01279d80 + 0x3c0))) &&
           (fStack_100 = (float)FUN_005e8cb0(local_f0), fStack_100 != param_1)) {
          FUN_005ec640(&fStack_100);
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

void gaia::AIMap_GridPath::vf03(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1a8) == '\0') {
    FUN_005e9320(in_ECX + 0xd0);
  }
  return;
}



// 00607220  gaia::AIMap_GridPath::vf04

void gaia::AIMap_GridPath::vf04(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_005e6e40();
  FUN_005e8da0(param_2,local_20);
  *param_1 = local_c;
  param_1[1] = local_8;
  param_1[2] = local_4;
  return;
}



// 00607270  gaia::AIMap_GridPath::vf02

float10 gaia::AIMap_GridPath::vf02(undefined4 param_1,int param_2,undefined4 param_3,float *param_4)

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
  int in_ECX;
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
  FUN_005e6e40(uVar8);
  FUN_005e8da0(param_1,local_9c);
  fVar4 = local_88 - *(float *)(in_ECX + 0x128);
  fVar5 = local_84 - *(float *)(in_ECX + 300);
  fVar6 = local_80 - *(float *)(in_ECX + 0x130);
  if (param_2 != -1) {
    FUN_005e6e40(uVar8);
    FUN_005e8da0(param_2,local_2c);
    fVar7 = *param_4 +
            SQRT((local_84 - local_14) * (local_84 - local_14) +
                 (local_88 - local_18) * (local_88 - local_18) +
                 (local_80 - local_10) * (local_80 - local_10));
    *param_4 = fVar7;
    FUN_004e8df0(0xfe);
    local_7c = AIMap_PositionInfo::vftable;
    FUN_004e8df0(0xff);
    local_74 = local_88;
    local_6c = local_80;
    local_68 = 0x3ecccccd;
    local_64 = 100;
    local_78 = 0;
    local_60 = 0;
    local_4 = 0;
    local_70 = local_84 + 1.0;
    FUN_004e8df0(0xfe);
    uVar1 = *(undefined4 *)(in_ECX + 0x128);
    fVar2 = *(float *)(in_ECX + 300);
    uVar3 = *(undefined4 *)(in_ECX + 0x130);
    local_58 = AIMap_PositionInfo::vftable;
    FUN_004e8df0(0xff);
    local_44 = 0x3ecccccd;
    local_40 = 100;
    local_54 = 0;
    local_3c = 0;
    local_4._0_1_ = 1;
    local_50 = uVar1;
    local_4c = fVar2 + 1.0;
    local_48 = uVar3;
    iVar9 = FUN_005e7620(in_ECX + 0x16c,&local_7c,&local_58);
    local_b8 = (float)iVar9 + fVar7 * 0.5 + SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6);
    local_4 = (uint)local_4._1_3_ << 8;
    AIMap_PositionInfo::ctor_dtor();
    local_4 = 0xffffffff;
    AIMap_PositionInfo::ctor_dtor();
  }
  ExceptionList = local_c;
  return (float10)local_b8;
}



// 00607640  FUN_00607640

void FUN_00607640(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = FUN_005d4320(iVar1,iVar1,*(int *)(in_ECX + 0xe4),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 0xe8) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  FUN_00603030();
  return;
}



// 00607690  FUN_00607690

void FUN_00607690(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_ECX;
  uint local_4;
  
  iVar1 = *(int *)(in_ECX + 0xe8);
  if (*(int *)(in_ECX + 0xe4) != iVar1) {
    local_4 = in_ECX & 0xffffff00;
    uVar2 = FUN_005d4320(iVar1,iVar1,*(int *)(in_ECX + 0xe4),local_4,local_4,local_4);
    *(undefined4 *)(in_ECX + 0xe8) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  FUN_00603030();
  FUN_00604480();
  return;
}



// 006076f0  gaia::AIMap_GridPath::ctor_dtor

void gaia::AIMap_GridPath::ctor_dtor(void)

{
  undefined4 *in_ECX;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3ff56;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AIUtil_AStar::ctor_dtor(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  *in_ECX = vftable;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  local_4 = 1;
  FUN_006015e0();
  *(undefined1 *)(in_ECX + 0x6a) = 0;
  ExceptionList = local_c;
  return;
}



// 00607780  gaia::AIMap_GridPath::ctor_dtor

void gaia::AIMap_GridPath::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3ff96;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  FUN_00599460(uVar1);
  if (in_ECX[0x39] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX[0x39],DAT_011e86d8);
  }
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  local_4 = 0xffffffff;
  AIUtil_AStar::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00607820  gaia::AIMap_GridPath::vf00

void gaia::AIMap_GridPath::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00607850  gaia::AIMap_GridPath::vf01

void gaia::AIMap_GridPath::vf01(float param_1,int *param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  float fVar6;
  void *pvVar7;
  int in_ECX;
  int unaff_EBP;
  int iVar8;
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
  local_104 = param_3;
  local_114 = param_2;
  local_118 = (undefined **)0x0;
  FUN_005e6e40(DAT_01106d90 ^ (uint)(local_d8 + -0x58));
  FUN_005e6e40();
  FUN_005e8da0(param_1,local_94);
  FUN_004e8df0(0xfe);
  local_100 = *(float *)(in_ECX + 0x128);
  local_11c = *(float *)(in_ECX + 300) + 1.0;
  local_120 = *(int **)(in_ECX + 0x130);
  local_b8 = AIMap_PositionInfo::vftable;
  FUN_004e8df0(0xff);
  local_b0 = local_100;
  local_ac = local_11c;
  local_a8 = local_120;
  local_a4 = 0x3ecccccd;
  local_a0 = 100;
  local_b4 = 0;
  local_9c = 0;
  local_4 = 0;
  iVar8 = 0;
  do {
    iVar5 = FUN_00596180(local_94);
    if ((((iVar5 == 0xff1) && (cVar3 = FUN_00594b00(local_94,local_d8,iVar8,1), cVar3 != '\0')) ||
        (cVar3 = FUN_00594b00(local_94,local_d8,iVar8,2), cVar3 != '\0')) ||
       (cVar3 = FUN_00594b00(local_94,local_d8,iVar8,1), cVar3 != '\0')) {
LAB_00607b22:
      fVar6 = (float)FUN_005e8cb0(local_d8);
      local_11c = fVar6;
      FUN_004e8df0(0xfe);
      local_120 = (int *)(fStack_c0 + 1.0);
      iStack_110 = iStack_c4;
      uStack_108 = uStack_bc;
      ppuStack_fc = AIMap_PositionInfo::vftable;
      FUN_004e8df0(0xff);
      iStack_f4 = iStack_110;
      piStack_f0 = local_120;
      uStack_ec = uStack_108;
      uStack_e8 = 0x3ecccccd;
      uStack_e4 = 100;
      uStack_f8 = 0;
      uStack_e0 = 0;
      local_4._0_1_ = 1;
      if ((fVar6 != param_1) &&
         (iVar5 = FUN_005e7620(in_ECX + 0x16c,&ppuStack_fc,&local_b8), iVar5 != 100)) {
        FUN_005ec640(&local_11c);
        *(undefined4 *)(*local_104 + (int)local_118 * 4) = 0;
        local_118 = (undefined **)((int)local_118 + 1);
      }
      if (*(char *)(in_ECX + 0x1a8) == '\x01') {
        iVar5 = *(int *)(in_ECX + 0xf4);
        if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
          iVar5 = 1;
        }
        else {
          iVar5 = 0;
        }
        sVar1 = *(short *)(*(int *)(*(int *)(in_ECX + 0xf8) * 0x40 +
                                    *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8) +
                                   0x20) + (int)fStack_d0 * 2);
        iVar5 = (int)ppuStack_cc * 0x38;
        iVar2 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18);
        uStack_48 = 0;
        uStack_46 = 0;
        uStack_44 = 0;
        uStack_42 = 0;
        FUN_005d8cc0();
        FUN_005d8a20();
        FUN_005fcf40(sVar1 * 900 + iVar5 + iVar2);
        if (*(uint *)(in_ECX + 0x1ac) == (auStack_40[iStack_c8] & 0xfff)) {
          local_4 = (uint)local_4._1_3_ << 8;
          AIMap_PositionInfo::ctor_dtor();
          local_4 = 0xffffffff;
          AIMap_PositionInfo::ctor_dtor();
          goto LAB_00608047;
        }
        uVar4 = auStack_40[iStack_c8] & 0xfff;
        if (((uVar4 != 0xffe) && (uVar4 != 0xff0)) && ((uVar4 != 0xfef && (uVar4 != 0xff1)))) {
          ::w_memmove_s();
          goto LAB_00608025;
        }
      }
      local_4 = (uint)local_4._1_3_ << 8;
      AIMap_PositionInfo::ctor_dtor();
    }
    else {
      cVar3 = FUN_00594b00(local_94,local_d8,iVar8,0);
      if (cVar3 != '\0') {
        iVar5 = *(int *)(in_ECX + 0xf4);
        iVar2 = *(int *)(in_ECX + 0xf8);
        if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
          iVar5 = 1;
        }
        else {
          iVar5 = 0;
        }
        iVar5 = *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8);
        FUN_005e6e40();
        FUN_00594b20(local_d8,&ppuStack_fc,8,2);
        if ((1 << ((byte)uStack_ec & 0x1f) &
            (uint)*(ushort *)
                   (*(short *)(*(int *)(iVar2 * 0x40 + iVar5 + 0x20) + iStack_f4 * 2) * 900 +
                    (int)piStack_f0 * 0x38 + 2 + *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x18)))
            == 0) goto LAB_00607b22;
      }
    }
    iVar8 = iVar8 + 1;
    if (8 < iVar8) {
      iVar8 = FUN_00596180(local_94);
      if (iVar8 == 0xff1) {
        cVar3 = FUN_00594b00(local_94,local_d8,8,2);
        if ((cVar3 != '\0') && (iVar8 = FUN_00596180(&uStack_e8), iVar8 == 0xff1)) {
          pvVar7 = (void *)FUN_005e8cb0(&uStack_e8);
          FUN_004e8df0(0xfe);
          local_120 = piStack_d4;
          local_118 = ppuStack_cc;
          ppuStack_10c = AIMap_PositionInfo::vftable;
          FUN_004e8df0(0xff);
          local_104 = local_120;
          ppuStack_fc = local_118;
          uStack_f8 = 0x3ecccccd;
          iStack_f4 = 100;
          uStack_108 = 0;
          piStack_f0 = (int *)((uint)piStack_f0 & 0xffff0000);
          uStack_14 = 2;
          local_100 = fStack_d0 + 1.0;
          if ((pvVar7 != local_c) &&
             (iVar8 = FUN_005e7620(in_ECX + 0x16c,&ppuStack_10c,&iStack_c8), iVar8 != 100)) {
            FUN_005ec640(local_d8 + -0x54);
            *(undefined4 *)(*local_114 + unaff_EBP * 4) = 0;
          }
          uStack_14 = 0;
          AIMap_PositionInfo::ctor_dtor();
        }
        cVar3 = FUN_00594b00(&local_a4,&uStack_e8,8,0);
        if ((cVar3 != '\0') && (iVar8 = FUN_00596180(local_d8), iVar8 == 0xff1)) {
          fVar6 = (float)FUN_005e8cb0(local_d8);
          local_11c = fVar6;
          FUN_004e8df0(0xfe);
          local_120 = (int *)(fStack_c0 + 1.0);
          iStack_110 = iStack_c4;
          uStack_108 = uStack_bc;
          ppuStack_74 = AIMap_PositionInfo::vftable;
          FUN_004e8df0(0xff);
          iStack_6c = iStack_110;
          piStack_68 = local_120;
          uStack_64 = uStack_108;
          uStack_60 = 0x3ecccccd;
          uStack_5c = 100;
          uStack_70 = 0;
          uStack_58 = 0;
          local_4._0_1_ = 3;
          if ((fVar6 != param_1) &&
             (iVar8 = FUN_005e7620(in_ECX + 0x16c,&ppuStack_74,&local_b8), iVar8 != 100)) {
            FUN_005ec640(&local_11c);
            *(undefined4 *)(*local_104 + (int)local_118 * 4) = 0;
          }
LAB_00608025:
          local_4 = (uint)local_4._1_3_ << 8;
          AIMap_PositionInfo::ctor_dtor();
        }
      }
      local_4 = 0xffffffff;
      AIMap_PositionInfo::ctor_dtor();
LAB_00608047:
      ExceptionList = local_c;
      __security_check_cookie(local_10 ^ (uint)&local_120);
      return;
    }
  } while( true );
}



// 006080b0  FUN_006080b0

int FUN_006080b0(int param_1,int param_2,undefined4 param_3)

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
    uVar4 = FUN_005d4320(iVar2,iVar2,*(int *)(in_ECX + 0xe4),param_2,param_2,local_38,
                         DAT_01106d90 ^ (uint)(auStack_2c + -0x1c));
    *(undefined4 *)(in_ECX + 0xe8) = uVar4;
  }
  piVar1 = (int *)(in_ECX + 0xf4);
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined1 *)(in_ECX + 0x1a8) = (undefined1)param_2;
  FUN_00601950(param_1);
  *(undefined4 *)(in_ECX + 0x1ac) = param_3;
  FUN_00607690();
  if ((*(char *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x16) == '\0') &&
     (cVar3 = FUN_005946f0(param_1,param_1 + 0x20,param_1 + 0x78), cVar3 != '\0')) {
    iStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_4 = 0;
    param_2 = FUN_005e8cb0(piVar1);
    FUN_005ec640(&param_2);
    param_2 = FUN_005e8cb0(in_ECX + 0x114);
    FUN_005ec640(&param_2);
    FUN_005e9320(auStack_2c);
    if (iStack_28 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(iStack_28,DAT_011e86d8);
    }
    iVar5 = 1;
  }
  else {
    uVar4 = FUN_005e8cb0(piVar1);
    iVar2 = in_ECX + 0x114;
    param_3 = FUN_005e8cb0(iVar2);
    iVar5 = *piVar1;
    if ((iVar5 == 1) || ((iVar5 == 4 || (iVar5 == 3)))) {
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
    }
    param_2 = *(int *)(in_ECX + 0xf8) * 0x40 +
              *(int *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x30 + iVar5 * 8);
    iVar5 = FUN_00604530(uVar4,param_3,*(undefined4 *)(param_1 + 0x68));
    if (((iVar5 == -1) && (*(char *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x16) == '\0')) &&
       ((*(byte *)(in_ECX + 0x168) & 1) != 0)) {
      param_3 = *(undefined4 *)(param_1 + 0x6c);
      cVar3 = FUN_005e57d0(piVar1,iVar2,param_3,0);
      if (cVar3 == '\0') {
        param_3 = *(undefined4 *)(param_1 + 0x6c);
        iVar5 = *piVar1;
        iVar6 = FUN_005be950(iVar5);
        iVar5 = FUN_005be950(iVar5);
        cVar3 = FUN_005ded50(piVar1,iVar2,iVar5 + 0x38,iVar6 + 0x40,param_3,0);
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
      uVar4 = FUN_005e8cb0(piVar1,&DAT_01279e9c);
      uVar4 = FUN_006047b0(uVar4,puVar7);
      FUN_005efaa0(uVar4);
      puVar7 = &DAT_01279ea0;
      uVar4 = FUN_005e8cb0(iVar2,&DAT_01279ea0);
      uVar4 = FUN_006047b0(uVar4,puVar7);
      FUN_005efaa0(uVar4);
      FUN_005e95c0(auStack_1c);
      FUN_00605990();
      iVar5 = 1;
    }
  }
  ExceptionList = local_c;
  return iVar5;
}



// 006083a0  FUN_006083a0

void FUN_006083a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00608d60(param_1,param_3,param_4);
  return;
}



// 006083c0  FUN_006083c0

void FUN_006083c0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = 3;
  do {
    FUN_00608e70(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 006083f0  FUN_006083f0

void FUN_006083f0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = 3;
  do {
    FUN_00608e90(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 00608420  FUN_00608420

void FUN_00608420(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// 00608470  FUN_00608470

uint FUN_00608470(int param_1)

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



// 006084b0  FUN_006084b0

void FUN_006084b0(int *param_1)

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
  cVar3 = FUN_005fd010(0x10,0xff3,&DAT_01279e9c);
  if (cVar3 != '\0') {
    iVar5 = FUN_005fd6b0(0xff3,&DAT_01279e9c);
    FUN_005d89e0(iVar5,&local_18,&local_14);
    local_c = (float)local_18 * fVar1 + fVar1 * 0.5 + (float)param_1[5];
    local_4 = (float)param_1[7] + (float)local_14 * fVar1 + fVar1 * 0.5;
    local_8 = (float)(*(byte *)(sVar2 * 900 + iVar6 * 0x38 + iVar7 + 0x28 + iVar5) & 0x7f) *
              *(float *)(iVar4 + 0x10) + (float)param_1[6] + 0.0;
    iVar6 = 0;
    do {
      iVar7 = 0;
      do {
        FUN_00609050(iVar7,iVar6,&local_c,*param_1,local_10);
        iVar7 = iVar7 + 1;
      } while (iVar7 < 8);
      iVar6 = iVar6 + 1;
      local_10 = local_10 + 4;
    } while (iVar6 < 3);
  }
  return;
}



// 00608660  FUN_00608660

void FUN_00608660(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  FUN_00412400(*(int *)(param_1 + 8) + iVar1 * 4,L"%d %d %d",*in_ECX,in_ECX[1],in_ECX[2]);
  return;
}



// 006086a0  FUN_006086a0

bool FUN_006086a0(int param_1,int *param_2)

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



// 00608700  FUN_00608700

void FUN_00608700(int *param_1,int param_2)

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
    uVar3 = FUN_005fd6b0(0xff3,&DAT_01279e9c);
    fVar1 = *(float *)(iVar5 + 0xc);
    iVar5 = *param_1;
    if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
    }
    fVar2 = *(float *)(iVar5 * 0x5c + 0x40 + **(int **)(DAT_01279d80 + 0x3c0));
    FUN_005e6e40();
    FUN_005da4a0(param_1[2],param_1[3],uVar3,local_20);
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
    FUN_005d5d00(&local_30);
    local_2c = (float)((double)local_50 + local_5c);
    FUN_005d5d00(&local_30);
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
        iVar4 = FUN_00608d60(iVar5,&local_6c,&local_68);
        if (iVar4 != 0) {
          FUN_005efe90(local_3c);
          FUN_005d9200(local_3c);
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
            FUN_005d5d00(&local_30);
            local_2c = local_2c - 0.05;
            FUN_005d5d00(&local_30);
          }
          iVar4 = *(int *)(param_2 + 4);
          local_30 = local_54;
          local_2c = local_50;
          local_28 = local_4c;
          local_24 = uVar3;
          if ((iVar4 == 0) ||
             ((uint)(*(int *)(param_2 + 0xc) - iVar4 >> 4) <=
              (uint)(*(int *)(param_2 + 8) - iVar4 >> 4))) {
            FUN_005d4ff0(*(undefined4 *)(param_2 + 8),1,&local_30);
          }
          else {
            iVar4 = *(int *)(param_2 + 8);
            local_64 = local_64 & 0xffffff00;
            FUN_005d4830(iVar4,1,&local_30,param_2,local_60,local_64);
            *(int *)(param_2 + 8) = iVar4 + 0x10;
          }
          iVar4 = *(int *)(param_2 + 4);
          local_30 = local_48 + local_54;
          local_2c = local_44 + local_50;
          local_28 = local_40 + local_4c;
          if ((iVar4 == 0) ||
             ((uint)(*(int *)(param_2 + 0xc) - iVar4 >> 4) <=
              (uint)(*(int *)(param_2 + 8) - iVar4 >> 4))) {
            FUN_005d4ff0(*(undefined4 *)(param_2 + 8),1,&local_30);
          }
          else {
            iVar4 = *(int *)(param_2 + 8);
            local_60 = local_60 & 0xffffff00;
            FUN_005d4830(iVar4,1,&local_30,param_2,local_60,local_60);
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



// 00608c40  FUN_00608c40

undefined4 FUN_00608c40(float *param_1)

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



// 00608cd0  FUN_00608cd0

void FUN_00608cd0(undefined4 *param_1)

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



// 00608d20  FUN_00608d20

void FUN_00608d20(undefined4 *param_1)

{
  param_1 = (undefined4 *)*param_1;
  FUN_00608c40(&param_1);
  return;
}



// 00608d60  FUN_00608d60

uint FUN_00608d60(char param_1,uint *param_2,uint *param_3)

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



// 00608e70  FUN_00608e70

void FUN_00608e70(int *param_1)

{
  (**(code **)(*param_1 + 0x1c))();
  return;
}



// 00608e90  FUN_00608e90

void FUN_00608e90(int *param_1)

{
  (**(code **)(*param_1 + 0x18))();
  return;
}



// 00608eb0  FUN_00608eb0

float10 FUN_00608eb0(float *param_1,int param_2,undefined4 *param_3)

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
  FUN_005d9200(param_2);
  local_120 = *param_1 + local_120;
  local_11c = param_1[1] + local_11c;
  local_118 = param_1[2] + local_118;
  FUN_00609fd0(local_100,param_1,uVar2);
  FUN_00609fd0(local_110,&local_120);
  Havok::ClosestHitCollector::ctor_dtor(DAT_01279c08,0,local_100,local_110);
  local_14 = 0;
  cVar1 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
  if ((cVar1 != '\0') && (fVar3 = (float10)FUN_0060baf0(), (float10)0 < fVar3)) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
    fVar3 = (float10)FUN_0060baf0();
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



// 00609050  FUN_00609050

void FUN_00609050(undefined4 param_1,uint param_2,float *param_3,int param_4,uint *param_5)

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
  FUN_005efd00(&local_64);
  FUN_00608cd0(&local_50);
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
    fVar7 = (float10)FUN_00608eb0(&local_3c,&local_30,&param_4);
    bVar6 = param_4 != 0;
    local_5c = (float)(fVar7 + (float10)local_4c[iVar3]);
    local_4c[iVar3] = local_5c;
    local_38 = local_60 * 0.6 + pfVar1[1];
    fVar7 = (float10)FUN_00608eb0(&local_3c,&local_30,&param_4);
    local_5c = (float)(fVar7 + (float10)local_5c);
    local_4c[iVar3] = local_5c;
    if (param_4 != 0) {
      bVar6 = bVar6 + 1;
    }
    FUN_005d9200(&local_24);
    local_3c = *pfVar1 + local_18;
    local_44 = (double)local_60 * 0.800000011920929;
    local_38 = (float)((double)pfVar1[1] + (double)local_14 + local_44);
    local_34 = pfVar1[2] + local_10;
    fVar7 = (float10)FUN_00608eb0(&local_3c,&local_30,&param_4);
    local_5c = (float)(fVar7 + (float10)local_5c);
    local_4c[iVar3] = local_5c;
    if (param_4 != 0) {
      bVar6 = bVar6 + 1;
    }
    FUN_005d9200(&local_24);
    local_3c = *pfVar1 + local_c;
    local_38 = (float)((double)pfVar1[1] + (double)local_8 + local_44);
    local_34 = pfVar1[2] + local_4;
    fVar7 = (float10)FUN_00608eb0(&local_3c,&local_30,&param_4);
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



// 006094c0  FUN_006094c0

void FUN_006094c0(undefined4 param_1)

{
  code *pcVar1;
  
  FUN_00619690(param_1);
  pcVar1 = DecodePointer(DAT_01279f00);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1);
  }
  return;
}



// 00609500  FUN_00609500

void FUN_00609500(void)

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



// 00609820  FUN_00609820

void FUN_00609820(float param_1)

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

// 006099b0  FUN_006099b0

void FUN_006099b0(undefined4 param_1)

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



// 00609a00  FUN_00609a00

void FUN_00609a00(void)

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



// 00609a40  FUN_00609a40

void FUN_00609a40(DWORD param_1)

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



// 00609aa0  FUN_00609aa0

void FUN_00609aa0(void)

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

void CustomMemory::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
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
  *in_ECX = vftable;
  FUN_00609a40(4000);
  in_ECX[0xb] = 0;
  in_ECX[0x298] = 0;
  puVar1 = in_ECX + 0xe;
  iVar2 = 0x80;
  do {
    *(undefined1 *)(puVar1 + -2) = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 1;
    *(undefined1 *)(puVar1 + 2) = 0;
    puVar1 = puVar1 + 5;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  ExceptionList = local_c;
  return;
}



// 00609cd0  CustomMemory::vf07

void CustomMemory::vf07(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = FUN_004811c0(L"Not Implemented");
  if (iVar2 == 0) {
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// 00609cf0  CustomMemory::vf0A

void CustomMemory::vf0A(void)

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

undefined1 CustomMemory::vf0C(void)

{
  return 0;
}



// 00609d90  CustomMemory::vf0E

undefined4 CustomMemory::vf0E(void)

{
  return 0;
}



// 00609da0  CustomMemory::vf0F

void CustomMemory::vf0F(void)

{
  return;
}



// 00609db0  CustomMemory::vf10

void CustomMemory::vf10(void)

{
  return;
}



// 00609dc0  hkBaseObject::ctor_dtor
// (thunk/external - skipped)

// 00609e50  CustomMemory::vf01

void CustomMemory::vf01(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_2) {
    do {
      uVar1 = FUN_004665d0(param_3,DAT_01279f2c);
      *(undefined4 *)(param_1 + iVar2 * 4) = uVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  return;
}



// 00609e90  CustomMemory::vf02

void CustomMemory::vf02(undefined4 *param_1,int param_2)

{
  if (0 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*param_1,DAT_01279f2c);
  }
  return;
}



// 00609ec0  CustomMemory::vf03

void CustomMemory::vf03(void)

{
  undefined4 uStack00000008;
  
  uStack00000008 = DAT_01279f2c;
  FUN_004665d0();
  return;
}



// 00609ed0  CustomMemory::vf04

void CustomMemory::vf04(int param_1)

{
  if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_01279f2c);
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



// 00609f40  FUN_00609f40

void FUN_00609f40(undefined4 *param_1,undefined4 *param_2)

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



// 00609fb0  FUN_00609fb0

void FUN_00609fb0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  return;
}



// 00609fd0  FUN_00609fd0

void FUN_00609fd0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  uVar1 = param_2[2];
  param_1[3] = 0;
  param_1[2] = uVar1;
  return;
}



// 0060a020  FUN_0060a020

void FUN_0060a020(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  return;
}



// 0060a040  FUN_0060a040

void FUN_0060a040(undefined4 *param_1,undefined4 *param_2)

{
  param_1[3] = param_2[4];
  param_1[4] = param_2[5];
  param_1[5] = param_2[6];
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  return;
}



// 0060a070  FUN_0060a070

void FUN_0060a070(undefined4 *param_1,undefined4 *param_2)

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



// 0060a0b0  FUN_0060a0b0

void FUN_0060a0b0(undefined4 param_1)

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



// 0060a190  FUN_0060a190

void FUN_0060a190(void)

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



// 0060a250  FUN_0060a250

void FUN_0060a250(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  FUN_0060a190();
  return;
}



// 0060a270  FUN_0060a270

void FUN_0060a270(int param_1)

{
  TlsGetValue(DAT_0195b754);
  FUN_00a49ce0(param_1,*(undefined2 *)(param_1 + 4),0x16);
  return;
}



// 0060a2b0  CustomMemory::vf05

/* Source: k.cpp */

void CustomMemory::vf05(int param_1,undefined4 param_2)

{
  void *pvVar1;
  int *piVar2;
  int *in_ECX;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined1 local_224 [2];
  undefined1 auStack_222 [10];
  int *local_218;
  int *local_214;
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
  if (param_1 < 0x2000) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49c70(param_1,param_2);
    goto LAB_0060a4e1;
  }
  piVar4 = in_ECX + 0x28c;
  local_218 = piVar4;
  local_214 = piVar4;
  FUN_0060a190(DAT_01106d90 ^ (uint)(local_224 + -0x10));
  piVar3 = (int *)0x0;
  local_4 = 0;
  if (in_ECX[0xb] < 1) {
LAB_0060a379:
    iVar6 = 1;
    for (iVar5 = param_1 + 0x40; 0 < iVar5; iVar5 = iVar5 >> 1) {
      iVar6 = iVar6 * 2;
    }
    if (in_ECX[0xb] < 0x80) {
      hkErrStream::ctor_dtor(local_210,0x200);
      pcVar7 = " currently available. Allocating new block from system memory.";
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_00a4a3f0("No block of size ");
      FUN_00a4a500(param_1);
      FUN_00a4a3f0(pcVar7);
      (**(code **)(*DAT_0195b8f4 + 8))(1,0xaf55adde,local_210,".\\Havok.cpp",0x121);
      uStack_18 = 0;
      hkBaseObject::ctor_dtor();
      pvVar1 = local_c;
      piVar4 = in_ECX + in_ECX[0xb] * 5 + 0xc;
      in_ECX[0xb] = in_ECX[0xb] + 1;
      *(undefined1 *)piVar4 = 0;
      piVar4[1] = iVar6 + -0x40;
      iVar5 = (**(code **)(*in_ECX + 0xc))(iVar6 + -0x40,local_c);
      piVar4[3] = (int)pvVar1;
      piVar4[2] = iVar5;
      *(undefined1 *)(piVar4 + 4) = 0;
      piVar4 = local_218;
    }
    else {
      hkErrStream::ctor_dtor(local_210,0x200);
      pcVar7 = 
      " currently available and out of big block memory slots. Allocating unmanaged system memory.";
      local_4 = CONCAT31(local_4._1_3_,2);
      iVar5 = param_1;
      FUN_00a4a3f0("No block of size ");
      FUN_00a4a500(iVar5);
      FUN_00a4a3f0(pcVar7);
      (**(code **)(*DAT_0195b8f4 + 8))(1,0xaf55adde,local_210,".\\Havok.cpp",0x12e);
      uStack_18 = 0;
      hkBaseObject::ctor_dtor();
      (**(code **)(*in_ECX + 0xc))(param_1,local_c);
    }
  }
  else {
    iVar5 = in_ECX[0xb];
    piVar2 = in_ECX + 0xc;
    do {
      if ((((char)*piVar2 == '\x01') && (param_1 <= piVar2[1])) &&
         ((piVar3 == (int *)0x0 || (piVar2[1] < piVar3[1])))) {
        piVar3 = piVar2;
      }
      piVar2 = piVar2 + 5;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (piVar3 == (int *)0x0) goto LAB_0060a379;
    *(char *)piVar3 = '\0';
  }
  piVar4[10] = -1;
  piVar4[0xb] = -1;
  LeaveCriticalSection((LPCRITICAL_SECTION)(piVar4 + 3));
LAB_0060a4e1:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_224);
  return;
}



// 0060a510  CustomMemory::vf06

void CustomMemory::vf06(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *in_ECX;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e40108;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_2 < 0x2000) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(param_1,param_2,param_3);
  }
  else {
    FUN_0060a190(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    iVar1 = 0;
    local_4 = 0;
    if (0 < in_ECX[0xb]) {
      piVar2 = in_ECX + 0xc;
      do {
        if (piVar2[2] == param_1) {
          *(undefined1 *)piVar2 = 1;
          goto LAB_0060a5a6;
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 5;
      } while (iVar1 < in_ECX[0xb]);
    }
    (**(code **)(*in_ECX + 0x10))(param_1,param_2,param_3);
LAB_0060a5a6:
    in_ECX[0x296] = -1;
    in_ECX[0x297] = -1;
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x28f));
  }
  ExceptionList = local_c;
  return;
}



// 0060a5e0  CustomMemory::vf08

void CustomMemory::vf08(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int in_ECX;
  
  FUN_0060a190();
  iVar2 = *(int *)(in_ECX + 0x2c);
  *(int *)(in_ECX + 0xa60) = *(int *)(in_ECX + 0xa60) + 1;
  *(int *)(in_ECX + 0x2c) = iVar2 + 1;
  puVar1 = (undefined1 *)(in_ECX + 0x30 + iVar2 * 0x14);
  *(undefined4 *)(puVar1 + 4) = param_2;
  *(undefined4 *)(puVar1 + 8) = param_1;
  *puVar1 = 1;
  *(undefined4 *)(puVar1 + 0xc) = param_3;
  puVar1[0x10] = 1;
  *(undefined4 *)(in_ECX + 0xa58) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xa5c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa3c));
  return;
}



// 0060a640  CustomMemory::vf09

void CustomMemory::vf09(void)

{
  int *in_ECX;
  int iVar1;
  int *piVar2;
  
  FUN_0060a190();
  iVar1 = 0;
  if (0 < in_ECX[0xb]) {
    piVar2 = in_ECX + 0xf;
    do {
      if ((char)piVar2[1] == '\0') {
        (**(code **)(*in_ECX + 0x10))(piVar2[-1],piVar2[-2],*piVar2);
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 5;
    } while (iVar1 < in_ECX[0xb]);
  }
  in_ECX[0xb] = in_ECX[0x298];
  in_ECX[0x296] = -1;
  in_ECX[0x297] = -1;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x28f));
  return;
}



// 0060a6b0  FUN_0060a6b0

void FUN_0060a6b0(float *param_1,float *param_2)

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



// 0060a9f0  FUN_0060a9f0

void FUN_0060a9f0(undefined4 *param_1,int param_2)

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
  FUN_00468cc0(param_2);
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

void CustomMemory::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e40146;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 1;
  vf09(uVar1);
  local_4 = local_4 & 0xffffff00;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x28f));
  w_WaitForSingleObject();
  if (in_ECX[0x28d] == 0) {
    DAT_0195b8e8 = in_ECX[0x28e];
  }
  else {
    *(undefined4 *)(in_ECX[0x28d] + 8) = in_ECX[0x28e];
  }
  if (in_ECX[0x28e] != 0) {
    *(undefined4 *)(in_ECX[0x28e] + 4) = in_ECX[0x28d];
  }
  w_ReleaseSemaphore(1);
  local_4 = 0xffffffff;
  hkMemory::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 0060acf0  CustomMemory::vf00

void CustomMemory::vf00(byte param_1)

{
  ctor_dtor();
  if ((param_1 & 1) != 0) {
    (*(code *)PTR__aligned_free_0110ecc0)();
  }
  return;
}



// 0060ad10  FUN_0060ad10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0060ad10(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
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
  bVar7 = DAT_01279f14 == 0;
  DAT_01279f14 = iVar3;
  if (bVar7) {
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_01279eb0);
    DAT_01279f00 = DAT_01277958;
    DAT_01277958 = EncodePointer(FUN_006094c0);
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
    iVar3 = (*(code *)PTR__aligned_malloc_0110ecbc)(0xa68,0x10);
    uStack_4 = 0;
    if (iVar3 == 0) {
      DAT_01279ef4 = 0;
    }
    else {
      DAT_01279ef4 = CustomMemory::ctor_dtor();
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
    iVar3 = FUN_00a49c70(0x20,0x16);
    *(undefined2 *)(iVar3 + 4) = 0x20;
    uStack_4 = 2;
    DAT_01279efc = HavokError::ctor_dtor();
    uStack_4 = 0xffffffff;
    FUN_0060a0b0(DAT_01279efc);
    if (*(short *)(DAT_01279efc + 4) != 0) {
      *(short *)(DAT_01279efc + 6) = *(short *)(DAT_01279efc + 6) + 1;
    }
    TlsGetValue(DAT_0195b754);
    DAT_01279eac = FUN_00a49ed0(uVar1,1);
    (**(code **)(*DAT_01279ef8 + 8))(DAT_01279eac,uVar1);
    aiStack_34[5] = 0x1f400;
    aiStack_34[6] = 0x1f400;
    iVar6 = 0x7d000;
    aiStack_34[7] = 64000;
    aiStack_34[8] = 64000;
    iVar5 = 0;
    aiStack_34[0] = 0x7d000;
    aiStack_34[1] = 0x5dc00;
    aiStack_34[2] = 320000;
    aiStack_34[3] = 0x3e800;
    aiStack_34[4] = 0x2ee00;
    aiStack_34[9] = 0;
    iVar4 = 0;
    iVar3 = 0x7d000;
    do {
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + iVar3;
      iVar3 = aiStack_34[iVar4];
    } while (0 < iVar3);
    iVar3 = FUN_004665d0(iVar5,DAT_01279f30);
    iVar4 = 0;
    DAT_01279f10 = iVar3;
    do {
      (**(code **)(*DAT_0195b8e4 + 0x20))(iVar3,iVar6,1);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + iVar6;
      iVar6 = aiStack_34[iVar4];
    } while (0 < iVar6);
  }
  ExceptionList = local_c;
  return DAT_01279f14;
}



// 0060af80  FUN_0060af80

int FUN_0060af80(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  DAT_01279f14 = DAT_01279f14 + -1;
  if (DAT_01279f14 != 0) {
    return DAT_01279f14;
  }
  FUN_0060a0b0(0);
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
  FUN_00a49f00(uVar1);
  FUN_00a4b350();
  if (DAT_01279ef8 != (int *)0x0) {
    (**(code **)(*DAT_01279ef8 + 0x10))(1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(DAT_01279f10,DAT_01279f30);
}



// 0060b070  FUN_0060b070

void FUN_0060b070(undefined4 *param_1,undefined4 *param_2,int param_3)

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
  FUN_00a4afa0(uVar2);
  uVar2 = *(undefined4 *)(&DAT_010f41c8 + param_3 * 4);
  TlsGetValue(DAT_0195b754);
  uVar3 = FUN_00a49ed0(uVar2,1);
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



// 0060b160  FUN_0060b160

void FUN_0060b160(int *param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  (**(code **)(*param_1 + 8))(0,0);
  TlsGetValue(DAT_0195b754);
  FUN_00a49f00(unaff_retaddr);
  FUN_00a4afd0();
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
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}


